// Shader translator test: assembles Maxwell programs (encodings as in Mesa's GM107 emitter),
// translates them to GLSL and runs the GLSL on an OpenGL 4.5 context (Mesa llvmpipe through EGL,
// no window or GPU needed). Results are compared with what the Maxwell code computes.
#include "port/MaxwellShader.h"

#include "Decoder.h"  // port/src/shader: op names for the decode table check

#include "GlContext.h"

#define GL_GLEXT_PROTOTYPES
#include "GlLoad.h"  // opengl32 only exports OpenGL 1.1, the Vulkan renderer is not linked as OpenGL at all

#include <chrono>
#include <fstream>
#include <cmath>
#include <map>
#include <algorithm>
#include <array>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#ifndef _WIN32
#include <unistd.h>
#endif

using namespace port::shader;

static int gFailures = 0;
#define CHECK(x)                                                              \
    do {                                                                      \
        if (!(x)) {                                                           \
            std::fprintf(stderr, "FAIL %s:%d: %s\n", __FILE__, __LINE__, #x); \
            gFailures++;                                                      \
        }                                                                     \
    } while (0)

#include "MaxwellAsm.h"

// ============================================================================ GL harness

static GLuint Compile(GLenum type, const std::string& src) {
    GLuint s = glCreateShader(type);
    const char* p = src.c_str();
    glShaderSource(s, 1, &p, nullptr);
    glCompileShader(s);
    GLint ok = 0;
    glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[4096];
        glGetShaderInfoLog(s, sizeof(log), nullptr, log);
        std::fprintf(stderr, "GLSL compile error:\n%s\n---- source ----\n%s\n", log, src.c_str());
        gFailures++;
    }
    return s;
}

static GLuint Link(std::vector<GLuint> shaders) {
    GLuint p = glCreateProgram();
    for (GLuint s : shaders) glAttachShader(p, s);
    glLinkProgram(p);
    GLint ok = 0;
    glGetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[4096];
        glGetProgramInfoLog(p, sizeof(log), nullptr, log);
        std::fprintf(stderr, "link error:\n%s\n", log);
        gFailures++;
    }
    return p;
}

// MP4_SHADER_STATS: every program the tests translate, compared at the end in both control-flow modes
struct StatProgram {
    std::vector<uint8_t> bin;
    int localX;
    std::string prefix;
};
static std::vector<StatProgram> gStatPrograms;

// GLSL validation: every translation the tests make, in both control-flow modes, checked at the end with the GL
// compiler and glslangValidator (when installed): a compile error in a shader no test runs still fails.
struct GlslRecord {
    std::string glsl, what;
    Stage stage;
};
static std::vector<GlslRecord> gAllGlsl;

static void RecordBothModes(const std::vector<uint8_t>& bin, int localX, const char* prefix, const std::string& what) {
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.localSizeX = localX;
        o.namePrefix = prefix;
        o.structured = mode == 1;
        Translation t = Translate(bin.data(), bin.size(), o);
        if (t.ok) gAllGlsl.push_back({t.glsl, what + (mode ? " (structured)" : " (switch)"), t.stage});
    }
}

static Translation Tr(const std::vector<uint8_t>& bin, int localX = 1, const char* prefix = "") {
    if (std::getenv("MP4_SHADER_STATS")) gStatPrograms.push_back({bin, localX, prefix});
    RecordBothModes(bin, localX, prefix, "test program " + std::to_string(gAllGlsl.size() / 2));
    Options o;
    o.localSizeX = localX;
    o.namePrefix = prefix;  // blocks of linked stages: each declares only what it reads, so names must differ
    o.structured = !std::getenv("MP4_SHADER_SWITCH");  // the whole suite also runs with the switch (pc) loop
    Translation t = Translate(bin.data(), bin.size(), o);
    CHECK(t.ok);
    for (auto& w : t.warnings) std::printf("  warning: %s\n", w.c_str());
    return t;
}

// Runs a compute translation with constant buffer 0 = `cb0` and returns `words` words of global memory.
static std::vector<uint32_t> RunCompute(const Translation& t, const std::vector<uint32_t>& cb0, size_t words, int groups = 1,
                                        const std::vector<uint32_t>* init = nullptr) {
    GLuint prog = Link({Compile(GL_COMPUTE_SHADER, t.glsl)});
    GLuint bufs[2];
    glGenBuffers(2, bufs);
    std::vector<uint32_t> ubo(16384, 0);
    std::copy(cb0.begin(), cb0.end(), ubo.begin());
    glBindBuffer(GL_UNIFORM_BUFFER, bufs[0]);
    glBufferData(GL_UNIFORM_BUFFER, ubo.size() * 4, ubo.data(), GL_STATIC_DRAW);
    glBindBufferBase(GL_UNIFORM_BUFFER, 0, bufs[0]);
    // the GMEM block: header {lo, hi, 0, 0} (the words the shader writes, for the backend's write-back), then memory
    std::vector<uint32_t> mem(4 + words, 0xDEADBEEF);
    mem[0] = 0xFFFFFFFFu, mem[1] = 0, mem[2] = mem[3] = 0;
    if (init) std::copy(init->begin(), init->end(), mem.begin() + 4);
    const std::vector<uint32_t> before = mem;
    glBindBuffer(GL_SHADER_STORAGE_BUFFER, bufs[1]);
    glBufferData(GL_SHADER_STORAGE_BUFFER, mem.size() * 4, mem.data(), GL_DYNAMIC_COPY);
    glBindBufferBase(GL_SHADER_STORAGE_BUFFER, 15, bufs[1]);
    glUseProgram(prog);
    if (t.usesGlobalMemory) glUniform1ui(0, 0);
    glDispatchCompute(groups, 1, 1);
    glMemoryBarrier(GL_ALL_BARRIER_BITS);
    glGetBufferSubData(GL_SHADER_STORAGE_BUFFER, 0, mem.size() * 4, mem.data());
    glDeleteBuffers(2, bufs);
    // every word the shader changed lies in the range it reports
    for (size_t i = 4; i < mem.size(); i++)
        if (mem[i] != before[i]) CHECK(i - 4 >= mem[0] && i - 4 < mem[1]);
    mem.erase(mem.begin(), mem.begin() + 4);
    glDeleteProgram(prog);
    return mem;
}

static uint32_t AsU(float f) {
    uint32_t u;
    std::memcpy(&u, &f, 4);
    return u;
}

static float AsF(uint32_t u) {
    float f;
    std::memcpy(&f, &u, 4);
    return f;
}

// ============================================================================ tests

static void TestFloat() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));      // R0 = 3.0
    p.Add(MovC(1, 0, 4));      // R1 = 4.0
    p.Add(Fadd(2, 0, 1));      // 7
    p.Add(Fmul(3, 0, 1));      // 12
    p.Add(Ffma(4, 0, 1, 2));   // 19
    p.Add(Mufu(5, 1, 8));      // sqrt(4) = 2
    p.Add(Mufu(6, 1, 4));      // rcp(4) = 0.25
    p.Add(Fmnmx(7, 0, 1, true));   // max = 4
    p.Add(FmulI(8, 0, 0.5f));  // 1.5
    p.Add(FaddNegB(9, 0, 1));  // -1
    p.Add(F2i(10, 9, true, 1));    // floor(-1) = -1
    p.Add(I2f(11, 10, true));      // -1.0
    p.Add(Fsetp(0, 0, 1, 1));      // P0 = 3 < 4
    p.Add(Pred(Mov32I(12, 111), 0, false));  // R12 = 111 when P0
    p.Add(Pred(Mov32I(13, 222), 0, true));   // not executed
    for (int r = 2; r <= 13; r++) p.Add(St(r, RZ, (r - 2) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {Bits(3.0f), Bits(4.0f)}, 16);
    CHECK(AsF(m[0]) == 7.0f);
    CHECK(AsF(m[1]) == 12.0f);
    CHECK(AsF(m[2]) == 19.0f);
    CHECK(AsF(m[3]) == 2.0f);
    CHECK(AsF(m[4]) == 0.25f);
    CHECK(AsF(m[5]) == 4.0f);
    CHECK(AsF(m[6]) == 1.5f);
    CHECK(AsF(m[7]) == -1.0f);
    CHECK((int32_t)m[8] == -1);
    CHECK(AsF(m[9]) == -1.0f);
    CHECK(m[10] == 111);
    CHECK(m[11] == 0);  // register stays 0
}

// Condition codes from a register-less write: the game's light loops test a light count with I2I.CC RZ, R
// (32 -> 32 bit, unsigned, game encoding 5CE0800000170AFF) and CSETP, whose codes follow Ryujinx (LT 1, EQ 2, NEU 13)
// I2F .NEG / .ABS negate the integer before converting (Ryujinx IAbsNeg, Mesa NAK OpI2F: ineg bit 45, iabs bit
// 49); .FMZ gives +0 for a zero factor (FMUL: also for -0 and against inf; FFMA: +0 + c, NIR ffmaz)
static void TestI2fModifiersFmz() {
    using namespace enc;
    auto i2f = [](int d, int b, bool sgn, bool abs, bool neg) { return I2f(d, b, sgn) | ((uint64_t)abs << 49) | ((uint64_t)neg << 45); };
    Program p;
    p.Add(MovC(0, 0, 0));   // 1
    p.Add(MovC(1, 0, 4));   // INT_MIN
    p.Add(MovC(2, 0, 8));   // -0.0f
    p.Add(MovC(3, 0, 12));  // inf
    p.Add(i2f(4, 0, false, false, true));  // U32 neg 1 -> 4294967295.0
    p.Add(i2f(5, 1, true, true, false));   // S32 abs INT_MIN -> -2147483648.0
    p.Add(i2f(6, 0, true, false, true));   // S32 neg 1 -> -1.0
    p.Add(i2f(7, 1, true, true, true));    // S32 -abs(INT_MIN) -> -2147483648.0 (wraps)
    p.Add(FmulFmz(8, 2, 0));               // -0 * 1 -> +0
    p.Add(FmulFmz(9, 2, 3));               // -0 * inf -> +0
    p.Add(Fmul(10, 2, 0));                 // plain: -0
    p.Add(FfmaFmz(11, 3, RZ, 2));          // inf * 0 + -0 -> +0 + -0 = +0
    for (int r = 4; r <= 11; r++) p.Add(St(r, RZ, (r - 4) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {1u, 0x80000000u, 0x80000000u, 0x7F800000u}, 8);
    CHECK(AsF(m[0]) == 4294967295.0f);
    CHECK(AsF(m[1]) == -2147483648.0f);
    CHECK(AsF(m[2]) == -1.0f);
    CHECK(AsF(m[3]) == -2147483648.0f);
    CHECK(m[4] == 0u);
    CHECK(m[5] == 0u);
    CHECK(m[6] == 0x80000000u);
    CHECK(m[7] == 0u);
}

// GLSL size: only the helpers the shader names are emitted, an IADD without CC / .X / .SAT is a plain sum, and a
// condition code that is written but never read is dropped; the results stay those of the CPU
static void TestGlslPruning() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(MovC(1, 0, 4));
    p.Add(Iadd(2, 0, 1, false, false));  // plain
    p.Add(IaddNegB(3, 0, 1));            // a - b
    p.Add(Iadd(4, 0, 1, true, false));   // CC written, only CF read (by the .X add)
    p.Add(Iadd(5, RZ, RZ, false, true)); // 0 + 0 + CF
    p.Add(Fmul(6, 0, 1));
    for (int r = 2; r <= 6; r++) p.Add(St(r, RZ, (r - 2) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.ok);
    if (std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
    if (!std::getenv("MP4_SHADER_FULL_LIBRARY"))  // unused helpers left out
        CHECK(t.glsl.find("lop3(") == std::string::npos && t.glsl.find("prmt(") == std::string::npos);
    CHECK(t.glsl.find("#define F(x)") != std::string::npos);
    CHECK(t.glsl.find("zf") == std::string::npos && t.glsl.find("sf") == std::string::npos && t.glsl.find("of =") == std::string::npos);
    CHECK(t.glsl.find("cf =") != std::string::npos);
    for (auto [a, b] : {std::pair{5u, 7u}, {0xFFFFFFFFu, 1u}, {0x80000000u, 0x80000000u}, {1u, 0xFFFFFFFFu}}) {
        std::vector<uint32_t> m = RunCompute(t, {a, b}, 5);
        float fa, fb;
        std::memcpy(&fa, &a, 4);
        std::memcpy(&fb, &b, 4);
        float fm = fa * fb;
        uint32_t um;
        std::memcpy(&um, &fm, 4);
        uint32_t carry = (uint64_t)a + b > 0xFFFFFFFFull ? 1u : 0u;
        CHECK(m[0] == a + b && m[1] == a - b && m[2] == a + b && m[3] == carry);
        CHECK(m[4] == um || (std::isnan(fm) && std::isnan(AsF(m[4]))));
    }
}

// Register types: registers that only hold float values are declared float (no bit casts around float ops), the
// rest stay uint; a mix of literals, constant buffer words, copies and integer reads of float registers.
static void TestFloatRegisters() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));            // raw, only float reads: float
    p.Add(MovC(1, 0, 4));            // raw, also an integer read: uint
    p.Add(Mov32I(2, 0x40200000u));   // 2.5 as a float literal
    p.Add(Fmul(3, 0, 1));
    p.Add(Fadd(4, 3, 2));
    p.Add(Mov(5, 4));                // float copy
    p.Add(Fmul(6, 5, 2));
    p.Add(Iadd(7, 6, 1, false, false));  // integer reads of a float and a uint register
    p.Add(Mov(8, 4));                // uint copy of a float register (only integer reads)
    p.Add(Iadd(9, 8, 8, false, false));
    p.Add(Fadd(10, 5, 4));
    p.Add(MovC(11, 0, 8));           // read twice as a float, stored as bits: float, the bits only move
    p.Add(Fadd(12, 11, 11));
    p.Add(Fmul(13, 11, 11));
    int slot = 0;
    for (int r : {6, 7, 9, 10, 11}) p.Add(St(r, RZ, 4 * slot++));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.ok);
    if (std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
    if (t.ok && !std::getenv("MP4_SHADER_UINT_REGS")) {
        CHECK(t.glsl.find("    float r0 = 0.0") != std::string::npos && t.glsl.find(std::getenv("MP4_SHADER_CB_UINT") ? "r11 = F(cb0(" : "r11 = cb0f.d[0].z;") != std::string::npos);
        // float reads at fixed offsets go through the vec4 view of the block (same binding)
        CHECK(std::getenv("MP4_SHADER_CB_UINT") || t.glsl.find("uniform CB0F { vec4 d[") != std::string::npos);
        CHECK(t.glsl.find("r2 = 2.5;") != std::string::npos);
        CHECK(t.glsl.find("F(r3)") == std::string::npos && t.glsl.find("F(r4)") == std::string::npos);
        CHECK(t.glsl.find("r5 = r4;") != std::string::npos && t.glsl.find("r8 = U(r4);") != std::string::npos);
    }
    const uint32_t bits[] = {1u, 0x7FC00001u, 0x80000001u, 0xFFFFFFFFu};  // a denormal, NaN payloads
    int k = 0;
    for (auto [a, b] : {std::pair{1.5f, 3.0f}, {-0.0f, 7.25f}, {1e-30f, 1e30f}, {2.0f, -0.5f}}) {
        uint32_t ua = AsU(a), ub = AsU(b), c = bits[k++];
        std::vector<uint32_t> m = RunCompute(t, {ua, ub, c}, 5);
        float r4 = a * b + 2.5f, r6 = r4 * 2.5f;
        CHECK(m[0] == AsU(r6) && m[1] == AsU(r6) + ub && m[2] == AsU(r4) * 2u && m[3] == AsU(r4 + r4));
        CHECK(m[4] == c);
    }
}

static void TestConditionCodeToRz() {
    using namespace enc;
    auto i2iCc = [](int b) { return 0x5CE0800000070AFFull | ((uint64_t)b << 20); };
    auto csetp = [](int pd, int cc) { return 0x50A0038000070007ull | ((uint64_t)cc << 8) | ((uint64_t)pd << 3); };
    Program p;
    const int codes[3] = {13, 2, 1};
    for (int k = 0; k < 3; k++) {
        p.Add(MovC(1, 0, 4 * k));
        p.Add(i2iCc(1));
        for (int c = 0; c < 3; c++) {
            p.Add(csetp(0, codes[c]));
            p.Add(Mov32I(2, 0));
            p.Add(Pred(Mov32I(2, 1), 0, false));
            p.Add(St(2, RZ, (k * 3 + c) * 4));
        }
    }
    p.Add(Exit());
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {0u, 5u, 0xFFFFFFFDu}, 9);
    std::printf("  CC from I2I RZ: 0 -> %u %u %u, 5 -> %u %u %u, -3 -> %u %u %u (NEU EQ LT)\n", m[0], m[1], m[2], m[3], m[4],
                m[5], m[6], m[7], m[8]);
    CHECK(m[0] == 0 && m[1] == 1 && m[2] == 0);
    CHECK(m[3] == 1 && m[4] == 0 && m[5] == 0);
    CHECK(m[6] == 1 && m[7] == 0 && m[8] == 1);
}

static void TestInteger() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));  // a = 123456789
    p.Add(MovC(1, 0, 4));  // b = 987654
    // 32-bit multiply the way Maxwell compilers emit it (three XMADs)
    p.Add(Xmad(2, 0, 1, RZ, false, false, false, false, 0));   // a.lo * b.lo
    p.Add(Xmad(3, 0, 1, RZ, false, true, false, true, 0));     // a.lo * b.hi, merge
    p.Add(Xmad(4, 0, 3, 2, true, true, true, false, 4));       // a.hi * r3.hi << 16 + r2 (+ b<<16)
    // 64-bit add: (0xFFFFFFFF, 1) + (1, 2) = (0, 4)
    p.Add(Mov32I(5, 0xFFFFFFFFu));
    p.Add(Mov32I(6, 1));
    p.Add(Mov32I(7, 1));
    p.Add(Mov32I(8, 2));
    p.Add(Iadd(9, 5, 7, true, false));   // lo with carry out
    p.Add(Iadd(10, 6, 8, false, true));  // hi with carry in
    p.Add(Iscadd(11, 6, 8, 4));          // (1 << 4) + 2 = 18
    p.Add(ShlI(12, 0, 4));
    p.Add(ShrI(13, 5, 28, true));        // -1 >> 28 (arith) = -1
    p.Add(BfeI(14, 0, 0x0804, false));   // bits 4..11 of a
    p.Add(Mov32I(15, 0x0C08));           // len 12 pos 8
    p.Add(Bfi(16, 6, 15, 5));            // insert 1 into 0xFFFFFFFF at 8..19
    p.Add(Popc(17, 0));
    p.Add(Flo(18, 0));
    p.Add(Lop(19, 0, 1, 2, true));       // ~a ^ b
    p.Add(Imnmx(20, 13, 6, false, true));  // min(-1, 1) signed = -1
    p.Add(Prmt(21, 0, 15, 1));            // byte permute
    p.Add(IsetpI(1, 0, 1000, 4, true));   // P1 = a > 1000
    p.Add(Sel(22, 6, 8, 1, false));       // P1 ? 1 : 2
    p.Add(IaddNegB(23, 8, 6));            // 2 - 1
    p.Add(Ldc(24, RZ, 0, 4));             // c[0][4]
    p.Add(IaddNegB(25, 8, 6) | (1ull << 49));  // both negation bits: IADD.PO, 2 + 1 + 1
    for (int r = 2; r <= 25; r++)
        if (r != 5 && r != 6 && r != 7 && r != 8 && r != 15) p.Add(St(r, RZ, r * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    uint32_t a = 123456789u, b = 987654u;
    std::vector<uint32_t> m = RunCompute(t, {a, b}, 32);
    CHECK(m[4] == a * b);
    CHECK(m[9] == 0 && m[10] == 4);
    CHECK(m[11] == 18);
    CHECK(m[12] == a << 4);
    CHECK(m[13] == 0xFFFFFFFFu);
    CHECK(m[14] == ((a >> 4) & 0xFF));
    CHECK(m[16] == ((0xFFFFFFFFu & ~(0xFFFu << 8)) | (1u << 8)));
    CHECK(m[17] == (uint32_t)__builtin_popcount(a));
    CHECK(m[18] == 31u - (uint32_t)__builtin_clz(a));
    CHECK(m[19] == (~a ^ b));
    CHECK((int32_t)m[20] == -1);
    uint32_t sel = 0x0C08, prmt = 0;
    uint8_t bytes[8];
    std::memcpy(bytes, &a, 4);
    uint32_t one = 1;
    std::memcpy(bytes + 4, &one, 4);
    for (int i = 0; i < 4; i++) {
        uint32_t s = (sel >> (i * 4)) & 0xF;
        uint32_t byte = bytes[s & 7];
        if (s & 8) byte = (byte & 0x80) ? 0xFF : 0;
        prmt |= byte << (i * 8);
    }
    CHECK(m[21] == prmt);
    CHECK(m[22] == 1);
    CHECK(m[23] == 1);
    CHECK(m[24] == b);
    CHECK(m[25] == 4);
}

// 64-bit compares: ISUB.CC of the low words, then ISETP.X / ISET.X of the high ones, all conditions, both signs
static void TestExtendedCompare() {
    using namespace enc;
    Program p;
    for (int i = 0; i < 4; i++) p.Add(MovC(i, 0, i * 4));  // a = {r1:r0}, b = {r3:r2}
    int n = 0;
    for (int sgn = 0; sgn < 2; sgn++) {
        for (int cond = 0; cond < 8; cond++) {
            p.Add(IaddNegB(RZ, 0, 2) | Field(47, 1, 1));
            p.Add(Isetp(1, 1, 3, cond, sgn != 0) | Field(43, 1, 1));
            p.Add(Mov32I(5, 1));
            p.Add(Sel(4, 5, RZ, 1, false));
            p.Add(St(4, RZ, n++ * 4));
            p.Add(Base(0x5b500000) | Field(0, 8, 4) | Field(8, 8, 1) | Field(20, 8, 3) | Field(39, 3, PT) |  // ISET.X
                  Field(43, 1, 1) | Field(48, 1, sgn) | Field(49, 3, cond));
            p.Add(St(4, RZ, n++ * 4));
        }
    }
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.warnings.empty());
    const uint32_t words[] = {0, 1, 0x7FFFFFFFu, 0x80000000u, 0xFFFFFFFFu};
    std::vector<uint64_t> values;
    for (uint32_t hi : words)
        for (uint32_t lo : words) values.push_back((uint64_t)hi << 32 | lo);
    int wrong = 0;
    for (uint64_t a : values) {
        for (uint64_t b : values) {
            std::vector<uint32_t> m = RunCompute(t, {(uint32_t)a, (uint32_t)(a >> 32), (uint32_t)b, (uint32_t)(b >> 32)}, 32);
            for (int k = 0; k < 16; k++) {
                const bool lt = k < 8 ? a < b : (int64_t)a < (int64_t)b, eq = a == b;
                const bool want[8] = {false, lt, eq, lt || eq, !lt && !eq, !eq, !lt, true};
                if (m[k * 2] != (want[k & 7] ? 1u : 0u) || m[k * 2 + 1] != (want[k & 7] ? 0xFFFFFFFFu : 0u)) {
                    if (wrong++ < 5)
                        std::printf("  %llx cond %d %s %llx: %X %X\n", (unsigned long long)a, k & 7, k < 8 ? "unsigned" : "signed",
                                    (unsigned long long)b, m[k * 2], m[k * 2 + 1]);
                }
            }
        }
    }
    CHECK(wrong == 0);
}

static void TestControlFlow() {
    using namespace enc;
    // sum = 0; i = 0; loop { if (i == 10) break; if (i odd) sum += i else sum += 100; i++ }
    Program p;
    p.Add(Mov32I(0, 0));                   // 0 sum
    p.Add(Mov32I(1, 0));                   // 1 i
    size_t pbk = p.Add(0);                 // 2 PBK -> after loop
    size_t loop = p.Add(IsetpI(0, 1, 10, 2, false));  // 3 P0 = i == 10
    size_t brk = p.Add(Pred(Brk(), 0, false));        // 4 @P0 BRK
    p.Add(BfeI(2, 1, 0x0100, false));      // 5 R2 = i & 1
    p.Add(IsetpI(1, 2, 0, 5, false));      // 6 P1 = odd
    size_t ssy = p.Add(0);                 // 7 SSY -> join
    size_t braOdd = p.Add(0);              // 8 @P1 BRA odd
    p.Add(IaddI(0, 0, 100));               // 9 even: sum += 100
    p.Add(Sync());                         // 10
    size_t odd = p.Add(Iadd(0, 0, 1, false, false));  // 11 odd: sum += i
    p.Add(Sync());                         // 12
    size_t join = p.Add(IaddI(1, 1, 1));   // 13 i++
    size_t back = p.Add(0);                // 14 BRA loop
    size_t after = p.Add(St(0, RZ, 0));    // 15
    p.Add(St(1, RZ, 4));
    p.Add(Exit());
    p.ins[pbk] = Pbk(p.Rel(pbk, after));
    p.ins[ssy] = Ssy(p.Rel(ssy, join));
    p.ins[braOdd] = Pred(Bra(p.Rel(braOdd, odd)), 1, false);
    p.ins[back] = Bra(p.Rel(back, loop));
    (void)brk;
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {}, 4);
    CHECK(m[0] == 1 + 3 + 5 + 7 + 9 + 5 * 100);
    CHECK(m[1] == 10);
}

