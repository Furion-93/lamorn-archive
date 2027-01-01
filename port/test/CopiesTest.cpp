// The copies beside the drawing thread (CopyThreads.h): after Finish every byte is there and the source may change.
#include "../src/nvn/CopyThreads.h"
#include "../src/nvn/NvnInternal.h"
#include "../src/nvn/ShaderEdits.h"
#include "../src/nvn/SpareBytes.h"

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

// The memory of a copy comes back when its last owner lets go, on any thread, and never more than MostIdle of it
static void TestSpareBytes() {
    std::vector<uint8_t> memory(300000);
    for (size_t i = 0; i < memory.size(); i++) memory[i] = (uint8_t)(i * 7);
    const uint8_t* first;
    {
        const spare::Bytes a = spare::CopyOf(memory.data(), 200000);
        CHECK(a->size() == 200000 && !std::memcmp(a->data(), memory.data(), a->size()));
        first = a->data();
        const std::shared_ptr<const std::vector<uint8_t>> second = a;
        CHECK(spare::Idle() == 0);
    }
    CHECK(spare::Idle() >= 200000);
    {
        const spare::Bytes small = spare::CopyOf(memory.data(), 100);  // does not take a large one
        CHECK(small->data() != first && small->size() == 100);
        const spare::Bytes b = spare::CopyOf(memory.data() + 5, 150000);
        CHECK(b->data() == first && b->size() == 150000 && !std::memcmp(b->data(), memory.data() + 5, b->size()));
        CHECK(spare::CopyOf(memory.data(), 0)->empty());
    }
    std::vector<std::thread> threads;
    for (int t = 0; t < 4; t++)
        threads.emplace_back([&, t] {
            std::vector<spare::Bytes> mine;
            for (int i = 0; i < 2000; i++) {
                const size_t at = (size_t)(i * 31 + t * 1000) % 100000, size = 1 + (size_t)(i * 7919) % 200000;
                mine.push_back(spare::CopyOf(memory.data() + at, size));
                CHECK(mine.back()->size() == size && !std::memcmp(mine.back()->data(), memory.data() + at, size));
                if (mine.size() > 9) mine.erase(mine.begin() + i % 9);
            }
        });
    for (auto& t : threads) t.join();
    std::vector<spare::Bytes> many;
    for (int i = 0; i < 300; i++) many.push_back(spare::CopyOf(memory.data(), memory.size()));
    many.clear();
    CHECK(spare::Idle() <= spare::MostIdle() && spare::Idle() > spare::MostIdle() / 2);
    const uint8_t* newest = nullptr;  // full of large ones: a small one still finds its way back
    { newest = spare::CopyOf(memory.data(), 5000)->data(); }
    CHECK(spare::CopyOf(memory.data(), 5000)->data() == newest && spare::Idle() <= spare::MostIdle());
}

static void TestShaderEdits() {
    using port::shader::TextureBinding;
    std::vector<TextureBinding> list(3);
    list[0].name = "fs_tex1", list[1].name = "fs_tex10", list[2].name = "fs_tex2", list[2].shadow = true;
    const std::string src = "uniform sampler2D fs_tex1;\nuniform sampler2D fs_tex10;\nuniform sampler2DShadow fs_tex2;\n"
                            "r = texelFetch(fs_tex1, ivec2(textureLod(fs_tex1, a(b), 0.0).xy), 0) + mytexture(fs_tex1, 1);\n"
                            "s = texture(fs_tex10, c) * textureSize(fs_tex1, 0).x + texture(fs_tex2, d);\n";
    CHECK(PatchIntegerTextures(src, list, 0, 0) == src);
    CHECK(PatchIntegerTextures(src, list, 1 | 2 << 2 | 1 << 4, 0) ==
          "uniform usampler2D fs_tex1;\nuniform isampler2D fs_tex10;\nuniform sampler2DShadow fs_tex2;\n"
          "r = uintBitsToFloat(texelFetch(fs_tex1, ivec2(uintBitsToFloat(textureLod(fs_tex1, a(b), 0.0)).xy), 0)) + mytexture(fs_tex1, 1);\n"
          "s = intBitsToFloat(texture(fs_tex10, c)) * textureSize(fs_tex1, 0).x + texture(fs_tex2, d);\n");
    CHECK(PatchIntegerTextures(src, list, 1ull << 10, 5) == PatchIntegerTextures(src, list, 1, 0));  // the stage's first texture is number 5
    port::shader::SharedText a, b;
    a = std::string("abc");
    b = a;
    CHECK(a.Hash() == 0xE71FA2190541574Bull && b.Hash() == a.Hash() && port::shader::SharedText().Hash() == 0xCBF29CE484222325ull);
}

int main() {
    TestSpareBytes();
    TestShaderEdits();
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
