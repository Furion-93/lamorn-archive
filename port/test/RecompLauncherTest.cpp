// port/RecompLauncher.h against a launcher made here: what arrives, in which order, and what happens when it goes away
#include <atomic>
#include <chrono>
#include <filesystem>
#include <functional>
#include <string>
#include <thread>
#include <vector>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#else
#include <poll.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>
#endif

#include "Check.h"
#include "port/RecompLauncher.h"

using namespace std::chrono_literals;

namespace {

bool Within(std::chrono::milliseconds most, const std::function<bool()>& done) {
    for (const auto end = std::chrono::steady_clock::now() + most; std::chrono::steady_clock::now() < end; std::this_thread::sleep_for(5ms))
        if (done()) return true;
    return done();
}

// one connection of the launcher's side
class Side {
public:
#ifdef _WIN32
    explicit Side(const std::string& name) {
        mPipe = CreateNamedPipeA(name.c_str(), PIPE_ACCESS_DUPLEX, PIPE_TYPE_BYTE | PIPE_NOWAIT, 4, 512, 512, 0, nullptr);
        CHECK(mPipe != INVALID_HANDLE_VALUE);
    }
    ~Side() { CloseHandle(mPipe); }
    bool Joined() { return ConnectNamedPipe(mPipe, nullptr) || GetLastError() == ERROR_PIPE_CONNECTED; }
    void Say(const std::string& text) {
        DWORD n = 0;
        CHECK(WriteFile(mPipe, text.data(), (DWORD)text.size(), &n, nullptr) && n == text.size());
    }
    std::string Hear() {
        char part[300];
        DWORD n = 0;
        return ReadFile(mPipe, part, sizeof part, &n, nullptr) ? std::string(part, n) : "";
    }

private:
    HANDLE mPipe;
#else
    explicit Side(const std::string& name) {
        unlink(name.c_str());
        sockaddr_un at = {};
        at.sun_family = AF_UNIX;
        name.copy(at.sun_path, sizeof at.sun_path - 1);
        mServer = socket(AF_UNIX, SOCK_STREAM, 0);
        CHECK(bind(mServer, reinterpret_cast<sockaddr*>(&at), sizeof at) == 0 && listen(mServer, 1) == 0);
    }
    ~Side() {
        if (mSocket >= 0) close(mSocket);
        close(mServer);
    }
    bool Joined() { return Ready(mServer) && (mSocket = accept(mServer, nullptr, nullptr)) >= 0; }
    void Say(const std::string& text) { CHECK(write(mSocket, text.data(), text.size()) == (ssize_t)text.size()); }
    std::string Hear() {
        char part[300];
        const ssize_t n = Ready(mSocket) ? read(mSocket, part, sizeof part) : 0;
        return n > 0 ? std::string(part, (size_t)n) : "";
    }

private:
    static bool Ready(int fd) {
        pollfd p{fd, POLLIN, 0};
        return poll(&p, 1, 0) > 0;
    }
    int mServer = -1, mSocket = -1;
#endif
public:
    // all lines until this many are there
    std::vector<std::string> Lines(size_t count) {
        std::vector<std::string> out;
        Within(5000ms, [&] {
            mHeard += Hear();
            for (size_t end; (end = mHeard.find('\n')) != mHeard.npos; mHeard.erase(0, end + 1)) out.push_back(mHeard.substr(0, end));
            return out.size() >= count;
        });
        return out;
    }

private:
    std::string mHeard;
};

const std::string kHello = R"({"t":"hello","sdk":1,"console":"","memory":false})";

}  // namespace

int main() {
    using port::recomplauncher::Link;
    {
        Link none("");  // not started by the launcher
        none.Event("Aberax", false), none.SaveLoaded(), none.Casual("mods");
        CHECK(!none.ShowsAchievements());
    }
#ifdef _WIN32
    const std::string name = "\\\\.\\pipe\\mp4port-test-" + std::to_string(GetCurrentProcessId());
#else
    const std::string name = (std::filesystem::temp_directory_path() / ("mp4port-test-" + std::to_string(getpid()))).string();
#endif
    {
        auto side = std::make_unique<Side>(name);
        Link link(name);
        link.Event("Glove", true);
        CHECK(Within(4000ms, [&] { return side->Joined(); }));
        link.SaveLoaded(), link.Event("Viola", false), link.Casual("mo\"ds");
        CHECK((side->Lines(5) == std::vector<std::string>{kHello, R"({"t":"event","name":"Glove","earlier":true})", R"({"t":"save_loaded"})", R"({"t":"event","name":"Viola"})",
                                                          R"({"t":"casual","reason":"mo\"ds"})"}));
        // its own message only counts together with a list; in pieces, and with the words in a text
        side->Say("{\"t\": \"quiet\"}\n{\"t\":\"other\",\"text\":\"\\\"t\\\":\\\"list\\\"\"}\n");
        std::this_thread::sleep_for(300ms);
        CHECK(!link.ShowsAchievements());
        side->Say("{\"achievements\":[],\"t\"");
        std::this_thread::sleep_for(150ms);
        side->Say(":\"list\"}\n");
        CHECK(Within(3000ms, [&] { return link.ShowsAchievements(); }));

        // it does not read: nobody waits, nothing is lost
        const auto begin = std::chrono::steady_clock::now();
        for (int i = 0; i < 1000; i++) link.Event("Number" + std::to_string(i), false);
        CHECK(std::chrono::steady_clock::now() - begin < 2s);
        std::vector<std::string> many = side->Lines(1000);
        CHECK(many.size() == 1000);
        for (int i = 0; i < 1000 && i < (int)many.size(); i++) CHECK(many[(size_t)i] == "{\"t\":\"event\",\"name\":\"Number" + std::to_string(i) + "\"}");

        // it is gone, and comes back
        side.reset();
        CHECK(Within(3000ms, [&] { return !link.ShowsAchievements(); }));
        link.Event("Keys", false);
        side = std::make_unique<Side>(name);
        CHECK(Within(6000ms, [&] { return side->Joined(); }));
        CHECK((side->Lines(2) == std::vector<std::string>{kHello, R"({"t":"event","name":"Keys"})"}));
        link.Event("Finish", false);
    }  // the last one still goes out
    {
        Side side(name);
        {
            Link link(name);
            CHECK(Within(4000ms, [&] { return side.Joined(); }));
            CHECK(side.Lines(1).size() == 1);
            link.Event("Finish", false);
        }
        CHECK(side.Lines(1) == std::vector<std::string>{R"({"t":"event","name":"Finish"})"});
    }
    {
        const auto begin = std::chrono::steady_clock::now();
        { Link nobody(name + "-nobody"); nobody.Event("Keys", false); }
        CHECK(std::chrono::steady_clock::now() - begin < 2s);
    }
#ifndef _WIN32
    unlink(name.c_str());
#endif
    return Done();
}
