// mp4port_shaderdiff: differential test of the Maxwell -> GLSL translator against Ryujinx's (Ryujinx.Graphics.Shader).
//
//   mp4port_shaderdiff --ryujinx "<command>" [--dir <work>] [--op <substring>] [--sweep] [--max-show <n>]
//
// Every case is one pixel shader: R4..R11 from constant buffer 1, the instruction(s) under test, R0..R3 to render
// target 0 (RGBA32F, bits compared). The programs come from the tests' assembler (test/MaxwellAsm.h, Mesa's
// encodings). Both translations run on the same GL context with the same inputs (a pool of edge values per
// operand type: zeros, denormals, infinities, NaN, extremes, sign bits). With --sweep every case also runs with
// each of the bits 28..55 of its instruction flipped (modifiers: negation, saturation, rounding, modes), where
// both translators accept the result.
//
// <command> gets the work folder as its argument and has to write <name>.ryu.glsl / <name>.ryu.txt for every
// <name>.bin there (tools/shaderdiff/ryujinx, see docs/claude/port.md), e.g.
//   --ryujinx "dotnet /path/RyuShader.dll"
// A difference says the two translators disagree, not which one is wrong: check the instruction's definition
// (Ryujinx's code, Mesa's codegen, the hardware) before changing the port. NaN outputs compare equal whatever
// their payload; float results that differ in the last bits are listed apart ("ulp").
#include "GlContext.h"

#include "MaxwellAsm.h"
#include "port/MaxwellShader.h"

#define GL_GLEXT_PROTOTYPES
#include <GL/glcorearb.h>

#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