// BRX through a jump table: the register holds the code offset of the target (offset = -(pc + 8)), the
// target is reached only through the register (no direct branch leads there)
// Structured control flow (if / else from SSY + predicated BRA + SYNC, a PBK / BRK loop with a back edge) must give
// what the switch (pc) loop gives, and both what the CPU computes
static void TestStructuredFlow() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    for (int k = 0; k < 6; k++) {
        p.Add(IsetpI(0, 0, k, 4, true));  // p0 = r0 > k
        size_t ssy = p.Add(0), bra = p.Add(0);
        p.Add(IaddI(2, 2, (k + 1) * 3));
        p.Add(Sync());
        size_t els = p.Add(IaddI(2, 2, -(k + 1)));
        p.Add(Sync());
        size_t join = p.Add(IaddI(4, 2, 0));
        p.ins[ssy] = Ssy(p.Rel(ssy, join));
        p.ins[bra] = Pred(Bra(p.Rel(bra, els)), 0, true);
    }
    p.Add(IaddI(3, 0, 0));
    size_t pbk = p.Add(0);
    size_t loop = p.Add(IsetpI(1, 3, 0, 3, true));  // p1 = r3 <= 0
    p.Add(Pred(Brk(), 1, false));
    p.Add(IaddI(2, 2, 5));
    p.Add(IaddI(3, 3, -1));
    size_t back = p.Add(0);
    p.ins[back] = Bra(p.Rel(back, loop));
    size_t end = p.Add(St(2, RZ, 0));
    p.ins[pbk] = Pbk(p.Rel(pbk, end));
    p.Add(Exit());
    std::vector<uint8_t> bin = p.Build();
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        bool sw = t.glsl.find("switch (pc)") != std::string::npos;
        CHECK(sw == (mode == 0));
        for (int32_t v : {-1, 0, 3, 7}) {
            int32_t want = 0;
            for (int k = 0; k < 6; k++) want += v > k ? (k + 1) * 3 : -(k + 1);
            want += 5 * std::max(v, 0);
            std::vector<uint32_t> m = RunCompute(t, {(uint32_t)v}, 1);
            if ((int32_t)m[0] != want) std::printf("  structured flow mode %d input %d: %d, want %d\n", mode, v, (int32_t)m[0], want);
            CHECK((int32_t)m[0] == want);
        }
    }
    std::printf("  structured flow: if/else + loop agree with the switch loop\n");
    if (std::getenv("MP4_SHADER_STATS")) {  // run time: 64 x 4096 invocations of the program, each mode
        double ms[2];
        for (int mode = 0; mode < 2; mode++) {
            Options o;
            o.structured = mode == 1;
            o.localSizeX = 64;
            Translation t = Translate(bin.data(), bin.size(), o);
            RunCompute(t, {7}, 1, 1);  // compiled once before timing
            auto t0 = std::chrono::steady_clock::now();
            for (int rep = 0; rep < 5; rep++) RunCompute(t, {7}, 1, 4096);
            ms[mode] = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count() / 5;
        }
        std::printf("  structured flow run time: %.1f -> %.1f ms per dispatch\n", ms[0], ms[1]);
    }
}

// A BRK from an inner loop to the PBK target behind the outer loop: both loops are left (lb flag + break after
// the inner loop); the outer loop's own exit is a BRK to the same target. Checked in both modes against the CPU.
static void TestMultiLevelBreak() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));  // outer count
    p.Add(MovC(1, 0, 4));  // limit
    p.Add(Mov32I(2, 0));
    p.Add(Mov32I(5, 0));   // outer iterations
    size_t pbk = p.Add(0);
    size_t outer = p.Add(Mov32I(3, 3));
    size_t inner = p.Add(Isetp(0, 2, 1, 6, true));  // p0 = r2 >= limit
    p.Add(Pred(Brk(), 0, false));
    p.Add(IaddI(2, 2, 1));
    p.Add(IaddI(3, 3, -1));
    p.Add(IsetpI(1, 3, 0, 4, true));  // p1 = r3 > 0
    size_t back1 = p.Add(0);
    p.ins[back1] = Pred(Bra(p.Rel(back1, inner)), 1, false);
    p.Add(IaddI(5, 5, 1));
    p.Add(IaddI(0, 0, -1));
    p.Add(IsetpI(2, 0, 0, 4, true));  // p2 = r0 > 0
    size_t back2 = p.Add(0);
    p.ins[back2] = Pred(Bra(p.Rel(back2, outer)), 2, false);
    p.Add(Brk());
    size_t end = p.Add(St(2, RZ, 0));
    p.Add(St(5, RZ, 4));
    p.ins[pbk] = Pbk(p.Rel(pbk, end));
    p.Add(Exit());
    std::vector<uint8_t> bin = p.Build();
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        if (mode == 1) CHECK(t.glsl.find("lb") != std::string::npos);
        for (auto [n, limit] : {std::pair{2, 100}, {4, 7}, {3, 2}, {0, 5}, {5, 0}}) {
            int acc = 0, iters = 0, cnt = n;
            for (;;) {  // the program, on the CPU
                bool out = false;
                for (int r3 = 3;;) {
                    if (acc >= limit) { out = true; break; }
                    acc++;
                    if (--r3 <= 0) break;
                }
                if (out) break;
                iters++;
                if (--cnt <= 0) break;
            }
            std::vector<uint32_t> m = RunCompute(t, {(uint32_t)n, (uint32_t)limit}, 2);
            if ((int)m[0] != acc || (int)m[1] != iters)
                std::printf("  multi-level break mode %d (%d, %d): %d %d, want %d %d\n", mode, n, limit, m[0], m[1], acc, iters);
            CHECK((int)m[0] == acc && (int)m[1] == iters);
        }
    }
    std::printf("  multi-level break: both modes agree with the CPU\n");
}

// CAL / RET: two calls of one subroutine (with an early RET) that itself calls a second one; structured mode inlines
// each call, the switch loop keeps the call stack
static void TestCallInline() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    size_t cal1 = p.Add(0);
    p.Add(IaddI(0, 0, 1));
    size_t cal2 = p.Add(0);
    p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t sub = p.Add(IsetpI(0, 0, 3, 6, true));  // p0 = r0 >= 3
    p.Add(Pred(Ret(), 0, false));
    p.Add(IaddI(2, 2, 10));
    size_t cal3 = p.Add(0);
    p.Add(IaddI(2, 2, 1000));
    p.Add(Ret());
    size_t sub2 = p.Add(IaddI(2, 2, 100));
    p.Add(Ret());
    p.ins[cal1] = Cal(p.Rel(cal1, sub));
    p.ins[cal2] = Cal(p.Rel(cal2, sub));
    p.ins[cal3] = Cal(p.Rel(cal3, sub2));
    std::vector<uint8_t> bin = p.Build();
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        for (int x : {0, 1, 2, 3, 7, -5}) {
            int r2 = 0;
            for (int v : {x, x + 1})
                if (v < 3) r2 += 1110;
            std::vector<uint32_t> m = RunCompute(t, {(uint32_t)x}, 1);
            if ((int)m[0] != r2) std::printf("  call inline mode %d (%d): %d, want %d\n", mode, x, m[0], r2);
            CHECK((int)m[0] == r2);
        }
    }
    std::printf("  CAL/RET: both modes agree with the CPU\n");
}

// RET inside an if/else branch and inside a loop of the callee: the inlined copy becomes do { } while (false)
static void TestCallNestedRet() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    size_t cal1 = p.Add(0);
    p.Add(IaddI(0, 0, 1));
    size_t cal2 = p.Add(0);
    p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t sub = p.Add(IsetpI(0, 0, 3, 6, true));  // p0 = r0 >= 3
    size_t bra1 = p.Add(0);
    p.Add(IaddI(2, 2, 10));
    p.Add(IsetpI(1, 0, 1, 2, true));  // p1 = r0 == 1
    p.Add(Pred(Ret(), 1, false));
    p.Add(IaddI(2, 2, 1000));
    size_t bra2 = p.Add(0);
    size_t l1 = p.Add(IaddI(2, 2, 7));
    size_t l2 = p.Add(Mov32I(3, 3));
    size_t head = p.Add(IaddI(2, 2, 100));
    p.Add(IaddI(3, 3, -1));
    p.Add(Isetp(2, 3, 0, 2, true));  // p2 = r3 == r0
    p.Add(Pred(Ret(), 2, false));
    p.Add(IsetpI(3, 3, 0, 4, true));  // p3 = r3 > 0
    size_t back = p.Add(0);
    p.Add(IaddI(2, 2, 5));
    p.Add(Ret());
    p.ins[bra1] = Pred(Bra(p.Rel(bra1, l1)), 0, false);
    p.ins[bra2] = Bra(p.Rel(bra2, l2));
    p.ins[back] = Pred(Bra(p.Rel(back, head)), 3, false);
    p.ins[cal1] = Cal(p.Rel(cal1, sub));
    p.ins[cal2] = Cal(p.Rel(cal2, sub));
    std::vector<uint8_t> bin = p.Build();
    auto f = [](int v, int& r2) {
        if (v >= 3) r2 += 7;
        else {
            r2 += 10;
            if (v == 1) return;
            r2 += 1000;
        }
        for (int r3 = 3;;) {
            r2 += 100;
            if (--r3 == v) return;
            if (r3 <= 0) break;
        }
        r2 += 5;
    };
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        if (mode == 1) CHECK(t.glsl.find("while (false)") != std::string::npos);
        for (int x : {-3, 0, 1, 2, 3, 5}) {
            int r2 = 0;
            f(x, r2);
            f(x + 1, r2);
            std::vector<uint32_t> m = RunCompute(t, {(uint32_t)x}, 1);
            if ((int)m[0] != r2) std::printf("  nested RET mode %d (%d): %d, want %d\n", mode, x, m[0], r2);
            CHECK((int)m[0] == r2);
        }
    }
    std::printf("  RET in nested if / loop: both modes agree with the CPU\n");
}

// BRX through a jump table (IMNMX bound, SHL, LDC, BRX as the game's compiler emits it): with the table in
// Options::constants the structured flow turns it into an if chain; without it the switch (pc) loop stays
static void TestBrxTable() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    p.Add(ImnmxI(0, 0, 3, false, false));  // r0 = min(r0, 3), unsigned
    p.Add(ShlI(1, 0, 2));
    p.Add(Ldc(1, 1, 0, 0x10));
    size_t brx = p.Add(0);
    size_t c0 = p.Add(IaddI(2, 2, 1));
    size_t b0 = p.Add(0);
    size_t c1 = p.Add(IaddI(2, 2, 10));
    size_t b1 = p.Add(0);
    size_t c2 = p.Add(Mov32I(2, 777));
    p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t c3 = p.Add(IaddI(2, 2, 1000));
    size_t merge = p.Add(IaddI(2, 2, 5));
    p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t end = p.Add(0);
    p.ins[brx] = Brx(1, -(int32_t)(p.Pc(brx) + 8));
    p.ins[b0] = Bra(p.Rel(b0, merge));
    p.ins[b1] = Bra(p.Rel(b1, merge));
    p.ins[end] = Bra(p.Rel(end, end));
    std::vector<uint8_t> bin = p.Build();
    const size_t table[4] = {c2, c0, c3, c1};  // index -> case
    std::vector<uint32_t> cb = {0, 0, 0, 0, p.Pc(c2), p.Pc(c0), p.Pc(c3), p.Pc(c1)};
    for (int mode = 0; mode < 3; mode++) {
        Options o;
        o.structured = mode >= 1;
        if (mode == 2) {
            o.constantsBank = 0;
            o.constants.resize(cb.size() * 4);
            std::memcpy(o.constants.data(), cb.data(), o.constants.size());
        }
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 2 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode < 2));
        if (mode == 1) CHECK(t.glsl.find("kept: 0x") != std::string::npos && t.glsl.find("BRX: table") != std::string::npos);
        for (uint32_t x : {0u, 1u, 2u, 3u, 4u, 0x80000000u}) {
            size_t c = table[std::min(x, 3u)];
            int want = c == c0 ? 6 : c == c1 ? 15 : c == c2 ? 777 : 1005;
            cb[0] = x;
            std::vector<uint32_t> m = RunCompute(t, cb, 1);
            if ((int)m[0] != want) std::printf("  BRX table mode %d (%u): %d, want %d\n", mode, x, m[0], want);
            CHECK((int)m[0] == want);
        }
    }
    std::printf("  BRX jump table: switch loop, structured and the CPU agree\n");
}

// BRX in a loop: case A falls into case B (which goes to the merge point), case C continues the loop, case D
// breaks out of it; the structured flow emits a GLSL switch with fallthrough and a flag for the break
static void TestBrxFallthrough() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    p.Add(Mov32I(6, 3));
    size_t head = p.Add(ImnmxI(3, 0, 3, false, false));
    p.Add(ShlI(1, 3, 2));
    p.Add(Ldc(1, 1, 0, 0x10));
    size_t brx = p.Add(0);
    size_t ca = p.Add(IaddI(2, 2, 1));
    size_t cb = p.Add(IaddI(2, 2, 10));
    size_t bm = p.Add(0);
    size_t cc = p.Add(IaddI(2, 2, 100));
    p.Add(IaddI(0, 0, -1));
    size_t bh = p.Add(0);
    size_t cd = p.Add(IaddI(2, 2, 1000));
    size_t bx = p.Add(0);
    size_t merge = p.Add(IaddI(6, 6, -1));
    p.Add(IsetpI(0, 6, 0, 4, true));
    size_t back = p.Add(0);
    size_t out = p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t end = p.Add(0);
    p.ins[brx] = Brx(1, -(int32_t)(p.Pc(brx) + 8));
    p.ins[bm] = Bra(p.Rel(bm, merge));
    p.ins[bh] = Bra(p.Rel(bh, head));
    p.ins[bx] = Bra(p.Rel(bx, out));
    p.ins[back] = Pred(Bra(p.Rel(back, head)), 0, false);
    p.ins[end] = Bra(p.Rel(end, end));
    std::vector<uint8_t> bin = p.Build();
    const char table[4] = {'C', 'A', 'D', 'B'};
    std::vector<uint32_t> cb0 = {0, 0, 0, 0, p.Pc(cc), p.Pc(ca), p.Pc(cd), p.Pc(cb)};
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        o.constantsBank = 0;
        o.constants.resize(cb0.size() * 4);
        std::memcpy(o.constants.data(), cb0.data(), o.constants.size());
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        for (uint32_t x : {0u, 1u, 2u, 3u, 7u}) {
            uint32_t r0 = x;
            int r2 = 0;
            for (int r6 = 3;;) {  // the program, on the CPU
                char c = table[std::min(r0, 3u)];
                if (c == 'C') { r2 += 100; r0--; continue; }
                if (c == 'D') { r2 += 1000; break; }
                if (c == 'A') r2 += 1;
                r2 += 10;
                if (--r6 <= 0) break;
            }
            cb0[0] = x;
            std::vector<uint32_t> m = RunCompute(t, cb0, 1);
            if ((int)m[0] != r2) std::printf("  BRX fallthrough mode %d (%u): %d, want %d\n", mode, x, m[0], r2);
            CHECK((int)m[0] == r2);
        }
    }
    std::printf("  BRX fallthrough / continue / break: both modes agree with the CPU\n");
}

// the game's shape: inside SSY, the cases jump to the SYNC, the last one runs into it, and a table entry points at
// the SYNC itself (an empty case)
static void TestBrxSyncMerge() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    size_t ssy = p.Add(0);
    p.Add(ImnmxI(3, 0, 3, false, false));
    p.Add(ShlI(1, 3, 2));
    p.Add(Ldc(1, 1, 0, 0x10));
    size_t brx = p.Add(0);
    size_t ca = p.Add(IaddI(2, 2, 1));
    size_t ba = p.Add(0);
    size_t cb = p.Add(IaddI(2, 2, 10));
    size_t sync = p.Add(Sync());
    size_t after = p.Add(IaddI(2, 2, 100));
    p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t end = p.Add(0);
    p.ins[ssy] = Ssy(p.Rel(ssy, after));
    p.ins[brx] = Brx(1, -(int32_t)(p.Pc(brx) + 8));
    p.ins[ba] = Bra(p.Rel(ba, sync));
    p.ins[end] = Bra(p.Rel(end, end));
    std::vector<uint8_t> bin = p.Build();
    const int add[4] = {1, 10, 0, 1};  // index -> case A, B, the SYNC, A
    std::vector<uint32_t> cb0 = {0, 0, 0, 0, p.Pc(ca), p.Pc(cb), p.Pc(sync), p.Pc(ca)};
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        o.constantsBank = 0;
        o.constants.resize(cb0.size() * 4);
        std::memcpy(o.constants.data(), cb0.data(), o.constants.size());
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        for (uint32_t x : {0u, 1u, 2u, 3u, 9u}) {
            int want = add[std::min(x, 3u)] + 100;
            cb0[0] = x;
            std::vector<uint32_t> m = RunCompute(t, cb0, 1);
            if ((int)m[0] != want) std::printf("  BRX SYNC merge mode %d (%u): %d, want %d\n", mode, x, m[0], want);
            CHECK((int)m[0] == want);
        }
    }
    std::printf("  BRX merging at a SYNC, empty case: both modes agree with the CPU\n");
}

// shared tails: case A jumps into the middle of case B (forward), case C into the middle of case A (backward),
// case D runs into the merge; the structured flow adds entries and a dispatch loop around the switch
static void TestBrxSharedTail() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    p.Add(ImnmxI(3, 0, 3, false, false));
    p.Add(ShlI(1, 3, 2));
    p.Add(Ldc(1, 1, 0, 0x10));
    size_t brx = p.Add(0);
    size_t ca = p.Add(IaddI(2, 2, 1));
    size_t atail = p.Add(IaddI(2, 2, 2));
    size_t ja = p.Add(0);                    // A -> B's tail
    size_t cb = p.Add(IaddI(2, 2, 10));
    size_t btail = p.Add(IaddI(2, 2, 20));
    size_t bm = p.Add(0);                    // B -> merge
    size_t cc = p.Add(IaddI(2, 2, 100));
    size_t jc = p.Add(0);                    // C -> A's tail
    size_t cd = p.Add(IaddI(2, 2, 1000));
    size_t merge = p.Add(IaddI(2, 2, 5));
    p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t end = p.Add(0);
    p.ins[brx] = Brx(1, -(int32_t)(p.Pc(brx) + 8));
    p.ins[ja] = Bra(p.Rel(ja, btail));
    p.ins[bm] = Bra(p.Rel(bm, merge));
    p.ins[jc] = Bra(p.Rel(jc, atail));
    p.ins[end] = Bra(p.Rel(end, end));
    std::vector<uint8_t> bin = p.Build();
    // A: 1 + 2 + 20, B: 10 + 20, C: 100 + 2 + 20, D: 1000; all + 5
    const int want[4] = {28, 1005, 127, 35};  // index -> A, D, C, B
    std::vector<uint32_t> cb0 = {0, 0, 0, 0, p.Pc(ca), p.Pc(cd), p.Pc(cc), p.Pc(cb)};
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        o.constantsBank = 0;
        o.constants.resize(cb0.size() * 4);
        std::memcpy(o.constants.data(), cb0.data(), o.constants.size());
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        size_t kept = t.glsl.find("// switch (pc) kept: ");
        if (mode == 1 && kept != std::string::npos) std::printf("  %s\n", t.glsl.substr(kept, t.glsl.find('\n', kept) - kept).c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        for (uint32_t x : {0u, 1u, 2u, 3u, 6u}) {
            cb0[0] = x;
            std::vector<uint32_t> m = RunCompute(t, cb0, 1);
            int w = want[std::min(x, 3u)];
            if ((int)m[0] != w) std::printf("  BRX shared tail mode %d (%u): %d, want %d\n", mode, x, m[0], w);
            CHECK((int)m[0] == w);
        }
    }
    std::printf("  BRX shared tails: both modes agree with the CPU\n");
}

// a BRX switch with a shared tail (so in a dispatch loop) inside a loop: case C continues the loop (lc flag through
// the dispatch loop), case D breaks out of it, A jumps into B's tail
static void TestBrxDispatchContinue() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    p.Add(Mov32I(6, 3));
    size_t head = p.Add(ImnmxI(3, 0, 3, false, false));
    p.Add(ShlI(1, 3, 2));
    p.Add(Ldc(1, 1, 0, 0x10));
    size_t brx = p.Add(0);
    size_t ca = p.Add(IaddI(2, 2, 1));
    size_t ja = p.Add(0);
    size_t cb = p.Add(IaddI(2, 2, 10));
    size_t btail = p.Add(IaddI(2, 2, 20));
    size_t bm = p.Add(0);
    size_t cc = p.Add(IaddI(2, 2, 100));
    p.Add(IaddI(0, 0, -1));
    size_t bh = p.Add(0);
    size_t cd = p.Add(IaddI(2, 2, 1000));
    size_t bx = p.Add(0);
    size_t merge = p.Add(IaddI(6, 6, -1));
    p.Add(IsetpI(0, 6, 0, 4, true));
    size_t back = p.Add(0);
    size_t out = p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t end = p.Add(0);
    p.ins[brx] = Brx(1, -(int32_t)(p.Pc(brx) + 8));
    p.ins[ja] = Bra(p.Rel(ja, btail));
    p.ins[bm] = Bra(p.Rel(bm, merge));
    p.ins[bh] = Bra(p.Rel(bh, head));
    p.ins[bx] = Bra(p.Rel(bx, out));
    p.ins[back] = Pred(Bra(p.Rel(back, head)), 0, false);
    p.ins[end] = Bra(p.Rel(end, end));
    std::vector<uint8_t> bin = p.Build();
    const char table[4] = {'C', 'A', 'D', 'B'};
    std::vector<uint32_t> cb0 = {0, 0, 0, 0, p.Pc(cc), p.Pc(ca), p.Pc(cd), p.Pc(cb)};
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        o.constantsBank = 0;
        o.constants.resize(cb0.size() * 4);
        std::memcpy(o.constants.data(), cb0.data(), o.constants.size());
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        size_t kept = t.glsl.find("// switch (pc) kept: ");
        if (mode == 1 && kept != std::string::npos) std::printf("  %s\n", t.glsl.substr(kept, t.glsl.find('\n', kept) - kept).c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        if (mode == 1) CHECK(t.glsl.find("lc") != std::string::npos);
        for (uint32_t x : {0u, 1u, 2u, 3u, 7u}) {
            uint32_t r0 = x;
            int r2 = 0;
            for (int r6 = 3;;) {  // the program, on the CPU
                char c = table[std::min(r0, 3u)];
                if (c == 'C') { r2 += 100; r0--; continue; }
                if (c == 'D') { r2 += 1000; break; }
                r2 += c == 'A' ? 1 + 20 : 10 + 20;
                if (--r6 <= 0) break;
            }
            cb0[0] = x;
            std::vector<uint32_t> m = RunCompute(t, cb0, 1);
            if ((int)m[0] != r2) std::printf("  BRX dispatch continue mode %d (%u): %d, want %d\n", mode, x, m[0], r2);
            CHECK((int)m[0] == r2);
        }
    }
    std::printf("  BRX dispatch switch in a loop (continue / break): both modes agree with the CPU\n");
}

