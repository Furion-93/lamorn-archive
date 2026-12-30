// The copies beside the drawing thread (CopyThreads.h): after Finish every byte is there and the source may change.
#include "../src/nvn/CopyThreads.h"

#include "Check.h"

#include <algorithm>
#include <atomic>
#include <cstdint>
#include <cstring>
#include <thread>
#include <vector>

using namespace port::nvn;

int main() {
#ifdef _WIN32
    _putenv_s("MP4_COPYTHREADS", "3");
#else
    setenv("MP4_COPYTHREADS", "3", 1);
#endif
    copies::Start();
    uint32_t seed = 1;
    const auto random = [&] { return (seed = seed * 1664525 + 1013904223) >> 8; };
    std::vector<uint8_t> from(4 << 20), to(4 << 20), expected;
    std::atomic<bool> stop{false};
    std::thread other([&] {  // a submit from another thread
        while (!stop) copies::Finish(), std::this_thread::yield();
    });
    int wrong = 0;
    for (int round = 0; round < 300; round++) {
        for (size_t i = 0; i < from.size(); i += 64) from[i] = (uint8_t)random();
        expected = to;
        const int count = round % 50 == 0 ? 3000 : (int)(random() % 40);  // more than there are places, too
        size_t at = 0, last = 0, lastSize = 0;
        for (int i = 0; i < count && at < to.size(); i++) {
            const size_t limit = count == 3000 ? 9000 : i % 5 ? 40000 : 700000;
            const size_t size = std::min<size_t>((count == 3000 ? 8192 : 0) + random() % (limit - (count == 3000 ? 8192 : 0)), to.size() - at);
            const size_t source = random() % (from.size() - size + 1);
            copies::Add(to.data() + at, from.data() + source, size);
            std::memcpy(expected.data() + at, from.data() + source, size);
            at += size, last = source, lastSize = size;
        }
        if (round % 2 && lastSize) {  // the thread that adds overwrites one source
            copies::Finish(from.data() + last, lastSize);
            std::memset(from.data() + last, 0xEE, lastSize);
        }
        copies::Finish();
        std::memset(from.data(), round, from.size());
        wrong += to != expected;
    }
    CHECK(wrong == 0);
    std::vector<int> done(5000);
    CHECK(copies::Threads() > 0);
    copies::Later((int)done.size(), [](int part, void* with) { static_cast<int*>(with)[part] += part + 1; }, done.data());
    copies::Finish();
    bool all = true;
    for (size_t i = 0; i < done.size(); i++) all &= done[i] == (int)i + 1;
    CHECK(all);
    stop = true;
    other.join();
    copies::Stop();
    copies::Add(to.data(), from.data(), 100000);  // without threads: at once
    CHECK(!std::memcmp(to.data(), from.data(), 100000));
    copies::Start();  // the program may end without Stop
    return Done();
}
