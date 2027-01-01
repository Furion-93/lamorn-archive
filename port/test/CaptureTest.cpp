// Frame capture round trip (ctest mp4port_capture_replay, test/CaptureReplay.cmake): this program draws two frames
// through NVN like GlTest and, run with MP4_CAPTURE=<file> MP4_CAPTURE_AT=0, captures the second one; it writes
// what it presented to <dir>/expected.ppm. mp4port_replay must present the same picture from the capture alone.
// The second frame needs what the capture has to carry: a render target drawn only in the first frame (GL
// write-back before the snapshot), a uniform the CPU changes before the submit (page delta), a texture pool entry
// registered in the frame, objects in .bss and pools in .bss and on the heap. Built without PIE so its
// addresses do not meet the (position independent) replay tool's.
#include "nvn/nvn_port.h"
#include "port/Journey.h"
#include "port/Port.h"

#include "MaxwellAsm.h"

#include "GlContext.h"

#include <thread>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

static int gFailures = 0;
#define CHECK(x)                                                              \
    do {                                                                      \
        if (!(x)) {                                                           \
            std::fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); \
            gFailures++;                                                      \
        }                                                                     \
    } while (0)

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

template <typename F>
static F P(const char* name) {
    auto p = reinterpret_cast<F>(nvnDeviceGetProcAddress(nullptr, name));
    if (!p) {
        std::fprintf(stderr, "missing %s\n", name);
        gFailures++;
    }
    return p;
}
#define PROC(type, name) static auto name = P<type>(#name)

static std::vector<uint8_t> VertexShader() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);
        vs.Set(192 + 4 + c, 1);
        vs.Set(432 + 4 + c, 1);
    }
    Program p;
    p.Add(Ald(0, 0x80, 4));
    p.Add(Ast(0, 0x70, 4));
    p.Add(Ald(4, 0x90, 4));
    p.Add(Ast(4, 0x90, 4));
    p.Add(Exit());
    return p.Build(vs.w);
}

// color = texture(slot 0, uv) * (uniform buffer 0 rgb, c[1][0] the program's constant)
static std::vector<uint8_t> PixelShader() {
    using namespace enc;
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);
    ps.Set(576, 0xF, 4);
    Program p;
    p.Add(Ipa(4, 0x90));
    p.Add(Ipa(5, 0x94));
    p.Add(Texs(0, 2, 4, 5, 8, 1, 4));
    for (int c = 0; c < 4; c++) p.Add(c < 3 ? MovC(8 + c, 3, (uint32_t)c * 4) : MovC(8 + c, 1, 0));
    for (int c = 0; c < 4; c++) p.Add(Fmul(c, c, 8 + c));
    p.Add(Exit());
    return p.Build(ps.w);
}

// pool memory in .bss (as the game's data block) and on the heap
alignas(4096) static uint8_t gTexMem[1 << 20];
alignas(4096) static uint8_t gBufMem[1 << 20];
alignas(4096) static uint8_t gCmdMem[1 << 16];
static uint8_t gControl[0x800];
static Obj device, builder, rtPool, bufPool, cmdPool, heapPool, rt, history, tex, texPool, smpPool, sampler, program, queue, cb,
    window, attribs[2], stream;