// a tail jump from a loop inside a case: case A counts r4 down and at r4 == 1 leaves its loop for B's tail (lt flag
// out of the loop, then the dispatch loop goes round); the path to the merge after the loop stays unused
static void TestBrxTailFromLoop() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));
    p.Add(Mov32I(2, 0));
    p.Add(ImnmxI(3, 0, 1, false, false));
    p.Add(ShlI(1, 3, 2));
    p.Add(Ldc(1, 1, 0, 0x10));
    size_t brx = p.Add(0);
    size_t ca = p.Add(Mov32I(4, 3));
    size_t loop = p.Add(IaddI(2, 2, 1));
    p.Add(IaddI(4, 4, -1));
    p.Add(IsetpI(0, 4, 1, 2, true));  // p0 = r4 == 1
    size_t jt = p.Add(0);             // @p0 BRA B's tail
    p.Add(IsetpI(3, 4, 0, 4, true));  // p3 = r4 > 0
    size_t back = p.Add(0);
    size_t am = p.Add(0);             // BRA merge
    size_t cb = p.Add(IaddI(2, 2, 10));
    size_t btail = p.Add(IaddI(2, 2, 100));
    size_t merge = p.Add(IaddI(2, 2, 1000));
    p.Add(St(2, RZ, 0));
    p.Add(Exit());
    size_t end = p.Add(0);
    p.ins[brx] = Brx(1, -(int32_t)(p.Pc(brx) + 8));
    p.ins[jt] = Pred(Bra(p.Rel(jt, btail)), 0, false);
    p.ins[back] = Pred(Bra(p.Rel(back, loop)), 3, false);
    p.ins[am] = Bra(p.Rel(am, merge));
    p.ins[end] = Bra(p.Rel(end, end));
    std::vector<uint8_t> bin = p.Build();
    std::vector<uint32_t> cb0 = {0, 0, 0, 0, p.Pc(ca), p.Pc(cb)};
    for (int mode = 0; mode < 2; mode++) {
        Options o;
        o.structured = mode == 1;
        o.constantsBank = 0;
        o.constants.resize(cb0.size() * 4);
        std::memcpy(o.constants.data(), cb0.data(), o.constants.size());
        Translation t = Translate(bin.data(), bin.size(), o);
        CHECK(t.ok);
        if (mode == 1 && std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        size_t kept = t.glsl.find("// switch (pc) kept: ");
        if (mode == 1 && kept != std::string::npos) std::printf("  %s\n", t.glsl.substr(kept, t.glsl.find('\n', kept) - kept).c_str());
        CHECK((t.glsl.find("switch (pc)") != std::string::npos) == (mode == 0));
        if (mode == 1) CHECK(t.glsl.find("lt") != std::string::npos);
        for (uint32_t x : {0u, 1u, 5u}) {
            // x 0: A loops twice (r4 3 -> 2 -> 1), then B's tail; x 1+: case B
            int want = x == 0 ? 2 + 100 + 1000 : 10 + 100 + 1000;
            cb0[0] = x;
            std::vector<uint32_t> m = RunCompute(t, cb0, 1);
            if ((int)m[0] != want) std::printf("  BRX tail from loop mode %d (%u): %d, want %d\n", mode, x, m[0], want);
            CHECK((int)m[0] == want);
        }
    }
    std::printf("  BRX tail jump out of a loop in a case: both modes agree with the CPU\n");
}

static void TestIndirectBranch() {
    using namespace enc;
    Program p;
    size_t mov = p.Add(0);                 // R1 = target
    size_t brx = p.Add(0);                 // BRX R1
    p.Add(Mov32I(0, 111));
    p.Add(St(0, RZ, 0));
    p.Add(Exit());
    size_t target = p.Add(Mov32I(0, 222));
    p.Add(St(0, RZ, 0));
    p.Add(Exit());
    size_t end = p.Add(0);
    p.ins[mov] = Mov32I(1, p.Pc(target));
    p.ins[brx] = Brx(1, -(int32_t)(p.Pc(brx) + 8));
    p.ins[end] = Bra(p.Rel(end, end));     // the branch to itself that ends a program
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {}, 4);
    CHECK(m[0] == 222);
    CHECK(t.warnings.empty());
}

// JMX: absolute target Ra + imm32; first to an instruction, then (second invocation path) to a control word
static void TestIndirectJump() {
    using namespace enc;
    for (int onControl = 0; onControl < 2; onControl++) {
        Program p;
        size_t mov = p.Add(0);             // R1 = target - 0x20
        size_t jmx = p.Add(0);             // JMX R1, 0x20
        p.Add(Mov32I(0, 111));
        p.Add(St(0, RZ, 0));
        p.Add(Exit());
        p.Add(Exit());
        size_t target = p.Add(Mov32I(0, 222));  // index 6: first slot of a bundle
        p.Add(St(0, RZ, 0));
        p.Add(Exit());
        size_t end = p.Add(0);
        uint32_t dest = p.Pc(target) - (onControl ? 8u : 0u);
        p.ins[mov] = Mov32I(1, dest - 0x20);
        p.ins[jmx] = Jmx(1, 0x20);
        p.ins[end] = Bra(p.Rel(end, end));
        Translation t = Tr(p.Build());
        std::vector<uint32_t> m = RunCompute(t, {}, 4);
        std::printf("jmx%s: %u\n", onControl ? " (control word)" : "", m[0]);
        CHECK(m[0] == 222);
        CHECK(t.warnings.empty());
    }
}

// A branch to a bundle start (the control word) continues at the bundle's first instruction
static void TestBranchToControlWord() {
    using namespace enc;
    Program p;
    size_t bra = p.Add(0);
    p.Add(Mov32I(0, 111));
    p.Add(St(0, RZ, 0));
    p.Add(Exit());
    p.Add(Exit());
    p.Add(Exit());
    size_t target = p.Add(Mov32I(0, 222));  // index 6: first slot of a bundle
    p.Add(St(0, RZ, 0));
    p.Add(Exit());
    p.ins[bra] = Bra((int32_t)(p.Pc(target) - 8) - (int32_t)(p.Pc(bra) + 8));
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {}, 4);
    CHECK(m[0] == 222);
}

static void TestSharedAndInvocations() {
    using namespace enc;
    // each of 4 invocations writes tid*10 to shared[tid]; then invocation reads shared[3 - tid]
    Program p;
    p.Add(S2r(0, 0x21));                 // tid.x
    p.Add(Mov32I(1, 10));
    p.Add(Xmad(2, 0, 1, RZ, false, false, false, false, 0));  // tid * 10 (16-bit operands)
    p.Add(ShlI(3, 0, 2));                // tid * 4
    p.Add(Sts(2, 3, 0));
    p.Add(Base(0xf0a80000));             // BAR.SYNC 0
    p.Add(Mov32I(4, 12));
    p.Add(IaddNegB(5, 4, 3));            // (3 - tid) * 4
    p.Add(Lds(6, 5, 0));
    p.Add(St(6, 3, 0));
    p.Add(Exit());
    Translation t = Tr(p.Build(), 4);
    std::vector<uint32_t> m = RunCompute(t, {}, 4);
    CHECK(m[0] == 30 && m[1] == 20 && m[2] == 10 && m[3] == 0);
}

static void TestAtomics() {
    using namespace enc;
    // four invocations: global ATOM add / signed max / CAS / inc / float add, RED add, shared ATOMS
    Program p;
    p.Add(S2r(0, 0x21));                  // tid
    p.Add(ShlI(3, 0, 2));                 // tid * 4
    p.Add(Mov32I(2, 1));
    p.Add(Atom(1, RZ, 0, 2, 0, 0));       // m[0] += 1, old -> R1
    p.Add(St(1, 3, 16));                  // m[4 + tid] = old
    p.Add(IaddI(4, 0, -2));               // tid - 2
    p.Add(Atom(RZ, RZ, 4, 4, 2, 1));      // m[1] = max signed
    p.Add(Mov32I(5, 0));
    p.Add(IaddI(6, 0, 100));              // compare 0, new 100 + tid
    p.Add(AtomCas(7, RZ, 8, 5));          // m[2]
    p.Add(St(7, 3, 48));                  // m[12 + tid] = old
    p.Add(Red(RZ, 12, 2, 0, 0));          // m[3] += 1
    p.Add(Mov32I(8, 2));
    p.Add(Atom(RZ, RZ, 80, 8, 3, 0));     // m[20]: inc wrapping at 2
    p.Add(Mov32I(9, Bits(1.5f)));
    p.Add(Atom(RZ, RZ, 84, 9, 0, 3));     // m[21] += 1.5f
    p.Add(Sts(RZ, RZ, 0));                // shared[0] = 0
    p.Add(Sts(RZ, RZ, 4));                // shared[1] = 0
    p.Add(Base(0xf0a80000));              // BAR.SYNC
    p.Add(Atoms(10, RZ, 0, 2, 0, 0));     // shared[0] += 1
    p.Add(Mov32I(11, 0));
    p.Add(Mov32I(12, 7));
    p.Add(AtomsCas(RZ, RZ, 4, 11));       // shared[1]: 0 -> 7 once
    p.Add(Base(0xf0a80000));
    p.Add(Lds(13, RZ, 0));
    p.Add(St(13, 3, 32));                 // m[8 + tid] = shared[0] = 4
    p.Add(Lds(14, RZ, 4));
    p.Add(St(14, RZ, 88));                // m[22] = shared[1] = 7
    p.Add(Exit());
    Translation t = Tr(p.Build(), 4);
    CHECK(t.writesGlobalMemory);
    std::vector<uint32_t> init(24, 0);
    init[1] = 0xFFFFFFF0u;  // -16 signed, huge unsigned
    std::vector<uint32_t> m = RunCompute(t, {}, 24, 1, &init);
    std::vector<uint32_t> olds = {m[4], m[5], m[6], m[7]};
    std::sort(olds.begin(), olds.end());
    CHECK(m[0] == 4 && olds == (std::vector<uint32_t>{0, 1, 2, 3}));
    CHECK(m[1] == 1);
    CHECK(m[2] >= 100 && m[2] <= 103);
    int won = 0;
    for (int i = 0; i < 4; i++) {
        won += m[12 + i] == 0;
        CHECK(m[12 + i] == 0 || m[12 + i] == m[2]);
    }
    CHECK(won == 1);
    CHECK(m[3] == 4);
    CHECK(m[20] == 1);  // 0 -> 1 -> 2 -> 0 -> 1
    CHECK(AsF(m[21]) == 6.0f);
    CHECK(m[8] == 4 && m[9] == 4 && m[10] == 4 && m[11] == 4);
    CHECK(m[22] == 7);
    std::printf("atomics: m0 %u max %d cas %u red %u inc %u fadd %g shared %u\n", m[0], (int)m[1], m[2], m[3], m[20],
                AsF(m[21]), m[8]);
}

// 64-bit atomics: eight invocations on the same pairs, every value crossing the low word; RED, shared memory
static void TestAtomics64() {
    using namespace enc;
    const int kU64 = 2, kS64 = 5, kSharedU64 = 2, kSharedS64 = 3;
    Program p;
    p.Add(S2r(0, 0x21));                   // tid
    p.Add(ShlI(1, 0, 3));                  // tid * 8
    p.Add(Mov32I(2, 0x80000001u));         // R2:R3 = 0x1_80000001
    p.Add(Mov32I(3, 1));
    p.Add(Atom(4, RZ, 0, 2, 0, kU64));     // m[0..1] += R2:R3
    p.Add(St(4, 1, 0x80));                 // olds at m[32 + 2 * tid]
    p.Add(St(5, 1, 0x84));
    p.Add(Red(RZ, 8, 2, 0, kU64));         // m[2..3] += without a result
    p.Add(IaddI(6, 0, -4));                // R6:R7 = tid | (tid - 4) << 32
    p.Add(Mov(7, 6));
    p.Add(Mov(6, 0));
    p.Add(Atom(RZ, RZ, 16, 6, 1, kS64));   // m[4..5] = signed min: 0 | -4 << 32
    p.Add(Atom(RZ, RZ, 24, 6, 2, kS64));   // m[6..7] = signed max: 7 | 3 << 32
    p.Add(Atom(RZ, RZ, 32, 6, 1, kU64));   // m[8..9] = unsigned min: 4 | 0 << 32
    p.Add(Atom(RZ, RZ, 40, 6, 2, kU64));   // m[10..11] = unsigned max: 3 | -1 << 32
    p.Add(Mov32I(8, 0));                   // CAS: compare 0x5_00000000, new (tid + 100) | tid << 32
    p.Add(Mov32I(9, 5));
    p.Add(IaddI(10, 0, 100));
    p.Add(Mov(11, 0));
    p.Add(AtomCas(12, RZ, 48, 8) | Field(49, 1, 1));  // m[12..13]
    p.Add(St(12, 1, 0xC0));                // olds at m[48 + 2 * tid]
    p.Add(St(13, 1, 0xC4));
    p.Add(Atom(RZ, RZ, 56, 2, 5, kU64));   // m[14..15] &=
    p.Add(Atom(RZ, RZ, 64, 2, 6, kU64));   // m[16..17] |=
    p.Add(Atom(RZ, RZ, 72, 2, 7, kU64));   // m[18..19] ^= (8 times: unchanged)
    p.Add(Atom(14, RZ, 80, 2, 8, kU64));   // m[20..21] exchanged
    p.Add(Sts(RZ, RZ, 0));                 // shared pairs 0 and 8 = 0
    p.Add(Sts(RZ, RZ, 4));
    p.Add(Sts(RZ, RZ, 8));
    p.Add(Sts(RZ, RZ, 12));
    p.Add(Base(0xf0a80000));               // BAR.SYNC
    p.Add(Atoms(RZ, RZ, 0, 2, 0, kSharedU64));
    p.Add(Atoms(RZ, RZ, 0, 2, 2, kSharedS64));  // the sum only grows: no change
    p.Add(Mov32I(8, 0));
    p.Add(Mov32I(9, 0));
    p.Add(AtomsCas(RZ, RZ, 8, 8) | Field(52, 1, 1));  // 0 -> new, once
    p.Add(Base(0xf0a80000));
    for (int k = 0; k < 4; k++) {
        p.Add(Lds(16, RZ, 4 * k));
        p.Add(St(16, RZ, 88 + 4 * k));     // m[22 + k]
    }
    p.Add(Exit());
    Translation t = Tr(p.Build(), 8);
    CHECK(t.warnings.empty());
    std::vector<uint32_t> init(64, 0);
    init[3] = 7;
    init[8] = init[9] = 0xFFFFFFFFu;
    init[13] = 5;
    init[14] = init[15] = 0xFFFFFFFFu;
    init[16] = 6;
    init[18] = 0x1234;
    init[19] = 0x5678;
    std::vector<uint32_t> m = RunCompute(t, {}, 64, 1, &init);
    auto at = [&](int i) { return m[i] | (uint64_t)m[i + 1] << 32; };
    const uint64_t step = 0x180000001ull;
    std::vector<uint64_t> olds;
    for (int i = 0; i < 8; i++) olds.push_back(at(32 + 2 * i));
    std::sort(olds.begin(), olds.end());
    std::printf("64-bit atomics: add %llX red %llX, shared %llX\n", (unsigned long long)at(0), (unsigned long long)at(2),
                (unsigned long long)at(22));
    CHECK(at(0) == 8 * step && at(2) == 8 * step + (7ull << 32));
    for (int i = 0; i < 8; i++) CHECK(olds[(size_t)i] == (uint64_t)i * step);
    CHECK(m[4] == 0 && m[5] == 0xFFFFFFFCu);
    CHECK(m[6] == 7 && m[7] == 3);
    CHECK(m[8] == 4 && m[9] == 0);
    CHECK(m[10] == 3 && m[11] == 0xFFFFFFFFu);
    int won = 0;
    for (int i = 0; i < 8; i++) {
        bool first = at(48 + 2 * i) == 5ull << 32;
        won += first;
        CHECK(first || at(48 + 2 * i) == at(12));
    }
    CHECK(won == 1 && m[12] == m[13] + 100 && m[13] < 8);
    CHECK(at(14) == step && at(16) == (step | 6) && m[18] == 0x1234 && m[19] == 0x5678 && at(20) == step);
    CHECK(at(22) == 8 * step);
    CHECK(m[24] == m[25] + 100 && m[25] < 8);
}

// F2I with a 64-bit result or an F64 source: limits, NaN, negative values, more than 24 significant bits
static void TestF2i64() {
    using namespace enc;
    const struct {
        double v;
        uint64_t s64, u64;
        uint32_t s32, u32;
    } cases[] = {{0.0, 0, 0, 0, 0},
                 {-1.5, (uint64_t)-1, 0, (uint32_t)-1, 0},
                 {16777217.0, 16777217, 16777217, 16777217, 16777217},
                 {-123456789.0, (uint64_t)-123456789ll, 0, (uint32_t)-123456789, 0},
                 {4294967296.0, 1ull << 32, 1ull << 32, 0x7FFFFFFFu, 0xFFFFFFFFu},
                 {-4294967296.0, (uint64_t)-(1ll << 32), 0, 0x80000000u, 0},
                 {1234567890123456.0, 1234567890123456ull, 1234567890123456ull, 0x7FFFFFFFu, 0xFFFFFFFFu},
                 {1e19, 0x7FFFFFFFFFFFFFFFull, 10000000000000000000ull, 0x7FFFFFFFu, 0xFFFFFFFFu},
                 {1e30, 0x7FFFFFFFFFFFFFFFull, ~0ull, 0x7FFFFFFFu, 0xFFFFFFFFu},
                 {-1e30, 1ull << 63, 0, 0x80000000u, 0},
                 {NAN, 1ull << 63, 1ull << 63, 0x80000000u, 0x80000000u}};
    Program p;
    for (int r = 0; r < 3; r++) p.Add(MovC(r, 0, r * 4));  // R0:R1 the double, R2 the float
    p.Add(F2iW(4, 0, 3, 3, true, 3));    // F64 -> S64, truncated
    p.Add(F2iW(6, 0, 3, 3, false, 3));   // F64 -> U64
    p.Add(F2iW(8, 0, 3, 2, true, 3));    // F64 -> S32
    p.Add(F2iW(9, 0, 3, 2, false, 3));   // F64 -> U32
    p.Add(F2iW(10, 2, 2, 3, true, 3));   // F32 -> S64
    p.Add(F2iW(12, 2, 2, 3, false, 3));  // F32 -> U64
    for (int r = 4; r <= 13; r++) p.Add(St(r, RZ, (r - 4) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.warnings.empty());
    for (const auto& c : cases) {
        uint64_t b;
        std::memcpy(&b, &c.v, 8);
        float f = (float)c.v;
        std::vector<uint32_t> m = RunCompute(t, {(uint32_t)b, (uint32_t)(b >> 32), Bits(f)}, 10);
        auto at = [&](int i) { return m[i] | (uint64_t)m[i + 1] << 32; };
        bool nan = std::isnan(c.v), exact = (double)f == c.v;
        bool ok = at(0) == c.s64 && at(2) == c.u64 && m[4] == c.s32 && m[5] == c.u32;
        if (exact || nan) ok = ok && at(6) == c.s64 && at(8) == c.u64;
        if (!ok) {
            std::fprintf(stderr, "F2I of %g: %llX %llX %X %X, from F32 %llX %llX\n", c.v, (unsigned long long)at(0),
                         (unsigned long long)at(2), m[4], m[5], (unsigned long long)at(6), (unsigned long long)at(8));
            gFailures++;
        }
    }
}

static uint32_t Half2(float lo, float hi) {
    auto h = [](float f) -> uint32_t {  // exact for the values used here
        uint32_t b;
        std::memcpy(&b, &f, 4);
        uint32_t sign = (b >> 16) & 0x8000, exp = (b >> 23) & 0xFF, man = b & 0x7FFFFF;
        if (!exp) return sign;
        return sign | ((exp - 127 + 15) << 10) | (man >> 13);
    };
    return h(lo) | (h(hi) << 16);
}
static float HalfF(uint32_t v, bool high) {
    uint32_t h = high ? v >> 16 : v & 0xFFFF;
    uint32_t sign = (h & 0x8000) << 16, exp = (h >> 10) & 0x1F, man = h & 0x3FF;
    uint32_t b = exp ? sign | ((exp - 15 + 127) << 23) | (man << 13) : sign;
    return AsF(b);
}

// Instructions checked against Ryujinx's field layouts: half pairs, LEA / LEA.HI, IMAD, CSET, P2R
static void TestRyujinxForms() {
    using namespace enc;
    Program p;
    p.Add(Mov32I(0, Half2(1.5f, -2.0f)));
    p.Add(Mov32I(1, Half2(0.25f, 4.0f)));
    p.Add(Hadd2(2, 0, 1, 0, 0, false));        // (1.75, 2)
    p.Add(Hmul2(3, 0, 1, 1));                  // 0.375 as f32
    p.Add(Hfma2(4, 0, 1, 0));                  // (1.875, -10)
    p.Add(Hadd2(5, 0, 1, 0, 3, true));         // -(high, high) + b = (2.25, 6)
    p.Add(Hadd2_32i(6, 0, Half2(1.0f, 1.0f))); // (2.5, -1)
    p.Add(Hsetp2(0, 1, 0, 1, 1, false));       // < per half: P0 = false, P1 = true
    p.Add(Mov32I(7, 9));
    p.Add(Pred(Mov32I(7, 7), 1, false));       // P1 -> 7
    p.Add(Hset2(8, 0, 1, 4, false));           // > per half: low true, high false
    p.Add(Hadd2I(9, 0, 0x3C00 >> 6, 0x4000 >> 6));  // + (1, 2) = (2.5, 0)
    p.Add(Mov32I(10, Half2(9.0f, 9.0f)));
    p.Add(Hmul2(10, 0, 1, 3));                 // merge high: (9, -8)
    p.Add(Mov32I(12, 0x10000001));
    p.Add(Mov32I(13, 0xFFFFFFF8));
    p.Add(Mov32I(15, 2));
    p.Add(Mov32I(16, 0x100));
    p.Add(Lea(11, 12, 13, 4, true));           // 0x10 + 0xFFFFFFF8 = 8, carry
    p.Add(LeaHi(14, 12, 16, 15, 4, true));     // ((0x2:0x10000001) << 4).hi = 0x21, + 0x100 + carry
    p.Add(Mov32I(18, 7));
    p.Add(Mov32I(19, 6));
    p.Add(Mov32I(20, 5));
    p.Add(Imad(17, 18, 19, 20, false, false, false));  // 47
    p.Add(Imad(21, 18, 19, 20, false, false, true));   // 37
    p.Add(Mov32I(22, 0xFFFFFFFE));
    p.Add(Mov32I(23, 3));
    p.Add(Imad(24, 22, 23, RZ, true, true, false));    // signed (-2 * 3).hi = -1
    p.Add(Imad(25, 22, 23, RZ, true, false, false));   // unsigned (0xFFFFFFFE * 3).hi = 2
    p.Add(Mov32I(26, 0xFFFFFFFF));
    p.Add(Mov32I(27, 1));
    p.Add(IaddCC(28, 26, 27));                 // 0, carry and zero set
    p.Add(Cset(29, 22, false));                // HS (carry) -> ~0
    p.Add(Cset(30, 17, false));                // LO (no carry) -> 0
    p.Add(Cset(31, 10, true));                 // EQU (zero) -> 1.0
    p.Add(Mov32I(32, 0xFFFFFF00));
    p.Add(Mov32I(33, 3));
    p.Add(P2rR(34, 32, 33));                   // P1:P0 = 10b into the low bits
    const int regs[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 14, 17, 21, 24, 25, 29, 30, 31, 34};
    for (int i = 0; i < (int)(sizeof(regs) / sizeof(regs[0])); i++) p.Add(St(regs[i], RZ, i * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {}, 20);
    auto pair = [&](int i, float lo, float hi) { return HalfF(m[i], false) == lo && HalfF(m[i], true) == hi; };
    CHECK(pair(0, 1.75f, 2.0f));
    CHECK(AsF(m[1]) == 0.375f);
    CHECK(pair(2, 1.875f, -10.0f));
    CHECK(pair(3, 2.25f, 6.0f));
    CHECK(pair(4, 2.5f, -1.0f));
    CHECK(m[5] == 7);
    CHECK(m[6] == 0x0000FFFFu);
    CHECK(pair(7, 2.5f, 0.0f));
    CHECK(pair(8, 9.0f, -8.0f));
    CHECK(m[9] == 8 && m[10] == 0x122);
    CHECK(m[11] == 47 && m[12] == 37 && m[13] == 0xFFFFFFFFu && m[14] == 2);
    CHECK(m[15] == 0xFFFFFFFFu && m[16] == 0 && AsF(m[17]) == 1.0f);
    CHECK(m[18] == 0xFFFFFF02u);
    std::printf("ryujinx forms: hadd2 %08X lea %u/%X imad %u/%u cset %08X/%u p2r %08X\n", m[0], m[9], m[10], m[11],
                m[12], m[15], m[16], m[18]);
}

static GLuint MakeTexture(int w, int h, const std::vector<uint32_t>& rgba) {
    GLuint tex;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, rgba.data());
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    return tex;
}

static void BindTextures(const Translation& t, GLuint tex) {
    for (auto& b : t.textures) {
        glActiveTexture(GL_TEXTURE0 + b.binding);
        glBindTexture(GL_TEXTURE_2D, tex);
    }
    glActiveTexture(GL_TEXTURE0);
}

static void TestTextureCompute() {
    using namespace enc;
    // 2x2 texture: texel (1,0) = 0x80FF4020 (r=0x20,g=0x40,b=0xFF,a=0x80)
    GLuint tex = MakeTexture(2, 2, {0xFF0000FFu, 0x80FF4020u, 0xFF00FF00u, 0xFFFFFFFFu});
    Program p;
    p.Add(Mov32I(0, 1));
    p.Add(Mov32I(1, 0));
    p.Add(Tlds(2, 4, 0, 1, 8, 2, 4));     // TLDS.LZ 2D, RGBA -> R2,R3 + R4,R5
    p.Add(Mov32I(6, Bits(0.25f)));        // u (texel 0)
    p.Add(Mov32I(7, Bits(0.75f)));        // v (row 1)
    p.Add(Mov32I(8, 0));                  // lod 0
    p.Add(TexLL(9, 6, 8, 8, 0x3));        // TEX.LL 2D, RG -> R9, R10
    p.Add(Mov32I(11, Bits(0.75f)));
    p.Add(Texs(12, RZ, 11, 11, 8, 1, 2)); // TEXS 2D: (0.75,0.75) .b -> R12
    for (int r : {2, 3, 4, 5, 9, 10, 12}) p.Add(St(r, RZ, r * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.textures.size() == 1 && t.textures[0].handleIndex == 8);
    BindTextures(t, tex);
    std::vector<uint32_t> m = RunCompute(t, {}, 16);
    auto near = [](float a, float b) { return std::fabs(a - b) < 1.0f / 255.0f; };
    CHECK(near(AsF(m[2]), 0x20 / 255.0f) && near(AsF(m[3]), 0x40 / 255.0f));
    CHECK(near(AsF(m[4]), 1.0f) && near(AsF(m[5]), 0x80 / 255.0f));
    CHECK(near(AsF(m[9]), 0.0f) && near(AsF(m[10]), 1.0f));  // texel (0,1) = 0xFF00FF00: r=0, g=1
    CHECK(near(AsF(m[12]), 1.0f));                           // texel (1,1) white: b = 1
    glDeleteTextures(1, &tex);
}

// F2F with F64 on either side and the directed rounding modes (to F16 and F64 to F32), I2F from 64-bit integers
// and to F64, against the CPU
static float HalfToFloat(uint32_t h) {
    uint32_t e = (h >> 10) & 0x1F, m = h & 0x3FF;
    float v = e == 0 ? std::ldexp((float)m, -24) : e == 31 ? (m ? NAN : INFINITY) : std::ldexp((float)(m | 0x400), (int)e - 25);
    return (h & 0x8000) ? -v : v;
}
static uint32_t HalfRounded(float x, int rm) {  // brute force: the half on the right side of x (rm 1 RM, 2 RP, 3 RZ)
    if (rm == 3) rm = x >= 0 ? 1 : 2;
    uint32_t best = 0;
    bool found = false;
    for (uint32_t h = 0; h < 0x10000; h++) {
        float v = HalfToFloat(h);
        if (std::isnan(v) || (rm == 1 ? v > x : v < x)) continue;
        if (!found || (rm == 1 ? v > HalfToFloat(best) : v < HalfToFloat(best))) best = h, found = true;
    }
    return best;
}
static float FloatRounded(double x, int rm) {
    float f = (float)x;
    if (rm == 3) rm = x >= 0 ? 1 : 2;
    if (rm == 1 && (double)f > x) f = std::nextafter(f, -INFINITY);
    if (rm == 2 && (double)f < x) f = std::nextafter(f, INFINITY);
    return f;
}

static void TestF2fWide() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));                // a: F32
    p.Add(MovC(4, 0, 4));                // b: F64 in R4, R5
    p.Add(MovC(5, 0, 8));
    p.Add(MovC(18, 0, 12));              // c: 64-bit integer in R18, R19
    p.Add(MovC(19, 0, 16));
    p.Add(F2f(2, 0, 2, 3, 0, false));    // F32 -> F64: R2, R3
    for (int rm = 0; rm < 4; rm++) p.Add(F2f(6 + rm, 4, 3, 2, rm, false));  // F64 -> F32 RN RM RP RZ: R6..R9
    p.Add(F2f(10, 4, 3, 3, 1, true));    // F64 floor: R10, R11
    for (int rm = 1; rm < 4; rm++) p.Add(F2f(11 + rm, 0, 2, 1, rm, false));  // F32 -> F16 RM RP RZ: R12..R14
    p.Add(Mov32I(15, (uint32_t)-7));
    p.Add(I2fW(16, 15, 2, 3, true));     // S32 -> F64: R16, R17
    p.Add(I2fW(20, 18, 3, 2, true));     // S64 -> F32
    p.Add(I2fW(22, 18, 3, 3, false));    // U64 -> F64: R22, R23
    const int out[] = {2, 3, 6, 7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 20, 22, 23};
    for (int k = 0; k < 16; k++) p.Add(St(out[k], RZ, 4 * k));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.ok);
    if (std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
    for (const std::string& w : t.warnings) CHECK(w.find("not supported") == std::string::npos);
    struct Case { float a; double b; uint64_t c; };
    const Case cases[] = {{1.0f + 0x1p-11f + 0x1p-13f, 1.0 / 3.0, (uint64_t)-5},
                          {-(1.0f + 0x1p-11f + 0x1p-13f), -1e-3, (1ull << 53) + 1},
                          {70000.0f, 1e300, 0x8000000000000000ull},
                          {-1e-6f, -2.5, 123456789012345ull}};
    for (const Case& cs : cases) {
        uint64_t bb;
        std::memcpy(&bb, &cs.b, 8);
        std::vector<uint32_t> m = RunCompute(t, {Bits(cs.a), (uint32_t)bb, (uint32_t)(bb >> 32), (uint32_t)cs.c, (uint32_t)(cs.c >> 32)}, 16);
        auto d = [&](int k) { uint64_t v = m[k] | (uint64_t)m[k + 1] << 32; double r; std::memcpy(&r, &v, 8); return r; };
        CHECK(d(0) == (double)cs.a);
        for (int rm = 0; rm < 4; rm++) {
            if (m[2 + rm] != Bits(FloatRounded(cs.b, rm))) std::printf("  F64->F32 %.17g rm %d: %08X want %08X\n", cs.b, rm, m[2 + rm], Bits(FloatRounded(cs.b, rm)));
            CHECK(m[2 + rm] == Bits(FloatRounded(cs.b, rm)));
        }
        CHECK(d(6) == std::floor(cs.b));
        for (int rm = 1; rm < 4; rm++) CHECK(m[7 + rm] == HalfRounded(cs.a, rm));
        CHECK(d(11) == -7.0);
        CHECK(m[13] == Bits((float)(double)(int64_t)cs.c));
        CHECK(d(14) == (double)cs.c);
    }
}