namespace {

using namespace enc;
namespace fs = std::filesystem;

enum class Kind { Float, Int, Half, Double };

struct Case {
    std::string name;
    std::vector<uint64_t> body;  // instructions; body[sweepAt] is the one --sweep varies
    Kind kind = Kind::Float;
    int inputs = 2;              // 32-bit input registers R4.. (doubles: pairs)
    size_t sweepAt = 0;
    uint32_t flipped = 0;        // bit+1 that was flipped (0: as written)
};

// ---------------------------------------------------------------------------- the cases

uint32_t F(float f) { return Bits(f); }

std::vector<Case> Cases() {
    std::vector<Case> c;
    auto add = [&](std::string name, Kind kind, int inputs, std::vector<uint64_t> body, size_t sweepAt = 0) {
        c.push_back(Case{std::move(name), std::move(body), kind, inputs, sweepAt});
    };
    // P0 -> R0 = 1 / 0 (predicate results)
    const uint64_t selP0 = Sel(0, 12, 13, 0, false), selP1 = Sel(1, 12, 13, 1, false);
    auto withSel = [&](uint64_t w, bool two = false) {
        std::vector<uint64_t> b{Mov32I(12, 1), Mov32I(13, 0), w, selP0};
        if (two) b.push_back(selP1);
        return b;
    };

    // float
    add("fadd", Kind::Float, 2, {Fadd(0, 4, 5)});
    add("fadd.negb", Kind::Float, 2, {FaddNegB(0, 4, 5)});
    add("fmul", Kind::Float, 2, {Fmul(0, 4, 5)});
    add("fmul.imm", Kind::Float, 1, {FmulI(0, 4, 1.5f)});
    add("ffma", Kind::Float, 3, {Ffma(0, 4, 5, 6)});
    add("fmnmx.min", Kind::Float, 2, {Fmnmx(0, 4, 5, false)});
    add("fmnmx.max", Kind::Float, 2, {Fmnmx(0, 4, 5, true)});
    for (int f = 0; f <= 8; f++) add("mufu." + std::to_string(f), Kind::Float, 1, {Mufu(0, 4, f)});
    for (int cond = 0; cond < 16; cond++)
        add("fsetp.cond" + std::to_string(cond), Kind::Float, 2, withSel(Fsetp(0, 4, 5, cond)), 2);
    for (int sgn = 0; sgn < 2; sgn++)
        for (int round = 0; round < 4; round++)
            add("f2i." + std::string(sgn ? "s32" : "u32") + ".rnd" + std::to_string(round), Kind::Float, 1,
                {F2i(0, 4, sgn, round)});
    add("i2f.u32", Kind::Int, 1, {I2f(0, 4, false)});
    add("i2f.s32", Kind::Int, 1, {I2f(0, 4, true)});

    // integer
    add("iadd", Kind::Int, 2, {Iadd(0, 4, 5, false, false)});
    add("iadd.negb", Kind::Int, 2, {IaddNegB(0, 4, 5)});
    add("iadd.imm", Kind::Int, 1, {IaddI(0, 4, -12345)});
    add("iadd.cc+x", Kind::Int, 4, {Iadd(0, 4, 6, true, false), Iadd(1, 5, 7, false, true)});  // 64-bit add
    add("cset.after.iadd.cc", Kind::Int, 2, {Iadd(2, 4, 5, true, false), Cset(0, 0xD /*carry*/, false)}, 1);
    for (int s : {0, 3, 31}) add("iscadd." + std::to_string(s), Kind::Int, 2, {Iscadd(0, 4, 5, s)});
    for (int cmode = 0; cmode < 5; cmode++)
        for (int h = 0; h < 4; h++)
            add("xmad.c" + std::to_string(cmode) + ".h" + std::to_string(h), Kind::Int, 3,
                {Xmad(0, 4, 5, 6, h & 1, h >> 1, false, false, cmode)});
    add("xmad.psl", Kind::Int, 3, {Xmad(0, 4, 5, 6, false, false, true, false, 0)});
    add("xmad.mrg", Kind::Int, 3, {Xmad(0, 4, 5, 6, false, true, false, true, 0)});
    for (int sgn = 0; sgn < 2; sgn++)
        for (int cond = 0; cond < 8; cond++)
            add("isetp." + std::string(sgn ? "s" : "u") + ".cond" + std::to_string(cond), Kind::Int, 2,
                withSel(Isetp(0, 4, 5, cond, sgn)), 2);
    for (int op = 0; op < 4; op++)
        for (int inv = 0; inv < 2; inv++)
            add("lop.op" + std::to_string(op) + (inv ? ".inva" : ""), Kind::Int, 2, {Lop(0, 4, 5, op, inv)});
    for (int s : {0, 1, 31}) {
        add("shl.imm" + std::to_string(s), Kind::Int, 1, {ShlI(0, 4, s)});
        add("shr.u.imm" + std::to_string(s), Kind::Int, 1, {ShrI(0, 4, s, false)});
        add("shr.s.imm" + std::to_string(s), Kind::Int, 1, {ShrI(0, 4, s, true)});
    }
    for (uint32_t sel : {0x0800u, 0x1004u, 0x2018u, 0x0020u})
        for (int sgn = 0; sgn < 2; sgn++) {
            char n[32];
            std::snprintf(n, sizeof(n), "bfe.%s.%04X", sgn ? "s" : "u", sel);
            add(n, Kind::Int, 1, {BfeI(0, 4, sel, sgn)});
        }
    add("bfi", Kind::Int, 3, {Bfi(0, 4, 5, 6)});
    add("popc", Kind::Int, 1, {Popc(0, 4)});
    add("flo", Kind::Int, 1, {Flo(0, 4)});
    for (int sgn = 0; sgn < 2; sgn++)
        for (int mx = 0; mx < 2; mx++)
            add(std::string("imnmx.") + (sgn ? "s" : "u") + (mx ? ".max" : ".min"), Kind::Int, 2, {Imnmx(0, 4, 5, mx, sgn)});
    add("prmt", Kind::Int, 3, {Prmt(0, 4, 5, 6)});
    for (int s : {0, 4, 31}) add("lea." + std::to_string(s), Kind::Int, 2, {Lea(0, 4, 5, s, false)});
    add("lea.hi", Kind::Int, 3, {LeaHi(0, 4, 5, 6, 4, false)});
    for (int high = 0; high < 2; high++)
        for (int sgn = 0; sgn < 2; sgn++)
            add(std::string("imad") + (high ? ".hi" : "") + (sgn ? ".s" : ".u"), Kind::Int, 3, {Imad(0, 4, 5, 6, high, sgn, false)});
    add("imad.negc", Kind::Int, 3, {Imad(0, 4, 5, 6, false, false, true)});

    // half pairs
    for (int fmt = 0; fmt < 4; fmt++) add("hadd2.fmt" + std::to_string(fmt), Kind::Half, 2, {Hadd2(0, 4, 5, fmt, 0, false)});
    add("hadd2.swzhh.nega", Kind::Half, 2, {Hadd2(0, 4, 5, 0, 3, true)});
    for (int fmt = 0; fmt < 4; fmt++) add("hmul2.fmt" + std::to_string(fmt), Kind::Half, 2, {Hmul2(0, 4, 5, fmt)});
    add("hfma2", Kind::Half, 3, {Hfma2(0, 4, 5, 6)});
    for (int cmp = 1; cmp < 8; cmp++) {
        add("hsetp2.cmp" + std::to_string(cmp), Kind::Half, 2, withSel(Hsetp2(0, 1, 4, 5, cmp, false), true), 2);
        add("hset2.cmp" + std::to_string(cmp), Kind::Half, 2, {Hset2(0, 4, 5, cmp, false)});
    }

    // doubles: R4:R5, R6:R7, R8:R9 -> R0:R1
    add("dadd", Kind::Double, 4, {Dadd(0, 4, 6)});
    add("dmul", Kind::Double, 4, {Dmul(0, 4, 6, false)});
    add("dmul.neg", Kind::Double, 4, {Dmul(0, 4, 6, true)});
    add("dfma", Kind::Double, 6, {Dfma(0, 4, 6, 8)});
    add("dmnmx.min", Kind::Double, 4, {Dmnmx(0, 4, 6, false)});
    add("dmnmx.max", Kind::Double, 4, {Dmnmx(0, 4, 6, true)});
    for (int cond = 1; cond < 8; cond++) {
        add("dsetp.cond" + std::to_string(cond), Kind::Double, 4, withSel(Dsetp(0, 1, 4, 6, cond)), 2);
        add("dset.cond" + std::to_string(cond), Kind::Double, 4, {Dset(0, 4, 6, cond, false)});
    }
    // video min / max
    add("vmnmx.u32.max", Kind::Int, 3, {Vmnmx(0, 4, 5, 6, true, 6, 6, 0)});
    add("vmnmx.s32.min", Kind::Int, 3, {Vmnmx(0, 4, 5, 6, false, 8 | 6, 8 | 6, 0)});
    return c;
}

// ---------------------------------------------------------------------------- inputs

std::vector<uint32_t> Pool(Kind k) {
    switch (k) {
    case Kind::Float:
        return {F(0.0f), F(-0.0f), F(1.0f), F(-1.0f), F(0.5f), F(-2.75f), F(3.4e38f), 0x00800000u /*min normal*/,
                0x00000400u /*denormal*/, 0x7F800000u, 0xFF800000u, 0x7FC00000u, F(1e10f), F(-1e-10f), F(0.3333333f),
                F(100.5f)};
    case Kind::Int:
        return {0u, 1u, 0xFFFFFFFFu, 2u, 0x7FFFFFFFu, 0x80000000u, 0xFFFFu, 0x10000u, 0x12345678u, 0xDEADBEEFu, 31u, 32u,
                33u, 0xFFu, 0x80u, 0xFFFFFF80u};
    case Kind::Half:  // pairs (low, high): 0, -0, 1, -1, 0.5, 65504, inf, nan, denormal, 2, -3, 0.1
        return {0x00000000u, 0x80003C00u, 0x3C00BC00u, 0xBC003800u, 0x7BFF3C00u, 0x7C00FC00u, 0x7E000001u, 0x40003C00u,
                0xC2002E66u, 0x2E66C200u, 0x3800FBFFu, 0x00013C00u, 0x3C003C00u, 0xBC00BC00u, 0x7C007E00u, 0x4900C900u};
    case Kind::Double:  // high words; low words come from the low pool
        return {0x00000000u, 0x80000000u, 0x3FF00000u, 0xBFF00000u, 0x3FE00000u, 0x7FEFFFFFu, 0x00100000u, 0x00000001u,
                0x7FF00000u, 0xFFF00000u, 0x7FF80000u, 0x40590000u, 0xC0091EB8u, 0x3FD55555u, 0x41DFFFFFu, 0x3E112E0Bu};
    }
    return {};
}

// the input vectors (8 words each) of a case: all pairs of the first two operands, the others varied with them
std::vector<std::array<uint32_t, 8>> Vectors(const Case& c) {
    std::vector<uint32_t> pool = Pool(c.kind);
    const int n = (int)pool.size();
    std::vector<std::array<uint32_t, 8>> out;
    uint32_t seed = 12345;
    auto rnd = [&] { return seed = seed * 1664525u + 1013904223u; };
    if (c.kind == Kind::Double) {
        const uint32_t lows[4] = {0, 0, 0x54442D18u, 0xFFFFFFFFu};
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) {
                std::array<uint32_t, 8> v{};
                v[1] = pool[i], v[3] = pool[j], v[5] = pool[(i + j) % n];
                v[0] = lows[(i + j) % 4] * (pool[i] != 0x7FF00000u && pool[i] != 0xFFF00000u);  // keep infinities
                v[2] = lows[j % 4] * (pool[j] != 0x7FF00000u && pool[j] != 0xFFF00000u);
                v[4] = 0;
                out.push_back(v);
            }
        return out;
    }
    for (int i = 0; i < n; i++)
        for (int j = 0; j < (c.inputs > 1 ? n : 1); j++) {
            std::array<uint32_t, 8> v{};
            v[0] = pool[i];
            v[1] = pool[j];
            for (int k = 2; k < 8; k++) v[k] = pool[rnd() % (uint32_t)n];
            out.push_back(v);
        }
    return out;
}