template <typename T>
static T Gl(const char* name) {
    return reinterpret_cast<T>(GlProc(name));
}

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: mp4port_capture_test <expected.ppm>\n");
        return 2;
    }
    if (!MakeGlContext()) {
        std::printf("no OpenGL 4.5 context: skipped\n");
        return 0;
    }
    port::Config config = port::ConfigFromEnvironment();
    config.fps = 0;  // presents hundreds of images; the frame limit is tested in PortTest
    config.video = false;
    config.audio = false;
    port::Initialize(config);
    CHECK(port::nvn::gl::UseCurrentContext(GlProc));

    PROC(void (*)(void*), nvnDeviceBuilderSetDefaults);
    PROC(B (*)(void*, void*), nvnDeviceInitialize);
    PROC(uint64_t (*)(void*, int, int), nvnDeviceGetTextureHandle);
    PROC(void (*)(void*), nvnMemoryPoolBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnMemoryPoolBuilderSetDevice);
    PROC(void (*)(void*, void*, size_t), nvnMemoryPoolBuilderSetStorage);
    PROC(B (*)(void*, void*), nvnMemoryPoolInitialize);
    PROC(uint64_t (*)(void*), nvnMemoryPoolGetBufferAddress);
    PROC(void (*)(void*), nvnTextureBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnTextureBuilderSetDevice);
    PROC(void (*)(void*, int, int), nvnTextureBuilderSetSize2D);
    PROC(void (*)(void*, int), nvnTextureBuilderSetFormat);
    PROC(void (*)(void*, int), nvnTextureBuilderSetTarget);
    PROC(size_t (*)(void*), nvnTextureBuilderGetStorageSize);
    PROC(void (*)(void*, void*, ptrdiff_t), nvnTextureBuilderSetStorage);
    PROC(B (*)(void*, void*), nvnTextureInitialize);
    PROC(void (*)(void*, void*, const CopyRegion*, const void*), nvnTextureWriteTexels);
    PROC(B (*)(void*, void*, ptrdiff_t, int), nvnTexturePoolInitialize);
    PROC(void (*)(void*, int, void*, void*), nvnTexturePoolRegisterTexture);
    PROC(void (*)(void*), nvnSamplerBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnSamplerBuilderSetDevice);
    PROC(void (*)(void*, int, int), nvnSamplerBuilderSetMinMagFilter);
    PROC(B (*)(void*, void*), nvnSamplerInitialize);
    PROC(B (*)(void*, void*, ptrdiff_t, int), nvnSamplerPoolInitialize);
    PROC(void (*)(void*, int, void*), nvnSamplerPoolRegisterSampler);
    PROC(B (*)(void*, void*), nvnProgramInitialize);
    PROC(B (*)(void*, int, const ShaderData*), nvnProgramSetShaders);
    PROC(void (*)(void*, void*), nvnQueueBuilderSetDevice);
    PROC(void (*)(void*), nvnQueueBuilderSetDefaults);
    PROC(B (*)(void*, void*), nvnQueueInitialize);
    PROC(void (*)(void*, int, const uint64_t*), nvnQueueSubmitCommands);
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
    PROC(void (*)(void*, int, int, uint64_t, size_t), nvnCommandBufferBindUniformBuffer);
    PROC(void (*)(void*, int, int, uint64_t), nvnCommandBufferBindTexture);
    PROC(void (*)(void*, const void*), nvnCommandBufferSetTexturePool);
    PROC(void (*)(void*, const void*), nvnCommandBufferSetSamplerPool);
    PROC(void (*)(void*, int, int, int, uint64_t), nvnCommandBufferDrawElements);
    PROC(void (*)(void*), nvnVertexAttribStateSetDefaults);
    PROC(void (*)(void*, int, ptrdiff_t), nvnVertexAttribStateSetFormat);
    PROC(void (*)(void*, int), nvnVertexAttribStateSetStreamIndex);
    PROC(void (*)(void*), nvnVertexStreamStateSetDefaults);
    PROC(void (*)(void*, ptrdiff_t), nvnVertexStreamStateSetStride);
    PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
    PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
    PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
    PROC(B (*)(void*, void*), nvnWindowInitialize);
    if (gFailures) return 1;

    nvnDeviceBuilderSetDefaults(&builder);
    CHECK(nvnDeviceInitialize(&device, &builder));
    static std::vector<uint8_t> heapMem(2 << 20);  // a pool outside the executable
    auto pool = [&](Obj* p, void* mem, size_t size) {
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetStorage(&builder, mem, size);
        CHECK(nvnMemoryPoolInitialize(p, &builder));
    };
    pool(&rtPool, gTexMem, sizeof(gTexMem));
    pool(&bufPool, gBufMem, sizeof(gBufMem));
    pool(&cmdPool, gCmdMem, sizeof(gCmdMem));
    pool(&heapPool, heapMem.data(), heapMem.size());

    auto texture = [&](Obj* t, Obj* in, size_t offset, int w, int h) {
        nvnTextureBuilderSetDefaults(&builder);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, 1);
        nvnTextureBuilderSetSize2D(&builder, w, h);
        nvnTextureBuilderSetFormat(&builder, 0x25);
        nvnTextureBuilderSetStorage(&builder, in, (ptrdiff_t)offset);
        CHECK(nvnTextureInitialize(t, &builder));
    };
    texture(&rt, &rtPool, 0, 64, 64);
    texture(&history, &heapPool, 0, 64, 64);  // drawn in frame 0 only, sampled in frame 1
    texture(&tex, &rtPool, 0x40000, 2, 2);
    const uint32_t texels[4] = {0xFF0000FFu, 0xFF00FF00u, 0xFFFF0000u, 0xFFFFFFFFu};
    CopyRegion all{0, 0, 0, 2, 2, 1};
    nvnTextureWriteTexels(&tex, nullptr, &all, texels);
    CHECK(nvnTexturePoolInitialize(&texPool, &bufPool, 0x10000, 512));
    CHECK(nvnSamplerPoolInitialize(&smpPool, &bufPool, 0x20000, 512));
    nvnTexturePoolRegisterTexture(&texPool, 300, &tex, nullptr);
    nvnSamplerBuilderSetDefaults(&builder);
    nvnSamplerBuilderSetDevice(&builder, &device);
    nvnSamplerBuilderSetMinMagFilter(&builder, 0, 0);
    CHECK(nvnSamplerInitialize(&sampler, &builder));
    nvnSamplerPoolRegisterSampler(&smpPool, 300, &sampler);
    uint64_t handle = nvnDeviceGetTextureHandle(&device, 300, 300);

    uint64_t base = nvnMemoryPoolGetBufferAddress(&bufPool);
    const float quad[16] = {-1, -1, 0, 0, 1, -1, 1, 0, 1, 1, 1, 1, -1, 1, 0, 1};  // whole target
    std::memcpy(gBufMem, quad, sizeof(quad));
    const uint16_t idx[6] = {0, 1, 2, 0, 2, 3};
    std::memcpy(gBufMem + 0x100, idx, sizeof(idx));
    float* tint = reinterpret_cast<float*>(gBufMem + 0x200);
    float tint0[4] = {1, 1, 1, 0};
    const float tint1[4] = {0.5f, 1, 0.25f, 0};
    // CaptureReplay.cmake (--dump-buffer): where the tint is, and a capture whose snapshot holds another one
    std::printf("capture test: tint at %llx\n", (unsigned long long)(uintptr_t)tint);
    if (const char* w = std::getenv("MP4_CAPTURE_TEST_TINT_W"); w && *w) tint0[3] = (float)std::atof(w);
    std::memcpy(tint, tint0, sizeof(tint0));
    std::vector<uint8_t> vs = VertexShader(), fs = PixelShader();
    std::memcpy(gBufMem + 0x1000, vs.data(), vs.size());
    std::memcpy(gBufMem + 0x3000, fs.data(), fs.size());
    const uint32_t layout[2] = {4, 0x1000};  // the pixel shader's constant c[1][0] at 0x1000 of its data
    std::memcpy(gControl + 0x6FC, layout, sizeof(layout));
    const float alpha = 1.0f;
    std::memcpy(gBufMem + 0x4000, &alpha, sizeof(alpha));
    ShaderData stages[2] = {{base + 0x1000, nullptr}, {base + 0x3000, gControl}};
    CHECK(nvnProgramInitialize(&program, &device));
    CHECK(nvnProgramSetShaders(&program, 2, stages));

    nvnVertexAttribStateSetDefaults(&attribs[0]);
    nvnVertexAttribStateSetFormat(&attribs[0], 0x16, 0);
    nvnVertexAttribStateSetStreamIndex(&attribs[0], 0);
    nvnVertexAttribStateSetDefaults(&attribs[1]);
    nvnVertexAttribStateSetFormat(&attribs[1], 0x16, 8);
    nvnVertexAttribStateSetStreamIndex(&attribs[1], 0);
    nvnVertexStreamStateSetDefaults(&stream);
    nvnVertexStreamStateSetStride(&stream, 16);
    static uint8_t attribData[8];
    std::memcpy(attribData, &attribs[0], 4);
    std::memcpy(attribData + 4, &attribs[1], 4);

    nvnQueueBuilderSetDevice(&builder, &device);
    nvnQueueBuilderSetDefaults(&builder);
    CHECK(nvnQueueInitialize(&queue, &builder));
    CHECK(nvnCommandBufferInitialize(&cb, &device));
    nvnCommandBufferAddCommandMemory(&cb, &cmdPool, 0, sizeof(gCmdMem));
    nvnWindowBuilderSetDefaults(&builder);
    nvnWindowBuilderSetDevice(&builder, &device);
    void* windowTextures[1] = {&rt};
    nvnWindowBuilderSetTextures(&builder, 1, windowTextures);
    CHECK(nvnWindowInitialize(&window, &builder));

    // present target: an RGBA8 renderbuffer of the window's size
    using GenFn = void (*)(int, unsigned*);
    unsigned fbo = 0, color = 0;
    Gl<GenFn>("glCreateFramebuffers")(1, &fbo);
    Gl<GenFn>("glCreateRenderbuffers")(1, &color);
    Gl<void (*)(unsigned, unsigned, int, int)>("glNamedRenderbufferStorage")(color, 0x8058, 64, 64);
    Gl<void (*)(unsigned, unsigned, unsigned, unsigned)>("glNamedFramebufferRenderbuffer")(fbo, 0x8CE0, 0x8D41, color);
    port::nvn::gl::SetPresentTarget(fbo, 64, 64);

    auto draw = [&](Obj* target, uint64_t texture, const float clear[4]) {
        void* colors[1] = {target};
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, nullptr, nullptr);
        nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
        nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
        nvnCommandBufferClearColor(&cb, 0, clear, 0xF);
        nvnCommandBufferBindProgram(&cb, &program, 3);
        nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
        nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
        nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
        nvnCommandBufferBindUniformBuffer(&cb, 1, 0, base + 0x200, 256);
        nvnCommandBufferSetTexturePool(&cb, &texPool);
        nvnCommandBufferSetSamplerPool(&cb, &smpPool);
        nvnCommandBufferBindTexture(&cb, 1, 0, texture);
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    };

    // frame 0: the 2x2 texture into `history` (GL only), the window texture cleared; capture starts after it
    const float blue[4] = {0, 0, 1, 1}, grey[4] = {0.5f, 0.5f, 0.5f, 1};
    nvnCommandBufferBeginRecording(&cb);
    draw(&history, handle, blue);
    void* colors[1] = {&rt};
    nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, nullptr, nullptr);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    uint64_t cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnQueuePresentTexture(&queue, &window, 0);

    // frame 1 (captured): new tint, `history` in the pool's slot 300, drawn into the window texture
    std::memcpy(tint, tint1, sizeof(tint1));
    // Game data next to the objects changes too, as on the game heap: the capture then writes those pages
    // again, with the port pointers in them (ProgramImpl, pool tables) that only this process owns.
    // The replay must keep its own (Capture.cpp, ReplayRestoreSlots).
    for (Obj* o : {&texPool, &smpPool, &program}) {
        const size_t pageEnd = 0x1000 - ((uintptr_t)o & 0xFFF);  // the bytes of the first page
        o->storage[pageEnd - 1]++;
        o->storage[0x40]++;
    }
    nvnTexturePoolRegisterTexture(&texPool, 300, &history, nullptr);
    nvnCommandBufferBeginRecording(&cb);
    draw(&rt, handle, grey);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnQueuePresentTexture(&queue, &window, 0);

    // what was presented
    std::vector<uint8_t> px(64 * 64 * 4);
    Gl<void (*)(unsigned, unsigned)>("glBindFramebuffer")(0x8CA8, fbo);
    Gl<void (*)(int, int, int, int, unsigned, unsigned, void*)>("glReadPixels")(0, 0, 64, 64, 0x1908, 0x1401, px.data());
    FILE* f = std::fopen(argv[1], "wb");
    CHECK(f != nullptr);
    if (f) {
        std::fprintf(f, "P6\n%d %d\n255\n", 64, 64);
        for (int y = 63; y >= 0; y--)
            for (int x = 0; x < 64; x++) std::fwrite(&px[((size_t)y * 64 + x) * 4], 1, 3, f);
        std::fclose(f);
    }
    // the four texels of the 2x2 texture, tinted (0.5, 1, 0.25): red, green, blue, white quarters
    auto at = [&](int x, int y) { return &px[((size_t)y * 64 + x) * 4]; };
    std::printf("presented: (16,16) %d %d %d  (48,48) %d %d %d\n", at(16, 16)[0], at(16, 16)[1], at(16, 16)[2], at(48, 48)[0],
                at(48, 48)[1], at(48, 48)[2]);
    CHECK(at(48, 48)[0] > 120 && at(48, 48)[0] < 136 && at(48, 48)[1] == 255 && at(48, 48)[2] > 56 && at(48, 48)[2] < 72);

    // HidePicture: at once or softly to black, softly back; the image that is captured is long written
    nvnCommandBufferBeginRecording(&cb);
    for (int k = 0; k < 10; k++) draw(&rt, handle, grey);  // with fewer it is a loading screen
    const uint64_t many = nvnCommandBufferEndRecording(&cb);
    const auto green = [&](bool empty = false) {
        if (!empty) nvnQueueSubmitCommands(&queue, 1, &many);
        nvnQueuePresentTexture(&queue, &window, 0);
        Gl<void (*)(unsigned, unsigned)>("glBindFramebuffer")(0x8CA8, fbo);
        Gl<void (*)(int, int, int, int, unsigned, unsigned, void*)>("glReadPixels")(0, 0, 64, 64, 0x1908, 0x1401, px.data());
        return (int)at(48, 48)[1];
    };
    const auto fades = [&](int to) {  // in steps, and never the other way; how many between black and the picture
        int between = 0, before = green();
        for (int k = 0; k < 200 && before != to; k++) {
            std::this_thread::sleep_for(std::chrono::milliseconds(20));
            const int now = green();
            CHECK(to ? now >= before : now <= before);
            between += now > 0 && now < 255, before = now;
        }
        CHECK(before == to);
        return between;
    };
    CHECK(green() == 255);
    port::nvn::gl::HidePicture(1);
    std::this_thread::sleep_for(std::chrono::milliseconds(5));
    CHECK(green() == 0);  // the image took longer than that
    port::nvn::gl::HidePicture(60);
    CHECK(green() == 0);
    std::this_thread::sleep_for(std::chrono::milliseconds(80));
    for (int k = 0; k < 20; k++) CHECK(green(true) == 255);  // its sign is to be seen, and the way back has not begun
    CHECK(green() < 128);
    CHECK(fades(255) >= 4);
    // KeepPicture: the one before stays, whatever comes, and for the two images that were on their way; then a cut
    port::nvn::gl::KeepPicture(5000), port::nvn::gl::HidePicture(5000);
    for (int k = 0; k < 5; k++) CHECK(green() == 255);
    port::nvn::gl::KeepPicture(0);
    CHECK(green() == 255 && green() == 255 && green() == 0);
    port::nvn::gl::HidePicture(1), std::this_thread::sleep_for(std::chrono::milliseconds(5)), green();
    CHECK(fades(255) >= 4);
    // a journey: the tunnel covers the picture, also a loading screen behind it, and opens again on a real one
    const auto wait = [&](auto until, bool empty) {
        for (int k = 0; k < 2000 && !until(); k++) green(empty), std::this_thread::sleep_for(std::chrono::milliseconds(5));
        return until();
    };
    port::journey::Begin();
    CHECK(green() > 230 && port::journey::Runs());  // it begins with the picture as it is
    CHECK(wait([] { return port::journey::Dark(); }, false));
    CHECK(green() < 230 && at(48, 48)[2] > at(48, 48)[0]);  // blue
    port::journey::Arrive();
    CHECK(!wait([] { return !port::journey::Covers(); }, true) || at(48, 48)[2] > at(48, 48)[0]);
    CHECK(wait([] { return !port::journey::Runs(); }, false));
    CHECK(wait([&] { return at(48, 48)[1] == 255 && at(48, 48)[2] < 72; }, false));  // the light of the edge is gone again
    port::nvn::gl::HidePicture(5000, true);
    CHECK(green() > 0);
    CHECK(fades(0) >= 4);
    std::printf(gFailures ? "FAILED\n" : "all checks passed\n");
    return gFailures ? 1 : 0;
}