// TXQ: TEX_HEADER_DIMENSION (width, height, levels) and TEX_HEADER_TEXTURE_TYPE (samples in .z)
static void TestTxqQueries() {
    using namespace enc;
    std::vector<uint32_t> texels(8 * 4, 0xFF000000u);
    GLuint tex = MakeTexture(8, 4, texels);
    Program p;
    p.Add(Txq(0, RZ, 8, 1, 0xB));  // x, y, w -> R0, R1, R2
    p.Add(Txq(3, RZ, 8, 2, 0x4));  // z -> R3
    for (int r = 0; r < 4; r++) p.Add(St(r, RZ, 4 * r));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.ok);
    for (const std::string& w : t.warnings) CHECK(w.find("not supported") == std::string::npos);
    BindTextures(t, tex);
    std::vector<uint32_t> m = RunCompute(t, {}, 4);
    CHECK(m[0] == 8 && m[1] == 4 && m[2] == 1 && m[3] == 1);
    glDeleteTextures(1, &tex);
}

// TXQ: TEX_HEADER_SAMPLER_POS, x and y of sample Ra as signed 4.12 around the pixel center, of the standard locations
static void TestTxqSamplePos() {
    using namespace enc;
    for (int samples : {1, 4}) {
        Program p;
        p.Add(Mov32I(0, 0));
        p.Add(Mov32I(1, 0));
        // TLDS 2D multisampled makes the type known; without it the query is on a single-sampled texture
        if (samples > 1) p.Add(Tlds(2, RZ, 0, RZ, 8, 6, 0));
        for (int i = 0; i < 4; i++) {
            p.Add(Mov32I(4, (uint32_t)i));
            p.Add(Txq(5, 4, 8, 5, 0x1));
            p.Add(St(5, RZ, 4 * i));
        }
        p.Add(Exit());
        Translation t = Tr(p.Build());
        CHECK(t.ok && t.warnings.empty());
        GLuint tex;
        glGenTextures(1, &tex);
        glBindTexture(samples > 1 ? GL_TEXTURE_2D_MULTISAMPLE : GL_TEXTURE_2D, tex);
        if (samples > 1) glTexStorage2DMultisample(GL_TEXTURE_2D_MULTISAMPLE, samples, GL_RGBA8, 4, 4, GL_TRUE);
        else glTexStorage2D(GL_TEXTURE_2D, 1, GL_RGBA8, 4, 4);
        std::vector<uint32_t> m = RunCompute(t, {}, 4);
        std::printf("sample positions of %d: %08X %08X %08X %08X\n", samples, m[0], m[1], m[2], m[3]);
        // (6, 2) (14, 6) (2, 10) (10, 14) sixteenths, minus 8, times 256
        if (samples > 1) CHECK(m == (std::vector<uint32_t>{0xFA00FE00u, 0xFE000600u, 0x0200FA00u, 0x06000200u}));
        else CHECK(m == (std::vector<uint32_t>(4, 0u)));
        glDeleteTextures(1, &tex);
    }
}

// Bindless TEX: the handle register is traced back to the constant buffer words it is loaded from
static void TestBindlessHandle() {
    using namespace enc;
    Program p;
    p.Add(Ldc(4, RZ, 3, 0x40));  // texture half
    p.Add(Ldc(7, RZ, 3, 0x44));  // sampler half
    p.Add(Lop(4, 4, 7, 1, false));  // OR
    p.Add(Mov32I(5, 0));         // lod
    p.Add(Mov32I(6, Bits(0.5f)));
    p.Add(Mov32I(7, Bits(0.5f)));
    p.Add(TexBLL(9, 6, 4, 0x1));
    p.Add(St(9, RZ, 0));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.textures.size() == 1 && t.textures[0].bindless);
    CHECK(t.textures[0].handleBank == 3 && t.textures[0].handleOffset == 0x40);
    CHECK(t.textures[0].handleBank2 == 3 && t.textures[0].handleOffset2 == 0x44 && t.textures[0].handleStride == 0);
    for (auto& w : t.warnings) CHECK(w.find("bindless") == std::string::npos);
}

// A handle out of an array (one shadow map per light in the game's light loops): each element samples its own texture,
// a handle that none of the elements with a binding holds the texture for any element
static void TestHandleArray() {
    using namespace enc;
    Program p;
    for (int i = 0; i < 6; i++) {
        p.Add(Mov32I(3, i));
        p.Add(ShlI(3, 3, 7));       // elements of 0x80 bytes
        for (int k = 0; k < 100; k++) p.Add(Mov32I(10, k));  // the index is often made far ahead of the load
        p.Add(Ldc(4, 3, 0, 0x40));
        p.Add(Mov32I(5, 0));        // lod
        p.Add(Mov32I(6, Bits(0.5f)));
        p.Add(Mov32I(7, Bits(0.5f)));
        p.Add(TexBLL(9, 6, 4, 0x1));
        p.Add(St(9, RZ, 4 * i));
    }
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.ok && t.textures.size() == 5);
    std::vector<uint32_t> cb(0x400 / 4, 0);
    for (int i = 0; i < 6; i++) cb[(0x40 + i * 0x80) / 4] = 0x12C0012Cu + (uint32_t)i;
    GLuint tex[5];
    glGenTextures(5, tex);
    for (size_t i = 0; i < t.textures.size() && i < 5; i++) {
        const auto& b = t.textures[i];
        CHECK(b.bindless && b.handleBank == 0 && b.arrayElement == (int)i && b.binding == (int)i);
        CHECK(b.handleOffset == (i ? 0x40 + (i - 1) * 0x80 : 0x40) && b.handleStride == (i ? 0u : 0x80u));
        const float red[4] = {i ? (float)i : 100.0f, 0, 0, 1};
        glActiveTexture(GL_TEXTURE0 + (GLenum)i);
        glBindTexture(GL_TEXTURE_2D, tex[i]);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 1, 1, 0, GL_RGBA, GL_FLOAT, red);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    }
    std::vector<uint32_t> m = RunCompute(t, cb, 6);
    std::printf("array of handles: %g %g %g %g, others %g %g\n", AsF(m[0]), AsF(m[1]), AsF(m[2]), AsF(m[3]), AsF(m[4]), AsF(m[5]));
    for (int i = 0; i < 6; i++) CHECK(AsF(m[i]) == (i < 4 ? (float)(i + 1) : 100.0f));
    cb[(0x40 + 2 * 0x80) / 4] = cb[0x40 / 4];  // two elements with the same handle
    m = RunCompute(t, cb, 6);
    CHECK(AsF(m[2]) == 1.0f && AsF(m[3]) == 4.0f);
    glActiveTexture(GL_TEXTURE0);
    glDeleteTextures(5, tex);
}

static uint64_t D64(double v) {
    uint64_t b;
    std::memcpy(&b, &v, 8);
    return b;
}