// ---------------------------------------------------------------------------- programs

std::vector<uint8_t> Build(const Case& c) {
    Program p;
    for (int i = 0; i < 8; i++) p.Add(MovC(4 + i, 1, (uint32_t)i * 4));
    for (int i = 0; i < 4; i++) p.Add(Mov32I(i, 0));
    for (uint64_t w : c.body) p.Add(w);
    p.Add(Exit());
    SphBuilder ps(2, 5);
    ps.Set(576, 0xF, 4);  // render target 0, RGBA
    return p.Build(ps.w);
}

// ---------------------------------------------------------------------------- GL

std::string gLog;

GLuint Compile(GLenum type, const std::string& src) {
    GLuint s = glCreateShader(type);
    const char* p = src.c_str();
    glShaderSource(s, 1, &p, nullptr);
    glCompileShader(s);
    GLint ok = 0;
    glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[2048];
        glGetShaderInfoLog(s, sizeof(log), nullptr, log);
        gLog = log;
        glDeleteShader(s);
        return 0;
    }
    return s;
}

GLuint LinkFragment(const std::string& fragment) {
    static GLuint vs = Compile(GL_VERTEX_SHADER, "#version 450\nvoid main() {\n"
                                                 "    gl_Position = vec4(float((gl_VertexID & 1) * 4 - 1), float((gl_VertexID >> 1) * 4 - 1), 0, 1);\n"
                                                 "}\n");
    GLuint fs = Compile(GL_FRAGMENT_SHADER, fragment);
    if (!fs) return 0;
    GLuint p = glCreateProgram();
    glAttachShader(p, vs);
    glAttachShader(p, fs);
    glLinkProgram(p);
    glDeleteShader(fs);
    GLint ok = 0;
    glGetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[2048];
        glGetProgramInfoLog(p, sizeof(log), nullptr, log);
        gLog = log;
        glDeleteProgram(p);
        return 0;
    }
    return p;
}

