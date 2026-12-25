// NVN from several threads like the game: loading threads make memory pools, textures and programs and take them
// down again while the render thread draws with them, presents and reads the picture back. Every drawn colour is
// checked. Meant above all for the build with MP4PORT_SANITIZE=thread (docs/claude/port.md, "Sanitizers").
#include "nvn/nvn_port.h"
#include "port/Port.h"

#include "Check.h"
#include "GlContext.h"
#include "MaxwellAsm.h"

#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <filesystem>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

struct alignas(16) Obj {
    uint8_t storage[0x3000];
};
struct CopyRegion {
    int x, y, z, w, h, d;
};
struct ShaderData {
    uint64_t data;
    const void* control;
};
using B = uint8_t;

static PFNNVNGENERICFUNCPTRPROC (*gGetProc)(const NVNdevice*, const char*);
template <typename F>
static F P(const char* name) {
    auto p = reinterpret_cast<F>(gGetProc(nullptr, name));
    if (!p) std::printf("missing %s\n", name), std::exit(1);
    return p;
}
#define PROC(type, name) static const auto name = P<type>(#name)

// position = generic 0, generic 1 (uv) passed on
static std::vector<uint8_t> VertexShader() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) vs.Set(192 + c, 1), vs.Set(192 + 4 + c, 1), vs.Set(432 + 4 + c, 1);
    Program p;
    p.Add(Ald(0, 0x80, 4));
    p.Add(Ast(0, 0x70, 4));
    p.Add(Ald(4, 0x90, 4));
    p.Add(Ast(4, 0x90, 4));
    p.Add(Exit());
    return p.Build(vs.w);
}

// texture(slot 0, uv) * scale: another program for every scale
static std::vector<uint8_t> PixelShader(float scale) {
    using namespace enc;
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);
    ps.Set(576, 0xF, 4);
    Program p;
    p.Add(Ipa(4, 0x90));
    p.Add(Ipa(5, 0x94));
    p.Add(Texs(0, 2, 4, 5, 8, 1, 4));
    for (int c = 0; c < 3; c++) p.Add(FmulI(c, c, scale));
    p.Add(Exit());
    return p.Build(ps.w);
}

// What a loading thread hands to the render thread
struct Job {
    std::vector<uint8_t> memory = std::vector<uint8_t>(0x30000);
    Obj pool, texture, program;
    int slot = 0;
    uint32_t color = 0;  // texel
    int divide = 1;      // the program draws color / divide
    bool loaded = false;
};

class JobQueue {
public:
    void Push(Job* j) {
        { std::lock_guard<std::mutex> lock(mMutex); mJobs.push_back(j); }
        mReady.notify_all();
    }
    Job* Pop() {  // null when nothing comes any more
        std::unique_lock<std::mutex> lock(mMutex);
        mReady.wait(lock, [&] { return !mJobs.empty() || mClosed; });
        if (mJobs.empty()) return nullptr;
        Job* j = mJobs.front();
        mJobs.pop_front();
        return j;
    }
    void Close() {
        { std::lock_guard<std::mutex> lock(mMutex); mClosed = true; }
        mReady.notify_all();
    }

private:
    std::mutex mMutex;
    std::condition_variable mReady;
    std::deque<Job*> mJobs;
    bool mClosed = false;
};

static constexpr int kLoaders = 3, kJobs = 4 /*per loader, reused*/, kSize = 64;