// Doubles (Mesa layouts): register pairs, immediates as the top 20 bits of the high word
static void TestDoubles() {
    using namespace enc;
    Program p;
    auto set = [&](int r, double v) {
        p.Add(Mov32I(r, (uint32_t)D64(v)));
        p.Add(Mov32I(r + 1, (uint32_t)(D64(v) >> 32)));
    };
    set(0, 1.5);
    set(2, 2.25);
    p.Add(Dadd(4, 0, 2));                                    // 3.75
    p.Add(Dmul(6, 0, 2, true));                              // -3.375
    p.Add(Dfma(8, 0, 2, 0));                                 // 4.875
    p.Add(Dmnmx(10, 0, 2, false));                           // min 1.5
    p.Add(DaddI(12, 0, (uint32_t)(D64(1.0) >> 44)));         // 2.5
    p.Add(Dsetp(0, 1, 0, 2, 1));                             // 1.5 < 2.25: P0 true, P1 false
    p.Add(Mov32I(14, 0));
    p.Add(Pred(Mov32I(14, 1), 0, false));
    p.Add(Dset(15, 2, 0, 4, true));                          // 2.25 > 1.5 -> 1.0f
    for (int r = 4; r <= 15; r++) p.Add(St(r, RZ, (r - 4) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {}, 12);
    auto dbl = [&](int i) {
        uint64_t b = m[i] | ((uint64_t)m[i + 1] << 32);
        double v;
        std::memcpy(&v, &b, 8);
        return v;
    };
    std::printf("doubles: add %g mul %g fma %g min %g addi %g setp %u set %g\n", dbl(0), dbl(2), dbl(4), dbl(6), dbl(8),
                m[10], AsF(m[11]));
    CHECK(dbl(0) == 3.75 && dbl(2) == -3.375 && dbl(4) == 4.875 && dbl(6) == 1.5 && dbl(8) == 2.5);
    CHECK(m[10] == 1 && AsF(m[11]) == 1.0f);
}

// VOTE and lane registers through ARB_shader_ballot / ARB_shader_group_vote (8 invocations)
static void TestVote() {
    using namespace enc;
    Program p;
    p.Add(S2r(0, 0x21));                 // tid
    p.Add(IsetpI(0, 0, 3, 1, false));    // P0 = tid < 3
    p.Add(Vote(1, 1, 0, 1));             // R1 = ballot(P0), P1 = any(P0)
    p.Add(Vote(RZ, 2, 0, 0));            // P2 = all(P0)
    p.Add(Mov32I(2, 0));
    p.Add(Pred(Mov32I(2, 1), 1, false));
    p.Add(Mov32I(3, 0));
    p.Add(Pred(Mov32I(3, 1), 2, false));
    p.Add(S2r(4, 0x00));                 // lane id
    p.Add(ShlI(5, 0, 4));                // tid * 16
    for (int r = 1; r <= 4; r++) p.Add(St(r, 5, (r - 1) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build(), 8);
    std::vector<uint32_t> m = RunCompute(t, {}, 32);
    auto at = [&](int inv, int k) { return m[inv * 4 + k]; };
    std::printf("vote: ballot %08X any %u all %u, lanes %u..%u\n", at(0, 0), at(0, 1), at(0, 2), at(0, 3), at(7, 3));
    CHECK(at(0, 1) == 1 && at(7, 2) == 0 && at(0, 3) == 0);
    if (at(7, 3) == 7) CHECK(at(0, 0) == 7 && at(7, 0) == 7 && at(7, 1) == 1);  // one subgroup of 8 or more
    CHECK((at(0, 0) & 1u) != 0);
}

// VMAD / VSETP: the game's words from two geometry shaders, byte / half / word operands, signs, immediates
static void TestVmadVsetp() {
    using namespace enc;
    // R2 = R0.B0 * R0.B2 + RZ; P0 = R0.B2 <= RZ; P0 = R2.B2 <= 1; R3 = R2.B0 * R2.B2 + R3
    CHECK(Vmad(2, 0, 0, RZ, 0, 2) == 0x5F047F8020070002ull);
    CHECK(Vsetp(0, PT, 0, RZ, 3, 2, 6) == 0x50F41BA06FF70007ull);
    CHECK(Vsetp(0, PT, 2, -1, 3, 2, 0, 1) == 0x50F01BA000170207ull);
    CHECK(Vmad(3, 2, 2, 3, 0, 2) == 0x5F04018020270203ull);
    Program p;
    for (int r = 0; r < 4; r++) p.Add(MovC(r, 0, r * 4));
    p.Add(Vmad(10, 0, 0, 1, 0, 2));               // 2 * 3 + 100
    p.Add(Vmad(11, 2, 1, 0, 8, 6));               // s8(0x80) * 100 + 0x30002
    p.Add(Vmad(12, 3, -1, 1, 5, 12, 0, 0xFFFE));  // u16 h1 0x1234 * -2 + 100
    p.Add(Vmad(13, 0, 0, 1, 0, 2, 1));            // 6 - 100
    p.Add(Vmad(14, 0, 0, 1, 0, 2, 2));            // -6 + 100
    p.Add(Vmad(15, 0, 0, 1, 0, 2, 3));            // 6 + 100 + 1
    const uint64_t cmp[] = {
        Vsetp(0, PT, 0, -1, 3, 2, 0, 2),          // 3 <= 2: 0
        Vsetp(0, PT, 0, -1, 3, 2, 0, 3),          // 3 <= 3: 1
        Vsetp(0, PT, 0, -1, 4, 2, 0, 2),          // 3 > 2: 1 (upper compare bit)
        Vsetp(0, PT, 2, 1, 1, 8, 8),              // s8 -128 < 100: 1
        Vsetp(0, PT, 2, 1, 1, 0, 0),              // u8 128 < 100: 0
        Vsetp(0, PT, 1, 2, 4, 0, 8),              // u8 100 > s8 -128: 1 (mixed signs compare as int)
        Vsetp(PT, 0, 0, -1, 3, 2, 0, 2),          // !(3 <= 2) into the second predicate: 1
    };
    p.Add(Mov32I(20, 0));
    p.Add(Mov32I(21, 1));
    for (int i = 0; i < 7; i++) p.Add(cmp[i]), p.Add(Sel(22 + i, 21, 20, 0, false));
    for (int r = 10; r <= 15; r++) p.Add(St(r, RZ, (r - 10) * 4));
    for (int i = 0; i < 7; i++) p.Add(St(22 + i, RZ, 24 + i * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.warnings.empty());
    std::vector<uint32_t> m = RunCompute(t, {0x00030002u, 100, 0x80u, 0x12345678u}, 13);
    const uint32_t want[] = {106, 0x30002u - 12800u, 100u - 2u * 0x1234u, (uint32_t)-94, 94, 107, 0, 1, 1, 1, 0, 1, 1};
    for (int i = 0; i < 13; i++) {
        if (m[i] != want[i]) std::printf("vmad / vsetp: word %d is %08X, expected %08X\n", i, m[i], want[i]);
        CHECK(m[i] == want[i]);
    }
}

// VMNMX: the clamp max(min(a, b), c) as the game's shaders use it, signed bytes, byte/half selects, merges
static void TestVmnmx() {
    using namespace enc;
    Program p;
    for (int r = 0; r < 5; r++) p.Add(MovC(r, 0, r * 4));
    // the game's word 0x3A340D6061F71908 is VMNMX.U32.U32.MAX R8, R25, R31, R26: same fields as this
    CHECK((Vmnmx(8, 25, 31, 26, false, 6, 6, 6) & ~Field(16, 4, 0xF)) == (0x3A340D6061F71908ull & ~Field(16, 4, 0xF)));
    p.Add(Vmnmx(10, 0, 1, 4, false, 6, 6, 6));     // max(min(5, 100), 10) = 10
    p.Add(Vmnmx(11, 3, 1, 4, false, 6, 6, 6));     // max(min(0x12345678, 100), 10) = 100
    p.Add(Vmnmx(12, 2, 0, RZ, false, 8, 8, 7));    // min(s8 0x80, s8 5) = -128
    p.Add(Vmnmx(13, 2, 0, RZ, true, 8, 8, 7));     // max = 5
    p.Add(Vmnmx(14, 3, -1, 1, false, 2, 2, 3, 0x40));  // min(u8 b2 0x34, 0x40) merged into bits 16..23 of 100
    p.Add(Vmnmx(15, 3, -1, 0, true, 5, 5, 4, 0x1000)); // max(u16 h1 0x1234, 0x1000) + 5
    p.Add(Vmnmx(16, 2, -1, RZ, false, 12, 12, 7, 0xFFFE));  // min(s16 h0 -128, imm -2) = -128
    for (int r = 10; r <= 16; r++) p.Add(St(r, RZ, (r - 10) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    std::vector<uint32_t> m = RunCompute(t, {5, 100, 0xFFFFFF80u, 0x12345678u, 10}, 8);
    std::printf("vmnmx: %u %u %08X %u %08X %08X %08X\n", m[0], m[1], m[2], m[3], m[4], m[5], m[6]);
    CHECK(m[0] == 10 && m[1] == 100);
    CHECK(m[2] == 0xFFFFFF80u && m[3] == 5);
    CHECK(m[4] == 0x00340064u);
    CHECK(m[5] == 0x1239u);
    CHECK(m[6] == 0xFFFFFF80u);
}

// TLD4 offsets on a 4x4 texture whose red channel is (x + 4 y) * 16. At uv (.5, .5) the footprint is
// texels 1..2 in x and y, gathered in the order (x0,y1) (x1,y1) (x1,y0) (x0,y0). AOFFI (+1, 0) moves all four;
// PTP gives each texel its own offset: (0,0) (-1,0) (0,1) (1,1).
static void TestTld4Offsets() {
    using namespace enc;
    std::vector<uint32_t> texels(16);
    for (int y = 0; y < 4; y++)
        for (int x = 0; x < 4; x++) texels[(size_t)(y * 4 + x)] = 0xFF000000u | (uint32_t)((x + 4 * y) * 16);
    GLuint tex = MakeTexture(4, 4, texels);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    auto b6 = [](int v) { return (uint32_t)v & 0x3Fu; };
    Program p;
    p.Add(Mov32I(0, Bits(0.5f)));
    p.Add(Mov32I(1, Bits(0.5f)));
    p.Add(Mov32I(2, b6(1)));                                          // AOFFI (+1, 0)
    p.Add(Tld4(8, 0, 2, 8, 0xF, 0, 1));
    p.Add(Mov32I(2, b6(0) | b6(0) << 8 | b6(-1) << 16 | b6(0) << 24));  // texel 0 (0,0), texel 1 (-1,0)
    p.Add(Mov32I(3, b6(0) | b6(1) << 8 | b6(1) << 16 | b6(1) << 24));   // texel 2 (0,1), texel 3 (1,1)
    p.Add(Tld4(12, 0, 2, 8, 0xF, 0, 2));
    p.Add(Tld4(16, 0, RZ, 8, 0xF, 0, 0));                             // no offset
    for (int r = 8; r <= 19; r++) p.Add(St(r, RZ, (r - 8) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    CHECK(t.warnings.empty());
    BindTextures(t, tex);
    std::vector<uint32_t> m = RunCompute(t, {}, 12);
    auto texel = [&](int i) { return (int)std::lround(AsF(m[(size_t)i]) * 255.0f) / 16; };  // x + 4 y
    auto at = [](int x, int y) { return x + 4 * y; };
    std::printf("tld4: none %d %d %d %d, aoffi %d %d %d %d, ptp %d %d %d %d\n", texel(8), texel(9), texel(10), texel(11),
                texel(0), texel(1), texel(2), texel(3), texel(4), texel(5), texel(6), texel(7));
    CHECK(texel(8) == at(1, 2) && texel(9) == at(2, 2) && texel(10) == at(2, 1) && texel(11) == at(1, 1));
    CHECK(texel(0) == at(2, 2) && texel(1) == at(3, 2) && texel(2) == at(3, 1) && texel(3) == at(2, 1));
    CHECK(texel(4) == at(1, 2) && texel(5) == at(1, 2) && texel(6) == at(2, 2) && texel(7) == at(2, 2));
    glDeleteTextures(1, &tex);
}

// SHFL outside the pixel shader: 8 invocations, value = tid * 16 + 5. Expected values come from the lane each
// invocation reports (S2R SR_LANEID), so the check holds for every host path: subgroup shuffle, ARB ballot
// (llvmpipe) or none (each invocation its own warp: own value).
static void TestShfl() {
    using namespace enc;
    Program p;
    p.Add(S2r(0, 0x21));                 // tid
    p.Add(S2r(1, 0x00));                 // lane
    p.Add(ShlI(2, 0, 4));
    p.Add(IaddI(2, 2, 5));               // value
    p.Add(Shfl(3, 2, 3, 1, 0x1F, 7));    // BFLY 1
    p.Add(Shfl(4, 2, 0, 2, 0x1F, 7));    // IDX 2
    p.Add(Shfl(5, 2, 1, 1, 0x00, 0));    // UP 1, P0 = lane - 1 >= 0
    p.Add(Shfl(6, 2, 2, 1, 0x1C03, 1));  // DOWN 1 inside quads, P1 = lane + 1 in the same quad
    p.Add(Mov32I(8, 1));
    p.Add(Mov32I(9, 0));
    p.Add(Sel(7, 8, 9, 0, false));
    p.Add(Sel(10, 8, 9, 1, false));
    p.Add(ShlI(11, 0, 5));               // tid * 32 bytes
    p.Add(St(1, 11, 0));
    p.Add(St(3, 11, 4));
    p.Add(St(4, 11, 8));
    p.Add(St(5, 11, 12));
    p.Add(St(6, 11, 16));
    p.Add(St(7, 11, 20));
    p.Add(St(10, 11, 24));
    p.Add(Exit());
    Translation t = Tr(p.Build(), 8);
    CHECK(t.warnings.empty());
    std::vector<uint32_t> m = RunCompute(t, {}, 64);
    std::map<uint32_t, uint32_t> valueOfLane;  // lanes of invocations 0..7 (one subgroup of 8 or more, or all lane 0)
    for (uint32_t i = 0; i < 8; i++) valueOfLane[m[i * 8]] = i * 16 + 5;
    bool oneWarp = valueOfLane.size() == 8;
    std::printf("shfl: %s, lanes", oneWarp ? "host subgroup" : "own warp each");
    for (uint32_t i = 0; i < 8; i++) std::printf(" %u", m[i * 8]);
    std::printf(" | bfly %u %u idx %u up %u/%u down %u/%u\n", m[1], m[9], m[2], m[3], m[5], m[4], m[6]);
    for (uint32_t i = 0; i < 8; i++) {
        uint32_t lane = m[i * 8], own = i * 16 + 5;
        auto from = [&](uint32_t l) { return oneWarp && valueOfLane.count(l) ? valueOfLane[l] : own; };
        CHECK(m[i * 8 + 1] == from(lane ^ 1));
        CHECK(m[i * 8 + 2] == from(2));
        bool upValid = lane >= 1;
        CHECK(m[i * 8 + 5] == (upValid ? 1u : 0u) && m[i * 8 + 3] == (upValid ? from(lane - 1) : own));
        bool downValid = (lane & 3) != 3;
        CHECK(m[i * 8 + 6] == (downValid ? 1u : 0u) && m[i * 8 + 4] == (downValid ? from(lane + 1) : own));
    }
}

// Semantic audit: hardware behaviour the translator used to smooth over (see the PR table)
// Condition codes of .CC writers with destination RZ: each case presets the flags with R2P.CC, runs the
// instruction and reads Z S C O (bits 0-3) back with P2R.CC. Float results set Z/N from the float value and keep
// C/O (Ryujinx SetFPZnFlags), integer adds set all four (SetIaddFlags; .X ands Z with the old Z), BFI clears C/O.
static void TestCcWriters() {
    using namespace enc;
    auto cc = [](uint64_t i) { return i | Field(47, 1, 1); };
    struct Case { const char* name; std::vector<uint64_t> setup; uint64_t ins; uint32_t pre, want; };
    const uint32_t m1 = Bits(-1.0f), p1 = Bits(1.0f), p2 = Bits(2.0f), p3 = Bits(3.0f), m6 = Bits(-6.0f);
    std::vector<Case> cases = {
        {"FADD", {Mov32I(10, p1), Mov32I(11, m1)}, cc(Fadd(RZ, 10, 11)), 0xF, 0xD},
        {"FMUL", {Mov32I(10, Bits(-2.0f)), Mov32I(11, p3)}, cc(Fmul(RZ, 10, 11)), 0xF, 0xE},
        {"FFMA", {Mov32I(10, p2), Mov32I(11, p3), Mov32I(12, m6)}, cc(Ffma(RZ, 10, 11, 12)), 0xF, 0xD},
        {"FMNMX", {Mov32I(10, m1), Mov32I(11, p2)}, cc(Fmnmx(RZ, 10, 11, false)), 0x0, 0x2},
        {"F2I", {Mov32I(10, Bits(0.25f))}, cc(F2i(RZ, 10, true, 3)), 0xF, 0xD},
        {"I2F", {Mov32I(10, (uint32_t)-5)}, cc(I2f(RZ, 10, true)), 0x0, 0x2},
        {"DADD", {Mov32I(10, 0), Mov32I(11, 0x3FF00000), Mov32I(12, 0), Mov32I(13, 0xBFF00000)}, cc(Dadd(RZ, 10, 12)), 0x2, 0x1},
        {"IMNMX", {Mov32I(10, (uint32_t)-3), Mov32I(11, 4)}, cc(Imnmx(RZ, 10, 11, false, true)), 0x0, 0x2},
        {"SHF", {Mov32I(10, 0), Mov32I(11, 0)}, cc(ShfRI(RZ, 10, 4, 11, 2, false)), 0x2, 0x1},
        {"BFI", {Mov32I(10, 0), Mov32I(11, 0x0800)}, cc(Bfi(RZ, 10, 11, RZ)), 0xF, 0x1},
        {"FLO", {}, cc(Flo(RZ, RZ)), 0x0, 0x2},
        {"ISCADD", {Mov32I(10, 0x40000000), Mov32I(11, 0x80000000)}, cc(Iscadd(RZ, 10, 11, 1)), 0x0, 0xD},
        {"XMAD", {Mov32I(10, 0xFFFF), Mov32I(11, 0xFFFF), Mov32I(12, 0xFFFFFFFF)}, cc(Xmad(RZ, 10, 11, 12, false, false, false, false, 0)), 0x0, 0x6},
        {"XMAD.X", {Mov32I(12, 0xFFFFFFFF)}, cc(Xmad(RZ, RZ, RZ, 12, false, false, false, false, 0) | Field(38, 1, 1)), 0x4, 0x4},
        {"IADD.X", {Mov32I(10, 0xFFFFFFFF)}, Iadd(RZ, 10, RZ, true, true), 0x5, 0x5},
        {"IADD.X Z", {Mov32I(10, 0xFFFFFFFF)}, Iadd(RZ, 10, RZ, true, true), 0x4, 0x4},
        {"IADD3.H", {Mov32I(10, 0xFFFF), Mov32I(11, 1), Mov32I(12, 0xFFFF0000)}, cc(Iadd3(RZ, 10, 11, 12, 1, 1, 0, 0)), 0x0, 0x5},
    };
    Program p;
    for (size_t i = 0; i < cases.size(); i++) {
        for (uint64_t w : cases[i].setup) p.Add(w);
        p.Add(Mov32I(20, cases[i].pre));
        p.Add(R2pI(20, 0xF, true));
        p.Add(cases[i].ins);
        p.Add(P2rI(21, RZ, 0xF, true));
        p.Add(St(21, RZ, (int32_t)(i * 4)));
    }
    p.Add(Exit());
    Translation t = Tr(p.Build());
    if (std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
    for (auto& w : t.warnings) CHECK(w.find("emitted no code") == std::string::npos);
    std::vector<uint32_t> m = RunCompute(t, {}, (int)cases.size());
    std::printf("cc writers:");
    for (size_t i = 0; i < cases.size(); i++) {
        std::printf(" %s=%X", cases[i].name, m[i]);
        if (m[i] != cases[i].want) std::printf("(want %X)", cases[i].want);
        CHECK(m[i] == cases[i].want);
    }
    std::printf("\n");
    // an instruction that leaves no code (here a plain move to RZ) is reported, with a count at the end
    Program q;
    q.Add(Mov(RZ, 10));
    q.Add(Exit());
    Translation tq = Tr(q.Build());
    bool flagged = false, counted = false;
    for (auto& w : tq.warnings) {
        flagged |= w.find("MOV: instruction emitted no code (destination RZ)") != std::string::npos;
        counted |= w == "1 instructions emitted no code";
    }
    CHECK(flagged && counted);
}

static void TestSemanticAudit() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 0, 0));          // NaN
    p.Add(MovC(1, 0, 4));          // 2.0
    p.Add(MovC(2, 0, 8));          // +inf
    p.Add(Fmnmx(3, 0, 1, false));  // min(NaN, 2) = 2
    p.Add(Fmnmx(4, 1, 0, true));   // max(2, NaN) = 2
    p.Add(FmulFmz(5, RZ, 2));      // 0 * inf = 0 with .FMZ
    p.Add(Mov32I(6, Bits(1.0f)));
    p.Add(FfmaFmz(7, RZ, 2, 6));   // 0 * inf + 1 = 1
    p.Add(Mov32I(8, 0x40100000));  // high word of 4.0
    p.Add(Mufu(9, 8, 6));          // RCP64H: high word of 0.25 = 0x3FD00000
    p.Add(Mufu(10, 8, 7));         // RSQ64H: high word of 0.5 = 0x3FE00000
    p.Add(MovC(11, 0, 12));        // 3e9
    p.Add(F2i(12, 11, true, 3));   // S32 saturates to 0x7FFFFFFF
    p.Add(MovC(13, 0, 16));        // -3e9
    p.Add(F2i(14, 13, true, 3));   // 0x80000000
    p.Add(MovC(15, 0, 20));        // 5e9
    p.Add(F2i(16, 15, false, 3));  // U32 saturates to 0xFFFFFFFF
    p.Add(Mov32I(17, 0x4A000000)); // F16 pair: high half 12.0, low half 0
    p.Add(F2iH1(18, 17, true));    // 12
    for (int r : {3, 4, 5, 7, 9, 10, 12, 14, 16, 18}) p.Add(St(r, RZ, r * 4));
    // shifts
    p.Add(Mov32I(20, 1));
    p.Add(ShrBrevI(21, 20, 4));            // brev(1) >> 4 = 0x08000000
    p.Add(Mov32I(22, 0x12345678));         // lo
    p.Add(Mov32I(23, 0x80000000));         // hi
    p.Add(ShfRI(24, 22, 4, 23, 2, true));  // SHF.R.U64.HI: hi >> 4 = 0x08000000
    p.Add(ShfRI(25, 22, 4, 23, 3, true));  // SHF.R.S64.HI: 0xF8000000
    p.Add(ShfRI(26, 22, 4, 23, 2, false)); // SHF.R.U64 (low word): 0x01234567
    p.Add(ShfLI(27, 22, 32, 23, 0));       // 32-bit SHF.L by 32 (clamped): {hi:lo} << 32, high word = lo
    p.Add(ShfLI(28, 22, 36, 23, 2));       // SHF.L.U64 by 36: lo << 4 = 0x23456780
    for (int r = 21; r <= 28; r++) if (r != 22 && r != 23) p.Add(St(r, RZ, r * 4));
    // IADD3 with half selects and shift
    p.Add(Mov32I(30, 0x00030005));
    p.Add(Mov32I(31, 0x1234FFFF));
    p.Add(Iadd3(32, 30, 31, RZ, 2, 1, 0, 0));   // a.H1 + b.H0 = 3 + 0xFFFF = 0x10002
    p.Add(Mov32I(33, 0xFFFF0000));
    p.Add(Mov32I(34, 0x00020000));
    p.Add(Mov32I(35, 1));
    p.Add(Iadd3(36, 33, 34, 35, 0, 0, 0, 1));   // ((a + b) >> 16 with the carry) + c = 0x10001 + 1
    p.Add(Iadd3(37, 35, 35, 35, 0, 0, 0, 2));   // ((1 + 1) << 16) + 1 = 0x20001
    // XMAD.CSFU, both operands signed: -1 * 2 + (0x100 - (1 << 16))
    p.Add(Mov32I(38, 0xFFFF));
    p.Add(Mov32I(39, 2));
    p.Add(Mov32I(40, 0x100));
    p.Add(XmadSigned(41, 38, 39, 40, 3));
    for (int r : {32, 36, 37, 41}) p.Add(St(r, RZ, r * 4));
    // LOP / LOP3 predicate outputs, P2R / R2P in condition code mode
    p.Add(Mov32I(42, 0xF0));
    p.Add(Mov32I(43, 0x0F));
    p.Add(LopP(44, 42, 43, 0, 0, 1));            // AND = 0, P0 = T anyway
    p.Add(LopP(45, 42, 43, 1, 1, 0));            // OR = 0xFF, P1 = F anyway
    p.Add(Lop3P(46, 42, 43, 42, 0x80, 2, 2));    // a & b & c = 0, P2 = Z = true
    p.Add(Mov32I(47, 1));
    p.Add(Mov32I(48, 0));
    p.Add(Sel(49, 47, 48, 0, false));
    p.Add(Sel(50, 47, 48, 1, false));
    p.Add(Sel(51, 47, 48, 2, false));
    p.Add(IaddCC(52, RZ, RZ));                   // Z = 1, S = C = O = 0
    p.Add(P2rI(53, RZ, 0xF, true));              // 0b0001
    p.Add(Mov32I(54, 0x4));
    p.Add(R2pI(54, 0xF, true));                  // C = 1, Z = S = O = 0
    p.Add(Iadd(55, RZ, RZ, false, true));        // 0 + 0 + C = 1
    p.Add(P2rI(56, RZ, 0xF, true));              // 0b0100
    for (int r : {49, 50, 51, 53, 55, 56}) p.Add(St(r, RZ, r * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    if (std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
    for (auto& w : t.warnings) CHECK(w.find("not supported") == std::string::npos && w.find("approximated") == std::string::npos);
    uint32_t nan = 0x7FC00000u;
    std::vector<uint32_t> m = RunCompute(t, {nan, Bits(2.0f), 0x7F800000u, Bits(3e9f), Bits(-3e9f), Bits(5e9f)}, 64);
    CHECK(AsF(m[3]) == 2.0f && AsF(m[4]) == 2.0f);
    CHECK(m[5] == 0 && AsF(m[7]) == 1.0f);
    CHECK(m[9] == 0x3FD00000u && m[10] == 0x3FE00000u);
    CHECK(m[12] == 0x7FFFFFFFu && m[14] == 0x80000000u && m[16] == 0xFFFFFFFFu && m[18] == 12);
    CHECK(m[21] == 0x08000000u);
    CHECK(m[24] == 0x08000000u && m[25] == 0xF8000000u && m[26] == 0x01234567u);
    CHECK(m[27] == 0x12345678u && m[28] == 0x23456780u);
    CHECK(m[32] == 0x10002u && m[36] == 0x10002u && m[37] == 0x20001u);
    CHECK(m[41] == 0xFFFF00FEu);
    CHECK(m[49] == 1 && m[50] == 0 && m[51] == 1);
    CHECK(m[53] == 1 && m[55] == 1 && m[56] == 4);
    std::printf("audit: fmnmx %g %g fmz %08X %g mufu64h %08X %08X f2i %08X %08X %08X %u shf %08X %08X %08X %08X %08X %08X "
                "iadd3 %X %X %X xmad %08X lop %u %u %u cc %u %u %u\n",
                AsF(m[3]), AsF(m[4]), m[5], AsF(m[7]), m[9], m[10], m[12], m[14], m[16], m[18], m[21], m[24], m[25], m[26],
                m[27], m[28], m[32], m[36], m[37], m[41], m[49], m[50], m[51], m[53], m[55], m[56]);

    // texture layouts (checked in the generated GLSL; the harness binds 2D textures only)
    {
        Program q;
        q.Add(Texs(2, RZ, 0, RZ, 8, 0, 0));    // TEXS 1D: LOD 0
        q.Add(Tlds(4, RZ, 10, 12, 9, 8, 0));   // TLDS 2D array: Ra = layer, Rb = x, y
        q.Add(Texs(6, RZ, 14, 16, 10, 4, 0));  // TEXS 2D depth compare
        q.Add(St(2, RZ, 0));
        q.Add(St(4, RZ, 4));
        q.Add(St(6, RZ, 8));
        q.Add(Exit());
        Translation tt = Tr(q.Build());
        const std::string& g = tt.glsl;
        CHECK(g.find("textureLod(") != std::string::npos);
        CHECK(g.find("texelFetch(") != std::string::npos && g.find("ivec3(int(r12), int(r13), int(r10 & 0xFFFFu))") != std::string::npos);
        CHECK(g.find("vec4(vec3(") != std::string::npos);
        for (auto& w : tt.warnings) CHECK(w.find("unverified") == std::string::npos);
    }
}

// TXD: explicit gradients pick the mip level. Level 0 (4x4) red, level 1 (2x2) green, level 2 blue.
static void TestTxd() {
    using namespace enc;
    GLuint tex;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    std::vector<uint32_t> l0(16, 0xFF0000FFu), l1(4, 0xFF00FF00u), l2(1, 0xFFFF0000u);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 4, 4, 0, GL_RGBA, GL_UNSIGNED_BYTE, l0.data());
    glTexImage2D(GL_TEXTURE_2D, 1, GL_RGBA8, 2, 2, 0, GL_RGBA, GL_UNSIGNED_BYTE, l1.data());
    glTexImage2D(GL_TEXTURE_2D, 2, GL_RGBA8, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, l2.data());
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST_MIPMAP_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    Program p;
    p.Add(Mov32I(0, Bits(0.5f)));
    p.Add(Mov32I(1, Bits(0.5f)));
    // gradients of half a texture in x (dPdx.x) and y (dPdy.y): level log2(4 * 0.5) = 1
    p.Add(Mov32I(4, Bits(0.5f)));   // dPdx.x
    p.Add(Mov32I(5, 0));            // dPdy.x
    p.Add(Mov32I(6, 0));            // dPdx.y
    p.Add(Mov32I(7, Bits(0.5f)));   // dPdy.y
    p.Add(Txd(8, 0, 4, 8, 0x7));    // RGB -> R8..R10
    p.Add(Mov32I(4, 0));
    p.Add(Mov32I(7, 0));
    p.Add(Txd(11, 0, 4, 8, 0x7));   // zero gradients: level 0
    for (int r = 8; r <= 13; r++) p.Add(St(r, RZ, (r - 8) * 4));
    p.Add(Exit());
    Translation t = Tr(p.Build());
    BindTextures(t, tex);
    std::vector<uint32_t> m = RunCompute(t, {}, 6);
    std::printf("txd: grad %g %g %g, zero %g %g %g\n", AsF(m[0]), AsF(m[1]), AsF(m[2]), AsF(m[3]), AsF(m[4]), AsF(m[5]));
    CHECK(AsF(m[0]) == 0.0f && AsF(m[1]) == 1.0f && AsF(m[2]) == 0.0f);  // level 1 green
    CHECK(AsF(m[3]) == 1.0f && AsF(m[4]) == 0.0f);                       // level 0 red
    glDeleteTextures(1, &tex);
}

// AL2P + ALD / AST with a register address: the vertex shader copies generic 1 to generic 2
// through computed addresses, the pixel shader reads generic 2 with indexed IPA and writes it
static void TestIndexedAttributes() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);          // in generic 0
        vs.Set(192 + 4 + c, 1);      // in generic 1
        vs.Set(432 + 8 + c, 1);      // out generic 2
    }
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Mov32I(4, 0x10));          // vector 1
    v.Add(Al2p(5, 4, 0x80));         // 0x90
    v.Add(AldR(8, 5, 0x90, 4));      // generic 1 through R5 (the immediate is ignored: register alone)
    v.Add(Mov32I(6, 0x20));
    v.Add(Al2p(7, 6, 0x80));         // 0xA0
    v.Add(AstR(8, 7, 0xA0, 4));      // generic 2 through R7
    v.Add(Exit());
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (8 + c) * 2, 2, 2);  // generic 2
    ps.Set(576, 0xF, 4);
    Program f;
    f.Add(Mov32I(4, 0x20));          // vector 2
    // as the game's compiler emits it: AL2P names the component, the indexed IPA's immediate only the vector base
    // (ignored: the address is the register alone)
    for (int c = 0; c < 4; c++) {
        f.Add(Al2p(10 + c, 4, 0x80 + 4 * c));  // 0xA0 + 4c
        f.Add(IpaR(c, 10 + c, 0xA0));
    }
    f.Add(Exit());
    Translation tv = Tr(v.Build(vs.w)), tf = Tr(f.Build(ps.w));
    CHECK(tv.glsl.find("attr_load(") != std::string::npos && tv.glsl.find("attr_store(") != std::string::npos);
    CHECK(tf.glsl.find("attr_load(") != std::string::npos && tf.warnings.empty());
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, vao, vbo;
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 4, 4, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    const float verts[] = {-1, -1, 0, 1, 0.25f, 0.5f, 0.75f, 1, 3, -1, 0, 1, 0.25f, 0.5f, 0.75f, 1,
                           -1, 3, 0, 1, 0.25f, 0.5f, 0.75f, 1};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(verts), verts, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 32, nullptr);
    glVertexAttribPointer(1, 4, GL_FLOAT, GL_FALSE, 32, reinterpret_cast<void*>(16));
    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glViewport(0, 0, 4, 4);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(prog);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    uint8_t px[4] = {};
    glReadPixels(1, 1, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
    std::printf("  indexed attributes: pixel %d %d %d %d\n", px[0], px[1], px[2], px[3]);
    auto near = [](int v, float f) { return std::abs(v - (int)std::lround(f * 255.0f)) <= 1; };
    CHECK(near(px[0], 0.25f) && near(px[1], 0.5f) && near(px[2], 0.75f) && px[3] == 255);
    glDisableVertexAttribArray(1);
    glDeleteTextures(1, &rt);
    glDeleteFramebuffers(1, &fbo);
}

// TMML in a pixel shader: uv = gl_FragCoord * k gives a 16x16 texture LOD 1.5; MAX_LEVEL 1 clamps the level
// accessed to 1. The hardware order is (computed LOD, level) in 8.8 fixed point: 384, 256.
static void TestTmml() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) vs.Set(192 + c, 1);  // input generic 0
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Exit());
    Translation tv = Tr(v.Build(vs.w));
    SphBuilder ps(2, 5);
    ps.Set(576, 0xF, 4);  // target 0 RGBA
    const float k = std::sqrt(8.0f) / 16.0f;  // 2.83 texels per pixel: log2 = 1.5
    Program f;
    f.Add(Ipa(4, 0x70));
    f.Add(Ipa(5, 0x74));
    f.Add(FmulI(4, 4, k));
    f.Add(FmulI(5, 5, k));
    f.Add(Tmml(6, 4, 8, 0xF));       // R6..R9
    f.Add(I2f(0, 6, true));
    f.Add(I2f(1, 7, true));
    f.Add(I2f(2, 8, true));
    f.Add(I2f(3, 9, true));
    f.Add(Exit());
    Translation tf = Tr(f.Build(ps.w));
    CHECK(tf.warnings.empty());
    GLuint tex;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    for (int l = 0, s = 16; s >= 1; l++, s /= 2) {
        std::vector<uint32_t> texels((size_t)(s * s), 0xFFFFFFFFu);
        glTexImage2D(GL_TEXTURE_2D, l, GL_RGBA8, s, s, 0, GL_RGBA, GL_UNSIGNED_BYTE, texels.data());
    }
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, 1);
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, vao, vbo;
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 8, 8, 0, GL_RGBA, GL_FLOAT, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    CHECK(glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE);
    const float tri[] = {-1, -1, 0, 1, 3, -1, 0, 1, -1, 3, 0, 1};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 16, nullptr);
    glEnableVertexAttribArray(0);
    BindTextures(tf, tex);  // after the render target setup, which rebinds GL_TEXTURE_2D
    glViewport(0, 0, 8, 8);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(prog);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    float px[4] = {};
    glReadPixels(3, 3, 1, 1, GL_RGBA, GL_FLOAT, px);
    std::printf("tmml: lod %g level %g z %g w %g (8.8)\n", px[0], px[1], px[2], px[3]);
    CHECK(std::fabs(px[0] - 384.0f) <= 4.0f);  // computed LOD 1.5
    CHECK(px[1] == 256.0f);                     // level accessed, clamped to MAX_LEVEL 1
    CHECK(px[2] == 0.0f && px[3] == 0.0f);
    glDeleteTextures(1, &tex);
    glDeleteTextures(1, &rt);
    glDeleteFramebuffers(1, &fbo);
}