constexpr int kSide = 16;  // vectors per batch: one pixel each

struct Gl {
    GLuint fbo = 0, color = 0, zero = 0, data = 0, vao = 0;
    void Init() {
        glCreateTextures(GL_TEXTURE_2D, 1, &color);
        glTextureStorage2D(color, 1, GL_RGBA32F, kSide, kSide);
        glCreateFramebuffers(1, &fbo);
        glNamedFramebufferTexture(fbo, GL_COLOR_ATTACHMENT0, color, 0);
        std::vector<uint8_t> z(65536, 0);
        glCreateBuffers(1, &zero);
        glNamedBufferStorage(zero, (GLsizeiptr)z.size(), z.data(), 0);
        glCreateBuffers(1, &data);
        glNamedBufferStorage(data, 65536, z.data(), GL_DYNAMIC_STORAGE_BIT);
        glCreateVertexArrays(1, &vao);
    }
    // `cb1`: the binding the program reads constant buffer 1 at
    std::vector<uint32_t> Run(GLuint program, int cb1, const std::vector<std::array<uint32_t, 8>>& vectors) {
        std::vector<uint32_t> out;
        glBindFramebuffer(GL_FRAMEBUFFER, fbo);
        glUseProgram(program);
        glBindVertexArray(vao);
        glDisable(GL_DEPTH_TEST);
        glDisable(GL_BLEND);
        glEnable(GL_SCISSOR_TEST);
        for (int b = 0; b < 16; b++) glBindBufferBase(GL_UNIFORM_BUFFER, (GLuint)b, zero);
        glBindBufferBase(GL_UNIFORM_BUFFER, (GLuint)cb1, data);
        for (size_t at = 0; at < vectors.size(); at += kSide * kSide) {
            size_t n = std::min(vectors.size() - at, (size_t)(kSide * kSide));
            const float clearValue[4] = {0, 0, 0, 0};
            glDisable(GL_SCISSOR_TEST);
            glClearBufferfv(GL_COLOR, 0, clearValue);
            glEnable(GL_SCISSOR_TEST);
            for (size_t i = 0; i < n; i++) {
                glNamedBufferSubData(data, 0, 32, vectors[at + i].data());
                int x = (int)(i % kSide), y = (int)(i / kSide);
                glViewport(x, y, 1, 1);
                glScissor(x, y, 1, 1);
                glDrawArrays(GL_TRIANGLES, 0, 3);
            }
            std::vector<uint32_t> px((size_t)kSide * kSide * 4);
            glReadPixels(0, 0, kSide, kSide, GL_RGBA, GL_FLOAT, px.data());
            out.insert(out.end(), px.begin(), px.begin() + (long)n * 4);
        }
        glDisable(GL_SCISSOR_TEST);
        return out;
    }
} gGl;

