#include "port/SafeWrite.h"

#include <chrono>
#include <condition_variable>
#include <cstring>
#include <deque>
#include <mutex>
#include <set>
#include <system_error>
#include <thread>

#include "port/Port.h"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <io.h>
#else
#include <fcntl.h>
#include <unistd.h>
#endif

namespace port::safe {
namespace {
namespace sfs = std::filesystem;

std::FILE* Open(const sfs::path& path, const char* mode) {
#ifdef _WIN32
    return _wfopen(path.c_str(), std::wstring(mode, mode + std::strlen(mode)).c_str());
#else
    return std::fopen(path.c_str(), mode);
#endif
}
bool ToDisk(std::FILE* f) {
    if (std::fflush(f) != 0 || std::ferror(f)) return false;
#ifdef _WIN32
    return FlushFileBuffers((HANDLE)_get_osfhandle(_fileno(f)));
#else
    return fsync(fileno(f)) == 0;
#endif
}
bool PutInPlace(const sfs::path& fresh, const sfs::path& target) {
#ifdef _WIN32
    return MoveFileExW(fresh.c_str(), target.c_str(), MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH);
#else
    if (::rename(fresh.c_str(), target.c_str()) != 0) return false;
    const sfs::path folder = target.has_parent_path() ? target.parent_path() : sfs::path(".");
    if (const int d = ::open(folder.c_str(), O_RDONLY | O_DIRECTORY); d >= 0) fsync(d), ::close(d);  // the name too
    return true;
#endif
}
// Another program holds the old file open and Windows does not let go of its name: its contents are replaced, as the game itself does it.
// The new file stays until that is done
bool Over(const sfs::path& fresh, const sfs::path& target) {
    std::FILE *from = Open(fresh, "rb"), *to = from ? Open(target, "r+b") : nullptr;
    bool good = to != nullptr;
    long long size = 0;
    char part[1 << 16];
    for (size_t n; good && (n = std::fread(part, 1, sizeof part, from)) > 0; size += (long long)n) good = std::fwrite(part, 1, n, to) == n;
    good = good && !std::ferror(from) && std::fflush(to) == 0;
#ifdef _WIN32
    good = good && _chsize_s(_fileno(to), size) == 0;
#else
    good = good && ftruncate(fileno(to), (off_t)size) == 0;
#endif
    good = good && ToDisk(to);
    if (from) std::fclose(from);
    if (to) std::fclose(to);
    return good;
}

struct Job {
    std::FILE* file = nullptr;  // null: `bytes` are to be written
    sfs::path target;
    std::string bytes;
};
// Never destroyed: the thread runs until the process is gone
struct Queue {
    std::mutex mutex;
    std::condition_variable came, done;
    std::deque<Job> jobs;
    std::set<sfs::path> failed;
    bool working = false, started = false;
};
Queue& TheQueue() {
    static Queue* const q = new Queue;
    return *q;
}

bool Do(Job& job) {
    const sfs::path fresh = Fresh(job.target);
    std::error_code ec;
    if (!job.file) {
        job.file = Open(fresh, "wb");
        if (!job.file) return Log("save: %s cannot be written", Utf8Path(fresh).c_str()), false;
        std::fwrite(job.bytes.data(), 1, job.bytes.size(), job.file);  // ToDisk sees an error
    }
    const bool whole = ToDisk(job.file);
    if (std::fclose(job.file) != 0 || !whole) {
        sfs::remove(fresh, ec);
        return Log("save: %s could not be written whole, the file from before stays", Utf8Path(job.target).c_str()), false;
    }
    for (int i = 0; i < 20; i++) {  // a virus scanner or a backup program is done with it soon
        if (PutInPlace(fresh, job.target)) return true;
        if (!sfs::exists(job.target, ec)) break;
        std::this_thread::sleep_for(std::chrono::milliseconds(50));
    }
    if (Over(fresh, job.target)) return sfs::remove(fresh, ec), true;
    return Log("save: %s cannot be replaced, the new one is %s", Utf8Path(job.target).c_str(), Utf8Path(fresh).c_str()), false;
}
void Run() {
    Queue& q = TheQueue();
    std::unique_lock lock(q.mutex);
    for (;;) {
        q.came.wait(lock, [&] { return !q.jobs.empty(); });
        Job job = std::move(q.jobs.front());
        q.jobs.pop_front();
        q.working = true;
        lock.unlock();
        const bool good = Do(job);
        lock.lock();
        if (good) q.failed.erase(job.target);
        else q.failed.insert(job.target);
        q.working = false;
        q.done.notify_all();
    }
}
void Put(Job job) {
    Queue& q = TheQueue();
    std::lock_guard lock(q.mutex);
    if (!q.started) q.started = true, std::thread(Run).detach();
    q.jobs.push_back(std::move(job));
    q.came.notify_one();
}
}  // namespace

sfs::path Target(const sfs::path& file) {
    std::error_code ec;
    if (!sfs::is_symlink(file, ec)) return file;
    const sfs::path to = sfs::canonical(file, ec);
    return ec ? file : to;
}
sfs::path Fresh(const sfs::path& target) {
    sfs::path out = target;
    out += ".new";
    return out;
}
void Replace(std::FILE* fresh, const sfs::path& target) { Put({fresh, target, {}}); }
void Write(const sfs::path& file, std::string bytes) { Put({nullptr, Target(file), std::move(bytes)}); }
void Wait() {
    Queue& q = TheQueue();
    std::unique_lock lock(q.mutex);
    q.done.wait(lock, [&] { return q.jobs.empty() && !q.working; });
}
bool Busy() {
    Queue& q = TheQueue();
    std::lock_guard lock(q.mutex);
    return !q.jobs.empty() || q.working;
}
bool Failed(const sfs::path& file) {
    Queue& q = TheQueue();
    const sfs::path target = Target(file);
    std::lock_guard lock(q.mutex);
    return q.failed.erase(target) != 0;
}

}  // namespace port::safe