// SULD / SUST on 2D images (RGBA32F 4x1, one invocation per texel x): B = A * 2 (A read only, B written),
// C = C + A (read and written), and a SULD of only .y/.w into R12/R13
static void TestSurfaceLoad() {
    using namespace enc;
    Program p;
    p.Add(S2r(0, 0x21));                 // x = tid.x
    p.Add(Mov32I(1, 0));                 // y = 0
    p.Add(Suld(4, 0, 0x10, 3, 0xF));     // A at handle word 0x10 (offset 0x40) -> R4..R7
    p.Add(Suld(8, 0, 0x14, 3, 0xF));     // C (0x50) -> R8..R11
    p.Add(Suld(12, 0, 0x10, 3, 0xA));    // A.y, A.w -> R12, R13
    for (int c = 0; c < 4; c++) p.Add(Fadd(8 + c, 8 + c, 4 + c));
    for (int c = 0; c < 4; c++) p.Add(Fadd(4 + c, 4 + c, 4 + c));
    p.Add(Sust(4, 0, 0x12, 3, 0xF));     // B (0x48) = 2A
    p.Add(Sust(8, 0, 0x14, 3, 0xF));     // C = C + A
    p.Add(St(12, RZ, 0));                // A.y / A.w to memory (the invocations race; any one's pair will do)
    p.Add(St(13, RZ, 4));
    p.Add(Exit());
    Translation t = Tr(p.Build(), 4);
    CHECK(t.images.size() == 3);
    for (const auto& im : t.images) {
        bool a = im.handleOffset == 0x40, b = im.handleOffset == 0x48, c = im.handleOffset == 0x50;
        CHECK(a || b || c);
        CHECK(im.read == (a || c) && im.written == (b || c));
    }
    CHECK(t.glsl.find("GL_EXT_shader_image_load_formatted") != std::string::npos);
    float a[16], c[16], zero[16] = {};
    for (int i = 0; i < 16; i++) a[i] = (float)i, c[i] = 100.0f + (float)i;
    GLuint tex[3];
    glGenTextures(3, tex);
    std::map<uint32_t, GLuint> byOffset = {{0x40, tex[0]}, {0x48, tex[1]}, {0x50, tex[2]}};
    const float* init[3] = {a, zero, c};
    for (int i = 0; i < 3; i++) {
        glBindTexture(GL_TEXTURE_2D, tex[i]);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 4, 1, 0, GL_RGBA, GL_FLOAT, init[i]);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, 0);  // incomplete textures have no image access (NVIDIA)
    }
    for (const auto& im : t.images) {
        GLenum access = !im.read ? GL_WRITE_ONLY : im.written ? GL_READ_WRITE : GL_READ_ONLY;
        glBindImageTexture((GLuint)im.binding, byOffset[im.handleOffset], 0, GL_FALSE, 0, access, GL_RGBA32F);
    }
    std::vector<uint32_t> m = RunCompute(t, {}, 4);
    float b[16] = {}, c2[16] = {};
    glBindTexture(GL_TEXTURE_2D, tex[1]);
    glGetTexImage(GL_TEXTURE_2D, 0, GL_RGBA, GL_FLOAT, b);
    glBindTexture(GL_TEXTURE_2D, tex[2]);
    glGetTexImage(GL_TEXTURE_2D, 0, GL_RGBA, GL_FLOAT, c2);
    glDeleteTextures(3, tex);
    std::printf("SULD: B = %g %g %g %g, C = %g %g, A.yw of texel 0 = %g %g\n", b[0], b[1], b[2], b[3], c2[0], c2[4],
                AsF(m[0]), AsF(m[1]));
    GLint n = 0;
    bool formatted = false;
    glGetIntegerv(GL_NUM_EXTENSIONS, &n);
    for (GLint i = 0; i < n; i++)
        formatted |= std::strcmp((const char*)glGetStringi(GL_EXTENSIONS, (GLuint)i), "GL_EXT_shader_image_load_formatted") == 0;
    if (!formatted) {  // loads read 0: B = 0, C = C
        std::printf("  no GL_EXT_shader_image_load_formatted: SULD reads 0\n");
        for (int i = 0; i < 16; i++) CHECK(b[i] == 0.0f && c2[i] == c[i]);
        return;
    }
    for (int i = 0; i < 16; i++) {
        CHECK(b[i] == 2.0f * a[i]);
        CHECK(c2[i] == c[i] + a[i]);
    }
    // the invocations race on m[0..1]; every one stores its own A.y / A.w (y = 4x + 1, w = 4x + 3)
    CHECK(AsF(m[1]) == AsF(m[0]) + 2.0f && std::fmod(AsF(m[0]) - 1.0f, 4.0f) == 0.0f);
}

static void TestRender() {
    using namespace enc;
    // Vertex shader: position = attribute 0, generic 1 = c[0][0..15] (a constant color)
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);        // input generic 0
        vs.Set(432 + 4 + c, 1);    // output generic 1
    }
    Program v;
    v.Add(Ald(0, 0x80, 4));        // R0..R3 = generic 0
    v.Add(Ast(0, 0x70, 4));        // position
    v.Add(MovC(4, 0, 0));
    v.Add(MovC(5, 0, 4));
    v.Add(MovC(6, 0, 8));
    v.Add(MovC(7, 0, 12));
    v.Add(Ast(4, 0x90, 4));        // generic 1
    v.Add(Exit());
    Translation tv = Tr(v.Build(vs.w), 1, "vs_");
    CHECK(tv.stage == Stage::Vertex);
    CHECK(tv.outputMask == 2 && tv.inputMask == 1);

    // Pixel shader: color = generic 1 * texture(c[0][0x10], c[0][0x14]).r, render target 0
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);  // generic 1 perspective
    ps.Set(576, 0xF, 4);                                         // target 0 RGBA
    Program f;
    for (int c = 0; c < 4; c++) f.Add(Ipa(c, 0x90 + 4 * c));
    f.Add(MovC(4, 0, 0x10));
    f.Add(MovC(5, 0, 0x14));
    f.Add(Texs(6, RZ, 4, 5, 8, 1, 0));  // .r -> R6
    for (int c = 0; c < 3; c++) f.Add(Fmul(c, c, 6));
    f.Add(Exit());
    Translation tf = Tr(f.Build(ps.w), 1, "fs_");
    CHECK(tf.stage == Stage::Fragment);
    CHECK(tf.colorTargets == 1 && tf.inputMask == 2);

    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, vao, vbo, ubo;
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 4, 4, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    CHECK(glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE);
    const float tri[] = {-1, -1, 0, 1, 3, -1, 0, 1, -1, 3, 0, 1};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 16, nullptr);
    glEnableVertexAttribArray(0);
    std::vector<uint32_t> cb(16384, 0);
    float color[4] = {1.0f, 0.5f, 0.25f, 1.0f}, uv[2] = {0.75f, 0.25f};
    std::memcpy(cb.data(), color, 16);
    std::memcpy(cb.data() + 4, uv, 8);
    glGenBuffers(1, &ubo);
    glBindBuffer(GL_UNIFORM_BUFFER, ubo);
    glBufferData(GL_UNIFORM_BUFFER, cb.size() * 4, cb.data(), GL_STATIC_DRAW);
    glBindBufferBase(GL_UNIFORM_BUFFER, 0, ubo);
    GLuint tex = MakeTexture(2, 2, {0, 0xFF000080u, 0, 0});  // texel (1,0): r = 0x80
    BindTextures(tf, tex);
    glViewport(0, 0, 4, 4);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(prog);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    uint8_t px[4] = {};
    glReadPixels(1, 1, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
    std::printf("  rendered pixel: %d %d %d %d\n", px[0], px[1], px[2], px[3]);
    float s = 0x80 / 255.0f;
    auto near = [](int v, float f) { return std::abs(v - (int)std::lround(f * 255.0f)) <= 1; };
    CHECK(near(px[0], 1.0f * s) && near(px[1], 0.5f * s) && near(px[2], 0.25f * s) && px[3] == 255);
    // what is no number, or endless, must not reach the picture: 0 and the largest value
    GLuint wide;
    glGenTextures(1, &wide);
    glBindTexture(GL_TEXTURE_2D, wide);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 4, 4, 0, GL_RGBA, GL_FLOAT, nullptr);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, wide, 0);
    const uint32_t broken[4] = {0x7FC00000u, 0x7F800000u, 0xFF800000u, 0x3F800000u};
    SphBuilder bs(2, 5);
    bs.Set(576, 0xF, 4);
    Program b;
    for (int c = 0; c < 4; c++) b.Add(Mov32I(c, broken[c]));
    b.Add(Exit());
    glUseProgram(Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, Tr(b.Build(bs.w), 1, "fs_").glsl)}));
    glDrawArrays(GL_TRIANGLES, 0, 3);
    float sound[4] = {};
    glReadPixels(1, 1, 1, 1, GL_RGBA, GL_FLOAT, sound);
    std::printf("  a broken pixel: %g %g %g %g\n", sound[0], sound[1], sound[2], sound[3]);
    CHECK(sound[0] == 0.0f && sound[1] == 65000.0f && sound[2] == -65000.0f && sound[3] == 1.0f);
    glDeleteTextures(1, &wide);
    glDeleteTextures(1, &tex);
    glDeleteTextures(1, &rt);
    glDeleteFramebuffers(1, &fbo);
}

// Perspective interpolation: Maxwell's IPA.PASS of a perspective input is attr/w, so the game's pixel shaders
// multiply it by w = rcp(IPA.PASS a[0x7c]) or hand w to IPA.MULTIPLY. A constant attribute on a triangle whose
// vertices have w = 1, 2, 4 must come out as that constant either way.
static void TestIpaPerspective() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);
        vs.Set(192 + 4 + c, 1);
        vs.Set(432 + 4 + c, 1);
    }
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Ald(4, 0x90, 4));
    v.Add(Ast(4, 0x90, 4));
    v.Add(Exit());
    Translation tv = Tr(v.Build(vs.w), 1, "vs_");
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);  // generic 1 perspective
    ps.Set(576, 0xF, 4);
    auto ipaMul = [](int d, uint32_t addr, int b) { return (Ipa(d, addr) & ~((uint64_t)0xFF << 20) & ~((uint64_t)3 << 54)) |
                                                          ((uint64_t)b << 20) | ((uint64_t)1 << 54); };
    Program f;
    f.Add(Ipa(4, 0x7C));        // 1/w
    f.Add(Mufu(4, 4, 4));       // w
    f.Add(Ipa(0, 0x90));        // PASS: x/w
    f.Add(Fmul(0, 0, 4));
    f.Add(ipaMul(1, 0x94, 4));  // MULTIPLY by w
    f.Add(Ipa(2, 0x98));
    f.Add(Fmul(2, 2, 4));
    f.Add(ipaMul(3, 0x9C, 4));
    f.Add(Exit());
    Translation tf = Tr(f.Build(ps.w), 1, "fs_");
    CHECK(tf.glsl.find("F(U(") == std::string::npos);  // no bit-cast round trip of the float inputs
    CHECK(tv.glsl.find("UA(in_attr") != std::string::npos);  // vertex inputs may be integers: kept
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, vao, vbo;
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 8, 8, 0, GL_RGBA, GL_FLOAT, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    CHECK(glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE);
    // position (clip space, covering the viewport), then generic 1
    const float tri[] = {-1, -1, 0, 1, 0.5f, 0.25f, 0.75f, 1.0f,
                         6, -2, 0, 2, 0.5f, 0.25f, 0.75f, 1.0f,
                         -4, 12, 0, 4, 0.5f, 0.25f, 0.75f, 1.0f};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 32, nullptr);
    glVertexAttribPointer(1, 4, GL_FLOAT, GL_FALSE, 32, (void*)16);
    glEnableVertexAttribArray(0);
    glEnableVertexAttribArray(1);
    glViewport(0, 0, 8, 8);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(prog);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    std::vector<float> px(8 * 8 * 4);
    glReadPixels(0, 0, 8, 8, GL_RGBA, GL_FLOAT, px.data());
    float worst = 0;
    const float want[4] = {0.5f, 0.25f, 0.75f, 1.0f};
    for (int i = 0; i < 64; i++)
        for (int c = 0; c < 4; c++) worst = std::max(worst, std::abs(px[i * 4 + c] - want[c]));
    std::printf("  perspective IPA: pixel (5,5) %g %g %g %g, worst error %g\n", px[(5 * 8 + 5) * 4], px[(5 * 8 + 5) * 4 + 1],
                px[(5 * 8 + 5) * 4 + 2], px[(5 * 8 + 5) * 4 + 3], worst);
    CHECK(worst < 1e-4f);
    glDisableVertexAttribArray(1);
    glDeleteBuffers(1, &vbo);
    glDeleteVertexArrays(1, &vao);
    glDeleteTextures(1, &rt);
    glDeleteFramebuffers(1, &fbo);
}

// indexed IPA.PASS: the vector the immediate names decides perspective (generic 1 perspective, generic 2 flat,
// generic 3 unused: then all inputs, which are mixed, so perspective is assumed)
static void TestIpaIndexedPerspective() {
    using namespace enc;
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) {
        ps.Set(192 + (4 + c) * 2, 2, 2);  // generic 1 perspective
        ps.Set(192 + (8 + c) * 2, 1, 2);  // generic 2 flat
    }
    ps.Set(576, 0xF, 4);
    for (uint32_t base : {0x90u, 0xA0u, 0xB0u}) {
        Program f;
        f.Add(Al2p(5, 0, base));
        f.Add(IpaR(0, 5, base));
        f.Add(Exit());
        Translation t = Tr(f.Build(ps.w), 1, "fs_");
        CHECK(t.ok);
        bool w = t.glsl.find("attr_load(r5, 0)) * gl_FragCoord.w") != std::string::npos;
        if (std::getenv("AUDIT_GLSL")) std::puts(t.glsl.c_str());
        std::printf("  indexed IPA at 0x%X: %s\n", base, w ? "perspective" : "linear / flat");
        CHECK(w == (base != 0xA0u));
    }
}

// IPA sample modes: generic 1 holds the clip-space position (w = 1), so it is linear in the pixel position.
// IPA.OFFSET reads it at Rc = (x 0.25, y -0.5) in 4.12 fixed point, IPA.CENTROID (no multisampling) at the pixel
// center; the indexed form goes through attr_ipa.
static void TestIpaSampleModes() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);
        vs.Set(432 + 4 + c, 1);
    }
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Ast(0, 0x90, 4));
    v.Add(Exit());
    Translation tv = Tr(v.Build(vs.w), 1, "vs_");
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);  // generic 1 perspective
    ps.Set(576, 0xF, 4);
    Program f;
    f.Add(Mov32I(8, 0xF8000400));    // offset x 0.25, y -0.5
    f.Add(Mov32I(9, 0x94));          // AL2P result for generic 1 .y
    f.Add(IpaS(0, 0x90, 2, 8));      // x at the offset
    f.Add(IpaS(1, 0x94, 2, 8));      // y at the offset
    f.Add(IpaS(2, 0x90, 1, RZ));     // x at the centroid
    f.Add((IpaS(3, 0x90, 2, 8) & ~((uint64_t)0xFF << 8)) | ((uint64_t)9 << 8) | ((uint64_t)1 << 38));  // indexed y
    f.Add(Exit());
    Translation tf = Tr(f.Build(ps.w), 1, "fs_");
    CHECK(tf.glsl.find("interpolateAtOffset(in_attr1, ipa_off(") != std::string::npos);
    CHECK(tf.glsl.find("interpolateAtCentroid(in_attr1).x") != std::string::npos);
    CHECK(tf.glsl.find("attr_ipa(") != std::string::npos);
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, vao, vbo;
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 8, 8, 0, GL_RGBA, GL_FLOAT, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    CHECK(glCheckFramebufferStatus(GL_FRAMEBUFFER) == GL_FRAMEBUFFER_COMPLETE);
    const float tri[] = {-1, -1, 0, 1, 3, -1, 0, 1, -1, 3, 0, 1};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 16, nullptr);
    glEnableVertexAttribArray(0);
    glViewport(0, 0, 8, 8);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(prog);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    std::vector<float> px(8 * 8 * 4);
    glReadPixels(0, 0, 8, 8, GL_RGBA, GL_FLOAT, px.data());
    float worst = 0;
    for (int y = 0; y < 8; y++)
        for (int x = 0; x < 8; x++) {
            const float want[4] = {(x + 0.75f) / 4 - 1, (y + 0.0f) / 4 - 1, (x + 0.5f) / 4 - 1, (y + 0.0f) / 4 - 1};
            for (int c = 0; c < 4; c++) worst = std::max(worst, std::abs(px[(y * 8 + x) * 4 + c] - want[c]));
        }
    std::printf("  IPA sample modes: pixel (2,3) %g %g %g %g, worst error %g\n", px[(3 * 8 + 2) * 4], px[(3 * 8 + 2) * 4 + 1],
                px[(3 * 8 + 2) * 4 + 2], px[(3 * 8 + 2) * 4 + 3], worst);
    CHECK(worst < 1e-3f);
    glDeleteBuffers(1, &vbo);
    glDeleteVertexArrays(1, &vao);
    glDeleteTextures(1, &rt);
    glDeleteFramebuffers(1, &fbo);
}

// The derivative idiom of the game's pixel shaders: SHFL.BFLY 1 fetches the horizontal quad neighbour, FSWZADD
// with mask 0x66 forms neighbour - own on even and own - neighbour on odd lanes (d/dx = 1 for gl_FragCoord.x)
static void TestQuadSwizzle() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) vs.Set(192 + c, 1);
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Exit());
    Translation tv = Tr(v.Build(vs.w));
    SphBuilder ps(2, 5);
    ps.Set(576, 0xF, 4);
    Program f;
    f.Add(Ipa(0, 0x70));               // gl_FragCoord.x
    f.Add(ShflBfly(1, 0, 1));          // neighbour's x
    f.Add(Fswzadd(2, 1, 0, 0x66));     // d/dx
    f.Add(FmulI(0, 1, 0.25f));
    f.Add(FmulI(1, 2, 1.0f));
    f.Add(Mov32I(2, 0));
    f.Add(Mov32I(3, Bits(1.0f)));
    f.Add(Exit());
    Translation tf = Tr(f.Build(ps.w));
    CHECK(tf.stage == Stage::Fragment);
    for (auto& w : tf.warnings) CHECK(w.find("SHFL") == std::string::npos && w.find("FSWZADD") == std::string::npos);
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, vao, vbo;
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 4, 4, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    const float tri[] = {-1, -1, 0, 1, 3, -1, 0, 1, -1, 3, 0, 1};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 16, nullptr);
    glEnableVertexAttribArray(0);
    glViewport(0, 0, 4, 4);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(prog);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    uint8_t px[4 * 4 * 4] = {};
    glReadPixels(0, 0, 4, 4, GL_RGBA, GL_UNSIGNED_BYTE, px);
    for (int x = 0; x < 4; x++) {
        const uint8_t* p0 = px + (1 * 4 + x) * 4;
        int want = (int)std::lround(((x ^ 1) + 0.5f) * 0.25f * 255.0f);
        CHECK(std::abs(p0[0] - want) <= 1 && p0[1] == 255);
    }
    std::printf("  quad swizzle: x0 neighbour %d, d/dx %d\n", px[16], px[17]);
    glDeleteTextures(1, &rt);
    glDeleteFramebuffers(1, &fbo);
}

// "Reflections": a lookup in the image of the room (blue) at a level, from a floor 1 below the eye. What it mirrors lies up and ahead (0, 0.6, 0.8), where
// the picture has a wall at distance 10; the light on the wall tells its place by red and green. By hand: at x, y (-1..1) the floor is z = -1 / y
// away, and from there the wall is met at (x z, -1 + 0.75 (10 - z)) / 10
static void TestMirror() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) vs.Set(192 + c, 1);
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Exit());
    SphBuilder ps(2, 5);
    ps.Set(576, 0xF, 4);
    Program f;
    f.Add(Mov32I(4, 0));
    f.Add(Mov32I(5, Bits(0.6f)));
    f.Add(Mov32I(6, Bits(-0.8f)));
    f.Add(Ipa(7, 0x7C));
    f.Add(FmulI(7, 7, 0.0f));
    f.Add(Texs(0, 2, 4, 6, 8, 0xD, 4));  // cube, level in R7
    f.Add(Exit());
    Translation tv = Tr(v.Build(vs.w)), tf = Tr(f.Build(ps.w));
    CHECK(tf.glsl.find("mirror_set") != std::string::npos && tf.textures.size() == 1);
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, cube, tex[4], vao, vbo;
    const uint8_t blue[4] = {0, 0, 255, 255};
    glGenTextures(1, &cube);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_CUBE_MAP, cube);
    for (int i = 0; i < 6; i++) glTexImage2D(GL_TEXTURE_CUBE_MAP_POSITIVE_X + i, 0, GL_RGBA8, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, blue);
    glTexParameteri(GL_TEXTURE_CUBE_MAP, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    std::vector<float> wall(64 * 64 * 4, 10.0f), light(64 * 64 * 4);
    for (int i = 0; i < 64 * 64; i++) light[i * 4] = (i % 64 + 0.5f) / 64, light[i * 4 + 1] = (i / 64 + 0.5f) / 64, light[i * 4 + 3] = 1;
    float set[8][4] = {{1, 0, 0, 1}, {0, 1, 0, 1}, {0, 0, 1, 0}, {-1.0f, -0.2f, 64, 64}, {1, 0, 0, 0}, {0, 1, 0, 0}, {0, 0, 1, 0}, {48, 60, 0, 0}};
    glUseProgram(prog);
    glUniform1i(glGetUniformLocation(prog, tf.textures[0].name.c_str()), 0);
    glGenTextures(4, tex);
    const char* const names[4] = {"mirror_set", "mirror_depth", "mirror_light", "mirror_soft"};
    const void* const pixels[4] = {set, wall.data(), light.data(), light.data()};
    for (int i = 0; i < 4; i++) {
        glActiveTexture(GL_TEXTURE1 + i);
        glBindTexture(GL_TEXTURE_2D, tex[i]);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, i ? 64 : 8, i ? 64 : 1, 0, GL_RGBA, GL_FLOAT, pixels[i]);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glUniform1i(glGetUniformLocation(prog, names[i]), 1 + i);
    }
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glActiveTexture(GL_TEXTURE5);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 64, 64, 0, GL_RGBA, GL_FLOAT, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    const auto depth = [](float y) { return (0.046875f + 0.953125f * (1 + 0.1f * y)) * 2 - 1; };  // of the floor, with [10] -1 and [11] -0.2
    const float tri[] = {-1, -1, depth(-1), 1, 3, -1, depth(-1), 1, -1, 3, depth(3), 1};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 16, nullptr);
    glEnableVertexAttribArray(0);
    glViewport(0, 0, 64, 64);
    for (const int round : {0, 1, 4, 2, 3}) {  // off, on, Ultra, the camera of the light one step to the left, nothing there but sky
        set[2][3] = round ? 1.0f : 0.0f, set[4][3] = round == 2 ? 1.0f : 0.0f;
        set[7][0] = round == 4 ? 64.0f : 48.0f, set[7][1] = round == 4 ? 150.0f : 60.0f, set[7][2] = set[7][3] = round == 4 ? 4.0f : 0.0f;
        glActiveTexture(GL_TEXTURE1);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 8, 1, 0, GL_RGBA, GL_FLOAT, set);
        glActiveTexture(GL_TEXTURE2);
        if (round == 3) std::fill(wall.begin(), wall.end(), 0.0f), glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA32F, 64, 64, 0, GL_RGBA, GL_FLOAT, wall.data());
        glDrawArrays(GL_TRIANGLES, 0, 3);
        for (const int at : {8, 24}) {
            float c[4];
            glReadPixels(at, at, 1, 1, GL_RGBA, GL_FLOAT, c);
            const float x = (at + 0.5f) / 32 - 1, z = -1 / x, red = (x * z + (round == 2)) / 10 * 0.5f + 0.5f, green = (6.5f - 0.75f * z) / 10 * 0.5f + 0.5f;
            std::printf("  mirror %d at %d: %.3f %.3f %.3f, by hand %.3f %.3f\n", round, at, c[0], c[1], c[2], red, green);
            if (round % 3) CHECK(std::fabs(c[0] - red) < 0.01f && std::fabs(c[1] - green) < 0.01f && c[2] < 0.05f);
            else CHECK(c[0] == 0 && c[1] == 0 && c[2] == 1.0f);
        }
    }
    glActiveTexture(GL_TEXTURE0);
    glDeleteBuffers(1, &vbo);
    glDeleteVertexArrays(1, &vao);
    glDeleteTextures(1, &rt);
    glDeleteTextures(1, &cube);
    glDeleteTextures(4, tex);
    glDeleteFramebuffers(1, &fbo);
}

