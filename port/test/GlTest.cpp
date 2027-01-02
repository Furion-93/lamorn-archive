// OpenGL backend test: drives NVN through the proc table like the game (device, pools, textures,
// samplers, buffers, a program of two Maxwell shaders, command buffers) on an OpenGL 4.5 context
// without a window (GlContext.h), then reads the render target back.
#define SDL_MAIN_HANDLED  // the test has its own main
#include "nn/fs.h"
#include "nvn/nvn_port.h"
#include "../launcher/OutsideLook.h"
#include "../src/vk/Awake.h"
#include "../src/vk/VkGl.h"
#ifdef MP4PORT_HAS_VULKAN
#include "../src/vk/VkShader.h"
#endif
#include "port/Port.h"
#include "port/Settings.h"
#include "port/ShadersAhead.h"
#include "port/TitleFilm.h"

#include "MaxwellAsm.h"
#include "FeedbackLayout.h"
#include "IntegerUse.h"
#include "ReadBack.h"
#include "StatusBox.h"
#include "../pcmenu/Font.h"
#include "port/Message.h"
#include "port/Screenshot.h"

#include "GlContext.h"

#include <algorithm>
#include <atomic>
#include <condition_variable>
#include <cmath>
#include <ctime>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <functional>
#include <mutex>
#include <random>
#include <set>
#include <string>
#include <tuple>
#include <thread>
#include <vector>
#include <chrono>
#include <thread>

static int gFailures = 0;
#define CHECK(x)                                                              \
    do {                                                                      \
        if (!(x)) {                                                           \
            std::fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); \
            gFailures++;                                                      \
        }                                                                     \
    } while (0)

static uint64_t gOwnLate = 0;  // OwnProgramsLate once all were ready
static void SetEnv(const char* name, const char* value) {
#ifdef _WIN32
    _putenv_s(name, value ? value : "");
#else
    if (value) setenv(name, value, 1);
    else unsetenv(name);
#endif
}

struct alignas(16) Obj {
    uint8_t storage[0x3000];
};
struct CopyRegion {
    int x, y, z, w, h, d;
};
struct BufferRange {
    uint64_t address, size;
};
struct ShaderData {
    uint64_t data;
    const void* control;
};

namespace port::nvn {
bool PoolMemoryMapped(const void* address, size_t size);  // NvnInternal.h
}
using B = uint8_t;
static PFNNVNGENERICFUNCPTRPROC (*gGetProc)(const NVNdevice*, const char*);
template <typename F>
static F P(const char* name) {
    auto p = reinterpret_cast<F>(gGetProc(nullptr, name));
    if (!p) {
        std::fprintf(stderr, "missing %s\n", name);
        gFailures++;
    }
    return p;
}
#define PROC(type, name) static auto name = P<type>(#name)

// Vertex shader: position = generic 0, generic 1 (uv) passed on
static std::vector<uint8_t> VertexShader() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);      // in generic 0
        vs.Set(192 + 4 + c, 1);  // in generic 1
        vs.Set(432 + 4 + c, 1);  // out generic 1
    }
    Program p;
    p.Add(Ald(0, 0x80, 4));
    p.Add(Ast(0, 0x70, 4));
    p.Add(Ald(4, 0x90, 4));
    p.Add(Ast(4, 0x90, 4));
    p.Add(Exit());
    return p.Build(vs.w);
}

// Pixel shader: color = texture(slot 0, uv) * (c[3][0..11] = uniform buffer 0, c[1][0] = the program's own constant)
static std::vector<uint8_t> PixelShader() {
    using namespace enc;
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);
    ps.Set(576, 0xF, 4);
    Program p;
    p.Add(Ipa(4, 0x90));
    p.Add(Ipa(5, 0x94));
    p.Add(Texs(0, 2, 4, 5, 8, 1, 4));  // RGBA -> R0,R1 + R2,R3
    for (int c = 0; c < 4; c++) p.Add(c < 3 ? MovC(8 + c, 3, (uint32_t)c * 4) : MovC(8 + c, 1, 0));
    for (int c = 0; c < 4; c++) p.Add(Fmul(c, c, 8 + c));
    p.Add(Exit());
    return p.Build(ps.w);
}

// Vertex shader 2: position from generic 0, generic 2 = integer color (RGBA8UI) -> I2F / 255 ->
// generic 1
static std::vector<uint8_t> VertexShaderInt() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);      // in generic 0
        vs.Set(192 + 8 + c, 1);  // in generic 2
        vs.Set(432 + 4 + c, 1);  // out generic 1
    }
    Program p;
    p.Add(Ald(0, 0x80, 4));
    p.Add(Ast(0, 0x70, 4));
    p.Add(Ald(4, 0xA0, 4));
    for (int c = 4; c < 8; c++) {
        p.Add(I2f(c, c, false));
        p.Add(FmulI(c, c, 1.0f / 255.0f));
    }
    p.Add(Ast(4, 0x90, 4));
    p.Add(Exit());
    return p.Build(vs.w);
}

// Vertex shader 2b: as 2, but generic 2 arrives as float (scaled formats *_UI2F / *_I2F: hardware USCALED /
// SSCALED converts the integers), so no I2F: generic 1 = generic 2 * scale
static std::vector<uint8_t> VertexShaderScaled(float scale) {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);
        vs.Set(192 + 8 + c, 1);
        vs.Set(432 + 4 + c, 1);
    }
    Program p;
    p.Add(Ald(0, 0x80, 4));
    p.Add(Ast(0, 0x70, 4));
    p.Add(Ald(4, 0xA0, 4));
    for (int c = 4; c < 8; c++) p.Add(FmulI(c, c, scale));
    p.Add(Ast(4, 0x90, 4));
    p.Add(Exit());
    return p.Build(vs.w);
}

// Vertex shader 2c: draw parameters from the driver constant buffer: generic 1.x = (c[0][0x640] base vertex +
// 16 * c[0][0x644] base instance + 64 * c[0][0x648] draw index) / 255
static std::vector<uint8_t> VertexShaderDrawParams() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);
        vs.Set(432 + 4 + c, 1);
    }
    Program p;
    p.Add(Ald(0, 0x80, 4));
    p.Add(Ast(0, 0x70, 4));
    p.Add(MovC(4, 0, 0x640));
    p.Add(MovC(5, 0, 0x644));
    p.Add(MovC(6, 0, 0x648));
    p.Add(Iscadd(4, 5, 4, 4));
    p.Add(Iscadd(4, 6, 4, 6));
    p.Add(I2f(4, 4, true));
    p.Add(FmulI(4, 4, 1.0f / 255.0f));
    for (int c = 5; c < 8; c++) p.Add(Mov32I(c, 0));
    p.Add(Ast(4, 0x90, 4));
    p.Add(Exit());
    return p.Build(vs.w);
}

// Vertex shader 3: VertexShader writing viewport index 1 (attribute 0x68: GL_ARB_shader_viewport_layer_array)
static std::vector<uint8_t> VertexShaderViewport1() {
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
    p.Add(Mov32I(8, 1));
    p.Add(Ast(8, 0x68, 1));
    p.Add(Exit());
    return p.Build(vs.w);
}

static bool HasGlExtension(const char* name) {
    auto getIntegerv = reinterpret_cast<void (*)(unsigned, int*)>(GlProc("glGetIntegerv"));
    auto getStringi = reinterpret_cast<const unsigned char* (*)(unsigned, unsigned)>(GlProc("glGetStringi"));
    int n = 0;
    getIntegerv(0x821D /*NUM_EXTENSIONS*/, &n);
    for (int i = 0; i < n; i++)
        if (!std::strcmp(reinterpret_cast<const char*>(getStringi(0x1F03 /*EXTENSIONS*/, (unsigned)i)), name)) return true;
    return false;
}

// Pixel shader 2: r = generic 1.x, g = gl_FragCoord.y / 64 (NVN's y), b = 0, a = 1
static std::vector<uint8_t> PixelShaderFragY() {
    using namespace enc;
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);
    ps.Set(576, 0xF, 4);
    Program p;
    p.Add(Ipa(0, 0x90));
    p.Add(Ipa(1, 0x74));
    p.Add(FmulI(1, 1, 1.0f / 64.0f));
    p.Add(Mov32I(2, 0));
    p.Add(Mov32I(3, 0x3F800000));
    p.Add(Exit());
    return p.Build(ps.w);
}

// Compute shader: storage buffer 0 (address from the descriptor in c[0][0x110]) gets
// m[group] = group * 3 + 1; storage buffer 1 (c[0][0x120]) holds a counter incremented atomically
static std::vector<uint8_t> ComputeShader() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0x110));          // storage buffer 0 address (low word)
    p.Add(S2r(1, 0x25));               // group id
    p.Add(ShlI(2, 1, 2));
    p.Add(Iadd(3, 0, 2, false, false));
    p.Add(Mov32I(4, 3));
    p.Add(Xmad(5, 1, 4, RZ, false, false, false, false, 0));
    p.Add(IaddI(5, 5, 1));             // group * 3 + 1
    p.Add(St(5, 3, 0));
    p.Add(MovC(6, 0, 0x120));          // storage buffer 1
    p.Add(Mov32I(7, 1));
    p.Add(Atom(RZ, 6, 0, 7, 0, 0));    // counter += 1
    p.Add(Exit());
    return p.Build();
}

// Compute shader for the write-back test: storage buffer 0 (c[0][0x110]) word g = storage buffer 1
// (c[0][0x120]) word g + 100, for the 4 groups; buffer 1 is only read
static std::vector<uint8_t> ComputeShaderCopy() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0x110));
    p.Add(MovC(6, 0, 0x120));
    p.Add(S2r(1, 0x25));
    p.Add(ShlI(2, 1, 2));
    p.Add(Iadd(3, 0, 2, false, false));
    p.Add(Iadd(7, 6, 2, false, false));
    p.Add(Ld(5, 7, 0));
    p.Add(IaddI(5, 5, 100));
    p.Add(St(5, 3, 0));
    p.Add(Exit());
    return p.Build();
}

// Compute shader reading constant buffer 2 as data: storage buffer 0 gets c[2][0x20], c[2][0x24] (texture slot 0
// handle), c[2][0x38] (texture slot 3, low word) and c[2][0x120] (image slot 0, low word)
static std::vector<uint8_t> ComputeShaderHandles() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0x110));
    const uint32_t offs[4] = {0x20, 0x24, 0x38, 0x120};
    for (int i = 0; i < 4; i++) {
        p.Add(MovC(1, 2, offs[i]));
        p.Add(St(1, 0, 4 * i));
    }
    p.Add(Exit());
    return p.Build();
}

// Pixel shader: color = (float 0 and the one at 0x1FFF00 of storage buffer 0, float 1 of storage buffer 1, 1) as r, b, g, a
static std::vector<uint8_t> PixelShaderStorage() {
    using namespace enc;
    SphBuilder ps(2, 5);
    ps.Set(576, 0xF, 4);
    Program p;
    p.Add(MovC(4, 0, 0x510));
    p.Add(MovC(5, 0, 0x520));
    p.Add(Ld(0, 4, 0));
    p.Add(Ld(1, 5, 4));
    p.Add(Ld(2, 4, 0x1FFF00));
    p.Add(Mov32I(3, 0x3F800000));
    p.Add(Exit());
    return p.Build(ps.w);
}

// Pixel shader for the uniform benchmark: color = (sum of c[3..11][0], 0, 0, 1)
static std::vector<uint8_t> PixelShaderNineBanks() {
    using namespace enc;
    SphBuilder ps(2, 5);
    ps.Set(576, 0xF, 4);
    Program p;
    p.Add(MovC(0, 3, 0));
    for (int b = 4; b < 12; b++) {
        p.Add(MovC(4, b, 0));
        p.Add(Fadd(0, 0, 4));
    }
    p.Add(Mov32I(1, 0));
    p.Add(Mov32I(2, 0));
    p.Add(Mov32I(3, 0x3F800000));
    p.Add(Exit());
    return p.Build(ps.w);
}

// Level-like vertex shader: 4 attributes (generic 0 = position, 1..3 summed into output generic 1)
static std::vector<uint8_t> VertexShaderFourAttribs() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int g = 0; g < 4; g++)
        for (int c = 0; c < 4; c++) vs.Set(192 + 4 * g + c, 1);
    for (int c = 0; c < 4; c++) vs.Set(432 + 4 + c, 1);
    Program p;
    p.Add(Ald(0, 0x80, 4));
    p.Add(Ast(0, 0x70, 4));
    p.Add(Ald(4, 0x90, 4));
    p.Add(Ald(8, 0xA0, 4));
    p.Add(Ald(12, 0xB0, 4));
    for (int c = 0; c < 4; c++) {
        p.Add(Fadd(4 + c, 4 + c, 8 + c));
        p.Add(Fadd(4 + c, 4 + c, 12 + c));
    }
    p.Add(Ast(4, 0x90, 4));
    p.Add(Exit());
    return p.Build(vs.w);
}

// Level-like pixel shader: 8 textures (slots 0..7) at generic 1.xy, scaled by c[3..11][0]
static std::vector<uint8_t> PixelShaderEightTextures() {
    using namespace enc;
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);
    ps.Set(576, 0xF, 4);
    Program p;
    p.Add(Ipa(20, 0x90));
    p.Add(Ipa(21, 0x94));
    for (int c = 0; c < 4; c++) p.Add(Mov32I(c, 0));
    for (int t = 0; t < 8; t++) {
        p.Add(Texs(8, 10, 20, 21, 8 + 2 * (uint32_t)t, 1, 4));  // RGBA -> R8,R9 + R10,R11
        for (int c = 0; c < 4; c++) p.Add(Fadd(c, c, 8 + c));
    }
    p.Add(MovC(12, 3, 0));
    for (int b = 4; b < 12; b++) {
        p.Add(MovC(13, b, 0));
        p.Add(Fadd(12, 12, 13));
    }
    for (int c = 0; c < 3; c++) p.Add(Fmul(c, c, 12));
    p.Add(Mov32I(3, 0x3F800000));
    p.Add(Exit());
    return p.Build(ps.w);
}

// What a first draw will bind, from the shader's own code (src/nvn/IntegerUse.h)
static void TestIntegerUse() {
    port::shader::Translation t;
    t.ok = true, t.stage = port::shader::Stage::Vertex;
    for (const char* name : {"vs_tex8", "vs_tex10", "vs_tex12"}) {
        port::shader::TextureBinding b{};
        b.name = name, b.shadow = !std::strcmp(name, "vs_tex12");
        t.textures.push_back(b);
    }
    t.glsl = R"(uint UA(float x) { return floatBitsToUint(x); }
void main() {
    r0 = UA(in_attr6.x);
    // 0008: r0 is an index
    r1 = F(UA(in_attr0.x));
    r2 = UA(in_attr5.w);
    r3 = F(UA(in_attr4.x));
    r10 = (r0 << 4u);
    if (p0) r1 = r1 * 2.0;
    r4 = F(r2) + 1.0;
    r5 = (U(r3) & 0xFFu);
    r6 = UA(in_attr7.x);
    r6 = 0u;
    { vec4 t = texelFetch(vs_tex8, ivec2(int(U(r1)), 0), 0);
    r7 = F(UA(t.x));
    }
    r8 = (U(r7) >> 3u);
    { vec4 t = texture(vs_tex10, vec2(r1, r3));
    r7 = F(UA(t.x));
    r17 = F(UA(t.y));
    }
    r9 = r7 + r17;
    { vec4 t = texelFetch(vs_tex12, ivec2(0, 0), 0);
    r10 = UA(t.x);
    }
    r11 = r10 + 1u;
}
)";
    const port::nvn::IntegerUse use = port::nvn::FindIntegers(t);
    CHECK(use.inputs == (1u << 12 | 1u << 8));  // 5: a number in a uint register; 7: never used
    CHECK(use.textures == 1);                   // the third one is compared with a depth
    t.stage = port::shader::Stage::Fragment;    // its inputs come from the vertex shader
    CHECK(port::nvn::FindIntegers(t).inputs == 0);
}

// pixel shader inputs the vertex stage does not write become constants: NVIDIA refuses such a link
static void TestMissingInputs() {
    const std::string vs = "layout(location = 0) out vec4 out_attr0;\nlayout(location = 2) flat out vec4 out_attr2;\n";
    const std::string fs = "layout(location = 0) in vec4 in_attr0;\nlayout(location = 1) in vec4 in_attr1;\n"
                           "layout(location = 2) flat in vec4 in_attr2;\nlayout(location = 3) flat in uvec2 in_attr3;\n"
                           "void main() {}\n";
    const std::string out = port::nvn::gl::PatchMissingInputs(fs, vs);
    CHECK(out.find("layout(location = 0) in vec4 in_attr0;") != std::string::npos);
    CHECK(out.find("layout(location = 2) flat in vec4 in_attr2;") != std::string::npos);
    CHECK(out.find("const vec4 in_attr1 = vec4(0.0, 0.0, 0.0, 1.0);") != std::string::npos);
    CHECK(out.find("const uvec2 in_attr3 = uvec2(0u);") != std::string::npos);
    CHECK(out.find("void main() {}") != std::string::npos);
    // single components: undefined where the stage before leaves them out (Intel: black ground)
    const std::string some = "layout(location = 6) out vec4 out_attr6;\nlayout(location = 7) out vec4 out_attr7;\nlayout(location = 8) out vec4 out_attr8;\nlayout(location = 16) out vec4 out_attr16;\n"
                             "void main() {\n    out_attr6.y = F(r1);\n    out_attr6.z = F(r2);\n    out_attr7 = in_attr7[i];\n    out_attr16.x = F(r3);\n}\n";
    const std::string reads = "layout(location = 6) flat in vec4 in_attr6;\nlayout(location = 7) in vec4 in_attr7;\nlayout(location = 8) in vec4 in_attr8;\nlayout(location = 16) in vec4 in_attr16;\n"
                              "void main() {\n    r0 = U(in_attr6.x);\n    r1 = U(in_attr6.y);\n    r2 = U(in_attr6.w);\n    r3 = U(in_attr7.x);\n    r4 = U(in_attr16.x);\n    r5 = U(in_attr16.y);\n}\n";
    const std::string whole = port::nvn::gl::PatchMissingInputs(reads, some);
    CHECK(whole.find("r0 = U(0.0);") != std::string::npos);
    CHECK(whole.find("r1 = U(in_attr6.y);") != std::string::npos);
    CHECK(whole.find("r2 = U(1.0);") != std::string::npos);
    CHECK(whole.find("r3 = U(in_attr7.x);") != std::string::npos);
    CHECK(whole.find("r4 = U(in_attr16.x);") != std::string::npos);
    CHECK(whole.find("r5 = U(0.0);") != std::string::npos);
    CHECK(whole.find("layout(location = 6) flat in vec4 in_attr6;") != std::string::npos);
}

// CPU time of the calling thread (wall time where that clock does not exist)
static double ThreadCpuMs() {
#ifdef CLOCK_THREAD_CPUTIME_ID
    timespec t;
    clock_gettime(CLOCK_THREAD_CPUTIME_ID, &t);
    return (double)t.tv_sec * 1e3 + (double)t.tv_nsec / 1e6;
#else
    return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count();
#endif
}
// MP4_TEST_FRAMES=<n>: more frames for a benchmark run of the level frames
static int LevelFrames() {
    const char* v = std::getenv("MP4_TEST_FRAMES");
    return v ? std::max(1, std::atoi(v)) : 3;
}

static bool gProgramCache = false;  // driver has program binary formats (set in main)
static std::filesystem::path gCacheDir;  // config.shaderCachePath of the test
static bool gKeepCache = false;  // MP4_TEST_CACHE_DIR: caches of earlier runs are used and kept (CacheReuse.cmake)

// Memory layout of the uncompressed color formats, from deko3d's maxwell/format_traits.inc (what NVN's texture
// headers hold): bits of the fields from bit 0 up, their type and what x, y, z, w read (field 0..3, '0' or '1').
struct TexelFormat {
    int nvn;
    int bits[4];
    char type;  // u unorm, s snorm, U uint, S sint, f float, r unorm with sRGB rgb
    const char* swizzle;
};
static const TexelFormat kTexelFormats[] = {
    {0x01, {8}, 'u', "0zzo"},              {0x02, {8}, 's', "0zzo"},              {0x03, {8}, 'U', "0zzo"},
    {0x04, {8}, 'S', "0zzo"},              {0x05, {16}, 'f', "0zzo"},             {0x06, {16}, 'u', "0zzo"},
    {0x07, {16}, 's', "0zzo"},             {0x08, {16}, 'U', "0zzo"},             {0x09, {16}, 'S', "0zzo"},
    {0x0A, {32}, 'f', "0zzo"},             {0x0B, {32}, 'U', "0zzo"},             {0x0C, {32}, 'S', "0zzo"},
    {0x0D, {8, 8}, 'u', "01zo"},           {0x0E, {8, 8}, 's', "01zo"},           {0x0F, {8, 8}, 'U', "01zo"},
    {0x10, {8, 8}, 'S', "01zo"},           {0x11, {16, 16}, 'f', "01zo"},         {0x12, {16, 16}, 'u', "01zo"},
    {0x13, {16, 16}, 's', "01zo"},         {0x14, {16, 16}, 'U', "01zo"},         {0x15, {16, 16}, 'S', "01zo"},
    {0x16, {32, 32}, 'f', "01zo"},         {0x17, {32, 32}, 'U', "01zo"},         {0x18, {32, 32}, 'S', "01zo"},
    {0x22, {32, 32, 32}, 'f', "012o"},     {0x23, {32, 32, 32}, 'U', "012o"},     {0x24, {32, 32, 32}, 'S', "012o"},
    {0x25, {8, 8, 8, 8}, 'u', "0123"},     {0x26, {8, 8, 8, 8}, 's', "0123"},     {0x27, {8, 8, 8, 8}, 'U', "0123"},
    {0x28, {8, 8, 8, 8}, 'S', "0123"},     {0x29, {16, 16, 16, 16}, 'f', "0123"}, {0x2A, {16, 16, 16, 16}, 'u', "0123"},
    {0x2B, {16, 16, 16, 16}, 's', "0123"}, {0x2C, {16, 16, 16, 16}, 'U', "0123"}, {0x2D, {16, 16, 16, 16}, 'S', "0123"},
    {0x2E, {32, 32, 32, 32}, 'f', "0123"}, {0x2F, {32, 32, 32, 32}, 'U', "0123"}, {0x30, {32, 32, 32, 32}, 'S', "0123"},
    {0x37, {8, 8, 8, 8}, 'r', "012o"},     {0x38, {8, 8, 8, 8}, 'r', "0123"},     {0x39, {4, 4, 4, 4}, 'u', "0123"},
    {0x3A, {5, 5, 5, 1}, 'u', "012o"},     {0x3B, {5, 5, 5, 1}, 'u', "0123"},     {0x3C, {5, 6, 5}, 'u', "012o"},
    {0x3D, {10, 10, 10, 2}, 'u', "0123"},  {0x3E, {10, 10, 10, 2}, 'U', "0123"},
    {0x51, {8, 8, 8, 8}, 'u', "012o"},     {0x52, {8, 8, 8, 8}, 's', "012o"},     {0x53, {8, 8, 8, 8}, 'U', "012o"},
    {0x54, {8, 8, 8, 8}, 'S', "012o"},     {0x55, {16, 16, 16, 16}, 'f', "012o"}, {0x56, {16, 16, 16, 16}, 'u', "012o"},
    {0x57, {16, 16, 16, 16}, 's', "012o"}, {0x58, {16, 16, 16, 16}, 'U', "012o"}, {0x59, {16, 16, 16, 16}, 'S', "012o"},
    {0x5A, {32, 32, 32, 32}, 'f', "012o"}, {0x5B, {32, 32, 32, 32}, 'U', "012o"}, {0x5C, {32, 32, 32, 32}, 'S', "012o"},
    {0x95, {5, 6, 5}, 'u', "210o"},        {0x96, {5, 5, 5, 1}, 'u', "210o"},     {0x97, {5, 5, 5, 1}, 'u', "2103"},
    {0x98, {1, 5, 5, 5}, 'u', "3210"},     {0x99, {8, 8, 8, 8}, 'u', "210o"},     {0x9A, {8, 8, 8, 8}, 'u', "2103"},
    {0x9B, {8, 8, 8, 8}, 'r', "210o"},     {0x9C, {8, 8, 8, 8}, 'r', "2103"},
};

static float HalfToFloat(uint32_t h) {  // normal numbers only
    return ((h & 0x8000) ? -1.0f : 1.0f) * std::ldexp(1.0f + (float)(h & 0x3FF) / 1024.0f, (int)((h >> 10) & 31) - 15);
}

// A texel with a different value in every field, and the register bits x, y, z, w a texture instruction returns
static size_t MakeTexel(const TexelFormat& f, uint8_t out[16], uint32_t expect[4]) {
    uint32_t field[4] = {}, value[4] = {};
    int total = 0;
    std::memset(out, 0, 16);
    for (int i = 0; i < 4 && f.bits[i]; i++) {
        const int n = f.bits[i];
        const uint32_t max = n == 32 ? 0xFFFFFFFFu : (1u << n) - 1;
        const bool alpha = std::strchr(f.swizzle, '0' + i) == f.swizzle + 3;
        if (f.type == 'f') field[i] = n == 16 ? 0x3800u + 0x111u * (uint32_t)i : enc::Bits(0.3f + (float)i);
        else field[i] = (uint32_t)((0x9E3779B1ull * (uint64_t)(i + 3) >> 5) & max);
        if (n == 1) field[i] = 0;  // the alpha bit: not what an ignored alpha reads
        const uint32_t v = field[i];
        const int32_t sv = n == 32 ? (int32_t)v : (int32_t)(v << (32 - n)) >> (32 - n);
        float x = 0;
        switch (f.type) {
        case 'u': x = (float)v / (float)max; break;
        case 's': x = std::max(-1.0f, (float)sv / (float)(max >> 1)); break;
        case 'r':
            x = (float)v / 255.0f;
            if (!alpha) x = x <= 0.04045f ? x / 12.92f : std::pow((x + 0.055f) / 1.055f, 2.4f);
            break;
        case 'f': x = n == 16 ? HalfToFloat(v) : 0.3f + (float)i; break;
        }
        value[i] = f.type == 'U' ? v : f.type == 'S' ? (uint32_t)sv : enc::Bits(x);
        for (int b = 0; b < n; b++)
            if (v >> b & 1) out[(total + b) / 8] |= (uint8_t)(1u << ((total + b) % 8));
        total += n;
    }
    for (int c = 0; c < 4; c++) {
        const char s = f.swizzle[c];
        if (s == 'z') expect[c] = 0;
        else if (s == 'o') expect[c] = f.type == 'U' || f.type == 'S' ? 1u : enc::Bits(1.0f);
        else expect[c] = value[s - '0'];
    }
    return (size_t)total / 8;
}

static bool SameTexel(bool integer, const uint32_t got[4], const uint32_t want[4]) {
    for (int c = 0; c < 4; c++) {
        float a, b;
        std::memcpy(&a, &got[c], 4);
        std::memcpy(&b, &want[c], 4);
        if (integer ? got[c] != want[c] : !(std::fabs(a - b) <= 0.003f)) return false;
    }
    return true;
}

static void Run() {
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
    PROC(void (*)(void*, const void*), nvnTextureBuilderSetPackagedTextureData);
    PROC(void (*)(void*), nvnTextureViewSetDefaults);
    PROC(void (*)(void*, int, int, int, int), nvnTextureViewSetSwizzle);
    PROC(void (*)(void*, int, int, int), nvnCommandBufferDrawArrays);
    PROC(void (*)(void*, int, int, uint64_t, uint64_t), nvnCommandBufferDrawElementsIndirect);
    PROC(void (*)(void*, int, uint64_t), nvnCommandBufferDrawArraysIndirect);
    PROC(void (*)(void*, int, uint64_t, uint64_t, int, ptrdiff_t), nvnCommandBufferMultiDrawArraysIndirectCount);
    PROC(void (*)(void*, int, int, uint64_t, size_t), nvnCommandBufferBindStorageBuffer);
    PROC(void (*)(void*, int), nvnTextureBuilderSetSamples);
    PROC(void (*)(void*, const void*, const void*), nvnCommandBufferDownsample);
    PROC(void (*)(void*), nvnMultisampleStateSetDefaults);
    PROC(void (*)(void*, int), nvnMultisampleStateSetSamples);
    PROC(void (*)(void*, const void*), nvnCommandBufferBindMultisampleState);
    PROC(void (*)(void*, int), nvnCommandBufferResetCounter);
    PROC(void (*)(void*, int, uint64_t), nvnCommandBufferReportCounter);
    PROC(void (*)(void*, uint64_t), nvnCommandBufferDispatchComputeIndirect);
    PROC(B (*)(void*, void*), nvnTextureInitialize);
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
    PROC(B (*)(void*, int, const ShaderData*), nvnProgramSetShaders);
    PROC(void (*)(void*, void*), nvnQueueBuilderSetDevice);
    PROC(void (*)(void*), nvnQueueBuilderSetDefaults);
    PROC(B (*)(void*, void*), nvnQueueInitialize);
    PROC(void (*)(void*, int, const uint64_t*), nvnQueueSubmitCommands);
    PROC(B (*)(void*, void*), nvnCommandBufferInitialize);
    PROC(void (*)(void*, void*, ptrdiff_t, size_t), nvnCommandBufferAddCommandMemory);
    PROC(void (*)(void*), nvnCommandBufferBeginRecording);
    PROC(uint64_t (*)(void*), nvnCommandBufferEndRecording);
    PROC(void (*)(void*, int, void* const*, void* const*, void*, void*), nvnCommandBufferSetRenderTargets);
    PROC(void (*)(void*, int, const float*, int), nvnCommandBufferClearColor);
    PROC(void (*)(void*, int, const uint32_t*, int), nvnCommandBufferClearColorui);
    PROC(void (*)(void*, float, B, int, int), nvnCommandBufferClearDepthStencil);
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
    PROC(void (*)(void*, const void*), nvnCommandBufferBindDepthStencilState);
    PROC(void (*)(void*, const void*), nvnCommandBufferBindColorState);
    PROC(void (*)(void*, const void*), nvnCommandBufferBindBlendState);
    PROC(void (*)(void*, int, int, int, uint64_t), nvnCommandBufferDrawElements);
    PROC(void (*)(void*), nvnVertexAttribStateSetDefaults);
    PROC(void (*)(void*, int, ptrdiff_t), nvnVertexAttribStateSetFormat);
    PROC(void (*)(void*, int), nvnVertexAttribStateSetStreamIndex);
    PROC(void (*)(void*), nvnVertexStreamStateSetDefaults);
    PROC(void (*)(void*, ptrdiff_t), nvnVertexStreamStateSetStride);
    PROC(void (*)(void*), nvnDepthStencilStateSetDefaults);
    PROC(void (*)(void*, B), nvnDepthStencilStateSetDepthTestEnable);
    PROC(void (*)(void*, int), nvnDepthStencilStateSetDepthFunc);
    PROC(void (*)(void*), nvnColorStateSetDefaults);
    PROC(void (*)(void*, int, B), nvnColorStateSetBlendEnable);
    PROC(void (*)(void*), nvnBlendStateSetDefaults);
    PROC(void (*)(void*, int, int, int, int), nvnBlendStateSetBlendFunc);
    PROC(void (*)(void*, int, int), nvnBlendStateSetBlendEquation);
    PROC(void (*)(void*, const float*), nvnCommandBufferSetBlendColor);
    PROC(void (*)(void*, int), nvnColorStateSetAlphaTest);
    PROC(void (*)(void*, float), nvnCommandBufferSetAlphaRef);

    static Obj device, builder, rtPool, bufPool, rt, depth, tex, astc, texPool, smpPool, sampler, program, queue, cb, cmdPool;
    static Obj attribs[2], stream, dss, color, blend;
    nvnDeviceBuilderSetDefaults(&builder);
    CHECK(nvnDeviceInitialize(&device, &builder));

    // memory: textures in one pool, buffers + shader code + command memory in another
    static std::vector<uint8_t> texMem(12 << 20), bufMem(1 << 20), cmdMem(1 << 16);
    auto pool = [&](Obj* p, std::vector<uint8_t>& mem) {
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetStorage(&builder, mem.data(), mem.size());
        CHECK(nvnMemoryPoolInitialize(p, &builder));
    };
    pool(&rtPool, texMem);
    pool(&bufPool, bufMem);
    pool(&cmdPool, cmdMem);

    size_t texOffset = 0;
    auto texture = [&](Obj* t, int w, int h, int format, const void* packaged = nullptr, int samples = 0) {
        nvnTextureBuilderSetDefaults(&builder);
        if (packaged) nvnTextureBuilderSetPackagedTextureData(&builder, packaged);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, samples > 1 ? 5 /*2D multisample*/ : 1);
        nvnTextureBuilderSetSamples(&builder, samples);
        nvnTextureBuilderSetSize2D(&builder, w, h);
        nvnTextureBuilderSetFormat(&builder, format);
        nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
        texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
        CHECK(nvnTextureInitialize(t, &builder));
    };
    texture(&rt, 64, 64, 0x25);     // RGBA8 render target
    texture(&depth, 64, 64, 0x35);  // depth24 stencil8
    texture(&tex, 2, 2, 0x25);      // sampled: left column red, right column green
    const uint32_t texels[4] = {0xFF0000FFu, 0xFF00FF00u, 0xFF0000FFu, 0xFF00FF00u};
    CopyRegion all{0, 0, 0, 2, 2, 1};
    nvnTextureWriteTexels(&tex, nullptr, &all, texels);

    // texture / sampler pools (descriptor memory in the buffer pool)
    CHECK(nvnTexturePoolInitialize(&texPool, &bufPool, 0x10000, 512));
    CHECK(nvnSamplerPoolInitialize(&smpPool, &bufPool, 0x20000, 512));
    nvnTexturePoolRegisterTexture(&texPool, 300, &tex, nullptr);
    nvnSamplerBuilderSetDefaults(&builder);
    nvnSamplerBuilderSetDevice(&builder, &device);
    nvnSamplerBuilderSetMinMagFilter(&builder, 0, 0);  // nearest
    CHECK(nvnSamplerInitialize(&sampler, &builder));
    nvnSamplerPoolRegisterSampler(&smpPool, 300, &sampler);
    uint64_t handle = nvnDeviceGetTextureHandle(&device, 300, 300);

    // buffers: quad covering the upper half of the screen (y 0..1), uv 0..1, uniform color
    uint64_t base = nvnMemoryPoolGetBufferAddress(&bufPool);
    float* verts = reinterpret_cast<float*>(bufMem.data());
    const float quad[16] = {-1, 0, 0, 0, 1, 0, 1, 0, 1, 1, 1, 1, -1, 1, 0, 1};
    std::memcpy(verts, quad, sizeof(quad));
    uint16_t* indices = reinterpret_cast<uint16_t*>(bufMem.data() + 0x100);
    const uint16_t idx[6] = {0, 1, 2, 0, 2, 3};
    std::memcpy(indices, idx, sizeof(idx));
    float* ubo = reinterpret_cast<float*>(bufMem.data() + 0x200);
    const float tint[4] = {1.0f, 128.0f / 255.0f, 1.0f, 0.0f};  // .5 exactly rounds differently per driver
    std::memcpy(ubo, tint, sizeof(tint));

    // program: the shaders live in the buffer pool like the game's code
    std::vector<uint8_t> vs = VertexShader(), fs = PixelShader();
    std::memcpy(bufMem.data() + 0x1000, vs.data(), vs.size());
    std::memcpy(bufMem.data() + 0x3000, fs.data(), fs.size());
    // control section of the pixel shader: 4 bytes of constants at 0x1000 of its data
    static uint8_t control[0x800];
    const uint32_t layout[2] = {4, 0x1000};
    std::memcpy(control + 0x6FC, layout, sizeof(layout));
    const float alpha = 1.0f;
    std::memcpy(bufMem.data() + 0x4000, &alpha, sizeof(alpha));
    ShaderData stages[2] = {{base + 0x1000, nullptr}, {base + 0x3000, control}};
    CHECK(nvnProgramInitialize(&program, &device));
    CHECK(nvnProgramSetShaders(&program, 2, stages));
    const auto* shaders = port::nvn::GetProgramShaders(reinterpret_cast<const NVNprogram*>(&program));
    CHECK(shaders && shaders->size() == 2 && (*shaders)[0].ok && (*shaders)[1].ok);

    // vertex format: attribute 0 = RG32F position, attribute 1 = RG32F uv, stream 0 stride 16
    nvnVertexAttribStateSetDefaults(&attribs[0]);
    nvnVertexAttribStateSetFormat(&attribs[0], 0x16, 0);
    nvnVertexAttribStateSetStreamIndex(&attribs[0], 0);
    nvnVertexAttribStateSetDefaults(&attribs[1]);
    nvnVertexAttribStateSetFormat(&attribs[1], 0x16, 8);
    nvnVertexAttribStateSetStreamIndex(&attribs[1], 0);
    nvnVertexStreamStateSetDefaults(&stream);
    nvnVertexStreamStateSetStride(&stream, 16);
    uint8_t attribData[8];
    std::memcpy(attribData, &attribs[0], 4);
    std::memcpy(attribData + 4, &attribs[1], 4);

    nvnDepthStencilStateSetDefaults(&dss);
    nvnDepthStencilStateSetDepthTestEnable(&dss, 1);
    nvnDepthStencilStateSetDepthFunc(&dss, 4);  // LEQUAL
    nvnColorStateSetDefaults(&color);
    nvnColorStateSetBlendEnable(&color, 0, 0);
    nvnBlendStateSetDefaults(&blend);

    nvnQueueBuilderSetDevice(&builder, &device);
    nvnQueueBuilderSetDefaults(&builder);
    CHECK(nvnQueueInitialize(&queue, &builder));
    CHECK(nvnCommandBufferInitialize(&cb, &device));
    nvnCommandBufferAddCommandMemory(&cb, &cmdPool, 0, cmdMem.size());

    nvnCommandBufferBeginRecording(&cb);
    void* colors[1] = {&rt};
    nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
    const float blue[4] = {0, 0, 1, 1};
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    // scissored clear of the lower-left 8x8 corner (window origin lower left)
    nvnCommandBufferSetScissor(&cb, 0, 0, 8, 8);
    const float white[4] = {1, 1, 1, 1};
    nvnCommandBufferClearColor(&cb, 0, white, 0xF);
    nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
    nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
    nvnCommandBufferBindProgram(&cb, &program, 3);
    nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
    nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
    nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
    nvnCommandBufferBindUniformBuffer(&cb, 1, 0, base + 0x200, 256);
    nvnCommandBufferSetTexturePool(&cb, &texPool);
    nvnCommandBufferSetSamplerPool(&cb, &smpPool);
    nvnCommandBufferBindTexture(&cb, 1, 0, handle);
    nvnCommandBufferBindDepthStencilState(&cb, &dss);
    nvnCommandBufferBindColorState(&cb, &color);
    nvnCommandBufferBindBlendState(&cb, &blend);
    nvnCommandBufferDrawElements(&cb, 4 /*triangles*/, 1 /*u16*/, 6, base + 0x100);
    uint64_t cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);

    CHECK(port::nvn::gl::DrawCount() == 1);

    // read back (GL -> pool memory -> caller)
    std::vector<uint32_t> px(64 * 64);
    CopyRegion full{0, 0, 0, 64, 64, 1};
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    // row 0 = top of the image: with the lower left window origin memory row 0 is the bottom
    auto at = [&](int x, int row) { return px[(size_t)(63 - row) * 64 + (size_t)x]; };
    std::printf("top-left %08X top-right %08X bottom-mid %08X bottom-left corner %08X\n", at(4, 4), at(60, 4), at(32, 48),
                at(2, 62));
    CHECK(at(4, 4) == 0xFF0000FFu);    // red texel * (1, .5, 1, 1)
    CHECK(at(60, 4) == 0xFF008000u);   // green texel * .5 in g
    CHECK(at(32, 48) == 0xFFFF0000u);  // lower half: clear blue
    CHECK(at(2, 62) == 0xFFFFFFFFu);   // scissored white clear, lower-left corner
    CHECK(at(20, 62) == 0xFFFF0000u);  // outside the scissor

    // Translation cache: the same shaders again come from memory with the same GLSL; after ForgetTranslations
    // from <cache>/glsl; a damaged file is translated again
    if (!(std::getenv("MP4_GLSLCACHE") && std::strcmp(std::getenv("MP4_GLSLCACHE"), "0") == 0)) {
        auto glslOf = [](const Obj* p) {
            std::string s;
            for (const auto& t : *port::nvn::GetProgramShaders(reinterpret_cast<const NVNprogram*>(p))) s += t.glsl;
            return s;
        };
        uint64_t hits = port::nvn::TranslationCacheHits();
        static Obj again, fromDisk, damaged;
        CHECK(nvnProgramInitialize(&again, &device) && nvnProgramSetShaders(&again, 2, stages));
        CHECK(port::nvn::TranslationCacheHits() == hits + 2 && glslOf(&again) == glslOf(&program));
        port::nvn::ForgetTranslations();
        CHECK(nvnProgramInitialize(&fromDisk, &device) && nvnProgramSetShaders(&fromDisk, 2, stages));
        CHECK(port::nvn::TranslationCacheHits() == hits + 4 && glslOf(&fromDisk) == glslOf(&program));
        if (!gKeepCache) port::nvn::ForgetTranslations();
        if (!gKeepCache) for (const auto& e : std::filesystem::directory_iterator(gCacheDir / "glsl")) {
            std::FILE* f = std::fopen(e.path().string().c_str(), "r+b");
            if (!f) continue;
            std::fseek(f, 0, SEEK_END);
            long n = std::ftell(f);
            std::fseek(f, n / 2, SEEK_SET);
            const char junk[16] = {'\x7f', '\x7f', '\x7f', '\x7f', '\x7f', '\x7f', '\x7f', '\x7f'};
            std::fwrite(junk, 1, sizeof(junk), f);
            std::fclose(f);
        }
        CHECK(nvnProgramInitialize(&damaged, &device) && nvnProgramSetShaders(&damaged, 2, stages));
        std::printf("translation cache: %llu hits (2 memory, 2 disk, damaged file %s)\n",
                    (unsigned long long)(port::nvn::TranslationCacheHits() - hits),
                    port::nvn::TranslationCacheHits() == hits + 4 ? "translated again" : "used");
        CHECK(port::nvn::TranslationCacheHits() == hits + (gKeepCache ? 6 : 4));
        CHECK(glslOf(&damaged) == glslOf(&program));
    }

    // Program binary cache: the first link stored the program; a second program object with the same
    // shaders comes from the cache and draws the same picture
    if (gProgramCache) {
        std::printf("program cache: %llu stored, %llu hits\n", (unsigned long long)port::nvn::gl::ProgramCacheStores(),
                    (unsigned long long)port::nvn::gl::ProgramCacheHits());
        CHECK(port::nvn::gl::ProgramCacheStores() == 1 && port::nvn::gl::ProgramCacheHits() == 0);
        static Obj cached;
        CHECK(nvnProgramInitialize(&cached, &device));
        CHECK(nvnProgramSetShaders(&cached, 2, stages));
        std::vector<uint32_t> before = px;
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
        nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
        nvnCommandBufferSetScissor(&cb, 0, 0, 8, 8);
        nvnCommandBufferClearColor(&cb, 0, white, 0xF);
        nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
        nvnCommandBufferBindProgram(&cb, &cached, 3);
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
        nvnCommandBufferBindProgram(&cb, &program, 3);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        std::printf("program cache: %llu hits, %llu stored after the second program\n", (unsigned long long)port::nvn::gl::ProgramCacheHits(), (unsigned long long)port::nvn::gl::ProgramCacheStores());
        CHECK(port::nvn::gl::ProgramCacheHits() == 1);
        CHECK(px == before);
        CHECK(port::nvn::gl::DrawCount() == 2);

        // a blob the driver rejects: linked normally again (same picture) and stored anew
        for (const auto& e : std::filesystem::directory_iterator(gCacheDir / "glprogram")) {
            std::FILE* f = std::fopen(e.path().string().c_str(), "r+b");
            if (!f) continue;
            const char junk[64] = "not a program binary";
            std::fseek(f, 4, SEEK_SET);
            std::fwrite(junk, 1, sizeof(junk), f);
            std::fclose(f);
        }
        static Obj rejected;
        CHECK(nvnProgramInitialize(&rejected, &device));
        CHECK(nvnProgramSetShaders(&rejected, 2, stages));
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
        nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
        nvnCommandBufferSetScissor(&cb, 0, 0, 8, 8);
        nvnCommandBufferClearColor(&cb, 0, white, 0xF);
        nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
        nvnCommandBufferBindProgram(&cb, &rejected, 3);
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
        nvnCommandBufferBindProgram(&cb, &program, 3);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        std::printf("program cache: rejected blob -> %llu hits, %llu stored\n", (unsigned long long)port::nvn::gl::ProgramCacheHits(),
                    (unsigned long long)port::nvn::gl::ProgramCacheStores());
        CHECK(port::nvn::gl::ProgramCacheHits() == 1 && port::nvn::gl::ProgramCacheStores() == 2);
        CHECK(px == before);

        // Shared: the second object with these shaders takes the GL program of the first and keeps it when that one goes
        PROC(void (*)(void*), nvnProgramFinalize);
        port::nvn::gl::SetSharedPrograms(true);
        static Obj one, other;
        const uint64_t shared = port::nvn::gl::SharedPrograms(), hits = port::nvn::gl::ProgramCacheHits();
        for (Obj* o : {&one, &other}) {
            CHECK(nvnProgramInitialize(o, &device) && nvnProgramSetShaders(o, 2, stages));
            for (int pass = 0; pass < (o == &other ? 2 : 1); pass++) {
                if (pass) nvnProgramFinalize(&one);
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 8, 8);
                nvnCommandBufferClearColor(&cb, 0, white, 0xF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferBindProgram(&cb, o, 3);
                nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
                nvnCommandBufferBindProgram(&cb, &program, 3);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnTextureReadTexels(&rt, nullptr, &full, px.data());
                CHECK(px == before);
            }
        }
        std::printf("shared programs: %llu, %llu more cache hits\n", (unsigned long long)(port::nvn::gl::SharedPrograms() - shared),
                    (unsigned long long)(port::nvn::gl::ProgramCacheHits() - hits));
        CHECK(port::nvn::gl::SharedPrograms() == shared + 1 && port::nvn::gl::ProgramCacheHits() == hits + 1);
        port::nvn::gl::SetSharedPrograms(false);
    }

    // second submit: additive blending (ONE, ONE) of the same quad on top
    nvnColorStateSetBlendEnable(&color, 0, 1);
    nvnBlendStateSetBlendFunc(&blend, 2, 2, 2, 2);
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferBindColorState(&cb, &color);
    nvnCommandBufferBindBlendState(&cb, &blend);
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    // (the cache checks above drew five times more)
    std::printf("after blend: top-left %08X top-right %08X\n", at(4, 4), at(60, 4));
    CHECK(at(4, 4) == 0xFF0000FFu);   // red + red saturates
    CHECK(at(60, 4) == 0xFF00FF00u);  // 0x80 + 0x80 green saturates
    CHECK(at(32, 48) == 0xFFFF0000u);
    CHECK(port::nvn::gl::DrawCount() == (gProgramCache ? 7u : 2u));

    // CPU writes after GPU rendering: the next GPU use sees them, the GPU result stays elsewhere
    const uint32_t magenta = 0xFFFF00FFu;
    CopyRegion one{10, 10, 0, 1, 1, 1};
    nvnTextureWriteTexels(&rt, nullptr, &one, &magenta);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    CHECK(at(10, 53) == magenta && at(4, 4) == 0xFF0000FFu);  // memory row 10 = image row 53

    // The game makes its render targets again in every frame. What the GPU drew stays; what the CPU wrote since, told or not, shows.
    {
        const auto again = [&](int format) {
            const size_t offset = texOffset;
            texOffset = 0;
            texture(&rt, 64, 64, format);
            texOffset = offset;
        };
        const auto clearCorner = [&](const float* c, bool whole) {  // 8x8 texels, or all
            nvnCommandBufferBeginRecording(&cb);
            if (whole) nvnCommandBufferClearColor(&cb, 0, c, 0xF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 8, 8);
            nvnCommandBufferClearColor(&cb, 0, white, 0xF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
        };
        const auto check = [&](const char* what, uint32_t corner, uint32_t rest, uint64_t kept, uint64_t before) {
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            const uint64_t n = port::nvn::gl::TexturesKept() - before;
            std::printf("made again, %s: %08X %08X, kept %llu\n", what, at(4, 60), at(32, 20), (unsigned long long)n);
            CHECK(at(4, 60) == corner && at(32, 20) == rest);
            CHECK(n == kept);
        };
        uint64_t before = port::nvn::gl::TexturesKept();
        clearCorner(blue, true);
        again(0x25);  // not read back yet: the GPU has the only copy
        clearCorner(blue, false);
        check("drawn", 0xFFFFFFFFu, 0xFFFF0000u, 1, before);

        before = port::nvn::gl::TexturesKept();
        again(0x25);  // read back: memory and GPU are the same
        clearCorner(blue, false);
        check("read back", 0xFFFFFFFFu, 0xFFFF0000u, 1, before);

        before = port::nvn::gl::TexturesKept();
        std::memset(texMem.data(), 0x40, 64 * 64 * 4);  // nobody is told
        again(0x25);
        clearCorner(blue, false);
        check("written by the CPU", 0xFFFFFFFFu, 0x40404040u, 0, before);

        before = port::nvn::gl::TexturesKept();
        again(0x25);
        nvnTextureWriteTexels(&rt, nullptr, &one, &magenta);  // told, one texel that no sample need hit
        again(0x25);
        clearCorner(blue, false);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        CHECK(at(10, 53) == magenta && at(32, 20) == 0x40404040u);
        CHECK(port::nvn::gl::TexturesKept() - before == 1);

        // A target of another size over the same memory (the game's own dynamic resolution, when Samus curls up): what was drawn into
        // the first one is used on, not the old bytes of the memory, which nobody wrote. Unless the CPU did
        static Obj small;
        const auto other = [&] {
            const size_t offset = texOffset;
            texOffset = 0;
            texture(&small, 32, 32, 0x25);
            texOffset = offset;
        };
        clearCorner(blue, true);
        other();
        clearCorner(blue, false);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        std::printf("another size made over it: %08X %08X\n", at(4, 60), at(32, 20));
        CHECK(at(4, 60) == 0xFFFFFFFFu && at(32, 20) == 0xFFFF0000u);
        clearCorner(blue, true);
        std::memset(texMem.data(), 0x40, 64 * 64 * 4);
        other();
        clearCorner(blue, false);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        CHECK(at(4, 60) == 0xFFFFFFFFu && at(32, 20) == 0x40404040u);
    }

    // ASTC 8x8, 16x16 texels = 2x2 blocks, as packaged (pre-tiled) data: in a block linear GOB the
    // 16-byte rows of block (x, y) sit at x * 32 + y * 16. Void extent blocks: left red, right green.
    auto voidExtent = [](uint8_t* b, uint16_t r, uint16_t g, uint16_t bl, uint16_t a) {
        uint64_t lo = 0x1FC | (3u << 10) | (0xFFFFFFFFFFFFFull << 12);
        uint64_t hi = r | (uint64_t)g << 16 | (uint64_t)bl << 32 | (uint64_t)a << 48;
        std::memcpy(b, &lo, 8);
        std::memcpy(b + 8, &hi, 8);
    };
    static uint8_t packaged[512] = {};
    voidExtent(packaged + 0, 0xFFFF, 0, 0, 0xFFFF);        // (0, 0)
    voidExtent(packaged + 16, 0xFFFF, 0, 0, 0xFFFF);       // (0, 1)
    voidExtent(packaged + 32, 0, 0xFFFF, 0, 0xFFFF);       // (1, 0)
    voidExtent(packaged + 48, 0, 0xFFFF, 0, 0xFFFF);       // (1, 1)
    texture(&astc, 16, 16, 0x80 /*ASTC 8x8*/, packaged);
    nvnTexturePoolRegisterTexture(&texPool, 301, &astc, nullptr);
    nvnColorStateSetBlendEnable(&color, 0, 0);
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    nvnCommandBufferBindColorState(&cb, &color);
    nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 301, 300));
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    std::printf("astc (%s): top-left %08X top-right %08X\n", std::getenv("MP4_ASTC") ? std::getenv("MP4_ASTC") : "auto",
                at(4, 4), at(60, 4));
    CHECK(at(4, 4) == 0xFF0000FFu);
    CHECK(at(60, 4) == 0xFF008000u);

    // sRGB ASTC 8x8 with two levels, 32x32 blue and 16x16 red / green: both are decoded, each from its own blocks
    {
        PROC(void (*)(void*, int), nvnTextureBuilderSetLevels);
        PROC(void (*)(void*, int, int), nvnTextureViewSetLevels);
        static Obj mips, mipView[2];
        static uint8_t twoLevels[1024];
        for (int b = 0; b < 32; b++) voidExtent(twoLevels + 16 * b, 0, 0, 0xFFFF, 0xFFFF);
        std::memcpy(twoLevels + 512, packaged, 512);
        nvnTextureBuilderSetDefaults(&builder);
        nvnTextureBuilderSetPackagedTextureData(&builder, twoLevels);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, 1);
        nvnTextureBuilderSetSize2D(&builder, 32, 32);
        nvnTextureBuilderSetLevels(&builder, 2);
        nvnTextureBuilderSetFormat(&builder, 0x8E /*ASTC 8x8 sRGB*/);
        nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
        CHECK(nvnTextureBuilderGetStorageSize(&builder) == sizeof(twoLevels));
        texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
        CHECK(nvnTextureInitialize(&mips, &builder));
        for (int level = 1; level >= 0; level--) {
            nvnTextureViewSetDefaults(&mipView[level]);
            nvnTextureViewSetLevels(&mipView[level], level, 1);
            nvnTexturePoolRegisterTexture(&texPool, 302 + level, &mips, &mipView[level]);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 302 + level, 300));
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            std::printf("astc sRGB level %d: left %08X right %08X\n", level, at(4, 4), at(60, 4));
            CHECK(at(4, 4) == (level ? 0xFF0000FFu : 0xFFFF0000u) && at(60, 4) == (level ? 0xFF008000u : 0xFFFF0000u));
        }
    }

    // "Texture Memory: Saving": decoded ASTC is packed again as BC7, or as BC5 where only red and alpha are read. The pictures stay
    {
        PROC(void (*)(void*, int, int, int, int), nvnTextureBuilderSetSwizzle);
        static Obj packed[3];
        constexpr int kSide = 512, kBlocks = kSide / 8;
        static uint8_t halves[kBlocks * kBlocks * 16];
        for (int b = 0; b < kBlocks * kBlocks; b++) {
            if (b % kBlocks < kBlocks / 2) voidExtent(halves + 16 * b, 0x4040, 0x8080, 0xC0C0, 0xFFFF);
            else voidExtent(halves + 16 * b, 0xE0E0, 0xE0E0, 0xE0E0, 0x2020);
        }
        const uint64_t before = port::nvn::gl::TexturesPacked();
        const struct { int memory, format; bool normal; uint32_t left, right; } cases[3] = {
            {0, 0x80, false, 0xFFC04040u, 0x20E070E0u}, {1, 0x80, false, 0xFFC04040u, 0x20E070E0u}, {1, 0x80, true, 0xFF008040u, 0xFF0010E0u}};  // the shader halves green
        std::vector<uint32_t> seen;
        for (int i = 0; i < 3; i++) {
            port::settings::SetPosition(port::settings::TextureMemory, cases[i].memory);
            static std::vector<uint8_t> own[3];
            static Obj pools[3];
            nvnTextureBuilderSetDefaults(&builder);
            nvnTextureBuilderSetDevice(&builder, &device);
            nvnTextureBuilderSetTarget(&builder, 1);
            nvnTextureBuilderSetSize2D(&builder, kSide, kSide);
            nvnTextureBuilderSetFormat(&builder, cases[i].format);
            const size_t bytes = nvnTextureBuilderGetStorageSize(&builder);
            own[i].resize((bytes + 0xFFF) & ~(size_t)0xFFF);
            pool(&pools[i], own[i]);
            nvnTextureBuilderSetDefaults(&builder);
            nvnTextureBuilderSetDevice(&builder, &device);
            nvnTextureBuilderSetTarget(&builder, 1);
            nvnTextureBuilderSetSize2D(&builder, kSide, kSide);
            nvnTextureBuilderSetFormat(&builder, cases[i].format);
            if (cases[i].normal) nvnTextureBuilderSetSwizzle(&builder, 2, 5, 0, 1);  // R, A, 0, 1
            nvnTextureBuilderSetStorage(&builder, &pools[i], 0);
            CHECK(nvnTextureInitialize(&packed[i], &builder));
            CopyRegion whole{0, 0, 0, kSide, kSide, 1};
            nvnTextureWriteTexels(&packed[i], nullptr, &whole, halves);
            nvnTexturePoolRegisterTexture(&texPool, 304 + i, &packed[i], nullptr);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 304 + i, 300));
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            std::printf("texture memory %d%s: left %08X right %08X\n", cases[i].memory, cases[i].normal ? ", red and alpha" : "", at(4, 4), at(60, 4));
            seen.push_back(at(4, 4)), seen.push_back(at(60, 4));
        }
        port::settings::Reset(port::settings::TextureMemory);
        auto close = [](uint32_t a, uint32_t b) {  // by one step per channel: BC7's ends have 7 bits and one that all channels share
            for (int k = 0; k < 32; k += 8)
                if (std::abs((int)(a >> k & 255) - (int)(b >> k & 255)) > 1) return false;
            return true;
        };
        for (int i = 0; i < 3; i++) CHECK(close(seen[2 * i], cases[i].left) && close(seen[2 * i + 1], cases[i].right));
        const char* how = std::getenv("MP4_ASTC");
        CHECK(port::nvn::gl::TexturesPacked() - before == (how && !std::strcmp(how, "gpu") ? 2u : 0u));
    }

    // Indirect draws: the quad through DrawElementsIndirect; a multi draw whose count buffer says 0
    uint32_t* indirect = reinterpret_cast<uint32_t*>(bufMem.data() + 0x400);
    const uint32_t params[5] = {6, 1, 0, 0, 0};  // count, instances, first index, base vertex, base instance
    std::memcpy(indirect, params, sizeof(params));
    uint32_t* drawCount = reinterpret_cast<uint32_t*>(bufMem.data() + 0x480);
    *drawCount = 0;
    const uint32_t arrays[4] = {4, 1, 0, 0};
    std::memcpy(bufMem.data() + 0x440, arrays, sizeof(arrays));
    uint64_t draws = port::nvn::gl::DrawCount();
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    nvnCommandBufferBindTexture(&cb, 1, 0, handle);
    nvnCommandBufferMultiDrawArraysIndirectCount(&cb, 6 /*fan*/, base + 0x440, base + 0x480, 4, 16);
    nvnCommandBufferDrawElementsIndirect(&cb, 4, 1, base + 0x100, base + 0x400);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    std::printf("indirect: top-left %08X top-right %08X, %d draw(s)\n", at(4, 4), at(60, 4),
                (int)(port::nvn::gl::DrawCount() - draws));
    CHECK(at(4, 4) == 0xFF0000FFu && at(60, 4) == 0xFF008000u && at(32, 48) == 0xFFFF0000u);
    CHECK(port::nvn::gl::DrawCount() - draws == 1);

    // A handle of 0 (pool entry 0 not registered: a light without a projector texture) reads 0 like the
    // Switch's null descriptor, not GL's incomplete texture (0, 0, 0, 1) nor the texture of the previous draw
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    nvnCommandBufferBindTexture(&cb, 1, 0, 0);
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    std::printf("null handle (bound): top-left %08X top-right %08X\n", at(4, 4), at(60, 4));
    CHECK(at(4, 4) == 0u && at(60, 4) == 0u);

    // Texture view with swizzle (G R B A): red texels sample as green and the other way round
    static Obj view;
    nvnTextureViewSetDefaults(&view);
    nvnTextureViewSetSwizzle(&view, 3, 2, 4, 5);
    nvnTexturePoolRegisterTexture(&texPool, 302, &tex, &view);
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 302, 300));
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    std::printf("view swizzle: top-left %08X top-right %08X\n", at(4, 4), at(60, 4));
    CHECK(at(4, 4) == 0xFF008000u);   // green * .5
    CHECK(at(60, 4) == 0xFF0000FFu);  // red

    // A handle nothing was registered for, one beyond the pool and a null handle read 0, not the texture before (the
    // log names shader, slot and id); then the view again for the draws below
    for (uint64_t missing : {nvnDeviceGetTextureHandle(&device, 499, 300), nvnDeviceGetTextureHandle(&device, 5000, 300),
                             (uint64_t)0, nvnDeviceGetTextureHandle(&device, 302, 300)}) {
        const bool last = (missing & 0xFFFFF) == 302;
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
        nvnCommandBufferBindTexture(&cb, 1, 0, missing);
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        std::printf("texture id %u: top-left %08X\n", (unsigned)(missing & 0xFFFFF), at(4, 4));
        CHECK((at(4, 4) & 0xFFFFFF) == (last ? 0x008000u : 0u));
    }

    // Non-standard blend with NVN enum values: rgb = dst * ONE - src * CONSTANT_COLOR (REVERSE_SUBTRACT),
    // alpha = src * ONE_MINUS_CONSTANT_ALPHA + dst * ZERO (ADD), blend color (.5, .5, .5, .25)
    nvnColorStateSetBlendEnable(&color, 0, 1);
    nvnBlendStateSetBlendFunc(&blend, 0x61 /*CONSTANT_COLOR*/, 2 /*ONE*/, 0x64 /*ONE_MINUS_CONSTANT_ALPHA*/, 1 /*ZERO*/);
    nvnBlendStateSetBlendEquation(&blend, 3 /*REVERSE_SUBTRACT*/, 1 /*ADD*/);
    const float blendColor[4] = {0.5f, 0.5f, 0.5f, 0.25f};
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    nvnCommandBufferBindColorState(&cb, &color);
    nvnCommandBufferBindBlendState(&cb, &blend);
    nvnCommandBufferSetBlendColor(&cb, blendColor);
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    std::printf("const blend: top-left %08X top-right %08X\n", at(4, 4), at(60, 4));
    auto near = [](uint32_t got, uint32_t want) {  // every channel within 1
        for (int sh = 0; sh < 32; sh += 8) {
            int d = (int)((got >> sh) & 0xFF) - (int)((want >> sh) & 0xFF);
            if (d < -1 || d > 1) return false;
        }
        return true;
    };
    CHECK(near(at(4, 4), 0xBF004000u));   // g .5 - .5 * .5 = .25, a 1 * .75
    CHECK(near(at(60, 4), 0xBF000080u));  // r 1 - 1 * .5 = .5
    CHECK(near(at(32, 48), 0xFFFF0000u)); // outside the quad: unchanged
    nvnColorStateSetBlendEnable(&color, 0, 0);
    nvnBlendStateSetDefaults(&blend);

    // Alpha test (the quad's alpha is 1): LESS 0.5 discards it, the blended pixels stay; GEQUAL 1.0 draws it
    auto alphaDraw = [&](int func, float ref) {
        nvnColorStateSetAlphaTest(&color, func);
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
        nvnCommandBufferBindColorState(&cb, &color);
        nvnCommandBufferBindBlendState(&cb, &blend);
        nvnCommandBufferSetAlphaRef(&cb, ref);
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    };
    alphaDraw(2 /*LESS*/, 0.5f);
    std::printf("alpha test LESS .5: top-left %08X\n", at(4, 4));
    CHECK(near(at(4, 4), 0xBF004000u));
    alphaDraw(7 /*GEQUAL*/, 1.0f);
    std::printf("alpha test GEQUAL 1: top-left %08X\n", at(4, 4));
    CHECK(at(4, 4) == 0xFF008000u && at(60, 4) == 0xFF0000FFu);
    alphaDraw(8 /*ALWAYS*/, 0.0f);  // back to the default

    // Integer render target (R32UI, the game's light grid): the pixel shader's register bits arrive
    // unchanged, a NaN pattern included (GL needs a uvec4 output for it; a vec4 one is undefined)
    {
        static Obj irt, iprog;
        texture(&irt, 64, 64, 0x0B);
        using namespace enc;
        SphBuilder ips(2, 5);
        ips.Set(576, 0xF, 4);
        Program ip;
        ip.Add(Mov32I(0, 0x7FC01234u));
        for (int c = 1; c < 4; c++) ip.Add(Mov32I(c, 0x11u * (uint32_t)c));
        ip.Add(Exit());
        std::vector<uint8_t> ifs = ip.Build(ips.w);
        std::memcpy(bufMem.data() + 0x38000, ifs.data(), ifs.size());
        ShaderData ist[2] = {{base + 0x1000, nullptr}, {base + 0x38000, nullptr}};
        CHECK(nvnProgramInitialize(&iprog, &device));
        CHECK(nvnProgramSetShaders(&iprog, 2, ist));
        nvnCommandBufferBeginRecording(&cb);
        void* icolors[1] = {&irt};
        nvnCommandBufferSetRenderTargets(&cb, 1, icolors, nullptr, nullptr, nullptr);
        const uint32_t zero[4] = {0, 0, 0, 0};
        nvnCommandBufferClearColorui(&cb, 0, zero, 0xF);
        nvnCommandBufferBindProgram(&cb, &iprog, 3);
        nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
        nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
        nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
        nvnCommandBufferDrawElements(&cb, 4 /*triangles*/, 1 /*u16*/, 6, base + 0x100);
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        std::vector<uint32_t> ipx(64 * 64);
        nvnTextureReadTexels(&irt, nullptr, &full, ipx.data());
        std::printf("R32UI target: %08X\n", ipx[32 * 64 + 32]);
        CHECK(ipx[32 * 64 + 32] == 0x7FC01234u);

        // R32UI texture through TEXS with a linear sampler (a light grid): usampler variant, nearest
        // sampler, the texel's bits reach the shader's register unchanged
        static Obj itex, ilin, iprog2;
        texture(&itex, 2, 2, 0x0B);
        const uint32_t ivals[4] = {0xCAFE1234u, 0xCAFE1234u, 0xCAFE1234u, 0xCAFE1234u};
        nvnTextureWriteTexels(&itex, nullptr, &all, ivals);
        nvnTexturePoolRegisterTexture(&texPool, 320, &itex, nullptr);
        nvnSamplerBuilderSetDefaults(&builder);
        nvnSamplerBuilderSetDevice(&builder, &device);
        nvnSamplerBuilderSetMinMagFilter(&builder, 1, 1);  // linear: incomplete for an integer texture in GL
        CHECK(nvnSamplerInitialize(&ilin, &builder));
        nvnSamplerPoolRegisterSampler(&smpPool, 320, &ilin);
        SphBuilder ips2(2, 5);
        ips2.Set(576, 0xF, 4);
        Program ip2;
        ip2.Add(Mov32I(4, Bits(0.5f)));
        ip2.Add(Mov32I(5, Bits(0.5f)));
        ip2.Add(Texs(0, 2, 4, 5, 8, 1, 4));
        ip2.Add(Exit());
        std::vector<uint8_t> ifs2 = ip2.Build(ips2.w);
        std::memcpy(bufMem.data() + 0x39000, ifs2.data(), ifs2.size());
        ShaderData ist2[2] = {{base + 0x1000, nullptr}, {base + 0x39000, nullptr}};
        CHECK(nvnProgramInitialize(&iprog2, &device));
        CHECK(nvnProgramSetShaders(&iprog2, 2, ist2));
        const uint64_t linked = port::nvn::gl::ProgramCacheStores();
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferSetRenderTargets(&cb, 1, icolors, nullptr, nullptr, nullptr);
        nvnCommandBufferClearColorui(&cb, 0, zero, 0xF);
        nvnCommandBufferBindProgram(&cb, &iprog2, 3);
        nvnCommandBufferSetTexturePool(&cb, &texPool);
        nvnCommandBufferSetSamplerPool(&cb, &smpPool);
        nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 320, 320));
        nvnCommandBufferDrawElements(&cb, 4 /*triangles*/, 1 /*u16*/, 6, base + 0x100);
        nvnCommandBufferBindTexture(&cb, 1, 0, handle);
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&irt, nullptr, &full, ipx.data());
        std::printf("R32UI texture -> R32UI target: %08X\n", ipx[32 * 64 + 32]);
        CHECK(ipx[32 * 64 + 32] == 0xCAFE1234u);
        if (gProgramCache) CHECK(port::nvn::gl::ProgramCacheStores() == linked + 1);  // only the variant it needs

        // gl::SetTextureOverride (mp4port_replay --override-texture): pool id 320 reads 7 instead, as an integer
        const float seven[4] = {7, 0, 0, 0};
        port::nvn::gl::SetTextureOverride(320, seven);
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferSetRenderTargets(&cb, 1, icolors, nullptr, nullptr, nullptr);
        nvnCommandBufferClearColorui(&cb, 0, zero, 0xF);
        nvnCommandBufferBindProgram(&cb, &iprog2, 3);
        nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 320, 320));
        nvnCommandBufferDrawElements(&cb, 4 /*triangles*/, 1 /*u16*/, 6, base + 0x100);
        nvnCommandBufferBindTexture(&cb, 1, 0, handle);
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        port::nvn::gl::SetTextureOverride(320, nullptr);
        nvnTextureReadTexels(&irt, nullptr, &full, ipx.data());
        std::printf("R32UI texture overridden by 7: %08X\n", ipx[32 * 64 + 32]);
        CHECK(ipx[32 * 64 + 32] == 7u);

        // An array instruction on a texture that is not an array (the game's rain streaks): the GPU goes by the texture,
        // GL has separate binding points. An array texture drawn first must not show through.
        {
            PROC(void (*)(void*, int, int, int), nvnTextureBuilderSetSize3D);
            static Obj arr, flat, aprog;
            nvnTextureBuilderSetDefaults(&builder);
            nvnTextureBuilderSetDevice(&builder, &device);
            nvnTextureBuilderSetTarget(&builder, 4);  // 2D array
            nvnTextureBuilderSetSize3D(&builder, 2, 2, 1);
            nvnTextureBuilderSetFormat(&builder, 0x25);
            nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
            texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
            CHECK(nvnTextureInitialize(&arr, &builder));
            texture(&flat, 2, 2, 0x25);
            const uint32_t blue[4] = {0xFFFF0000u, 0xFFFF0000u, 0xFFFF0000u, 0xFFFF0000u};
            const uint32_t green[4] = {0xFF00FF00u, 0xFF00FF00u, 0xFF00FF00u, 0xFF00FF00u};
            nvnTextureWriteTexels(&arr, nullptr, &all, blue);
            nvnTextureWriteTexels(&flat, nullptr, &all, green);
            nvnTexturePoolRegisterTexture(&texPool, 321, &arr, nullptr);
            nvnTexturePoolRegisterTexture(&texPool, 322, &flat, nullptr);
            Program ap;
            ap.Add(Mov32I(4, 0));  // layer
            ap.Add(Mov32I(5, Bits(0.5f)));
            ap.Add(Mov32I(6, Bits(0.5f)));
            ap.Add(Texs(0, 2, 4, 6, 8, 7 /*2D array*/, 4));
            ap.Add(Exit());
            std::vector<uint8_t> afs = ap.Build(ips2.w);
            std::memcpy(bufMem.data() + 0x39800, afs.data(), afs.size());
            ShaderData ast[2] = {{base + 0x1000, nullptr}, {base + 0x39800, nullptr}};
            CHECK(nvnProgramInitialize(&aprog, &device) && nvnProgramSetShaders(&aprog, 2, ast));
            for (int id : {321, 322}) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, nullptr, nullptr);
                nvnCommandBufferBindProgram(&cb, &aprog, 3);
                nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, id, 256));
                nvnCommandBufferDrawElements(&cb, 4 /*triangles*/, 1 /*u16*/, 6, base + 0x100);
                nvnCommandBufferBindTexture(&cb, 1, 0, handle);
                nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnTextureReadTexels(&rt, nullptr, &full, ipx.data());
                std::printf("array instruction, %s texture: %08X\n", id == 321 ? "array" : "2D", ipx[32 * 64 + 32]);
                CHECK(ipx[32 * 64 + 32] == (id == 321 ? 0xFFFF0000u : 0xFF00FF00u));
            }
        }
    }

    // Texture formats: a texel of every uncompressed color format, sampled into an RGBA32UI target, gives the
    // components the hardware returns (kTexelFormats); depth reads (d, d, d, 1), stencil the integer in all four
    {
        PROC(void (*)(void*, int), nvnTextureViewSetFormat);
        PROC(void (*)(void*, int), nvnTextureViewSetDepthStencilMode);
        using namespace enc;
        static Obj bits, sprog, fmtTex[128], fmtView;
        texture(&bits, 8, 8, 0x2F);
        SphBuilder sps(2, 5);
        sps.Set(576, 0xF, 4);
        Program sp;
        sp.Add(Mov32I(4, Bits(0.5f)));
        sp.Add(Mov32I(5, Bits(0.25f)));
        sp.Add(Texs(0, 2, 4, 5, 8, 1, 4));
        sp.Add(Exit());
        std::vector<uint8_t> sfs = sp.Build(sps.w);
        std::memcpy(bufMem.data() + 0x3E000, sfs.data(), sfs.size());
        ShaderData sst[2] = {{base + 0x1000, nullptr}, {base + 0x3E000, nullptr}};
        CHECK(nvnProgramInitialize(&sprog, &device));
        CHECK(nvnProgramSetShaders(&sprog, 2, sst));
        void* bitColors[1] = {&bits};
        const uint32_t none[4] = {0xDEADu, 0xDEADu, 0xDEADu, 0xDEADu};
        auto sample = [&](Obj* t, Obj* view, uint32_t out[4]) {
            nvnTexturePoolRegisterTexture(&texPool, 330, t, view);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, bitColors, nullptr, nullptr, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 8, 8);
            nvnCommandBufferClearColorui(&cb, 0, none, 0xF);
            nvnCommandBufferBindProgram(&cb, &sprog, 3);
            nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 330, 300));
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            std::vector<uint32_t> v(8 * 8 * 4);
            CopyRegion r8{0, 0, 0, 8, 8, 1};
            nvnTextureReadTexels(&bits, nullptr, &r8, v.data());
            std::memcpy(out, &v[(1 * 8 + 4) * 4], 16);  // upper half (row 0 at the top) or lower: see below
            if (out[0] == none[0] && out[1] == none[1]) std::memcpy(out, &v[(6 * 8 + 4) * 4], 16);
        };
        auto show = [&](const char* what, int f, const uint32_t got[4], const uint32_t want[4]) {
            std::printf("%s 0x%02X: %08X %08X %08X %08X, expected %08X %08X %08X %08X\n", what, f, got[0], got[1], got[2],
                        got[3], want[0], want[1], want[2], want[3]);
        };
        CopyRegion four{0, 0, 0, 2, 2, 1};
        int used = 0, wrong = 0;
        for (const TexelFormat& f : kTexelFormats) {
            uint8_t texel[16], data[64];
            uint32_t want[4], got[4];
            const size_t n = MakeTexel(f, texel, want);
            for (int i = 0; i < 4; i++) std::memcpy(data + n * (size_t)i, texel, n);
            Obj* t = &fmtTex[used++];
            texture(t, 2, 2, f.nvn);
            nvnTextureWriteTexels(t, nullptr, &four, data);
            sample(t, nullptr, got);
            if (!SameTexel(f.type == 'U' || f.type == 'S', got, want)) show("texture format", f.nvn, got, want), wrong++;
        }
        std::printf("texture formats: %d sampled, %d wrong\n", used, wrong);
        CHECK(wrong == 0);

        // a view with the other byte order swaps red and blue
        const uint32_t abgr[4] = {0x40302010u, 0x40302010u, 0x40302010u, 0x40302010u};
        for (int f : {0x25, 0x9A}) {
            Obj* t = &fmtTex[used++];
            texture(t, 2, 2, f);
            nvnTextureWriteTexels(t, nullptr, &four, abgr);
            nvnTextureViewSetDefaults(&fmtView);
            nvnTextureViewSetFormat(&fmtView, f == 0x25 ? 0x9A : 0x25);
            const float lo = 0x10 / 255.0f, mid = 0x20 / 255.0f, hi = 0x30 / 255.0f, a = 0x40 / 255.0f;
            const uint32_t want[4] = {Bits(f == 0x25 ? hi : lo), Bits(mid), Bits(f == 0x25 ? lo : hi), Bits(a)};
            uint32_t got[4];
            sample(t, &fmtView, got);
            if (!SameTexel(false, got, want)) show("BGR / RGB view of", f, got, want);
            CHECK(SameTexel(false, got, want));
        }

        // depth (Z16, Z24, Z32F, Z24S8, Z32FS8) and stencil (S8, Z24S8, Z32FS8 in stencil mode)
        struct DepthCase {
            int format;
            bool stencil;
        } depthCases[] = {{0x32, false}, {0x33, false}, {0x34, false}, {0x35, false}, {0x36, false}, {0x31, true}, {0x35, true}, {0x36, true}};
        for (const DepthCase& dc : depthCases) {
            Obj* t = &fmtTex[used++];
            texture(t, 2, 2, dc.format);
            uint8_t data[32] = {};
            const float z = 0.75f;
            for (int i = 0; i < 4; i++) {
                switch (dc.format) {
                case 0x31: data[i] = 0xA5; break;
                case 0x32: data[i * 2 + 1] = 0xC0; break;
                case 0x33:
                case 0x35: data[i * 4] = 0xA5, data[i * 4 + 3] = 0xC0; break;  // stencil in the low byte
                case 0x34: std::memcpy(data + i * 4, &z, 4); break;
                default: std::memcpy(data + i * 8, &z, 4), data[i * 8 + 4] = 0xA5; break;
                }
            }
            nvnTextureWriteTexels(t, nullptr, &four, data);
            nvnTextureViewSetDefaults(&fmtView);
            nvnTextureViewSetDepthStencilMode(&fmtView, dc.stencil ? 1 : 0);
            uint32_t got[4], want[4] = {Bits(z), Bits(z), Bits(z), Bits(1.0f)};
            if (dc.stencil)
                for (uint32_t& w : want) w = 0xA5;
            sample(t, &fmtView, got);
            if (!SameTexel(dc.stencil, got, want)) show(dc.stencil ? "stencil of" : "depth of", dc.format, got, want);
            CHECK(SameTexel(dc.stencil, got, want));
        }

        // a new depth target is not filled from memory for a clear of all of it; one of a part keeps the rest
        for (const bool whole : {true, false}) {
            Obj* t = &fmtTex[used++];
            texture(t, 8, 8, 0x32);
            uint16_t z[64];
            std::fill(std::begin(z), std::end(z), (uint16_t)0x4000);
            CopyRegion r8{0, 0, 0, 8, 8, 1};
            nvnTextureWriteTexels(t, nullptr, &r8, z);
            const uint64_t before = port::nvn::gl::ClearsAhead();
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 0, nullptr, nullptr, t, nullptr);
            if (!whole) nvnCommandBufferSetScissor(&cb, 0, 0, 8, 4);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(t, nullptr, &r8, z);
            CHECK(port::nvn::gl::ClearsAhead() - before == (whole ? 1u : 0u));
            CHECK(std::count(std::begin(z), std::end(z), (uint16_t)0xFFFF) == (whole ? 64 : 32));
            CHECK(std::count(std::begin(z), std::end(z), (uint16_t)0x4000) == (whole ? 0 : 32));
        }

        // depth that is tested and sampled in the same pass (soft particles), and a pass that begins to write depth only
        // with its second draw; then depth sampled where stencil is written, and by draws that write it themselves, which only Vulkan's renderer
        // promises to work: they read what was there before them. The validation layer checks the order of the accesses as well
        {
            PROC(void (*)(void*, B), nvnDepthStencilStateSetDepthWriteEnable);
            PROC(void (*)(void*, B), nvnDepthStencilStateSetStencilTestEnable);
            static Obj zTex, zsTex, zWrite, zTest, zStencil;
            texture(&zTex, 8, 8, 0x34), texture(&zsTex, 8, 8, 0x36);
            for (Obj* state : {&zWrite, &zTest, &zStencil}) {
                nvnDepthStencilStateSetDefaults(state);
                nvnDepthStencilStateSetDepthTestEnable(state, 1);
                nvnDepthStencilStateSetDepthFunc(state, 8);  // ALWAYS
                nvnDepthStencilStateSetDepthWriteEnable(state, state == &zWrite);
                nvnDepthStencilStateSetStencilTestEnable(state, state == &zStencil);
            }
            nvnTexturePoolRegisterTexture(&texPool, 331, &zTex, nullptr);
            nvnTexturePoolRegisterTexture(&texPool, 330, &fmtTex[0], nullptr);
            nvnTexturePoolRegisterTexture(&texPool, 332, &zsTex, nullptr);
            for (int step = 0; step < (TestVulkan() ? 4 : 3); step++) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, bitColors, nullptr, step == 2 ? &zsTex : &zTex, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 8, 8);
                nvnCommandBufferBindProgram(&cb, &sprog, 3);
                if (step != 1) nvnCommandBufferClearDepthStencil(&cb, 0.75f, 1, 0, step ? 0xFF : 0);
                nvnCommandBufferClearColorui(&cb, 0, none, 0xF);
                nvnCommandBufferBindDepthStencilState(&cb, step == 2 ? &zStencil : step == 3 ? &zWrite : &zTest);
                nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, step == 1 ? 330 : step == 2 ? 332 : 331, 300));
                nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
                if (step == 1) {
                    nvnCommandBufferBindDepthStencilState(&cb, &zWrite);
                    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
                }
                if (step == 3) nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
                nvnCommandBufferBindDepthStencilState(&cb, &dss);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                std::vector<uint32_t> v(8 * 8 * 4);
                CopyRegion r8{0, 0, 0, 8, 8, 1};
                nvnTextureReadTexels(step == 1 ? &zTex : &bits, nullptr, &r8, v.data());
                if (step != 1) {
                    const uint32_t top = v[(1 * 8 + 4) * 4], bottom = v[(6 * 8 + 4) * 4];
                    CHECK((top == none[0] ? bottom : top) == Bits(0.75f));
                } else {  // half of the picture is drawn, the quad lies at 0.5
                    const uint32_t top = v[1 * 8 + 4], bottom = v[6 * 8 + 4];
                    CHECK((top == Bits(0.5f) && bottom == Bits(0.75f)) || (bottom == Bits(0.5f) && top == Bits(0.75f)));
                }
            }
        }

        // rendering into a packed format writes the components where the hardware has them (red, alpha 1)
        const float red[4] = {1, 0, 0, 1};
        struct ClearCase {
            int format;
            uint32_t mask, want;
        } clears[] = {{0x95, 0xFFFF, 0xF800}, {0x96, 0x7FFF, 0x7C00}, {0x97, 0xFFFF, 0xFC00}, {0x9A, 0xFFFFFFFF, 0xFFFF0000},
                      {0x9C, 0xFFFFFFFF, 0xFFFF0000}, {0x99, 0xFFFFFF, 0xFF0000}, {0x51, 0xFFFFFF, 0x0000FF}};
        for (const ClearCase& c : clears) {
            Obj* t = &fmtTex[used++];
            texture(t, 2, 2, c.format);
            void* target[1] = {t};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, target, nullptr, nullptr, nullptr);
            nvnCommandBufferClearColor(&cb, 0, red, 0xF);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            uint32_t got[4] = {};
            nvnTextureReadTexels(t, nullptr, &four, got);
            if ((got[0] & c.mask) != c.want) std::printf("clear of 0x%02X: %08X, expected %08X\n", c.format, got[0], c.want);
            CHECK((got[0] & c.mask) == c.want);
        }
        CHECK(used <= (int)(sizeof(fmtTex) / sizeof(fmtTex[0])));

        // GL textures go again (NvnGl.cpp CollectTextures): with their memory pool at once; when their texture was
        // finalized or its memory given to another one, once nothing used them for a while, unless only GL has the texels
        if (!std::getenv("MP4_GLTEXFREE")) {
            PROC(void (*)(void*), nvnMemoryPoolFinalize);
            PROC(void (*)(void*), nvnTextureFinalize);
            PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
            PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
            PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
            PROC(B (*)(void*, void*), nvnWindowInitialize);
            PROC(void (*)(void*, void*, int), nvnQueuePresentTexture);
            struct Counts {
                size_t textures = 0, bytes = 0, views = 0, framebuffers = 0;
                bool operator==(const Counts& o) const {
                    return textures == o.textures && bytes == o.bytes && views == o.views && framebuffers == o.framebuffers;
                }
            };
            auto counts = [] {
                Counts c;
                port::nvn::gl::TextureCounts(&c.textures, &c.bytes, &c.views, &c.framebuffers);
                return c;
            };
            auto isTexture = reinterpret_cast<unsigned char (*)(unsigned)>(GlProc("glIsTexture"));
            auto glTextures = [&] {  // names in use, so a leak of the GL objects shows as well
                size_t n = 0;
                for (unsigned id = 1; id < 4096; id++) n += isTexture(id) != 0;
                return n;
            };
            static Obj gonePool, gone[4], goneView, goneWindow;
            static std::vector<uint8_t> goneMem(0x40000);
            nvnWindowBuilderSetDefaults(&builder);
            nvnWindowBuilderSetDevice(&builder, &device);
            void* shown[1] = {&rt};
            nvnWindowBuilderSetTextures(&builder, 1, shown);
            CHECK(nvnWindowInitialize(&goneWindow, &builder));
            auto presents = [&](int n) {
                for (int i = 0; i < n; i++) nvnQueuePresentTexture(&queue, &goneWindow, 0);
            };
            auto make = [&](Obj* t, int size, size_t offset) {
                nvnTextureBuilderSetDefaults(&builder);
                nvnTextureBuilderSetDevice(&builder, &device);
                nvnTextureBuilderSetTarget(&builder, 1);
                nvnTextureBuilderSetSize2D(&builder, size, size);
                nvnTextureBuilderSetFormat(&builder, 0x25);
                nvnTextureBuilderSetStorage(&builder, &gonePool, (ptrdiff_t)offset);
                CHECK(nvnTextureInitialize(t, &builder));
            };
            auto fill = [&](Obj* t, int size, uint32_t color) {
                std::vector<uint32_t> data((size_t)size * size, color);
                CopyRegion r{0, 0, 0, size, size, 1};
                nvnTextureWriteTexels(t, nullptr, &r, data.data());
            };
            auto clear = [&](Obj* t, float red) {
                void* target[1] = {t};
                const float c[4] = {red, 0, 0, 1};
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, target, nullptr, nullptr, nullptr);
                nvnCommandBufferClearColor(&cb, 0, c, 0xF);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
            };
            auto red = [&](Obj* t, Obj* view = nullptr) {  // sampled, the red component's bits
                uint32_t got[4];
                sample(t, view, got);
                return got[0];
            };
            const uint32_t one = Bits(1.0f), zero = 0;
            nvnTextureViewSetDefaults(&goneView);
            nvnTextureViewSetFormat(&goneView, 0x9A);  // red and blue swapped

            presents(200);  // what earlier checks retired
            pool(&gonePool, goneMem);
            const Counts before = counts();
            const size_t namesBefore = glTextures();

            // the pool ends: a sampled texture with a view and a render target with its framebuffer
            make(&gone[0], 16, 0), make(&gone[1], 32, 0x10000);
            fill(&gone[0], 16, 0xFF0000FFu);
            CHECK(red(&gone[0]) == one && red(&gone[0], &goneView) == zero);
            clear(&gone[1], 1.0f);
            Counts now = counts();
            std::printf("textures: %zu + %zu, views + %zu, framebuffers + %zu\n", before.textures, now.textures - before.textures,
                        now.views - before.views, now.framebuffers - before.framebuffers);
            CHECK(now.textures == before.textures + 2 && now.views == before.views + 1 && now.framebuffers == before.framebuffers + 1);
            CHECK(now.bytes == before.bytes + 16 * 16 * 4 + 32 * 32 * 4 && glTextures() == namesBefore + 3);
            nvnMemoryPoolFinalize(&gonePool);
            CHECK(counts() == before);
            CHECK(red(&gone[0]) == zero && counts() == before);  // the stale pool entry reads 0, not the old memory
            CHECK(glTextures() == namesBefore);

            // the same addresses again: nothing of the old textures (GPU-newer red, a framebuffer) comes back
            std::fill(goneMem.begin(), goneMem.end(), (uint8_t)0);
            pool(&gonePool, goneMem);
            make(&gone[0], 16, 0), make(&gone[1], 32, 0x10000);
            CHECK(red(&gone[0]) == zero && red(&gone[1]) == zero);
            clear(&gone[1], 1.0f);
            CHECK(red(&gone[1]) == one && counts().textures == before.textures + 2);

            // finalized: it stays while the game still samples it, then goes; its texels are in memory
            fill(&gone[0], 16, 0xFF0000FFu);
            CHECK(red(&gone[0]) == one);
            nvnTextureFinalize(&gone[0]);
            for (int i = 0; i < 4; i++) {
                presents(60);
                CHECK(red(&gone[0]) == one && counts().textures == before.textures + 2);
            }
            presents(200);
            CHECK(counts().textures == before.textures + 1);
            CHECK(red(&gone[0]) == one && counts().textures == before.textures + 2);  // made again
            // another texture over a part of its memory: the old mirror goes, the new one stays
            make(&gone[2], 8, 0x200);
            fill(&gone[2], 8, 0xFF000000u);
            CHECK(red(&gone[2]) == zero);
            presents(200);
            CHECK(counts().textures == before.textures + 2 && red(&gone[2]) == zero && red(&gone[1]) == one);
            // texels only GL has: finalized or not, the mirror stays until the CPU writes there or the pool ends
            nvnTextureFinalize(&gone[1]);
            presents(200);
            CHECK(counts().textures == before.textures + 2 && red(&gone[1]) == one);
            nvnMemoryPoolFinalize(&gonePool);
            presents(1);
            CHECK(counts() == before && glTextures() == namesBefore);
        }

        // uploads ahead of the first draw (NvnGl.cpp UploadAhead): only memory whose writes the backend was told of,
        // two presents after the last one, and what changes before the first draw is seen by it
        {
            using namespace port::nvn::gl;
            PROC(void (*)(void*), nvnMemoryPoolFinalize);
            PROC(void (*)(void*), nvnTextureFinalize);
            PROC(void (*)(void*, ptrdiff_t, size_t), nvnMemoryPoolFlushMappedRange);
            PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
            PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
            PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
            PROC(B (*)(void*, void*), nvnWindowInitialize);
            PROC(void (*)(void*, void*, int), nvnQueuePresentTexture);
            static Obj aheadPool, t[6], window;
            static std::vector<uint8_t> mem(0x60000);
            pool(&aheadPool, mem);
            nvnWindowBuilderSetDefaults(&builder);
            nvnWindowBuilderSetDevice(&builder, &device);
            void* shown[1] = {&rt};
            nvnWindowBuilderSetTextures(&builder, 1, shown);
            CHECK(nvnWindowInitialize(&window, &builder));
            unsigned fbo = 0, color = 0;  // Present uploads only when it draws the picture itself
            reinterpret_cast<void (*)(int, unsigned*)>(GlProc("glCreateFramebuffers"))(1, &fbo);
            reinterpret_cast<void (*)(int, unsigned*)>(GlProc("glCreateRenderbuffers"))(1, &color);
            reinterpret_cast<void (*)(unsigned, unsigned, int, int)>(GlProc("glNamedRenderbufferStorage"))(color, 0x8058, 8, 8);
            reinterpret_cast<void (*)(unsigned, unsigned, unsigned, unsigned)>(GlProc("glNamedFramebufferRenderbuffer"))(fbo, 0x8CE0, 0x8D41, color);
            SetPresentTarget(fbo, 8, 8);
            auto presents = [&](int n) {
                for (int i = 0; i < n; i++) nvnQueuePresentTexture(&queue, &window, 0);
            };
            auto make = [&](int i, int format = 0x25) {  // 16x16, each in a 64 KB page of its own
                nvnTextureBuilderSetDefaults(&builder);
                nvnTextureBuilderSetDevice(&builder, &device);
                nvnTextureBuilderSetTarget(&builder, 1);
                nvnTextureBuilderSetSize2D(&builder, 16, 16);
                nvnTextureBuilderSetFormat(&builder, format);
                nvnTextureBuilderSetStorage(&builder, &aheadPool, (ptrdiff_t)i * 0x10000);
                CHECK(nvnTextureInitialize(&t[i], &builder));
                nvnTexturePoolRegisterTexture(&texPool, 340 + i, &t[i], nullptr);
                return nvnTextureBuilderGetStorageSize(&builder);
            };
            auto write = [&](int i, uint32_t color, size_t flushed) {
                uint32_t* p = reinterpret_cast<uint32_t*>(mem.data() + i * 0x10000);
                std::fill(p, p + 0x4000, color);
                if (flushed) nvnMemoryPoolFlushMappedRange(&aheadPool, i * 0x10000, flushed);
            };
            auto red = [&](int i) {
                uint32_t got[4];
                sample(&t[i], nullptr, got);
                return got[0];
            };
            const uint32_t one = Bits(1.0f), kRed = 0xFF0000FFu, kBlue = 0xFFFF0000u;
            SetTexturesAhead(1000);
            AheadStats was = TexturesAhead();
            auto uploads = [&](uint64_t n) { return TexturesAhead().uploaded == was.uploaded + n; };
            auto late = [&](LateCause c, uint64_t n) { return TexturesAhead().late[c] == was.late[c] + n; };

            const size_t size = make(0);
            write(0, kRed, size);
            presents(1);
            CHECK(uploads(0));  // too new
            presents(2);
            CHECK(uploads(1) && TexturesAhead().used == was.used);
            presents(5);
            CHECK(uploads(1));
            CHECK(red(0) == one && TexturesAhead().used == was.used + 1);

            // not told, or not all of it: left to the draw
            make(1), make(2);
            write(1, kRed, 0), write(2, kRed, size / 2);
            presents(5);
            CHECK(uploads(1));
            CHECK(red(1) == one && red(2) == one && late(kLateNotFilled, 2));
            // drawn at once
            make(3);
            write(3, kRed, size);
            presents(1);
            CHECK(red(3) == one && uploads(1) && late(kLateFresh, 1));

            // written again after the upload: told, it is uploaded ahead once more; not told, the draw notices
            nvnTextureFinalize(&t[0]);
            make(0);
            presents(5);
            CHECK(uploads(1));  // the memory still holds the old texture's texels
            write(0, kRed, size);
            presents(5);
            CHECK(uploads(2));
            write(0, kBlue, size);
            presents(5);
            CHECK(uploads(3) && red(0) == 0);
            make(4);
            write(4, kRed, size);
            presents(5);
            CHECK(uploads(4) && TexturesAhead().stale == was.stale);
            write(4, kBlue, 0);
            CHECK(red(4) == 0 && TexturesAhead().stale == was.stale + 1);

            // ASTC, by the compute shader where that is on
            const size_t blocks = make(5, 0x80 /*ASTC 8x8*/);
            for (size_t b = 0; b + 16 <= blocks; b += 16) voidExtent(mem.data() + 0x50000 + b, 0xFFFF, 0, 0, 0xFFFF);
            nvnMemoryPoolFlushMappedRange(&aheadPool, 0x50000, blocks);
            presents(5);
            CHECK(uploads(5) && red(5) == one && late(kLateQueued, 0));

            // finalized before its turn, and switched off
            nvnTextureFinalize(&t[3]);
            make(3);
            write(3, kRed, size);
            nvnTextureFinalize(&t[3]);
            presents(5);
            CHECK(uploads(5));
            SetTexturesAhead(0);
            make(3);
            write(3, kBlue, size);
            presents(5);
            CHECK(uploads(5) && red(3) == 0);
            const AheadStats s = TexturesAhead();
            std::printf("uploaded ahead: %llu, drawn %llu, out of date %llu\n", (unsigned long long)(s.uploaded - was.uploaded),
                        (unsigned long long)(s.used - was.used), (unsigned long long)(s.stale - was.stale));
            SetTexturesAhead(-1);
            SetPresentTarget(0, 0, 0);
            nvnMemoryPoolFinalize(&aheadPool);
        }
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
        nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
        nvnCommandBufferBindTexture(&cb, 1, 0, handle);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
    }

    // MP4_GLNAN: a draw that writes NaN / Inf into a float target is logged with the counts it added; a draw
    // that overwrites them is logged again (counts back to 0)
    {
        static Obj frt, nanProg, fineProg;
        texture(&frt, 64, 64, 0x29 /*RGBA16F*/);
        using namespace enc;
        auto pixel = [&](Obj* prog, uint32_t r, uint32_t g, size_t at) {
            SphBuilder ps(2, 5);
            ps.Set(576, 0xF, 4);
            Program pp;
            pp.Add(Mov32I(0, r));
            pp.Add(Mov32I(1, g));
            pp.Add(Mov32I(2, 0));
            pp.Add(Mov32I(3, 0x3F800000u));
            pp.Add(Exit());
            std::vector<uint8_t> code = pp.Build(ps.w);
            std::memcpy(bufMem.data() + at, code.data(), code.size());
            ShaderData st[2] = {{base + 0x1000, nullptr}, {base + at, nullptr}};
            CHECK(nvnProgramInitialize(prog, &device));
            CHECK(nvnProgramSetShaders(prog, 2, st));
        };
        pixel(&nanProg, 0x7FC00000u /*NaN*/, 0x7F800000u /*Inf*/, 0x3A000);
        pixel(&fineProg, 0x3F000000u, 0x3F000000u, 0x3B000);
        auto drawWith = [&](Obj* prog) {
            nvnCommandBufferBeginRecording(&cb);
            void* fcolors[1] = {&frt};
            nvnCommandBufferSetRenderTargets(&cb, 1, fcolors, nullptr, nullptr, nullptr);
            nvnCommandBufferBindProgram(&cb, prog, 3);
            nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
            nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
            nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
            nvnCommandBufferDrawElements(&cb, 4 /*triangles*/, 1 /*u16*/, 6, base + 0x100);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
        };
        port::nvn::gl::SetNanCheck(true);
        drawWith(&nanProg);
        std::string first = port::nvn::gl::LastNanReport();
        std::printf("NaN draw: %s\n", first.c_str());
        CHECK(first.find("color 0") != std::string::npos && first.find(" f29: NaN ") != std::string::npos);
        size_t nanAt = first.find(" NaN "), infAt = first.find(" Inf ");
        long nans = nanAt == std::string::npos ? 0 : std::atol(first.c_str() + nanAt + 5);
        long infs = infAt == std::string::npos ? 0 : std::atol(first.c_str() + infAt + 5);
        CHECK(nans > 0 && nans == infs);  // the same texels hold both
        CHECK(first.find("(+" + std::to_string(nans) + ")") != std::string::npos);
        CHECK(first.find("first at") != std::string::npos);
        drawWith(&nanProg);  // nothing changes: no new line
        CHECK(port::nvn::gl::LastNanReport() == first);
        drawWith(&fineProg);
        std::string second = port::nvn::gl::LastNanReport();
        std::printf("finite draw: %s\n", second.c_str());
        CHECK(second.find("NaN 0 (-" + std::to_string(nans) + ")") != std::string::npos);
        port::nvn::gl::SetNanCheck(false);
    }

    // Render state a read-back of GL's values does not prove: dual-source blending, sRGB targets, point size, cube seams
    {
        PROC(void (*)(void*, int, int, int), nvnTextureBuilderSetSize3D);
        PROC(void (*)(void*, float), nvnCommandBufferSetPointSize);
        PROC(void (*)(void*, int, int, int), nvnCommandBufferDrawArrays);
        using namespace enc;
        static Obj sblend, scolor, sdepth, second;
        std::vector<uint32_t> spx(64 * 64);
        const float white4[4] = {1, 1, 1, 1}, black4[4] = {0, 0, 0, 0};
        size_t codeAt = 0x3C000;
        // `body` + EXIT; targets: how many colour outputs (4 registers each)
        auto pixel = [&](Obj* prog, Program body, int targets, uint64_t vertexCode) {
            SphBuilder ps(2, 5);
            for (int t = 0; t < targets; t++) ps.Set(576 + 4 * t, 0xF, 4);
            body.Add(Exit());
            std::vector<uint8_t> code = body.Build(ps.w);
            CHECK(code.size() <= 0x800);
            std::memcpy(bufMem.data() + codeAt, code.data(), code.size());
            ShaderData st[2] = {{vertexCode, nullptr}, {base + codeAt, nullptr}};
            codeAt += 0x800;
            CHECK(nvnProgramInitialize(prog, &device) && nvnProgramSetShaders(prog, 2, st));
        };
        auto constants = [&](std::vector<float> values) {
            Program p;
            for (size_t i = 0; i < values.size(); i++) p.Add(Mov32I((int)i, Bits(values[i])));
            return p;
        };
        auto submit = [&](std::vector<void*> targets, const float* clear, Obj* prog, auto drawIt) {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, (int)targets.size(), targets.data(), nullptr, nullptr, nullptr);
            for (int t = 0; t < (int)targets.size(); t++) nvnCommandBufferClearColor(&cb, t, clear, 0xF);
            nvnCommandBufferBindProgram(&cb, prog, 3);
            nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
            nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
            nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
            nvnCommandBufferBindColorState(&cb, &scolor);
            nvnCommandBufferBindBlendState(&cb, &sblend);
            nvnCommandBufferBindDepthStencilState(&cb, &sdepth);
            drawIt();
            nvnCommandBufferBindColorState(&cb, &color);
            nvnCommandBufferBindBlendState(&cb, &blend);
            nvnCommandBufferBindDepthStencilState(&cb, &dss);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
        };
        auto quadDraw = [&] { nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100); };
        auto center = [&](Obj* t) {  // a pixel of the quad (upper half)
            nvnTextureReadTexels(t, nullptr, &full, spx.data());
            return spx[48 * 64 + 32];
        };
        auto close = [](uint32_t got, uint32_t want, int tolerance) {
            for (int sh = 0; sh < 32; sh += 8)
                if (std::abs((int)((got >> sh) & 0xFF) - (int)((want >> sh) & 0xFF)) > tolerance) return false;
            return true;
        };
        nvnColorStateSetDefaults(&scolor);
        nvnBlendStateSetDefaults(&sblend);
        nvnDepthStencilStateSetDefaults(&sdepth);

        // Dual-source: target 0 = output 0 + white * output 1; a second bound target stays as it was; a shader
        // without output 1 multiplies by 0; without a SRC1 factor the same program writes both targets
        static Obj dual, single;
        texture(&second, 64, 64, 0x25);
        pixel(&dual, constants({0.5f, 0, 0, 0, 0.25f, 0.5f, 0.75f, 1}), 2, base + 0x1000);
        pixel(&single, constants({0.5f, 0, 0, 1}), 1, base + 0x1000);
        nvnColorStateSetBlendEnable(&scolor, 0, 1);
        nvnBlendStateSetBlendFunc(&sblend, 2 /*ONE*/, 16 /*SRC1_COLOR*/, 2, 18 /*SRC1_ALPHA*/);
        submit({&rt}, white4, &dual, quadDraw);
        uint32_t one = center(&rt);
        submit({&rt, &second}, white4, &dual, quadDraw);
        uint32_t two = center(&rt), other = center(&second);
        submit({&rt}, white4, &single, quadDraw);
        uint32_t without = center(&rt);
        nvnBlendStateSetBlendFunc(&sblend, 2, 1 /*ZERO*/, 2, 1);
        submit({&rt, &second}, white4, &dual, quadDraw);
        std::printf("dual source: %08X, with a second target %08X (%08X), no output 1 %08X, off %08X %08X\n", one, two, other,
                    without, center(&rt), center(&second));
        CHECK(close(one, 0xFFBF80BFu, 1) && close(two, 0xFFBF80BFu, 1) && other == 0xFFFFFFFFu);
        CHECK(close(without, 0xFF000080u, 1));
        CHECK(close(center(&rt), 0x00000080u, 1) && close(center(&second), 0xFFBF8040u, 1));

        // Advanced blend modes are not drawn: the plain blend function counts, one warning per mode a draw uses
        PROC(void (*)(void*, int), nvnBlendStateSetAdvancedMode);
        PROC(int (*)(const void*), nvnBlendStateGetAdvancedMode);
        PROC(void (*)(void*, int), nvnBlendStateSetAdvancedOverlap);
        PROC(int (*)(const void*), nvnBlendStateGetAdvancedOverlap);
        PROC(void (*)(void*, B), nvnBlendStateSetAdvancedPremultipliedSrc);
        PROC(B (*)(const void*), nvnBlendStateGetAdvancedPremultipliedSrc);
        PROC(void (*)(void*, B), nvnBlendStateSetAdvancedNormalizedDst);
        PROC(B (*)(const void*), nvnBlendStateGetAdvancedNormalizedDst);
        PROC(int (*)(const void*), nvnBlendStateGetBlendTarget);
        const std::string multiply = port::nvn::gl::AdvancedBlendModeName(0x15);
        CHECK(multiply == "MULTIPLY" && port::nvn::gl::AdvancedBlendModeName(0x8) == std::string("SRC_OVER") &&
              port::nvn::gl::AdvancedBlendModeName(0x32) == std::string("HSL_LUMINOSITY"));
        CHECK(nvnBlendStateGetAdvancedMode(&sblend) == 0);
        nvnBlendStateSetAdvancedMode(&sblend, 0x32);
        nvnBlendStateSetAdvancedOverlap(&sblend, 2);
        nvnBlendStateSetAdvancedPremultipliedSrc(&sblend, 0);
        CHECK(nvnBlendStateGetAdvancedMode(&sblend) == 0x32 && nvnBlendStateGetAdvancedOverlap(&sblend) == 2);
        CHECK(!nvnBlendStateGetAdvancedPremultipliedSrc(&sblend) && nvnBlendStateGetAdvancedNormalizedDst(&sblend) == 1);
        CHECK(nvnBlendStateGetBlendTarget(&sblend) == 0);
        nvnColorStateSetBlendEnable(&scolor, 0, 0);
        submit({&rt}, white4, &single, quadDraw);
        CHECK(port::nvn::gl::AdvancedBlendModes() == 0);  // blending off: nothing to warn about
        nvnColorStateSetBlendEnable(&scolor, 0, 1);
        submit({&rt}, white4, &single, quadDraw);
        CHECK(port::nvn::gl::AdvancedBlendModes() == 1ull << 0x32 && close(center(&rt), 0xFF000080u, 1));
        nvnBlendStateSetAdvancedMode(&sblend, 0x15);
        nvnBlendStateSetAdvancedNormalizedDst(&sblend, 0);
        submit({&rt}, white4, &single, [&] { quadDraw(), quadDraw(); });
        CHECK(port::nvn::gl::AdvancedBlendModes() == (1ull << 0x32 | 1ull << 0x15));
        nvnBlendStateSetDefaults(&sblend);
        CHECK(nvnBlendStateGetAdvancedMode(&sblend) == 0 && nvnBlendStateGetAdvancedPremultipliedSrc(&sblend) == 1);

        // sRGB target: the shader's linear colour is encoded, blending adds in linear space, alpha stays linear
        static Obj srgb, quarter;
        texture(&srgb, 64, 64, 0x38 /*RGBA8_SRGB*/);
        pixel(&quarter, constants({0.25f, 0.25f, 0.25f, 0.25f}), 1, base + 0x1000);
        nvnBlendStateSetBlendFunc(&sblend, 2, 2, 2, 2);
        submit({&srgb}, black4, &quarter, quadDraw);
        uint32_t encoded = center(&srgb);
        submit({&srgb}, black4, &quarter, [&] { quadDraw(), quadDraw(); });
        std::printf("sRGB target: .25 -> %08X, .25 + .25 -> %08X\n", encoded, center(&srgb));
        CHECK(close(encoded, 0x40898989u, 1) && close(center(&srgb), 0x80BCBCBCu, 1));
        nvnColorStateSetBlendEnable(&scolor, 0, 0);

        // Points: the size the vertex shader writes (attribute 0x6C), else nvnCommandBufferSetPointSize
        static Obj sized, plain;
        for (int withSize = 0; withSize < 2; withSize++) {
            SphBuilder vsph(1, 1);
            Program v;
            for (int c = 0; c < 4; c++) v.Add(Mov32I(c, Bits(c == 3 ? 1.0f : 0.0f)));
            v.Add(Ast(0, 0x70, 4));
            v.Add(Mov32I(4, Bits(16.0f)));
            if (withSize) v.Add(Ast(4, 0x6C, 1));
            v.Add(Exit());
            std::vector<uint8_t> code = v.Build(vsph.w);
            uint64_t vertexCode = base + codeAt;
            std::memcpy(bufMem.data() + codeAt, code.data(), code.size());
            codeAt += 0x800;
            pixel(withSize ? &sized : &plain, constants({1, 1, 1, 1}), 1, vertexCode);
        }
        auto points = [&](Obj* prog) {
            submit({&rt}, black4, prog, [&] {
                nvnCommandBufferSetPointSize(&cb, 4.0f);
                nvnCommandBufferDrawArrays(&cb, 0 /*points*/, 0, 1);
                nvnCommandBufferSetPointSize(&cb, 1.0f);
            });
            nvnTextureReadTexels(&rt, nullptr, &full, spx.data());
            return (int)std::count(spx.begin(), spx.end(), 0xFFFFFFFFu);
        };
        int sizedPixels = points(&sized), plainPixels = points(&plain);
        std::printf("points: %d pixels with a shader size of 16, %d with the state's 4\n", sizedPixels, plainPixels);
        CHECK(sizedPixels == 256 && plainPixels == 16);

        // Cube map, linear filter, next to the edge between +X (red) and +Z (green): the GPU filters across faces
        static Obj cube, cubeSampler, cubeProg;
        nvnTextureBuilderSetDefaults(&builder);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, 8 /*cube map*/);
        nvnTextureBuilderSetSize2D(&builder, 2, 2);
        nvnTextureBuilderSetFormat(&builder, 0x25);
        nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
        texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
        CHECK(nvnTextureInitialize(&cube, &builder));
        for (int face = 0; face < 6; face++) {
            const uint32_t c = face == 0 ? 0xFF0000FFu : face == 4 ? 0xFF00FF00u : 0xFFFF0000u;
            const uint32_t faceTexels[4] = {c, c, c, c};
            CopyRegion region{0, 0, face, 2, 2, 1};
            nvnTextureWriteTexels(&cube, nullptr, &region, faceTexels);
        }
        nvnTexturePoolRegisterTexture(&texPool, 330, &cube, nullptr);
        nvnSamplerBuilderSetDefaults(&builder);
        nvnSamplerBuilderSetDevice(&builder, &device);
        nvnSamplerBuilderSetMinMagFilter(&builder, 1, 1);
        CHECK(nvnSamplerInitialize(&cubeSampler, &builder));
        nvnSamplerPoolRegisterSampler(&smpPool, 330, &cubeSampler);
        Program cp;
        cp.Add(Mov32I(4, Bits(1.0f)));
        cp.Add(Mov32I(5, Bits(0.0f)));
        cp.Add(Mov32I(6, Bits(0.98f)));
        cp.Add(Texs(0, 2, 4, 6, 8, 12 /*cube*/, 4));
        pixel(&cubeProg, cp, 1, base + 0x1000);
        submit({&rt}, black4, &cubeProg, [&] {
            nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 330, 330));
            quadDraw();
            nvnCommandBufferBindTexture(&cb, 1, 0, handle);
        });
        std::printf("cube map edge: %08X\n", center(&rt));
        CHECK(close(center(&rt), 0xFF007A85u, 6));  // 52 % red, 48 % green
    }

    // Two quads (primitive QUADS) over the whole target, integer vertex colors (RGBA8UI) and
    // gl_FragCoord.y: r = color / 255 (64 left, 128 right), g = NVN's y / 64 (y from the bottom)
    static Obj program2, attribs2[3], stream2;
    std::vector<uint8_t> vs2 = VertexShaderInt(), fs2 = PixelShaderFragY();
    std::memcpy(bufMem.data() + 0x5000, vs2.data(), vs2.size());
    std::memcpy(bufMem.data() + 0x7000, fs2.data(), fs2.size());
    ShaderData stages2[2] = {{base + 0x5000, nullptr}, {base + 0x7000, nullptr}};
    CHECK(nvnProgramInitialize(&program2, &device));
    CHECK(nvnProgramSetShaders(&program2, 2, stages2));
    struct V {
        float x, y;
        uint8_t c[4];
    };
    const V quads[8] = {{-1, -1, {64, 0, 0, 0}}, {0, -1, {64, 0, 0, 0}},  {0, 1, {64, 0, 0, 0}},  {-1, 1, {64, 0, 0, 0}},
                        {0, -1, {128, 0, 0, 0}}, {1, -1, {128, 0, 0, 0}}, {1, 1, {128, 0, 0, 0}}, {0, 1, {128, 0, 0, 0}}};
    std::memcpy(bufMem.data() + 0x800, quads, sizeof(quads));
    nvnVertexAttribStateSetDefaults(&attribs2[0]);
    nvnVertexAttribStateSetFormat(&attribs2[0], 0x16, 0);
    nvnVertexAttribStateSetStreamIndex(&attribs2[0], 0);
    nvnVertexAttribStateSetDefaults(&attribs2[1]);
    nvnVertexAttribStateSetDefaults(&attribs2[2]);
    nvnVertexAttribStateSetFormat(&attribs2[2], 0x27 /*RGBA8UI*/, 8);
    nvnVertexAttribStateSetStreamIndex(&attribs2[2], 0);
    nvnVertexStreamStateSetDefaults(&stream2);
    nvnVertexStreamStateSetStride(&stream2, sizeof(V));
    uint8_t attribData2[12];
    for (int i = 0; i < 3; i++) std::memcpy(attribData2 + 4 * i, &attribs2[i], 4);
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    nvnCommandBufferBindProgram(&cb, &program2, 3);
    nvnCommandBufferBindVertexAttribState(&cb, 3, attribData2);
    nvnCommandBufferBindVertexStreamState(&cb, 1, &stream2);
    nvnCommandBufferBindVertexBuffer(&cb, 0, base + 0x800, sizeof(quads));
    nvnCommandBufferDrawArrays(&cb, 7 /*quads*/, 0, 8);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    auto r = [&](int x, int row) { return (int)(at(x, row) & 0xFF); };
    auto gch = [&](int x, int row) { return (int)((at(x, row) >> 8) & 0xFF); };
    std::printf("quads: (8,2) %08X (56,61) %08X\n", at(8, 2), at(56, 61));
    CHECK(r(8, 2) == 0x40 && r(8, 61) == 0x40);    // first quad, integer 64
    CHECK(r(56, 2) == 0x80 && r(56, 61) == 0x80);  // second quad drawn too, integer 128
    CHECK(std::abs(gch(8, 2) - 245) <= 2);          // top row: y = 61.5 from the bottom
    CHECK(std::abs(gch(56, 61) - 10) <= 2);         // bottom row: y = 2.5

    // The same quads with other vertex formats for generic 2: RGB8UI (0x1B, integer like RGBA8UI), RGBA8_UI2F
    // (0x6F) and RGBA8_I2F (0x70), which the shader reads as floats 64 / 128 and -64 / -128
    auto drawQuads = [&](Obj* prog, int format, int8_t left, int8_t right) {
        V q[8];
        std::memcpy(q, quads, sizeof(q));
        for (int i = 0; i < 8; i++) q[i].c[0] = (uint8_t)(i < 4 ? left : right);
        std::memcpy(bufMem.data() + 0x800, q, sizeof(q));
        nvnVertexAttribStateSetFormat(&attribs2[2], format, 8);
        for (int i = 0; i < 3; i++) std::memcpy(attribData2 + 4 * i, &attribs2[i], 4);
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
        nvnCommandBufferBindProgram(&cb, prog, 3);
        nvnCommandBufferBindVertexAttribState(&cb, 3, attribData2);
        nvnCommandBufferBindVertexStreamState(&cb, 1, &stream2);
        nvnCommandBufferBindVertexBuffer(&cb, 0, base + 0x800, sizeof(q));
        nvnCommandBufferDrawArrays(&cb, 7 /*quads*/, 0, 8);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        std::printf("vertex format 0x%X: (8,30) %08X (56,30) %08X\n", format, at(8, 30), at(56, 30));
    };
    drawQuads(&program2, 0x1B /*RGB8UI*/, 64, (int8_t)128);
    CHECK(r(8, 30) == 0x40 && r(56, 30) == 0x80);
    // Another program with this vertex shader: its background link is the variant with the integer inputs last drawn
    // with that shader, so the draw starts no link of its own
    {
        static Obj again;
        uint64_t started[2] = {};
        bool parallel = false;
        port::nvn::gl::SetBackgroundLinks(true);
        port::nvn::gl::BackgroundLinks(&started[0], nullptr, &parallel);
        const uint64_t stored = port::nvn::gl::ProgramCacheStores(), hits = port::nvn::gl::ProgramCacheHits();
        CHECK(nvnProgramInitialize(&again, &device) && nvnProgramSetShaders(&again, 2, stages2));
        drawQuads(&again, 0x1B /*RGB8UI*/, 64, (int8_t)128);
        CHECK(r(8, 30) == 0x40 && r(56, 30) == 0x80);
        port::nvn::gl::BackgroundLinks(&started[1], nullptr, nullptr);
        CHECK(started[1] - started[0] == (parallel ? 1u : 0u));
        if (gProgramCache)  // the first program's binary, once; the variant without integer inputs would be a new one
            CHECK(port::nvn::gl::ProgramCacheStores() == stored && port::nvn::gl::ProgramCacheHits() == hits + 1);
        port::nvn::gl::SetBackgroundLinks(false);
    }
    static Obj scaledProg, signedProg;
    std::vector<uint8_t> vsU = VertexShaderScaled(1.0f / 255.0f), vsS = VertexShaderScaled(-1.0f / 255.0f);
    std::memcpy(bufMem.data() + 0x60000, vsU.data(), vsU.size());
    std::memcpy(bufMem.data() + 0x60800, vsS.data(), vsS.size());
    ShaderData scaledStages[2] = {{base + 0x60000, nullptr}, {base + 0x7000, nullptr}};
    ShaderData signedStages[2] = {{base + 0x60800, nullptr}, {base + 0x7000, nullptr}};
    CHECK(nvnProgramInitialize(&scaledProg, &device) && nvnProgramSetShaders(&scaledProg, 2, scaledStages));
    CHECK(nvnProgramInitialize(&signedProg, &device) && nvnProgramSetShaders(&signedProg, 2, signedStages));
    drawQuads(&scaledProg, 0x6F /*RGBA8_UI2F*/, 64, (int8_t)128);
    CHECK(r(8, 30) == 0x40 && r(56, 30) == 0x80);
    drawQuads(&signedProg, 0x70 /*RGBA8_I2F*/, -64, -128);
    CHECK(r(8, 30) == 0x40 && r(56, 30) == 0x80);
    // the integer format read as float (no I2F): the shader sees the integers' bits, tiny denormals -> 0
    drawQuads(&scaledProg, 0x27 /*RGBA8UI*/, 64, (int8_t)128);
    CHECK(r(8, 30) == 0 && r(56, 30) == 0);

    // Draw parameters in c[0][0x640..0x648] (base vertex = first vertex here, base instance, draw index): a
    // multi-draw of the two quads, then a plain draw of the right one
    {
        static Obj paramProg;
        std::vector<uint8_t> vsp = VertexShaderDrawParams();
        std::memcpy(bufMem.data() + 0x61800, vsp.data(), vsp.size());
        ShaderData paramStages[2] = {{base + 0x61800, nullptr}, {base + 0x7000, nullptr}};
        CHECK(nvnProgramInitialize(&paramProg, &device) && nvnProgramSetShaders(&paramProg, 2, paramStages));
        std::memcpy(bufMem.data() + 0x800, quads, sizeof(quads));
        const uint32_t indirect[8] = {4, 1, 0, 2, 4, 1, 4, 5};  // {count, instances, first, base instance} x 2
        std::memcpy(bufMem.data() + 0x66000, indirect, sizeof(indirect));
        const uint32_t drawCount = 2;
        std::memcpy(bufMem.data() + 0x66100, &drawCount, 4);
        auto paramDraw = [&](bool multi) {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
            nvnCommandBufferBindProgram(&cb, &paramProg, 3);
            nvnCommandBufferBindVertexAttribState(&cb, 3, attribData2);
            nvnCommandBufferBindVertexStreamState(&cb, 1, &stream2);
            nvnCommandBufferBindVertexBuffer(&cb, 0, base + 0x800, sizeof(quads));
            if (multi) nvnCommandBufferMultiDrawArraysIndirectCount(&cb, 7 /*quads*/, base + 0x66000, base + 0x66100, 2, 16);
            else nvnCommandBufferDrawArrays(&cb, 7, 4, 4);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            std::printf("draw parameters (%s): (8,30) %08X (56,30) %08X\n", multi ? "multi-draw" : "draw", at(8, 30), at(56, 30));
        };
        paramDraw(true);
        CHECK(r(8, 30) == 32);    // first 0, base instance 2, draw 0
        CHECK(r(56, 30) == 148);  // first 4, base instance 5, draw 1: 4 + 80 + 64
        paramDraw(false);
        CHECK(r(56, 30) == 4);    // first 4, nothing else

        // Particles that count themselves: a shader writes how many vertices the next draw has. With the GPU behind the draw takes the
        // number there, nothing waits; 0 draws nothing. A first vertex other than 0 must be read, as must the numbers of quads.
        {
            static Obj count;
            const std::vector<uint8_t> ccs = ComputeShaderCopy();
            std::memcpy(bufMem.data() + 0x61000, ccs.data(), ccs.size());
            ShaderData stage[1] = {{base + 0x61000, nullptr}};
            CHECK(nvnProgramInitialize(&count, &device) && nvnProgramSetShaders(&count, 1, stage));
            const uint32_t one[3] = {1, 1, 1};
            uint32_t* args = reinterpret_cast<uint32_t*>(bufMem.data() + 0x62000);
            uint32_t* from = reinterpret_cast<uint32_t*>(bufMem.data() + 0x63000);
            PROC(void (*)(void*), nvnQueueFinish);
            const struct { int primitive; uint32_t count, first; bool onGpu; } cases[] = {{6, 4, 0, true}, {6, 0, 0, true}, {6, 4, 4, false}, {7, 4, 0, false}};
            port::nvn::gl::SetBackgroundLinks(false);
            port::nvn::gl::SetReadBackContext(MakeSharedContext());
            for (const auto& c : cases)
                for (int round = 0; round < 2; ++round) {  // the pipeline may be new in the first
                    drawQuads(&scaledProg, 0x6F /*RGBA8_UI2F*/, 64, (int8_t)128);
                    nvnQueueFinish(&queue);
                    std::memcpy(bufMem.data() + 0x9200, one, sizeof(one));
                    for (int i = 0; i < 16; i++) args[i] = 0, from[i] = 0;
                    args[0] = 77, args[1] = 1, args[2] = c.first;  // 77: nobody may draw this
                    from[0] = c.count - 100;
                    static std::atomic<bool> hold;
                    hold = true;
                    port::nvn::readback::SetBeforeStore([] {
                        const auto end = std::chrono::steady_clock::now() + std::chrono::milliseconds(300);
                        while (hold && std::chrono::steady_clock::now() < end) std::this_thread::sleep_for(std::chrono::microseconds(200));
                    });
                    const auto before = port::nvn::gl::ReadBacks();
                    nvnCommandBufferBeginRecording(&cb);
                    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                    nvnCommandBufferBindProgram(&cb, &count, 0x20 /*compute*/);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 0, base + 0x62000, 64);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 1, base + 0x63000, 64);
                    nvnCommandBufferDispatchComputeIndirect(&cb, base + 0x9200);
                    nvnCommandBufferBindProgram(&cb, &scaledProg, 3);
                    nvnCommandBufferDrawArraysIndirect(&cb, c.primitive, base + 0x62000);
                    cmds = nvnCommandBufferEndRecording(&cb);
                    nvnQueueSubmitCommands(&queue, 1, &cmds);
                    const auto after = port::nvn::gl::ReadBacks();
                    hold = false;
                    nvnQueueFinish(&queue);
                    port::nvn::readback::SetBeforeStore(nullptr);
                    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
                    std::printf("indirect draw, count from a shader (primitive %d, %u vertices from %u): (8,30) %08X (56,30) %08X, %llu on the GPU, %llu waits\n", c.primitive, c.count, c.first,
                                at(8, 30), at(56, 30), (unsigned long long)(after.indirect - before.indirect), (unsigned long long)(after.waits - before.waits));
                    CHECK(args[0] == c.count);
                    CHECK(c.count && !c.first ? r(8, 30) == 0x40 : at(8, 30) == 0xFFFF0000u);
                    CHECK(c.count && c.first ? r(56, 30) == 0x80 : at(56, 30) == 0xFFFF0000u);
                    if (round) CHECK(after.indirect - before.indirect == (c.onGpu ? 1u : 0u) && (c.onGpu ? after.waits == before.waits : after.waits > before.waits));
                }
            port::nvn::gl::SetReadBackContext({});
            drawQuads(&scaledProg, 0x27 /*RGBA8UI*/, 64, (int8_t)128);  // as it was before
            std::memcpy(bufMem.data() + 0x800, quads, sizeof(quads));
            paramDraw(false);
        }
    }

    // Compute through NVN: storage buffers, driver constant buffer descriptors, atomics, indirect
    // dispatch; the results land in pool memory
    static Obj cprog;
    std::vector<uint8_t> cs = ComputeShader();
    std::memcpy(bufMem.data() + 0xA000, cs.data(), cs.size());
    ShaderData cstage[1] = {{base + 0xA000, nullptr}};
    CHECK(nvnProgramInitialize(&cprog, &device));
    CHECK(nvnProgramSetShaders(&cprog, 1, cstage));
    uint32_t* out = reinterpret_cast<uint32_t*>(bufMem.data() + 0x9000);
    for (int i = 0; i < 16; i++) out[i] = 0xDEADBEEF;
    uint32_t* counter = reinterpret_cast<uint32_t*>(bufMem.data() + 0x9100);
    *counter = 10;
    const uint32_t groups[3] = {8, 1, 1};
    std::memcpy(bufMem.data() + 0x9200, groups, sizeof(groups));
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferBindProgram(&cb, &cprog, 0x20 /*compute*/);
    nvnCommandBufferBindStorageBuffer(&cb, 5, 0, base + 0x9000, 64);
    nvnCommandBufferBindStorageBuffer(&cb, 5, 1, base + 0x9100, 4);
    nvnCommandBufferDispatchComputeIndirect(&cb, base + 0x9200);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    std::printf("compute: out %u %u .. %u, [8] %08X, counter %u\n", out[0], out[1], out[7], out[8], *counter);
    bool ok = true;
    for (int i = 0; i < 8; i++) ok &= out[i] == (uint32_t)(3 * i + 1);
    CHECK(ok);
    CHECK(out[8] == 0xDEADBEEF);  // past the dispatched groups: untouched

    // Write-back of storage buffers: only the words the dispatch changed go back to host memory. A CPU write
    // between the upload and the write-back (here: from the hook) survives in the read-only buffer and in the
    // part of the written buffer the shader left alone.
    {
        static Obj copyProg;
        std::vector<uint8_t> ccs = ComputeShaderCopy();
        std::memcpy(bufMem.data() + 0x61000, ccs.data(), ccs.size());
        ShaderData copyStage[1] = {{base + 0x61000, nullptr}};
        CHECK(nvnProgramInitialize(&copyProg, &device) && nvnProgramSetShaders(&copyProg, 1, copyStage));
        uint32_t* dst = reinterpret_cast<uint32_t*>(bufMem.data() + 0x62000);
        uint32_t* src = reinterpret_cast<uint32_t*>(bufMem.data() + 0x63000);
        for (int i = 0; i < 16; i++) dst[i] = 0xDEADBEEF, src[i] = (uint32_t)i;
        const uint32_t four[3] = {4, 1, 1};
        std::memcpy(bufMem.data() + 0x9200, four, sizeof(four));
        port::nvn::gl::SetBeforeGmemWriteBack([&] {
            src[1] = 0x5EC0;   // read-only buffer: the shader read 1
            dst[9] = 0xC0FFEE;  // written buffer, a word the shader does not write
        });
        uint64_t read0, written0, read1, written1;
        port::nvn::gl::GmemWriteBackBytes(&read0, &written0);
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferBindProgram(&cb, &copyProg, 0x20 /*compute*/);
        nvnCommandBufferBindStorageBuffer(&cb, 5, 0, base + 0x62000, 64);
        nvnCommandBufferBindStorageBuffer(&cb, 5, 1, base + 0x63000, 64);
        nvnCommandBufferDispatchComputeIndirect(&cb, base + 0x9200);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        port::nvn::gl::SetBeforeGmemWriteBack(nullptr);
        port::nvn::gl::GmemWriteBackBytes(&read1, &written1);
        std::printf("gmem write-back: dst %u %u %u %u [4] %08X [9] %08X, src[1] %08X, read %llu written %llu bytes\n", dst[0],
                    dst[1], dst[2], dst[3], dst[4], dst[9], src[1], (unsigned long long)(read1 - read0),
                    (unsigned long long)(written1 - written0));
        CHECK(dst[0] == 100 && dst[1] == 101 && dst[2] == 102 && dst[3] == 103);
        CHECK(dst[4] == 0xDEADBEEF);
        CHECK(dst[9] == 0xC0FFEE);  // the CPU's write, not the uploaded DEADBEEF
        CHECK(src[1] == 0x5EC0);    // read-only buffer keeps the CPU's write
        CHECK(written1 - written0 == 16);  // the four words the shader wrote
        CHECK(read1 - read0 == 8 + 16);    // the written range (header) and those four words, not both buffers
    }

    // Constant buffer 2 holds the bound handles (NVN's texture buffer): a shader reading it as data sees them
    {
        PROC(void (*)(void*, int, int, uint64_t), nvnCommandBufferBindImage);
        static Obj handleProg;
        std::vector<uint8_t> hcs = ComputeShaderHandles();
        std::memcpy(bufMem.data() + 0x64000, hcs.data(), hcs.size());
        ShaderData handleStage[1] = {{base + 0x64000, nullptr}};
        CHECK(nvnProgramInitialize(&handleProg, &device) && nvnProgramSetShaders(&handleProg, 1, handleStage));
        uint32_t* res = reinterpret_cast<uint32_t*>(bufMem.data() + 0x65000);
        for (int i = 0; i < 4; i++) res[i] = 0xDEADBEEF;
        const uint32_t one[3] = {1, 1, 1};
        std::memcpy(bufMem.data() + 0x9200, one, sizeof(one));
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferBindProgram(&cb, &handleProg, 0x20 /*compute*/);
        nvnCommandBufferBindTexture(&cb, 5 /*compute*/, 0, 0x1234500000ABCull);
        nvnCommandBufferBindTexture(&cb, 5, 3, 0x777ull);
        nvnCommandBufferBindImage(&cb, 5, 0, 0x99ull);
        nvnCommandBufferBindStorageBuffer(&cb, 5, 0, base + 0x65000, 16);
        nvnCommandBufferDispatchComputeIndirect(&cb, base + 0x9200);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        std::printf("c[2] handles: %08X %08X %08X %08X\n", res[0], res[1], res[2], res[3]);
        CHECK(res[0] == 0x00000ABCu && res[1] == 0x12345u);
        CHECK(res[2] == 0x777u);
        CHECK(res[3] == 0x99u);
    }
    CHECK(*counter == 18);

    // Multisampling: a triangle into a 4x render target, resolved with Downsample; edge pixels
    // get mixed colours (single-sampled rendering would leave none)
    static Obj msrt, msState;
    texture(&msrt, 64, 64, 0x25, nullptr, 4);
    nvnMultisampleStateSetDefaults(&msState);
    nvnMultisampleStateSetSamples(&msState, 4);
    void* msColors[1] = {&msrt};
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferSetRenderTargets(&cb, 1, msColors, nullptr, nullptr, nullptr);
    nvnCommandBufferBindMultisampleState(&cb, &msState);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferBindProgram(&cb, &program, 3);
    nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
    nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
    nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
    nvnCommandBufferBindTexture(&cb, 1, 0, handle);
    nvnCommandBufferDrawElements(&cb, 4, 1, 3, base + 0x100);  // (-1,0) (1,0) (1,1)
    nvnCommandBufferDownsample(&cb, &msrt, &rt);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    int mixed = 0;
    for (uint32_t v : px) {
        int bch = (int)((v >> 16) & 0xFF);
        mixed += bch > 0x20 && bch < 0xE0;
    }
    std::printf("msaa: inside %08X outside %08X, %d edge pixels mixed\n", at(60, 28), at(4, 4), mixed);
    CHECK(at(60, 28) == 0xFF008000u && at(4, 4) == 0xFFFF0000u);
    CHECK(mixed >= 20);

    // Programmable sample locations: all four samples in the pixel center, so no pixel is mixed
    PROC(void (*)(void*, B), nvnMultisampleStateSetSampleLocationsEnable);
    PROC(void (*)(void*, int, int, const float*), nvnMultisampleStateSetSampleLocations);
    static Obj centered;
    const float centers[8] = {.5f, .5f, .5f, .5f, .5f, .5f, .5f, .5f};
    nvnMultisampleStateSetDefaults(&centered);
    nvnMultisampleStateSetSamples(&centered, 4);
    nvnMultisampleStateSetSampleLocationsEnable(&centered, 1);
    nvnMultisampleStateSetSampleLocations(&centered, 0, 4, centers);
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferBindMultisampleState(&cb, &centered);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferDrawElements(&cb, 4, 1, 3, base + 0x100);
    nvnCommandBufferDownsample(&cb, &msrt, &rt);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    int centeredMixed = 0;
    for (uint32_t v : px) {
        int bch = (int)((v >> 16) & 0xFF);
        centeredMixed += bch > 0x20 && bch < 0xE0;
    }
    std::printf("sample locations: %d edge pixels mixed%s\n", centeredMixed,
                centeredMixed == mixed ? " (no GL_ARB_sample_locations)" : "");
    CHECK(at(60, 28) == 0xFF008000u && (centeredMixed == 0 || centeredMixed == mixed));

    // Counters: samples passed and primitives generated, accumulated until ResetCounter
    uint64_t* reports = reinterpret_cast<uint64_t*>(bufMem.data() + 0xB000);  // NVNcounterData {value, time}
    std::memset(reports, 0xFF, 6 * 16);
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
    nvnMultisampleStateSetSamples(&msState, 0);
    nvnCommandBufferBindMultisampleState(&cb, &msState);
    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
    nvnCommandBufferResetCounter(&cb, 1);
    nvnCommandBufferResetCounter(&cb, 13);
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);  // upper half: 64 x 32 pixels
    nvnCommandBufferReportCounter(&cb, 1, base + 0xB000);
    nvnCommandBufferReportCounter(&cb, 13, base + 0xB010);
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    nvnCommandBufferReportCounter(&cb, 1, base + 0xB020);
    nvnCommandBufferResetCounter(&cb, 1);
    nvnCommandBufferReportCounter(&cb, 1, base + 0xB030);
    nvnCommandBufferReportCounter(&cb, 0, base + 0xB040);  // timestamp
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    std::printf("counters: samples %llu then %llu, after reset %llu, primitives %llu, timestamp %llu\n",
                (unsigned long long)reports[0], (unsigned long long)reports[4], (unsigned long long)reports[6],
                (unsigned long long)reports[2], (unsigned long long)reports[8]);
    CHECK(reports[0] == 2048 && reports[4] == 4096 && reports[6] == 0);
    CHECK(reports[2] == 2);
    CHECK(reports[8] != 0 && reports[8] != ~0ull && reports[1] != ~0ull);

    // Read-backs behind the GPU: the same results, there when the sync says so, and in the order of the commands
    {
        PROC(void (*)(void*, const void*, const void*, const CopyRegion*, uint64_t, int), nvnCommandBufferCopyTextureToBuffer);
        PROC(void (*)(void*, uint64_t, uint64_t, size_t, int), nvnCommandBufferCopyBufferToBuffer);
        PROC(void (*)(void*, uint32_t, uint64_t), nvnCommandBufferReportValue);
        PROC(B (*)(void*, void*), nvnSyncInitialize);
        PROC(int (*)(void*, uint64_t), nvnSyncWait);
        PROC(void (*)(void*, void*, int, int), nvnQueueFenceSync);
        PROC(void (*)(void*, void*, int, int), nvnCommandBufferFenceSync);
        const std::function<bool(bool)> shared = MakeSharedContext();
        CHECK(shared);
        port::nvn::gl::SetReadBackContext(shared);
        alignas(64) uint8_t sync[64], early[64];
        CHECK(nvnSyncInitialize(sync, &device) && nvnSyncInitialize(early, &device));
        std::vector<uint32_t> expect(64 * 64);
        uint32_t* copied = reinterpret_cast<uint32_t*>(bufMem.data() + 0x40000);
        uint32_t* moved = reinterpret_cast<uint32_t*>(bufMem.data() + 0x50000);
        uint32_t* value = reinterpret_cast<uint32_t*>(bufMem.data() + 0xB050);
        const auto before = port::nvn::gl::ReadBacks();
        for (int round = 0; round < 40; ++round) {
            const float color[4] = {(float)(round % 5) / 4, 0.25f, (float)(round % 3) / 2, 1};
            const CopyRegion part{8, 4, 0, 32, 48, 1};
            std::memset(reports, 0xFF, 6 * 16);
            std::memset(copied, 0xEE, 64 * 64 * 4);
            std::memset(moved, 0xEE, 64 * 64 * 4);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferClearColor(&cb, 0, color, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferResetCounter(&cb, 1);
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            nvnCommandBufferReportCounter(&cb, 1, base + 0xB000);
            nvnCommandBufferCopyTextureToBuffer(&cb, &rt, nullptr, &part, base + 0x40000, 0);
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            nvnCommandBufferReportCounter(&cb, 1, base + 0xB020);
            // every fourth round a command of the same submit reads what was just copied
            if (round % 4 == 0) nvnCommandBufferCopyBufferToBuffer(&cb, base + 0x40000, base + 0x50000, 32 * 48 * 4, 0);
            nvnCommandBufferReportValue(&cb, (uint32_t)round, base + 0xB050);
            nvnCommandBufferFenceSync(&cb, early, 0, 0);
            nvnCommandBufferResetCounter(&cb, 1);
            nvnCommandBufferReportCounter(&cb, 1, base + 0xB030);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnQueueFenceSync(&queue, sync, 0, 0);
            const int waited = nvnSyncWait(sync, ~0ull);
            CHECK(waited == 0 || waited == 1);
            CHECK(nvnSyncWait(sync, 0) == 0 && nvnSyncWait(early, 0) == 0);
            CHECK(reports[0] == 2048 && reports[4] == 4096 && reports[6] == 0 && *value == (uint32_t)round);
            CopyRegion all{0, 0, 0, 64, 64, 1};
            nvnTextureReadTexels(&rt, nullptr, &all, expect.data());
            bool same = true;
            for (int y = 0; y < 48; ++y)
                same &= !std::memcmp(copied + 32 * y, &expect[(size_t)(y + 4) * 64 + 8], 32 * 4);
            CHECK(same && copied[32 * 48] == 0xEEEEEEEEu);
            CHECK((std::memcmp(moved, copied, 32 * 48 * 4) == 0) == (round % 4 == 0));
        }
        const auto after = port::nvn::gl::ReadBacks();
        std::printf("read-backs behind the GPU: %llu copies, %llu counters, %llu waits inside a submit\n",
                    (unsigned long long)(after.copies - before.copies), (unsigned long long)(after.counters - before.counters),
                    (unsigned long long)(after.waits - before.waits));
        CHECK(after.copies - before.copies == 50 && after.counters - before.counters == 120 && after.waits - before.waits <= 10);
        // Two render targets over one memory (dynamic resolution): a copy and the CPU get what was drawn last
        {
            static Obj large, small;
            const size_t start = texOffset;
            texture(&small, 32, 32, 0x25);
            const size_t end = texOffset;
            texOffset = start;
            texture(&large, 64, 64, 0x25);
            texOffset = std::max(texOffset, end);
            void *smalls[1] = {&small}, *larges[1] = {&large};
            const float green[4] = {0, 1, 0, 1}, black[4] = {0, 0, 0, 1};
            const CopyRegion part{4, 4, 0, 8, 8, 1};
            const uint32_t want = 0xFF00FF00u, last = 0xFF000000u;
            bool same = true;
            for (int round = 0; round < 3; ++round) {
                std::memset(copied, 0xEE, 8 * 8 * 4);
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, smalls, nullptr, nullptr, nullptr);
                nvnCommandBufferClearColor(&cb, 0, green, 0xF);
                nvnCommandBufferCopyTextureToBuffer(&cb, &small, nullptr, &part, base + 0x40000, 0);
                nvnCommandBufferSetRenderTargets(&cb, 1, larges, nullptr, nullptr, nullptr);
                nvnCommandBufferClearColor(&cb, 0, black, 0xF);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnQueueFenceSync(&queue, sync, 0, 0);
                nvnSyncWait(sync, ~0ull);
                same &= std::all_of(copied, copied + 64, [&](uint32_t c) { return c == want; });
            }
            uint32_t texels[64];
            nvnTextureReadTexels(&small, nullptr, &part, texels);  // the memory holds the large one now
            same &= std::all_of(texels, texels + 64, [&](uint32_t c) { return c == last; });
            CHECK(same);
            // CopyTextureToTexture of the small one while it is the newest: on the GPU (the scan visor does that with the
            // scene's depth in every frame). Of the one that was drawn before: through memory, which holds the large one
            {
                PROC(void (*)(void*, const void*, const void*, const CopyRegion*, const void*, const void*, const CopyRegion*, int),
                     nvnCommandBufferCopyTextureToTexture);
                static Obj target, targetLarge;
                const size_t begin = texOffset;
                texture(&target, 32, 32, 0x25);
                const size_t behind = texOffset;
                texOffset = begin;
                texture(&targetLarge, 64, 64, 0x25);
                texOffset = std::max(texOffset, behind);
                void* others[1] = {&targetLarge};
                const CopyRegion whole{0, 0, 0, 32, 32, 1};
                for (const bool newest : {true, true, false}) {
                    std::memset(copied, 0xEE, 8 * 8 * 4);
                    const uint64_t copies = port::nvn::gl::TextureCopies();
                    nvnCommandBufferBeginRecording(&cb);
                    nvnCommandBufferSetRenderTargets(&cb, 1, others, nullptr, nullptr, nullptr);
                    nvnCommandBufferClearColor(&cb, 0, black, 0xF);  // the target's memory has two textures as well
                    nvnCommandBufferSetRenderTargets(&cb, 1, newest ? larges : smalls, nullptr, nullptr, nullptr);
                    nvnCommandBufferClearColor(&cb, 0, newest ? black : green, 0xF);
                    nvnCommandBufferSetRenderTargets(&cb, 1, newest ? smalls : larges, nullptr, nullptr, nullptr);
                    nvnCommandBufferClearColor(&cb, 0, newest ? green : black, 0xF);
                    nvnCommandBufferCopyTextureToTexture(&cb, &small, nullptr, &whole, &target, nullptr, &whole, 0);
                    nvnCommandBufferCopyTextureToBuffer(&cb, &target, nullptr, &part, base + 0x40000, 0);
                    cmds = nvnCommandBufferEndRecording(&cb);
                    nvnQueueSubmitCommands(&queue, 1, &cmds);
                    nvnQueueFenceSync(&queue, sync, 0, 0);
                    nvnSyncWait(sync, ~0ull);
                    CHECK(port::nvn::gl::TextureCopies() - copies == (newest ? 1u : 0u));
                    CHECK(std::all_of(copied, copied + 64, [&](uint32_t c) { return c == (newest ? want : last); }));
                    nvnTextureReadTexels(&target, nullptr, &part, texels);
                    CHECK(std::all_of(texels, texels + 64, [&](uint32_t c) { return c == (newest ? want : last); }));
                }
                // Only a part: the rest stays. The target is the newest in its memory, or the memory is (read back), and both
                // times it goes on the GPU; or the larger one is, then through memory
                const CopyRegion corner{4, 4, 0, 4, 8, 1};
                for (int kind = 0; kind < 6; kind++) {
                    std::memset(copied, 0xEE, 8 * 8 * 4);
                    void* mine[1] = {&target};
                    const uint64_t copies = port::nvn::gl::TextureCopies();
                    if (kind % 3 == 1) {  // the larger one first, then the target from the CPU
                        std::vector<uint32_t> blue(32 * 32, 0xFFFF0000u);
                        nvnTextureWriteTexels(&target, nullptr, &whole, blue.data());
                    }
                    nvnCommandBufferBeginRecording(&cb);
                    const float blueColor[4] = {0, 0, 1, 1};
                    if (kind % 3 != 1) {
                        nvnCommandBufferSetRenderTargets(&cb, 1, kind % 3 ? mine : others, nullptr, nullptr, nullptr);
                        nvnCommandBufferClearColor(&cb, 0, blueColor, 0xF);
                        nvnCommandBufferSetRenderTargets(&cb, 1, kind % 3 ? others : mine, nullptr, nullptr, nullptr);
                        nvnCommandBufferClearColor(&cb, 0, blueColor, 0xF);
                    }
                    nvnCommandBufferSetRenderTargets(&cb, 1, smalls, nullptr, nullptr, nullptr);
                    nvnCommandBufferClearColor(&cb, 0, green, 0xF);
                    nvnCommandBufferCopyTextureToTexture(&cb, &small, nullptr, &corner, &target, nullptr, &corner, 0);
                    nvnCommandBufferCopyTextureToBuffer(&cb, &target, nullptr, &part, base + 0x40000, 0);
                    cmds = nvnCommandBufferEndRecording(&cb);
                    nvnQueueSubmitCommands(&queue, 1, &cmds);
                    nvnQueueFenceSync(&queue, sync, 0, 0);
                    nvnSyncWait(sync, ~0ull);
                    CHECK(port::nvn::gl::TextureCopies() - copies == (kind % 3 == 2 ? 0u : 1u));
                    bool right = true;
                    for (int i = 0; i < 64; i++) right &= copied[i] == (i % 8 < 4 ? want : 0xFFFF0000u);
                    CHECK(right);
                    nvnTextureReadTexels(&target, nullptr, &part, texels);
                    CHECK(!std::memcmp(texels, copied, sizeof texels));
                }
            }
        }
        // Storage written by shaders, too: b = a + 100, c = b + 100 in one submit (the GPU hands b on), then the CPU
        // writes into c, which no shader touches there, and d = c + 100 must see that write. The same with buffers of 1.5 MiB,
        // which stay on the GPU (Homes.inc).
        static std::vector<uint8_t> largeMem(6 * (3 << 19));
        static Obj largePool;
        pool(&largePool, largeMem);
        for (const uint64_t bytes : {(uint64_t)64, (uint64_t)3 << 19}) {
            const bool large = bytes > 64;
            const uint64_t place = large ? nvnMemoryPoolGetBufferAddress(&largePool) : base + 0x62000;
            static Obj copyProg;
            std::vector<uint8_t> ccs = ComputeShaderCopy();
            std::memcpy(bufMem.data() + 0x61000, ccs.data(), ccs.size());
            ShaderData copyStage[1] = {{base + 0x61000, nullptr}};
            CHECK(nvnProgramInitialize(&copyProg, &device) && nvnProgramSetShaders(&copyProg, 1, copyStage));
            const uint32_t four[3] = {4, 1, 1}, sixteen[3] = {16, 1, 1};
            std::memcpy(bufMem.data() + 0x9200, four, sizeof(four));
            std::memcpy(bufMem.data() + 0x9220, sixteen, sizeof(sixteen));
            uint32_t* words = reinterpret_cast<uint32_t*>(large ? largeMem.data() : bufMem.data() + 0x62000);
            auto word = [&](uint32_t buffer, uint32_t i) -> uint32_t& { return words[buffer * (bytes / 4) + i]; };
            const auto from = port::nvn::gl::ReadBacks();
            bool same = true;
            auto step = [&](int src, int dst, uint64_t groups) {
                nvnCommandBufferBindStorageBuffer(&cb, 5, 0, place + bytes * (uint64_t)dst, bytes);
                nvnCommandBufferBindStorageBuffer(&cb, 5, 1, place + bytes * (uint64_t)src, bytes);
                nvnCommandBufferDispatchComputeIndirect(&cb, groups);
            };
            for (uint32_t round = 0; round < 40; ++round) {
                for (uint32_t i = 0; i < 64; ++i) word(i / 16, i % 16) = round * 1000 + i;
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferBindProgram(&cb, &copyProg, 0x20 /*compute*/);
                step(0, 1, base + 0x9200);
                step(1, 2, base + 0x9200);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                word(2, 9) = 0xC0FFEE + round;
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferBindProgram(&cb, &copyProg, 0x20 /*compute*/);
                step(2, 3, base + 0x9220);
                nvnCommandBufferCopyBufferToBuffer(&cb, place + bytes * 3, place + bytes * 4, bytes, 0);  // e = d
                step(4, 5, base + 0x9220);                                                       // f = e + 100
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnQueueFenceSync(&queue, sync, 0, 0);
                const int waited = nvnSyncWait(sync, ~0ull);
                CHECK(waited == 0 || waited == 1);
                for (uint32_t i = 0; i < 16; ++i) {
                    const uint32_t a = round * 1000 + i, c = i < 4 ? a + 200 : i == 9 ? 0xC0FFEE + round : a + 32;
                    same &= word(0, i) == a && word(1, i) == (i < 4 ? a + 100 : a + 16) && word(2, i) == c &&
                            word(3, i) == c + 100 && word(4, i) == c + 100 && word(5, i) == c + 200;
                }
            }
            nvnCommandBufferBeginRecording(&cb);  // the program of the other checks again
            nvnCommandBufferBindProgram(&cb, &program, 0x1F);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            CHECK(same);
            const auto to = port::nvn::gl::ReadBacks();
            std::printf("storage behind the GPU, %llu bytes: %llu writes, %llu handed on, %llu waits, %llu large\n", (unsigned long long)bytes, (unsigned long long)(to.storage - from.storage),
                        (unsigned long long)(to.handedOn - from.handedOn), (unsigned long long)(to.waits - from.waits), (unsigned long long)(to.homes - from.homes));
            CHECK(to.storage - from.storage == 160 && to.copies - from.copies == 40);
            CHECK(large ? to.homes > from.homes : to.homes == from.homes && to.waits - from.waits <= 40);
        }
        // The game's particles: a small buffer a shader changes in place in every image, with the GPU one image behind. When the
        // third image is made, the first one's results have just reached the game's memory: that is not the CPU's writing, so
        // nothing waits for the second. In odd rounds the CPU does write there, which must stay.
        {
            static Obj inPlace;
            const std::vector<uint8_t> ccs = ComputeShaderCopy();
            std::memcpy(bufMem.data() + 0x61000, ccs.data(), ccs.size());
            ShaderData stage[1] = {{base + 0x61000, nullptr}};
            CHECK(nvnProgramInitialize(&inPlace, &device) && nvnProgramSetShaders(&inPlace, 1, stage));
            const uint32_t four[3] = {4, 1, 1};
            std::memcpy(bufMem.data() + 0x9200, four, sizeof(four));
            uint32_t* words = reinterpret_cast<uint32_t*>(bufMem.data() + 0x62000);
            PROC(void (*)(void*), nvnQueueFinish);
            nvnQueueFinish(&queue);
            static std::atomic<int> let{0}, late{0};  // batches the read-back thread may store; how often it did without
            port::nvn::readback::SetBeforeStore([] {
                const auto end = std::chrono::steady_clock::now() + std::chrono::seconds(1);  // who waits gets on; Windows sleeps 0 ms for 0.2
                while (let.load() <= 0 && std::chrono::steady_clock::now() < end) std::this_thread::sleep_for(std::chrono::microseconds(200));
                if (let.load() <= 0) late++;
                let--;
            });
            uint64_t waits = 0, handed = 0;
            bool same = true;
            for (uint32_t round = 0; round < 20; ++round) {
                for (uint32_t i = 0; i < 16; ++i) words[i] = round * 1000 + i;
                const auto from = port::nvn::gl::ReadBacks();
                const uint64_t first = port::nvn::readback::Added();
                for (int image = 0; image < 3; ++image) {
                    if (image == 2) {
                        let = 1;
                        while (port::nvn::readback::Done() == first) std::this_thread::yield();
                        if (round % 2) words[9] = 7000, let = 1000;  // this one may wait
                    }
                    nvnCommandBufferBeginRecording(&cb);
                    nvnCommandBufferBindProgram(&cb, &inPlace, 0x20 /*compute*/);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 0, base + 0x62000, 64);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 1, base + 0x62000, 64);
                    nvnCommandBufferDispatchComputeIndirect(&cb, base + 0x9200);
                    cmds = nvnCommandBufferEndRecording(&cb);
                    nvnQueueSubmitCommands(&queue, 1, &cmds);
                }
                const auto to = port::nvn::gl::ReadBacks();
                if (round % 2 == 0) waits += to.waits - from.waits, handed += to.handedOn - from.handedOn;
                let = 1000;
                nvnQueueFinish(&queue);
                let = 0;
                for (uint32_t i = 0; i < 16; ++i)
                    same &= words[i] == (round % 2 && i == 9 ? 7000 : round * 1000 + i + (i < 4 ? 300 : 0));
            }
            port::nvn::readback::SetBeforeStore(nullptr);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferBindProgram(&cb, &program, 0x1F);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            std::printf("storage changed in place, the GPU behind: %llu handed on, %llu waits\n", (unsigned long long)handed, (unsigned long long)waits);
            CHECK(same);
            CHECK(waits == 0 && handed == 20 && late == 0);
        }
        // A draw that reads a large buffer and, as a second one, a part of it (the game's heap for one image): both from the large
        // one's home, nothing is copied whole. Written by the CPU between submits and by a dispatch before the draw.
        {
            static Obj storageProg, copyProg;
            const std::vector<uint8_t> sps = PixelShaderStorage(), ccs = ComputeShaderCopy();
            std::memcpy(bufMem.data() + 0x66000, sps.data(), sps.size());
            std::memcpy(bufMem.data() + 0x61000, ccs.data(), ccs.size());
            ShaderData stages[2] = {{base + 0x1000, nullptr}, {base + 0x66000, nullptr}}, copyStage[1] = {{base + 0x61000, nullptr}};
            CHECK(nvnProgramInitialize(&storageProg, &device) && nvnProgramSetShaders(&storageProg, 2, stages));
            CHECK(nvnProgramInitialize(&copyProg, &device) && nvnProgramSetShaders(&copyProg, 1, copyStage));
            const uint64_t whole = nvnMemoryPoolGetBufferAddress(&largePool), part = whole + 0x3010;
            const uint32_t one[3] = {2, 1, 1};
            std::memcpy(bufMem.data() + 0x9200, one, sizeof(one));
            const auto put = [&](size_t offset, float v) { std::memcpy(largeMem.data() + offset, &v, 4); };
            const uint64_t copies = port::nvn::gl::GmemWholeCopies();
            uint64_t dispatches = 0;
            bool same = true;
            for (int round = 0; round < 24; ++round) {
                const int r = 10 * round, g = 255 - r, b = 5 * round;
                const bool gpu = round % 3 == 2;  // the part comes from a dispatch
                put(0, (float)r / 255.0f), put(0x1FFF00, (float)b / 255.0f), put(0x3014, gpu ? -1.0f : (float)g / 255.0f);
                nvnCommandBufferBeginRecording(&cb);
                if (gpu) {  // adds 100 to each word
                    uint32_t bits;
                    const float v = (float)g / 255.0f;
                    std::memcpy(&bits, &v, 4);
                    bits -= 100;
                    std::memcpy(bufMem.data() + 0x67004, &bits, 4);
                    nvnCommandBufferBindProgram(&cb, &copyProg, 0x20 /*compute*/);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 0, part, 64);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 1, base + 0x67000, 64);
                    nvnCommandBufferDispatchComputeIndirect(&cb, base + 0x9200);
                    dispatches++;
                }
                nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferBindProgram(&cb, &storageProg, 3);
                nvnCommandBufferBindStorageBuffer(&cb, 1, 0, whole, 0x1FFFE0);
                nvnCommandBufferBindStorageBuffer(&cb, 1, 1, part, 0x420);
                nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnTextureReadTexels(&rt, nullptr, &full, px.data());
                const uint32_t want = 0xFF000000u | (uint32_t)b << 16 | (uint32_t)g << 8 | (uint32_t)r;
                if (at(4, 4) != want) std::printf("part of a large storage buffer: round %d is %08X, not %08X\n", round, at(4, 4), want);
                same &= at(4, 4) == want;
            }
            nvnCommandBufferBeginRecording(&cb);  // the program of the other checks again
            nvnCommandBufferBindProgram(&cb, &program, 0x1F);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnQueueFenceSync(&queue, sync, 0, 0);
            nvnSyncWait(sync, ~0ull);
            const uint64_t after = port::nvn::gl::GmemWholeCopies() - copies;
            std::printf("part of a large storage buffer: %llu whole copies, %llu of them dispatches\n", (unsigned long long)after,
                        (unsigned long long)dispatches);
            CHECK(same);
            CHECK(after == dispatches);
        }
        const uint64_t waitsBefore = port::nvn::gl::ReadBacks().waits;
        // how long the submitting thread is busy with 200 occlusion tests: waiting for each, and not
        auto tests = [&] {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            for (int i = 0; i < 200; ++i) {
                nvnCommandBufferResetCounter(&cb, 1);
                nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
                nvnCommandBufferReportCounter(&cb, 1, base + 0x60000 + 16 * (uint64_t)i);
            }
            cmds = nvnCommandBufferEndRecording(&cb);
            std::memset(bufMem.data() + 0x60000, 0xFF, 200 * 16);
            const auto start = std::chrono::steady_clock::now();
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
            nvnQueueFenceSync(&queue, sync, 0, 0);
            nvnSyncWait(sync, ~0ull);
            int right = 0;
            for (int i = 0; i < 200; ++i) {
                uint64_t n;
                std::memcpy(&n, bufMem.data() + 0x60000 + 16 * i, 8);
                right += n == 2048;
            }
            CHECK(right == 200);
            return ms;
        };
        double later = 1e9, waiting = 1e9;
        for (int i = 0; i < 5; ++i) later = std::min(later, tests());
        CHECK(port::nvn::gl::ReadBacks().waits == waitsBefore);  // nothing of ours waits (the driver may: llvmpipe does)
        port::nvn::gl::SetReadBackContext({});
        for (int i = 0; i < 5; ++i) waiting = std::min(waiting, tests());
        std::printf("200 occlusion tests: submit takes %.2f ms, waiting for each %.2f ms\n", later, waiting);
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
        nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
        nvnCommandBufferResetCounter(&cb, 1);
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
        nvnCommandBufferReportCounter(&cb, 1, base + 0xB000);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        CHECK(reports[0] == 2048);  // without the thread: there after the submit
    }

    // What the game checks before it uses the device
    PROC(void (*)(void*, int, int*), nvnDeviceGetInteger);
    PROC(B (*)(void*, const float*, int), nvnDeviceRegisterFastClearColor);
    PROC(B (*)(void*, float), nvnDeviceRegisterFastClearDepth);
    int major = 0, minor = 0;
    nvnDeviceGetInteger(&device, 0, &major);
    nvnDeviceGetInteger(&device, 1, &minor);
    CHECK(major == 55 && minor >= 15);
    CHECK(nvnDeviceRegisterFastClearColor(&device, blue, 0x25) && nvnDeviceRegisterFastClearDepth(&device, 1.0f));

    // Transform feedback with the rasterizer off: the quad's generic output 1 = (u, v, 0, 1) of 6 vertices
    PROC(void (*)(void*, B), nvnCommandBufferSetRasterizerDiscard);
    PROC(void (*)(void*, int, uint64_t, size_t), nvnCommandBufferBindTransformFeedbackBuffer);
    PROC(void (*)(void*, uint64_t), nvnCommandBufferBeginTransformFeedback);
    PROC(void (*)(void*, uint64_t), nvnCommandBufferEndTransformFeedback);
    uint32_t* counters = reinterpret_cast<uint32_t*>(bufMem.data() + 0xB800);
    float* captured = reinterpret_cast<float*>(bufMem.data() + 0xC000);
    std::memset(counters, 0, 64);
    std::memset(captured, 0xFF, 0x400);
    nvnCommandBufferBeginRecording(&cb);
    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
    nvnCommandBufferSetRasterizerDiscard(&cb, 1);
    nvnCommandBufferBindTransformFeedbackBuffer(&cb, 0, base + 0xC000, 0x400);
    nvnCommandBufferResetCounter(&cb, 14);
    nvnCommandBufferBeginTransformFeedback(&cb, base + 0xB800);
    nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
    nvnCommandBufferDrawElements(&cb, 4, 1, 3, base + 0x100);
    nvnCommandBufferEndTransformFeedback(&cb, base + 0xB820);
    nvnCommandBufferReportCounter(&cb, 14, base + 0xB000);
    nvnCommandBufferSetRasterizerDiscard(&cb, 0);
    cmds = nvnCommandBufferEndRecording(&cb);
    nvnQueueSubmitCommands(&queue, 1, &cmds);
    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    std::printf("feedback: %llu primitives, %u bytes, vertex 2 (%g %g %g %g)\n", (unsigned long long)reports[0],
                counters[8], captured[8], captured[9], captured[10], captured[11]);
    CHECK(reports[0] == 3 && counters[8] == 9 * 16);
    for (int i = 0; i < 9; i++) {
        const float* q = quad + 4 * idx[i % 6] + 2;
        const float* v = captured + 4 * i;
        CHECK(v[0] == q[0] && v[1] == q[1] && v[2] == 0.0f && v[3] == 1.0f);
    }
    uint32_t after;
    std::memcpy(&after, captured + 36, 4);
    CHECK(after == 0xFFFFFFFFu);
    CHECK(at(4, 4) == 0xFFFF0000u);  // nothing was drawn

    // Behind the GPU: every primitive type, odd counts, two instances and a buffer that is too small give the same bytes
    // as waiting for each draw; a draw that reads captured vertices together with the game's own does not wait
    {
        PROC(void (*)(void*, int, int, int), nvnCommandBufferDrawArrays);
        PROC(void (*)(void*, int, int, int, int, int), nvnCommandBufferDrawArraysInstanced);
        PROC(void (*)(void*, uint8_t, int), nvnCommandBufferSetPrimitiveRestart);
        const uint64_t out = base + 0x70000;
        uint8_t* mem = bufMem.data() + 0x70000;
        const float own[12] = {-1, -1, 0, 0, 0, -1, 1, 0, -1, 0, 0, 1};  // a triangle of the game, lower left
        std::vector<uint8_t> results[2];
        std::vector<uint32_t> images[2];
        for (int later = 0; later < 2; ++later) {
            port::nvn::gl::SetReadBackContext(later ? MakeSharedContext() : std::function<bool(bool)>());
            const auto before = port::nvn::gl::ReadBacks();
            std::memset(mem, 0xEE, 0x10000);
            std::memset(counters, 0, 64);
            std::memcpy(mem + 0xF000, own, 48);
            const uint16_t restarts[10] = {0, 1, 2, 0xFFFF, 3, 0xFFFF, 1, 2, 3, 0};
            std::memcpy(mem + 0xE000, restarts, sizeof(restarts));
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRasterizerDiscard(&cb, 1);
            nvnCommandBufferResetCounter(&cb, 14);
            for (int primitive = 0; primitive < 9; ++primitive)
                for (int count = 1; count < 7; ++count) {
                    const uint64_t at = out + 0x400 * (uint64_t)(6 * primitive + count - 1);
                    nvnCommandBufferBindTransformFeedbackBuffer(&cb, 0, at, count == 6 ? 0x50 : 0x400);
                    nvnCommandBufferBeginTransformFeedback(&cb, base + 0xB800);
                    if (count & 1) nvnCommandBufferDrawArraysInstanced(&cb, primitive, 0, count % 4 + (count > 4 ? 3 : 0), 0, 2);
                    else nvnCommandBufferDrawElements(&cb, primitive, 1, count, base + 0x100);
                    nvnCommandBufferDrawElements(&cb, primitive, 1, 4, base + 0x100);
                    nvnCommandBufferEndTransformFeedback(&cb, at + 0x3F0);
                }
            // primitive restart, with the index in it and without
            nvnCommandBufferSetPrimitiveRestart(&cb, 1, 0xFFFF);
            for (int primitive : {3, 4, 5, 6}) {
                const uint64_t at = out + 0xD800 + 0x100 * (uint64_t)primitive;
                nvnCommandBufferBindTransformFeedbackBuffer(&cb, 0, at, 0x100);
                nvnCommandBufferBeginTransformFeedback(&cb, base + 0xB800);
                if (primitive == 4) nvnCommandBufferDrawElements(&cb, primitive, 1, 6, base + 0x100);
                else nvnCommandBufferDrawElements(&cb, primitive, 1, 10, base + 0x7E000);
                nvnCommandBufferEndTransformFeedback(&cb, base + 0xB820);
            }
            nvnCommandBufferSetPrimitiveRestart(&cb, 0, 0xFFFF);
            nvnCommandBufferReportCounter(&cb, 14, base + 0xB000);
            // 6 vertices behind the 3 of the game: (u, v, 0, 1) as position and uv, the upper right quarter
            nvnCommandBufferBindTransformFeedbackBuffer(&cb, 0, base + 0x7F030, 0x60);
            nvnCommandBufferBeginTransformFeedback(&cb, base + 0xB800);
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            nvnCommandBufferEndTransformFeedback(&cb, base + 0xB820);
            nvnCommandBufferSetRasterizerDiscard(&cb, 0);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferBindVertexBuffer(&cb, 0, base + 0x7F000, 0x200);
            nvnCommandBufferDrawArrays(&cb, 4, 0, 9);
            nvnCommandBufferBindVertexBuffer(&cb, 0, base, 0x100);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            const auto stats = port::nvn::gl::ReadBacks();
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            port::nvn::gl::SetReadBackContext({});  // stores what is left
            images[later].assign(px.begin(), px.end());
            results[later].assign(mem, mem + 0x10000);
            const uint8_t* r = reinterpret_cast<const uint8_t*>(reports);
            results[later].insert(results[later].end(), r, r + 8);
            std::printf("feedback %s: %llu captured, %llu handed on, %llu waits, %llu primitives\n", later ? "behind the GPU" : "waiting",
                        (unsigned long long)(stats.captures - before.captures), (unsigned long long)(stats.handedOn - before.handedOn),
                        (unsigned long long)(stats.waits - before.waits), (unsigned long long)reports[0]);
            CHECK(later ? stats.captures - before.captures > 60 && stats.handedOn - before.handedOn == 1 && stats.waits == before.waits
                        : stats.captures == before.captures && stats.handedOn == before.handedOn);
        }
        CHECK(results[0] == results[1] && images[0] == images[1]);
        const std::set<uint32_t> seen(images[1].begin(), images[1].end());
        CHECK(seen.size() > 2);  // the triangles are there
    }

    // Two buffers: the layout comes from the control section (its form is assumed, FeedbackLayout.h). Buffer 0 gets the
    // position and one word that is left out, buffer 1 output 1 as (y, x) every 12 bytes, for 4 vertices only.
    {
        static uint8_t tables[0x800];
        // (the second program differs from the first in its layout only: the program cache must keep them apart)
        const uint8_t first[5] = {0x1C, 0x1D, 0, 0x1E, 0x1F}, second[2] = {0x25, 0x24};
        const uint32_t strides[4] = {20, 12, 0, 0};
        std::memcpy(tables + 0x120, first, 5);
        std::memcpy(tables + 0x120 + 128, second, 2);
        std::memcpy(tables + 0x120 + 512, strides, 16);
        PROC(void (*)(void*), nvnProgramFinalize);
        static Obj two;
        for (int pass = 0; pass < 3; pass++) {  // 0: no layout known, nothing is stored; 2: behind the GPU
            port::nvn::gl::SetReadBackContext(pass == 2 ? MakeSharedContext() : std::function<bool(bool)>());
            const uint64_t behind = port::nvn::gl::ReadBacks().captures;
            ShaderData twoStages[2] = {{base + 0x1000, pass ? tables : nullptr}, {base + 0x3000, control}};
            CHECK(nvnProgramInitialize(&two, &device) && nvnProgramSetShaders(&two, 2, twoStages));
            std::memset(counters, 0, 64);
            std::memset(captured, 0xFF, 0x400);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRasterizerDiscard(&cb, 1);
            nvnCommandBufferBindProgram(&cb, &two, 0x1F);
            nvnCommandBufferBindTransformFeedbackBuffer(&cb, 0, base + 0xC000, 0x100);
            nvnCommandBufferBindTransformFeedbackBuffer(&cb, 1, base + 0xC200, 12 * 4);
            nvnCommandBufferBeginTransformFeedback(&cb, base + 0xB800);
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            nvnCommandBufferEndTransformFeedback(&cb, base + 0xB820);
            nvnCommandBufferBindTransformFeedbackBuffer(&cb, 1, 0, 0);
            nvnCommandBufferSetRasterizerDiscard(&cb, 0);
            nvnCommandBufferBindProgram(&cb, &program, 0x1F);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            CHECK(port::nvn::gl::ReadBacks().captures - behind == (pass == 2 ? 1u : 0u));
            port::nvn::gl::SetReadBackContext({});  // stores what is left
            const float* other = captured + 0x80;
            const uint32_t* raw = reinterpret_cast<const uint32_t*>(captured);
            CHECK(counters[8] == (pass ? 3u * 20 : 0u) && counters[9] == (pass ? 3u * 12 : 0u) && counters[10] == 0);
            for (int i = 0; i < (pass ? 3 : 0); i++) {  // the second triangle does not fit into buffer 1
                const float* q = quad + 4 * idx[i];
                CHECK(captured[5 * i] == q[0] && captured[5 * i + 1] == q[1] && captured[5 * i + 3] == 0.0f && captured[5 * i + 4] == 1.0f);
                CHECK(raw[5 * i + 2] == 0xFFFFFFFFu);
                CHECK(other[3 * i] == q[3] && other[3 * i + 1] == q[2] && raw[0x80 + 3 * i + 2] == 0xFFFFFFFFu);
            }
            CHECK(raw[pass ? 15 : 0] == 0xFFFFFFFFu && raw[0x80 + (pass ? 9 : 0)] == 0xFFFFFFFFu);
            nvnProgramFinalize(&two);
        }
    }

    // Polygon offset: a quad at the same depth fails LESS, pulled closer it passes
    PROC(void (*)(void*, float, float, float), nvnCommandBufferSetPolygonOffsetClamp);
    PROC(void (*)(void*), nvnPolygonStateSetDefaults);
    PROC(void (*)(void*, int), nvnPolygonStateSetPolygonOffsetEnables);
    PROC(void (*)(void*, const void*), nvnCommandBufferBindPolygonState);
    static Obj polygon;
    for (int pass = 0; pass < 2; pass++) {
        nvnPolygonStateSetDefaults(&polygon);
        nvnPolygonStateSetPolygonOffsetEnables(&polygon, pass ? 4 /*fill*/ : 0);
        nvnDepthStencilStateSetDepthFunc(&dss, 2);  // LESS
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
        nvnCommandBufferClearDepthStencil(&cb, 0.5f, 1, 0, 0xFF);
        nvnCommandBufferBindDepthStencilState(&cb, &dss);
        nvnCommandBufferBindPolygonState(&cb, &polygon);
        nvnCommandBufferSetPolygonOffsetClamp(&cb, 0.0f, -64.0f, 0.0f);
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        CHECK((at(4, 4) == 0xFFFF0000u) == (pass == 0));
    }
    nvnPolygonStateSetDefaults(&polygon);
    nvnDepthStencilStateSetDepthFunc(&dss, 4);

    // Sparse texture: 128 x 128 texel tiles of RGBA8, unmapped tiles read 0, mapped ones their physical page
    struct TileLayout {
        int levels, w, h, d, flags, reserved[3];
    } tiles;
    struct Mapping {
        void* pool;
        ptrdiff_t physical, virt;
        size_t size;
        int storageClass;
    };
    PROC(void (*)(void*, int), nvnMemoryPoolBuilderSetFlags);
    PROC(void* (*)(void*), nvnMemoryPoolMap);
    PROC(void (*)(void*, ptrdiff_t, size_t), nvnMemoryPoolFlushMappedRange);
    PROC(B (*)(void*, int, const Mapping*), nvnMemoryPoolMapVirtual);
    PROC(void (*)(void*, int), nvnTextureBuilderSetFlags);
    PROC(void (*)(void*, int), nvnTextureBuilderSetLevels);
    PROC(void (*)(void*, TileLayout*), nvnTextureBuilderGetSparseTileLayout);
    static Obj virtualPool, physicalPool, sparse;
    static std::vector<uint8_t> pages(0x40000);
    nvnMemoryPoolBuilderSetDefaults(&builder);
    nvnMemoryPoolBuilderSetDevice(&builder, &device);
    nvnMemoryPoolBuilderSetFlags(&builder, 0x200 | 2);
    nvnMemoryPoolBuilderSetStorage(&builder, nullptr, 8 << 20);
    CHECK(nvnMemoryPoolInitialize(&virtualPool, &builder) && !nvnMemoryPoolMap(&virtualPool));
    nvnMemoryPoolBuilderSetFlags(&builder, 0x100 | 4);
    nvnMemoryPoolBuilderSetStorage(&builder, pages.data(), pages.size());
    CHECK(nvnMemoryPoolInitialize(&physicalPool, &builder));
    nvnTextureBuilderSetDefaults(&builder);
    nvnTextureBuilderSetDevice(&builder, &device);
    nvnTextureBuilderSetTarget(&builder, 1);
    nvnTextureBuilderSetFlags(&builder, 0x20);
    nvnTextureBuilderSetSize2D(&builder, 256, 256);
    nvnTextureBuilderSetLevels(&builder, 3);
    nvnTextureBuilderSetFormat(&builder, 0x25);
    nvnTextureBuilderSetStorage(&builder, &virtualPool, 0);
    nvnTextureBuilderGetSparseTileLayout(&builder, &tiles);
    CHECK(tiles.w == 128 && tiles.h == 128 && tiles.levels == 2);
    CHECK(nvnTextureInitialize(&sparse, &builder));
    std::vector<uint32_t> sp(256 * 256, 1);
    CopyRegion whole{0, 0, 0, 256, 256, 1};
    nvnTextureReadTexels(&sparse, nullptr, &whole, sp.data());
    CHECK(sp[0] == 0 && sp[256 * 256 - 1] == 0);
    for (size_t i = 0; i < 0x10000; i += 4) std::memcpy(&pages[0x20000 + i], "\x00\xFF\x00\xFF", 4);
    Mapping map{&physicalPool, 0x20000, 0x10000, 0x10000, 0};  // the tile at (1, 0)
    const auto mapped = [&](size_t at, size_t size) { return port::nvn::PoolMemoryMapped(&pages[at], size); };
    CHECK(!mapped(0, pages.size()));
    CHECK(nvnMemoryPoolMapVirtual(&virtualPool, 1, &map));
    CHECK(mapped(0x20000, 1) && mapped(0x2FFFF, 1) && mapped(0x1FFFF, 2) && mapped(0, pages.size()));
    CHECK(!mapped(0, 0x20000) && !mapped(0x30000, 0x10000));
    nvnTextureReadTexels(&sparse, nullptr, &whole, sp.data());
    const uint32_t green = 0xFF00FF00u;
    CHECK(sp[127] == 0 && sp[128] == green && sp[127 * 256 + 255] == green && sp[128 * 256 + 128] == 0);
    auto sparseDraw = [&] {  // magnifies the texture over the upper half
        nvnTexturePoolRegisterTexture(&texPool, 310, &sparse, nullptr);
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
        nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
        nvnCommandBufferBindDepthStencilState(&cb, &dss);
        nvnCommandBufferBindPolygonState(&cb, &polygon);
        nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 310, 300));
        nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
    };
    sparseDraw();
    int greens = 0, blacks = 0, reds = 0;
    auto count = [&] {
        greens = blacks = reds = 0;
        for (int y = 0; y < 32; y++)
            for (int x = 0; x < 64; x++) {
                greens += (at(x, y) & 0xFFFFFF) == 0x008000;
                blacks += (at(x, y) & 0xFFFFFF) == 0;
                reds += (at(x, y) & 0xFFFFFF) == 0x0000FF;
            }
    };
    count();
    std::printf("sparse: %d pixels from the mapped tile, %d from unmapped ones\n", greens, blacks);
    CHECK(greens == 512 && blacks == 1536);
    // the CPU changes the physical page later
    for (size_t i = 0; i < 0x10000; i += 4) std::memcpy(&pages[0x20000 + i], "\xFF\x00\x00\xFF", 4);
    nvnMemoryPoolFlushMappedRange(&physicalPool, 0x20000, 0x10000);
    sparseDraw();
    count();
    CHECK(reds == 512 && blacks == 1536);
    Mapping unmap{nullptr, 0, 0x10000, 0x10000, 0};
    CHECK(nvnMemoryPoolMapVirtual(&virtualPool, 1, &unmap));
    CHECK(!mapped(0, pages.size()));
    {
        const Mapping two[3] = {{&physicalPool, 0, 0x40000, 0x10000, 0}, {&physicalPool, 0x30000, 0x50000, 0x10000, 0}, {&physicalPool, 0, 0x60000, 0x10000, 0}};
        CHECK(nvnMemoryPoolMapVirtual(&virtualPool, 3, two));
        CHECK(mapped(0xFFFF, 1) && !mapped(0x10000, 0x20000) && mapped(0x2FFFF, 2) && mapped(0x3FFFF, 1));
        const Mapping none[2] = {{nullptr, 0, 0x40000, 0x20000, 0}, {nullptr, 0, 0x60000, 0x10000, 0}};
        CHECK(nvnMemoryPoolMapVirtual(&virtualPool, 1, none) && mapped(0, 1) && !mapped(0x10000, 0x30000));  // still mapped once
        CHECK(nvnMemoryPoolMapVirtual(&virtualPool, 2, none) && !mapped(0, pages.size()));
    }
    sparseDraw();
    count();
    CHECK(reds == 0 && blacks == 2048);
    unmap.virt = 0x100;
    CHECK(!nvnMemoryPoolMapVirtual(&virtualPool, 1, &unmap));  // not a page

    // Sparse volume like the game's light volumes: BC1, 128 x 64 x 16 texels per page, pages in x, y, z order
    {
        PROC(void (*)(void*, int, int, int), nvnTextureBuilderSetSize3D);
        using namespace enc;
        static Obj volume, volumePool, volumeProg;
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetFlags(&builder, 0x200 | 2);
        nvnMemoryPoolBuilderSetStorage(&builder, nullptr, 12 * 0x10000);
        CHECK(nvnMemoryPoolInitialize(&volumePool, &builder));
        nvnTextureBuilderSetDefaults(&builder);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, 2);  // 3D
        nvnTextureBuilderSetFlags(&builder, 0x20);
        nvnTextureBuilderSetSize3D(&builder, 384, 128, 32);  // 3 x 2 x 2 pages
        nvnTextureBuilderSetFormat(&builder, 0x42);
        nvnTextureBuilderSetStorage(&builder, &volumePool, 0);
        CHECK(nvnTextureBuilderGetStorageSize(&builder) == 12 * 0x10000);
        nvnTextureBuilderGetSparseTileLayout(&builder, &tiles);
        CHECK(tiles.w == 128 && tiles.h == 64 && tiles.d == 16 && tiles.levels == 1);
        CHECK(nvnTextureInitialize(&volume, &builder));
        nvnTexturePoolRegisterTexture(&texPool, 323, &volume, nullptr);
        SphBuilder vps(2, 5);
        vps.Set(576, 0xF, 4);
        auto draw = [&](int kind, const float at3[3]) {  // one texel over the whole target
            Program p;
            for (int i = 0; i < 3; i++) p.Add(Mov32I(4 + i, kind == 7 && i == 0 ? (uint32_t)at3[0] : Bits(at3[i])));
            p.Add(Texs(0, 2, 4, 6, 8, kind, 4));
            p.Add(Exit());
            std::vector<uint8_t> code = p.Build(vps.w);
            static uint32_t place = 0x3B000;
            std::memcpy(bufMem.data() + place, code.data(), code.size());
            ShaderData st[2] = {{base + 0x1000, nullptr}, {base + place, nullptr}};
            place += 0x200;
            CHECK(nvnProgramInitialize(&volumeProg, &device) && nvnProgramSetShaders(&volumeProg, 2, st));
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, nullptr, nullptr);
            nvnCommandBufferBindProgram(&cb, &volumeProg, 3);
            nvnCommandBufferBindTexture(&cb, 1, 0, nvnDeviceGetTextureHandle(&device, 323, 300));
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferBindProgram(&cb, &program, 3);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            return at(32, 16) & 0xFFFFFF;
        };
        auto sample = [&](int x, int y, int z) {  // the texel in the middle of a page
            const float c[3] = {(x + 0.5f) / 3, (y + 0.5f) / 2, (z + 0.5f) / 2};
            return draw(10 /*3D*/, c);
        };
        auto fill = [&](size_t offset, uint16_t color) {
            for (size_t i = 0; i < 0x10000; i += 8) {
                std::memcpy(&pages[offset + i], &color, 2);
                std::memset(&pages[offset + i + 2], 0, 6);  // color 0 everywhere
            }
        };
        fill(0x10000, 0xF800);  // red
        fill(0x20000, 0x07E0);  // green
        Mapping maps[2] = {{&physicalPool, 0x10000, 4 * 0x10000, 0x10000, 0},    // page (1, 1, 0)
                           {&physicalPool, 0x20000, 8 * 0x10000, 0x10000, 0}};   // page (2, 0, 1)
        CHECK(nvnMemoryPoolMapVirtual(&volumePool, 2, maps));
        CHECK(sample(1, 1, 0) == 0x0000FF && sample(2, 0, 1) == 0x00FF00);
        CHECK(sample(0, 0, 0) == 0 && sample(1, 0, 0) == 0 && sample(2, 1, 1) == 0);
        fill(0x20000, 0x001F);  // blue: written after it was mapped
        nvnMemoryPoolFlushMappedRange(&physicalPool, 0x20000, 0x10000);
        CHECK(sample(2, 0, 1) == 0xFF0000 && sample(1, 1, 0) == 0x0000FF);
        maps[0].pool = nullptr;
        CHECK(nvnMemoryPoolMapVirtual(&volumePool, 1, maps));
        CHECK(sample(1, 1, 0) == 0 && sample(2, 0, 1) == 0xFF0000);
        std::printf("sparse volume: pages in place\n");

        // ASTC in a volume: devices that read ASTC need not do so in 3D textures (Intel). Four slices of one 8x8 block each
        {
            static Obj astcPool, astcVolume;
            static std::vector<uint8_t> astcMem(0x10000);
            pool(&astcPool, astcMem);
            nvnTextureBuilderSetDefaults(&builder);
            nvnTextureBuilderSetDevice(&builder, &device);
            nvnTextureBuilderSetTarget(&builder, 2);
            nvnTextureBuilderSetSize3D(&builder, 8, 8, 4);
            nvnTextureBuilderSetFormat(&builder, 0x80 /*ASTC 8x8*/);
            nvnTextureBuilderSetStorage(&builder, &astcPool, 0);
            CHECK(nvnTextureInitialize(&astcVolume, &builder));
            uint8_t slices[64];
            for (int z = 0; z < 4; z++) voidExtent(slices + 16 * z, z & 1 ? 0xFFFF : 0, z & 2 ? 0xFFFF : 0, 0xFFFF, 0xFFFF);
            CopyRegion whole{0, 0, 0, 8, 8, 4};
            nvnTextureWriteTexels(&astcVolume, nullptr, &whole, slices);
            nvnTexturePoolRegisterTexture(&texPool, 323, &astcVolume, nullptr);
            for (int z = 0; z < 4; z++) {
                const float c[3] = {0.5f, 0.5f, ((float)z + 0.5f) / 4};
                const uint32_t seen = draw(10 /*3D*/, c);
                std::printf("astc volume, slice %d: %06X\n", z, seen);
                CHECK(seen == (0xFF0000u | (z & 1 ? 0xFFu : 0u) | (z & 2 ? 0xFF00u : 0u)));
            }
        }

        // compressed cube map: every face, not only the first
        static Obj cubePool, cube;
        static std::vector<uint8_t> cubeMem(0x10000);
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetStorage(&builder, cubeMem.data(), cubeMem.size());
        CHECK(nvnMemoryPoolInitialize(&cubePool, &builder));
        nvnTextureBuilderSetDefaults(&builder);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, 8);
        nvnTextureBuilderSetSize2D(&builder, 32, 32);
        nvnTextureBuilderSetFormat(&builder, 0x42);
        nvnTextureBuilderSetStorage(&builder, &cubePool, 0);
        CHECK(nvnTextureInitialize(&cube, &builder));
        const uint16_t faceColors[6] = {0xF800, 0x07E0, 0x001F, 0xFFE0, 0xF81F, 0x07FF};
        const uint32_t faceSeen[6] = {0x0000FF, 0x00FF00, 0xFF0000, 0x00FFFF, 0xFF00FF, 0xFFFF00};
        std::vector<uint8_t> blocks(6 * 64 * 8);
        for (size_t i = 0; i < blocks.size(); i += 8) std::memcpy(&blocks[i], &faceColors[i / 512], 2);
        CopyRegion faces{0, 0, 0, 32, 32, 6};
        nvnTextureWriteTexels(&cube, nullptr, &faces, blocks.data());
        nvnTexturePoolRegisterTexture(&texPool, 323, &cube, nullptr);
        for (int f = 0; f < 6; f++) {
            float dir[3] = {0.1f, 0.1f, 0.1f};
            dir[f / 2] = f & 1 ? -1.0f : 1.0f;
            CHECK(draw(12 /*cube*/, dir) == faceSeen[f]);
            const float layer[3] = {(float)f, 0.5f, 0.5f};  // the faces as a 2D array
            CHECK(draw(7 /*2D array*/, layer) == faceSeen[f]);
        }

        // passthrough geometry shader (SPH bit 24): emits nothing itself, only picks the layer
        static Obj facePool, faceRt, faceProg;
        static std::vector<uint8_t> faceMem(0x10000);
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetStorage(&builder, faceMem.data(), faceMem.size());
        CHECK(nvnMemoryPoolInitialize(&facePool, &builder));
        nvnTextureBuilderSetDefaults(&builder);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, 8);
        nvnTextureBuilderSetSize2D(&builder, 32, 32);
        nvnTextureBuilderSetFormat(&builder, 0x25);
        nvnTextureBuilderSetStorage(&builder, &facePool, 0);
        CHECK(nvnTextureInitialize(&faceRt, &builder));
        for (int face : {0, 3, 5}) {
            SphBuilder gps(1, 4);
            gps.Set(24, 1);
            gps.Set(120, 7, 4);
            gps.Set(128, 1, 12);
            Program gp;
            gp.Add(Mov32I(1, (uint32_t)face));
            gp.Add(Ast(1, 0x64, 1));
            gp.Add(Exit());
            Program fp;
            for (int c = 0; c < 4; c++) fp.Add(Mov32I(c, Bits(c == 1 ? 0.0f : 1.0f)));
            fp.Add(Exit());
            SphBuilder fps(2, 5);
            fps.Set(576, 0xF, 4);
            const std::vector<uint8_t> gcode = gp.Build(gps.w), fcode = fp.Build(fps.w);
            const uint32_t at0 = 0x3E000 + 0x400 * (uint32_t)face;
            std::memcpy(bufMem.data() + at0, gcode.data(), gcode.size());
            std::memcpy(bufMem.data() + at0 + 0x200, fcode.data(), fcode.size());
            ShaderData st[3] = {{base + 0x1000, nullptr}, {base + at0, nullptr}, {base + at0 + 0x200, nullptr}};
            CHECK(nvnProgramInitialize(&faceProg, &device) && nvnProgramSetShaders(&faceProg, 3, st));
            std::fill(faceMem.begin(), faceMem.end(), (uint8_t)0);
            std::vector<uint32_t> six(6 * 32 * 32, 0);
            nvnTextureWriteTexels(&faceRt, nullptr, &faces, six.data());
            void* cubeColors[1] = {&faceRt};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, cubeColors, nullptr, nullptr, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 32, 32);
            nvnCommandBufferBindProgram(&cb, &faceProg, 0x1F);
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferBindProgram(&cb, &program, 0x1F);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&faceRt, nullptr, &faces, six.data());
            for (int f = 0; f < 6; f++) {
                int hit = 0;  // the quad covers half of the face
                for (int i = 0; i < 1024; i++) hit += six[(size_t)f * 1024 + (size_t)i] == 0xFFFF00FFu;
                CHECK(hit == (f == face ? 512 : 0));
            }
        }
    }

    // Uniform benchmark: 1000 draws with 9 uniform buffers of 64 KiB each at addresses that change per
    // draw, as the game's per-draw constants do. The shader reads 4 bytes of each: only what it can
    // read needs to be copied.
    {
        static Obj benchProgram, benchCb, benchCmdPool;
        static std::vector<uint8_t> benchCmdMem(4 << 20);
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetStorage(&builder, benchCmdMem.data(), benchCmdMem.size());
        CHECK(nvnMemoryPoolInitialize(&benchCmdPool, &builder));
        CHECK(nvnCommandBufferInitialize(&benchCb, &device));
        nvnCommandBufferAddCommandMemory(&benchCb, &benchCmdPool, 0, benchCmdMem.size());
        std::vector<uint8_t> nine = PixelShaderNineBanks();
        std::memcpy(bufMem.data() + 0xD000, nine.data(), nine.size());
        ShaderData benchStages[2] = {{base + 0x1000, nullptr}, {base + 0xD000, nullptr}};
        CHECK(nvnProgramInitialize(&benchProgram, &device) && nvnProgramSetShaders(&benchProgram, 2, benchStages));
        const size_t window = 0x40000, stride = 64, draws = 1000;
        const float sixteenth = 1.0f / 16.0f;  // 9 banks: 9/16 * 255 = 143.4 -> 0x8F red
        for (size_t o = window; o + 4 <= bufMem.size(); o += 4) std::memcpy(bufMem.data() + o, &sixteenth, 4);
        nvnColorStateSetBlendEnable(&color, 0, 0);
        uint64_t drawsBefore = port::nvn::gl::DrawCount(), bytesBefore = port::nvn::gl::StreamedBytes();
        auto t0 = std::chrono::steady_clock::now();
        nvnCommandBufferBeginRecording(&benchCb);
        nvnCommandBufferSetRenderTargets(&benchCb, 1, colors, nullptr, &depth, nullptr);
        nvnCommandBufferSetViewport(&benchCb, 0, 0, 64, 64);
        nvnCommandBufferSetScissor(&benchCb, 0, 0, 1 << 30, 1 << 30);
        nvnCommandBufferClearColor(&benchCb, 0, blue, 0xF);
        nvnCommandBufferClearDepthStencil(&benchCb, 1.0f, 1, 0, 0xFF);
        nvnCommandBufferBindProgram(&benchCb, &benchProgram, 3);
        nvnCommandBufferBindVertexAttribState(&benchCb, 2, attribData);
        nvnCommandBufferBindVertexStreamState(&benchCb, 1, &stream);
        nvnCommandBufferBindVertexBuffer(&benchCb, 0, base, 64);
        nvnCommandBufferBindDepthStencilState(&benchCb, &dss);
        nvnCommandBufferBindColorState(&benchCb, &color);
        nvnCommandBufferBindBlendState(&benchCb, &blend);
        for (size_t i = 0; i < draws; i++) {
            for (int b = 0; b < 9; b++)
                nvnCommandBufferBindUniformBuffer(&benchCb, 1, b, base + window + (i * 9 + (size_t)b) * stride, 0x10000);
            nvnCommandBufferDrawElements(&benchCb, 4, 1, 6, base + 0x100);
        }
        cmds = nvnCommandBufferEndRecording(&benchCb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        nvnTextureReadTexels(&rt, nullptr, &full, px.data());
        double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
        uint64_t bytes = port::nvn::gl::StreamedBytes() - bytesBefore;
        std::printf("uniform benchmark: %zu draws x 9 buffers in %.1f ms (%.1f us per draw), %.1f KiB streamed per draw\n",
                    draws, ms, ms * 1000.0 / (double)draws, (double)bytes / 1024.0 / (double)draws);
        CHECK(port::nvn::gl::DrawCount() - drawsBefore == draws);
        CHECK(at(4, 4) == 0xFF00008Fu);    // 9 * 1/16 in red
        CHECK(at(32, 48) == 0xFFFF0000u);  // lower half: clear blue
    }

    // Present into a framebuffer of an odd size (as a resized window): the 64x64 image (upper half red,
    // lower half blue) keeps its aspect ratio, centred between black bars
    {
        PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
        PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
        PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
        PROC(B (*)(void*, void*), nvnWindowInitialize);
        PROC(void (*)(void*, void*, int), nvnQueuePresentTexture);
        using GenFn = void (*)(int, unsigned*);
        auto createFramebuffers = reinterpret_cast<GenFn>(GlProc("glCreateFramebuffers"));
        auto createRenderbuffers = reinterpret_cast<GenFn>(GlProc("glCreateRenderbuffers"));
        auto storage = reinterpret_cast<void (*)(unsigned, unsigned, int, int)>(GlProc("glNamedRenderbufferStorage"));
        auto attach = reinterpret_cast<void (*)(unsigned, unsigned, unsigned, unsigned)>(GlProc("glNamedFramebufferRenderbuffer"));
        auto bind = reinterpret_cast<void (*)(unsigned, unsigned)>(GlProc("glBindFramebuffer"));
        auto readPixels = reinterpret_cast<void (*)(int, int, int, int, unsigned, unsigned, void*)>(GlProc("glReadPixels"));
        const int ww = 101, wh = 37;
        unsigned fbo = 0, color = 0;
        createFramebuffers(1, &fbo);
        createRenderbuffers(1, &color);
        storage(color, 0x8058 /*GL_RGBA8*/, ww, wh);
        attach(fbo, 0x8CE0 /*GL_COLOR_ATTACHMENT0*/, 0x8D41 /*GL_RENDERBUFFER*/, color);
        static Obj window;
        nvnWindowBuilderSetDefaults(&builder);
        nvnWindowBuilderSetDevice(&builder, &device);
        void* texturesForWindow[1] = {&rt};
        nvnWindowBuilderSetTextures(&builder, 1, texturesForWindow);
        CHECK(nvnWindowInitialize(&window, &builder));
        port::nvn::gl::SetPresentTarget(fbo, ww, wh);
        nvnQueuePresentTexture(&queue, &window, 0);
        port::nvn::gl::SetPresentTarget(0, 0, 0);
        std::vector<uint32_t> win((size_t)ww * wh);
        bind(0x8CA8 /*GL_READ_FRAMEBUFFER*/, fbo);
        readPixels(0, 0, ww, wh, 0x1908 /*GL_RGBA*/, 0x1401 /*GL_UNSIGNED_BYTE*/, win.data());
        bind(0x8CA8, 0);
        auto w = [&](int x, int y) { return win[(size_t)y * ww + (size_t)x]; };  // y 0 = bottom
        port::Rect r = port::FitRect(64, 64, ww, wh);
        std::printf("present into %dx%d: image at %d,%d %dx%d; bar %08X, top %08X, bottom %08X\n", ww, wh, r.x, r.y, r.w, r.h,
                    w(5, 18), w(50, 33), w(50, 3));
        CHECK(r.x == 32 && r.w == 37 && r.y == 0 && r.h == wh);
        CHECK(w(5, 18) == 0xFF000000u && w(r.x - 1, 18) == 0xFF000000u);           // left bar
        CHECK(w(ww - 5, 18) == 0xFF000000u && w(r.x + r.w, 18) == 0xFF000000u);    // right bar
        CHECK(w(r.x, 33) == 0xFF00008Fu && w(r.x + r.w - 1, 33) == 0xFF00008Fu);   // top: red, edge to edge
        CHECK(w(50, 3) == 0xFFFF0000u);                                            // bottom: blue

        // the port's own passes get their programs in the background, one per picture; none of the checks from here on may wait for one
        SetEnv("MP4_OWN_AHEAD", "1");
        port::nvn::gl::SetPresentTarget(fbo, 16, 16);
        for (int i = 0; i < 4000 && !port::nvn::gl::OwnProgramsReady(); i++) {
            nvnQueuePresentTexture(&queue, &window, 0);
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
        port::nvn::gl::SetPresentTarget(0, 0, 0);
        CHECK(port::nvn::gl::OwnProgramsReady());
        gOwnLate = port::nvn::gl::OwnProgramsLate();

        // four times as large as shown (supersampling): every pixel is the average of all its 16 texels
        std::vector<uint32_t> before(64 * 64), lines(64 * 64);
        nvnTextureReadTexels(&rt, nullptr, &full, before.data());
        for (int i = 0; i < 64 * 64; i++) lines[(size_t)i] = i % 4 == 0 ? 0xFFFFFFFFu : 0xFF000000u;  // one column in four
        nvnTextureWriteTexels(&rt, nullptr, &full, lines.data());
        port::nvn::gl::SetPresentTarget(fbo, 16, 16);
        nvnQueuePresentTexture(&queue, &window, 0);
        port::nvn::gl::SetPresentTarget(0, 0, 0);
        nvnTextureWriteTexels(&rt, nullptr, &full, before.data());
        std::vector<uint32_t> small(16 * 16);
        bind(0x8CA8, fbo);
        readPixels(0, 0, 16, 16, 0x1908, 0x1401, small.data());
        bind(0x8CA8, 0);
        int least = 255, most = 0;
        for (uint32_t c : small) least = std::min(least, (int)(c & 0xFF)), most = std::max(most, (int)(c & 0xFF));
        std::printf("present at a quarter of the size: %d to %d\n", least, most);
        CHECK(least >= 62 && most <= 66);

        // Storage buffers over several images. Large ones: from the second image on their comparison with the memory begins with the submit
        // that will use them (LookAhead), and what the CPU wrote before it must be found. Small ones a draw only reads: from the ring, nothing
        // is copied whole, also what a dispatch before the draw in the same submit has written
        {
            static Obj storageProg, copyProg, homePool;
            static std::vector<uint8_t> homeMem(0x201000);
            pool(&homePool, homeMem);
            const std::vector<uint8_t> sps = PixelShaderStorage(), ccs = ComputeShaderCopy();
            std::memcpy(bufMem.data() + 0x66000, sps.data(), sps.size());
            std::memcpy(bufMem.data() + 0x61000, ccs.data(), ccs.size());
            ShaderData stages[2] = {{base + 0x1000, nullptr}, {base + 0x66000, nullptr}}, copyStage[1] = {{base + 0x61000, nullptr}};
            CHECK(nvnProgramInitialize(&storageProg, &device) && nvnProgramSetShaders(&storageProg, 2, stages));
            CHECK(nvnProgramInitialize(&copyProg, &device) && nvnProgramSetShaders(&copyProg, 1, copyStage));
            const uint32_t one[3] = {2, 1, 1};
            std::memcpy(bufMem.data() + 0x9200, one, sizeof(one));
            const uint64_t home = nvnMemoryPoolGetBufferAddress(&homePool), little = base + 0x62000, other = base + 0x63000;
            PROC(void (*)(void*, uint64_t, size_t, ptrdiff_t, size_t, const void*), nvnCommandBufferUpdateUniformBuffer);
            const auto put = [&](uint8_t* at, float v) { std::memcpy(at, &v, 4); };
            const auto update = [&](uint64_t at, float v) { nvnCommandBufferUpdateUniformBuffer(&cb, at & ~(uint64_t)0xFF, 0x100, (ptrdiff_t)(at & 0xFF), 4, &v); };
            const auto draw = [&](uint64_t a, uint64_t sizeA, uint64_t b, uint64_t sizeB) {
                nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferBindProgram(&cb, &storageProg, 3);
                nvnCommandBufferBindStorageBuffer(&cb, 1, 0, a, sizeA);
                nvnCommandBufferBindStorageBuffer(&cb, 1, 1, b, sizeB);
                nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            };
            PROC(void (*)(void*), nvnQueueFinish);
            const auto submit = [&] {
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            };
            const uint64_t whole = port::nvn::gl::GmemWholeCopies(), ahead = port::nvn::gl::HomesLookedAhead();
            uint64_t dispatches = 0;
            bool same = true;
            port::nvn::gl::SetReadBackContext(MakeSharedContext());  // the large ones stay on the GPU only then
            port::nvn::gl::SetPresentTarget(fbo, 16, 16);
            for (int round = 0; round < 24; ++round) {
                for (int part = 0; part < 2; part++) {  // two submits per image with the large one
                    const int r = 5 * round + part, g = 255 - r, b = 100 + r;
                    put(homeMem.data(), (float)r / 255.0f), put(homeMem.data() + 0x3014, part ? -1.0f : (float)g / 255.0f), put(homeMem.data() + 0x1FFF00, (float)b / 255.0f);
                    nvnCommandBufferBeginRecording(&cb);
                    if (part) {  // a command writes there after the comparison has begun, in every other image after a draw has used it
                        if (round % 2) draw(home, 0x1FFFE0, home + 0x3010, 0x420);
                        update(home + 0x3014, (float)g / 255.0f);
                    }
                    draw(home, 0x1FFFE0, home + 0x3010, 0x420);
                    submit();
                    const uint32_t want = 0xFF000000u | (uint32_t)b << 16 | (uint32_t)g << 8 | (uint32_t)r;
                    if (at(4, 4) != want) std::printf("storage looked at ahead: round %d is %08X, not %08X\n", round, at(4, 4), want);
                    same &= at(4, 4) == want;
                }
                int r = 10 * round;
                const int g = 255 - r;
                const bool gpu = round % 3 == 2;
                put(bufMem.data() + 0x62000, (float)r / 255.0f), put(bufMem.data() + 0x63004, gpu ? -1.0f : (float)g / 255.0f);
                nvnCommandBufferBeginRecording(&cb);
                if (gpu) {  // adds 100 to each word
                    uint32_t bits;
                    const float v = (float)g / 255.0f;
                    std::memcpy(&bits, &v, 4);
                    bits -= 100;
                    std::memcpy(bufMem.data() + 0x67004, &bits, 4);
                    nvnCommandBufferBindProgram(&cb, &copyProg, 0x20 /*compute*/);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 0, other, 64);
                    nvnCommandBufferBindStorageBuffer(&cb, 5, 1, base + 0x67000, 64);
                    nvnCommandBufferDispatchComputeIndirect(&cb, base + 0x9200);
                    dispatches++;
                }
                draw(little, 0x100, other, 0x40);
                if (round % 3 == 1) {  // the copy in the ring does not hold any more
                    r = 255 - r;
                    update(little, (float)r / 255.0f);
                    draw(little, 0x100, other, 0x40);
                }
                submit();
                const uint32_t want = (uint32_t)g << 8 | (uint32_t)r;  // blue lies outside of the small one
                if ((at(4, 4) & 0xFFFF) != want) std::printf("storage in the ring: round %d is %08X, not %04X\n", round, at(4, 4), want);
                same &= (at(4, 4) & 0xFFFF) == want;
                if (gpu) nvnQueueFinish(&queue);  // the next round writes where the dispatch did: only once that has reached the memory
                nvnQueuePresentTexture(&queue, &window, 0);
            }
            port::nvn::gl::SetPresentTarget(0, 0, 0);
            nvnCommandBufferBeginRecording(&cb);  // the program of the other checks again
            nvnCommandBufferBindProgram(&cb, &program, 0x1F);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());  // waits for the GPU
            nvnTextureWriteTexels(&rt, nullptr, &full, before.data());
            port::nvn::gl::SetReadBackContext({});
            const uint64_t copied = port::nvn::gl::GmemWholeCopies() - whole, looked = port::nvn::gl::HomesLookedAhead() - ahead;
            std::printf("storage over 24 images: %llu whole copies, %llu dispatches, %llu comparisons begun ahead\n", (unsigned long long)copied,
                        (unsigned long long)dispatches, (unsigned long long)looked);
            CHECK(same);
            const char *ring = std::getenv("MP4_GLRING"), *threads = std::getenv("MP4_COPYTHREADS");
            if (!ring || std::strcmp(ring, "subdata")) CHECK(copied == dispatches);
            if (!threads && std::thread::hardware_concurrency() >= 4) CHECK(looked >= 35);  // all but the first image, and those a command wrote to before the draw
        }

        // the filter for color blindness: greys stay, red gets the blue and green its part of the red eye is missing
        {
            using namespace port::settings;
            auto filtered = [&](uint32_t c, int kind, int strength) {
                std::vector<uint32_t> one(64 * 64, c), p(16 * 16);
                nvnTextureWriteTexels(&rt, nullptr, &full, one.data());
                SetPosition(ColorFilter, kind), SetPosition(FilterStrength, strength);
                port::nvn::gl::SetPresentTarget(fbo, 16, 16);
                nvnQueuePresentTexture(&queue, &window, 0);
                port::nvn::gl::SetPresentTarget(0, 0, 0);
                bind(0x8CA8, fbo);
                readPixels(0, 0, 16, 16, 0x1908, 0x1401, p.data());
                bind(0x8CA8, 0);
                return p[8 * 16 + 8];
            };
            const uint32_t red = 0xFF2020D0, blue = 0xFFD02020;  // ABGR
            auto part = [](uint32_t c, int i) { return (int)(c >> (8 * i) & 0xFF); };
            for (int kind = 1; kind <= 3; kind++) {
                const uint32_t grey = filtered(0xFF808080, kind, 9), r = filtered(red, kind, 9), b = filtered(blue, kind, 9), weak = filtered(red, kind, 0);
                std::printf("color filter %d: grey %08X, red %08X (weak %08X), blue %08X\n", kind, grey, r, weak, b);
                for (int i = 0; i < 3; i++) CHECK(std::abs(part(grey, i) - 0x80) <= 1);
                if (kind < 3) CHECK(part(r, 0) >= 0xCE && part(r, 2) > 0x70 && part(weak, 2) < part(r, 2));
                else CHECK(part(b, 2) >= 0xCE && part(b, 0) > 0x70);
            }
            CHECK(filtered(red, 0, 9) == red);
            nvnTextureWriteTexels(&rt, nullptr, &full, before.data());
        }

        // SMAA, FSR 1 and smooth gradients: closer to the picture the texels stand for, and nothing changes where there is nothing to do
        {
            using namespace port::settings;
            bool turn = false;  // row 0 of the texture is at the top
            void *image = &rt, *from = &window;
            const auto shownAt = [&](const std::vector<uint32_t>& texels, int size) {
                nvnTextureWriteTexels(image, nullptr, &full, texels.data());
                unsigned at = 0, color = 0;
                createFramebuffers(1, &at);
                createRenderbuffers(1, &color);
                storage(color, 0x8058, size, size);
                attach(at, 0x8CE0, 0x8D41, color);
                port::nvn::gl::SetPresentTarget(at, size, size);
                nvnQueuePresentTexture(&queue, from, 0);
                port::nvn::gl::SetPresentTarget(0, 0, 0);
                std::vector<uint32_t> p((size_t)size * size), up = p;
                bind(0x8CA8, at);
                readPixels(0, 0, size, size, 0x1908, 0x1401, p.data());
                bind(0x8CA8, 0);
                for (int y = 0; y < size; y++) std::copy_n(&p[(size_t)y * size], size, &up[(size_t)(size - 1 - y) * size]);
                return turn ? up : p;
            };
            std::vector<uint32_t> firstRow(64 * 64, 0xFF000000u);
            std::fill_n(firstRow.begin(), 64, 0xFFFFFFFFu);
            turn = shownAt(firstRow, 64) != firstRow;
            CHECK(shownAt(firstRow, 64) == firstRow);
            // white below the line y = 20 + slope * x, black above; ideal: light by the part of the pixel below it
            const auto line = [](int size, double slope, bool turned, bool ideal) {
                std::vector<uint32_t> p((size_t)size * size);
                for (int y = 0; y < size; y++)
                    for (int x = 0; x < size; x++) {
                        double sum = 0;
                        const int n = ideal ? 16 : 1;
                        for (int i = 0; i < n * n; i++) sum += (y + (i / n + 0.5) / n) * 64 / size > 20.3 + slope * (x + (i % n + 0.5) / n) * 64 / size;
                        const uint32_t v = (uint32_t)(std::sqrt(sum / (n * n)) * 255 + 0.5);
                        p[(size_t)(turned ? x * size + y : y * size + x)] = 0xFF000000u | v * 0x10101u;
                    }
                return p;
            };
            const auto apart = [](const std::vector<uint32_t>& a, const std::vector<uint32_t>& b) {
                double sum = 0;
                for (size_t i = 0; i < a.size(); i++) sum += std::abs((int)(a[i] & 0xFF) - (int)(b[i] & 0xFF));
                return sum;
            };
            for (const double slope : {0.0, 0.07, 0.2, 0.45})
                for (const bool turned : {false, true}) {
                    const std::vector<uint32_t> hard = line(64, slope, turned, false), ideal = line(64, slope, turned, true);
                    CHECK(shownAt(hard, 64) == hard);
                    SetPosition(Smoothing, 2);
                    const std::vector<uint32_t> smooth = shownAt(hard, 64);
                    Reset(Smoothing);
                    std::printf("SMAA, slope %.2f%s: %.0f from the ideal line instead of %.0f\n", slope, turned ? " turned" : "", apart(smooth, ideal), apart(hard, ideal));
                    if (slope == 0) CHECK(smooth == hard);
                    else CHECK(apart(smooth, ideal) < apart(hard, ideal) * 0.5);
                    if (slope == 0) continue;
                    const std::vector<uint32_t> large = line(160, slope, turned, true), soft = shownAt(smooth, 160);
                    SetPosition(Smoothing, 2), SetPosition(Upscaling, 2);
                    const std::vector<uint32_t> enlarged = shownAt(hard, 160);
                    Reset(Smoothing), Reset(Upscaling);
                    std::printf("  FSR to 160: %.0f instead of %.0f\n", apart(enlarged, large), apart(soft, large));
                    CHECK(apart(enlarged, large) < apart(soft, large));
                }
            // letters keep their corners: a T, an I and an O, strokes of two texels, stay as they are
            std::vector<uint32_t> letters(64 * 64, 0xFF000000u);
            const auto box = [&](int x, int y, int w, int h) {
                for (int i = 0; i < w * h; i++) letters[(size_t)((y + i / w) * 64 + x + i % w)] = 0xFFFFFFFFu;
            };
            box(8, 20, 12, 2), box(13, 20, 2, 12), box(24, 20, 2, 12), box(30, 20, 12, 2), box(30, 30, 12, 2), box(30, 20, 2, 12), box(40, 20, 2, 12);
            SetPosition(Smoothing, 2);
            const std::vector<uint32_t> read = shownAt(letters, 64);
            Reset(Smoothing);
            int most2 = 0;
            for (int i = 0; i < 64 * 64; i++) most2 = std::max(most2, std::abs((int)(read[(size_t)i] & 0xFF) - (int)(letters[(size_t)i] & 0xFF)));
            std::printf("SMAA on letters: %.0f in all, %d at most\n", apart(read, letters), most2);
            CHECK(read == letters);
            std::vector<uint32_t> ramp(64 * 64), rough = ramp;
            for (int i = 0; i < 64 * 64; i++) ramp[(size_t)i] = 0xFF000000u | (uint32_t)(20 + i % 64 / 16) * 0x10101u, rough[(size_t)i] = (i % 64 + i / 64) % 2 ? 0xFF404040u : 0xFF303030u;
            SetPosition(Gradients, 1);
            const std::vector<uint32_t> even = shownAt(ramp, 64), same = shownAt(rough, 64), flat = shownAt(std::vector<uint32_t>(64 * 64, 0xFF332211u), 64);
            Reset(Gradients);
            CHECK(same == rough && flat == std::vector<uint32_t>(64 * 64, 0xFF332211u));
            double before8 = 0, after8 = 0;  // the lightness of a column on the way from one step to the next
            for (int y = 0; y < 64; y++)
                for (int x = 0; x < 64; x++) {
                    const int d = (int)(even[(size_t)y * 64 + x] & 0xFF) - (int)(ramp[(size_t)y * 64 + x] & 0xFF);
                    CHECK(std::abs(d) <= 1);
                    if (x == 30) before8 += d;
                    if (x == 33) after8 += d;
                }
            std::printf("smooth gradients: %.2f more before a step, %.2f after it\n", before8 / 64, after8 / 64);
            CHECK(before8 > 64 * 0.15 && after8 < -64 * 0.15);
            nvnTextureWriteTexels(&rt, nullptr, &full, before.data());

            // the game's picture is sRGB: the steps read and write the stored values, a plain color stays as bright as it is
            {
                static Obj coded, codedWindow, codedBuilder;
                PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
                PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
                PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
                PROC(B (*)(void*, void*), nvnWindowInitialize);
                texture(&coded, 64, 64, 0x38);
                nvnWindowBuilderSetDefaults(&codedBuilder);
                nvnWindowBuilderSetDevice(&codedBuilder, &device);
                void* one[1] = {&coded};
                nvnWindowBuilderSetTextures(&codedBuilder, 1, one);
                CHECK(nvnWindowInitialize(&codedWindow, &codedBuilder));
                image = &coded, from = &codedWindow;
                std::vector<uint32_t> two(64 * 64);
                for (int i = 0; i < 64 * 64; i++) two[(size_t)i] = i % 64 < 32 ? 0xFF404040u : 0xFFB0B0B0u;
                for (int k = 0; k < 4; k++) {
                    SetPosition(Smoothing, k & 1 ? 2 : 0);
                    SetPosition(Upscaling, k >> 1 ? 3 : 0);
                    const int size = k >> 1 ? 160 : 64;
                    const std::vector<uint32_t> p = shownAt(two, size);
                    const int dark = (int)(p[(size_t)(size / 2 * size + size / 8)] & 0xFF), light = (int)(p[(size_t)(size / 2 * size + size * 7 / 8)] & 0xFF);
                    std::printf("sRGB, SMAA %d, FSR %d: %02X and %02X\n", k & 1, k >> 1, dark, light);
                    CHECK(std::abs(dark - 0x40) <= 1 && std::abs(light - 0xB0) <= 1);
                }
                Reset(Smoothing), Reset(Upscaling);
                // and the scene before the displays
                nvnTextureWriteTexels(&coded, nullptr, &full, two.data());
                SetPosition(Smoothing, 2);
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
                port::nvn::SmoothScene(reinterpret_cast<NVNcommandBuffer*>(&cb));
                auto cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                std::vector<uint32_t> now(64 * 64);
                nvnTextureReadTexels(&coded, nullptr, &full, now.data());
                CHECK(now == two);
                Reset(Smoothing);
            }
        }

        // the performance display: letters at the upper edge, right way up, everything else as without it
        const int bw = 640, bh = 640;
        unsigned bigFbo = 0, bigColor = 0;
        createFramebuffers(1, &bigFbo);
        createRenderbuffers(1, &bigColor);
        storage(bigColor, 0x8058, bw, bh);
        attach(bigFbo, 0x8CE0, 0x8D41, bigColor);
        auto shown = [&](int overlay) {
            port::settings::SetPosition(port::settings::Overlay, overlay);
            port::nvn::gl::SetPresentTarget(bigFbo, bw, bh);
            nvnQueuePresentTexture(&queue, &window, 0);
            port::nvn::gl::SetPresentTarget(0, 0, 0);
            std::vector<uint32_t> p((size_t)bw * bh);
            bind(0x8CA8, bigFbo);
            readPixels(0, 0, bw, bh, 0x1908, 0x1401, p.data());
            bind(0x8CA8, 0);
            return p;
        };
        const std::vector<uint32_t> plain = shown(0), one = shown(1), details = shown(2);
        CHECK(shown(0) == plain);
        using port::nvn::gl::StatusBox;
        const int left = bw * 35 / 200;
        auto differs = [&](const std::vector<uint32_t>& p, int height) {  // -1: outside of the box
            int in = 0;
            for (int y = 0; y < bh; y++)
                for (int x = 0; x < bw; x++) {
                    if (p[(size_t)y * bw + x] == plain[(size_t)y * bw + x]) continue;
                    if (y < bh - height || x < left || x >= left + StatusBox::kWidth) return -1;
                    in++;
                }
            return in;
        };
        CHECK(differs(one, StatusBox::kSmall) == StatusBox::kWidth * StatusBox::kSmall);
        CHECK(differs(details, StatusBox::kLarge) == StatusBox::kWidth * StatusBox::kLarge);
        // "OPENGL" / "VULKAN" in the third line as StatusBox draws it
        StatusBox want;
        want.Draw({}, true, TestVulkan() ? "VULKAN" : "OPENGL", 64, 64);
        int wrong = 0;
        for (int y = 20; y < 27; y++)
            for (int x = 0; x < StatusBox::kWidth; x++) wrong += details[(size_t)(bh - 1 - y) * bw + left + x] != want.pixels[(size_t)y * StatusBox::kWidth + x];
        CHECK(wrong == 0);
        // a message: letters with a dark edge in the middle near the top, half there while it fades in, gone after a while.
        // The font is one sign for all letters: the left half of its box is inside, so a text ends some pixels early
        {
            port::pcmenu::Font font;
            font.width = 32, font.height = 32, font.picture.resize(32 * 32);
            for (int i = 0; i < 32 * 32; i++) font.picture[(size_t)i] = i % 32 < 16 ? 255 : 0;
            for (char16_t c = 33; c < 127; c++) font.signs[c] = {0, 38, 30, 40, 0, 1, 1, 0, 40};
            port::pcmenu::UseFont(font);
            port::message::Show("R_MsgTv");
            auto count = [&](const std::vector<uint32_t>& p, bool* place) {
                int n = 0, x0 = bw, x1 = 0, y0 = bh, y1 = 0;
                for (int y = 0; y < bh; y++)
                    for (int x = 0; x < bw; x++)
                        if (p[(size_t)y * bw + x] != plain[(size_t)y * bw + x]) n++, x0 = std::min(x0, x), x1 = std::max(x1, x), y0 = std::min(y0, y), y1 = std::max(y1, y);
                *place = n && std::abs(x0 + x1 - bw) < 20 && y1 < bh * 86 / 100 && y0 > bh * 3 / 4 && n > (x1 - x0) * (y1 - y0) / 4;
                return n;
            };
            bool place = false;
            shown(0);  // starts it
            std::this_thread::sleep_for(std::chrono::milliseconds(120));
            const std::vector<uint32_t> fading = shown(0);
            CHECK(count(fading, &place) > 0 && place);
            std::this_thread::sleep_for(std::chrono::milliseconds(300));
            const std::vector<uint32_t> there = shown(0);
            CHECK(count(there, &place) > 0 && place);
            CHECK(fading != there);
            const auto light = [](const std::vector<uint32_t>& p) { return std::count(p.begin(), p.end(), 0xFFFFE8A0u); };  // full ink
            CHECK(light(fading) == 0 && light(there) > 100);
            port::settings::SetPosition(port::settings::MessageSize, 4);  // twice as large, at once
            const std::vector<uint32_t> large = shown(0);
            CHECK(place && count(large, &place) > count(there, &place) * 3 / 2);
            port::settings::Reset(port::settings::MessageSize);
            CHECK(shown(0) == there);
            port::settings::SetPosition(port::settings::Messages, 0);
            std::this_thread::sleep_for(std::chrono::milliseconds(3400));
            port::message::Show("R_MsgTv");  // turned off
            CHECK(shown(0) == plain);
            port::settings::SetPosition(port::settings::Messages, 1);
            // the bar of something that runs: longer with the percentage, and gone when it is over
            const auto bright = [&](const std::vector<uint32_t>& p) { return std::count(p.begin(), p.end(), 0xFFFFED11u); };
            long before = 0;
            for (int percent : {10, 50, 90}) {
                port::message::Progress("R_MsgShaders", std::to_string(percent) + " %", percent);
                shown(0);
                std::this_thread::sleep_for(std::chrono::milliseconds(280));
                const std::vector<uint32_t> bar = shown(0);
                CHECK(count(bar, &place) > 0 && place && bright(bar) > before);
                before = bright(bar);
            }
            const auto wide = [&](const std::string& value, int percent) {  // the text grows with a value longer than "100 %"
                port::message::Progress("R_MsgShaders", value, percent);
                std::this_thread::sleep_for(std::chrono::milliseconds(280));
                return count(shown(0), &place);
            };
            port::settings::SetPosition(port::settings::MessageSize, 0);  // so that both fit in without getting smaller
            const int narrow = wide("9 %", 9), wider = wide("Original", 9);
            CHECK(narrow > 0 && wider > narrow * 11 / 10);
            port::settings::Reset(port::settings::MessageSize);
            port::message::Progress("R_MsgShaders", "1234");  // a number instead: no bar, small, and in the corner where the game writes nothing
            shown(0);
            std::this_thread::sleep_for(std::chrono::milliseconds(280));
            const std::vector<uint32_t> number = shown(0);
            CHECK(count(number, &place) > 0 && !place && bright(number) < before / 2);
            int outside = 0;  // of the lower right corner (rows go up)
            for (int y = 0; y < bh; y++)
                for (int x = 0; x < bw; x++) outside += number[(size_t)y * bw + x] != plain[(size_t)y * bw + x] && (x < bw / 2 || y > bh / 8);
            CHECK(outside == 0);
            port::message::Progress(nullptr);
            std::this_thread::sleep_for(std::chrono::milliseconds(300));
            CHECK(shown(0) == plain);
            // F12: the picture without the port's texts, and the state is as before
            const std::filesystem::path own = std::filesystem::temp_directory_path() / ("mp4port_gl_test" + std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
            std::string& save = const_cast<port::Config&>(port::GetConfig()).savePath;
            const std::string saveBefore = save;
            save = port::Utf8Path(own / "save");
            port::screenshot::Ask();
            CHECK(shown(0) == plain && !port::screenshot::Asked());
            port::screenshot::Finish(10);
            std::error_code ec;
            int files = 0;
            for (std::filesystem::directory_iterator it(own / "screenshots", ec), end; !ec && it != end; it.increment(ec)) files += it->path().extension() == ".png";
            CHECK(files == 1);
            std::filesystem::remove_all(own, ec);
            save = saveBefore;
        }
        port::nvn::gl::StatusTimes times;
        for (int i = 0; i <= 60; i++) times.Next(i / 100.0 + (i > 20 ? 0.09 : 0));  // 100 per second, one image takes 0.1 s
        CHECK(times.images > 0);
        const auto box = [&] {
            port::nvn::gl::StatusBox b;
            b.Draw(times, true, "VULKAN", 1280, 720);
            return b;
        };
        const port::nvn::gl::StatusBox bare = box();
        times.gpu = 12.3, times.upscale = 1.2;  // the card's figures lie right of the others
        const port::nvn::gl::StatusBox full = box();
        int others = 0, added = 0;
        for (size_t i = 0; i < bare.pixels.size(); i++)
            if (bare.pixels[i] != full.pixels[i]) ((int)i % full.width < 104 ? others : added)++;
        CHECK(others > 0 && others < 150 && added > 60);  // the milliseconds of the first line made room
        const port::vk::WorkTimes work = port::vk::Times();
        std::printf("the card worked %.1f ms, %.2f of them for FSR\n", (double)work.busy / 1e6, (double)work.upscale / 1e6);
        CHECK(!TestVulkan() || (work.busy > 0 && work.upscale > 0 && work.upscale < work.busy));
        CHECK(times.fresh && std::abs(times.longest - 100) < 0.1 && times.fps > 75 && times.fps < 90 && std::abs(times.Ms(0) - 10) < 0.1);
    }

    // CPU profile of a level-like frame: 2000 draws, each with 9 uniform buffers at new addresses, 8 textures,
    // 4 vertex attributes (MP4_GLPROFILE prints the same table from the game)
    {
        PROC(void (*)(void*, int, uint64_t, size_t), nvnCommandBufferBindVertexBuffer);
        static Obj levelProgram, levelCb, levelCmdPool, levelAttribs[4];
        static std::vector<uint8_t> levelCmdMem(16 << 20);
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetStorage(&builder, levelCmdMem.data(), levelCmdMem.size());
        CHECK(nvnMemoryPoolInitialize(&levelCmdPool, &builder));
        CHECK(nvnCommandBufferInitialize(&levelCb, &device));
        nvnCommandBufferAddCommandMemory(&levelCb, &levelCmdPool, 0, levelCmdMem.size());
        std::vector<uint8_t> lvs = VertexShaderFourAttribs(), lps = PixelShaderEightTextures();
        std::memcpy(bufMem.data() + 0xE000, lvs.data(), lvs.size());
        std::memcpy(bufMem.data() + 0xF000, lps.data(), lps.size());
        ShaderData levelStages[2] = {{base + 0xE000, nullptr}, {base + 0xF000, nullptr}};
        CHECK(nvnProgramInitialize(&levelProgram, &device) && nvnProgramSetShaders(&levelProgram, 2, levelStages));
        // vertices: position (RG32F) + 3 x RGBA32F at 0x30000, stride 64; uv in attribute 1, 0 in 2 and 3
        float* lv = reinterpret_cast<float*>(bufMem.data() + 0x30000);
        const float corners[4][2] = {{-1, 0}, {1, 0}, {1, 1}, {-1, 1}};
        for (int v = 0; v < 4; v++) {
            float* o = lv + v * 16;
            std::memset(o, 0, 64);
            o[0] = corners[v][0], o[1] = corners[v][1];
            o[4] = (float)(v == 1 || v == 2), o[5] = (float)(v >= 2);
        }
        uint8_t levelAttribData[16];
        for (int a = 0; a < 4; a++) {
            nvnVertexAttribStateSetDefaults(&levelAttribs[a]);
            nvnVertexAttribStateSetFormat(&levelAttribs[a], a == 0 ? 0x16 : 0x2E /*RGBA32F*/, a == 0 ? 0 : 16 * a);
            nvnVertexAttribStateSetStreamIndex(&levelAttribs[a], 0);
            std::memcpy(levelAttribData + 4 * a, &levelAttribs[a], 4);
        }
        static Obj levelStream;
        nvnVertexStreamStateSetDefaults(&levelStream);
        nvnVertexStreamStateSetStride(&levelStream, 64);
        for (int t = 0; t < 8; t++) nvnTexturePoolRegisterTexture(&texPool, 400 + t, &tex, nullptr);
        const size_t window = 0x40000, stride = 16, draws = 2000;
        const float ninth = 1.0f / 9.0f;
        for (size_t o = window; o + 4 <= window + draws * 9 * stride + 256; o += 4) std::memcpy(bufMem.data() + o, &ninth, 4);
        // the varied frame: 64 textures through 32 different views, 16 samplers, 256 meshes of 16 KiB
        static Obj levelTex[64], levelView[64], levelSmp[16], meshPool;
        static std::vector<uint8_t> meshMem(256 * 0x4000);
        nvnMemoryPoolBuilderSetDefaults(&builder);
        nvnMemoryPoolBuilderSetDevice(&builder, &device);
        nvnMemoryPoolBuilderSetStorage(&builder, meshMem.data(), meshMem.size());
        CHECK(nvnMemoryPoolInitialize(&meshPool, &builder));
        const uint64_t meshes = (uint64_t)(uintptr_t)meshMem.data();
        for (int m = 0; m < 256; m++) std::memcpy(meshMem.data() + m * 0x4000, lv, 256);
        PROC(void (*)(void*, int, int), nvnTextureViewSetLevels);
        PROC(void (*)(void*, int, int), nvnTextureViewSetLayers);
        PROC(void (*)(void*, int), nvnTextureViewSetFormat);
        PROC(void (*)(void*, int), nvnTextureViewSetTarget);
        PROC(void (*)(void*, float), nvnSamplerBuilderSetMaxAnisotropy);
        for (int t = 0; t < 64; t++) {
            texture(&levelTex[t], 2, 2, 0x25);
            nvnTextureWriteTexels(&levelTex[t], nullptr, &all, texels);
            Obj* v = &levelView[t];
            nvnTextureViewSetDefaults(v);
            if (t & 1) nvnTextureViewSetLevels(v, 0, 1);
            if (t & 2) nvnTextureViewSetLayers(v, 0, 1);
            if (t & 4) nvnTextureViewSetFormat(v, 0x25);
            if (t & 8) nvnTextureViewSetTarget(v, 1);
            if (t & 16) nvnTextureViewSetSwizzle(v, 2, 3, 4, 5);
            nvnTexturePoolRegisterTexture(&texPool, 420 + t, &levelTex[t], v);
        }
        for (int s = 0; s < 16; s++) {
            nvnSamplerBuilderSetDefaults(&builder);
            nvnSamplerBuilderSetDevice(&builder, &device);
            nvnSamplerBuilderSetMinMagFilter(&builder, 0, 0);
            nvnSamplerBuilderSetMaxAnisotropy(&builder, 1.0f + (float)s / 16.0f);
            CHECK(nvnSamplerInitialize(&levelSmp[s], &builder));
            nvnSamplerPoolRegisterSampler(&smpPool, 400 + s, &levelSmp[s]);
        }
        bool varied = false, restOfPool = false;
        double cpuMs = 0;  // CPU time of this thread in the submit, without the rasterizer's threads
        auto frame = [&]() {
            nvnCommandBufferBeginRecording(&levelCb);
            nvnCommandBufferSetRenderTargets(&levelCb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferSetViewport(&levelCb, 0, 0, 64, 64);
            nvnCommandBufferSetScissor(&levelCb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&levelCb, 0, blue, 0xF);
            nvnCommandBufferClearDepthStencil(&levelCb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetTexturePool(&levelCb, &texPool);
            nvnCommandBufferSetSamplerPool(&levelCb, &smpPool);
            for (size_t i = 0; i < draws; i++) {  // the game rebinds per draw; the backend applies it all per draw
                nvnCommandBufferBindProgram(&levelCb, &levelProgram, 3);
                nvnCommandBufferBindVertexAttribState(&levelCb, 4, levelAttribData);
                nvnCommandBufferBindVertexStreamState(&levelCb, 1, &levelStream);
                const size_t mesh = i % 256 * 0x4000;
                if (varied) nvnCommandBufferBindVertexBuffer(&levelCb, 0, meshes + mesh, restOfPool ? meshMem.size() - mesh : 0x4000);
                else nvnCommandBufferBindVertexBuffer(&levelCb, 0, base + 0x30000, 256);
                nvnCommandBufferBindDepthStencilState(&levelCb, &dss);
                nvnCommandBufferBindColorState(&levelCb, &color);
                nvnCommandBufferBindBlendState(&levelCb, &blend);
                for (int b = 0; b < 9; b++)
                    nvnCommandBufferBindUniformBuffer(&levelCb, 1, b, base + window + (i * 9 + (size_t)b) * stride, 256);
                for (int t = 0; t < 8; t++)
                    nvnCommandBufferBindTexture(&levelCb, 1, t,
                                                varied ? nvnDeviceGetTextureHandle(&device, 420 + (int)(i * 8 + (size_t)t) % 64,
                                                                                   400 + (int)(i + (size_t)t) % 16)
                                                       : nvnDeviceGetTextureHandle(&device, 400 + t, 300));
                nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x100);
            }
            cmds = nvnCommandBufferEndRecording(&levelCb);
            auto t0 = std::chrono::steady_clock::now();
            const double cpu0 = ThreadCpuMs();
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            cpuMs = ThreadCpuMs() - cpu0;
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());  // waits for the GPU
            return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
        };
        frame();  // links the program, creates the views and samplers
        port::nvn::gl::ProfileReport(true);
        port::nvn::gl::SetProfiling(true);
        double ms = 0;
        for (int f = 0; f < 3; f++) ms += frame();
        port::nvn::gl::SetProfiling(std::getenv("MP4_GLPROFILE") != nullptr);
        std::printf("level frame: 2000 draws, %.1f ms per frame (submit + read back)\n%s", ms / 3.0,
                    port::nvn::gl::ProfileReport(true).c_str());
        // texture: left column red, right green, each sampled 8 times and scaled by 9 * 1/9
        std::printf("level frame pixels: %08X %08X %08X\n", at(4, 4), at(60, 4), at(32, 48));
        CHECK(at(4, 4) == 0xFF0000FFu && at(60, 4) == 0xFF00FF00u && at(32, 48) == 0xFFFF0000u);
        // the varied frame, profiled, then the submit's CPU time without the profile's timers (median)
        varied = true;
        frame();
        port::nvn::gl::ProfileReport(true);
        port::nvn::gl::SetProfiling(true);
        const uint64_t streamed0 = port::nvn::gl::StreamedBytes();
        for (int f = 0; f < 3; f++) frame();
        const uint64_t streamed = (port::nvn::gl::StreamedBytes() - streamed0) / 3;
        port::nvn::gl::SetProfiling(std::getenv("MP4_GLPROFILE") != nullptr);
        std::printf("varied frame, %.1f KiB streamed per frame\n%s", (double)streamed / 1024,
                    port::nvn::gl::ProfileReport(true).c_str());
        CHECK(at(4, 4) == 0xFF0000FFu && at(60, 4) == 0xFF00FF00u && at(32, 48) == 0xFFFF0000u);
        std::function<void()> levelPresent;
        // slow frames by cause (MP4_HITCHLOG): new shaders translated by another thread, their link, an upload and
        // 30 ms in the game's code end up under their own names, and the causes add up to the frame
        {
            using namespace port::nvn::gl;
            PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
            PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
            PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
            PROC(B (*)(void*, void*), nvnWindowInitialize);
            PROC(void (*)(void*, void*, int), nvnQueuePresentTexture);
            static Obj window;
            void* windowTextures[1] = {&rt};
            nvnWindowBuilderSetDefaults(&builder);
            nvnWindowBuilderSetDevice(&builder, &device);
            nvnWindowBuilderSetTextures(&builder, 1, windowTextures);
            CHECK(nvnWindowInitialize(&window, &builder));
            auto present = [&] { nvnQueuePresentTexture(&queue, &window, 0); };
            levelPresent = [show = nvnQueuePresentTexture] { show(&queue, &window, 0); };
            const std::string glslCache = std::getenv("MP4_GLSLCACHE") ? std::getenv("MP4_GLSLCACHE") : "1";
            SetHitchLog(0);
            present(), present();
            CHECK(LastHitchFrame().frame == 0);  // off
            SetHitchLog(20);
            present();  // starts the clock
            CHECK(LastHitchFrame().frame == 0);
            frame();
            present();
            const HitchFrame plain = LastHitchFrame();
            const bool translates = !gKeepCache;  // CacheReuse.cmake counts the translations
            if (translates) SetEnv("MP4_GLSLCACHE", "0");
            std::thread([&] { CHECK(nvnProgramSetShaders(&levelProgram, 2, levelStages)); }).join();
            SetEnv("MP4_GLSLCACHE", glslCache.c_str());
            nvnTextureWriteTexels(&rt, nullptr, &full, px.data());
            std::this_thread::sleep_for(std::chrono::milliseconds(30));
            frame();
            present();
            const HitchFrame slow = LastHitchFrame();
            for (int c = 0; c < kHitchCauses; c++)
                std::printf("hitch %-20s own %7.2f ms %5llu, other threads %7.2f ms %5llu\n", HitchCauseName((HitchCause)c),
                            (double)slow.own[c].ns / 1e6, (unsigned long long)slow.own[c].count, (double)slow.other[c].ns / 1e6,
                            (unsigned long long)slow.other[c].count);
            for (const HitchFrame* f : {&plain, &slow}) {
                uint64_t sum = 0;
                for (const HitchPart& p : f->own) sum += p.ns;
                CHECK(f->ns > 0 && sum == f->ns);
                CHECK(f->own[kHitchDraws].ns > 0 && f->own[kHitchReadback].count + f->own[kHitchReadRegion].count + f->own[kHitchReadStorage].count > 0 &&
                      f->own[kHitchReadWait].count > 0 && f->own[kHitchCopy].bytes > 0);
            }
            CHECK(plain.frame == 1 && slow.frame == 2);
            CHECK(plain.own[kHitchLink].count + plain.own[kHitchBinary].count == 0 && plain.own[kHitchUpload].count == 0);
            CHECK(plain.other[kHitchTranslate].count == 0);
            if (translates) CHECK(slow.other[kHitchTranslate].count == 2 && slow.other[kHitchTranslate].ns > 0);
            CHECK(slow.own[kHitchTranslate].count == 0);
            CHECK(slow.own[kHitchLink].count >= 1 && slow.own[kHitchLink].ns > 0);
            CHECK(slow.own[kHitchUpload].count == 1 && slow.own[kHitchUpload].bytes >= 64 * 64 * 4);
            CHECK(slow.own[kHitchGame].ns >= 30000000);
            // what the game itself writes: the same measurement without the waits that only the details need
            const bool own = std::getenv("MP4_HITCHLOG") != nullptr;
            SetHitchLog(0);
            PlayHitchLog();
            present();
            frame();
            present();
            if (!own) CHECK(LastHitchFrame().frame == 1 && LastHitchFrame().own[kHitchDraws].ns > 0);
            SetHitchLog(0);
            // a loading screen (files are read, nothing is drawn): more images than the game's 60 per second, and a step
            // to match; a frame with a level's draws ends it at once
            {
                const std::filesystem::path file = std::filesystem::path(port::GetConfig().romPath) / "load.bin";
                std::filesystem::create_directories(file.parent_path());
                std::vector<char> data(1 << 20, 'x');
                if (std::FILE* f = std::fopen(file.string().c_str(), "wb")) {
                    std::fwrite(data.data(), 1, data.size(), f);
                    std::fclose(f);
                }
                nn::fs::FileHandle handle{};
                CHECK(nn::fs::MountRom("gltest", 0, nullptr, 0).IsSuccess());
                CHECK(nn::fs::OpenFile(&handle, "gltest:/load.bin", nn::fs::OpenMode_Read).IsSuccess());
                port::settings::SetPosition(port::settings::FrameRate, 0);  // 60
                auto rate = [&](int images, bool read) {
                    const auto start = std::chrono::steady_clock::now();
                    for (int i = 0; i < images; i++) {
                        if (read) CHECK(nn::fs::ReadFile(handle, 0, data.data(), data.size()).IsSuccess());
                        present();
                    }
                    return images / std::chrono::duration<double>(std::chrono::steady_clock::now() - start).count();
                };
                SetHitchLog(1000);
                const double still = rate(20, false);
                rate(15, true);  // noticed after 10 images
                const double loading = rate(60, true);
                const float step = port::GameStep();
                CHECK(LastHitchFrame().own[kHitchFiles].count == 1 && LastHitchFrame().own[kHitchFiles].bytes == data.size());
                frame();
                present();
                CHECK(port::GameStep() == 1.0f / 60.0f);
                const double after = rate(20, false);
                std::printf("images per second: %.0f, loading %.0f (step 1/%.0f s), after it %.0f\n", still, loading, 1 / step, after);
                CHECK(still < 75 && after < 75 && loading > 85 && loading < 1100 && step < 1.0f / 80);
                SetHitchLog(0);
                port::settings::SetPosition(port::settings::FrameRate, port::settings::LastPosition(port::settings::FrameRate));  // no limit
                nn::fs::CloseFile(handle);
                nn::fs::Unmount("gltest");
            }
        }
        // the profile's copies: the 256 meshes once per frame, all as in the frame before; then one changed
        {
            using namespace port::nvn::gl;
            const bool profiling = std::getenv("MP4_GLPROFILE") != nullptr;
            SetProfileUnchanged(true);
            SetProfiling(true);
            frame();
            ProfileReport(true);
            RestartRing();  // a wrap within the frame copies meshes again (where it comes depends on the driver's alignment)
            frame();
            const StreamStats same = ProfiledCopies(kCopyVertices), indices = ProfiledCopies(kCopyIndices);
            ProfileReport(true);
            meshMem[5 * 0x4000 + 0xFFF] ^= 1;  // past the vertices the draw reads, but in their block
            RestartRing();
            frame();
            const StreamStats one = ProfiledCopies(kCopyVertices), uniforms = ProfiledCopies(kCopyUniforms);
            std::printf("copies of the varied frame, mesh 5 changed:\n%s", ProfileReport(true).c_str());
            SetProfiling(profiling);
            SetProfileUnchanged(std::getenv("MP4_GLPROFILE_UNCHANGED") != nullptr);
            const bool wholeFrame = !std::getenv("MP4_GLRING_KB");  // a small ring wraps and copies again
            if (wholeFrame) CHECK(same.copies == 256 && same.bytes == 256 * 0x1000 && same.unchanged == same.bytes);
            if (wholeFrame) CHECK(one.bytes == same.bytes && one.unchanged == same.bytes - 0x1000);
            if (wholeFrame) CHECK(indices.copies == 1 && indices.bytes == 12 && indices.unchanged == 12);
            CHECK(uniforms.copies > 0 && uniforms.unchanged == uniforms.bytes);
        }
        // the game binds a mesh as "from its offset to the end of the memory": 256 meshes in 4 MiB are one copy
        // (the first draw's), not 256 overlapping ones
        restOfPool = true;
        port::nvn::gl::RestartRing();
        const uint64_t rest0 = port::nvn::gl::StreamedBytes();
        frame();
        const uint64_t rest = port::nvn::gl::StreamedBytes() - rest0;
        restOfPool = false;
        std::printf("meshes bound to the end of their memory: %.1f MiB streamed\n", (double)rest / 1048576);
        CHECK(rest < 2 * meshMem.size());
        CHECK(at(4, 4) == 0xFF0000FFu && at(60, 4) == 0xFF00FF00u && at(32, 48) == 0xFFFF0000u);
        // of such a mesh only the 4 KiB blocks with vertices the draw reads are copied, however it names them
        {
            PROC(void (*)(void*, int, int, int, uint64_t, int), nvnCommandBufferDrawElementsBaseVertex);
            PROC(void (*)(void*, int, int, int), nvnCommandBufferDrawArrays);
            PROC(void (*)(void*, B, int), nvnCommandBufferSetPrimitiveRestart);
            uint8_t* at8 = bufMem.data() + 0x31000;
            const uint16_t far16[6] = {0x4000 + 0, 0x4000 + 1, 0x4000 + 2, 0x4000 + 0, 0x4000 + 2, 0x4000 + 3};  // mesh 64
            const uint16_t restart16[9] = {0x4000 + 0, 0x4000 + 1, 0x4000 + 2, 0xFFFF, 0x4000 + 0, 0x4000 + 2, 0x4000 + 3, 0xFFFF, 0xFFFF};
            const uint32_t far32[6] = {0xFF00 + 0, 0xFF00 + 1, 0xFF00 + 2, 0xFF00 + 0, 0xFF00 + 2, 0xFF00 + 3};  // mesh 255
            std::memcpy(at8, far16, 12), std::memcpy(at8 + 0x40, far32, 24), std::memcpy(at8 + 0x80, restart16, 18);
            auto picture = [&](const std::function<void()>& draw) {  // the bytes of vertices and indices
                port::nvn::gl::RestartRing();
                port::nvn::gl::ProfileReport(true);
                port::nvn::gl::SetProfiling(true);
                nvnCommandBufferBeginRecording(&levelCb);
                nvnCommandBufferSetRenderTargets(&levelCb, 1, colors, nullptr, &depth, nullptr);
                nvnCommandBufferClearColor(&levelCb, 0, blue, 0xF);
                nvnCommandBufferClearDepthStencil(&levelCb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferBindVertexBuffer(&levelCb, 0, meshes, meshMem.size());
                draw();
                cmds = nvnCommandBufferEndRecording(&levelCb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnTextureReadTexels(&rt, nullptr, &full, px.data());
                port::nvn::gl::SetProfiling(std::getenv("MP4_GLPROFILE") != nullptr);
                CHECK(at(4, 4) == 0xFF0000FFu && at(60, 4) == 0xFF00FF00u && at(32, 48) == 0xFFFF0000u);
                return port::nvn::gl::ProfiledCopies(port::nvn::gl::kCopyVertices).bytes;
            };
            const char* ring = std::getenv("MP4_GLRING");
            const bool blocks = !ring || std::strcmp(ring, "subdata");  // with glNamedBufferSubData a mesh is copied as a whole
            const auto CheckBlocks = [&](uint64_t bytes, uint64_t n) { CHECK(!blocks || bytes == n * 0x1000); };
            CheckBlocks(picture([&] { nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x31000); }), 1);
            CheckBlocks(picture([&] { nvnCommandBufferDrawElements(&levelCb, 4, 2, 6, base + 0x31040); }), 1);
            CheckBlocks(picture([&] { nvnCommandBufferDrawElementsBaseVertex(&levelCb, 4, 1, 6, base + 0x100, 77 * 256); }), 1);
            CheckBlocks(picture([&] { nvnCommandBufferDrawArrays(&levelCb, 6 /*fan*/, 99 * 256, 4); }), 1);
            CheckBlocks(picture([&] {
                nvnCommandBufferSetPrimitiveRestart(&levelCb, 1, 0xFFFF);
                nvnCommandBufferDrawElements(&levelCb, 4, 1, 9, base + 0x31080);
                nvnCommandBufferSetPrimitiveRestart(&levelCb, 0, 0xFFFF);
            }), 1);
            // other indices at the same place for the next submit: looked through again. In one submit the same ones with another base vertex
            {
                const uint16_t near16[6] = {0, 1, 2, 0, 2, 3};  // mesh 0
                std::memcpy(at8, near16, 12);
                CheckBlocks(picture([&] { nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x31000); }), 1);
                std::memcpy(at8, far16, 12);
                CheckBlocks(picture([&] { nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x31000); }), 1);
                CheckBlocks(picture([&] {
                    nvnCommandBufferDrawElementsBaseVertex(&levelCb, 4, 1, 6, base + 0x100, 77 * 256);
                    nvnCommandBufferDrawElementsBaseVertex(&levelCb, 4, 1, 6, base + 0x100, 99 * 256);
                }), 2);
            }
            // several draws from one copy, one of them again and one with the tail of the memory
            CheckBlocks(picture([&] {
                nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x31000);
                nvnCommandBufferDrawElements(&levelCb, 4, 2, 6, base + 0x31040);
                nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x31000);
                nvnCommandBufferBindVertexBuffer(&levelCb, 0, meshes + 9 * 0x4000, meshMem.size() - 9 * 0x4000);
                nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x100);
            }), 3);
            // images that need more than a quarter of the ring make it grow: the GPU may be two or three of them behind
            if (blocks && !std::getenv("MP4_GLRING_KB")) {
                const uint64_t before = port::nvn::gl::RingBytes();
                for (int f = 0; f < 5; f++) {
                    picture([&] {
                        for (uint64_t i = 0; i * meshMem.size() < before * 3 / 8; i++) {  // other ends: each a copy of its own
                            nvnCommandBufferBindVertexBuffer(&levelCb, 0, meshes, meshMem.size() - 64 * i);
                            nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x31000);
                        }
                    });
                    levelPresent();
                }
                CHECK(port::nvn::gl::RingBytes() == 2 * before);
            }
        }
        for (int v = 0; v < 2; v++) {
            varied = v != 0;
            std::vector<double> times;
            for (int f = 0; f < LevelFrames(); f++) frame(), times.push_back(cpuMs);
            std::sort(times.begin(), times.end());
            std::printf("%s frame: %.2f us CPU per draw in the submit (median of %zu, minimum %.2f)\n", v ? "varied" : "level",
                        times[times.size() / 2] * 1000 / draws, times.size(), times[0] * 1000 / draws);
        }
        // draws that change one binding of 17 each (a uniform buffer, a texture, both back): the picture is the one of the same
        // draws in submits of their own, where nothing is bound yet
        {
            // the pixel is the sum of the textures times the sum of the buffers: one buffer of 1/9, the others 0, and for the
            // second draw one of -1/18; the third one's texture has red and blue exchanged
            for (int i = 0; i < 64; i++) {
                const float none = 0, less = -ninth / 2;
                std::memcpy(bufMem.data() + 0x31200 + 4 * i, &none, 4), std::memcpy(bufMem.data() + 0x31300 + 4 * i, &less, 4);
            }
            static Obj exchanged;
            nvnTextureViewSetDefaults(&exchanged);
            nvnTextureViewSetSwizzle(&exchanged, 4, 3, 2, 5);
            nvnTexturePoolRegisterTexture(&texPool, 484, &tex, &exchanged);
            auto draws4 = [&](int first, int last) {
                nvnCommandBufferBeginRecording(&levelCb);
                nvnCommandBufferSetRenderTargets(&levelCb, 1, colors, nullptr, &depth, nullptr);
                nvnCommandBufferSetScissor(&levelCb, 0, 0, 1 << 30, 1 << 30);
                if (!first) nvnCommandBufferClearColor(&levelCb, 0, blue, 0xF), nvnCommandBufferClearDepthStencil(&levelCb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetTexturePool(&levelCb, &texPool);
                nvnCommandBufferSetSamplerPool(&levelCb, &smpPool);
                nvnCommandBufferBindProgram(&levelCb, &levelProgram, 3);
                nvnCommandBufferBindVertexAttribState(&levelCb, 4, levelAttribData);
                nvnCommandBufferBindVertexStreamState(&levelCb, 1, &levelStream);
                nvnCommandBufferBindVertexBuffer(&levelCb, 0, base + 0x30000, 256);
                nvnCommandBufferBindDepthStencilState(&levelCb, &dss);
                nvnCommandBufferBindColorState(&levelCb, &color);
                nvnCommandBufferBindBlendState(&levelCb, &blend);
                for (int b = 0; b < 9; b++) nvnCommandBufferBindUniformBuffer(&levelCb, 1, b, b ? base + 0x31200 : base + window, 256);
                for (int s = 0; s < 8; s++) nvnCommandBufferBindTexture(&levelCb, 1, s, nvnDeviceGetTextureHandle(&device, 400 + s, 300));
                for (int i = first; i < last; i++) {
                    nvnCommandBufferSetViewport(&levelCb, i % 2 * 32, i / 2 * 32, 32, 32);
                    nvnCommandBufferBindUniformBuffer(&levelCb, 1, 4, base + (i == 1 ? 0x31300 : 0x31200), 256);
                    nvnCommandBufferBindTexture(&levelCb, 1, 5, nvnDeviceGetTextureHandle(&device, i == 2 ? 484 : 405, 300));
                    nvnCommandBufferDrawElements(&levelCb, 4, 1, 6, base + 0x100);
                }
                cmds = nvnCommandBufferEndRecording(&levelCb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            };
            for (int i = 0; i < 4; i++) draws4(i, i + 1);
            const std::vector<uint32_t> apart = px;
            draws4(0, 4);
            CHECK(px == apart);
            auto quarter = [&](int i) { return px[(size_t)(i / 2 * 32 + 24) * 64 + (size_t)(i % 2 * 32 + 4)]; };
            std::printf("one binding changed per draw: %08X %08X %08X %08X\n", quarter(0), quarter(1), quarter(2), quarter(3));
            CHECK(quarter(0) == quarter(3) && quarter(1) != quarter(0) && quarter(2) != quarter(0) && quarter(1) != quarter(2));
        }
        varied = false;
        frame();
        // the same frame without the GL state cache: the same picture, more GL calls
        uint64_t issued[3], skipped[3];
        port::nvn::gl::GlCallCounts(&issued[0], &skipped[0]);
        frame();
        port::nvn::gl::GlCallCounts(&issued[1], &skipped[1]);
        const std::vector<uint32_t> withCache = px;
        port::nvn::gl::SetStateCache(false);
        frame();
        port::nvn::gl::GlCallCounts(&issued[2], &skipped[2]);
        port::nvn::gl::SetStateCache(true);
        std::printf("level frame GL calls per draw: %.1f with the state cache (%.1f skipped), %.1f without\n",
                    (double)(issued[1] - issued[0]) / draws, (double)(skipped[1] - skipped[0]) / draws,
                    (double)(issued[2] - issued[1]) / draws);
        CHECK(px == withCache);
    }
    // GL state cache: draws with repeated and changing state (viewports, blending, channel masks, depth func,
    // a scissored clear in between) give the same picture with the cache off and on, with fewer GL calls
    {
        PROC(void (*)(void*), nvnChannelMaskStateSetDefaults);
        PROC(void (*)(void*, int, B, B, B, B), nvnChannelMaskStateSetChannelMask);
        PROC(void (*)(void*, const void*), nvnCommandBufferBindChannelMaskState);
        static Obj scDss[2], scColor[2], scBlend, scMask[2];
        nvnDepthStencilStateSetDefaults(&scDss[0]);
        nvnDepthStencilStateSetDepthTestEnable(&scDss[0], 1);
        nvnDepthStencilStateSetDepthFunc(&scDss[0], 4);  // LEQUAL
        nvnDepthStencilStateSetDefaults(&scDss[1]);
        nvnDepthStencilStateSetDepthTestEnable(&scDss[1], 1);
        nvnDepthStencilStateSetDepthFunc(&scDss[1], 1);  // NEVER
        nvnColorStateSetDefaults(&scColor[0]);
        nvnColorStateSetBlendEnable(&scColor[0], 0, 0);
        nvnColorStateSetDefaults(&scColor[1]);
        nvnColorStateSetBlendEnable(&scColor[1], 0, 1);
        nvnBlendStateSetDefaults(&scBlend);
        nvnBlendStateSetBlendFunc(&scBlend, 2, 2, 2, 2);  // ONE, ONE: additive
        nvnChannelMaskStateSetDefaults(&scMask[0]);
        nvnChannelMaskStateSetDefaults(&scMask[1]);
        nvnChannelMaskStateSetChannelMask(&scMask[1], 0, 1, 0, 0, 1);  // red + alpha only
        const float half[4] = {128 / 255.0f, 128 / 255.0f, 128 / 255.0f, 1.0f};  // 0.5 rounds to 7F on NVIDIA, 80 on Mesa
        auto scene = [&]() {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetTexturePool(&cb, &texPool);
            nvnCommandBufferSetSamplerPool(&cb, &smpPool);
            nvnCommandBufferBindTexture(&cb, 1, 0, handle);
            nvnCommandBufferBindUniformBuffer(&cb, 1, 0, base + 0x200, 256);
            auto draw = [&](int vx, int vy, int vw, int vh, int dssIndex, int colorIndex, int maskIndex) {
                nvnCommandBufferSetViewport(&cb, vx, vy, vw, vh);
                nvnCommandBufferBindProgram(&cb, &program, 3);  // rebound per draw, as the game does
                nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
                nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
                nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
                nvnCommandBufferBindDepthStencilState(&cb, &scDss[dssIndex]);
                nvnCommandBufferBindColorState(&cb, &scColor[colorIndex]);
                nvnCommandBufferBindBlendState(&cb, &scBlend);
                nvnCommandBufferBindChannelMaskState(&cb, &scMask[maskIndex]);
                nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            };
            for (int i = 0; i < 4; i++) draw(0, 0, 32, 64, 0, 0, 0);  // left half, opaque, the same state 4 times
            for (int i = 0; i < 2; i++) draw(32, 0, 32, 64, 0, 1, 0);  // right half, additive
            nvnCommandBufferSetScissor(&cb, 24, 40, 16, 16);  // scissored clear across both halves
            nvnCommandBufferClearColor(&cb, 0, half, 0xF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            draw(32, 0, 32, 64, 0, 1, 0);                              // the state from before the clear again
            for (int i = 0; i < 3; i++) draw(0, 0, 64, 32, 0, 0, 1);   // lower half, red + alpha only
            draw(0, 0, 64, 64, 1, 0, 0);                               // depth NEVER: nothing
            draw(0, 0, 32, 64, 0, 0, 0);                               // the first state once more
            cmds = nvnCommandBufferEndRecording(&cb);
            uint64_t issued0, skipped0, issued1, skipped1;
            port::nvn::gl::GlCallCounts(&issued0, &skipped0);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            port::nvn::gl::GlCallCounts(&issued1, &skipped1);
            std::vector<uint32_t> out(64 * 64);
            nvnTextureReadTexels(&rt, nullptr, &full, out.data());
            return std::make_tuple(out, issued1 - issued0, skipped1 - skipped0);
        };
        port::nvn::gl::SetStateCache(false);
        auto [offPx, offIssued, offSkipped] = scene();
        port::nvn::gl::SetStateCache(true);
        auto [onPx, onIssued, onSkipped] = scene();
        const bool cacheConfigured = !(std::getenv("MP4_GLSHADOW") && std::strcmp(std::getenv("MP4_GLSHADOW"), "0") == 0);
        std::printf("state cache scene (13 draws, 1 clear between): %llu GL calls without the cache, %llu with it (%llu skipped)\n",
                    (unsigned long long)offIssued, (unsigned long long)onIssued, (unsigned long long)onSkipped);
        auto pxAt = [&](const std::vector<uint32_t>& v, int x, int row) { return v[(size_t)(63 - row) * 64 + (size_t)x]; };
        std::printf("state cache scene pixels: %08X %08X %08X %08X %08X\n", pxAt(onPx, 4, 4), pxAt(onPx, 60, 4),
                    pxAt(onPx, 36, 20), pxAt(onPx, 4, 43), pxAt(onPx, 4, 60));
        CHECK(offPx == onPx);
        CHECK(offSkipped == 0);
        if (cacheConfigured) CHECK(onIssued < offIssued && onSkipped > 0 && onIssued + onSkipped >= offIssued);
        CHECK(pxAt(onPx, 4, 4) == 0xFF0000FFu);   // left half: red texel * tint, opaque
        CHECK(pxAt(onPx, 60, 4) == 0xFFFFFF00u);  // right half: blue + 3 x green * .5, additive
        CHECK(pxAt(onPx, 36, 20) == 0xFF8080FFu);  // scissored gray clear + 1 x the red texel (the draw after the clear)
        CHECK(pxAt(onPx, 4, 43) == 0xFFFF00FFu);  // lower half: blue with the red channel written only
        CHECK(pxAt(onPx, 4, 60) == 0xFFFF0000u);  // below the quads: the blue clear (depth NEVER drew nothing)
        // ReadSourcePart: with a factor of 2 the target gets the left half of the texture alone; without it both halves again
        auto partOf = [&](float x) {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
            nvnCommandBufferBindColorState(&cb, &scColor[0]);
            nvnCommandBufferBindChannelMaskState(&cb, &scMask[0]);
            nvnCommandBufferBindDepthStencilState(&cb, &scDss[0]);
            port::nvn::ReadSourcePart(reinterpret_cast<NVNcommandBuffer*>(&cb), x, 1);
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            port::nvn::ReadSourcePart(reinterpret_cast<NVNcommandBuffer*>(&cb), 1, 1);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            std::vector<uint32_t> out(64 * 64);
            nvnTextureReadTexels(&rt, nullptr, &full, out.data());
            return out;
        };
        const std::vector<uint32_t> part = partOf(2), whole = partOf(1);
        std::printf("source part pixels: %08X %08X, whole %08X %08X\n", pxAt(part, 4, 20), pxAt(part, 60, 20), pxAt(whole, 4, 20),
                    pxAt(whole, 60, 20));
        CHECK(pxAt(part, 4, 20) == 0xFF0000FFu && pxAt(part, 60, 20) == 0xFF0000FFu);
        CHECK(pxAt(whole, 4, 20) == 0xFF0000FFu && pxAt(whole, 60, 20) != 0xFF0000FFu);
    }
    // NVN -> GL enum table: each NVN value goes through the state objects and a draw, then the GL state is read
    // back. NVN values: NVN's enums; where the game's code shows them they agree (src/render/FlushStates7BF50.cpp:
    // stencil ops game + 1 = KEEP 1 .. DECR_WRAP 8, cull 1 / 2, front face CW 0 / CCW 1, polygon mode LINE 1 /
    // FILL 2, depth func default LEQUAL 4; src/render/SamplerCreate.cpp: min filters 2..5, compare NEVER 1 .. ALWAYS 8).
    {
        PROC(void (*)(void*), nvnPolygonStateSetDefaults);
        PROC(void (*)(void*, int), nvnPolygonStateSetCullFace);
        PROC(void (*)(void*, int), nvnPolygonStateSetFrontFace);
        PROC(void (*)(void*, int), nvnPolygonStateSetPolygonMode);
        PROC(void (*)(void*, int), nvnPolygonStateSetPolygonOffsetEnables);
        PROC(void (*)(void*, const void*), nvnCommandBufferBindPolygonState);
        PROC(void (*)(void*, B), nvnDepthStencilStateSetStencilTestEnable);
        PROC(void (*)(void*, int, int), nvnDepthStencilStateSetStencilFunc);
        PROC(void (*)(void*, int, int, int, int), nvnDepthStencilStateSetStencilOp);
        PROC(void (*)(void*, int), nvnColorStateSetLogicOp);
        PROC(void (*)(void*, int, int, int), nvnSamplerBuilderSetWrapMode);
        PROC(void (*)(void*, int, int), nvnSamplerBuilderSetCompare);
        PROC(void (*)(void*, int), nvnSamplerBuilderSetReductionFilter);
        PROC(void (*)(void*, const int*), nvnSamplerBuilderSetBorderColori);
        PROC(void (*)(void*, int, int, const float*), nvnCommandBufferSetViewports);
        PROC(void (*)(void*, int, int, const int*), nvnCommandBufferSetScissors);
        PROC(void (*)(void*, int, int, const float*), nvnCommandBufferSetDepthRanges);
        PROC(void (*)(void*, B, float, float), nvnCommandBufferSetDepthBounds);
        PROC(void (*)(void*, B), nvnCommandBufferSetDepthClamp);
        PROC(void (*)(void*, float, float, float), nvnCommandBufferSetPolygonOffsetClamp);
        auto getI = reinterpret_cast<void (*)(unsigned, int*)>(GlProc("glGetIntegerv"));
        auto getF = reinterpret_cast<void (*)(unsigned, float*)>(GlProc("glGetFloatv"));
        auto getD = reinterpret_cast<void (*)(unsigned, double*)>(GlProc("glGetDoublev"));
        auto isOn = reinterpret_cast<unsigned char (*)(unsigned)>(GlProc("glIsEnabled"));
        auto isOnI = reinterpret_cast<unsigned char (*)(unsigned, unsigned)>(GlProc("glIsEnabledi"));
        auto getFi = reinterpret_cast<void (*)(unsigned, unsigned, float*)>(GlProc("glGetFloati_v"));
        auto getIi = reinterpret_cast<void (*)(unsigned, unsigned, int*)>(GlProc("glGetIntegeri_v"));
        auto getDi = reinterpret_cast<void (*)(unsigned, unsigned, double*)>(GlProc("glGetDoublei_v"));
        auto getSi = reinterpret_cast<void (*)(unsigned, unsigned, int*)>(GlProc("glGetSamplerParameteriv"));
        auto getSIi = reinterpret_cast<void (*)(unsigned, unsigned, int*)>(GlProc("glGetSamplerParameterIiv"));
        auto gl = [&](unsigned pname) {
            int v[4] = {};
            getI(pname, v);
            return v[0];
        };
        static Obj poly, tds, tcolor, tblend;
        nvnPolygonStateSetDefaults(&poly);
        nvnDepthStencilStateSetDefaults(&tds);
        nvnColorStateSetDefaults(&tcolor);
        nvnBlendStateSetDefaults(&tblend);
        // one draw with the state objects as they are (the upper-half quad of the first test)
        auto draw = [&](auto extra) {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
            nvnCommandBufferBindProgram(&cb, &program, 3);
            nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
            nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
            nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
            nvnCommandBufferBindUniformBuffer(&cb, 1, 0, base + 0x200, 256);  // the tint (the level frame rebound it)
            nvnCommandBufferBindPolygonState(&cb, &poly);
            nvnCommandBufferBindDepthStencilState(&cb, &tds);
            nvnCommandBufferBindColorState(&cb, &tcolor);
            nvnCommandBufferBindBlendState(&cb, &tblend);
            extra();
            nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
        };
        auto none = [] {};
        int bad = 0;
        auto expect = [&](const char* what, int nvn, int got, int want) {
            if (got == want) return;
            std::fprintf(stderr, "FAIL enum %s: NVN %d -> GL 0x%X, expected 0x%X\n", what, nvn, got, want);
            bad++;
        };
        nvnDepthStencilStateSetDepthTestEnable(&tds, 1);
        for (int v = 1; v <= 8; v++) {  // NEVER LESS EQUAL LEQUAL GREATER NOTEQUAL GEQUAL ALWAYS
            nvnDepthStencilStateSetDepthFunc(&tds, v);
            nvnDepthStencilStateSetStencilTestEnable(&tds, 1);
            nvnDepthStencilStateSetStencilFunc(&tds, 1, v);
            nvnDepthStencilStateSetStencilFunc(&tds, 2, 9 - v);
            draw(none);
            expect("depth func", v, gl(0x0B74 /*DEPTH_FUNC*/), 0x01FF + v);
            expect("stencil func front", v, gl(0x0B92), 0x01FF + v);
            expect("stencil func back", 9 - v, gl(0x8800), 0x01FF + 9 - v);
        }
        // KEEP ZERO REPLACE INCR DECR INVERT INCR_WRAP DECR_WRAP
        const int stencilOps[9] = {0, 0x1E00, 0, 0x1E01, 0x1E02, 0x1E03, 0x150A, 0x8507, 0x8508};
        for (int v = 1; v <= 8; v++) {
            int w = v % 8 + 1, x = (v + 1) % 8 + 1;
            nvnDepthStencilStateSetStencilOp(&tds, 1, v, w, x);
            nvnDepthStencilStateSetStencilOp(&tds, 2, x, v, w);
            draw(none);
            expect("stencil fail", v, gl(0x0B94), stencilOps[v]);
            expect("stencil depth fail", w, gl(0x0B95), stencilOps[w]);
            expect("stencil depth pass", x, gl(0x0B96), stencilOps[x]);
            expect("stencil back fail", x, gl(0x8801), stencilOps[x]);
            expect("stencil back depth fail", v, gl(0x8802), stencilOps[v]);
            expect("stencil back depth pass", w, gl(0x8803), stencilOps[w]);
        }
        nvnDepthStencilStateSetDefaults(&tds);
        const struct {
            int nvn, gl;
        } factors[] = {{1, 0},       {2, 1},       {3, 0x300},     {4, 0x301},     {5, 0x302},     {6, 0x303},
                       {7, 0x304},   {8, 0x305},   {9, 0x306},     {10, 0x307},    {11, 0x308},    {16, 0x88F9},
                       {17, 0x88FA}, {18, 0x8589}, {19, 0x88FB},   {0x61, 0x8001}, {0x62, 0x8002}, {0x63, 0x8003},
                       {0x64, 0x8004}};
        const int n = (int)(sizeof(factors) / sizeof(factors[0]));
        for (int i = 0; i < n; i++) {
            const auto &a = factors[i], &b = factors[(i + 1) % n], &c = factors[(i + 2) % n], &d = factors[(i + 3) % n];
            nvnBlendStateSetBlendFunc(&tblend, a.nvn, b.nvn, c.nvn, d.nvn);
            draw(none);
            expect("blend src rgb", a.nvn, gl(0x80C9), a.gl);
            expect("blend dst rgb", b.nvn, gl(0x80C8), b.gl);
            expect("blend src alpha", c.nvn, gl(0x80CB), c.gl);
            expect("blend dst alpha", d.nvn, gl(0x80CA), d.gl);
        }
        const int equations[6] = {0, 0x8006, 0x800A, 0x800B, 0x8007, 0x8008};  // ADD SUB REVERSE_SUB MIN MAX
        for (int v = 1; v <= 5; v++) {
            nvnBlendStateSetBlendEquation(&tblend, v, 6 - v);
            draw(none);
            expect("blend equation rgb", v, gl(0x8009), equations[v]);
            expect("blend equation alpha", 6 - v, gl(0x883D), equations[6 - v]);
        }
        nvnBlendStateSetDefaults(&tblend);
        for (int v = 0; v < 16; v++) {  // CLEAR AND AND_REVERSE COPY ... SET as GL_CLEAR + v; COPY: logic op off
            nvnColorStateSetLogicOp(&tcolor, v);
            draw(none);
            expect("logic op enable", v, isOn(0x0BF2 /*COLOR_LOGIC_OP*/), v != 3);
            if (v != 3) expect("logic op", v, gl(0x0BF0), 0x1500 + v);
        }
        nvnColorStateSetDefaults(&tcolor);
        const int cull[4] = {0, 0x0404, 0x0405, 0x0408};  // NONE FRONT BACK FRONT_AND_BACK
        for (int v = 0; v < 4; v++) {
            nvnPolygonStateSetCullFace(&poly, v);
            nvnPolygonStateSetFrontFace(&poly, v & 1);
            nvnPolygonStateSetPolygonMode(&poly, v % 3);
            draw(none);
            expect("cull enable", v, isOn(0x0B44), v != 0);
            if (v) expect("cull face", v, gl(0x0B45), cull[v]);
            expect("front face", v & 1, gl(0x0B46), (v & 1) ? 0x0901 : 0x0900);  // CW CCW
            expect("polygon mode", v % 3, gl(0x0B40), 0x1B00 + v % 3);            // POINT LINE FILL
        }
        nvnPolygonStateSetDefaults(&poly);
        // polygon offset (factor, units, clamp) and its per-mode enables (POINT 1, LINE 2, FILL 4), depth clamp
        nvnPolygonStateSetPolygonOffsetEnables(&poly, 5);
        draw([&] {
            nvnCommandBufferSetPolygonOffsetClamp(&cb, 2.0f, 3.0f, 0.25f);
            nvnCommandBufferSetDepthClamp(&cb, 1);
        });
        float of[2] = {};
        getF(0x8038 /*POLYGON_OFFSET_FACTOR*/, &of[0]);
        getF(0x2A00 /*POLYGON_OFFSET_UNITS*/, &of[1]);
        std::printf("polygon offset: factor %g units %g, point %d line %d fill %d, depth clamp %d\n", of[0], of[1],
                    isOn(0x2A01), isOn(0x2A02), isOn(0x8037), isOn(0x864F));
        CHECK(of[0] == 2.0f && of[1] == 3.0f);
        if (HasGlExtension("GL_ARB_polygon_offset_clamp") || HasGlExtension("GL_EXT_polygon_offset_clamp")) {
            float offsetClamp = 0;
            getF(0x8E1B /*POLYGON_OFFSET_CLAMP*/, &offsetClamp);
            CHECK(offsetClamp == 0.25f);
        }
        CHECK(isOn(0x2A01) && !isOn(0x2A02) && isOn(0x8037) && isOn(0x864F));
        nvnPolygonStateSetDefaults(&poly);
        draw([&] {
            nvnCommandBufferSetPolygonOffsetClamp(&cb, 0, 0, 0);
            nvnCommandBufferSetDepthClamp(&cb, 0);
        });
        CHECK(!isOn(0x2A01) && !isOn(0x8037) && !isOn(0x864F));

        // samplers: filters, wraps, compare, reduction, integer border colour
        static Obj tsampler;
        auto samplerParam = [&](unsigned pname) {
            CHECK(nvnSamplerInitialize(&tsampler, &builder));
            int v = 0;
            getSi(port::nvn::gl::SamplerObject(&tsampler), pname, &v);
            return v;
        };
        const int minFilters[6] = {0x2600, 0x2601, 0x2700, 0x2701, 0x2702, 0x2703};
        for (int v = 0; v < 6; v++) {
            nvnSamplerBuilderSetDefaults(&builder);
            nvnSamplerBuilderSetDevice(&builder, &device);
            nvnSamplerBuilderSetMinMagFilter(&builder, v, v & 1);
            expect("min filter", v, samplerParam(0x2801), minFilters[v]);
            expect("mag filter", v & 1, samplerParam(0x2800), 0x2600 + (v & 1));
        }
        // CLAMP REPEAT MIRROR_CLAMP MIRROR_CLAMP_TO_EDGE MIRROR_CLAMP_TO_BORDER CLAMP_TO_BORDER MIRRORED_REPEAT
        // CLAMP_TO_EDGE; CLAMP has no core GL mode, the mirror clamps are exact with GL_EXT_texture_mirror_clamp
        const bool mirrorClamp = HasGlExtension("GL_EXT_texture_mirror_clamp");
        const int wraps[8] = {0x812F, 0x2901, mirrorClamp ? 0x8742 : 0x8743, 0x8743, mirrorClamp ? 0x8912 : 0x8743,
                              0x812D, 0x8370, 0x812F};
        for (int v = 0; v < 8; v++) {
            nvnSamplerBuilderSetDefaults(&builder);
            nvnSamplerBuilderSetDevice(&builder, &device);
            nvnSamplerBuilderSetWrapMode(&builder, v, (v + 1) % 8, (v + 2) % 8);
            expect("wrap s", v, samplerParam(0x2802), wraps[v]);
            expect("wrap t", (v + 1) % 8, samplerParam(0x2803), wraps[(v + 1) % 8]);
            expect("wrap r", (v + 2) % 8, samplerParam(0x8072), wraps[(v + 2) % 8]);
        }
        for (int v = 1; v <= 8; v++) {
            nvnSamplerBuilderSetDefaults(&builder);
            nvnSamplerBuilderSetDevice(&builder, &device);
            nvnSamplerBuilderSetCompare(&builder, 1, v);
            expect("compare mode", 1, samplerParam(0x884C), 0x884E);
            expect("compare func", v, samplerParam(0x884D), 0x01FF + v);
        }
        // LOD range and bias as the sampler descriptor holds them (0..15, max at least min; -15..15), anisotropy
        {
            PROC(void (*)(void*, float, float), nvnSamplerBuilderSetLodClamp);
            PROC(void (*)(void*, float), nvnSamplerBuilderSetLodBias);
            PROC(void (*)(void*, float), nvnSamplerBuilderSetMaxAnisotropy);
            PROC(void (*)(void*, const float*), nvnSamplerBuilderSetBorderColor);
            auto getSf = reinterpret_cast<void (*)(unsigned, unsigned, float*)>(GlProc("glGetSamplerParameterfv"));
            const struct {
                float lodMin, lodMax, bias, aniso, wantMin, wantMax, wantBias;
            } lods[] = {{-1000, 1000, 0, 1, 0, 15, 0},
                        {1.5f, 4.25f, -0.75f, 8, 1.5f, 4.25f, -0.75f},
                        {5, 2, 20, 16, 5, 5, 15},
                        {0, 0, -20, 2, 0, 0, -15}};
            const float edge[4] = {0.25f, 0.5f, 2.0f, 1.0f};
            for (const auto& l : lods) {
                nvnSamplerBuilderSetDefaults(&builder);
                nvnSamplerBuilderSetDevice(&builder, &device);
                nvnSamplerBuilderSetLodClamp(&builder, l.lodMin, l.lodMax);
                nvnSamplerBuilderSetLodBias(&builder, l.bias);
                nvnSamplerBuilderSetMaxAnisotropy(&builder, l.aniso);
                nvnSamplerBuilderSetBorderColor(&builder, edge);
                CHECK(nvnSamplerInitialize(&tsampler, &builder));
                const unsigned id = port::nvn::gl::SamplerObject(&tsampler);
                float lo = -1, hi = -1, bias = -1, aniso = -1, color4[4] = {};
                getSf(id, 0x813A /*MIN_LOD*/, &lo);
                getSf(id, 0x813B /*MAX_LOD*/, &hi);
                getSf(id, 0x8501 /*LOD_BIAS*/, &bias);
                getSf(id, 0x1004 /*BORDER_COLOR*/, color4);
                std::printf("sampler lod %g..%g bias %g -> %g..%g bias %g\n", l.lodMin, l.lodMax, l.bias, lo, hi, bias);
                CHECK(lo == l.wantMin && hi == l.wantMax && bias == l.wantBias);
                CHECK(std::memcmp(color4, edge, sizeof(edge)) == 0);
                if (HasGlExtension("GL_EXT_texture_filter_anisotropic") || HasGlExtension("GL_ARB_texture_filter_anisotropic")) {
                    getSf(id, 0x84FE /*MAX_ANISOTROPY*/, &aniso);
                    CHECK(aniso == l.aniso);
                }
            }
            // "Texture Detail" moves the level of pictures on surfaces only: light and reflections are read at levels the shader names
            nvnSamplerBuilderSetDefaults(&builder);
            nvnSamplerBuilderSetDevice(&builder, &device);
            nvnSamplerBuilderSetMinMagFilter(&builder, 5, 1);
            CHECK(nvnSamplerInitialize(&tsampler, &builder));
            port::settings::SetPosition(port::settings::TextureDetail, 0);
            for (const bool surface : {false, true}) {
                float bias = -1;
                getSf(port::nvn::gl::SamplerObject(&tsampler, surface), 0x8501, &bias);
                CHECK(bias == (surface ? 0.5f : 0.0f));
            }
            port::settings::Reset(port::settings::TextureDetail);
        }
        nvnSamplerBuilderSetDefaults(&builder);
        nvnSamplerBuilderSetDevice(&builder, &device);
        const int border[4] = {-3, 7, 300, -1};
        nvnSamplerBuilderSetBorderColori(&builder, border);
        CHECK(nvnSamplerInitialize(&tsampler, &builder));
        int gotBorder[4] = {};
        getSIi(port::nvn::gl::SamplerObject(&tsampler), 0x1004 /*BORDER_COLOR*/, gotBorder);
        CHECK(std::memcmp(gotBorder, border, sizeof(border)) == 0);
        if (HasGlExtension("GL_ARB_texture_filter_minmax") || HasGlExtension("GL_EXT_texture_filter_minmax")) {
            const int reductions[3] = {0x9367, 0x8007, 0x8008};  // AVERAGE MIN MAX
            for (int v = 0; v < 3; v++) {
                nvnSamplerBuilderSetDefaults(&builder);
                nvnSamplerBuilderSetDevice(&builder, &device);
                nvnSamplerBuilderSetReductionFilter(&builder, v);
                expect("reduction", v, samplerParam(0x9366), reductions[v]);
            }
        } else {
            std::printf("sampler reduction check skipped (no GL_ARB_texture_filter_minmax)\n");
        }
        std::printf("enum table: %d mismatches\n", bad);
        CHECK(bad == 0);

        // viewport / scissor / depth range arrays (index > 0) and depth bounds
        const float vps[8] = {0, 0, 32, 64, 32, 0, 32, 64};       // left half, right half
        const int scs[8] = {0, 0, 1 << 30, 1 << 30, 32, 48, 32, 16};  // viewport 1: top 16 rows of the right half
        const float drs[4] = {0.0f, 1.0f, 0.25f, 0.75f};
        draw([&] {
            nvnCommandBufferSetViewports(&cb, 0, 2, vps);
            nvnCommandBufferSetScissors(&cb, 0, 2, scs);
            nvnCommandBufferSetDepthRanges(&cb, 0, 2, drs);
        });
        float v1[4] = {};
        int s1[4] = {};
        double d1[2] = {};
        getFi(0x0BA2 /*VIEWPORT*/, 1, v1);
        getIi(0x0C10 /*SCISSOR_BOX*/, 1, s1);
        getDi(0x0B70 /*DEPTH_RANGE*/, 1, d1);
        std::printf("viewport 1: %g %g %g %g, scissor %d %d %d %d (on %d, viewport 0 %d), depth %g..%g\n", v1[0], v1[1],
                    v1[2], v1[3], s1[0], s1[1], s1[2], s1[3], isOnI(0x0C11, 1), isOnI(0x0C11, 0), d1[0], d1[1]);
        CHECK(v1[0] == 32 && v1[1] == 0 && v1[2] == 32 && v1[3] == 64);
        CHECK(s1[0] == 32 && s1[1] == 48 && s1[2] == 32 && s1[3] == 16 && isOnI(0x0C11, 1) && !isOnI(0x0C11, 0));
        CHECK(d1[0] == 0.25 && d1[1] == 0.75);
        if (HasGlExtension("GL_ARB_shader_viewport_layer_array")) {
            static Obj vpProgram;
            std::vector<uint8_t> vvs = VertexShaderViewport1(), vps2 = PixelShaderFragY();
            std::memcpy(bufMem.data() + 0xC000, vvs.data(), vvs.size());
            std::memcpy(bufMem.data() + 0xD000, vps2.data(), vps2.size());
            ShaderData vpStages[2] = {{base + 0xC000, nullptr}, {base + 0xD000, nullptr}};
            CHECK(nvnProgramInitialize(&vpProgram, &device) && nvnProgramSetShaders(&vpProgram, 2, vpStages));
            const auto* vpShaders = port::nvn::GetProgramShaders(reinterpret_cast<const NVNprogram*>(&vpProgram));
            CHECK(vpShaders && (*vpShaders)[0].glsl.find("gl_ViewportIndex = int(") != std::string::npos);
            nvnDepthStencilStateSetDepthTestEnable(&tds, 0);
            draw([&] {
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferBindProgram(&cb, &vpProgram, 3);
            });
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            // the quad covers the upper half; through viewport 1 only the right half's top 16 rows remain
            std::printf("viewport index 1: %08X (right top) %08X (right, below the scissor) %08X (left)\n", at(40, 4),
                        at(40, 20), at(10, 4));
            CHECK((at(40, 4) & 0x00FF0000u) == 0 && at(40, 20) == 0xFFFF0000u && at(10, 4) == 0xFFFF0000u);
        } else {
            std::printf("viewport index draw skipped (no GL_ARB_shader_viewport_layer_array)\n");
        }
        draw([&] {  // back to one viewport
            nvnCommandBufferSetViewports(&cb, 1, 1, vps);
            nvnCommandBufferSetScissors(&cb, 1, 1, scs);
            nvnCommandBufferSetDepthBounds(&cb, 1, 0.125f, 0.5f);
        });
        if (HasGlExtension("GL_EXT_depth_bounds_test")) {
            double b[2] = {};
            getD(0x8891 /*DEPTH_BOUNDS_EXT*/, b);
            std::printf("depth bounds: on %d, %g..%g\n", isOn(0x8890), b[0], b[1]);
            CHECK(isOn(0x8890) && b[0] == 0.125 && b[1] == 0.5);
        } else {
            std::printf("depth bounds check skipped (no GL_EXT_depth_bounds_test)\n");
        }
        draw([&] { nvnCommandBufferSetDepthBounds(&cb, 0, 0, 1); });

        // separate texture + separate sampler: the pixel shader ORs the two driver constant buffer words (default
        // layout: separate textures at 0x120, samplers at 0x220) and samples bindless
        {
            PROC(void (*)(void*, int, int, uint64_t), nvnCommandBufferBindSeparateTexture);
            PROC(void (*)(void*, int, int, int, const uint64_t*), nvnCommandBufferBindSeparateSamplers);
            PROC(uint64_t (*)(void*, int), nvnDeviceGetSeparateTextureHandle);
            PROC(uint64_t (*)(void*, int), nvnDeviceGetSeparateSamplerHandle);
            using namespace enc;
            SphBuilder ps(2, 5);
            for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);
            ps.Set(576, 0xF, 4);
            Program f;
            f.Add(Ipa(6, 0x90));
            f.Add(Ipa(7, 0x94));
            f.Add(Ldc(4, RZ, 0, 0x120 + 8 * 2));  // separate texture slot 2
            f.Add(Ldc(8, RZ, 0, 0x220 + 8 * 5));  // separate sampler slot 5
            f.Add(Lop(4, 4, 8, 1, false));        // OR
            f.Add(Mov32I(5, 0));                  // lod
            f.Add(TexBLL(0, 6, 4, 0xF));
            f.Add(Exit());
            std::vector<uint8_t> sps = f.Build(ps.w);
            std::memcpy(bufMem.data() + 0xB000, sps.data(), sps.size());
            static Obj sepProgram;
            ShaderData sepStages[2] = {{base + 0x1000, nullptr}, {base + 0xB000, nullptr}};
            // a new program: nvnProgramSetShaders queues its link, the next draw starts it in the background
            // (GL_KHR_parallel_shader_compile) and the first draw that uses it waits for the result
            port::nvn::gl::SetBackgroundLinks(true);
            uint64_t started0 = 0;
            bool parallel = false;
            port::nvn::gl::BackgroundLinks(&started0, nullptr, &parallel);
            CHECK(nvnProgramInitialize(&sepProgram, &device) && nvnProgramSetShaders(&sepProgram, 2, sepStages));
            const auto* sepShaders = port::nvn::GetProgramShaders(reinterpret_cast<const NVNprogram*>(&sepProgram));
            CHECK(sepShaders && (*sepShaders)[1].ok && (*sepShaders)[1].textures.size() == 1 &&
                  (*sepShaders)[1].textures[0].bindless && (*sepShaders)[1].textures[0].handleBank == 0);
            // a texture of its own (yellow, pool slot 302) so the picture only comes from the separate handles
            static Obj yellow;
            texture(&yellow, 2, 2, 0x25);
            const uint32_t yellowTexels[4] = {0xFF00FFFFu, 0xFF00FFFFu, 0xFF00FFFFu, 0xFF00FFFFu};
            nvnTextureWriteTexels(&yellow, nullptr, &all, yellowTexels);
            nvnTexturePoolRegisterTexture(&texPool, 302, &yellow, nullptr);
            const uint64_t samplers[2] = {0, nvnDeviceGetSeparateSamplerHandle(&device, 300)};
            draw([&] {
                nvnCommandBufferSetViewports(&cb, 0, 1, vps + 0);
                nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferBindProgram(&cb, &sepProgram, 3);
                nvnCommandBufferBindSeparateTexture(&cb, 1, 2, nvnDeviceGetSeparateTextureHandle(&device, 302));
                nvnCommandBufferBindSeparateSamplers(&cb, 1, 4, 2, samplers);
            });
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            std::printf("separate texture + sampler: %08X %08X (lower half %08X)\n", at(4, 4), at(60, 4), at(32, 48));
            CHECK(at(4, 4) == 0xFF00FFFFu && at(60, 4) == 0xFF00FFFFu && at(32, 48) == 0xFFFF0000u);
            uint64_t started1 = 0;
            port::nvn::gl::BackgroundLinks(&started1, nullptr, nullptr);
            std::printf("background links: %s, %llu started\n", parallel ? "available" : "not available",
                        (unsigned long long)(started1 - started0));
            CHECK(started1 - started0 == (parallel ? 1u : 0u));
            port::nvn::gl::SetBackgroundLinks(false);
            // an array of handles in a uniform buffer, one per light: element 1 is not the texture of element 0, and
            // what is behind the last light (a number that names nothing) does not matter
            {
                Program q;
                q.Add(Ipa(6, 0x90));
                q.Add(Ipa(7, 0x94));
                q.Add(Ldc(3, RZ, 3, 0));   // the light
                q.Add(ShlI(3, 3, 7));
                q.Add(Ldc(4, 3, 3, 0x40));
                q.Add(Mov32I(5, 0));
                q.Add(TexBLL(0, 6, 4, 0xF));
                q.Add(Exit());
                std::vector<uint8_t> qps = q.Build(ps.w);
                std::vector<uint8_t> saved(bufMem.begin() + 0xB000, bufMem.begin() + 0xB800);
                static Obj arrayProgram, cyan;
                texture(&cyan, 2, 2, 0x25);
                const uint32_t cyanTexels[4] = {0xFFFFFF00u, 0xFFFFFF00u, 0xFFFFFF00u, 0xFFFFFF00u};
                nvnTextureWriteTexels(&cyan, nullptr, &all, cyanTexels);
                nvnTexturePoolRegisterTexture(&texPool, 303, &cyan, nullptr);
                CHECK(qps.size() <= 0x600);
                std::memcpy(bufMem.data() + 0xB000, qps.data(), qps.size());
                CHECK(nvnProgramInitialize(&arrayProgram, &device) && nvnProgramSetShaders(&arrayProgram, 2, sepStages));
                std::memcpy(bufMem.data() + 0xB000, saved.data(), saved.size());
                std::vector<uint8_t> lights(bufMem.begin() + 0xA000, bufMem.begin() + 0xA400);
                uint32_t* word = reinterpret_cast<uint32_t*>(bufMem.data() + 0xA000);
                std::memset(word, 0, 0x400);
                word[0x40 / 4] = 302u | 300u << 20, word[0xC0 / 4] = 303u | 300u << 20, word[0x140 / 4] = 0x993264FFu;
                for (uint32_t light = 0; light < 2; light++) {
                    word[0] = light;
                    draw([&] {
                        nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
                        nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                        nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                        nvnCommandBufferBindProgram(&cb, &arrayProgram, 3);
                        nvnCommandBufferBindUniformBuffer(&cb, 1, 0, base + 0xA000, 0x400);
                    });
                    nvnTextureReadTexels(&rt, nullptr, &full, px.data());
                    std::printf("array of handles, light %u: %08X\n", light, at(4, 4));
                    CHECK(at(4, 4) == (light ? 0xFFFFFF00u : 0xFF00FFFFu));
                }
                std::memcpy(word, lights.data(), lights.size());
                nvnCommandBufferBindUniformBuffer(&cb, 1, 0, base + 0x200, 256);
            }
            // bindless handle 0: the null texture as for bound handles
            draw([&] {
                nvnCommandBufferSetViewports(&cb, 0, 1, vps + 0);
                nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferBindProgram(&cb, &sepProgram, 3);
                nvnCommandBufferBindSeparateTexture(&cb, 1, 2, 0);
                nvnCommandBufferBindSeparateSamplers(&cb, 1, 4, 2, samplers);
            });
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            std::printf("null handle (bindless): %08X %08X\n", at(4, 4), at(60, 4));
            CHECK(at(4, 4) == 0u && at(60, 4) == 0u && at(32, 48) == 0xFFFF0000u);
        }

        // Draws whose program still links (MP4_GL_ASYNC=2): objects on a screen target are left out until it is done,
        // everything else waits. And the program cache written by the store thread, also of a program that is gone.
        if (!gKeepCache) {
            using namespace port::nvn::gl;
            using namespace enc;
            PROC(void (*)(void*), nvnProgramFinalize);
            static Obj screenPool, screen, screenDepth, smallDepth, linking[8];
            static std::vector<uint8_t> screenMem(0x400000);
            pool(&screenPool, screenMem);
            size_t offset = 0;
            auto target = [&](Obj* t, int w, int h, int format) {
                nvnTextureBuilderSetDefaults(&builder);
                nvnTextureBuilderSetDevice(&builder, &device);
                nvnTextureBuilderSetTarget(&builder, 1);
                nvnTextureBuilderSetSize2D(&builder, w, h);
                nvnTextureBuilderSetFormat(&builder, format);
                nvnTextureBuilderSetStorage(&builder, &screenPool, (ptrdiff_t)offset);
                offset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFFF) & ~(size_t)0xFFFF;
                CHECK(offset <= screenMem.size() && nvnTextureInitialize(t, &builder));
            };
            target(&screen, 640, 360, 0x25), target(&screenDepth, 640, 360, 0x35);
            std::memcpy(bufMem.data() + 0x3F000, bufMem.data() + 0x100, 12);  // the quad's indices twice
            std::memcpy(bufMem.data() + 0x3F00C, bufMem.data() + 0x100, 12);
            auto shader = [&](int i, float red, Obj* to = nullptr) {  // a program no other check links: one color
                SphBuilder ps(2, 5);
                ps.Set(576, 0xF, 4);
                Program pp;
                pp.Add(Mov32I(0, Bits(red)));
                pp.Add(Mov32I(1, 0));
                pp.Add(Mov32I(2, 0));
                pp.Add(Mov32I(3, 0x3F800000u));
                pp.Add(Exit());
                const std::vector<uint8_t> code = pp.Build(ps.w);
                const size_t at = 0x3F100 + (size_t)i * 0x100;
                CHECK(code.size() <= 0x100);
                std::memcpy(bufMem.data() + at, code.data(), code.size());
                ShaderData st[2] = {{base + 0x1000, nullptr}, {base + at, nullptr}};
                if (!to) to = &linking[i];
                CHECK(nvnProgramInitialize(to, &device) && nvnProgramSetShaders(to, 2, st));
            };
            nvnDepthStencilStateSetDepthTestEnable(&tds, 1);
            nvnDepthStencilStateSetDepthFunc(&tds, 8 /*ALWAYS*/);
            auto drawOn = [&](Obj* color, Obj* z, int i, int count) {  // draws that ran
                void* one[1] = {color};
                const uint64_t was = DrawCount();
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, z, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 64, 64);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferBindProgram(&cb, &linking[i], 3);
                nvnCommandBufferBindVertexAttribState(&cb, 2, attribData);
                nvnCommandBufferBindVertexStreamState(&cb, 1, &stream);
                nvnCommandBufferBindVertexBuffer(&cb, 0, base, 64);
                nvnCommandBufferBindPolygonState(&cb, &poly);
                nvnCommandBufferBindDepthStencilState(&cb, &tds);
                nvnCommandBufferBindColorState(&cb, &tcolor);
                nvnCommandBufferBindBlendState(&cb, &tblend);
                nvnCommandBufferDrawElements(&cb, 4, 1, count, base + 0x3F000);
                nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
                nvnCommandBufferBindProgram(&cb, &program, 3);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                return DrawCount() - was;
            };
            auto reds = [&](Obj* t, int w, int h) {  // texels of the quad's color
                std::vector<uint32_t> v((size_t)w * h);
                const CopyRegion all2{0, 0, 0, w, h, 1};
                nvnTextureReadTexels(t, nullptr, &all2, v.data());
                return std::count_if(v.begin(), v.end(), [](uint32_t c) { return (c & 0xFFFF00) == 0; });
            };
            bool parallel = false;
            BackgroundLinks(nullptr, nullptr, &parallel);
            SetAsyncDraws(2);
            HoldLinks(true);
            const uint64_t out0 = DrawsLeftOut();
            shader(0, 0.4375f);
            if (parallel) {
                CHECK(drawOn(&screen, &screenDepth, 0, 12) == 0 && drawOn(&screen, &screenDepth, 0, 12) == 0);
                CHECK(DrawsLeftOut() == out0 + 2 && reds(&screen, 640, 360) == 0);
                HoldLinks(false);
                uint64_t ran = 0;
                for (int i = 0; i < 1000 && !ran; i++) {
                    ran = drawOn(&screen, &screenDepth, 0, 12);
                    if (!ran) std::this_thread::sleep_for(std::chrono::milliseconds(5));
                }
                CHECK(ran == 1 && reds(&screen, 640, 360) > 0);
                HoldLinks(true);
            }
            // the link thread takes what a draw misses first, and of that the effects: an explosion is over in half a second
            if (parallel && std::getenv("MP4_TEST_LINK_THREAD")) {
                PROC(void (*)(void*, B), nvnDepthStencilStateSetDepthWriteEnable);
                PROC(void (*)(void*, int, B), nvnColorStateSetBlendEnable);
                const uint64_t out = DrawsLeftOut();
                SetBackgroundLinks(true), SetSharedPrograms(true);  // the thread needs both
                shader(1, 0.5625f), shader(2, 0.8125f), shader(3, 0.9375f);
                CHECK(drawOn(&screen, &screenDepth, 1, 12) == 0 && drawOn(&screen, &screenDepth, 2, 12) == 0);
                nvnDepthStencilStateSetDepthWriteEnable(&tds, 0), nvnColorStateSetBlendEnable(&tcolor, 0, 1);
                CHECK(drawOn(&screen, &screenDepth, 3, 12) == 0 && DrawsLeftOut() == out + 3);
                const std::vector<int> order = QueuedLinks();
                std::printf("link thread, order:");
                for (int rank : order) std::printf(" %d", rank);
                std::printf("\n");
                CHECK(order.size() >= 3 && order[0] == 0 && order[1] == 1 && order[2] == 1 && std::is_sorted(order.begin(), order.end()));
                HoldLinks(false);
                uint64_t ran = 0;
                for (int i = 0; i < 1000 && !ran; i++) {
                    ran = drawOn(&screen, &screenDepth, 3, 12);
                    if (!ran) std::this_thread::sleep_for(std::chrono::milliseconds(5));
                }
                CHECK(ran == 1);
                // Vulkan: a submit tells the compilers its new programs before it runs, as its draws will ask for them
                uint64_t told0, missed0, told, missed;
                AnnouncedPrograms(&told0, &missed0);
                shader(5, 0.3125f);
                CHECK(drawOn(&screen, &screenDepth, 5, 6) == 1 && reds(&screen, 640, 360) > 0);
                AnnouncedPrograms(&told, &missed);
                std::printf("programs told ahead: %d, drawn another way: %d\n", (int)(told - told0), (int)(missed - missed0));
                FinishStores(30);  // the check of the store thread below counts
                CHECK(told - told0 == (std::string(std::getenv("MP4_TEST_GPU") ? std::getenv("MP4_TEST_GPU") : "") == "vulkan" ? 1u : 0u) && missed == missed0);
                nvnDepthStencilStateSetDepthWriteEnable(&tds, 1), nvnColorStateSetBlendEnable(&tcolor, 0, 0);
                SetBackgroundLinks(false), SetSharedPrograms(false);
                HoldLinks(true);
            }
            uint64_t out1 = DrawsLeftOut();
            shader(1, 0.25f);  // a full-screen pass
            CHECK(drawOn(&screen, &screenDepth, 1, 6) == 1 && reds(&screen, 640, 360) > 0);
            shader(2, 0.75f);  // no screen target
            CHECK(drawOn(&rt, &depth, 2, 12) == 1 && reds(&rt, 64, 64) > 0);
            nvnDepthStencilStateSetDepthTestEnable(&tds, 0);
            shader(3, 0.125f);  // no depth test
            CHECK(drawOn(&screen, &screenDepth, 3, 12) == 1);
            nvnDepthStencilStateSetDepthTestEnable(&tds, 1);
            // A mesh drawn as depth first, then as colors on that depth: with its color program missing, the depth goes
            // too from the next frame on, instead of leaving a shape that shows the picture before
            if (parallel) {
                PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
                PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
                PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
                PROC(B (*)(void*, void*), nvnWindowInitialize);
                PROC(void (*)(void*, void*, int), nvnQueuePresentTexture);
                PROC(void (*)(void*, B), nvnDepthStencilStateSetDepthWriteEnable);
                static Obj frames;
                void* shown[1] = {&screen};
                nvnWindowBuilderSetDefaults(&builder);
                nvnWindowBuilderSetDevice(&builder, &device);
                nvnWindowBuilderSetTextures(&builder, 1, shown);
                CHECK(nvnWindowInitialize(&frames, &builder));
                HoldLinks(false);
                SetAsyncDraws(0);
                shader(6, 0.5f);
                CHECK(drawOn(&screen, &screenDepth, 6, 12) == 1);  // linked
                SetAsyncDraws(2);
                shader(7, 0.6875f);
                HoldLinks(true);
                auto frame = [&] {  // draws that ran: depth (1) + colors (2)
                    int ran = 0;
                    for (int pass = 0; pass < 2; pass++) {
                        nvnDepthStencilStateSetDepthFunc(&tds, pass ? 3 /*EQUAL*/ : 8);
                        nvnDepthStencilStateSetDepthWriteEnable(&tds, pass ? 0 : 1);
                        ran |= (int)drawOn(&screen, &screenDepth, pass ? 7 : 6, 12) << pass;
                    }
                    nvnQueuePresentTexture(&queue, &frames, 0);
                    return ran;
                };
                const uint64_t depth0 = DepthDrawsLeftOut();
                const int first = frame(), second = frame();
                HoldLinks(false);
                int third = -1, last = 0, waited = 0;
                for (; waited < 1000 && last != 3; waited++) {
                    third = last, last = frame();
                    if (last != 3) std::this_thread::sleep_for(std::chrono::milliseconds(5));
                }
                std::printf("depth and colors while linking: %d %d, %d before both ran; %llu depth draws left out\n", first, second,
                            third, (unsigned long long)(DepthDrawsLeftOut() - depth0));
                CHECK(first == 1 && second == 0 && third == 0 && last == 3);  // never colors without depth or the reverse
                CHECK(DepthDrawsLeftOut() - depth0 == (uint64_t)waited);
                CHECK(frame() == 3);
                // Programs of a list, compiled before the game sets them: its own object then finds the program there. A shader that is not the
                // listed one (another version of the game) is not used
                if (std::getenv("MP4_TEST_LINK_THREAD")) {
                    unsigned fbo = 0, color = 0;
                    reinterpret_cast<void (*)(int, unsigned*)>(GlProc("glCreateFramebuffers"))(1, &fbo);
                    reinterpret_cast<void (*)(unsigned, int, unsigned*)>(GlProc("glCreateTextures"))(0x0DE1, 1, &color);
                    reinterpret_cast<void (*)(unsigned, int, unsigned, int, int)>(GlProc("glTextureStorage2D"))(color, 1, 0x8058, 8, 8);
                    reinterpret_cast<void (*)(unsigned, unsigned, unsigned, int)>(GlProc("glNamedFramebufferTexture"))(fbo, 0x8CE0, color, 0);
                    SetPresentTarget(fbo, 8, 8);
                    SetEnv("MP4_SHADERS_AHEAD", "1");
                    SetLinkContext(MakeSharedContext());  // FinishStores above ended the thread
                    SetBackgroundLinks(true), SetSharedPrograms(true);
                    nvnProgramFinalize(&linking[5]);
                    shader(5, 0.34375f);  // writes the code; its program goes before it is linked
                    nvnProgramFinalize(&linking[5]);
                    const auto stage = [&](size_t at) {
                        const uint8_t* code = bufMem.data() + at;
                        port::shader::Options options;
                        options.namePrefix = "*";
                        const uint32_t used = (uint32_t)std::min<size_t>(bufMem.size() - at, port::shader::Translate(code, bufMem.size() - at, options).codeSize + 0xD0);
                        uint64_t hash = 1469598103934665603ull;
                        for (uint32_t i = 0; i < used; i++) hash = (hash ^ code[i]) * 1099511628211ull;
                        return port::ahead::Stage{code, bufMem.size() - at, nullptr, used, hash};
                    };
                    const port::ahead::Stage good[2] = {stage(0x1000), stage(0x3F100 + 5 * 0x100)};
                    port::ahead::Stage bad[2] = {good[0], good[1]};
                    bad[1].hash ^= 1;
                    std::atomic<bool> added{false}, began{false};
                    std::thread adds([&] {
                        began = port::ahead::Begin(0x54657374, 2);
                        if (began) port::ahead::Add(good, 2, 0, 0, 2 << 2), port::ahead::Add(bad, 2, 0, 0, 2 << 2), port::ahead::End();
                        added = true;
                    });
                    for (int i = 0; i < 2000 && (!added || port::ahead::Now().active); i++) {
                        frame();
                        std::this_thread::sleep_for(std::chrono::milliseconds(2));
                    }
                    adds.join();
                    const port::ahead::Progress list = port::ahead::Now();
                    std::printf("programs ahead of the game: %d of %d done, %d compiled, %d did not fit\n", list.done, list.programs, list.compiled, list.wrong);
                    CHECK(began && !list.active && list.done == 2 && list.compiled == 1 && list.wrong == 1);
                    // two more, one right behind the other, while somebody plays: one program per picture, all of them known by now
                    std::atomic<int> lists{0};
                    added = false;
                    std::thread more([&] {
                        for (uint64_t id : {0x54657375, 0x54657376}) {
                            port::ahead::InPlay();
                            if (!port::ahead::Begin(id, 5)) break;
                            for (int i = 0; i < 4; i++) port::ahead::Add(good, 2, 0, 0, 2 << 2);
                            port::ahead::Add(bad, 2, 0, 0, 2 << 2), port::ahead::End();
                            lists++;
                        }
                        added = true;
                    });
                    int pictures = 0;
                    for (; pictures < 2000 && (!added || port::ahead::Now().active); pictures++) {
                        frame();
                        std::this_thread::sleep_for(std::chrono::milliseconds(2));
                    }
                    more.join();
                    const port::ahead::Progress last = port::ahead::Now();
                    CHECK(lists == 2 && pictures >= 8 && !last.active && last.done == 5 && last.compiled == 0 && last.wrong == 1);
                    // one that ends because another is wanted first is still open, a done one is not; the message counts over all of them
                    added = false;
                    bool open[3] = {};
                    std::thread third([&] {
                        port::ahead::Plan(12);
                        open[0] = port::ahead::Open(0x54657377);
                        if (port::ahead::Begin(0x54657377, 5)) port::ahead::Add(good, 2, 0, 0, 2 << 2), port::ahead::Cancel();
                        if (port::ahead::Begin(0x54657378, 2)) port::ahead::Add(good, 2, 0, 0, 2 << 2), port::ahead::Add(good, 2, 0, 0, 2 << 2), port::ahead::End();
                        added = true;
                    });
                    for (int i = 0; i < 2000 && (!added || port::ahead::Now().active); i++) {
                        frame();
                        std::this_thread::sleep_for(std::chrono::milliseconds(2));
                    }
                    third.join();
                    open[1] = port::ahead::Open(0x54657377), open[2] = port::ahead::Open(0x54657378);
                    const port::ahead::Progress all = port::ahead::Now();
                    CHECK(open[0] && open[1] && !open[2] && all.planned == 12 && all.plannedDone >= 2 && all.plannedDone <= 3 && all.done == 2);
                    // the loading screen of a level stays for its list: several per picture again though somebody plays, counted on their own
                    added = false;
                    std::thread fourth([&] {
                        port::ahead::Wait(12);
                        if (port::ahead::Begin(0x54657379, 12)) {
                            for (int i = 0; i < 11; i++) port::ahead::Add(good, 2, 0, 0, 2 << 2);
                            port::ahead::Add(bad, 2, 0, 0, 2 << 2), port::ahead::End();
                        }
                        added = true;
                    });
                    int waited = 0;
                    for (; waited < 2000 && (!added || port::ahead::Now().active); waited++) {
                        frame();
                        std::this_thread::sleep_for(std::chrono::milliseconds(2));
                    }
                    fourth.join();
                    const port::ahead::Progress stays = port::ahead::Now();
                    CHECK(stays.waits == 12 && stays.waitsDone == 12 && stays.done == 12 && waited < 11);
                    port::ahead::Wait(0);
                    CHECK(!port::ahead::Now().waits);
                    const uint64_t left = DrawsLeftOut(), hits = SharedPrograms();
                    ShaderData both[2] = {{base + 0x1000, nullptr}, {base + 0x3F100 + 5 * 0x100, nullptr}};
                    HoldLinks(true), SetAsyncDraws(0);  // Vulkan without parts of pipelines makes the rest now
                    CHECK(nvnProgramInitialize(&linking[5], &device) && nvnProgramSetShaders(&linking[5], 2, both));
                    CHECK(drawOn(&screen, &screenDepth, 5, 12) == 1 && DrawsLeftOut() == left && SharedPrograms() == hits + 1);
                    HoldLinks(false), SetAsyncDraws(2);
#ifdef MP4PORT_HAS_VULKAN
                    // As many links as the link thread has under way at most, and nobody waits for them: every thread they may have is busy for
                    // long. A program a draw needs now must not wait for one of them to end
                    if (const char* gpu = std::getenv("MP4_TEST_GPU"); gpu && std::string(gpu) == "vulkan") {
                        std::mutex mutex;
                        std::condition_variable changed;
                        bool go = false;
                        int ended = 0;
                        const int blockers = port::vk::CompileThreads();
                        for (int i = 0; i < blockers; i++)
                            port::vk::StartWork([&] {
                                std::unique_lock<std::mutex> lock(mutex);
                                changed.wait(lock, [&] { return go; });
                                ended++;
                                changed.notify_all();
                            }, 2, port::vk::Asks::Room);
                        static Obj idle[48];
                        for (int i = 0; i < 48; i++) shader(5, 0.001f * (float)(i + 1), &idle[i]);
                        size_t waiting = 0;
                        for (int i = 0, same = 0; i < 400 && same < 10; i++) {  // a draw hands them over; then the thread takes as many as it may
                            frame();
                            std::this_thread::sleep_for(std::chrono::milliseconds(10));
                            const size_t now = QueuedLinks().size();
                            same = now >= 8 && now == waiting ? same + 1 : 0;
                            waiting = now;
                        }
                        shader(5, 0.4375f + 0.001f);
                        bool late = false;
                        std::thread watch([&] {
                            std::unique_lock<std::mutex> lock(mutex);
                            late = !changed.wait_for(lock, std::chrono::seconds(8), [&] { return go; });
                            go = true;
                            changed.notify_all();
                        });
                        const auto start = std::chrono::steady_clock::now();
                        CHECK(drawOn(&screen, &screenDepth, 5, 6) == 1);
                        const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
                        {
                            std::lock_guard<std::mutex> lock(mutex);
                            go = true;
                            changed.notify_all();
                        }
                        watch.join();
                        std::printf("a needed link behind %d idle ones (%d not begun): %.0f ms\n", 48, (int)waiting, ms);
                        CHECK(waiting >= 8 && !late);
                        {
                            std::unique_lock<std::mutex> lock(mutex);
                            CHECK(changed.wait_for(lock, std::chrono::seconds(20), [&] { return ended == blockers; }));
                        }
                        for (Obj& object : idle) nvnProgramFinalize(&object);
                        // The loading screen stays for a list of programs, although no file is read any more: every thread works for it
                        const int all = port::vk::CompileThreads(true);
                        frame();
                        const int plays = port::vk::CompileThreads();
                        port::ahead::Wait(1), frame();
                        const int waits = port::vk::CompileThreads();
                        port::ahead::Wait(0), frame();
                        std::printf("compiler threads while the loading screen waits for programs: %d of %d, else %d\n", waits, all, plays);
                        CHECK(plays < all && waits == all && port::vk::CompileThreads() == plays);
                    }
#endif
                    SetBackgroundLinks(false), SetSharedPrograms(false);
                    SetPresentTarget(0, 0, 0);
                }
                // Vulkan: a cut of a scene to an object whose shaders the driver has yet to compile. The picture before stays until then,
                // and the scene must not run ahead meanwhile: few images, not one every 2 ms
                if (const char* gpu = std::getenv("MP4_TEST_GPU"); gpu && std::string(gpu) == "vulkan") {
                    unsigned fbo = 0, color = 0;
                    reinterpret_cast<void (*)(int, unsigned*)>(GlProc("glCreateFramebuffers"))(1, &fbo);
                    reinterpret_cast<void (*)(unsigned, int, unsigned*)>(GlProc("glCreateTextures"))(0x0DE1, 1, &color);
                    reinterpret_cast<void (*)(unsigned, int, unsigned, int, int)>(GlProc("glTextureStorage2D"))(color, 1, 0x8058, 8, 8);
                    reinterpret_cast<void (*)(unsigned, unsigned, unsigned, int)>(GlProc("glNamedFramebufferTexture"))(fbo, 0x8CE0, color, 0);
                    SetPresentTarget(fbo, 8, 8);
                    {  // a program that comes again: threads make the pipelines it was drawn with before, the draw finds them
                        const auto proc = [](auto* f, const char* name) { return reinterpret_cast<decltype(f)>(GlProc(name)); };
                        const auto glCreateShader = proc((unsigned (*)(unsigned))nullptr, "glCreateShader");
                        const auto glShaderSource = proc((void (*)(unsigned, int, const char* const*, const int*))nullptr, "glShaderSource");
                        const auto glCompileShader = proc((void (*)(unsigned))nullptr, "glCompileShader");
                        const auto glCreateProgram = proc((unsigned (*)())nullptr, "glCreateProgram");
                        const auto glAttachShader = proc((void (*)(unsigned, unsigned))nullptr, "glAttachShader");
                        const auto glLinkProgram = proc((void (*)(unsigned))nullptr, "glLinkProgram");
                        const auto glGetProgramiv = proc((void (*)(unsigned, unsigned, int*))nullptr, "glGetProgramiv");
                        const auto glUseProgram = proc((void (*)(unsigned))nullptr, "glUseProgram");
                        const auto glBindFramebuffer = proc((void (*)(unsigned, unsigned))nullptr, "glBindFramebuffer");
                        const auto draw = proc((void (*)(unsigned, int, int, int, unsigned))nullptr, "glDrawArraysInstancedBaseInstance");
                        const auto glReadPixels = proc((void (*)(int, int, int, int, unsigned, unsigned, void*))nullptr, "glReadPixels");
                        const auto glCreateVertexArrays = proc((void (*)(int, unsigned*))nullptr, "glCreateVertexArrays");
                        const auto glBindVertexArray = proc((void (*)(unsigned))nullptr, "glBindVertexArray");
                        const auto glViewportIndexedf = proc((void (*)(unsigned, float, float, float, float))nullptr, "glViewportIndexedf");
                        const auto glDisable = proc((void (*)(unsigned))nullptr, "glDisable");
                        const auto glColorMaski = proc((void (*)(unsigned, unsigned char, unsigned char, unsigned char, unsigned char))nullptr, "glColorMaski");
                        unsigned vao = 0;
                        glCreateVertexArrays(1, &vao);
                        const auto once = [&](bool wait) {
                            const char* const text[2] = {
                                "#version 450\nvoid main() { gl_Position = vec4(gl_VertexIndex == 1 ? 3.0 : -1.0, gl_VertexIndex == 2 ? 3.0 : -1.0, 0.5, 1.0); }\n",
                                "#version 450\nlayout(location = 0) out vec4 c;\nvoid main() { c = vec4(0.25, 0.5, 0.75, 1.0); }\n"};
                            const unsigned program = glCreateProgram();
                            for (int i = 0; i < 2; i++) {
                                const unsigned s = glCreateShader(i ? 0x8B30 : 0x8B31);
                                glShaderSource(s, 1, &text[i], nullptr), glCompileShader(s), glAttachShader(program, s);
                            }
                            int linked = 0;
                            glLinkProgram(program), glGetProgramiv(program, 0x8B82, &linked);
                            CHECK(linked);
                            port::vk::PrepareStates(program, 0x1234);
                            const auto until = std::chrono::steady_clock::now() + std::chrono::seconds(10);
                            while (wait && port::vk::CompilesOpen() && std::chrono::steady_clock::now() < until) std::this_thread::sleep_for(std::chrono::milliseconds(2));
                            glUseProgram(program), glBindVertexArray(vao), glBindFramebuffer(0x8D40, fbo);
                            glViewportIndexedf(0, 0, 0, 8, 8);
                            for (unsigned what : {0x0B71u, 0x0BE2u, 0x0C11u, 0x0B44u, 0x0B90u, 0x8C89u}) glDisable(what);
                            glColorMaski(0, 1, 1, 1, 1);
                            draw(4, 0, 3, 1, 0);
                            uint8_t pixel[4] = {};
                            glReadPixels(4, 4, 1, 1, 0x1908, 0x1401, pixel);
                            glUseProgram(0), glBindVertexArray(0), glBindFramebuffer(0x8D40, 0);
                            reinterpret_cast<void (*)(unsigned)>(GlProc("glDeleteProgram"))(program);
                            CHECK(pixel[0] == 64 && pixel[1] == 128 && pixel[2] == 191);
                        };
                        const uint64_t taken = port::vk::StatesTaken();
                        once(false);
                        CHECK(port::vk::StatesTaken() == taken);
                        once(true);
                        std::printf("a program that comes again: %d pipeline made ahead\n", (int)(port::vk::StatesTaken() - taken));
                        CHECK(port::vk::StatesTaken() == taken + (std::getenv("MP4_VKALLCACHED") ? 1 : 0));
                        once(false);  // no time for a thread: right all the same
                        ForgetGlState();
                    }
                    SetSlowCompile(100);
                    shader(7, 0.5625f);
                    const uint64_t held = PicturesHeld();
                    const auto start = std::chrono::steady_clock::now();
                    int images = 0;
                    for (last = 0; images < 1000 && last != 3; images++) SceneRuns(), last = frame();
                    const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
                    std::printf("a scene's cut to an object without shaders: %d images in %.0f ms, %d not shown\n", images, ms, (int)(PicturesHeld() - held));
                    CHECK(last == 3 && ms >= 90 && PicturesHeld() - held >= 1 && images < ms / 8);
                    shader(7, 0.4375f);  // the same behind a film: nothing waits, and the object is there a little later
                    const uint64_t before = PicturesHeld();
                    WorldCovered(true), SceneRuns(), last = frame(), SceneRuns();
                    CHECK(last != 3 && (frame(), MissingLately() >= 1));
                    for (images = 0; images < 1000 && last != 3; images++) SceneRuns(), last = frame(), std::this_thread::sleep_for(std::chrono::milliseconds(2));
                    WorldCovered(false);
                    CHECK(last == 3 && images >= 5 && PicturesHeld() == before);
                    shader(7, 0.3125f);  // the images that were on their way when the film ended wait for nothing either, those after them do
                    WorldCovered(true), WorldCovered(false), SceneRuns(), last = frame();
                    CHECK(last != 3 && PicturesHeld() == before);
                    for (images = 0; images < 1000 && last != 3; images++) SceneRuns(), last = frame();
                    CHECK(last == 3 && PicturesHeld() > before);
                    SetSlowCompile(0);
                    SetPresentTarget(0, 0, 0);
                    if (std::getenv("MP4_VK_KEEP")) {  // video memory given back serves the next image of about that size, which begins empty
                        const auto glCreateTextures = reinterpret_cast<void (*)(unsigned, int, unsigned*)>(GlProc("glCreateTextures"));
                        const auto glTextureStorage2D = reinterpret_cast<void (*)(unsigned, int, unsigned, int, int)>(GlProc("glTextureStorage2D"));
                        const auto glDeleteTextures = reinterpret_cast<void (*)(int, const unsigned*)>(GlProc("glDeleteTextures"));
                        const auto glCreateFramebuffers = reinterpret_cast<void (*)(int, unsigned*)>(GlProc("glCreateFramebuffers"));
                        const auto glDeleteFramebuffers = reinterpret_cast<void (*)(int, const unsigned*)>(GlProc("glDeleteFramebuffers"));
                        const auto glNamedFramebufferTexture = reinterpret_cast<void (*)(unsigned, unsigned, unsigned, int)>(GlProc("glNamedFramebufferTexture"));
                        const auto glClearNamedFramebufferfv = reinterpret_cast<void (*)(unsigned, unsigned, int, const float*)>(GlProc("glClearNamedFramebufferfv"));
                        const auto glBindFramebuffer = reinterpret_cast<void (*)(unsigned, unsigned)>(GlProc("glBindFramebuffer"));
                        const auto glReadPixels = reinterpret_cast<void (*)(int, int, int, int, unsigned, unsigned, void*)>(GlProc("glReadPixels"));
                        // an RGBA16F target of about 64 MiB; what its last pixel holds, then what it holds after it was filled
                        const auto target = [&](int w, int h, float* begins, float* filled) {
                            unsigned t = 0, f = 0;
                            glCreateTextures(0x0DE1, 1, &t), glTextureStorage2D(t, 1, 0x881A, w, h);
                            glCreateFramebuffers(1, &f), glNamedFramebufferTexture(f, 0x8CE0, t, 0);
                            float v[4];
                            const float one[4] = {1, 1, 1, 1};
                            glBindFramebuffer(0x8CA8, f);
                            glReadPixels(w - 1, h - 1, 1, 1, 0x1908, 0x1406, v), *begins = v[0];
                            glClearNamedFramebufferfv(f, 0x1800, 0, one);
                            glReadPixels(w - 1, h - 1, 1, 1, 0x1908, 0x1406, v), *filled = v[0];
                            glBindFramebuffer(0x8CA8, 0);
                            glDeleteFramebuffers(1, &f);  // it holds the texture
                            return t;
                        };
                        float begins = -1, filled = -1;
                        uint64_t kept[3], asked[3];
                        const unsigned first = target(3840, 2160, &begins, &filled);
                        CHECK(begins == 0 && filled == 1);
                        port::vk::MemoryTaken(&kept[0], &asked[0]);
                        glDeleteTextures(1, &first);
                        frame(), reinterpret_cast<void (*)()>(GlProc("glFinish"))();  // the card is done with it
                        port::vk::MemoryTaken(&kept[1], &asked[1]);
                        const unsigned second = target(3600, 2160, &begins, &filled);
                        port::vk::MemoryTaken(&kept[2], &asked[2]);
                        std::printf("a target given back: %d MiB kept, for the next one the driver was asked %d times\n", (int)((kept[1] - kept[0]) >> 20),
                                    (int)(asked[2] - asked[1]));
                        CHECK(begins == 0 && filled == 1);
                        CHECK(kept[1] >= kept[0] + (63 << 20) && kept[2] == kept[0] && asked[2] == asked[1]);
                        glDeleteTextures(1, &second);
                        // a thread keeps memory ready: with it a room's large images ask the driver for none on the drawing thread
                        port::vk::ReserveMemory(200 << 20);
                        const unsigned third = target(64, 64, &begins, &filled);  // asks for it
                        const auto until = std::chrono::steady_clock::now() + std::chrono::seconds(20);
                        while (port::vk::MemoryAhead() < (256u << 20) && std::chrono::steady_clock::now() < until) std::this_thread::sleep_for(std::chrono::milliseconds(2));
                        const uint64_t ahead = port::vk::MemoryAhead();
                        port::vk::MemoryTaken(&kept[0], &asked[0]);
                        unsigned room[2];
                        bool right = true;
                        for (unsigned& t : room) t = target(4096, 3000, &begins, &filled), right &= begins == 0 && filled == 1;  // 94 MiB each
                        port::vk::MemoryTaken(&kept[1], &asked[1]);
                        std::printf("%d MiB of video memory ready, two large targets: the driver was asked %d times\n", (int)(ahead >> 20), (int)(asked[1] - asked[0]));
                        CHECK(right && ahead >= (256u << 20) && asked[1] == asked[0]);
                        port::vk::ReserveMemory(0);
                        glDeleteTextures(1, &third), glDeleteTextures(2, room);
                    }
                    // the card's own work while the pictures are nearly empty, as in a menu
                    SetEnv("MP4_VK_AWAKE", "3");
                    uint64_t draws = 0;
                    const auto kept = [&](int count, int each, bool menu) {
                        int n = 0;
                        for (int i = 0; i < count; i++) n += port::vk::KeepAwake(menu, draws += (uint64_t)each);
                        return n;
                    };
                    CHECK(kept(300, 400, false) == 0 && kept(30, 210, true) == 30 && kept(10, 400, false) == 0 && kept(5, 380, true) == 0);
                    CHECK(frame() == 3);
                }
                nvnDepthStencilStateSetDepthWriteEnable(&tds, 1);
                nvnDepthStencilStateSetDepthFunc(&tds, 8);
                out1 = DrawsLeftOut();
                HoldLinks(true);
            }
            SetAsyncDraws(0);
            shader(4, 0.375f);
            CHECK(drawOn(&screen, &screenDepth, 4, 12) == 1 && DrawsLeftOut() == out1);
            HoldLinks(false);
            std::printf("draws left out while linking: %llu\n", (unsigned long long)(DrawsLeftOut() - out0));

            if (gProgramCache) {
                std::function<bool(bool)> shared = MakeSharedContext();
                CHECK(shared);
                static std::atomic<int> madeCurrent{0};
                SetStoreContext([shared](bool on) {
                    if (on) madeCurrent++;
                    return shared(on);
                });
                const uint64_t stores = ProgramCacheStores();
                shader(5, 0.625f);
                CHECK(drawOn(&screen, &screenDepth, 5, 12) == 1);
                const auto picture = reds(&screen, 640, 360);
                CHECK(picture > 0);
                nvnProgramFinalize(&linking[5]);  // perhaps before the thread stored it
                FinishStores(30);
                CHECK(madeCurrent == 1 && ProgramCacheStores() == stores + 1);
                const uint64_t hits = ProgramCacheHits();
                shader(5, 0.625f);
                CHECK(drawOn(&screen, &screenDepth, 5, 12) == 1 && ProgramCacheHits() == hits + 1);
                CHECK(reds(&screen, 640, 360) == picture);
                std::printf("store thread: %llu stored\n", (unsigned long long)(ProgramCacheStores() - stores));
            }
            SetAsyncDraws(-1);
            nvnDepthStencilStateSetDepthTestEnable(&tds, 0);
            draw(none);
        }

        // CopyTextureToTexture of a rendered texture happens on the GPU, with the same result as through memory
        {
            PROC(void (*)(void*, const void*, const void*, const CopyRegion*, const void*, const void*, const CopyRegion*, int),
                 nvnCommandBufferCopyTextureToTexture);
            static Obj copied;
            texture(&copied, 64, 64, 0x25);
            std::vector<uint32_t> fill(64 * 64, 0xFF123456u), got(64 * 64);
            nvnTextureWriteTexels(&copied, nullptr, &full, fill.data());
            draw([&] { nvnCommandBufferClearColor(&cb, 0, blue, 0xF); });
            const CopyRegion from{8, 16, 0, 40, 32, 1}, to{4, 20, 0, 40, 32, 1};
            const uint64_t before = port::nvn::gl::TextureCopies();
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferCopyTextureToTexture(&cb, &rt, nullptr, &from, &copied, nullptr, &to, 0);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            const uint64_t onGpu = port::nvn::gl::TextureCopies() - before;
            nvnTextureReadTexels(&copied, nullptr, &full, got.data());
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            int wrong = 0;
            for (int y = 0; y < 64; y++)
                for (int x = 0; x < 64; x++) {
                    const bool inside = x >= 4 && x < 44 && y >= 20 && y < 52;
                    wrong += got[(size_t)y * 64 + x] != (inside ? px[(size_t)(y - 4) * 64 + x + 4] : 0xFF123456u);
                }
            std::printf("texture copy: %llu on the GPU, %d wrong texels\n", (unsigned long long)onGpu, wrong);
            CHECK(onGpu == 1 && wrong == 0);
            // The target's memory holds the same picture under a second format (0x38 sRGB): the copy goes into both, on the GPU
            {
                static Obj twin;
                const size_t begin = texOffset;
                static Obj plain;
                texture(&plain, 64, 64, 0x25);
                const size_t behind = texOffset;
                texOffset = begin;
                texture(&twin, 64, 64, 0x38);
                texOffset = std::max(texOffset, behind);
                nvnCommandBufferBeginRecording(&cb);
                for (Obj* o : {&plain, &twin}) {
                    void* target[1] = {o};
                    nvnCommandBufferSetRenderTargets(&cb, 1, target, nullptr, nullptr, nullptr);
                    nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                }
                const uint64_t copies = port::nvn::gl::TextureCopies();
                nvnCommandBufferCopyTextureToTexture(&cb, &rt, nullptr, &full, &plain, nullptr, &full, 0);
                // out of each of them again, before anything goes to memory
                static Obj outOf[2];
                for (int i = 0; i < 2; i++) {
                    texture(&outOf[i], 64, 64, i ? 0x38 : 0x25);
                    nvnCommandBufferCopyTextureToTexture(&cb, i ? &twin : &plain, nullptr, &full, &outOf[i], nullptr, &full, 0);
                }
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                const uint64_t done = port::nvn::gl::TextureCopies() - copies;
                std::vector<uint32_t> a(64 * 64), b(64 * 64);
                nvnTextureReadTexels(&outOf[0], nullptr, &full, a.data());
                nvnTextureReadTexels(&outOf[1], nullptr, &full, b.data());
                std::printf("copy onto a picture with two formats: %llu on the GPU, same %d %d\n", (unsigned long long)done, a == px, b == px);
                CHECK(done == 3 && a == px && b == px);
                // a part of it, while the second format is the newest: the rest is that one's
                const float none4[4] = {0, 0, 0, 0};
                void* second[1] = {&twin};
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, second, nullptr, nullptr, nullptr);
                nvnCommandBufferClearColor(&cb, 0, none4, 0xF);
                const uint64_t first = port::nvn::gl::TextureCopies();
                nvnCommandBufferCopyTextureToTexture(&cb, &rt, nullptr, &from, &plain, nullptr, &to, 0);
                for (int i = 0; i < 2; i++) nvnCommandBufferCopyTextureToTexture(&cb, i ? &twin : &plain, nullptr, &full, &outOf[i], nullptr, &full, 0);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                const uint64_t parts = port::nvn::gl::TextureCopies() - first;
                nvnTextureReadTexels(&outOf[0], nullptr, &full, a.data());
                nvnTextureReadTexels(&outOf[1], nullptr, &full, b.data());
                int off = 0;
                for (int y = 0; y < 64; y++)
                    for (int x = 0; x < 64; x++) {
                        const bool inside = x >= 4 && x < 44 && y >= 20 && y < 52;
                        off += (a[(size_t)y * 64 + x] & 0xFFFFFF) != (inside ? px[(size_t)(y - 4) * 64 + x + 4] & 0xFFFFFF : 0u);
                    }
                std::printf("a part of it: %llu on the GPU, %d wrong texels, same %d\n", (unsigned long long)parts, off, a == b);
                CHECK(parts == 3 && off == 0 && a == b);
            }
            // scaled: through memory
            draw([&] { nvnCommandBufferClearColor(&cb, 0, blue, 0xF); });
            const CopyRegion half{0, 0, 0, 32, 32, 1};
            const uint64_t scaled = port::nvn::gl::TextureCopies();
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferCopyTextureToTexture(&cb, &rt, nullptr, &full, &copied, nullptr, &half, 0);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&copied, nullptr, &full, got.data());
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            CHECK(port::nvn::gl::TextureCopies() == scaled && got[5 * 64 + 7] == px[10 * 64 + 14] && got[40 * 64 + 40] == px[36 * 64 + 44]);
            // CopyCorner: the picture's part of the window's texture into a texture of the picture's size
            static Obj corner;
            texture(&corner, 40, 24, 0x25);
            nvnCommandBufferBeginRecording(&cb);
            port::nvn::CopyCorner(reinterpret_cast<NVNcommandBuffer*>(&cb), reinterpret_cast<const NVNtexture*>(&copied),
                                  reinterpret_cast<const NVNtexture*>(&corner), 40, 24);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            std::vector<uint32_t> part(40 * 24);
            const CopyRegion all{0, 0, 0, 40, 24, 1};
            nvnTextureReadTexels(&corner, nullptr, &all, part.data());
            bool same = true;
            for (int y = 0; y < 24; y++)
                for (int x = 0; x < 40; x++) same &= part[(size_t)y * 40 + (size_t)x] == got[(size_t)y * 64 + (size_t)x];
            CHECK(same);
        }

        // sample mask, render enable (plain and conditional on counters read when the draw executes), patch
        // parameters, conservative rasterization
        {
            PROC(void (*)(void*, int), nvnCommandBufferSetSampleMask);
            PROC(void (*)(void*, B), nvnCommandBufferSetRenderEnable);
            PROC(void (*)(void*, int, uint64_t), nvnCommandBufferSetRenderEnableConditional);
            PROC(void (*)(void*, int), nvnCommandBufferSetPatchSize);
            PROC(void (*)(void*, const float*), nvnCommandBufferSetInnerTessellationLevels);
            PROC(void (*)(void*, const float*), nvnCommandBufferSetOuterTessellationLevels);
            PROC(void (*)(void*, B), nvnCommandBufferSetConservativeRasterEnable);
            PROC(void (*)(void*, int), nvnCommandBufferBarrier);
            auto drawn = [&](auto extra) {
                uint64_t before = port::nvn::gl::DrawCount();
                draw(extra);
                return port::nvn::gl::DrawCount() - before;
            };
            // sample mask (GL applies it to multisampled targets only: the state is checked)
            drawn([&] { nvnCommandBufferSetSampleMask(&cb, 0x5); });
            int maskValue = -1;
            getIi(0x8E52 /*SAMPLE_MASK_VALUE*/, 0, &maskValue);
            std::printf("sample mask 5: enabled %d, value %d\n", isOn(0x8E51), maskValue);
            CHECK(isOn(0x8E51) && maskValue == 5);
            drawn([&] {
                nvnCommandBufferClearColor(&cb, 0, blue, 0xF);
                nvnCommandBufferSetSampleMask(&cb, -1);
            });
            nvnTextureReadTexels(&rt, nullptr, &full, px.data());
            CHECK(!isOn(0x8E51) && at(4, 4) == 0xFF0000FFu && at(32, 48) == 0xFFFF0000u);

            CHECK(drawn([&] { nvnCommandBufferSetRenderEnable(&cb, 0); }) == 0);
            CHECK(drawn([&] { nvnCommandBufferSetRenderEnable(&cb, 1); }) == 1);
            // two NVNcounterData {value, timestamp} in pool memory; the command buffer is recorded once and
            // submitted with equal and then different values
            uint64_t* counters = reinterpret_cast<uint64_t*>(bufMem.data() + 0x500);
            for (int mode = 0; mode < 2; mode++) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderEnableConditional(&cb, mode, base + 0x500);
                nvnCommandBufferDrawElements(&cb, 4, 1, 6, base + 0x100);
                nvnCommandBufferSetRenderEnable(&cb, 1);
                uint64_t cond = nvnCommandBufferEndRecording(&cb);
                uint64_t drawsSeen[2];
                for (int diff = 0; diff < 2; diff++) {
                    counters[0] = 7, counters[1] = 100, counters[2] = diff ? 8 : 7, counters[3] = 200;
                    uint64_t before = port::nvn::gl::DrawCount();
                    nvnQueueSubmitCommands(&queue, 1, &cond);
                    drawsSeen[diff] = port::nvn::gl::DrawCount() - before;
                }
                std::printf("render if %s: equal counters %llu draw(s), different %llu\n", mode ? "not equal" : "equal",
                            (unsigned long long)drawsSeen[0], (unsigned long long)drawsSeen[1]);
                CHECK(drawsSeen[0] == (mode == 0 ? 1u : 0u) && drawsSeen[1] == (mode == 0 ? 0u : 1u));
            }

            const float inner[2] = {2, 3}, outer[4] = {4, 5, 6, 7};
            drawn([&] {
                nvnCommandBufferSetPatchSize(&cb, 4);
                nvnCommandBufferSetInnerTessellationLevels(&cb, inner);
                nvnCommandBufferSetOuterTessellationLevels(&cb, outer);
                nvnCommandBufferBarrier(&cb, 0);  // an ignored call: logs its name once
            });
            float gotInner[2] = {}, gotOuter[4] = {};
            getF(0x8E73 /*PATCH_DEFAULT_INNER_LEVEL*/, gotInner);
            getF(0x8E74 /*PATCH_DEFAULT_OUTER_LEVEL*/, gotOuter);
            std::printf("patch: %d vertices, inner %g %g, outer %g %g %g %g\n", gl(0x8E72), gotInner[0], gotInner[1],
                        gotOuter[0], gotOuter[1], gotOuter[2], gotOuter[3]);
            CHECK(gl(0x8E72 /*PATCH_VERTICES*/) == 4 && gotInner[1] == 3 && gotOuter[3] == 7);
            drawn([&] { nvnCommandBufferSetPatchSize(&cb, 3); });

            if (HasGlExtension("GL_NV_conservative_raster")) {
                drawn([&] { nvnCommandBufferSetConservativeRasterEnable(&cb, 1); });
                CHECK(isOn(0x9346));
                drawn([&] { nvnCommandBufferSetConservativeRasterEnable(&cb, 0); });
                CHECK(!isOn(0x9346));
            } else {
                std::printf("conservative raster check skipped (no GL_NV_conservative_raster)\n");
                drawn([&] { nvnCommandBufferSetConservativeRasterEnable(&cb, 1); });  // logged once, ignored
                drawn([&] { nvnCommandBufferSetConservativeRasterEnable(&cb, 0); });
            }
        }
    }
    // MP4_GLTRACE reads a render target at the mip level its view attaches (here level 1 of 16x16)
    {
        PROC(void (*)(void*, int), nvnTextureBuilderSetLevels);
        PROC(void (*)(void*, int, int), nvnTextureViewSetLevels);
        static Obj mipped, mipView;
        nvnTextureBuilderSetDefaults(&builder);
        nvnTextureBuilderSetDevice(&builder, &device);
        nvnTextureBuilderSetTarget(&builder, 1);
        nvnTextureBuilderSetSize2D(&builder, 16, 16);
        nvnTextureBuilderSetLevels(&builder, 2);
        nvnTextureBuilderSetFormat(&builder, 0x25);
        nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
        texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
        CHECK(nvnTextureInitialize(&mipped, &builder));
        nvnTextureViewSetDefaults(&mipView);
        nvnTextureViewSetLevels(&mipView, 1, 1);
        void* mipColors[1] = {&mipped};
        void* mipViews[1] = {&mipView};
        const float half[4] = {128 / 255.0f, 0.25f, 0.0f, 1.0f};
        port::nvn::gl::SetTracing(true);
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferSetRenderTargets(&cb, 1, mipColors, mipViews, nullptr, nullptr);
        nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
        nvnCommandBufferClearColor(&cb, 0, half, 0xF);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        std::vector<uint32_t> mp(8 * 8, 0);
        CopyRegion level1{0, 0, 0, 8, 8, 1};
        nvnTextureReadTexels(&mipped, &mipView, &level1, mp.data());
        port::nvn::gl::SetTracing(false);
        std::string trace = port::nvn::gl::LastTraceTargets();
        std::printf("trace of a level 1 target: %s\n", trace.c_str());
        CHECK(trace.find("level 1 (8x8)") != std::string::npos);
        CHECK(trace.find("max 0.502 0.251 0.000 1.000") != std::string::npos);  // level 0 was never written
        CHECK(mp[0] == 0xFF004080u && mp[63] == 0xFF004080u);
        nvnCommandBufferBeginRecording(&cb);  // the targets of the other checks again
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
    }
    // gl::SetScreenDraws(false) leaves out large, non-square targets only
    {
        static Obj wide, square;
        static const int kSizes[2][2] = {{768, 432}, {512, 512}};
        Obj* const targets[2] = {&wide, &square};
        const float first[4] = {1, 0, 0, 1}, second[4] = {0, 1, 0, 1};
        for (int i = 0; i < 2; i++) {
            nvnTextureBuilderSetDefaults(&builder);
            nvnTextureBuilderSetDevice(&builder, &device);
            nvnTextureBuilderSetTarget(&builder, 1);
            nvnTextureBuilderSetSize2D(&builder, kSizes[i][0], kSizes[i][1]);
            nvnTextureBuilderSetFormat(&builder, 0x25);
            nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
            texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
            CHECK(nvnTextureInitialize(targets[i], &builder));
            void* one[1] = {targets[i]};
            uint32_t texel[3] = {};
            for (int pass = 0; pass < 3; pass++) {
                port::nvn::gl::SetScreenDraws(pass != 1);
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, pass ? second : first, 0xF);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                CopyRegion corner{0, 0, 0, 1, 1, 1};
                nvnTextureReadTexels(targets[i], nullptr, &corner, &texel[pass]);
            }
            CHECK(texel[0] == 0xFF0000FFu && texel[1] == (i ? 0xFF00FF00u : 0xFF0000FFu) && texel[2] == 0xFF00FF00u);
        }
        // the opacity of the game's displays: a quarter of what was drawn since stays; an end without a start does nothing
        void* one[1] = {&wide};
        const float red[4] = {1, 0, 0, 1}, green[4] = {0, 1, 0, 1}, black[4] = {0, 0, 0, 1};
        nvnCommandBufferBeginRecording(&cb);
        nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
        nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
        nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
        nvnCommandBufferClearColor(&cb, 0, red, 0xF);
        port::nvn::StartHudFade(reinterpret_cast<NVNcommandBuffer*>(&cb));
        nvnCommandBufferClearColor(&cb, 0, green, 0xF);
        port::nvn::EndHudFade(reinterpret_cast<NVNcommandBuffer*>(&cb), 25);
        port::nvn::EndHudFade(reinterpret_cast<NVNcommandBuffer*>(&cb), 0);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
        for (const CopyRegion at : {CopyRegion{0, 0, 0, 1, 1, 1}, CopyRegion{767, 431, 0, 1, 1, 1}}) {
            uint32_t texel = 0;
            nvnTextureReadTexels(&wide, nullptr, &at, &texel);
            CHECK(std::abs((int)(texel & 0xFF) - 191) <= 1 && std::abs((int)(texel >> 8 & 0xFF) - 64) <= 1 && texel >> 16 == 0xFF00);
        }
        // edge smoothing of the scene before the displays: only the viewport's part, once per image, and only with SMAA
        std::vector<uint32_t> scene(768 * 432), now = scene;
        for (int i = 0; i < 768 * 432; i++) scene[(size_t)i] = i / 768 * 5 > i % 768 ? 0xFFFFFFFFu : 0xFF000000u;
        const CopyRegion all{0, 0, 0, 768, 432, 1};
        nvnTextureWriteTexels(&wide, nullptr, &all, scene.data());
        for (int smoothing : {1, 2}) {
            port::settings::SetPosition(port::settings::Smoothing, smoothing);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 400, 432);
            port::nvn::SmoothScene(reinterpret_cast<NVNcommandBuffer*>(&cb));
            port::nvn::SmoothScene(reinterpret_cast<NVNcommandBuffer*>(&cb));
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            nvnTextureReadTexels(&wide, nullptr, &all, now.data());
            int inside = 0, outside = 0;
            for (int i = 0; i < 768 * 432; i++) (i % 768 < 400 ? inside : outside) += now[(size_t)i] != scene[(size_t)i];
            CHECK(outside == 0 && (smoothing == 2 ? inside > 200 : inside == 0));
        }
        port::settings::Reset(port::settings::Smoothing);
        // the weather of Sol Valley: dust lies over what is far away, with the depth of the picture before; the arm cannon, in front of 3/64, stays clear.
        // Without any weather the picture stays as it is
        static Obj far;
        nvnTextureBuilderSetSize2D(&builder, 768, 432);
        nvnTextureBuilderSetFormat(&builder, 0x35);
        nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
        texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
        CHECK(texOffset <= texMem.size() && nvnTextureInitialize(&far, &builder));
        static Obj otherDepths[3];  // a small copy, a shadow map, that of the displays
        for (int i = 0; i < 3; i++) {
            nvnTextureBuilderSetSize2D(&builder, i == 2 ? 768 : i ? 256 : 384, i == 2 ? 432 : i ? 256 : 216);
            nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
            texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
            CHECK(texOffset <= texMem.size() && nvnTextureInitialize(&otherDepths[i], &builder));
        }
        nvnTextureBuilderSetSize2D(&builder, 768, 432);
        static Obj light;
        nvnTextureBuilderSetFormat(&builder, 0x3F);
        nvnTextureBuilderSetStorage(&builder, &rtPool, (ptrdiff_t)texOffset);
        texOffset += (nvnTextureBuilderGetStorageSize(&builder) + 0xFFF) & ~(size_t)0xFFF;
        CHECK(texOffset <= texMem.size() && nvnTextureInitialize(&light, &builder));
        PROC(void (*)(void*, B), nvnDepthStencilStateSetDepthWriteEnable);
        PROC(void (*)(void*, int, int, const float*), nvnCommandBufferSetDepthRanges);
        PROC(void (*)(void*), nvnWindowBuilderSetDefaults);
        PROC(void (*)(void*, void*), nvnWindowBuilderSetDevice);
        PROC(void (*)(void*, int, void* const*), nvnWindowBuilderSetTextures);
        PROC(B (*)(void*, void*), nvnWindowInitialize);
        PROC(void (*)(void*, void*, int), nvnQueuePresentTexture);
        static Obj window, windowBuilder;
        nvnWindowBuilderSetDefaults(&windowBuilder);
        nvnWindowBuilderSetDevice(&windowBuilder, &device);
        nvnWindowBuilderSetTextures(&windowBuilder, 1, one);
        CHECK(nvnWindowInitialize(&window, &windowBuilder));
        // ambient occlusion: a box 0.4 before a wall takes light from the wall beside it, once per image and before the first blended draw. The box
        // itself, what is far from it, the arm cannon and the sky keep theirs
        {
            const float behindCannon[2] = {0.046875f, 1.0f}, all01[2] = {0.0f, 1.0f};
            void* world[1] = {&light};
            static Obj solid, clear, plain, blended;
            nvnDepthStencilStateSetDefaults(&solid);
            nvnDepthStencilStateSetDepthTestEnable(&solid, 1);
            nvnDepthStencilStateSetDefaults(&clear);
            nvnDepthStencilStateSetDepthTestEnable(&clear, 1);
            nvnDepthStencilStateSetDepthWriteEnable(&clear, 0);
            nvnColorStateSetDefaults(&plain);
            nvnColorStateSetDefaults(&blended);
            nvnColorStateSetBlendEnable(&blended, 0, 1);
            const auto depthAt = [](float z) { return 0.046875f + 0.953125f * (2.0f - 0.2f / z) * 0.5f; };
            const float ones[4] = {1, 1, 1, 1};
            float beside[4] = {};
            for (int level = 0; level < 4; level++) {
                port::settings::SetPosition(port::settings::Occlusion, level);
                port::settings::SetPosition(port::settings::Reflections, level);  // its passes run too and leave the picture as it is
                nvnQueuePresentTexture(&queue, &window, 0);  // a new image
                nvnCommandBufferBeginRecording(&cb);
                port::nvn::SetWorldCamera(reinterpret_cast<NVNcommandBuffer*>(&cb), {{0.9f, 0, 0}, {0, 0.5f, 0}, {0, 0, 1}, {0, 0, 0}, -1.0f, -0.2f});
                nvnCommandBufferSetRenderTargets(&cb, 1, world, nullptr, &far, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetDepthRanges(&cb, 0, 1, behindCannon);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, ones, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, depthAt(5.4f), 1, 0, 0xFF);
                const std::tuple<int, int, int, int, float> parts[] = {{384, 0, 384, 432, depthAt(5.0f)}, {0, 0, 384, 40, 0.04f}, {0, 392, 384, 40, 1.0f}};
                for (const auto& [x, y, w, h, d] : parts) {
                    nvnCommandBufferSetScissor(&cb, x, y, w, h);
                    nvnCommandBufferClearDepthStencil(&cb, d, 1, 0, 0xFF);
                }
                nvnCommandBufferSetScissor(&cb, 767, 431, 1, 1);  // the draws only count
                nvnCommandBufferBindProgram(&cb, &program, 3);
                nvnCommandBufferBindBlendState(&cb, &blend);
                nvnCommandBufferBindDepthStencilState(&cb, &solid);
                nvnCommandBufferBindColorState(&cb, &plain);
                for (int i = 0; i < 9; i++) nvnCommandBufferDrawArrays(&cb, 4, 0, 3);
                nvnCommandBufferBindDepthStencilState(&cb, &clear);
                nvnCommandBufferBindColorState(&cb, &blended);
                for (int i = 0; i < 2; i++) nvnCommandBufferDrawArrays(&cb, 4, 0, 3);
                nvnCommandBufferSetDepthRanges(&cb, 0, 1, all01);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferBindDepthStencilState(&cb, &dss);
                nvnCommandBufferBindColorState(&cb, &plain);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                std::vector<uint32_t> all(768 * 432);
                const CopyRegion whole{0, 0, 0, 768, 432, 1};
                nvnTextureReadTexels(&light, nullptr, &whole, all.data());
                const auto red11 = [&](int x, int y) {
                    const uint32_t v = all[(size_t)(y * 768 + x)] & 0x7FF;
                    return std::ldexp((float)(v & 63) / 64 + 1, (int)(v >> 6) - 15);
                };
                beside[level] = red11(380, 216);
                std::printf("ambient occlusion %d: beside the box %.3f, on it %.3f, far away %.3f, cannon %.3f, sky %.3f\n", level, beside[level], red11(400, 216), red11(60, 216), red11(380, 10), red11(380, 420));
                CHECK(red11(400, 216) > 0.97f && red11(60, 216) > 0.97f && red11(380, 10) == 1.0f && red11(380, 420) == 1.0f);
            }
            CHECK(beside[0] == 1.0f && beside[1] < 0.95f && beside[2] < beside[1] && beside[2] > 0.2f && beside[3] < beside[2] && beside[3] > 0.2f);
            port::settings::Reset(port::settings::Occlusion);
            port::settings::Reset(port::settings::Reflections);
            nvnQueuePresentTexture(&queue, &window, 0);
        }
        for (const float haze : {1.0f, 0.0f}) {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, red, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.99999f, 1, 0, 0xFF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 384, 432);
            nvnCommandBufferClearDepthStencil(&cb, 0.04f, 1, 0, 0xFF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::weather::Shown shown;
            shown.look.haze = haze;
            port::nvn::DrawWeather(reinterpret_cast<NVNcommandBuffer*>(&cb), view, shown);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            uint32_t texel[2] = {};
            for (int i = 0; i < 2; i++) {
                const CopyRegion at{i ? 700 : 60, 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &at, &texel[i]);
            }
            std::printf("weather %.0f: near %08X, far %08X\n", haze, texel[0], texel[1]);
            CHECK((texel[0] & 0xFF) >= 0xFB && (texel[0] >> 8 & 0xFF) <= 8 && (texel[0] >> 16 & 0xFF) <= 8);
            CHECK(haze > 0 ? (texel[1] >> 8 & 0xFF) > 80 && (texel[1] & 0xFF) < 0xF0 : (texel[1] & 0xFF) >= 0xFE && (texel[1] >> 8 & 0xFF) <= 1);
        }
        // the time of day: at night the sky (left) is dark with stars in it, sand near by is darker and blue, a green lamp shines on. None of it: as it was.
        // A shadow map or a smaller copy drawn after the world is not taken for the world's depth, also not when an image was shown in between
        {
            std::vector<uint32_t> all[3];  // 2: the picture is bound with the depth of the world
            for (int run = 0; run < 3; run++) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                const float violet[4] = {0.3f, 0.15f, 0.8f, 1}, sand[4] = {0.8f, 0.4f, 0.2f, 1}, lamp[4] = {0, 1, 0, 1};
                nvnCommandBufferClearColor(&cb, 0, violet, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 384, 0, 384, 432);
                nvnCommandBufferClearColor(&cb, 0, sand, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 0.99f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 700, 200, 20, 20);
                nvnCommandBufferClearColor(&cb, 0, lamp, 0xF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1, 1);  // the last that the world draws needs only a corner of the picture, and then another image is shown
                nvnCommandBufferSetViewport(&cb, 0, 0, 256, 144);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                nvnQueuePresentTexture(&queue, &window, 0);
                nvnCommandBufferBeginRecording(&cb);
                for (int i = 0; i < 2; i++) {
                    nvnCommandBufferSetRenderTargets(&cb, 0, nullptr, nullptr, &otherDepths[i], nullptr);
                    nvnCommandBufferSetViewport(&cb, 0, 0, i ? 256 : 384, i ? 256 : 216);
                    nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                }
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, run == 2 ? &far : nullptr, nullptr);
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, -0.6f, 0.8f}, {10, 2, 10}, -1.0f, -0.2f};  // she looks up
                port::daytime::Clock clock;
                for (int i = 0; i < 100; i++) clock.Step(0.1f, port::daytime::kNight, run > 0);
                port::nvn::DrawSky(reinterpret_cast<NVNcommandBuffer*>(&cb), view, clock.Now());
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                all[run].resize(768 * 432);
                const CopyRegion whole{0, 0, 0, 768, 432, 1};
                nvnTextureReadTexels(&wide, nullptr, &whole, all[run].data());
            }
            const auto part = [&](int run, int x, int y, int c) { return (int)(all[run][(size_t)(y * 768 + x)] >> 8 * c & 0xFF); };
            int stars = 0, dark = 0;
            for (int y = 0; y < 432; y++)
                for (int x = 0; x < 384; x++) stars += part(1, x, y, 0) > 110, dark += part(1, x, y, 0) < 70;
            std::printf("night: %d star texels, %d dark; sand %d %d %d -> %d %d %d, lamp %d\n", stars, dark, part(0, 500, 216, 0), part(0, 500, 216, 1), part(0, 500, 216, 2),
                        part(1, 500, 216, 0), part(1, 500, 216, 1), part(1, 500, 216, 2), part(1, 710, 210, 1));
            int apart[2] = {};  // sky, land; the noise against bands moves by a step or two, and stars twinkle
            for (int y = 0; y < 432; y++)
                for (int x = 0; x < 768; x++) apart[x >= 384] += std::abs(part(1, x, y, 0) - part(2, x, y, 0)) > 2;
            std::printf("night, with the depth of the world bound: %d texels of the sky differ, %d of the land\n", apart[0], apart[1]);
            CHECK(apart[0] < 2000 && apart[1] == 0);
            CHECK(stars > 20 && dark > 384 * 432 * 3 / 4);
            CHECK(part(1, 500, 216, 0) < part(0, 500, 216, 0) / 2 && part(1, 500, 216, 2) * 10 > part(1, 500, 216, 0) * 7 && part(1, 710, 210, 1) > 210);
            CHECK(std::abs(part(0, 100, 216, 2) - part(0, 101, 217, 2)) <= 1);
        }
        // shadows of the land: by day the sun is that of the game, and so are the shadows, whatever the heights say. A wall in the west whose shadow the game has
        // painted does not hide the sun at noon, in the south: the sand gets lighter than without it.
        // One in the east throws a shadow only in the morning, and hardly any with the sun behind a storm
        {
            using namespace port::daytime;
            int green[3][5];  // by day, in the morning, in the morning behind a storm, by day on sand that lies in the sun, at noon
            for (int land = 0; land < 3; land++) {
                port::settings::SetPosition(port::settings::DayTime, 0);
                const float at[3] = {10, 2, 10};
                const auto nothing = [](void*, const float*, float, float*) { return false; };
                const auto west = [](void*, const float f[3], float, float* h) { return *h = f[0] < -30 ? 30.0f : 0.0f, true; };
                const auto east = [](void*, const float f[3], float, float* h) { return *h = f[0] > 50 ? 60.0f : 0.0f, true; };
                for (int i = 0; i < 20; i++) Update(0.1f, true);
                UpdateRelief(at, nothing, nullptr);  // forgets
                port::settings::SetPosition(port::settings::DayTime, kDay);
                for (int i = 0; i < 20; i++) Update(0.1f, true);
                for (int i = 0; i < 160; i++) UpdateRelief(at, land == 0 ? nothing : land == 1 ? west : east, nullptr);
                for (int run = 0; run < 5; run++) {
                    const bool morning = run == 1 || run == 2;
                    Clock clock;
                    for (int i = 0; i < 200; i++) clock.Step(0.1f, morning ? kMorning : kDay, true);
                    for (int i = 0; run == 4 && i < 6000 && std::abs(clock.Angle() - 90) > 1; i++) clock.Step(0.1f, 1, true, 20);
                    Sky sky = clock.Now();
                    sky.hidden = run == 2 ? 1.0f : 0.0f;
                    const float sand[4] = {run == 3 ? 0.85f : 0.4f, run == 3 ? 0.62f : 0.2f, run == 3 ? 0.4f : 0.1f, 1};
                    nvnCommandBufferBeginRecording(&cb);
                    nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                    nvnCommandBufferClearColor(&cb, 0, sand, 0xF);
                    nvnCommandBufferClearDepthStencil(&cb, 0.99f, 1, 0, 0xFF);
                    nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                    const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
                    port::nvn::DrawSky(reinterpret_cast<NVNcommandBuffer*>(&cb), view, sky);
                    cmds = nvnCommandBufferEndRecording(&cb);
                    nvnQueueSubmitCommands(&queue, 1, &cmds);
                    uint32_t texel = 0;
                    const CopyRegion middle{384, 216, 0, 1, 1, 1};
                    nvnTextureReadTexels(&wide, nullptr, &middle, &texel);
                    green[land][run] = (int)(texel >> 8 & 0xFF);
                }
            }
            port::settings::SetPosition(port::settings::DayTime, 0);
            std::printf("shadows of the land: open %d %d, wall in the west %d %d, in the east %d %d\n", green[0][0], green[0][1], green[1][0], green[1][1], green[2][0], green[2][1]);
            std::printf("at noon: open %d, wall in the west %d\n", green[0][4], green[1][4]);
            CHECK(std::abs(green[0][0] - 51) <= 2 && std::abs(green[1][0] - 51) <= 2 && std::abs(green[2][0] - 51) <= 2);
            CHECK(std::abs(green[0][4] - 51) <= 2 && green[1][4] * 10 > green[0][4] * 13);
            CHECK(green[2][1] * 10 < green[0][1] * 9);
            std::printf("sand in the sun: open %d, wall in the west %d\n", green[0][3], green[1][3]);
            CHECK(std::abs(green[0][3] - green[1][3]) <= 6);
            std::printf("in a storm: open %d, wall in the east %d\n", green[0][2], green[2][2]);
            CHECK(green[2][2] < green[0][2] && (green[0][2] - green[2][2]) * 3 < green[0][1] - green[2][1]);
        }
        // the zones of Sol Valley: sand in each becomes snow, ash, grass; outside, and with no amount, the picture stays; so does a cold blue thing in the snow
        {
            enum After { Nothing, Wet, Sandstorm, Night };  // drawn after it, which knows the zones too; Night: without the zone's own pass
            const auto show = [&](float x, float z, float amount, const float (&paint)[4], After after = Nothing) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferClearColor(&cb, 0, paint, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 0.99f, 1, 0, 0xFF);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                // from above: 20 m under her, the whole picture is land that lies flat
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0, -0.56f}, {0, 1, 0}, {x, 50, z}, -1.0f, -0.2f};
                port::zones::Shown shown;
                shown.amount = amount, shown.at[0] = x, shown.at[1] = 50, shown.at[2] = z;
                for (int i = 0; i < port::zones::kKinds; i++) shown.eye[i] = after == Nothing ? 0.0f : port::zones::Share(port::zones::kPlaces[i], x, z);
                if (after != Night) port::nvn::DrawZones(reinterpret_cast<NVNcommandBuffer*>(&cb), view, shown, 0);
                if (after == Night) {
                    port::daytime::Clock clock;
                    for (int i = 0; i < 200; i++) clock.Step(0.1f, port::daytime::kNight, true);
                    port::daytime::Sky sky = clock.Now();
                    sky.zones = shown;
                    port::nvn::DrawSky(reinterpret_cast<NVNcommandBuffer*>(&cb), view, sky);
                } else if (after != Nothing) {
                    port::weather::Shown weather;
                    (after == Wet ? weather.look.wet : weather.look.sand) = 1, weather.zones = shown;
                    port::nvn::DrawWeather(reinterpret_cast<NVNcommandBuffer*>(&cb), view, weather);
                }
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                static std::vector<uint32_t> all(768 * 432);
                const CopyRegion whole{0, 0, 0, 768, 432, 1};
                nvnTextureReadTexels(&wide, nullptr, &whole, all.data());
                std::array<int, 3> mean{};
                for (int c = 0; c < 3; c++) {
                    long long sum = 0;
                    for (const uint32_t texel : all) sum += texel >> (8 * c) & 0xFF;
                    mean[(size_t)c] = (int)(sum / (768 * 432));
                }
                return mean;
            };
            const float sand[4] = {0.8f, 0.55f, 0.35f, 1}, ice[4] = {0.1f, 0.5f, 0.9f, 1};
            const auto& p = port::zones::kPlaces;
            const auto none = show(0, 0, 1, sand), off = show(p[0].x, p[0].z, 0, sand), snow = show(p[0].x, p[0].z, 1, sand), ash = show(p[1].x, p[1].z, 1, sand), grass = show(p[2].x, p[2].z, 1, sand), cold = show(p[0].x, p[0].z, 1, ice);
            for (const auto& [name, c] : {std::pair{"outside", none}, {"no amount", off}, {"snow", snow}, {"ash", ash}, {"grass", grass}, {"ice in the snow", cold}}) std::printf("zones, %s: %d %d %d\n", name, c[0], c[1], c[2]);
            CHECK(std::abs(none[0] - 204) <= 1 && std::abs(none[1] - 140) <= 1 && std::abs(none[2] - 89) <= 1 && off == none);
            CHECK(snow[2] >= snow[0] && snow[0] > 140);
            CHECK(ash[0] < 130 && ash[2] < 110);
            CHECK(grass[1] > grass[0] * 9 / 10 && grass[1] > grass[2] + 15);
            CHECK(std::abs(cold[0] - 26) <= 3 && std::abs(cold[1] - 128) <= 3 && std::abs(cold[2] - 230) <= 3);
            // no water on the snow; storms of sand, of snow, of ash; what glows in the ash does so at night, and only there
            const float fire[4] = {1, 0.6f, 0.2f, 1};
            const auto wet = show(p[0].x, p[0].z, 1, sand, Wet), rained = show(0, 0, 1, sand, Wet);
            const auto dusty = show(0, 0, 1, sand, Sandstorm), blizzard = show(p[0].x, p[0].z, 1, sand, Sandstorm), cinders = show(p[1].x, p[1].z, 1, sand, Sandstorm);
            const auto embers = show(p[1].x, p[1].z, 1, fire, Night), dark = show(0, 0, 1, fire, Night);
            for (const auto& [name, c] : {std::pair{"wet snow", wet}, {"wet sand", rained}, {"sandstorm", dusty}, {"of snow", blizzard}, {"of ash", cinders}, {"fire at night in the ash", embers}, {"the same on sand", dark}})
                std::printf("zones, %s: %d %d %d\n", name, c[0], c[1], c[2]);
            CHECK(wet[0] > 205 && wet[2] > 205 && rained[0] < none[0] * 9 / 10);
            CHECK(dusty[0] > dusty[2] + 40 && blizzard[2] + 4 >= blizzard[0] && blizzard[2] > 170 && cinders[0] < 120 && cinders[0] < cinders[2] + 25);
            CHECK(embers[0] > 200 && embers[0] > embers[2] + 100 && dark[0] < 130);
        }
        // the sun is seen when it is low; by day the sky there is that of the game
        for (const int kind : {(int)port::daytime::kEvening, (int)port::daytime::kDay}) {
            port::daytime::Clock clock;
            for (int i = 0; i < 200; i++) clock.Step(0.1f, kind, true);
            const port::daytime::Sky sky = clock.Now();
            const float violet[4] = {0.3f, 0.15f, 0.8f, 1}, *s = sky.sun, flat = std::hypot(s[0], s[2]);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferClearColor(&cb, 0, violet, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{-s[2] / flat, 0, s[0] / flat}, {-s[0] * s[1] / flat * 0.56f, flat * 0.56f, -s[2] * s[1] / flat * 0.56f}, {-s[0], -s[1], -s[2]}, {10, 2, 10}, -1.0f, -0.2f};
            port::nvn::DrawSky(reinterpret_cast<NVNcommandBuffer*>(&cb), view, sky);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            uint32_t texel = 0;
            const CopyRegion middle{384, 216, 0, 1, 1, 1};
            nvnTextureReadTexels(&wide, nullptr, &middle, &texel);
            const int red = (int)(texel & 0xFF), green = (int)(texel >> 8 & 0xFF), blue = (int)(texel >> 16 & 0xFF);
            std::printf("towards the sun %s: %d %d %d\n", kind == port::daytime::kDay ? "by day" : "in the evening", red, green, blue);
            if (kind == port::daytime::kDay) CHECK(std::abs(red - 77) <= 2 && std::abs(green - 38) <= 2 && std::abs(blue - 204) <= 2);
            else CHECK(red > 240 && green > 150);
        }
        // a single rock, one cell wide and 250 m away, throws one shadow in the morning: with steps longer than the cells it was a row of patches
        {
            using namespace port::daytime;
            std::vector<uint32_t> all(768 * 432);
            const float at[3] = {10, 2, 10};
            const auto nothing = [](void*, const float*, float, float*) { return false; };
            const auto rock = [](void*, const float f[3], float, float* h) { return *h = std::floor(f[0] / 6) == 43 && std::floor(f[2] / 6) == 3 ? 60.0f : 0.0f, true; };
            port::settings::SetPosition(port::settings::DayTime, 0);
            for (int i = 0; i < 20; i++) Update(0.1f, true);
            UpdateRelief(at, nothing, nullptr);  // forgets
            port::settings::SetPosition(port::settings::DayTime, kDay);
            for (int i = 0; i < 20; i++) Update(0.1f, true);
            for (int i = 0; i < 2100; i++) UpdateRelief(at, rock, nullptr);
            Clock clock;
            for (int i = 0; i < 200; i++) clock.Step(0.1f, kMorning, true);
            const Sky sky = clock.Now();
            const float sand[4] = {0.4f, 0.2f, 0.1f, 1};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferClearColor(&cb, 0, sand, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / 150 + 1.0f) / 2, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0, -0.5625f}, {0, 1, 0}, {10, 150, 10}, -1.0f, -0.2f};  // from 150 m above, 300 m wide
            port::nvn::DrawSky(reinterpret_cast<NVNcommandBuffer*>(&cb), view, sky);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            const CopyRegion whole{0, 0, 0, 768, 432, 1};
            nvnTextureReadTexels(&wide, nullptr, &whole, all.data());
            port::settings::SetPosition(port::settings::DayTime, 0);
            // across its way, column by column: the darkest texel against the lightest, which is beside it
            int least = 255, most = 0;
            for (int x = 0; x < 768; x++) {
                int dark = 255, light = 0;
                for (int y = 0; y < 432; y++) dark = std::min(dark, (int)(all[(size_t)(y * 768 + x)] >> 8 & 0xFF)), light = std::max(light, (int)(all[(size_t)(y * 768 + x)] >> 8 & 0xFF));
                least = std::min(least, light - dark), most = std::max(most, light - dark);
            }
            std::printf("shadow of a single rock: darker by %d to %d\n", least, most);
            CHECK(least >= 3 && most <= 8);
        }
        // the ground 2 m below her is darker when it is wet, and as it was when it is dry
        {
            int level[2];
            for (int wet = 0; wet < 2; wet++) {
                static const float grey[4] = {0.5f, 0.5f, 0.5f, 1};
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / 2 + 1.0f) / 2, 1, 0, 0xFF);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0, -0.56f}, {0, 1, 0}, {10, 2, 10}, -1.0f, -0.2f};
                port::weather::Shown shown;
                shown.look.wet = (float)wet;
                port::nvn::DrawWeather(reinterpret_cast<NVNcommandBuffer*>(&cb), view, shown);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                uint32_t texel = 0;
                const CopyRegion middle{384, 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &middle, &texel);
                level[wet] = (int)(texel >> 8 & 0xFF);
            }
            std::printf("wet ground: %d, dry %d\n", level[1], level[0]);
            CHECK(std::abs(level[0] - 128) <= 2 && level[1] * 10 < level[0] * 9 && level[1] * 10 > level[0] * 6);
        }
        // shadows of clouds end before the far mountains: 10 km away the depth cannot tell their places, each pixel got a shade of its own
        {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferClearColor(&cb, 0, red, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.99999f, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::weather::Shown shown;
            shown.look.cloud = 1;
            port::nvn::DrawWeather(reinterpret_cast<NVNcommandBuffer*>(&cb), view, shown);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            std::vector<uint32_t> all(768 * 432);
            const CopyRegion whole{0, 0, 0, 768, 432, 1};
            nvnTextureReadTexels(&wide, nullptr, &whole, all.data());
            uint32_t least = 255, most = 0;
            for (const uint32_t t : all) least = std::min(least, t & 0xFF), most = std::max(most, t & 0xFF);
            std::printf("shadows of clouds far away: %u to %u\n", least, most);
            CHECK(most - least <= 2 && least > 250);
        }
        // light shafts: with a wall over the left of the picture and the sun over its right, light comes over the edge of the wall and gets weaker
        // away from it. Nothing without the setting, or with the sun behind her
        {
            const float ahead[3] = {0.35f, 0.0f, -0.93675f}, behind[3] = {0.35f, 0.0f, 0.93675f};
            for (int run = 0; run < 3; run++) {
                port::settings::SetPosition(port::settings::LightShafts, run ? 4 : 0);
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, black, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 384, 432);
                nvnCommandBufferClearDepthStencil(&cb, 0.99f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
                port::nvn::DrawLightShafts(reinterpret_cast<NVNcommandBuffer*>(&cb), view, run == 2 ? behind : ahead, 1.0f);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                int light[4] = {};
                const int columns[4] = {20, 200, 370, 527};  // the last: the sun itself
                for (int i = 0; i < 4; i++) {
                    uint32_t texel = 0;
                    const CopyRegion at{columns[i], 216, 0, 1, 1, 1};
                    nvnTextureReadTexels(&wide, nullptr, &at, &texel);
                    light[i] = (int)(texel & 0xFF);
                }
                std::printf("light shafts, run %d: %d %d %d, sun %d\n", run, light[0], light[1], light[2], light[3]);
                if (run == 1) CHECK(light[3] > 100 && light[2] > 60 && light[1] > 10 && light[2] > light[1] + 10 && light[1] > light[0] + 5);
                else CHECK(!light[0] && !light[1] && !light[2] && !light[3]);
            }
            port::settings::Reset(port::settings::LightShafts);
        }
        // the light of the rest room: a grey wall 5 m away, whose left 2 m are the door. The room gets redder and darker with the amount, the door has its
        // own colour with any, and shines on the wall beside it
        for (const float amount : {0.0f, 1.0f}) {
            static const float grey[4] = {0.5f, 0.5f, 0.5f, 1};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / 5 + 1.0f) / 2, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::nvn::Mood mood;
            mood.room[1] = mood.room[2] = 0.3f, mood.amount = amount;
            mood.door[0] = 0.2f, mood.door[1] = 0.6f, mood.reach = 1.5f;
            mood.place[0] = 6, mood.place[1] = 2, mood.place[2] = 5;
            mood.half[0] = 1, mood.half[1] = 3, mood.half[2] = 0.5f;
            port::nvn::DrawMood(reinterpret_cast<NVNcommandBuffer*>(&cb), view, mood);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            int rgb[3][3] = {};  // on the door, 1 m beside it, far away
            const int columns[3] = {77, 230, 700};
            for (int i = 0; i < 3; i++) {
                uint32_t texel = 0;
                const CopyRegion at{columns[i], 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &at, &texel);
                for (int k = 0; k < 3; k++) rgb[i][k] = (int)(texel >> 8 * k & 0xFF);
            }
            std::printf("mood %.0f: door %d %d %d, beside %d %d %d, far %d %d %d\n", amount, rgb[0][0], rgb[0][1], rgb[0][2], rgb[1][0], rgb[1][1], rgb[1][2], rgb[2][0], rgb[2][1], rgb[2][2]);
            CHECK(rgb[0][2] > rgb[0][1] + 20 && rgb[0][1] > rgb[0][0] + 20 && rgb[1][2] > rgb[2][2] + 10);
            if (amount > 0) CHECK(rgb[2][0] < 120 && rgb[2][0] > rgb[2][1] + 15 && std::abs(rgb[2][1] - rgb[2][2]) <= 2);
            else CHECK(std::abs(rgb[2][0] - 127) <= 3 && std::abs(rgb[2][1] - 127) <= 3 && std::abs(rgb[2][2] - 127) <= 3);
        }
        // the light of the dome in Aberax' end (launcher/OutsideLook.h): a grey wall 40 m away at the left, sky at the right, behind it the dome. At first the light is at the
        // dome, in the end it is all over the picture, lilac and nowhere white. Only within the viewport, and the alpha stays
        CHECK(port::nvn::gl::OutsideLate() >= 1000);  // never drawn: the shot has to stay the film
        for (const float seconds : {0.0f, 1.0f, 1.5f}) {
            static const float grey[4] = {0.3f, 0.3f, 0.3f, 0.5f};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 384, 432);
            nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / 40 + 1.0f) / 2, 1, 0, 0xFF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 760, 432);
            port::nvn::Outside light = port::ending::look::Table().At(seconds);
            const port::nvn::WeatherView view{{0.851f, 0, 0}, {0, 0.479f, 0}, {0, 0, 1}, {light.dome[0] - 100, light.dome[1] + 2, light.dome[2] + 200}, -1.0f, -0.2f};
            port::nvn::DrawOutside(reinterpret_cast<NVNcommandBuffer*>(&cb), view, light);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            int rgba[4][4] = {};  // on the wall; in the dome; high in the sky; beside the viewport
            const int at[4][2] = {{40, 250}, {600, 225}, {500, 420}, {764, 225}};
            for (int i = 0; i < 4; i++) {
                uint32_t texel = 0;
                const CopyRegion region{at[i][0], at[i][1], 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &region, &texel);
                for (int k = 0; k < 4; k++) rgba[i][k] = (int)(texel >> 8 * k & 0xFF);
            }
            std::printf("dome after %.1f s: wall %d %d %d, inside %d %d %d, sky %d %d %d, beside %d, alpha %d\n", seconds, rgba[0][0], rgba[0][1], rgba[0][2], rgba[1][0], rgba[1][1], rgba[1][2],
                        rgba[2][0], rgba[2][1], rgba[2][2], rgba[3][0], rgba[1][3]);
            for (const auto& p : rgba) CHECK(std::abs(p[3] - 127) <= 2);
            CHECK(port::nvn::gl::OutsideLate() == 0);
            for (const int k : {0, 1, 2}) CHECK(std::abs(rgba[3][k] - 76) <= 2);
            CHECK(rgba[1][2] > rgba[1][0] && rgba[1][2] > rgba[1][1] && rgba[1][0] > rgba[0][0] + 20);
            if (seconds == 0) CHECK(rgba[0][0] < 76 && rgba[2][2] < 110);
            if (seconds == 1.5f) CHECK(rgba[0][2] > 170 && rgba[0][0] > 90 && rgba[1][0] > 170 && rgba[1][1] < 245);
        }
        // the lamps of the mech there: a wall 30 m away where it stands; the chest and the gun are placed so that the front of the chest is in the middle of the picture,
        // and the cannon looks at the camera beside it. Without them, and with the wall before them, the wall is as grey as anywhere
        for (const int scene : {0, 1, 2}) {  // lamps; none; something before them
            static const float grey[4] = {0.2f, 0.2f, 0.2f, 1};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / (scene == 2 ? 25 : 30) + 1.0f) / 2, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            port::nvn::Outside light = port::ending::look::Table().At(1.0f);
            const float x = light.mech[0], y = light.dome[1] + 10, z = light.mech[1];  // the middle of the wall
            const port::nvn::WeatherView view{{0.851f, 0, 0}, {0, 0.479f, 0}, {0, 0, 1}, {x, y, z + 30}, -1.0f, -0.2f};
            if (scene != 1) {
                const float chest[3][4] = {{1, 0, 0, -x}, {0, 1, 0, 19.3f - y}, {0, 0, 1, 5.44f - z}};
                std::memcpy(light.chest, chest, sizeof(chest));
                // its axis (-.307, -.952, .002) towards the camera, the middle of the floor 1 m behind the wall and 6 m to the left
                const float gun[3][4] = {{0.9517f, 0, -0.3069f, 0}, {-0.3069f, 0, -0.9517f, 0}, {0, 1, 0.0023f, 0}}, floor[3] = {-13.495f, 4.850f, -0.802f}, at[3] = {x - 6, y, z - 1};
                for (int i = 0; i < 3; i++) {
                    for (int k = 0; k < 3; k++) light.gun[i][k] = gun[i][k];
                    light.gun[i][3] = floor[i] - gun[i][0] * at[0] - gun[i][1] * at[1] - gun[i][2] * at[2];
                }
            }
            port::nvn::DrawOutside(reinterpret_cast<NVNcommandBuffer*>(&cb), view, light);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            int rgb[3][3] = {};  // the front of the chest, the cannon, the wall below them
            const int at[3][2] = {{384, 216}, {384 - (int)(384 * 6 / (30 * 0.851f)), 216}, {384, 130}};
            for (int i = 0; i < 3; i++) {
                uint32_t texel = 0;
                const CopyRegion region{at[i][0], at[i][1], 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &region, &texel);
                for (int k = 0; k < 3; k++) rgb[i][k] = (int)(texel >> 8 * k & 0xFF);
            }
            std::printf("mech %d: chest %d %d %d, cannon %d %d %d, wall %d %d %d\n", scene, rgb[0][0], rgb[0][1], rgb[0][2], rgb[1][0], rgb[1][1], rgb[1][2], rgb[2][0], rgb[2][1], rgb[2][2]);
            if (!scene) CHECK(rgb[0][0] > rgb[2][0] + 60 && rgb[0][1] > rgb[2][1] + 60 && rgb[1][1] > rgb[1][0] + 40 && rgb[1][2] > rgb[1][0] + 40);
            else CHECK(std::abs(rgb[0][0] - rgb[2][0]) < 40 && std::abs(rgb[1][1] - rgb[2][1]) < 40 && rgb[1][1] < rgb[1][0] + 25);
        }
        {  // the numbers behind it: a curve goes through them and stays between them, a tuning file takes their place
            using namespace port::ending::look;
            const Table table;
            for (const Row& row : table.rows) {
                for (int i = 0; i < kMoments; i++) CHECK(std::abs(table.At(kAt[i]).*row.value - row.at[i]) <= 1e-4f * std::abs(row.at[i]));
                for (float t = -0.5f; t < 1.7f; t += 0.01f) {
                    int i = 0;
                    while (i < kMoments - 2 && t > kAt[i + 1]) i++;
                    const float v = table.At(t).*row.value, low = std::min(row.at[i], row.at[i + 1]), high = std::max(row.at[i], row.at[i + 1]);
                    CHECK(v >= low - 1e-3f * std::abs(low) - 1e-6f && v <= high + 1e-3f * std::abs(high) + 1e-6f);
                }
            }
            Table tuned;
            std::istringstream file("radius = 10 20 30\n# a remark\nveil=2\nnothing = 5\nsky =\n");
            CHECK(tuned.Read(file) == 2 && tuned.At(0).radius == 10 && tuned.At(9).radius == 30 && std::abs(tuned.At(0.7f).veil - 2) < 1e-5f && tuned.At(0).sky == table.At(0).sky);
        }
        // the same room at night: the door as before, the wall far from it nearly black. And the last blow of a boss fight: a bright square right of
        // the middle runs outward; without any of it the picture stays
        for (const bool night : {true, false}) {
            static const float grey[4] = {0.5f, 0.5f, 0.5f, 1};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, night ? grey : black, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / 5 + 1.0f) / 2, 1, 0, 0xFF);
            if (!night) {
                nvnCommandBufferSetScissor(&cb, 480, 196, 20, 40);
                nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            }
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            if (night) {
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
                port::nvn::Mood mood;
                mood.door[0] = 0.2f, mood.door[1] = 0.6f, mood.night = 0.9f, mood.pool = 6;
                mood.place[0] = 6, mood.place[1] = 2, mood.place[2] = 5;
                mood.half[0] = 1, mood.half[1] = 3, mood.half[2] = 0.5f;
                mood.lamp[0] = 4.5f, mood.wide = 1;
                port::nvn::DrawMood(reinterpret_cast<NVNcommandBuffer*>(&cb), view, mood);
            } else {
                port::nvn::DrawBurst(reinterpret_cast<NVNcommandBuffer*>(&cb), {}, {});
            }
            const auto at = [&](int x) {
                uint32_t texel = 0;
                const CopyRegion region{x, 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &region, &texel);
                return (int)(texel >> 16 & 0xFF);
            };
            const auto run = [&] { cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds); };
            run();
            if (night) {
                std::printf("rest room at night: door %d, beside %d, far %d, under the lamp %d\n", at(77), at(230), at(700), at(422));
                CHECK(at(77) > 100 && at(230) > 60 && at(700) < 60 && at(422) > at(700) + 25);
                continue;
            }
            const int before[2] = {at(490), at(520)};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            port::nvn::DrawBurst(reinterpret_cast<NVNcommandBuffer*>(&cb), {}, {1, 0, 1});
            run();
            std::printf("last blow: square %d, beside it %d; then %d, %d\n", before[0], before[1], at(490), at(520));
            CHECK(std::abs(before[0] - 127) <= 3 && before[1] <= 1 && at(520) > 25);
        }
        // where it hit, left of the middle: what is near that place is red, with a streak of light through it, the rest as it was
        {
            static const float grey[4] = {0.5f, 0.5f, 0.5f, 1};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / 5 + 1.0f) / 2, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::nvn::Burst burst;
            burst.place[0] = 7.5f, burst.place[1] = 2, burst.place[2] = 5, burst.placed = 1, burst.red = 1, burst.wide = 1.5f;
            for (const bool beam : {false, true}) {
                burst.beam = beam ? 0.3f : 0;
                port::nvn::DrawBurst(reinterpret_cast<NVNcommandBuffer*>(&cb), view, burst);
                cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds);
                int rgb[3][3] = {};
                const int columns[3] = {192, 240, 500};  // there, 0.6 m beside it, 4 m
                for (int i = 0; i < 3; i++) {
                    uint32_t texel = 0;
                    const CopyRegion where{columns[i], 216, 0, 1, 1, 1};
                    nvnTextureReadTexels(&wide, nullptr, &where, &texel);
                    for (int k = 0; k < 3; k++) rgb[i][k] = (int)(texel >> 8 * k & 0xFF);
                }
                std::printf("last blow, a place: %d %d %d, near %d %d %d, far %d %d %d\n", rgb[0][0], rgb[0][1], rgb[0][2], rgb[1][0], rgb[1][1], rgb[1][2], rgb[2][0], rgb[2][1], rgb[2][2]);
                CHECK(rgb[1][0] > rgb[1][1] + 60 && std::abs(rgb[2][0] - 127) <= 3 && std::abs(rgb[2][1] - 127) <= 3);
                CHECK(beam ? rgb[0][1] > 170 : rgb[0][0] > rgb[0][1] + 60);  // 195 with the streak, 54 without
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            }
            cmds = nvnCommandBufferEndRecording(&cb);
        }
        // an aura: flames in its colour around who stands there, on him a little of it, nothing further off and nothing behind him
        for (const bool stands : {true, false}) {
            static const float grey[4] = {0.5f, 0.5f, 0.5f, 1};
            const auto depth = [](float meters) { return 0.046875f + 0.953125f * (1.0f - 0.2f / meters + 1.0f) / 2; };
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, depth(stands ? 50.0f : 2.0f), 1, 0, 0xFF);  // else a wall before him
            if (stands) {
                nvnCommandBufferSetScissor(&cb, 354, 120, 60, 200);
                nvnCommandBufferClearDepthStencil(&cb, depth(5), 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            }
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::nvn::Aura aura;
            aura.place[0] = 10, aura.place[1] = 0.55f, aura.place[2] = 5, aura.colour[0] = 1, aura.colour[1] = 0.05f, aura.colour[2] = 0.1f, aura.amount = 1;
            port::nvn::DrawAura(reinterpret_cast<NVNcommandBuffer*>(&cb), view, aura);
            cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds);
            int more[3] = {};  // red over green: on him, close beside him, far off
            const int columns[3] = {384, 420, 740};
            for (int i = 0; i < 3; i++) {
                uint32_t texel = 0;
                const CopyRegion where{columns[i], 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &where, &texel);
                more[i] = (int)(texel & 0xFF) - (int)(texel >> 8 & 0xFF);
            }
            std::printf("aura%s: on him %d, beside %d, far %d\n", stands ? "" : " behind a wall", more[0], more[1], more[2]);
            if (stands) CHECK(more[0] > 15 && more[1] > 30 && more[2] == 0);
            else CHECK(!more[0] && !more[1] && !more[2]);
        }
        // his last hit: the aura is gone, and splinters of it fly from him; all over the picture some, before a wall that hides him none
        for (const int breaks : {0, 1, 2}) {
            static const float dim[4] = {0.2f, 0.2f, 0.2f, 1};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, dim, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / (breaks == 2 ? 2.0f : 50.0f) + 1.0f) / 2, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::nvn::Aura aura;
            aura.place[0] = 10, aura.place[1] = 0.55f, aura.place[2] = 5, aura.colour[0] = 1, aura.colour[1] = 0.05f, aura.colour[2] = 0.1f, aura.amount = 0.02f, aura.breaks = breaks ? 0.3f : 0.0f;
            port::nvn::DrawAura(reinterpret_cast<NVNcommandBuffer*>(&cb), view, aura);
            cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds);
            static uint32_t texels[768 * 432];
            const CopyRegion where{0, 0, 0, 768, 432, 1};
            nvnTextureReadTexels(&wide, nullptr, &where, texels);
            int bright = 0;
            for (const uint32_t texel : texels) bright += (int)(texel & 0xFF) - (int)(texel >> 8 & 0xFF) > 50;
            std::printf("splinters%s: %d texels\n", breaks == 2 ? " behind a wall" : breaks ? "" : ", whole", bright);
            CHECK(breaks == 1 ? bright > 300 && bright < 60000 : bright == 0);
        }
        // his green light turns into the colour, with him out of the picture too; grey and blue stay
        for (const int turns : {2, 1, 0}) {  // 2: in the fight, where the green metal of her cannon stays too
            const float colours[3][4] = {{0.05f, 0.8f, 0.5f, 1}, {0.5f, 0.5f, 0.5f, 1}, {turns == 2 ? 0.24f : 0.1f, turns == 2 ? 0.39f : 0.3f, turns == 2 ? 0.31f : 0.8f, 1}};
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            for (int i = 0; i < 3; i++) nvnCommandBufferSetScissor(&cb, 256 * i, 0, 256, 432), nvnCommandBufferClearColor(&cb, 0, colours[i], 0xF);
            if (turns == 2) nvnCommandBufferClearDepthStencil(&cb, 0.02f, 1, 0, 0xFF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::nvn::Aura aura;
            aura.place[2] = 50, aura.colour[0] = 0.8f, aura.colour[1] = 0.05f, aura.colour[2] = 0.95f, aura.turned = turns ? 1.0f : 0.0f, aura.strict = turns == 2 ? 1.0f : 0.0f;
            port::nvn::DrawAura(reinterpret_cast<NVNcommandBuffer*>(&cb), view, aura);
            cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds);
            int rgb[3][3];
            for (int i = 0; i < 3; i++) {
                uint32_t texel = 0;
                const CopyRegion where{128 + 256 * i, 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &where, &texel);
                for (int k = 0; k < 3; k++) rgb[i][k] = (int)(texel >> 8 * k & 0xFF);
            }
            std::printf("his light%s: %d %d %d, grey %d %d %d, blue %d %d %d\n", turns == 2 ? " turned, in the fight" : turns ? " turned" : "", rgb[0][0], rgb[0][1], rgb[0][2], rgb[1][0], rgb[1][1], rgb[1][2], rgb[2][0], rgb[2][1], rgb[2][2]);
            CHECK(turns ? rgb[0][0] > rgb[0][1] + 60 && rgb[0][2] > rgb[0][1] + 60 : rgb[0][1] > rgb[0][0] + 60);
            CHECK(std::abs(rgb[1][0] - 127) <= 2 && std::abs(rgb[1][1] - 127) <= 2 && (turns == 2 ? std::abs(rgb[2][0] - 61) < 4 && std::abs(rgb[2][1] - 99) < 4 : rgb[2][2] > rgb[2][0] + 100));
        }
        // the wall of his ring touches the eye: at the start of the world's depth, not the arm cannon, so it turns too. And the wave: its ring on the ground
        for (const bool wall : {true, false}) {
            const float colour[4] = {wall ? 0.0f : 0.3f, 0.3f, wall ? 0.12f : 0.3f, 1};
            int with[2] = {}, wide_ = 0;
            for (const bool waves : {false, true}) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, colour, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, wall ? 0.046875f : 1.0f, 1, 0, 0xFF);
                if (!wall)  // the ground: flat, 2 meters under the eye, a row at a time
                    for (int y = 0; y < 216; y++) {
                        const float down = 0.56f * (1 - (y + 0.5f) / 216), meters = 2 / down;
                        nvnCommandBufferSetScissor(&cb, 0, y, 768, 1);
                        nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / meters + 1.0f) / 2, 1, 0, 0xFF);
                    }
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
                port::nvn::Aura aura;
                aura.place[0] = 10, aura.place[1] = 0, aura.place[2] = 2, aura.colour[0] = 1, aura.colour[1] = 0.05f, aura.colour[2] = 0.1f;
                aura.turned = aura.strict = wall ? 1.0f : 0.0f, aura.amount = wall ? 0.0f : 1.0f, aura.wave = 4, aura.wavy = waves ? 1.0f : 0.0f;
                port::nvn::DrawAura(reinterpret_cast<NVNcommandBuffer*>(&cb), view, aura);
                cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds);
                for (int y = 20; y < 210; y++) {  // the column through him, before his feet
                    uint32_t texel = 0;
                    const CopyRegion where{384, y, 0, 1, 1, 1};
                    nvnTextureReadTexels(&wide, nullptr, &where, &texel);
                    const int red = (int)(texel & 0xFF) - (int)(texel >> 8 & 0xFF);
                    with[waves] = std::max(with[waves], red), wide_ += waves && red > 60;
                }
            }
            if (wall) std::printf("the wall at the eye: red over green %d\n", with[0]);
            else std::printf("the wave: %d, without it %d, on %d rows\n", with[1], with[0], wide_);
            if (wall) CHECK(with[0] > 40);
            else CHECK(with[1] > with[0] + 40 && wide_ > 0 && wide_ < 150);
        }
        // few things in that room: the displays, whose own depth comes after such a pass, had more draws in the image before than the world has by now
        for (int image = 0; image < 2; image++) {
            static const float grey[4] = {0.5f, 0.5f, 0.5f, 1};
            nvnQueuePresentTexture(&queue, &window, 0);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &otherDepths[2], nullptr);
            for (int i = 0; i < 4; i++) nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferClearColor(&cb, 0, grey, 0xF);
            for (int i = 0; i < 20; i++) nvnCommandBufferClearDepthStencil(&cb, 0.046875f + 0.953125f * (1.0f - 0.2f / 5 + 1.0f) / 2, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::nvn::Mood mood;
            mood.door[0] = 0.2f, mood.door[1] = 0.6f, mood.night = 0.9f, mood.pool = 6;
            mood.place[0] = 6, mood.place[1] = 2, mood.place[2] = 5;
            mood.half[0] = 1, mood.half[1] = 3, mood.half[2] = 0.5f;
            port::nvn::DrawMood(reinterpret_cast<NVNcommandBuffer*>(&cb), view, mood);
            cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds);
            uint32_t texel = 0;
            const CopyRegion door{77, 216, 0, 1, 1, 1};
            nvnTextureReadTexels(&wide, nullptr, &door, &texel);
            std::printf("with the depth of the displays, image %d: door %d\n", image, (int)(texel >> 16 & 0xFF));
            CHECK((texel >> 16 & 0xFF) > 100);
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &otherDepths[2], nullptr);
            for (int i = 0; i < 40; i++) nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            cmds = nvnCommandBufferEndRecording(&cb), nvnQueueSubmitCommands(&queue, 1, &cmds);
        }
        for (int i = 0; i < 2; i++) nvnQueuePresentTexture(&queue, &window, 0);  // and they are forgotten
        // the trail of light behind the bike: a band away from her through the middle, hidden behind the wall on the left
        {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferClearColor(&cb, 0, black, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 384, 432);
            nvnCommandBufferClearDepthStencil(&cb, 0.5f, 1, 0, 0xFF);
            nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            port::biketune::TrailPoint points[8];
            for (int i = 0; i < 8; i++) points[i] = {{6.0f + (float)i, 2.0f, 5.0f}, 1.0f};  // 5 m away, from the left to the right
            port::nvn::DrawTrail(reinterpret_cast<NVNcommandBuffer*>(&cb), view, points, 8, 0xFF2000);
            port::biketune::TrailPoint gate[2] = {{{6, 4.5f, 5}, 1}, {{13, 4.5f, 5}, 1}};  // a second one in the same picture, wider: a gate of the challenges
            port::nvn::DrawTrail(reinterpret_cast<NVNcommandBuffer*>(&cb), view, gate, 2, 0x0020FF, 3);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            uint32_t texel[5] = {};
            // the first band and beside it; the second one, 193 pixels above or below it, and 25 pixels from its middle
            const int at[5][2] = {{500, 216}, {200, 216}, {500, 300}, {500, 216 - 193}, {500, 216 + 193}};
            for (int i = 0; i < 5; i++) {
                const CopyRegion region{at[i][0], at[i][1], 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &region, &texel[i]);
            }
            std::printf("trail of light: %08X, behind the wall %08X, beside it %08X\n", texel[0], texel[1], texel[2]);
            CHECK((texel[0] & 0xFF) > 150 && (texel[0] & 0xFF) > (texel[0] >> 16 & 0xFF) && !(texel[1] & 0xFFFFFF) && !(texel[2] & 0xFFFFFF));
            const uint32_t gateAt = texel[3] & 0xFFFFFF ? texel[3] : texel[4];
            CHECK((gateAt >> 16 & 0xFF) > 150 && (gateAt >> 16 & 0xFF) > (gateAt & 0xFF) + 50);
        }
        // the sand behind it (port/DustTrail.h): a cloud to the right, one behind the wall on the left; the sun behind it shines through, and the order they come in does not count
        {
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
            const auto cloud = [&](float sunAt, bool turned, const int (&at)[2]) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, black, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 384, 432);
                nvnCommandBufferClearDepthStencil(&cb, 0.5f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                port::dust::Puff puffs[3] = {{{12, 2, 5}, 1.5f, 0.6f, 1, 0.3f, 1}, {{12, 2, 4}, 1.5f, 0.6f, 1, 0.7f, 1}, {{8, 2, 5}, 1.5f, 1, 1, 0.5f, 1}};
                if (turned) std::swap(puffs[0], puffs[1]);
                port::nvn::DrawDust(reinterpret_cast<NVNcommandBuffer*>(&cb), view, {{0, 0, sunAt}, {1, 0.7f, 0.5f}, {0.3f, 0.3f, 0.3f}}, puffs, 3);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                uint32_t texel = 0;
                const CopyRegion region{at[0], at[1], 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &region, &texel);
                return texel;
            };
            const int in[2] = {538, 216}, hidden[2] = {230, 216}, beside[2] = {538, 30};
            const uint32_t against = cloud(-1, false, in), with = cloud(1, false, in);
            std::printf("dust: %08X against the sun, %08X with it, behind the wall %08X\n", against, with, cloud(-1, false, hidden));
            CHECK((with & 0xFF) > 60 && (with & 0xFF) > (with >> 16 & 0xFF) && !(cloud(-1, false, hidden) & 0xFFFFFF) && !(cloud(-1, false, beside) & 0xFFFFFF));
            CHECK((against & 0xFF) > 60 && cloud(-1, true, in) == against);
        }
        // the title's film whose ring opens (port/TitleFilm.h): the world in the ring, the film around it, nothing beside a film of 16:9; and the logo the right way up
        {
            using namespace port::titlefilm;
            std::vector<uint8_t> film((size_t)(4 * Cutter::kWide * Cutter::kHigh));
            for (int y = 0; y < Cutter::kHigh; y++)
                for (int x = 0; x < Cutter::kWide; x++) film[(size_t)(4 * (y * Cutter::kWide + x)) + (y < Cutter::kHigh / 2 ? 0 : 2)] = 200;  // red above, blue below
            Watch(Film::Logo);
            std::vector<uint8_t> whole = film;  // as bright as the real one where its three lines of letters are, or it does not count (Cutter::Shows)
            for (int y = 0; y < 800; y++)
                for (int x = 0; x < Cutter::kWidth; x++) {
                    uint8_t* const c = &whole[(size_t)(4 * ((y + Cutter::kTop) * Cutter::kWide + x + Cutter::kLeft))];
                    const bool letters = x >= 230 && x < 1010, second = y >= 375 && y < 425;
                    if (y < Cutter::kHigh / 2 - Cutter::kTop) c[0] = !letters ? 0 : second ? 120 : 200;
                    else c[1] = letters ? 122 : 0;
                }
            CHECK(Cutter::Shows(whole.data(), false));
            for (int n = 0; n < 80; n++) Take(whole.data(), Cutter::kWide, Cutter::kHigh, false, 300000 + n);
            Watch(Film::Opens);
            Take(film.data(), Cutter::kWide, Cutter::kHigh, false, 667000);
            for (int i = 0; i < 500 && !Logo(); i++) SDL_Delay(10);
            Watch(Film::None);
            CHECK(Logo() != nullptr);
            const auto pixel = [&](const port::nvn::TitleFilm& title, int width, int x, int y) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, green, 0xF);
                nvnCommandBufferSetViewport(&cb, 0, 0, (float)width, 432);
                port::nvn::DrawTitleFilm(reinterpret_cast<NVNcommandBuffer*>(&cb), title);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                uint32_t texel = 0;
                const CopyRegion region{x, y, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &region, &texel);
                return texel & 0xFFFFFF;
            };
            const port::nvn::TitleFilm ring{667000}, logo{-1, 0, 1, 0.5f, 0.3f, 0.5f};
            const uint32_t none = pixel({}, 768, 384, 216), inside = pixel(ring, 768, 384, 260), one_end = pixel(ring, 768, 30, 20), other_end = pixel(ring, 768, 30, 410);
            std::printf("title film: world %06X, in the ring %06X, film %06X %06X\n", none, inside, one_end, other_end);
            CHECK((inside >> 8 & 0xFF) > (none >> 8 & 0xFF) - 3 && !(one_end >> 8 & 0xFF) && !(other_end >> 8 & 0xFF));
            CHECK((one_end == 0x0000C8 && other_end == 0xC80000) || (one_end == 0xC80000 && other_end == 0x0000C8));
            CHECK(pixel(ring, 432, 216, 20) == 0 && pixel(ring, 432, 216, 410) == 0);  // a narrow picture: black over and under it
            const bool low = other_end == 0x0000C8;  // the first row lies at the bottom
            const int middle = (int)(432 * (low ? 0.7f : 0.3f)), up = low ? 30 : -30;  // the letters: 0.3 from the top
            const uint32_t above = pixel(logo, 768, 384, middle + up), below = pixel(logo, 768, 384, middle - up), beside = pixel(logo, 768, 60, middle);
            std::printf("title logo: %06X above, %06X below, %06X beside it\n", above, below, beside);
            CHECK((above & 0xFF) > 150 && (below >> 16 & 0xFF) > 150 && beside == none);
        }
        // out of focus (Mood::soft): an edge far away gets soft, one as near as she is stays, and nothing of what is near runs into the land behind it
        {
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {0, 2, 0}, -1.0f, -0.2f};
            const auto edge = [&](float soft, int x, int y) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferSetViewport(&cb, 0, 0, 768, 432);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferClearColor(&cb, 0, black, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetScissor(&cb, 384, 0, 384, 432);
                nvnCommandBufferClearColor(&cb, 0, green, 0xF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 768, 200);
                nvnCommandBufferClearDepthStencil(&cb, 0.95f, 1, 0, 0xFF);  // 2 m away
                nvnCommandBufferSetScissor(&cb, 0, 0, 300, 200);
                nvnCommandBufferClearColor(&cb, 0, green, 0xF);
                nvnCommandBufferSetScissor(&cb, 0, 0, 1 << 30, 1 << 30);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                port::nvn::Mood mood;
                mood.place[1] = -100000, mood.wide = -0.001f, mood.focus = 3, mood.soft = soft, mood.half[0] = 1;
                port::nvn::DrawMood(reinterpret_cast<NVNcommandBuffer*>(&cb), view, mood);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                uint32_t texel = 0;
                const CopyRegion region{x, y, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &region, &texel);
                return (int)(texel >> 8 & 0xFF);
            };
            const int full = edge(0, 700, 300), sharp = edge(0, 382, 300), soft = edge(0.01f, 382, 300), near = edge(0.01f, 382, 100), behind = edge(0.01f, 150, 203);
            std::printf("out of focus: %d of %d beside an edge far away, %d without, %d near, %d behind what is near\n", soft, full, sharp, near, behind);
            CHECK(soft > full / 5 && soft < full && sharp < 4 && near < 4 && behind < 4 && edge(0.01f, 600, 300) > full - 4);
        }
        // everything at once with lightning in the middle of the sky: no pixel is black (not a number)
        {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            nvnCommandBufferClearColor(&cb, 0, green, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {-10, 2, -10}, -1.0f, -0.2f};
            port::weather::Shown shown;
            shown.look = {1, 1, 1, 1, 1, 1}, shown.time = 3, shown.drift = 50, shown.strike[0] = -10, shown.strike[1] = -900, shown.storm = {{-10, -900}, 1100, 1100, 1, 1};
            port::nvn::DrawWeather(reinterpret_cast<NVNcommandBuffer*>(&cb), view, shown);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            std::vector<uint32_t> all(768 * 432);
            const CopyRegion whole{0, 0, 0, 768, 432, 1};
            nvnTextureReadTexels(&wide, nullptr, &whole, all.data());
            CHECK(std::none_of(all.begin(), all.end(), [](uint32_t t) { return (t & 0xFFFFFF) == 0; }));
        }
        // a storm on its way is seen where it is: dust and a dark cloud over the horizon before her, nothing of it once it is behind her
        {
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {-10, 2, -10}, -1.0f, -0.2f};
            const auto sky = [&](port::weather::Storm storm, int y) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferClearColor(&cb, 0, green, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                port::weather::Shown shown;
                shown.look.wind = 0, shown.time = 3, shown.storm = storm;
                port::nvn::DrawWeather(reinterpret_cast<NVNcommandBuffer*>(&cb), view, shown);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                uint32_t texel = 0;
                const CopyRegion at{384, y, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &at, &texel);
                return texel;
            };
            uint32_t seen[6];
            for (int i = 0; i < 6; i++) {
                const bool sand = i < 3;
                seen[i] = sky({{-10, i % 3 == 1 ? 1500.0f : -1500.0f}, 1000, 1000, i % 3 != 2 && sand ? 1.0f : 0.0f, i % 3 != 2 && !sand ? 1.0f : 0.0f}, sand ? 222 : 300);
                if (sand && (seen[i] >> 8 & 0xFF) > 250) seen[i] = sky({{-10, i % 3 == 1 ? 1500.0f : -1500.0f}, 1000, 1000, i % 3 != 2 ? 1.0f : 0.0f, 0}, 210);  // the memory may have its first row at the top
                if (!sand && (seen[i] >> 8 & 0xFF) > 250) seen[i] = sky({{-10, i % 3 == 1 ? 1500.0f : -1500.0f}, 1000, 1000, 0, i % 3 != 2 ? 1.0f : 0.0f}, 132);
            }
            std::printf("storms ahead, behind, none: sand %08X %08X %08X, thunder %08X %08X %08X\n", seen[0], seen[1], seen[2], seen[3], seen[4], seen[5]);
            CHECK((seen[0] >> 8 & 0xFF) < 200 && (seen[0] & 0xFF) > 60 && (seen[3] >> 8 & 0xFF) < 200 && seen[1] == seen[2] && seen[4] == seen[5]);
        }
        // the light of the bike: the land in its cone gets brighter, what lies beside it does not
        {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            const float dim[4] = {0.15f, 0.15f, 0.15f, 1};
            nvnCommandBufferClearColor(&cb, 0, dim, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.99f, 1, 0, 0xFF);  // a wall 20 m or so ahead
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {0, 2, 0}, -1.0f, -0.2f};
            port::biketune::Lamp lamp;
            lamp.at[1] = 1.5f, lamp.at[2] = -2, lamp.strength = 1;
            for (float& v : lamp.light) v = 0.2f;
            port::nvn::DrawLamp(reinterpret_cast<NVNcommandBuffer*>(&cb), view, lamp);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            uint32_t texel[2] = {};
            for (int i = 0; i < 2; i++) {
                const CopyRegion at{i ? 20 : 384, 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &at, &texel[i]);
            }
            std::printf("light of the bike: %08X, beside it %08X\n", texel[0], texel[1]);
            CHECK((texel[0] & 0xFF) > (texel[1] & 0xFF) + 40 && (texel[0] & 0xFF) > (texel[0] >> 16 & 0xFF) && (texel[1] & 0xFF) < 60);
        }
        // the light on her ship as it flies in: what is near its place gets brighter, the wall beside it does not, and its engines burn before the wall
        {
            nvnCommandBufferBeginRecording(&cb);
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
            const float dim[4] = {0.02f, 0.02f, 0.02f, 1};
            nvnCommandBufferClearColor(&cb, 0, dim, 0xF);
            nvnCommandBufferClearDepthStencil(&cb, 0.997f, 1, 0, 0xFF);  // a wall some 32 m ahead
            nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
            const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {0, 2, 0}, -1.0f, -0.2f};
            port::nvn::ShipLight light;
            light.ship[0][0] = light.ship[1][1] = light.ship[2][2] = 1, light.ship[1][3] = 2, light.ship[2][3] = -32;
            light.engine[0] = 8, light.engine[2] = 20;  // towards her eye
            light.amount = light.burn = 1;
            port::nvn::DrawShipLight(reinterpret_cast<NVNcommandBuffer*>(&cb), view, light);
            cmds = nvnCommandBufferEndRecording(&cb);
            nvnQueueSubmitCommands(&queue, 1, &cmds);
            uint32_t texel[3] = {};
            for (int i = 0; i < 3; i++) {
                const CopyRegion at{i == 0 ? 384 : i == 1 ? 20 : 384 + (int)(384 * 8 / 12.5f), 216, 0, 1, 1, 1};
                nvnTextureReadTexels(&wide, nullptr, &at, &texel[i]);
            }
            std::printf("her ship: %08X, beside it %08X, engine %08X\n", texel[0], texel[1], texel[2]);
            CHECK((texel[0] & 0xFF) > (texel[1] & 0xFF) + 25 && (texel[1] & 0xFF) < 50 && (texel[2] & 0xFF) > (texel[0] & 0xFF) + 60 && (texel[2] & 0xFF) >= (texel[2] >> 16 & 0xFF));
        }
        // the ship that is shot down: fire before the wall, none beside it, nothing of it behind the wall, and a shot on its way
        {
            uint32_t texel[3] = {};
            for (int k = 0; k < 2; k++) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                const float dim[4] = {0.02f, 0.02f, 0.02f, 1};
                nvnCommandBufferClearColor(&cb, 0, dim, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 0.997f, 1, 0, 0xFF);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {0, 2, 0}, -1.0f, -0.2f};
                port::nvn::Blast blast;
                blast.place[1] = 2, blast.place[2] = k ? -60 : -20, blast.size = 5, blast.heat = k ? 0 : 1, blast.thick = 1, blast.seconds = 0.3f;
                blast.way[0] = 1, blast.way[2] = 0, blast.shot[0][0] = -10, blast.shot[0][1] = 2, blast.shot[0][2] = -15, blast.shots = !k;
                port::nvn::DrawBlast(reinterpret_cast<NVNcommandBuffer*>(&cb), view, blast);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                for (int i = 0; i < 2; i++) {
                    const CopyRegion at{i ? 760 : 384, i ? 20 : 216, 0, 1, 1, 1};
                    nvnTextureReadTexels(&wide, nullptr, &at, &texel[k ? 2 : i]);
                    if (k) break;
                }
            }
            std::printf("a ship shot down: %08X, beside it %08X, behind the wall %08X\n", texel[0], texel[1], texel[2]);
            CHECK((texel[0] & 0xFF) > 150 && (texel[0] & 0xFF) > (texel[0] >> 16 & 0xFF) + 30 && (texel[1] & 0xFF) < 60 && (texel[2] & 0xFF) < 20);
        }
        // rain does not fall under a roof: with one over x > 10, the right half of the view, only that half of the picture changes
        {
            std::vector<uint32_t> all[2];
            for (auto& picture : all) {
                nvnCommandBufferBeginRecording(&cb);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, &far, nullptr);
                nvnCommandBufferClearColor(&cb, 0, black, 0xF);
                nvnCommandBufferClearDepthStencil(&cb, 1.0f, 1, 0, 0xFF);
                nvnCommandBufferSetRenderTargets(&cb, 1, one, nullptr, nullptr, nullptr);
                const port::nvn::WeatherView view{{1, 0, 0}, {0, 0.56f, 0}, {0, 0, 1}, {10, 2, 10}, -1.0f, -0.2f};
                port::weather::Shown shown;
                shown.look.rain = 1, shown.time = 3;
                port::nvn::DrawWeather(reinterpret_cast<NVNcommandBuffer*>(&cb), view, shown);
                cmds = nvnCommandBufferEndRecording(&cb);
                nvnQueueSubmitCommands(&queue, 1, &cmds);
                picture.resize(768 * 432);
                const CopyRegion whole{0, 0, 0, 768, 432, 1};
                nvnTextureReadTexels(&wide, nullptr, &whole, picture.data());
                const int was = port::settings::Position(port::settings::Weather);
                port::settings::SetPosition(port::settings::Weather, 5);
                for (int i = 0; i < 100; i++) port::weather::Update(0.1f, true, false);
                const float at[3] = {10, 2, 10};
                for (int i = 0; i < 130; i++)
                    port::weather::UpdateCover(at, [](void*, const float from[3], float, float* height) { return *height = 50, from[0] > 10; }, nullptr);
                port::settings::SetPosition(port::settings::Weather, was);
                port::weather::Update(0.1f, true, false);
            }
            int changed[2] = {};
            for (int i = 0; i < 768 * 432; i++) changed[i % 768 >= 384] += all[0][(size_t)i] != all[1][(size_t)i];
            std::printf("rain under a roof: %d texels changed on the left, %d on the right\n", changed[0], changed[1]);
            CHECK(changed[0] <= 432 && changed[1] > 2000);
        }
        CHECK(texOffset <= texMem.size());
        nvnCommandBufferBeginRecording(&cb);  // the targets of the other checks again
        nvnCommandBufferSetRenderTargets(&cb, 1, colors, nullptr, &depth, nullptr);
        cmds = nvnCommandBufferEndRecording(&cb);
        nvnQueueSubmitCommands(&queue, 1, &cmds);
    }
}

// The queue behind the read-backs with a GPU that stands still: nothing is stored and no wait returns before it goes on
static void TestReadBackQueue() {
    using namespace port::nvn::readback;
    static std::atomic<int> gpu{0};
    CHECK(Start([](bool) { return true; }, [](void* fence) {
        while (gpu.load() < (int)(intptr_t)fence) std::this_thread::sleep_for(std::chrono::microseconds(100));
    }));
    uint32_t from[4] = {1, 2, 3, 4}, to[4] = {}, value = 0;
    uint64_t passed = 70, report[2] = {};
    auto sum = std::make_shared<uint64_t>(0);
    Job copy, add, counter, mark;
    copy.kind = Job::kCopy, copy.to = to, copy.from = from, copy.size = 16, copy.ringEnd = 16;
    add.kind = Job::kAdd, add.from = &passed, add.sum = sum, add.ringEnd = 24;
    counter.kind = Job::kCounter, counter.to = report, counter.sum = sum, counter.data[0] = 5, counter.data[1] = 9;
    mark.to = &value, mark.size = 4, mark.data[0] = 7;
    const uint64_t first = Add(copy);
    Publish((void*)1);
    Add(add), Add(counter);
    const uint64_t last = Add(mark);
    CHECK(last == first + 3 && Unpublished());
    Publish((void*)2);
    CHECK(!Unpublished() && !Wait(first, 20000000) && !IsDone(first) && to[0] == 0 && value == 0);
    gpu = 1;
    WaitFor(to + 3, 4);
    CHECK(IsDone(first) && !IsDone(last) && to[3] == 4 && RingFree() == 16);
    WaitFor(from, 16);  // nobody stores there: no wait
    CHECK(!IsDone(last) && value == 0 && report[0] == 0);
    gpu = 2;
    CHECK(Wait(last) && value == 7 && report[0] == 75 && report[1] == 9 && RingFree() == 24);
    // only the changed words within the written range of the window: 5 of 8, the job's memory starts at word 2
    uint32_t was[6] = {1, 1, 1, 1, 1, 1}, now[6] = {2, 1, 2, 2, 1, 2}, mem[6] = {9, 9, 9, 9, 9, 9};
    const uint32_t range[2] = {3, 7};
    Job changed;
    changed.kind = Job::kChanged, changed.to = mem, changed.from = now, changed.before = was, changed.size = sizeof(mem);
    changed.written = range, changed.offset = 8;
    const uint64_t stored = Add(changed);
    Publish((void*)2);
    CHECK(Wait(stored) && mem[0] == 9 && mem[1] == 9 && mem[2] == 2 && mem[3] == 2 && mem[4] == 9 && mem[5] == 9);
    Stop();
    CHECK(!Running());
}

// What counts as a layout in a control section, and what does not
static void TestFeedbackLayout() {
    using namespace port::nvn;
    std::vector<uint8_t> c(0x800);
    const uint32_t outputs = 0b111;
    CHECK(!FindFeedbackLayout(c.data(), c.size(), outputs).Found() && !FindFeedbackLayout(nullptr, 0, outputs).Found());
    for (int i = 0; i < 8; i++) c[0x210 + i] = (uint8_t)(0x20 + i);
    for (int i = 0; i < 4; i++) c[0x290 + i] = (uint8_t)(0x28 + i);
    FeedbackLayout l = FindFeedbackLayout(c.data(), c.size(), outputs);
    CHECK(l.offset == 0x210 && l.Used() == 3 && l.stride[0] == 32 && l.stride[1] == 16 && l.strideOffset < 0);
    CHECK(!FindFeedbackLayout(c.data(), c.size(), 0b011).Found());  // names an output the shader does not write
    const uint32_t strides[4] = {48, 16, 0, 0};
    std::memcpy(c.data() + 0x200, strides, 16);
    l = FindFeedbackLayout(c.data(), c.size(), outputs);
    CHECK(l.offset == 0x210 && l.stride[0] == 48 && l.stride[1] == 16 && l.strideOffset == 0x200);
    c[0x300] = 0x77;  // something else within the tables
    l = FindFeedbackLayout(c.data(), c.size(), outputs);
    CHECK(!l.Found());
    CHECK(DescribeFeedback(l, c.data(), c.size(), outputs).find("210 (8 bit) 20 21 22 23 24 25 26 27, 290 (8 bit) 28") == 0);
    std::mt19937 random(1);
    int hits = 0;
    for (int round = 0; round < 300; round++) {  // mostly zeros and small numbers, as such data is
        for (auto& b : c) b = random() % 8 ? 0 : (uint8_t)(random() % 64);
        hits += FindFeedbackLayout(c.data(), c.size(), 0xFFFF).Found();
    }
    CHECK(hits == 0);
}

// The order of what the CPU puts into a buffer on the GPU, what a shader makes of it and copies of it, without a use before: the
// Vulkan renderer takes such uploads to the front. In the end `out` holds: before the shader, after it, after the next upload.
static void TestBufferOrder() {
#define GLPROC(type, name) const auto name = reinterpret_cast<type>(GlProc("gl" #name))
    GLPROC(unsigned (*)(unsigned), CreateShader);
    GLPROC(void (*)(unsigned, int, const char* const*, const int*), ShaderSource);
    GLPROC(void (*)(unsigned), CompileShader);
    GLPROC(unsigned (*)(), CreateProgram);
    GLPROC(void (*)(unsigned, unsigned), AttachShader);
    GLPROC(void (*)(unsigned), LinkProgram);
    GLPROC(void (*)(unsigned), UseProgram);
    GLPROC(void (*)(int, unsigned*), CreateBuffers);
    GLPROC(void (*)(int, const unsigned*), DeleteBuffers);
    GLPROC(void (*)(unsigned, ptrdiff_t, const void*, unsigned), NamedBufferStorage);
    GLPROC(void (*)(unsigned, ptrdiff_t, ptrdiff_t, const void*), NamedBufferSubData);
    GLPROC(void (*)(unsigned, ptrdiff_t, ptrdiff_t, void*), GetNamedBufferSubData);
    GLPROC(void (*)(unsigned, unsigned, ptrdiff_t, ptrdiff_t, ptrdiff_t), CopyNamedBufferSubData);
    GLPROC(void (*)(unsigned, unsigned, unsigned), BindBufferBase);
    GLPROC(void (*)(unsigned, unsigned, unsigned), DispatchCompute);
    GLPROC(void (*)(unsigned), MemoryBarrier);
    GLPROC(void (*)(), Finish);
#undef GLPROC
    const char* text = "#version 450\nlayout(local_size_x = 16) in;\nlayout(std430, binding = 0) buffer B { uint v[]; };\n"
                       "void main() { v[gl_GlobalInvocationID.x] += 100u; }\n";
    const unsigned shader = CreateShader(0x91B9 /*GL_COMPUTE_SHADER*/), program = CreateProgram();
    ShaderSource(shader, 1, &text, nullptr);
    CompileShader(shader);
    AttachShader(program, shader);
    LinkProgram(program);
    bool same = true;
    for (uint32_t round = 0; round < 4; round++) {
        unsigned b[4];
        CreateBuffers(4, b);
        for (const unsigned id : b) NamedBufferStorage(id, 64, nullptr, 0x100 /*GL_DYNAMIC_STORAGE_BIT*/);
        Finish();
        uint32_t in[16], out[3][16];
        for (uint32_t i = 0; i < 16; i++) in[i] = round * 1000 + i;
        NamedBufferSubData(b[0], 0, 64, in);
        CopyNamedBufferSubData(b[0], b[1], 0, 0, 64);
        UseProgram(program);
        BindBufferBase(0x90D2 /*GL_SHADER_STORAGE_BUFFER*/, 0, b[0]);
        DispatchCompute(1, 1, 1);
        MemoryBarrier(0x200 /*GL_BUFFER_UPDATE_BARRIER_BIT*/);
        CopyNamedBufferSubData(b[0], b[2], 0, 0, 64);
        NamedBufferSubData(b[0], 0, 64, in);
        CopyNamedBufferSubData(b[0], b[3], 0, 0, 64);
        for (int k = 0; k < 3; k++) GetNamedBufferSubData(b[1 + k], 0, 64, out[k]);
        for (uint32_t i = 0; i < 16; i++) same &= out[0][i] == in[i] && out[1][i] == in[i] + 100 && out[2][i] == in[i];
        DeleteBuffers(4, b);
    }
    UseProgram(0);
    CHECK(same);
}

#ifdef MP4PORT_HAS_VULKAN
// What the compiler threads of src/vk take first: a draw that waits, then the smallest shader, or the largest when the picture
// waits for all of them. What nobody has asked for leaves a quarter of the threads free, behind a loading screen two
static void TestCompileOrder() {
    std::mutex mutex;
    std::condition_variable changed;
    int open = 0, let = 0, ended = 0;  // blockers that began, that may end, that did
    std::vector<int> order;
    const auto blocker = [&] {
        std::unique_lock<std::mutex> lock(mutex);
        const int mine = open++;
        changed.notify_all();
        changed.wait(lock, [&] { return mine < let; });
        ended++;
        changed.notify_all();
    };
    const auto until = [&](auto what) {
        std::unique_lock<std::mutex> lock(mutex);
        return changed.wait_for(lock, std::chrono::seconds(20), what);
    };
    const auto release = [&](int n) {
        std::lock_guard<std::mutex> lock(mutex);
        let = n;
        changed.notify_all();
    };
    for (const bool all : {false, true}) {
        port::vk::AllAtOnce(all);
        const int n = port::vk::CompileThreads();
        const int most = all ? n - 2 : n < 2 ? n : n - std::max(1, n / 4);
        const auto link = std::make_shared<port::vk::LinkJob>();  // of nothing: an error, but at its turn
        std::vector<int> unlinked;
        open = let = ended = 0, order.clear();
        using port::vk::Asks;
        const int every = port::vk::CompileThreads(true);  // what a draw waits for may have all of them
        for (int i = 0; i < every; i++) port::vk::StartWork(blocker, 1, Asks::Needed);
        CHECK(until([&] { return open == every; }));
        const std::pair<int, Asks> works[] = {{30, Asks::Effect}, {5, Asks::List}, {10, Asks::Effect}, {8, Asks::Room}, {1, Asks::Room}, {41, Asks::Needed},
                                              {0, Asks::Effect}, {42, Asks::Needed}, {20, Asks::Effect}};
        for (const auto& [weight, asks] : works)
            port::vk::StartWork([&, weight = weight] {
                std::lock_guard<std::mutex> lock(mutex);
                order.push_back(weight);
                if (!link->Done()) unlinked.push_back(weight);
                changed.notify_all();
            }, (size_t)weight, asks);
        port::vk::StartLink(link), port::vk::HurryLink(link, Asks::Needed);
        release(1);  // one thread does those that cannot wait, then as many end that one thread may do the others
        CHECK(until([&] { return order.size() >= 3; }));
        release(every - n + 1);
        CHECK(until([&] { return order.size() == std::size(works); }));
        // a draw waits; what cannot be left out, the largest first; what was left out; the next room, what takes no time first; what may come
        CHECK(order == (all ? std::vector<int>{0, 42, 41, 30, 20, 10, 1, 8, 5} : std::vector<int>{0, 42, 41, 10, 20, 30, 1, 8, 5}));
        CHECK(unlinked == std::vector<int>{0});  // a link that cannot wait: only a draw that waits goes before it
        release(every);
        CHECK(until([&] { return ended == every; }));
        for (const Asks asks : {Asks::Room, Asks::List}) {  // nobody waits for these: not on every thread
            {
                std::unique_lock<std::mutex> lock(mutex);
                open = let = ended = 0;
            }
            for (int i = 0; i < n; i++) port::vk::StartWork(blocker, 1, asks);
            CHECK(until([&] { return open == most; }));
            std::this_thread::sleep_for(std::chrono::milliseconds(20));
            {
                std::unique_lock<std::mutex> lock(mutex);
                CHECK(open == most);
            }
            release(n);
            CHECK(until([&] { return ended == n; }));
        }
        // later work on every thread it may have, and still something of the next room and something urgent begin
        const int later = all ? std::max(1, n - 2 - std::max(1, (n - 2) / 4)) : std::max(1, most - std::max(1, n / 8));
        int first = 0, done = 0;
        {
            std::unique_lock<std::mutex> lock(mutex);
            open = let = 0;
        }
        for (int i = 0; i < n + 2; i++)
            port::vk::StartLater([&] {
                blocker();
                std::lock_guard<std::mutex> lock(mutex);
                done++;
                changed.notify_all();
            });
        CHECK(until([&] { return open == later; }));
        bool room = later == most;  // few cores: no thread for it
        if (!room) port::vk::StartWork([&] {
            std::lock_guard<std::mutex> lock(mutex);
            room = true;
            changed.notify_all();
        }, 5, Asks::Room);
        CHECK(until([&] { return room; }));
        if (later < n) {
            port::vk::StartWork([&] {
                std::lock_guard<std::mutex> lock(mutex);
                first = open;
                changed.notify_all();
            }, 1);
            CHECK(until([&] { return first != 0; }));
            CHECK(first == later);
        }
        if (all) {  // the loading screen waits for that work: all threads but the spare ones; no longer, and the next room gets one again
            port::vk::LaterAtOnce(true);
            CHECK(until([&] { return open == most; }));
            port::vk::LaterAtOnce(false);
            bool next = later == most;
            if (!next) port::vk::StartWork([&] {
                std::lock_guard<std::mutex> lock(mutex);
                next = true;
                changed.notify_all();
            }, 5, Asks::Room);
            CHECK(until([&] { return next; }));
        }
        if (all) {  // the loading screen ends and all of that still runs: the next room does not wait for it
            port::vk::AllAtOnce(false);
            const int play = port::vk::CompileThreads(), may = play < 2 ? 1 : play - std::max(1, play / 4);
            bool next = may == std::max(1, may - std::max(1, play / 8));
            if (!next) port::vk::StartWork([&] {
                std::lock_guard<std::mutex> lock(mutex);
                next = true;
                changed.notify_all();
            }, 5, Asks::Room);
            CHECK(until([&] { return next; }));
        }
        release(1000);
        CHECK(until([&] { return done == n + 2; }));
        std::printf("compiler threads: %d, %d of them for what can wait; first of all %d, then %d\n", n, later, order.empty() ? -1 : order[0], order.size() < 2 ? -1 : order[1]);
    }
    port::vk::AllAtOnce(false);
}
#endif

int main() {
#ifdef MP4PORT_HAS_VULKAN
    TestCompileOrder();
#endif
    if (!MakeGlContext()) {
        std::printf("no OpenGL 4.5 context: skipped\n");
        return 0;
    }
    port::Config config = port::ConfigFromEnvironment();
    config.settingsPath.clear();
    config.fps = 0;  // presents hundreds of images; the frame limit is tested in PortTest
    config.video = false;
    config.audio = false;
    // a fresh program cache folder, so the first link stores and a second one hits
    std::filesystem::path cache = std::filesystem::temp_directory_path() / ("mp4port_gl_test_cache_" + std::to_string(std::chrono::steady_clock::now().time_since_epoch().count()));
    if (const char* dir = std::getenv("MP4_TEST_CACHE_DIR")) cache = dir, gKeepCache = true;
    else std::filesystem::remove_all(cache);
    config.shaderCachePath = cache.string();
    config.romPath = (cache.string() + "_romfs");
    gCacheDir = cache;
    port::Initialize(config);
    CHECK(port::nvn::gl::UseCurrentContext(GlProc));
    if (std::getenv("MP4_TEST_LINK_THREAD")) port::nvn::gl::SetLinkContext(MakeSharedContext());
    port::nvn::gl::SetBackgroundLinks(false);  // links when drawn: the program cache counts below expect that
    port::nvn::gl::SetSharedPrograms(false);   // and one GL program for each object
    {
        auto getIntegerv = reinterpret_cast<void (*)(unsigned, int*)>(GlProc("glGetIntegerv"));
        int formats = 0;
        getIntegerv(0x87FE /*GL_NUM_PROGRAM_BINARY_FORMATS*/, &formats);
        const char* off = std::getenv("MP4_GLCACHE");
        gProgramCache = formats > 0 && !gKeepCache && !(off && std::strcmp(off, "0") == 0);
        if (!gProgramCache && (!gKeepCache || formats <= 0)) std::printf("program cache check skipped (%d binary formats)\n", formats);
    }
    gGetProc = reinterpret_cast<decltype(gGetProc)>(nvnBootstrapLoader("nvnDeviceGetProcAddress"));
    TestMissingInputs();
    TestIntegerUse();
    TestBufferOrder();
    Run();
    TestReadBackQueue();
    TestFeedbackLayout();
    std::printf("passes of our own that a picture waited for: %llu before they were made ahead, %llu after\n", (unsigned long long)gOwnLate,
                (unsigned long long)(port::nvn::gl::OwnProgramsLate() - gOwnLate));
    CHECK(port::nvn::gl::OwnProgramsLate() == gOwnLate);
    port::Shutdown();
    std::printf("shader caches: programs %llu linked %llu cached, translations %llu made %llu cached\n",
                (unsigned long long)port::nvn::gl::ProgramCacheStores(), (unsigned long long)port::nvn::gl::ProgramCacheHits(),
                (unsigned long long)port::nvn::TranslationCacheMisses(), (unsigned long long)port::nvn::TranslationCacheHits());
    std::error_code ec;
    if (!gKeepCache) std::filesystem::remove_all(cache, ec);
    std::filesystem::remove_all(config.romPath, ec);
    std::printf(gFailures ? "%d check(s) failed\n" : "all checks passed\n", gFailures);
    return gFailures ? 1 : 0;
}