bool IsNan(uint32_t w) { return (w & 0x7F800000u) == 0x7F800000u && (w & 0x007FFFFFu); }

// float bits that are close (a few units in the last place), for the "ulp" class
bool Near(uint32_t a, uint32_t b) {
    auto normal = [](uint32_t w) { uint32_t e = (w >> 23) & 0xFF; return e != 0 && e != 0xFF; };
    if ((a ^ b) & 0x80000000u || !normal(a) || !normal(b)) return false;  // 0 / 1 results are not "close"
    uint32_t d = a > b ? a - b : b - a;
    return d <= 4;
}

std::string ReadFile(const fs::path& p) {
    std::ifstream f(p, std::ios::binary);
    std::stringstream s;
    s << f.rdbuf();
    return s.str();
}

int Cb1Binding(const std::string& info) {
    std::istringstream in(info);
    std::string tag;
    int slot, binding;
    std::string line;
    while (std::getline(in, line)) {
        std::istringstream l(line);
        if (l >> tag && tag == "cb" && l >> slot >> binding && slot == 1) return binding;
    }
    return -1;
}

// the port's name of one instruction word ("FMUL"), from its disassembler
std::string PortOp(uint64_t w) {
    uint64_t code[2] = {0, w};  // slot 0 is a scheduling word
    std::string line = port::shader::Disassemble(code, sizeof(code));
    size_t at = line.find('\n');
    line = at == std::string::npos ? "" : line.substr(at + 1);
    std::istringstream in(line);
    std::string pc, word, op;
    in >> pc >> word >> op;
    if (!op.empty() && op[0] == '@') in >> op;
    return op;
}