// "Shadow Edges": a compare with a flat shadow map in a pixel shader, as the game does it (shadow_soft 0) and soft. The map has two lights
// side by side (32 texels each): light from x = 16 on in the left one, none in the right one. The edge between the two must stay sharp
static void TestSoftShadow() {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) vs.Set(192 + c, 1);
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Exit());
    SphBuilder ps(2, 5);
    ps.Set(576, 0xF, 4);
    Program f;
    f.Add(Ipa(4, 0x70));
    f.Add(Ipa(5, 0x74));
    f.Add(FmulI(4, 4, 1.0f / 64));
    f.Add(FmulI(5, 5, 1.0f / 64));
    f.Add(Mov32I(6, Bits(0.5f)));
    f.Add(Texs(0, RZ, 4, 6, 8, 4, 0));  // 2D depth compare
    f.Add(Mov32I(1, 0));
    f.Add(Mov32I(2, 0));
    f.Add(Mov32I(3, Bits(1.0f)));
    f.Add(Exit());
    Translation tv = Tr(v.Build(vs.w)), tf = Tr(f.Build(ps.w));
    CHECK(tf.glsl.find("sampler2DShadow") != std::string::npos);
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, map, vao, vbo;
    std::vector<float> depth(64 * 64);
    for (int i = 0; i < 64 * 64; i++) depth[i] = i % 64 >= 16 && i % 64 < 32 ? 1.0f : 0.0f;
    glGenTextures(1, &map);
    glBindTexture(GL_TEXTURE_2D, map);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_DEPTH_COMPONENT32F, 64, 64, 0, GL_DEPTH_COMPONENT, GL_FLOAT, depth.data());
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_COMPARE_MODE, GL_COMPARE_REF_TO_TEXTURE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_COMPARE_FUNC, GL_LEQUAL);
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 64, 64, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    BindTextures(tf, map);
    const float tri[] = {-1, -1, 0, 1, 3, -1, 0, 1, -1, 3, 0, 1};
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 16, nullptr);
    glEnableVertexAttribArray(0);
    glViewport(0, 0, 64, 64);
    glUseProgram(prog);
    for (const float soft : {0.0f, 1.5f}) {
        glUniform2f(2, soft, 32.0f);  // shadow_soft
        glDrawArrays(GL_TRIANGLES, 0, 3);
        uint8_t row[64][4];
        glReadPixels(0, 16, 64, 1, GL_RGBA, GL_UNSIGNED_BYTE, row);
        std::printf("  shadow edge, soft %g: x 13..18 %d %d %d %d %d %d, between two lights 30..33 %d %d %d %d\n", soft, row[13][0], row[14][0], row[15][0], row[16][0],
                    row[17][0], row[18][0], row[30][0], row[31][0], row[32][0], row[33][0]);
        CHECK(row[12][0] == 0 && row[19][0] == 255 && row[30][0] == 255 && row[31][0] == 255 && row[32][0] == 0 && row[33][0] == 0);
        if (soft == 0.0f) CHECK(row[15][0] == 0 && row[16][0] == 255);
        else CHECK(row[14][0] > 0 && row[14][0] < row[15][0] && row[15][0] < row[16][0] && row[16][0] < row[17][0] && row[17][0] < 255);
    }
    glDeleteBuffers(1, &vbo);
    glDeleteVertexArrays(1, &vao);
    glDeleteTextures(1, &rt);
    glDeleteTextures(1, &map);
    glDeleteFramebuffers(1, &fbo);
}

// Geometry shader with OUT: ignores its input triangle and emits a full-screen strip (4 vertices,
// generic 1 = a colour) through EMIT and a final CUT
// Draws the strip; `out(i, handle)` is the OUT after vertex i (EMIT, last: EMIT + CUT). Gives the
// corner pixels and the geometry shader's translation.
template <class OutFn>
static Translation DrawGeometry(OutFn out, uint8_t corner[4], uint8_t other[4], std::vector<uint64_t> prologue = {},
                                std::vector<uint64_t> colour = {}) {
    using namespace enc;
    SphBuilder vs(1, 1);
    for (int c = 0; c < 4; c++) {
        vs.Set(192 + c, 1);
    }
    Program v;
    v.Add(Ald(0, 0x80, 4));
    v.Add(Ast(0, 0x70, 4));
    v.Add(Exit());
    SphBuilder gs(1, 4);
    gs.Set(120, 7, 4);    // output topology: triangle strip
    gs.Set(128, 4, 12);   // max output vertices
    for (int c = 0; c < 4; c++) gs.Set(432 + 4 + c, 1);  // out generic 1
    Program g;
    const float corners[4][2] = {{-1, -1}, {1, -1}, {-1, 1}, {1, 1}};
    g.Add(Mov32I(10, 0));                       // vertex handle
    for (uint64_t w : prologue) g.Add(w);
    for (int i = 0; i < 4; i++) {
        g.Add(Mov32I(0, Bits(corners[i][0])));
        g.Add(Mov32I(1, Bits(corners[i][1])));
        g.Add(Mov32I(2, 0));
        g.Add(Mov32I(3, Bits(1.0f)));
        g.Add(Ast(0, 0x70, 4));
        g.Add(Mov32I(4, Bits(0.25f * (float)(i + 1))));  // red: per vertex
        g.Add(Mov32I(5, Bits(0.5f)));
        g.Add(Mov32I(6, 0));
        g.Add(Mov32I(7, Bits(1.0f)));
        for (uint64_t w : colour) g.Add(w);
        g.Add(Ast(4, 0x90, 4));
        g.Add(out(i));
    }
    g.Add(Exit());
    SphBuilder ps(2, 5);
    for (int c = 0; c < 4; c++) ps.Set(192 + (4 + c) * 2, 2, 2);
    ps.Set(576, 0xF, 4);
    Program f;
    for (int c = 0; c < 4; c++) f.Add(Ipa(c, 0x90 + 4 * c));
    f.Add(Exit());
    Translation tv = Tr(v.Build(vs.w)), tg = Tr(g.Build(gs.w)), tf = Tr(f.Build(ps.w));
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, tv.glsl), Compile(GL_GEOMETRY_SHADER, tg.glsl),
                        Compile(GL_FRAGMENT_SHADER, tf.glsl)});
    GLuint fbo, rt, vao, vbo;
    glGenFramebuffers(1, &fbo);
    glGenTextures(1, &rt);
    glBindTexture(GL_TEXTURE_2D, rt);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 8, 8, 0, GL_RGBA, GL_UNSIGNED_BYTE, nullptr);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, rt, 0);
    const float tri[] = {0, 0, 0, 1, 0.1f, 0, 0, 1, 0, 0.1f, 0, 1};  // tiny: only the GS output covers the target
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glGenBuffers(1, &vbo);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, sizeof(tri), tri, GL_STATIC_DRAW);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, 16, nullptr);
    glEnableVertexAttribArray(0);
    glViewport(0, 0, 8, 8);
    glClearColor(0, 0, 0, 0);
    glClear(GL_COLOR_BUFFER_BIT);
    glUseProgram(prog);
    glDrawArrays(GL_TRIANGLES, 0, 3);
    glReadPixels(0, 0, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, corner);
    glReadPixels(7, 7, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, other);
    glUseProgram(0);
    glDeleteProgram(prog);
    glDeleteBuffers(1, &vbo);
    glDeleteVertexArrays(1, &vao);
    glDeleteTextures(1, &rt);
    glDeleteFramebuffers(1, &fbo);
    return tg;
}

static void TestGeometry() {
    using namespace enc;
    uint8_t corner[4] = {}, other[4] = {};
    Translation tg = DrawGeometry([](int i) { return Out(10, 10, i == 3 ? 3 : 1); }, corner, other);
    CHECK(tg.stage == Stage::Geometry && tg.glsl.find("EmitVertex();") != std::string::npos &&
          tg.glsl.find("EndPrimitive();") != std::string::npos);
    std::printf("  geometry shader: corner %d %d %d %d, opposite %d %d %d %d\n", corner[0], corner[1], corner[2],
                corner[3], other[0], other[1], other[2], other[3]);
    CHECK(corner[3] == 255 && other[3] == 255);        // both ends covered by the emitted strip
    CHECK(corner[1] >= 126 && corner[1] <= 129);       // green 0.5
    CHECK(corner[0] < other[0] && other[0] > 200);     // red interpolated 0.25 .. 1.0

    // S2R invocation info (0x1D, read by two game geometry shaders): input vertices << 16, here 3 for triangles
    tg = DrawGeometry([](int i) { return Out(10, 10, i == 3 ? 3 : 1); }, corner, other, {S2r(11, 0x1D)});
    CHECK(tg.warnings.empty() && tg.glsl.find("gl_in.length()") != std::string::npos && other[3] == 255);
    // The vertex fetch of the game's geometry shaders: index = primitive * vertices + n, 0x80000000 if vertices <= n,
    // then an ALD over its own index register. The triangle is (0, 0), (0.1, 0), (0, 0.1): the colour is vertex n.
    for (int n = 1; n <= 2; n++) {
        Translation g = DrawGeometry(
            [](int i) { return Out(10, 10, i == 3 ? 3 : 1); }, corner, other,
            {S2r(11, 0x1D), Mov32I(12, (uint32_t)n), Fsetp(0, RZ, RZ, 6), Vsetp(0, PT, 11, -1, 3, 2, 0, (uint32_t)n),
             Vmad(12, 11, 11, 12, 0, 2), Pred(Mov32I(12, 0x80000000u), 0, false),
             (Ald(12, 0x70, 3) & ~Field(39, 8, 0xFF)) | Field(39, 8, 12)},
            {Mov(4, 12), Mov(5, 13)});
        std::printf("  geometry vertex fetch %d: %d %d\n", n, other[0], other[1]);
        CHECK(g.warnings.empty() && other[3] == 255);
        CHECK(std::abs(other[0] - (n == 1 ? 26 : 0)) <= 1 && std::abs(other[1] - (n == 2 ? 26 : 0)) <= 1);
    }
    {
        // S2R thread kill (0x13) in a pixel shader: gl_HelperInvocation
        SphBuilder ps(2, 5);
        ps.Set(576, 0xF, 4);
        Program f;
        f.Add(S2r(0, 0x13));
        f.Add(Exit());
        Translation tf = Tr(f.Build(ps.w));
        CHECK(tf.warnings.empty() && tf.glsl.find("gl_HelperInvocation") != std::string::npos);
        glDeleteShader(Compile(GL_FRAGMENT_SHADER, tf.glsl));
    }

    // Vertex streams: only stream 0 is rasterized. Immediate stream 1: dropped (with a warning).
    tg = DrawGeometry([](int i) { return OutI(10, 10, 1, i == 3 ? 3 : 1); }, corner, other);
    CHECK(tg.glsl.find("EmitVertex();") == std::string::npos);
    CHECK(std::any_of(tg.warnings.begin(), tg.warnings.end(),
                      [](const std::string& w) { return w.find("stream 1") != std::string::npos; }));
    CHECK(corner[3] == 0 && other[3] == 0);
    // Immediate stream 0: drawn, no warning.
    tg = DrawGeometry([](int i) { return OutI(10, 10, 0, i == 3 ? 3 : 1); }, corner, other);
    CHECK(tg.warnings.empty() && corner[3] == 255 && other[3] == 255);
    // Stream from a register: emitted when it is 0 at run time (r11 = 0, then r11 = 2).
    for (uint32_t stream : {0u, 2u}) {
        tg = DrawGeometry([](int i) { return OutR(10, 10, 11, i == 3 ? 3 : 1); }, corner, other, {Mov32I(11, stream)});
        CHECK(tg.glsl.find("== 0u) {") != std::string::npos);
        std::printf("  geometry stream r11 = %u: corner alpha %d\n", stream, corner[3]);
        CHECK(corner[3] == (stream == 0 ? 255 : 0) && other[3] == corner[3]);
    }
}

// Clears of a whole target wait for the first draw in the Vulkan renderer (load operations of the pass): what is cleared
// how often, in parts, without a draw, and when the target changes
static void TestClears() {
#define PROC(type, name) const auto name = reinterpret_cast<type>(GlProc(#name))
    PROC(PFNGLCREATETEXTURESPROC, glCreateTextures);
    PROC(PFNGLTEXTURESTORAGE2DPROC, glTextureStorage2D);
    PROC(PFNGLCREATEFRAMEBUFFERSPROC, glCreateFramebuffers);
    PROC(PFNGLNAMEDFRAMEBUFFERTEXTUREPROC, glNamedFramebufferTexture);
    PROC(PFNGLNAMEDFRAMEBUFFERDRAWBUFFERSPROC, glNamedFramebufferDrawBuffers);
    PROC(PFNGLNAMEDFRAMEBUFFERREADBUFFERPROC, glNamedFramebufferReadBuffer);
    PROC(PFNGLCLEARNAMEDFRAMEBUFFERFVPROC, glClearNamedFramebufferfv);
    PROC(PFNGLCLEARNAMEDFRAMEBUFFERFIPROC, glClearNamedFramebufferfi);
    PROC(PFNGLCLEARNAMEDFRAMEBUFFERIVPROC, glClearNamedFramebufferiv);
    using Flag = void(APIENTRY*)(GLenum);
    using Rect = void(APIENTRY*)(GLint, GLint, GLsizei, GLsizei);
    PROC(Flag, glEnable);
    PROC(Flag, glDisable);
    PROC(Rect, glScissor);
#undef PROC
    if (!glCreateTextures || !glClearNamedFramebufferfi || !glScissor) return;
    using Rgba = std::array<uint8_t, 4>;
    const float red[] = {1, 0, 0, 1}, green[] = {0, 1, 0, 1}, blue[] = {0, 0, 1, 1};
    const Rgba r{255, 0, 0, 255}, g{0, 255, 0, 255}, b{0, 0, 255, 255}, w{255, 255, 255, 255};
    GLuint tex[3], fbo[2], vao;
    glCreateTextures(GL_TEXTURE_2D, 3, tex);
    glTextureStorage2D(tex[0], 1, GL_RGBA8, 8, 8);
    glTextureStorage2D(tex[1], 1, GL_RGBA8, 8, 8);
    glTextureStorage2D(tex[2], 1, GL_DEPTH24_STENCIL8, 8, 8);
    glCreateFramebuffers(2, fbo);
    const GLenum both[] = {GL_COLOR_ATTACHMENT0, GL_COLOR_ATTACHMENT1};
    glNamedFramebufferTexture(fbo[0], GL_COLOR_ATTACHMENT0, tex[0], 0);
    glNamedFramebufferTexture(fbo[0], GL_COLOR_ATTACHMENT1, tex[1], 0);
    glNamedFramebufferTexture(fbo[0], GL_DEPTH_STENCIL_ATTACHMENT, tex[2], 0);
    glNamedFramebufferDrawBuffers(fbo[0], 2, both);
    glNamedFramebufferTexture(fbo[1], GL_COLOR_ATTACHMENT0, tex[1], 0);  // the second target alone
    auto pixel = [&](int target, int x, int y) {
        Rgba c{};
        glNamedFramebufferReadBuffer(fbo[0], both[target]);
        glBindFramebuffer(GL_FRAMEBUFFER, fbo[0]);
        glReadPixels(x, y, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, c.data());
        return c;
    };
    auto depth = [&](int x, int y) {
        uint32_t v = 0;
        glBindFramebuffer(GL_FRAMEBUFFER, fbo[0]);
        glReadPixels(x, y, 1, 1, GL_DEPTH_STENCIL, GL_UNSIGNED_INT_24_8, &v);
        return std::pair<int, int>((int)std::lround((v >> 8) / 16777215.0 * 100), (int)(v & 255));
    };
    // white into the left half of target 0; target 1 gets black there
    GLuint prog = Link({Compile(GL_VERTEX_SHADER, "#version 450\nvoid main() { gl_Position = vec4(gl_VertexID == 1 ? 3.0 : -1.0, "
                                                  "gl_VertexID == 2 ? 3.0 : -1.0, 0.5, 1.0); }\n"),
                        Compile(GL_FRAGMENT_SHADER, "#version 450\nlayout(location = 0) out vec4 a;\nlayout(location = 1) out vec4 b;\n"
                                                    "void main() { if (gl_FragCoord.x > 4.0) discard; a = vec4(1); b = vec4(0, 0, 0, 1); }\n")});
    glGenVertexArrays(1, &vao);
    glBindVertexArray(vao);
    glViewport(0, 0, 8, 8);
    auto draw = [&] {
        glBindFramebuffer(GL_FRAMEBUFFER, fbo[0]);
        glUseProgram(prog);
        glDrawArrays(GL_TRIANGLES, 0, 3);
    };

    // without a draw; the last one counts; every target its own value
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 0, green);
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 1, blue);
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 0, red);
    glClearNamedFramebufferfi(fbo[0], GL_DEPTH_STENCIL, 0, 0.25f, 7);
    CHECK(pixel(0, 1, 1) == r && pixel(0, 7, 7) == r && pixel(1, 1, 1) == b && pixel(1, 7, 7) == b);
    CHECK((depth(3, 3) == std::pair<int, int>(25, 7)));

    // depth alone and stencil alone leave the other one; a draw after that keeps the clears around it
    const float half = 0.5f;
    const GLint nine = 9;
    glClearNamedFramebufferfv(fbo[0], GL_DEPTH, 0, &half);
    CHECK((depth(3, 3) == std::pair<int, int>(50, 7)));
    glClearNamedFramebufferiv(fbo[0], GL_STENCIL, 0, &nine);
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 0, green);
    draw();
    CHECK(pixel(0, 1, 1) == w && pixel(0, 6, 1) == g);
    CHECK(pixel(1, 1, 1) == (Rgba{0, 0, 0, 255}) && pixel(1, 6, 1) == b);  // not cleared: kept beside the draw
    CHECK((depth(3, 3) == std::pair<int, int>(50, 9)));

    // a part after the whole, and the whole after a draw
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 0, red);
    glEnable(GL_SCISSOR_TEST);
    glScissor(4, 4, 4, 4);
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 0, blue);
    glDisable(GL_SCISSOR_TEST);
    CHECK(pixel(0, 1, 1) == r && pixel(0, 5, 5) == b && pixel(0, 5, 1) == r);
    draw();
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 0, green);
    CHECK(pixel(0, 1, 1) == g && pixel(0, 6, 6) == g);

    // the same texture through another framebuffer in between
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 1, red);
    glClearNamedFramebufferfv(fbo[1], GL_COLOR, 0, green);
    CHECK(pixel(1, 1, 1) == g);
    glClearNamedFramebufferfv(fbo[1], GL_COLOR, 0, blue);
    glClearNamedFramebufferfv(fbo[0], GL_COLOR, 0, red);
    draw();
    CHECK(pixel(0, 6, 6) == r && pixel(1, 6, 6) == b && pixel(1, 1, 1) == (Rgba{0, 0, 0, 255}));

    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glUseProgram(0);
    glDeleteProgram(prog);
    glDeleteVertexArrays(1, &vao);
    glDeleteFramebuffers(2, fbo);
}

static void TestDecodeTable() {
    // Every encoder above must decode to the matching op
    using namespace enc;
    struct {
        uint64_t w;
        Op op;
    } cases[] = {
        {Fadd(0, 1, 2), Op::FADD}, {FmulI(0, 1, 2.0f), Op::FMUL}, {Ffma(0, 1, 2, 3), Op::FFMA}, {Mufu(0, 1, 2), Op::MUFU},
        {Fsetp(0, 1, 2, 1), Op::FSETP}, {F2i(0, 1, true, 0), Op::F2I}, {I2f(0, 1, true), Op::I2F}, {Iadd(0, 1, 2, 0, 0), Op::IADD},
        {Xmad(0, 1, 2, 3, 0, 0, 0, 0, 0), Op::XMAD}, {Isetp(0, 1, 2, 1, 1), Op::ISETP}, {IsetpI(0, 1, 5, 1, 1), Op::ISETP},
        {Lop(0, 1, 2, 0, 0), Op::LOP}, {ShlI(0, 1, 2), Op::SHL}, {ShrI(0, 1, 2, 0), Op::SHR}, {BfeI(0, 1, 2, 0), Op::BFE},
        {Bfi(0, 1, 2, 3), Op::BFI}, {Popc(0, 1), Op::POPC}, {Flo(0, 1), Op::FLO}, {Sel(0, 1, 2, 0, 0), Op::SEL},
        {Prmt(0, 1, 2, 3), Op::PRMT}, {S2r(0, 0x21), Op::S2R}, {St(0, 1, 0), Op::ST}, {Ldc(0, 1, 0, 0), Op::LDC},
        {Exit(), Op::EXIT}, {Bra(0), Op::BRA}, {Ssy(0), Op::SSY}, {Sync(), Op::SYNC}, {Pbk(0), Op::PBK}, {Brk(), Op::BRK},
        {Ald(0, 0x80, 4), Op::ALD}, {Ast(0, 0x70, 4), Op::AST}, {Ipa(0, 0x80), Op::IPA}, {Texs(0, 1, 2, 3, 8, 1, 0), Op::TEXS},
        {Tlds(0, 1, 2, 3, 8, 2, 0), Op::TLDS}, {TexLL(0, 1, 2, 8, 1), Op::TEX}, {Mov32I(0, 5), Op::MOV32I},
        {MovC(0, 0, 0), Op::MOV}, {Sts(0, 1, 0), Op::STS}, {Lds(0, 1, 0), Op::LDS}, {Imnmx(0, 1, 2, 0, 0), Op::IMNMX},
        {Iscadd(0, 1, 2, 3), Op::ISCADD}, {Fmnmx(0, 1, 2, 0), Op::FMNMX}, {Atom(0, 1, 4, 2, 0, 0), Op::ATOM},
        {AtomCas(0, 1, 4, 2), Op::ATOM_CAS}, {Atoms(0, 1, 4, 2, 8, 1), Op::ATOMS}, {AtomsCas(0, 1, 4, 2), Op::ATOMS_CAS},
        {Red(1, 4, 2, 6, 0), Op::RED}, {Hadd2(0, 1, 2, 0, 0, false), Op::HADD2}, {Hadd2I(0, 1, 2, 3), Op::HADD2},
        {Hadd2_32i(0, 1, 5), Op::HADD2_32I}, {Hmul2(0, 1, 2, 0), Op::HMUL2}, {Hfma2(0, 1, 2, 3), Op::HFMA2},
        {Hsetp2(0, 1, 2, 3, 1, false), Op::HSETP2}, {Hset2(0, 1, 2, 1, false), Op::HSET2}, {Lea(0, 1, 2, 3, false), Op::LEA},
        {LeaHi(0, 1, 2, 3, 4, false), Op::LEA_HI}, {Imad(0, 1, 2, 3, false, false, false), Op::IMAD},
        {Cset(0, 2, false), Op::CSET}, {Dadd(0, 2, 4), Op::DADD}, {Dmul(0, 2, 4, false), Op::DMUL},
        {Dfma(0, 2, 4, 6), Op::DFMA}, {Dmnmx(0, 2, 4, true), Op::DMNMX}, {Dsetp(0, 1, 2, 4, 1), Op::DSETP},
        {Dset(0, 2, 4, 1, false), Op::DSET}, {Vote(0, 1, 2, 0), Op::VOTE}, {Al2p(0, 1, 0x80), Op::AL2P},
        {Txd(0, 2, 4, 8, 1), Op::TXD}, {Vmnmx(0, 1, 2, 3, false, 6, 6, 6), Op::VMNMX}, {Vmad(0, 1, 2, 3, 6, 6), Op::VMAD}, {Vsetp(0, PT, 1, 2, 1, 6, 6), Op::VSETP}, {P2rR(0, 1, 2), Op::P2R}, {Out(0, 1, 1), Op::OUT}, {OutR(0, 1, 2, 1), Op::OUT}, {OutI(0, 1, 1, 1), Op::OUT},
        {TexLL(0, 1, 2, 8, 1) & ~enc::Field(51, 3, 7), Op::TEX},  // TEX with a destination predicate (P0)
    };
    for (auto& c : cases) {
        std::vector<uint64_t> words = {0, c.w, enc::Exit(), 0};
        std::string dis = Disassemble(words.data(), words.size() * 8);
        if (dis.find(std::string("  ") + OpName(c.op)) == std::string::npos) {
            std::fprintf(stderr, "decode mismatch for %s: %s", OpName(c.op), dis.c_str());
            gFailures++;
        }
    }
}

