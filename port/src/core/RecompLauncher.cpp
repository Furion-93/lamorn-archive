// See port/RecompLauncher.h.
#include "port/RecompLauncher.h"

#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <mutex>
#include <thread>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#else
#include <cerrno>
#include <fcntl.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>
#endif

#include "port/Port.h"

namespace port::recomplauncher {

namespace {

using namespace std::chrono_literals;
constexpr size_t kMostLines = 4096, kLongest = 256 * 1024;

// The pipe or socket. Read and Write never wait: bytes done, -1: it is gone
#ifdef _WIN32
class Wire {
public:
    bool Open(const std::string& address) {
        const std::string path = address.rfind("\\\\.\\pipe\\", 0) == 0 ? address : "\\\\.\\pipe\\" + address;
        mPipe = CreateFileA(path.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr, OPEN_EXISTING, 0, nullptr);
        if (mPipe == INVALID_HANDLE_VALUE) return false;
        DWORD mode = PIPE_READMODE_BYTE | PIPE_NOWAIT;
        SetNamedPipeHandleState(mPipe, &mode, nullptr, nullptr);
        return true;
    }
    void Close() {
        if (mPipe != INVALID_HANDLE_VALUE) CloseHandle(mPipe);
        mPipe = INVALID_HANDLE_VALUE;
    }
    int Read(char* to, int most) {
        DWORD there = 0, got = 0;
        if (!PeekNamedPipe(mPipe, nullptr, 0, nullptr, &there, nullptr)) return -1;
        if (!there) return 0;
        return ReadFile(mPipe, to, there < (DWORD)most ? there : (DWORD)most, &got, nullptr) ? (int)got : -1;
    }
    int Write(const char* from, size_t n) {
        DWORD done = 0;
        return WriteFile(mPipe, from, (DWORD)n, &done, nullptr) ? (int)done : -1;
    }

private:
    HANDLE mPipe = INVALID_HANDLE_VALUE;
};
#else
class Wire {
public:
    bool Open(const std::string& address) {
        sockaddr_un to = {};
        if (address.size() >= sizeof to.sun_path) return false;
        to.sun_family = AF_UNIX;
        std::memcpy(to.sun_path, address.c_str(), address.size() + 1);
        mSocket = socket(AF_UNIX, SOCK_STREAM | SOCK_CLOEXEC, 0);
        if (mSocket < 0) return false;
        if (connect(mSocket, reinterpret_cast<const sockaddr*>(&to), sizeof to) != 0) return Close(), false;
        fcntl(mSocket, F_SETFL, fcntl(mSocket, F_GETFL) | O_NONBLOCK);
        return true;
    }
    void Close() {
        if (mSocket >= 0) close(mSocket);
        mSocket = -1;
    }
    int Read(char* to, int most) {
        const ssize_t n = recv(mSocket, to, (size_t)most, 0);
        return n > 0 ? (int)n : n == 0 ? -1 : Later() ? 0 : -1;
    }
    int Write(const char* from, size_t n) {
        const ssize_t done = send(mSocket, from, n, MSG_NOSIGNAL);
        return done >= 0 ? (int)done : Later() ? 0 : -1;
    }

private:
    static bool Later() { return errno == EAGAIN || errno == EWOULDBLOCK || errno == EINTR; }
    int mSocket = -1;
};
#endif

std::string Quoted(const std::string& text) {  // names of our own: plain letters
    std::string out = "\"";
    for (const char c : text)
        if (c == '"' || c == '\\') (out += '\\') += c;
        else if ((unsigned char)c >= ' ') out += c;
    return out + '"';
}
// is it a message of this kind? In a text of a list the quotes have a \ before them
bool Is(const std::string& line, const char* kind) {
    for (size_t at = 0; (at = line.find("\"t\"", at)) != line.npos;) {
        at = line.find_first_not_of(" \t", at + 3);
        if (at == line.npos || line[at] != ':') continue;
        at = line.find_first_not_of(" \t", at + 1);
        if (at != line.npos && line.compare(at, std::strlen(kind) + 2, '"' + std::string(kind) + '"') == 0) return true;
    }
    return false;
}

}  // namespace

struct Link::Impl {
    explicit Impl(std::string to) : address(std::move(to)), thread([this] { Run(); }) {}
    ~Impl() {
        {
            std::lock_guard lock(mutex);
            stop = true;
        }
        wake.notify_all();
        thread.join();
    }
    void Put(std::string line) {
        {
            std::lock_guard lock(mutex);
            if (lines.size() < kMostLines) lines.push_back(std::move(line) + "}\n"), fresh = true;
        }
        wake.notify_all();
    }

