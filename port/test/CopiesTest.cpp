// The copies beside the drawing thread (CopyThreads.h): after Finish every byte is there and the source may change.
#include "../src/nvn/CopyThreads.h"
#include "../src/nvn/NvnInternal.h"

#include "Check.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <thread>
#include <tuple>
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
    // the texels of a level on all the threads: the same as on one
    {
        TextureDesc d{};
        for (const auto& [w, h, layers, target, format] : {std::tuple{2048, 2048, 1, kTarget2D, 0x25}, {1000, 777, 6, kTarget2DArray, 0x25}, {4096, 4096, 1, kTarget2D, 0x42},
                                                           {300, 200, 40, kTarget3D, 0x25}, {5000, 3, 9, kTarget2DArray, 0x25}}) {
            d = TextureDesc{}, d.width = w, d.height = h, d.depth = layers, d.levels = 1, d.target = target, d.format = format;
            std::vector<uint8_t> memory(TextureStorageSize(d));
            for (size_t i = 0; i < memory.size(); i++) memory[i] = (uint8_t)(i * 2654435761u >> 13);
            const LevelLayout l = LayoutOf(d, memory.data(), 0);
            const size_t bytes = (size_t)l.widthBlocks * l.heightBlocks * l.layers * l.bytes;
            std::vector<uint8_t> one(bytes + 64, 7), all(bytes + 64, 7);
            const auto now = std::chrono::steady_clock::now;
            const auto a = now();
            CopyLevel(l, one.data(), false);
            const auto b = now();
            copies::Level(l, all.data());
            const auto c = now();
            std::printf("%d x %d x %d: %.2f ms on one thread, %.2f ms on all\n", w, h, layers, std::chrono::duration<double, std::milli>(b - a).count(),
                        std::chrono::duration<double, std::milli>(c - b).count());
            CHECK(bytes > 0 && one == all);
        }
    }
    copies::Stop();
    copies::Add(to.data(), from.data(), 100000);  // without threads: at once
    CHECK(!std::memcmp(to.data(), from.data(), 100000));
    copies::Start();  // the program may end without Stop
    return Done();
}