static void Run(int rounds) {
    PROC(void (*)(void*), nvnDeviceBuilderSetDefaults);
    PROC(B (*)(void*, void*), nvnDeviceInitialize);
    PROC(uint64_t (*)(void*, int, int), nvnDeviceGetTextureHandle);
    PROC(void (*)(void*), nvnMemoryPoolBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnMemoryPoolBuilderSetDevice);
    PROC(void (*)(void*, void*, size_t), nvnMemoryPoolBuilderSetStorage);
    PROC(B (*)(void*, void*), nvnMemoryPoolInitialize);
    PROC(void (*)(void*), nvnMemoryPoolFinalize);
    PROC(void (*)(const void*, ptrdiff_t, size_t), nvnMemoryPoolFlushMappedRange);
    PROC(uint64_t (*)(void*), nvnMemoryPoolGetBufferAddress);
    PROC(void (*)(void*), nvnTextureBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnTextureBuilderSetDevice);
    PROC(void (*)(void*, int, int), nvnTextureBuilderSetSize2D);
    PROC(void (*)(void*, int), nvnTextureBuilderSetFormat);
    PROC(void (*)(void*, int), nvnTextureBuilderSetTarget);
    PROC(size_t (*)(void*), nvnTextureBuilderGetStorageSize);
    PROC(void (*)(void*, void*, ptrdiff_t), nvnTextureBuilderSetStorage);
    PROC(B (*)(void*, void*), nvnTextureInitialize);
    PROC(void (*)(void*), nvnTextureFinalize);
    PROC(void (*)(void*, void*, const CopyRegion*, const void*), nvnTextureWriteTexels);
    PROC(void (*)(void*, void*, const CopyRegion*, void*), nvnTextureReadTexels);
    PROC(B (*)(void*, void*, ptrdiff_t, int), nvnTexturePoolInitialize);
    PROC(void (*)(void*, int, void*, void*), nvnTexturePoolRegisterTexture);
    PROC(void (*)(void*), nvnSamplerBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnSamplerBuilderSetDevice);
    PROC(void (*)(void*, int, int), nvnSamplerBuilderSetMinMagFilter);
    PROC(B (*)(void*, void*), nvnSamplerInitialize);
    PROC(B (*)(void*, void*, ptrdiff_t, int), nvnSamplerPoolInitialize);
    PROC(void (*)(void*, int, void*), nvnSamplerPoolRegisterSampler);
    PROC(B (*)(void*, void*), nvnProgramInitialize);
    PROC(void (*)(void*), nvnProgramFinalize);
    PROC(B (*)(void*, int, const ShaderData*), nvnProgramSetShaders);
    PROC(void (*)(void*, void*), nvnQueueBuilderSetDevice);
    PROC(void (*)(void*), nvnQueueBuilderSetDefaults);
    PROC(B (*)(void*, void*), nvnQueueInitialize);
    PROC(void (*)(void*, int, const uint64_t*), nvnQueueSubmitCommands);
    PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
    PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
    PROC(B (*)(void*, void*), nvnWindowInitialize);
    PROC(void (*)(void*, void*, int), nvnQueuePresentTexture);
    PROC(B (*)(void*, void*), nvnCommandBufferInitialize);
    PROC(void (*)(void*, void*, ptrdiff_t, size_t), nvnCommandBufferAddCommandMemory);
    PROC(void (*)(void*), nvnCommandBufferBeginRecording);
    PROC(uint64_t (*)(void*), nvnCommandBufferEndRecording);
    PROC(void (*)(void*, int, void* const*, void* const*, void*, void*), nvnCommandBufferSetRenderTargets);
    PROC(void (*)(void*, int, const float*, int), nvnCommandBufferClearColor);
    PROC(void (*)(void*, int, int, int, int), nvnCommandBufferSetScissor);
    PROC(void (*)(void*, int, int, int, int), nvnCommandBufferSetViewport);
    PROC(void (*)(void*, void*, int), nvnCommandBufferBindProgram);
    PROC(void (*)(void*, int, const void*), nvnCommandBufferBindVertexAttribState);
    PROC(void (*)(void*, int, const void*), nvnCommandBufferBindVertexStreamState);
    PROC(void (*)(void*, int, uint64_t, size_t), nvnCommandBufferBindVertexBuffer);
    PROC(void (*)(void*, int, int, uint64_t), nvnCommandBufferBindTexture);
    PROC(void (*)(void*, const void*), nvnCommandBufferSetTexturePool);
    PROC(void (*)(void*, const void*), nvnCommandBufferSetSamplerPool);
    PROC(void (*)(void*, int, int, int), nvnCommandBufferDrawArrays);
    PROC(void (*)(void*), nvnVertexAttribStateSetDefaults);
    PROC(void (*)(void*, int, ptrdiff_t), nvnVertexAttribStateSetFormat);
    PROC(void (*)(void*, int), nvnVertexAttribStateSetStreamIndex);
    PROC(void (*)(void*), nvnVertexStreamStateSetDefaults);
    PROC(void (*)(void*, ptrdiff_t), nvnVertexStreamStateSetStride);

    static Obj device, builder, rtPool, bufPool, cmdPool, rt, texPool, smpPool, sampler, queue, cb, window, attribs[2], stream;
    static std::vector<uint8_t> rtMem(1 << 18), bufMem(1 << 18), cmdMem(1 << 16);
    nvnDeviceBuilderSetDefaults(&builder);
    CHECK(nvnDeviceInitialize(&device, &builder));
    auto makePool = [&](Obj* b, Obj* pool, std::vector<uint8_t>& memory) {
        nvnMemoryPoolBuilderSetDefaults(b);
        nvnMemoryPoolBuilderSetDevice(b, &device);
        nvnMemoryPoolBuilderSetStorage(b, memory.data(), memory.size());
        return nvnMemoryPoolInitialize(pool, b) != 0;
    };
    auto makeTexture = [&](Obj* b, Obj* texture, Obj* pool) {
        nvnTextureBuilderSetDefaults(b);
        nvnTextureBuilderSetDevice(b, &device);
        nvnTextureBuilderSetTarget(b, 1);
        nvnTextureBuilderSetSize2D(b, kSize, kSize);
        nvnTextureBuilderSetFormat(b, 0x25);  // RGBA8
        nvnTextureBuilderSetStorage(b, pool, 0);
        return nvnTextureBuilderGetStorageSize(b) <= 0x8000 && nvnTextureInitialize(texture, b);
    };
    CHECK(makePool(&builder, &rtPool, rtMem) && makePool(&builder, &bufPool, bufMem) && makePool(&builder, &cmdPool, cmdMem));
    CHECK(makeTexture(&builder, &rt, &rtPool));
    CHECK(nvnTexturePoolInitialize(&texPool, &bufPool, 0x10000, 512));
    CHECK(nvnSamplerPoolInitialize(&smpPool, &bufPool, 0x20000, 512));
    nvnSamplerBuilderSetDefaults(&builder);
    nvnSamplerBuilderSetDevice(&builder, &device);
    nvnSamplerBuilderSetMinMagFilter(&builder, 0, 0);
    CHECK(nvnSamplerInitialize(&sampler, &builder));
    nvnSamplerPoolRegisterSampler(&smpPool, 300, &sampler);
    const float quad[16] = {-1, -1, 0, 0, 1, -1, 1, 0, -1, 1, 0, 1, 1, 1, 1, 1};
    std::memcpy(bufMem.data(), quad, sizeof(quad));
    for (int i = 0; i < 2; i++) {
        nvnVertexAttribStateSetDefaults(&attribs[i]);
        nvnVertexAttribStateSetFormat(&attribs[i], 0x16, i * 8);  // RG32F
        nvnVertexAttribStateSetStreamIndex(&attribs[i], 0);
    }
    uint8_t attribData[8];
    std::memcpy(attribData, &attribs[0], 4);
    std::memcpy(attribData + 4, &attribs[1], 4);
    nvnVertexStreamStateSetDefaults(&stream);
    nvnVertexStreamStateSetStride(&stream, 16);
    nvnQueueBuilderSetDevice(&builder, &device);
    nvnQueueBuilderSetDefaults(&builder);
    CHECK(nvnQueueInitialize(&queue, &builder));
    CHECK(nvnCommandBufferInitialize(&cb, &device));
    void* targets[1] = {&rt};
    nvnWindowBuilderSetDefaults(&builder);
    nvnWindowBuilderSetDevice(&builder, &device);
    nvnWindowBuilderSetTextures(&builder, 1, targets);
    CHECK(nvnWindowInitialize(&window, &builder));

    std::vector<std::unique_ptr<Job>> jobs;
    JobQueue loaded, drawn[kLoaders];
    std::atomic<int> failed{0}, running{kLoaders};
    for (int l = 0; l < kLoaders; l++)
        for (int i = 0; i < kJobs; i++) {
            jobs.push_back(std::make_unique<Job>());
            jobs.back()->slot = 256 + l * kJobs + i;
            drawn[l].Push(jobs.back().get());
        }
    auto unload = [&](Job* j) {  // on the loading thread, once the render thread gave the job back
        if (!j->loaded) return;
        nvnProgramFinalize(&j->program);
        nvnTextureFinalize(&j->texture);
        nvnMemoryPoolFinalize(&j->pool);
        j->loaded = false;
    };
    auto load = [&](int l) {
        const std::vector<uint8_t> vs = VertexShader();
        auto b = std::make_unique<Obj>();
        std::vector<uint32_t> texels(kSize * kSize);
        for (int r = 0; r < rounds; r++) {
            Job* j = drawn[l].Pop();
            unload(j);
            j->divide = 1 << (r * kLoaders + l) % 3;
            j->color = 0xFF000000u | (uint32_t)(r * 40 % 256 & 0xFC) << 16 | (uint32_t)(l * 80 & 0xFC) << 8 | (uint32_t)((r * 12 + 40) & 0xFC);
            bool ok = makePool(b.get(), &j->pool, j->memory) && makeTexture(b.get(), &j->texture, &j->pool);
            texels.assign(texels.size(), j->color);
            const CopyRegion all{0, 0, 0, kSize, kSize, 1};
            nvnTextureWriteTexels(&j->texture, nullptr, &all, texels.data());
            nvnTexturePoolRegisterTexture(&texPool, j->slot, &j->texture, nullptr);
            const std::vector<uint8_t> ps = PixelShader(1.0f / (float)j->divide);
            std::memcpy(j->memory.data() + 0x10000, vs.data(), vs.size());
            std::memcpy(j->memory.data() + 0x20000, ps.data(), ps.size());
            nvnMemoryPoolFlushMappedRange(&j->pool, 0x10000, 0x20000);
            const uint64_t base = nvnMemoryPoolGetBufferAddress(&j->pool);
            const ShaderData stages[2] = {{base + 0x10000, nullptr}, {base + 0x20000, nullptr}};
            ok = nvnProgramInitialize(&j->program, &device) && ok;
            for (int again = 0; again <= r % 2; again++)  // the second time the first link may be running
                ok = nvnProgramSetShaders(&j->program, 2, stages) && ok;
            j->loaded = true;
            if (!ok) failed++;
            loaded.Push(j);
        }
        for (int i = 0; i < kJobs; i++) unload(drawn[l].Pop());
        if (--running == 0) loaded.Close();
    };
    std::vector<std::thread> loaders;
    for (int l = 0; l < kLoaders; l++) loaders.emplace_back(load, l);

    std::vector<uint32_t> px(kSize * kSize);
    int draws = 0, wrong = 0;
    while (Job* j = loaded.Pop()) {
        nvnCommandBufferAddCommandMemory(&cb, &cmdPool, 0, cmdMem.size());  // from the start again
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferSetRenderTargets(&cb, 1, targets, nullptr, nullptr, nullptr);
        nvnCommandBufferSetScissor(&cb, 0, 0, kSize, kSize);
        nvnCommandBufferSetViewport(&cb, 0, 0, kSize, kSize);
        const float white[4] = {1, 1, 1, 1};
        nvnCommandBufferClearColor(&cb, 0, white, 0xF);
        nvnCommandBufferBindProgram(&cb, &j->program, 3);
        nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
        nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
        nvnCommandBufferBindVertexBuffer(&cb, 0, nvnMemoryPoolGetBufferAddress(&bufPool), 64);
        nvnCommandBufferSetTexturePool(&cb, &texPool);
        nvnCommandBufferSetSamplerPool(&cb, &smpPool);
        nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, j->slot, 300));
        nvnCommandBufferDrawArrays(&cb, 5 /*triangle strip*/, 0, 4);
        const uint64_t cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        const CopyRegion full{0, 0, 0, kSize, kSize, 1};
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        nvnQueuePresentTexture(&queue, &window, 0);
        const uint32_t d = (uint32_t)j->divide, c = j->color;
        const uint32_t want = 0xFF000000u | (c >> 16 & 255) / d << 16 | (c >> 8 & 255) / d << 8 | (c & 255) / d;
        for (size_t at : {(size_t)0, px.size() / 2 + kSize / 2, px.size() - 1})
            if (px[at] != want && wrong++ < 5) std::printf("draw %d: %08X instead of %08X\n", draws, px[at], want);
        draws++;
        drawn[(j->slot - 256) / kJobs].Push(j);
    }
    for (std::thread& t : loaders) t.join();
    // everything was finalized: its GL programs and textures are gone after the next present
    nvnQueuePresentTexture(&queue, &window, 0);
    auto isProgram = reinterpret_cast<unsigned char (*)(unsigned)>(GlProc("glIsProgram"));
    auto isTexture = reinterpret_cast<unsigned char (*)(unsigned)>(GlProc("glIsTexture"));
    int programs = 0, textures = 0;
    for (unsigned id = 1; id < 8192; id++) programs += isProgram(id) != 0, textures += isTexture(id) != 0;
    std::printf("%d draws, %d wrong; left: %d GL programs, %d GL textures\n", draws, wrong, programs, textures);
    CHECK(programs <= 4 && textures <= 4);  // the backend's own
    CHECK(draws == rounds * kLoaders);
    CHECK(wrong == 0 && failed == 0);
}

int main() {
    if (!MakeGlContext()) {
        std::printf("no OpenGL 4.5 context: skipped\n");
        return 0;
    }
    port::Config config = port::ConfigFromEnvironment();
    config.fps = 0;
    config.video = config.audio = false;
    const std::filesystem::path cache = std::filesystem::temp_directory_path() /
        ("mp4port_thread_test_" + std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
    config.shaderCachePath = cache.string();
    config.romPath = cache.string() + "_romfs";
    port::Initialize(config);
    CHECK(port::nvn::gl::UseCurrentContext(GlProc));
    port::nvn::gl::SetBackgroundLinks(true);
    gGetProc = reinterpret_cast<decltype(gGetProc)>(nvnBootstrapLoader("nvnDeviceGetProcAddress"));
    const char* rounds = std::getenv("MP4_TEST_ROUNDS");
    Run(rounds ? std::atoi(rounds) : 60);
    port::Shutdown();
    std::error_code ec;
    std::filesystem::remove_all(cache, ec);
    std::filesystem::remove_all(config.romPath, ec);
    return Done();
}