std::string Hex(uint32_t w) {
    char b[16];
    std::snprintf(b, sizeof(b), "%08X", w);
    return b;
}

}  // namespace

int main(int argc, char** argv) {
    std::string ryujinx, op;
    fs::path dir = "shaderdiff";
    bool sweep = false;
    int maxShow = 3;
    for (int i = 1; i < argc; i++) {
        std::string a = argv[i];
        const bool more = i + 1 < argc;
        if (a == "--ryujinx" && more) ryujinx = argv[++i];
        else if (a == "--dir" && more) dir = argv[++i];
        else if (a == "--op" && more) op = argv[++i];
        else if (a == "--sweep") sweep = true;
        else if (a == "--max-show" && more) maxShow = std::atoi(argv[++i]);
        else {
            std::printf("usage: mp4port_shaderdiff --ryujinx \"<command>\" [--dir <work>] [--op <substring>] [--sweep] "
                        "[--max-show <n>]\n");
            return a == "-h" || a == "--help" ? 0 : 2;
        }
    }
    if (ryujinx.empty()) {
        std::fprintf(stderr, "shaderdiff: --ryujinx \"<command>\" is needed (tools/shaderdiff/ryujinx)\n");
        return 2;
    }

    // the cases, and with --sweep their bit variants
    std::vector<Case> cases;
    std::map<std::vector<uint64_t>, std::string> seen;  // a flipped bit can give another case's program
    int duplicates = 0;
    auto keep = [&](const Case& c) {
        if (!seen.emplace(c.body, c.name).second) {
            duplicates++;
            return;
        }
        cases.push_back(c);
    };
    for (const Case& base : Cases()) {
        const Case& c = base;
        if (!op.empty() && c.name.find(op) == std::string::npos) continue;
        keep(c);
        if (!sweep) continue;
        for (int bit = 28; bit < 56; bit++) {
            Case v = c;
            v.body[v.sweepAt] ^= 1ull << bit;
            v.flipped = (uint32_t)bit + 1;
            v.name += ".b" + std::to_string(bit);
            keep(v);
        }
    }
    std::error_code ec;
    fs::remove_all(dir, ec);
    fs::create_directories(dir);
    for (const Case& c : cases) {
        std::vector<uint8_t> bin = Build(c);
        std::ofstream(dir / (c.name + ".bin"), std::ios::binary).write(reinterpret_cast<const char*>(bin.data()), (long)bin.size());
    }
    std::string cmd = ryujinx + " \"" + dir.string() + "\"";
    std::printf("shaderdiff: %zu programs (%d duplicates left out), Ryujinx: %s\n", cases.size(), duplicates, cmd.c_str());
    std::fflush(stdout);
    if (std::system(cmd.c_str()) != 0) {
        std::fprintf(stderr, "shaderdiff: the Ryujinx command failed\n");
        return 1;
    }
    if (!MakeGlContext()) {
        std::fprintf(stderr, "shaderdiff: no OpenGL 4.5 context\n");
        return 1;
    }
    gGl.Init();

    int same = 0, differ = 0, ulp = 0, silent = 0, portOnly = 0, ryuOnly = 0, neither = 0;
    std::vector<std::string> report;
    for (const Case& c : cases) {
        std::vector<uint8_t> bin = Build(c);
        port::shader::Translation t = port::shader::Translate(bin.data(), bin.size());
        const bool portOk = t.ok && t.warnings.empty();
        const std::string ryuGlsl = ReadFile(dir / (c.name + ".ryu.glsl"));
        const std::string ryuInfo = ReadFile(dir / (c.name + ".ryu.txt"));
        const bool ryuOk = !ryuGlsl.empty() && ryuInfo.find("log ") == std::string::npos;
        if (!portOk || !ryuOk) {
            if (portOk) portOnly++;
            else if (ryuOk) ryuOnly++;
            else neither++;
            if (!c.flipped) {  // as written, both should take it
                std::string why = !portOk ? "port: " + (t.warnings.empty() ? std::string("not translated") : t.warnings[0]) : "";
                if (!ryuOk) {
                    std::string first = ryuInfo.substr(0, ryuInfo.find('\n'));
                    why += (why.empty() ? "" : "; ") + std::string("Ryujinx: ") + (first.empty() ? "no output" : first);
                }
                report.push_back(c.name + ": only one side translates it (" + why + ")");
            }
            continue;
        }
        GLuint portProgram = LinkFragment(t.glsl);
        if (!portProgram) {
            report.push_back(c.name + ": port GLSL does not compile: " + gLog.substr(0, 200));
            continue;
        }
        GLuint ryuProgram = LinkFragment(ryuGlsl);
        if (!ryuProgram) {
            glDeleteProgram(portProgram);
            report.push_back(c.name + ": Ryujinx GLSL does not compile: " + gLog.substr(0, 200));
            continue;
        }
        const int ryuCb1 = Cb1Binding(ryuInfo);
        const std::vector<std::array<uint32_t, 8>> vectors = Vectors(c);
        std::vector<uint32_t> a = gGl.Run(portProgram, 1, vectors);
        std::vector<uint32_t> b = gGl.Run(ryuProgram, ryuCb1 >= 0 ? ryuCb1 : 15, vectors);
        glDeleteProgram(portProgram);
        glDeleteProgram(ryuProgram);
        if (std::all_of(a.begin(), a.end(), [](uint32_t w) { return w == 0; }) &&
            std::all_of(b.begin(), b.end(), [](uint32_t w) { return w == 0; })) {
            silent++;  // a case whose result does not reach the output would compare equal and test nothing
            report.push_back(c.name + ": both outputs are 0 for every input (nothing compared)");
            continue;
        }
        int bad = 0, close = 0;
        std::string lines;
        for (size_t v = 0; v < vectors.size(); v++) {
            bool vecBad = false, vecClose = false;
            for (int k = 0; k < 4; k++) {
                uint32_t x = a[v * 4 + k], y = b[v * 4 + k];
                if (x == y || (IsNan(x) && IsNan(y))) continue;
                if (c.kind == Kind::Float && Near(x, y)) vecClose = true;
                else vecBad = true;
            }
            if (vecBad) {
                if (bad++ < maxShow) {
                    lines += "    in";
                    for (int k = 0; k < std::max(1, std::min(c.inputs, 8)); k++) lines += " " + Hex(vectors[v][(size_t)k]);
                    lines += "  port";
                    for (int k = 0; k < 4; k++) lines += " " + Hex(a[v * 4 + k]);
                    lines += "  ryujinx";
                    for (int k = 0; k < 4; k++) lines += " " + Hex(b[v * 4 + k]);
                    lines += "\n";
                }
            } else if (vecClose) {
                close++;
            }
        }
        if (bad) {
            differ++;
            std::string what;
            if (c.flipped) {  // what the port reads the varied word as
                const std::string now = PortOp(c.body[c.sweepAt]), was = PortOp(c.body[c.sweepAt] ^ (1ull << (c.flipped - 1)));
                what = now == was ? " (port: " + now + ")" : " (port: " + was + " became " + now + ")";
            }
            report.push_back(c.name + what + ": " + std::to_string(bad) + " of " + std::to_string(vectors.size()) +
                             " input vectors differ\n" + lines);
        } else if (close) {
            ulp++;
            report.push_back(c.name + ": " + std::to_string(close) + " of " + std::to_string(vectors.size()) +
                             " differ in the last bits only (ulp)");
        } else {
            same++;
        }
    }
    for (const std::string& r : report) std::printf("%s%s", r.c_str(), r.back() == '\n' ? "" : "\n");
    std::printf("shaderdiff: %zu programs: %d same, %d differ, %d ulp only, %d always 0; translated by the port only %d, "
                "by Ryujinx only %d, by neither %d\n",
                cases.size(), same, differ, ulp, silent, portOnly, ryuOnly, neither);
    return differ ? 3 : 0;
}