    void Lost(const char* why) {
        Log("RecompLauncher: %s", why);
        wire.Close(), open = quiet = list = false, in.clear(), hello.clear(), sent = 0;
    }
    bool Listen() {
        char part[4096];
        for (int n; (n = wire.Read(part, sizeof part)) != 0;) {
            if (n < 0) return false;
            in.append(part, (size_t)n);
            for (size_t end; (end = in.find('\n')) != in.npos; in.erase(0, end + 1)) {
                const std::string line = in.substr(0, end);
                if (Is(line, "quiet")) quiet = true;
                else if (Is(line, "list")) list = true;
            }
            if (in.size() > kLongest) in.clear();
        }
        return true;
    }
    // a line that was cut off goes again as a whole over the next connection
    bool Speak(std::unique_lock<std::mutex>& lock) {
        while (!hello.empty() || !lines.empty()) {
            const std::string line = hello.empty() ? lines.front() : hello;  // only this thread takes one away
            lock.unlock();
            const int n = wire.Write(line.data() + sent, line.size() - sent);
            lock.lock();
            if (n < 0) return false;
            if ((sent += (size_t)n) < line.size()) return true;
            sent = 0;
            if (hello.empty()) lines.pop_front();
            else hello.clear();
        }
        return true;
    }
    void Run() {
        std::unique_lock lock(mutex);
        auto last = std::chrono::steady_clock::time_point::max();
        for (;;) {
            if (stop && last == last.max()) last = std::chrono::steady_clock::now() + 250ms;
            if (stop && (!open || (hello.empty() && lines.empty()) || std::chrono::steady_clock::now() >= last)) break;
            lock.unlock();
            if (!open && (open = wire.Open(address))) hello = "{\"t\":\"hello\",\"sdk\":1,\"console\":\"\",\"memory\":false}\n", Log("RecompLauncher: connected");
            const bool heard = !open || Listen();
            lock.lock();
            fresh = false;
            if (open && (!heard || !Speak(lock))) Lost("the connection is gone");
            if (stop || (open && !lines.empty())) wake.wait_for(lock, 5ms);  // it reads slowly: the rest soon
            else if (open) wake.wait_for(lock, 100ms, [&] { return stop || fresh; });
            else wake.wait_for(lock, 2s, [&] { return stop; });
        }
        wire.Close();
    }

    const std::string address;
    std::mutex mutex;  // of lines, stop, fresh
    std::condition_variable wake;
    std::deque<std::string> lines;
    bool stop = false, fresh = false;  // fresh: a line came since the thread looked
    std::atomic<bool> open{false}, quiet{false}, list{false};
    Wire wire;  // from here on: the thread's own
    std::string in, hello;
    size_t sent = 0;
    std::thread thread;
};

Link::Link(const std::string& address) {
    if (!address.empty()) mImpl = std::make_unique<Impl>(address);
}
Link::~Link() = default;
void Link::Event(const std::string& name, bool earlier) {
    if (mImpl) mImpl->Put("{\"t\":\"event\",\"name\":" + Quoted(name) + (earlier ? ",\"earlier\":true" : ""));
}
void Link::SaveLoaded() {
    if (mImpl) mImpl->Put("{\"t\":\"save_loaded\"");
}
void Link::Casual(const std::string& reason) {
    if (mImpl) mImpl->Put("{\"t\":\"casual\",\"reason\":" + Quoted(reason));
}
bool Link::ShowsAchievements() const { return mImpl && mImpl->quiet && mImpl->list; }

Link& TheLink() {
    static Link link([] {
        const char* session = std::getenv("RL_SESSION");
        return std::string(session ? session : "");
    }());
    return link;
}

}  // namespace port::recomplauncher
