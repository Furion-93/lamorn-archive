// Cleaning the shader cache folders (glsl/ and glprogram/ under MP4_SHADERCACHE). Their files are keyed by hashes of the
// driver, the GLSL and the options, so nothing in a file says that it is obsolete: a driver or translator update just
// stops using it. A file counts as obsolete when no start used it on the last MP4_SHADERCACHE_DAYS (30, 0: keep all)
// days the game ran. Days it did not run do not count, a long break loses nothing.
//   use:  loading a file sets its modification time (MarkCacheFileUsed)
//   days: <folder>/days.txt, the time of the first start of each day the game ran, one per line
#include "nvn/nvn_port.h"
#include "port/Port.h"

#include <algorithm>
#include <chrono>
#include <cstdlib>
#include <fstream>
#include <system_error>
#include <vector>

namespace port::nvn {

namespace fs = std::filesystem;

namespace {

constexpr int64_t kDay = 86400, kSlack = 3600;

fs::file_time_type FileTime(int64_t unixSeconds) {  // without clock_cast: not in every standard library
    const int64_t ago = std::chrono::duration_cast<std::chrono::seconds>(
                            std::chrono::system_clock::now().time_since_epoch()).count() - unixSeconds;
    return fs::file_time_type::clock::now() - std::chrono::seconds(ago);
}

// <16 hex digits>.bin or .bin.tmp: never touch anything else in the folder
bool IsCacheFile(const std::string& name, bool* temporary) {
    if (name.size() < 20 || name.find_first_not_of("0123456789abcdef") != 16) return false;
    *temporary = name.compare(16, std::string::npos, ".bin.tmp") == 0;
    return *temporary || name.compare(16, std::string::npos, ".bin") == 0;
}

}  // namespace

int64_t CacheClock() {
    return std::chrono::duration_cast<std::chrono::seconds>(std::chrono::system_clock::now().time_since_epoch()).count();
}

void MarkCacheFileUsed(const fs::path& file, int64_t now) {
    std::error_code ec;
    const fs::file_time_type written = fs::last_write_time(file, ec);
    if (!ec && written < FileTime(now - kSlack)) fs::last_write_time(file, FileTime(now), ec);  // not on every load
}

size_t PruneCacheFolder(const fs::path& folder, int64_t now, int keepDays) {
    if (keepDays <= 0) return 0;
    std::vector<int64_t> days;
    {
        std::ifstream in(folder / "days.txt");
        for (int64_t t; in >> t;)
            if (t > 0 && t <= now) days.push_back(t);  // later ones: the PC's clock was wrong
    }
    std::sort(days.begin(), days.end());
    std::error_code ec;
    if (days.empty() || days.back() / kDay != now / kDay) {
        days.push_back(now);
        if (days.size() > (size_t)keepDays) days.erase(days.begin(), days.end() - keepDays);
        const fs::path tmp = folder / "days.txt.tmp";
        bool written;
        {
            std::ofstream out(tmp, std::ios::trunc);
            for (int64_t t : days) out << t << "\n";
            out.flush();
            written = out.good();
        }
        if (written) fs::rename(tmp, folder / "days.txt", ec);
    }
    const bool full = days.size() >= (size_t)keepDays;
    // kSlack: MarkCacheFileUsed leaves times up to that old as they are, and file times are not exact to the second
    const fs::file_time_type oldest = FileTime(full ? days[days.size() - (size_t)keepDays] - kSlack : 0);
    const fs::file_time_type yesterday = FileTime(now - kDay);
    std::vector<fs::path> obsolete;
    for (fs::directory_iterator it(folder, ec), end; !ec && it != end; it.increment(ec)) {
        bool temporary = false;
        std::error_code e;
        if (!IsCacheFile(port::Utf8Path(it->path().filename()), &temporary) || !it->is_regular_file(e)) continue;
        const fs::file_time_type used = it->last_write_time(e);
        // a .tmp is left only by a start that was killed while writing it
        if (!e && (temporary ? used < yesterday : full && used < oldest)) obsolete.push_back(it->path());
    }
    size_t removed = 0;
    uintmax_t bytes = 0;
    for (const fs::path& p : obsolete) {
        std::error_code e;
        const uintmax_t size = fs::file_size(p, e);
        if (fs::remove(p, e) && !e) removed++, bytes += size == (uintmax_t)-1 ? 0 : size;
    }
    if (removed)
        port::Log("shader cache: %zu unused files (%.1f MiB) removed from %s", removed, (double)bytes / 1048576,
                  port::Utf8Path(folder).c_str());
    return removed;
}

void PruneCacheFolder(const fs::path& folder) {
    const char* v = std::getenv("MP4_SHADERCACHE_DAYS");
    PruneCacheFolder(folder, CacheClock(), v ? std::atoi(v) : 30);
}

}  // namespace port::nvn