// Uniform blocks declare only the words read at fixed offsets; a register offset (LDC) keeps 64 KiB
// Bit audit (mp4port_shaderbits): field reads are recorded per pc while gBitReads is set, and only then.
static void TestBitAudit() {
    using namespace enc;
    Program p;
    p.Add(0x5CE0800000170AFFull);  // I2I RZ, R1 (.CC at bit 47)
    p.Add(St(3, RZ, 0));
    p.Add(Exit());
    std::vector<uint8_t> bin = p.Build();
    std::vector<port::shader::BitRead> rec;
    port::shader::gBitReads = &rec;
    Translation t = Translate(bin.data(), bin.size());
    port::shader::gBitReads = nullptr;
    CHECK(t.ok);
    CHECK(rec.size() > 3 && rec[1].seen && rec[1].op == port::shader::Op::I2I && rec[1].raw == 0x5CE0800000170AFFull);
    CHECK(((rec[1].read >> 48) & 0xFFF8) == 0xFFF8);                                       // opcode
    CHECK((rec[1].read & 0xFF) == 0xFF && (rec[1].read & 0xFF00000ull) == 0xFF00000ull);                       // d, b
    CHECK(!rec[0].seen);  // control slot
}

static void TestCbufSizes() {
    using namespace enc;
    Program p;
    p.Add(MovC(0, 3, 0x40));      // c[3][0x40]: 5 vectors
    p.Add(Ldc(1, RZ, 4, 0x20));   // LDC at RZ + 0x20: fixed, 3 vectors
    p.Add(Ldc(2, 0, 5, 0));       // LDC at R0: whole bank
    p.Add(Iadd(3, 0, 1, false, false));
    p.Add(Iadd(3, 3, 2, false, false));
    p.Add(St(3, RZ, 0));
    p.Add(Exit());
    Translation t = Translate(p.Build().data(), p.Build().size());
    CHECK(t.ok);
    CHECK((t.constantBuffers == std::vector<int>{3, 4, 5}));
    CHECK((t.constantBufferSizes == std::vector<uint32_t>{0x50, 0x30, 0x10000}));
    CHECK(t.glsl.find("uvec4 d[5];") != std::string::npos && t.glsl.find("uvec4 d[4096];") != std::string::npos);
}

// GLSL size and compile + link time (the driver's code generation) with the switch (pc) loop and structured
static void ReportStructuredStats() {
    if (gStatPrograms.empty()) return;
    size_t bytes[2] = {0, 0}, structured = 0;
    double ms[2] = {0, 0}, trMs[2] = {0, 0};
    for (const StatProgram& sp : gStatPrograms) {
        for (int mode = 0; mode < 2; mode++) {
            Options o;
            o.localSizeX = sp.localX;
            o.namePrefix = sp.prefix;
            o.structured = mode == 1;
            auto t0 = std::chrono::steady_clock::now();
            Translation t = Translate(sp.bin.data(), sp.bin.size(), o);
            trMs[mode] += std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
            if (!t.ok) continue;
            bytes[mode] += t.glsl.size();
            if (const char* dir = std::getenv("MP4_SHADER_STATS_DUMP"); dir && mode == 1) {  // the GLSL, to look at
                static int n = 0;
                if (FILE* f = std::fopen((std::string(dir) + "/" + std::to_string(n++) + ".glsl").c_str(), "wb")) {
                    std::fwrite(t.glsl.data(), 1, t.glsl.size(), f);
                    std::fclose(f);
                }
            }
            if (mode == 1 && t.glsl.find("switch (pc)") == std::string::npos) structured++;
            else if (mode == 1) {
                size_t at = t.glsl.find("// switch (pc) kept: ");
                std::printf("  %s\n", at == std::string::npos ? "switch (pc) kept (no reason)" : t.glsl.substr(at + 3, t.glsl.find('\n', at) - at - 3).c_str());
            }
            GLenum type = t.stage == Stage::Vertex ? GL_VERTEX_SHADER : t.stage == Stage::Fragment ? GL_FRAGMENT_SHADER
                        : t.stage == Stage::Geometry ? GL_GEOMETRY_SHADER : t.stage == Stage::TessControl ? GL_TESS_CONTROL_SHADER
                        : t.stage == Stage::TessEval ? GL_TESS_EVALUATION_SHADER : GL_COMPUTE_SHADER;
            auto t1 = std::chrono::steady_clock::now();
            GLuint prog = Link({Compile(type, t.glsl)});
            ms[mode] += std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t1).count();
            glDeleteProgram(prog);
        }
    }
    std::printf("structured control flow: %zu of %zu programs; GLSL %zu -> %zu bytes; translate %.1f -> %.1f ms; "
                "compile+link %.1f -> %.1f ms\n", structured, gStatPrograms.size(), bytes[0], bytes[1], trMs[0], trMs[1], ms[0], ms[1]);
}

static GLenum GlStage(Stage s) {
    return s == Stage::Vertex ? GL_VERTEX_SHADER : s == Stage::Fragment ? GL_FRAGMENT_SHADER
         : s == Stage::Geometry ? GL_GEOMETRY_SHADER : s == Stage::TessControl ? GL_TESS_CONTROL_SHADER
         : s == Stage::TessEval ? GL_TESS_EVALUATION_SHADER : GL_COMPUTE_SHADER;
}

// Random programs over the decoder table: random words until one decodes to a non-control-flow instruction
// (every operand field random), EXIT at the end; compute, vertex and pixel shaders, fixed seed. MP4_GLSL_FUZZ=<n>
// sets the number of programs per stage (default 40), MP4_GLSL_FUZZ_SEED the seed.
static void FuzzPrograms() {
    using namespace enc;
    int count = std::getenv("MP4_GLSL_FUZZ") ? std::atoi(std::getenv("MP4_GLSL_FUZZ")) : 40;
    uint64_t seed = std::getenv("MP4_GLSL_FUZZ_SEED") ? std::strtoull(std::getenv("MP4_GLSL_FUZZ_SEED"), nullptr, 0) : 0x4D503421ull;
    uint64_t state = seed;
    auto next = [&] {  // splitmix64: the same sequence on every platform
        uint64_t z = (state += 0x9E3779B97F4A7C15ull);
        z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
        z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
        return z ^ (z >> 31);
    };
    auto isFlow = [](Op op) {
        switch (op) {
        case Op::BRA: case Op::BRX: case Op::JMP: case Op::JMX: case Op::CAL: case Op::JCAL: case Op::RET: case Op::EXIT:
        case Op::SSY: case Op::SYNC: case Op::PBK: case Op::BRK: case Op::PCNT: case Op::CONT: case Op::PRET: case Op::Invalid:
            return true;
        default:
            return false;
        }
    };
    // stage: 0 compute, then the SPH shader types 1 vertex, 2 tess control, 3 tess eval, 4 geometry, 5 pixel
    for (int stage = 0; stage < 6; stage++) {
        for (int n = 0; n < count; n++) {
            Program p;
            int len = 4 + (int)(next() % 13);
            for (int k = 0; k < len; k++) {
                uint64_t w;
                do {
                    w = next();
                    if (next() & 1) w = (w & ~(0xFull << 16)) | (7ull << 16);  // half of them unpredicated
                    // keep register numbers small half of the time (fewer declarations, more reuse)
                    if (next() & 1) w &= ~0x00000F0000F0F0F0ull;
                } while (isFlow(Decode(w, p.Pc(p.ins.size())).op));
                p.Add(w);
            }
            p.Add(Exit());
            char what[96];
            std::snprintf(what, sizeof(what), "fuzz seed 0x%llX stage %d program %d", (unsigned long long)seed, stage, n);
            if (stage == 0) {
                RecordBothModes(p.Build(), 1, "", what);
            } else {
                SphBuilder sph(stage == 5 ? 2 : 1, stage);
                for (int b = 0; b < 32; b++) sph.Set(192 + b * 2, (uint32_t)(next() & 3), 2);  // some inputs
                if (stage != 5) sph.Set(432, (uint32_t)next(), 32);  // some outputs
                else sph.Set(576, (uint32_t)next() & 0xFF, 8);       // render targets 0, 1
                if (stage == 4) {
                    sph.Set(120, (uint32_t)(1 + next() % 7), 4);     // output topology
                    sph.Set(128, (uint32_t)(1 + next() % 16), 12);   // max output vertices
                }
                RecordBothModes(p.Build(sph.w), 1, "", what);
            }
        }
    }
}

// Random control flow: ALU instructions (random words as above, plus ISETP for predicates) between random
// BRA / SSY / SYNC / PBK / BRK / PCNT / CONT / CAL / RET / EXIT / KIL with random (also backward) targets and
// predicates. The structurizer either covers the shape or keeps the switch (pc) loop; both must compile.
static void FuzzFlow() {
    using namespace enc;
    int count = std::getenv("MP4_GLSL_FUZZ") ? std::atoi(std::getenv("MP4_GLSL_FUZZ")) : 40;
    uint64_t seed = std::getenv("MP4_GLSL_FUZZ_SEED") ? std::strtoull(std::getenv("MP4_GLSL_FUZZ_SEED"), nullptr, 0) : 0x4D503421ull;
    uint64_t state = seed ^ 0xF10Full;
    auto next = [&] {
        uint64_t z = (state += 0x9E3779B97F4A7C15ull);
        z = (z ^ (z >> 30)) * 0xBF58476D1CE4E5B9ull;
        z = (z ^ (z >> 27)) * 0x94D049BB133111EBull;
        return z ^ (z >> 31);
    };
    auto pred = [&](uint64_t w) {  // half unpredicated, else P0..P3 or their negation
        if (next() & 1) return (w & ~(0xFull << 16)) | (7ull << 16);
        return (w & ~(0xFull << 16)) | ((next() & 3) << 16) | ((next() & 1) << 19);
    };
    size_t first = gAllGlsl.size();
    for (int stage = 0; stage < 2; stage++) {
        for (int n = 0; n < count; n++) {
            Program p;
            int len = 6 + (int)(next() % 20);
            for (int k = 0; k < len; k++) {
                int target = (int)(next() % (len + 1));  // instruction index; len is the final EXIT
                int32_t rel = p.Rel(k, target);
                uint64_t w;
                switch (next() % 16) {
                case 0: w = pred(Bra(rel)); break;
                case 1: w = Ssy(rel); break;
                case 2: w = pred(Sync()); break;
                case 3: w = Pbk(rel); break;
                case 4: w = pred(Brk()); break;
                case 5: w = Base(0xe2b00000, false) | Field(20, 24, (uint32_t)rel); break;  // PCNT
                case 6: w = pred(Base(0xe3500000) | 0xF); break;                           // CONT
                case 7: w = pred(Cal(rel)); break;
                case 8: w = pred(Ret()); break;
                case 9: w = pred(Exit()); break;
                case 10: w = stage == 1 ? pred(Base(0xe3300000) | 0xF) : Mov32I((int)(next() % 8), (uint32_t)next()); break;  // KIL
                case 11: case 12: w = Isetp((int)(next() % 4), (int)(next() % 8), (int)(next() % 8), (int)(next() % 7) + 1, next() & 1); break;
                default:
                    do w = next() & ~0x00000F0000F0F0F0ull;
                    while (Decode(w, p.Pc(k)).op == Op::Invalid || Decode(w, p.Pc(k)).op >= Op::BRA && Decode(w, p.Pc(k)).op <= Op::PRET);
                    break;
                }
                p.Add(w);
            }
            p.Add(Exit());
            char what[96];
            std::snprintf(what, sizeof(what), "flow fuzz seed 0x%llX stage %d program %d", (unsigned long long)seed, stage, n);
            if (stage == 0) {
                RecordBothModes(p.Build(), 1, "", what);
            } else {
                SphBuilder sph(2, 5);
                sph.Set(576, 0xF, 4);
                RecordBothModes(p.Build(sph.w), 1, "", what);
            }
        }
    }
    size_t structured = 0, total = 0;
    for (size_t i = first; i < gAllGlsl.size(); i++)
        if (gAllGlsl[i].what.find("(structured)") != std::string::npos)
            total++, structured += gAllGlsl[i].glsl.find("switch (pc)") == std::string::npos;
    std::printf("flow fuzz: %zu of %zu programs structured (the rest keep the switch (pc) loop)\n", structured, total);
}

static void ValidateAllGlsl() {
    if (std::getenv("MP4_GLSL_SELFTEST"))  // a broken shader: must show up with errors from both compilers
        gAllGlsl.push_back({"#version 450\nlayout(local_size_x = 1) in;\nvoid main() { x = 1; }\n", "self test", Stage::Compute});
    std::vector<std::string> errors(gAllGlsl.size());
    size_t bytes = 0;
    const auto compileStart = std::chrono::steady_clock::now();
    for (size_t i = 0; i < gAllGlsl.size(); i++) {  // the GL compiler of this context
        bytes += gAllGlsl[i].glsl.size();
        GLuint sh = glCreateShader(GlStage(gAllGlsl[i].stage));
        const char* src = gAllGlsl[i].glsl.c_str();
        glShaderSource(sh, 1, &src, nullptr);
        glCompileShader(sh);
        GLint ok = 0;
        glGetShaderiv(sh, GL_COMPILE_STATUS, &ok);
        if (!ok) {
            char log[4096];
            glGetShaderInfoLog(sh, sizeof(log), nullptr, log);
            errors[i] += std::string("GL: ") + log;
        }
        glDeleteShader(sh);
    }
    const double compileMs = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - compileStart).count();
    bool glslang = false;
#ifndef _WIN32
    // glslangValidator (OpenGL semantics), one run over all files: it prints each file's name, then its errors
    glslang = std::getenv("MP4_NO_GLSLANG") == nullptr && std::system("glslangValidator --version >/dev/null 2>&1") == 0;
    char dirTemplate[] = "/tmp/mp4glslXXXXXX";
    if (glslang && mkdtemp(dirTemplate)) {
        std::string dir = dirTemplate, cmd = "cd " + dir + " && glslangValidator";
        std::vector<std::string> names;
        for (size_t i = 0; i < gAllGlsl.size(); i++) {
            Stage st = gAllGlsl[i].stage;
            const char* ext = st == Stage::Vertex ? "vert" : st == Stage::TessControl ? "tesc" : st == Stage::TessEval ? "tese"
                            : st == Stage::Geometry ? "geom" : st == Stage::Fragment ? "frag" : "comp";
            names.push_back(std::to_string(i) + "." + ext);
            if (FILE* f = std::fopen((dir + "/" + names.back()).c_str(), "wb")) {
                std::fwrite(gAllGlsl[i].glsl.data(), 1, gAllGlsl[i].glsl.size(), f);
                std::fclose(f);
            }
            cmd += " " + names.back();
        }
        std::map<std::string, size_t> byName;
        for (size_t i = 0; i < names.size(); i++) byName[names[i]] = i;
        if (FILE* pipe = popen((cmd + " 2>&1").c_str(), "r")) {
            char buf[1024];
            size_t current = SIZE_MAX;
            while (std::fgets(buf, sizeof(buf), pipe)) {
                std::string line = buf;
                while (!line.empty() && (line.back() == '\n' || line.back() == '\r')) line.pop_back();
                auto it = byName.find(line);
                if (it != byName.end()) current = it->second;
                else if (current != SIZE_MAX && line.rfind("ERROR:", 0) == 0) errors[current] += "glslang: " + line + "\n";
            }
            pclose(pipe);
        }
        for (const std::string& n : names) std::remove((dir + "/" + n).c_str());
        rmdir(dir.c_str());
    } else {
        glslang = false;
    }
#endif
    int bad = 0;
    for (size_t i = 0; i < gAllGlsl.size(); i++) {
        if (errors[i].empty()) continue;
        const GlslRecord& r = gAllGlsl[i];
        if (bad++ < 3 || std::getenv("MP4_GLSL_SOURCES")) std::fprintf(stderr, "GLSL validation: %s\n%s---- source ----\n%s\n", r.what.c_str(), errors[i].c_str(), r.glsl.c_str());
        else std::fprintf(stderr, "GLSL validation: %s\n%s", r.what.c_str(), errors[i].c_str());
    }
    std::printf("GLSL validation: %zu shaders (GL%s), %d with errors (%zu bytes, GL compile %.0f ms)\n", gAllGlsl.size(),
                glslang ? " + glslang" : "", bad, bytes, compileMs);
    CHECK(bad == 0);
}

// Programs as they lie in memory: code alone, SPH + code, 0x30-byte prefix + SPH + code, compute code where that
// layout has it (0x80). Nothing before the code is decoded; an unknown word in the code still warns.
static void TestCodeOffset() {
    using namespace enc;
    Program p;
    p.Add(Mov32I(0, 5));
    p.Add(St(0, RZ, 0));
    p.Add(Mov32I(1, 7));
    p.Add(Exit());
    std::vector<uint8_t> code = p.Build();
    SphBuilder vs(1, 1);
    std::vector<uint8_t> graphics = p.Build(vs.w);
    auto behind = [](size_t prefix, const std::vector<uint8_t>& v) {
        std::vector<uint8_t> r(prefix, 0);
        for (size_t i = 0; i < 0x30 && i < prefix; i++) r[i] = (uint8_t)(i * 37 + 0x78);
        r.insert(r.end(), v.begin(), v.end());
        return r;
    };
    const struct {
        const char* what;
        std::vector<uint8_t> bin;
        size_t offset;
        Stage stage;
    } cases[] = {{"code", code, 0, Stage::Compute},
                 {"0x30 + code", behind(0x30, code), 0x30, Stage::Compute},
                 {"0x80 + code", behind(0x80, code), 0x80, Stage::Compute},
                 {"SPH + code", graphics, 0x50, Stage::Vertex},
                 {"0x30 + SPH + code", behind(0x30, graphics), 0x80, Stage::Vertex}};
    const std::string plain[2] = {Translate(code.data(), code.size()).glsl, Translate(graphics.data(), graphics.size()).glsl};
    for (const auto& c : cases) {
        Translation t = Translate(c.bin.data(), c.bin.size());
        size_t offset = CodeOffset(c.bin.data(), c.bin.size());
        if (offset != c.offset || t.stage != c.stage || !t.ok || !t.warnings.empty() || t.glsl.str() != plain[c.stage == Stage::Vertex]) {
            std::fprintf(stderr, "code offset, %s: 0x%zX, stage %d, %zu warnings (%s)\n", c.what, offset, (int)t.stage,
                         t.warnings.size(), t.warnings.empty() ? "" : t.warnings[0].c_str());
            gFailures++;
        }
    }
    Program bad;
    bad.Add(Mov32I(0, 5));
    bad.Add(0);  // no instruction
    bad.Add(Exit());
    std::vector<uint8_t> badCode = bad.Build();
    Translation t = Translate(badCode.data(), badCode.size());
    CHECK(CodeOffset(badCode.data(), badCode.size()) == 0);
    CHECK(t.warnings.size() >= 1 && t.warnings[0] == "0x0010 INVALID: unknown instruction 0000000000000000");
}

int main() {
    TestDecodeTable();
    TestCodeOffset();
    TestCbufSizes();
    TestBitAudit();

    if (!MakeGlContext() || !LoadGl()) {
        std::printf("no OpenGL 4.5 context: skipping the GPU part\n");
        return gFailures ? 1 : 0;
    }
    std::printf("GL: %s\n", (const char*)glGetString(GL_RENDERER));
    if (const char* list = std::getenv("MP4_GLSL_TIME")) {
        // compile + link time of GLSL files (one path per line in the list, e.g. MP4_SHADER_DUMP output); the stage
        // is guessed from the text. Best of 3 per file; the total and the 5 slowest.
        FILE* lf = std::fopen(list, "rb");
        char path[1024];
        double total = 0;
        std::vector<std::pair<double, std::string>> times;
        while (lf && std::fgets(path, sizeof(path), lf)) {
            path[strcspn(path, "\r\n")] = 0;
            std::ifstream in(path, std::ios::binary);
            std::string src((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
            if (src.empty()) continue;
            auto has = [&](const char* w) { return src.find(w) != std::string::npos; };
            GLenum type = has("local_size_x") ? GL_COMPUTE_SHADER
                        : has("EmitVertex") ? GL_GEOMETRY_SHADER
                        : has("frag_color") || has("gl_FragCoord") || has("discard") ? GL_FRAGMENT_SHADER : GL_VERTEX_SHADER;
            double best = 1e30;
            for (int k = 0; k < 3; k++) {
                auto t0 = std::chrono::steady_clock::now();
                GLuint prog = Link({Compile(type, src)});
                best = std::min(best, std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count());
                glDeleteProgram(prog);
            }
            total += best;
            times.push_back({best, path});
        }
        if (lf) std::fclose(lf);
        std::sort(times.rbegin(), times.rend());
        std::printf("GLSL compile+link: %zu files, %.1f ms\n", times.size(), total);
        for (size_t k = 0; k < times.size() && k < 5; k++) std::printf("  %8.1f ms  %s\n", times[k].first, times[k].second.c_str());
        return gFailures ? 1 : 0;
    }
    std::printf("float ALU\n");
    TestFloat();
    TestI2fModifiersFmz();
    TestF2fWide();
    TestGlslPruning();
    TestFloatRegisters();
    std::printf("integer ALU\n");
    TestInteger();
    TestExtendedCompare();
    TestConditionCodeToRz();
    TestVmnmx();
    TestVmadVsetp();
    std::printf("control flow\n");
    TestControlFlow();
    TestStructuredFlow();
    TestMultiLevelBreak();
    TestCallInline();
    TestCallNestedRet();
    TestIndirectBranch();
    TestBrxTable();
    TestBrxFallthrough();
    TestBrxSyncMerge();
    TestBrxSharedTail();
    TestBrxDispatchContinue();
    TestBrxTailFromLoop();
    TestIndirectJump();
    TestBranchToControlWord();
    std::printf("shared memory / invocations\n");
    TestSharedAndInvocations();
    TestAtomics();
    TestAtomics64();
    TestF2i64();
    TestRyujinxForms();
    TestClears();
    TestGeometry();
    TestDoubles();
    TestVote();
    TestShfl();
    TestSemanticAudit();
    TestCcWriters();
    TestTxd();
    TestTld4Offsets();
    TestIndexedAttributes();
    std::printf("textures (compute)\n");
    TestTextureCompute();
    TestTxqQueries();
    TestTxqSamplePos();
    TestBindlessHandle();
    TestHandleArray();
    TestSurfaceLoad();
    std::printf("vertex + pixel shader\n");
    TestRender();
    TestIpaPerspective();
    TestIpaIndexedPerspective();
    TestIpaSampleModes();
    TestTmml();
    TestQuadSwizzle();
    TestSoftShadow();
    TestMirror();
    std::printf("GLSL validation\n");
    FuzzPrograms();
    FuzzFlow();
    ValidateAllGlsl();
    std::printf(gFailures ? "%d check(s) failed\n" : "all checks passed\n", gFailures);
    ReportStructuredStats();
    return gFailures ? 1 : 0;
}
