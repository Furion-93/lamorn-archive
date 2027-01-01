// Maxwell -> GLSL 4.50.
//
// Every register is a `uint` local, every predicate a `bool`; float math goes through
// uintBitsToFloat / floatBitsToUint. Control flow keeps the original shape: the program runs as
// `for (;;) switch (pc)` with one case per jump target, and the SSY/PBK/PCNT/CAL stack is an array.
// That handles any branch pattern per invocation, which is all GLSL needs (no warp semantics).
//
// Sources: encodings and behaviour of the instructions after Mesa and Ryujinx (both MIT, THIRD_PARTY.md). Where a
// comment names yuzu, it was the reference for how the hardware behaves there; the code is our own, not copied.
#include "port/MaxwellShader.h"

#include "Decoder.h"
#include "Sph.h"
#include "TranslatorId.h"  // generated (cmake/TranslatorId.cmake)

#include <algorithm>
#include <cctype>
#include <cinttypes>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <deque>
#include <optional>
#include <map>
#include <set>
#include <tuple>
#include <sstream>
#include <tuple>

namespace port::shader {

namespace {

constexpr int RZ = 255;
constexpr int PT = 7;

std::string Fmt(const char* fmt, ...) {
    char buf[512];
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(buf, sizeof(buf), fmt, args);
    va_end(args);
    return buf;
}

std::string Hex(uint32_t v) { return Fmt("0x%Xu", v); }

// CRS stack entry types
enum { kSsy = 0, kPbk = 1, kPcnt = 2, kCal = 3 };

// Where a bindless handle comes from: up to two constant buffer words (texture | sampler halves), the first
// optionally an array element (index register * stride).
struct HandleSrc {
    int bank = -1, bank2 = -1;
    uint32_t offset = 0, offset2 = 0, stride = 0;
    auto Tie() const { return std::tie(bank, offset, stride, bank2, offset2); }
};

struct TexKey {
    uint32_t index;
    bool bindless;
    int dim;
    bool array, shadow, ms;
    HandleSrc src = {};
    int element = 0;  // TextureBinding::arrayElement
    bool operator<(const TexKey& o) const {
        if (element != o.element) return element < o.element;  // behind all others: they keep their texture indices
        return std::tie(index, bindless, dim, array, shadow, ms) < std::tie(o.index, o.bindless, o.dim, o.array, o.shadow, o.ms) ||
               (std::tie(index, bindless, dim, array, shadow, ms) == std::tie(o.index, o.bindless, o.dim, o.array, o.shadow, o.ms) &&
                src.Tie() < o.src.Tie());
    }
};

// The light loops of the game hold one shadow map handle per light, GL 4.5 has no bindless textures.
constexpr int kArrayElements = 4;
constexpr size_t kMaxTextures = 32;  // per stage (GL_MAX_TEXTURE_IMAGE_UNITS of most drivers)

struct Translator {
    const uint8_t* code = nullptr;
    size_t codeSize = 0;  // bytes available
    Stage stage = Stage::Compute;
    bool hasSph = false;
    Sph sph = {};
    Options opt;
    Translation out;

    std::map<uint32_t, Instr> instrs;
    std::set<uint32_t> leaders;
    std::set<int> regs, preds, cbufs;
    std::map<int, uint32_t> cbufEnd;  // bank -> end of the highest word read at a fixed offset
    std::set<int> cbufIndexed;        // banks read at a register offset (LDC): declared whole
    std::map<TexKey, std::string> textures;
    int arrayElements = kArrayElements;  // elements of an array of handles that get a binding of their own
    struct ImageUse {
        std::string name;
        bool read = false, written = false;
    };
    std::map<std::tuple<uint32_t, int, bool>, ImageUse> images;  // (handle offset, dim, array)
    std::set<int> inVec, outVec;  // generic attributes used
    std::set<int> passVec;        // passthrough geometry shader: what it hands on
    bool usesWarp = false, usesAttrLoad = false, usesAttrStore = false, usesAttrIpa = false, usesIpaOff = false;
    bool usesF2i64 = false, usesD2i = false, usesSamplePos = false, usesSmemLock = false;
    bool usesQuad = false;   // fragment: quad neighbours through fine derivatives (SHFL.BFLY, FSWZADD)
    bool usesShfl = false;   // SHFL through the host subgroup (shfl() helper)
    bool usesLmem = false, usesSmem = false, usesGmem = false, writesGmem = false, usesCc = false, usesCrs = false;
    bool usesMirror = false;     // reads an image of the surroundings at a roughness: "Reflections" of the port
    bool usesShade = false;      // compares with a flat shadow map: "Shadow Edges" of the port
    bool usesAlphaTest = false;  // pixel shader writes target 0: NVN alpha test before the write
    bool usesPosIn = false;
    bool passLayer = false, passViewport = false;  // passthrough geometry shader writes them
    bool Passthrough() const { return stage == Stage::Geometry && hasSph && sph.GeometryPassthrough(); }
    bool writesLayerVp = false;  // vertex / tessellation writes gl_Layer / gl_ViewportIndex (an extension there)
    std::ostringstream body;
    int indent = 2;

    void Warn(const Instr& in, const std::string& what) {
        std::string w = Fmt("0x%04X %s: ", in.pc, OpName(in.op)) + what;
        if (out.warnings.size() < 200) out.warnings.push_back(w);
        Line("// " + w);
    }

    size_t codeLines = 0;  // lines that are not comments (instructions that emit none are reported)
    int noCode = 0;
    void Line(const std::string& s) {
        if (s.compare(0, 2, "//") != 0) codeLines++;
        body << std::string(indent * 2, ' ') << s << '\n';
    }

    // ---- operands ---------------------------------------------------------------------------

    std::string R(int r) {
        if (r == RZ) return "0u";
        regs.insert(r);
        return Fmt("r%d", r);
    }
    std::string P(int p, bool neg = false) {
        std::string s;
        if (p == PT) s = "true";
        else {
            preds.insert(p);
            s = Fmt("p%d", p);
        }
        return neg ? "!" + s : s;
    }
    // the last value SetR was given, also for RZ: a .CC write to RZ sets the flags from it (Res)
    std::string lastSet = "0u";
    std::string Res(int r) { return r == RZ ? "(" + lastSet + ")" : R(r); }
    void SetR(int r, const std::string& expr) {
        lastSet = expr;
        if (r == RZ) return;
        Line(R(r) + " = " + expr + ";");
    }
    void SetP(int p, const std::string& expr) {
        if (p == PT) return;
        Line(P(p) + " = " + expr + ";");
    }
    std::string CbufRead(int bank, const std::string& byteOffset) {
        cbufs.insert(bank);
        return Fmt("cb%d(", bank) + byteOffset + ")";
    }
    std::string Cbuf(int bank, const std::string& byteOffset) {  // offset only known at run time
        cbufIndexed.insert(bank);
        return CbufRead(bank, byteOffset);
    }
    std::string Cbuf(int bank, uint32_t offset) {
        uint32_t& end = cbufEnd[bank];
        end = std::max(end, std::min<uint32_t>(offset & ~3u, 0xFFFCu) + 4);
        return CbufRead(bank, Hex(offset));
    }

    // Operand B of the ALU forms (float = immediate holds the upper bits of a float)
    std::string B(const Instr& in, bool isFloat) {
        switch (in.form) {
        case Form::R: return R(in.RegB());
        case Form::C: return Cbuf(in.CbufBank(), in.CbufOffset());
        case Form::I: return Hex(isFloat ? in.Imm20Float() : (uint32_t)in.Imm20Signed());
        case Form::RC: return R(in.RegC());
        case Form::I32: return Hex(in.Imm32());
        default: return "0u";
        }
    }
    // Operand C of three-source encodings
    std::string C(const Instr& in) {
        if (in.form == Form::RC) return Cbuf(in.CbufBank(), in.CbufOffset());
        return R(in.RegC());
    }

    // U() of a float expression remembers the result, so F() of it gives the float back instead of
    // F(U(x)) (a bit-cast round trip; U(x) of an integer vertex input is not one and is not made here)
    std::set<std::string> floatBits;
    std::string F(const std::string& u) const {
        if (floatBits.count(u)) return "(" + u.substr(2, u.size() - 3) + ")";
        return "F(" + u + ")";
    }
    std::string U(const std::string& f) {
        std::string u = "U(" + f + ")";
        floatBits.insert(u);
        return u;
    }
    static std::string AbsNeg(std::string f, bool abs, bool neg) {
        if (abs) f = "abs(" + f + ")";
        if (neg) f = "-(" + f + ")";
        return f;
    }
    static std::string Sat(const std::string& f, bool sat) { return sat ? "clamp(" + f + ", 0.0, 1.0)" : f; }

    // ---- half float pairs (layouts from Ryujinx) ------------------------------------------------
    // Swizzle: 0 both halves, 1 a 32-bit float used for both, 2 low half twice, 3 high half twice
    static std::string HalfSrc(const std::string& reg, int swizzle, bool neg, bool abs) {
        std::string v;
        switch (swizzle) {
        case 1: v = "vec2(F(" + reg + "))"; break;
        case 2: v = "unpackHalf2x16(" + reg + ").xx"; break;
        case 3: v = "unpackHalf2x16(" + reg + ").yy"; break;
        default: v = "unpackHalf2x16(" + reg + ")"; break;
        }
        return AbsNeg(v, abs, neg);
    }
    // Two 10-bit immediates (the top bits of each half)
    static std::string HalfImm(const Instr& in) {
        uint32_t h0 = (uint32_t)in.Bits(20, 10) << 6;
        uint32_t h1 = (((uint32_t)in.Bit(56) << 9) | (uint32_t)in.Bits(30, 9)) << 6;
        return "unpackHalf2x16(" + Hex(h0 | (h1 << 16)) + ")";
    }
    // Result format: 0 both halves, 1 low result as a 32-bit float, 2 / 3 merge into the low / high half
    std::string HalfResult(int fmt, const std::string& r, int d) {
        switch (fmt) {
        case 1: return "U((" + r + ").x)";
        case 2: return "packHalf2x16(vec2((" + r + ").x, unpackHalf2x16(" + R(d) + ").y))";
        case 3: return "packHalf2x16(vec2(unpackHalf2x16(" + R(d) + ").x, (" + r + ").y))";
        default: return "packHalf2x16(" + r + ")";
        }
    }
    static std::string HalfSat(const std::string& r, bool sat) {
        return sat ? "clamp(" + r + ", vec2(0.0), vec2(1.0))" : r;
    }

    // Destination predicate of TEX/TLD/TLD4/TXD (bits 51-53): sparse residency; textures here are
    // always resident
    void SparseResident(const Instr& in) {
        int p = (int)in.Bits(51, 3);
        if (p != PT) SetP(p, "true");
    }

    // ---- doubles: register pairs (low word in the even register) --------------------------------
    std::string Dbl(int r) {
        if (r == RZ) return "0.0lf";
        return "packDouble2x32(uvec2(" + R(r) + ", " + R(r + 1) + "))";
    }
    std::string DblCbuf(const Instr& in) {
        uint32_t off = in.CbufOffset();
        return "packDouble2x32(uvec2(" + Cbuf(in.CbufBank(), off) + ", " + Cbuf(in.CbufBank(), off + 4) + "))";
    }
    // operand B: register pair, constant pair or the top 20 bits of the high word
    std::string DblB(const Instr& in) {
        switch (in.form) {
        case Form::R: return Dbl(in.RegB());
        case Form::C: return DblCbuf(in);
        case Form::I: return "packDouble2x32(uvec2(0u, " + Hex(in.Imm20Float()) + "))";
        case Form::RC: return Dbl(in.RegC());
        default: return "0.0lf";
        }
    }
    std::string DblC(const Instr& in) { return in.form == Form::RC ? DblCbuf(in) : Dbl(in.RegC()); }
    void SetDbl(int d, const std::string& v, bool cc = false) {
        if (cc) {  // Ryujinx SetFPZnFlags(FP64), also for RZ
            usesCc = true;
            Line("{ double ccd = " + v + "; zf = ccd == 0.0lf; sf = ccd < 0.0lf;");
            if (d != RZ) {
                SetR(d, "unpackDouble2x32(ccd).x");
                SetR(d + 1, "unpackDouble2x32(ccd).y");
            }
            Line("}");
            return;
        }
        if (d == RZ) return;
        Line("{ uvec2 dv = unpackDouble2x32(" + v + ");");
        SetR(d, "dv.x");
        SetR(d + 1, "dv.y");
        Line("}");
    }

    // Layouts from Mesa (emitDADD ... emitDSETP): the same fields as the float forms
    void Double(const Instr& in) {
        int d = in.Dst(), a = in.RegA();
        switch (in.op) {
        case Op::DADD: {
            std::string x = AbsNeg(Dbl(a), in.Bit(46), in.Bit(48)), y = AbsNeg(DblB(in), in.Bit(49), in.Bit(45));
            if (in.Bits(39, 2)) Warn(in, "DADD rounding mode ignored");
            SetDbl(d, "(" + x + " + " + y + ")", in.Bit(47));
            break;
        }
        case Op::DMUL: {
            std::string x = Dbl(a), y = DblB(in);
            SetDbl(d, std::string(in.Bit(48) ? "-" : "") + "(" + x + " * " + y + ")", in.Bit(47));
            break;
        }
        case Op::DFMA: {
            std::string x = Dbl(a), y = DblB(in), z = DblC(in);
            if (in.Bit(48)) x = "-" + x;
            if (in.Bit(49)) z = "-" + z;
            SetDbl(d, "fma(" + x + ", " + y + ", " + z + ")", in.Bit(47));
            break;
        }
        case Op::DMNMX: {
            std::string x = AbsNeg(Dbl(a), in.Bit(46), in.Bit(48)), y = AbsNeg(DblB(in), in.Bit(49), in.Bit(45));
            SetDbl(d, "(" + P((int)in.Bits(39, 3), in.Bit(42)) + " ? min(" + x + ", " + y + ") : max(" + x + ", " + y + "))", in.Bit(47));
            break;
        }
        case Op::DSET: {
            std::string x = AbsNeg(Dbl(a), in.Bit(54), in.Bit(43)), y = AbsNeg(DblB(in), in.Bit(44), in.Bit(53));
            std::string c = BoolOp((int)in.Bits(45, 2), FCmp((int)in.Bits(48, 4), x, y), P((int)in.Bits(39, 3), in.Bit(42)));
            SetR(d, "(" + c + " ? " + (in.Bit(52) ? "0x3F800000u" : "0xFFFFFFFFu") + " : 0u)");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::DSETP: {
            std::string x = AbsNeg(Dbl(a), in.Bit(7), in.Bit(43)), y = AbsNeg(DblB(in), in.Bit(44), in.Bit(6));
            Line("{ bool c = " + FCmp((int)in.Bits(48, 4), x, y) + ";");
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            int op = (int)in.Bits(45, 2);
            SetP((int)in.Bits(3, 3), BoolOp(op, "c", p));
            SetP((int)in.Bits(0, 3), BoolOp(op, "!c", p));
            Line("}");
            break;
        }
        default: break;
        }
    }

    void Half(const Instr& in) {
        int d = in.Dst(), a = in.RegA();
        bool r = in.form == Form::R, i = in.form == Form::I;
        switch (in.op) {
        case Op::HADD2:
        case Op::HMUL2: {
            bool add = in.op == Op::HADD2;
            std::string x, y;
            int fmt = (int)in.Bits(49, 2);
            bool sat = r ? in.Bit(32) : in.Bit(52);
            if (add) {
                x = HalfSrc(R(a), (int)in.Bits(47, 2), in.Bit(43), in.Bit(44));
                y = r ? HalfSrc(R(in.RegB()), (int)in.Bits(28, 2), in.Bit(31), in.Bit(30))
                  : i ? HalfImm(in) : HalfSrc(Cbuf(in.CbufBank(), in.CbufOffset()), 1, in.Bit(56), in.Bit(54));
            } else {  // HMUL2: one negation flag for the product
                bool neg = r ? in.Bit(31) : in.Bit(43);
                x = HalfSrc(R(a), (int)in.Bits(47, 2), i && neg, in.Bit(44));
                y = r ? HalfSrc(R(in.RegB()), (int)in.Bits(28, 2), neg, in.Bit(30))
                  : i ? HalfImm(in) : HalfSrc(Cbuf(in.CbufBank(), in.CbufOffset()), 1, neg, in.Bit(54));
            }
            SetR(d, HalfResult(fmt, HalfSat("(" + x + (add ? " + " : " * ") + y + ")", sat), d));
            break;
        }
        case Op::HADD2_32I:
        case Op::HMUL2_32I: {
            bool add = in.op == Op::HADD2_32I;
            std::string x = HalfSrc(R(a), (int)in.Bits(53, 2), add && in.Bit(56), false);
            std::string y = "unpackHalf2x16(" + Hex(in.Imm32()) + ")";
            SetR(d, HalfResult(0, HalfSat("(" + x + (add ? " + " : " * ") + y + ")", in.Bit(52)), d));
            break;
        }
        case Op::HFMA2: {
            bool rc = in.form == Form::RC;
            int fmt = (int)in.Bits(49, 2);
            std::string x = HalfSrc(R(a), (int)in.Bits(47, 2), false, false), y, z;
            if (r) {
                y = HalfSrc(R(in.RegB()), (int)in.Bits(28, 2), in.Bit(31), false);
                z = HalfSrc(R(in.RegC()), (int)in.Bits(35, 2), in.Bit(30), false);
            } else if (i) {
                y = HalfImm(in);
                z = HalfSrc(R(in.RegC()), (int)in.Bits(53, 2), in.Bit(51), false);
            } else if (rc) {
                y = HalfSrc(R(in.RegC()), (int)in.Bits(53, 2), in.Bit(56), false);
                z = HalfSrc(Cbuf(in.CbufBank(), in.CbufOffset()), 1, in.Bit(51), false);
            } else {
                y = HalfSrc(Cbuf(in.CbufBank(), in.CbufOffset()), 1, in.Bit(56), false);
                z = HalfSrc(R(in.RegC()), (int)in.Bits(53, 2), in.Bit(51), false);
            }
            bool sat = r ? in.Bit(32) : in.Bit(52);
            SetR(d, HalfResult(fmt, HalfSat("fma(" + x + ", " + y + ", " + z + ")", sat), d));
            break;
        }
        case Op::HFMA2_32I: {
            std::string x = HalfSrc(R(a), (int)in.Bits(47, 2), false, false);
            std::string y = "unpackHalf2x16(" + Hex(in.Imm32()) + ")";
            std::string z = HalfSrc(R(d), 0, in.Bit(51), false);
            SetR(d, "packHalf2x16(fma(" + x + ", " + y + ", " + z + "))");
            break;
        }
        case Op::HSET2:
        case Op::HSETP2: {
            bool setp = in.op == Op::HSETP2;
            std::string x = HalfSrc(R(a), (int)in.Bits(47, 2), in.Bit(43), in.Bit(44));
            std::string y = r ? HalfSrc(R(in.RegB()), (int)in.Bits(28, 2), in.Bit(31), in.Bit(30))
                          : i ? HalfImm(in)
                              : HalfSrc(Cbuf(in.CbufBank(), in.CbufOffset()), 1, in.Bit(56), setp && in.Bit(54));
            int cmp = r ? (int)in.Bits(35, 4) : (int)in.Bits(49, 4);
            int bop = (int)in.Bits(45, 2);
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            Line("{ vec2 ha = " + x + ", hb = " + y + ";");
            Line("bool c0 = " + FCmp(cmp, "ha.x", "hb.x") + ", c1 = " + FCmp(cmp, "ha.y", "hb.y") + ";");
            if (setp) {
                if (r ? in.Bit(49) : in.Bit(53)) Line("c0 = c0 && c1; c1 = !c0;");
                SetP((int)in.Bits(3, 3), BoolOp(bop, "c0", p));
                SetP((int)in.Bits(0, 3), BoolOp(bop, "c1", p));
            } else {
                Line("c0 = " + BoolOp(bop, "c0", p) + "; c1 = " + BoolOp(bop, "c1", p) + ";");
                if (r ? in.Bit(49) : in.Bit(53)) SetR(d, "packHalf2x16(vec2(c0 ? 1.0 : 0.0, c1 ? 1.0 : 0.0))");
                else SetR(d, "((c0 ? 0xFFFFu : 0u) | (c1 ? 0xFFFF0000u : 0u))");
            }
            Line("}");
            break;
        }
        default: break;
        }
    }

    // ---- comparisons ------------------------------------------------------------------------

    static std::string FCmp(int cond, const std::string& a, const std::string& b) {
        std::string nan = "(isnan(" + a + ") || isnan(" + b + "))";
        switch (cond) {
        case 0: return "false";
        case 1: return "(" + a + " < " + b + ")";
        case 2: return "(" + a + " == " + b + ")";
        case 3: return "(" + a + " <= " + b + ")";
        case 4: return "(" + a + " > " + b + ")";
        case 5: return "(" + a + " != " + b + " && !" + nan + ")";
        case 6: return "(" + a + " >= " + b + ")";
        case 7: return "!" + nan;
        case 8: return nan;
        case 9: return "(" + a + " < " + b + " || " + nan + ")";
        case 10: return "(" + a + " == " + b + " || " + nan + ")";
        case 11: return "(" + a + " <= " + b + " || " + nan + ")";
        case 12: return "(" + a + " > " + b + " || " + nan + ")";
        case 13: return "(" + a + " != " + b + ")";
        case 14: return "(" + a + " >= " + b + " || " + nan + ")";
        default: return "true";
        }
    }
    static std::string ICmp(int cond, bool sgn, const std::string& a, const std::string& b) {
        std::string x = sgn ? "int(" + a + ")" : a, y = sgn ? "int(" + b + ")" : b;
        switch (cond) {
        case 0: return "false";
        case 1: return "(" + x + " < " + y + ")";
        case 2: return "(" + x + " == " + y + ")";
        case 3: return "(" + x + " <= " + y + ")";
        case 4: return "(" + x + " > " + y + ")";
        case 5: return "(" + x + " != " + y + ")";
        case 6: return "(" + x + " >= " + y + ")";
        default: return "true";
        }
    }
    // ISETP / ISET, with .X (bit 43) the high word of a wider compare: the flags are those of the low words' a - b
    // (cf: no borrow, zf: equal). The compare is that of a - b - borrow (Mesa: a 64-bit compare is ISUB.CC with
    // RZ, then ISETP.X), less than by the full value: neither its sign after an overflow nor the wrapped sum decides.
    std::string IntCompare(const Instr& in) {
        const int cond = (int)in.Bits(49, 3);
        const bool sgn = in.Bit(48);
        const std::string a = R(in.RegA()), b = B(in, false);
        if (!in.Bit(43) || cond == 0 || cond == 7) return ICmp(cond, sgn, a, b);
        usesCc = true;
        const std::string lt = "(" + ICmp(1, sgn, a, b) + " || (" + a + " == " + b + " && !cf))";
        const std::string eq = "(zf && " + a + " + ~" + b + " + (cf ? 1u : 0u) == 0u)";
        switch (cond) {
        case 1: return lt;
        case 2: return eq;
        case 3: return "(" + lt + " || " + eq + ")";
        case 4: return "!(" + lt + " || " + eq + ")";
        case 5: return "!" + eq;
        default: return "!" + lt;
        }
    }
    // Operands of the video instructions (VMNMX, VMAD, VSETP): select 0..3 byte, 4..5 half, 6 whole word, with a
    // sign bit of its own; operand b is a register (bit 50) or a 16-bit immediate over the bits of its select.
    std::string VideoExtend(const std::string& v, int sel, bool sgn) {
        if (sel > 5) return v;
        int pos = sel < 4 ? sel * 8 : (sel - 4) * 16, len = sel < 4 ? 8 : 16;
        return Fmt(sgn ? "uint(bitfieldExtract(int(%s), %d, %d))" : "bitfieldExtract(%s, %d, %d)", v.c_str(), pos, len);
    }
    std::string VideoSrcA(const Instr& in) { return VideoExtend(R(in.RegA()), (int)in.Bits(36, 3), in.Bit(48)); }
    std::string VideoSrcB(const Instr& in) {
        bool sgn = in.Bit(49);
        if (in.Bit(50)) return VideoExtend(R(in.RegB()), (int)in.Bits(28, 3), sgn);
        uint32_t imm = (uint32_t)in.Bits(20, 16);
        return Hex(sgn ? (uint32_t)(int32_t)(int16_t)imm : imm);
    }
    // LOP / LOP3 predicate output: 0 false, 1 true, 2 result zero, 3 result non-zero (Ryujinx EmitLopPredWrite)
    static std::string LopPred(int op, const std::string& r) {
        switch (op) {
        case 0: return "false";
        case 1: return "true";
        case 2: return "(" + r + " == 0u)";
        default: return "(" + r + " != 0u)";
        }
    }
    static std::string BoolOp(int op, const std::string& a, const std::string& b) {
        switch (op) {
        case 0: return "(" + a + " && " + b + ")";
        case 1: return "(" + a + " || " + b + ")";
        case 2: return "(" + a + " != " + b + ")";
        default: return a;
        }
    }
    // Condition code test (5 bits): flags zf, sf (negative), cf (carry), of (overflow). Table as in
    // Ryujinx (NVIDIA's names: 16 OFF, 17 LO, 18 SFF, 19 LS, 20 HI, 21 SFT, 22 HS, 23 OFT, 30 RLE,
    // 31 RGT); a float NaN shows as sf && zf. Empty string: always true.
    std::string CcTest(int cc, const Instr& in) {
        if (cc == 15) return "";
        usesCc = true;
        switch (cc) {
        case 0: return "false";
        case 1: return "((sf && !zf) != of)";
        case 2: return "(!sf && zf)";
        case 3: return "(sf != (zf || of))";
        case 4: return "!((sf != of) || zf)";
        case 5: return "!zf";
        case 6: return "(sf == of)";
        case 7: return "!(sf && zf)";
        case 8: return "(sf && zf)";
        case 9: return "(sf != of)";
        case 10: return "zf";
        case 11: return "((sf != of) || zf)";
        case 12: return "(!sf != (of || zf))";
        case 13: return "(sf || !zf)";
        case 14: return "((!sf || zf) != of)";
        case 16: return "!of";
        case 17: return "!cf";
        case 18: return "!sf";
        case 19: return "(zf || !cf)";
        case 20: return "(cf && !zf)";
        case 21: return "sf";
        case 22: return "cf";
        case 23: return "of";
        case 30: return "(sf || zf)";
        case 31: return "!(sf || zf)";
        default:
            Warn(in, Fmt("condition code %d is not supported (treated as true)", cc));
            return "";
        }
    }
    std::string FlowCond(const Instr& in) { return CcTest((int)in.Bits(0, 5), in); }

    // These encodings have no predicate field (Mesa: emitInsn(..., false)).
    static bool Unpredicated(Op op) {
        return op == Op::SSY || op == Op::PBK || op == Op::PCNT || op == Op::CAL || op == Op::JCAL || op == Op::PRET;
    }

    // Emits `if (guard) {` for the instruction predicate (and optional extra condition)
    bool OpenGuard(const Instr& in, const std::string& extra = "") {
        std::string g;
        if (!Unpredicated(in.op) && (in.Pred() != PT || in.PredNeg())) g = P(in.Pred(), in.PredNeg());
        if (!extra.empty()) g = g.empty() ? extra : "(" + g + " && " + extra + ")";
        if (g.empty()) return false;
        Line("if (" + g + ") {");
        indent++;
        return true;
    }
    void CloseGuard(bool open) {
        if (!open) return;
        indent--;
        Line("}");
    }

    // ---- attributes -------------------------------------------------------------------------

    // Value of attribute `addr` as uint bits. `vertex` indexes per-vertex inputs (GS/TCS/TES).
    // IPA reads a generic input (directly or through an AL2P register)
    static bool IpaGeneric(const Instr& in, uint32_t addr) {
        return (in.Bit(38) && in.RegA() != RZ) || (addr >= 0x80 && addr < 0x280);
    }
    // whether the input IPA reads is interpolated with perspective (SPH mode 2; 0 = unused, GLSL's default smooth):
    // 1 yes, 0 no (flat, noperspective or not a generic input), 2 unknown (indexed over inputs of mixed modes:
    // those of the vector the immediate names, or of all inputs when that one is unused)
    int IpaPerspective(const Instr& in, uint32_t addr) {
        if (!IpaGeneric(in, addr)) return 0;
        if (!hasSph) return 1;
        auto persp = [&](int vec, int c) { int m = sph.PsInputMode(vec, c); return m == 0 || m == 2; };
        if (in.Bit(38) && in.RegA() != RZ) {
            // the immediate names the vector base the register indexes into (AL2P 0xA0 / 0xA4 with IPA 0xA0): the
            // modes of that vector decide when it is a used input; otherwise those of all inputs
            bool any = false, all = true;
            auto add = [&](int vec, int c) {
                if (!sph.PsInputMode(vec, c)) return;
                if (persp(vec, c)) any = true;
                else all = false;
            };
            if (addr >= 0x80 && addr < 0x280) {
                int vec = (int)((addr - 0x80) >> 4);
                for (int c = 0; c < 4; c++) add(vec, c);
            }
            if (!any && all)
                for (int vec = 0; vec < 32; vec++)
                    for (int c = 0; c < 4; c++) add(vec, c);
            return all ? 1 : any ? 2 : 0;
        }
        return persp((int)((addr - 0x80) >> 4), (int)((addr >> 2) & 3)) ? 1 : 0;
    }
    std::string AttrIn(const Instr& in, uint32_t addr, const std::string& vertex) {
        int c = (int)((addr >> 2) & 3);
        const char* xyzw[] = {"x", "y", "z", "w"};
        bool perVertex = stage == Stage::Geometry || stage == Stage::TessControl || stage == Stage::TessEval;
        if (addr >= 0x80 && addr < 0x280) {
            int vec = (int)((addr - 0x80) >> 4);
            inVec.insert(vec);
            std::string v = Fmt("in_attr%d", vec) + (perVertex ? "[" + vertex + "]" : "");
            // vertex inputs may be integer vectors (the backend declares them uvec4 / ivec4): no float there
            return stage == Stage::Vertex ? "UA(" + v + "." + xyzw[c] + ")" : U(v + "." + xyzw[c]);
        }
        if (addr >= 0x70 && addr < 0x80) {
            if (stage == Stage::Fragment) {
                return U(Fmt("gl_FragCoord.%s", xyzw[c]));
            }
            if (perVertex) return U("gl_in[" + vertex + "].gl_Position." + xyzw[c]);
        }
        switch (addr) {
        // system values only where GLSL has them, else 0
        case 0x60:
            return stage == Stage::Geometry ? "uint(gl_PrimitiveIDIn)"
                 : stage == Stage::Vertex || stage == Stage::Compute ? "0u" : "uint(gl_PrimitiveID)";
        case 0x64: return stage == Stage::Fragment ? "uint(gl_Layer)" : "0u";
        case 0x68: return stage == Stage::Fragment ? "uint(gl_ViewportIndex)" : "0u";
        case 0x2E0: return stage == Stage::Fragment ? U("gl_PointCoord.x") : "0u";
        case 0x2E4: return stage == Stage::Fragment ? U("gl_PointCoord.y") : "0u";
        case 0x2F0: return stage == Stage::TessEval ? U("gl_TessCoord.x") : "0u";
        case 0x2F4: return stage == Stage::TessEval ? U("gl_TessCoord.y") : "0u";
        case 0x2F8: return stage == Stage::Vertex ? "uint(gl_InstanceID)" : "0u";
        case 0x2FC: return stage == Stage::Vertex ? "uint(gl_VertexID)" : "0u";
        case 0x3FC: return stage == Stage::Fragment ? "(gl_FrontFacing ? 0xFFFFFFFFu : 0u)" : "0u";
        default: break;
        }
        Warn(in, Fmt("input attribute 0x%X is not supported", addr));
        return "0u";
    }

    void AttrOut(const Instr& in, uint32_t addr, const std::string& value) {
        int c = (int)((addr >> 2) & 3);
        const char* xyzw[] = {"x", "y", "z", "w"};
        std::string idx = stage == Stage::TessControl ? "[gl_InvocationID]" : "";
        if (addr >= 0x80 && addr < 0x280) {
            int vec = (int)((addr - 0x80) >> 4);
            outVec.insert(vec);
            Line(Fmt("out_attr%d", vec) + idx + "." + xyzw[c] + " = F(" + value + ");");
            return;
        }
        if (addr >= 0x70 && addr < 0x80) {
            std::string pos = stage == Stage::TessControl ? "gl_out[gl_InvocationID].gl_Position" : "gl_Position";
            Line(pos + "." + xyzw[c] + " = F(" + value + ");");
            return;
        }
        if (addr >= 0x2C0 && addr < 0x2E0) {
            Line(Fmt("gl_ClipDistance[%d] = F(", (addr - 0x2C0) >> 2) + value + ");");
            return;
        }
        switch (addr) {
        case 0x64:
        case 0x68:
            if (stage == Stage::TessControl) break;  // no such output there
            if (stage != Stage::Geometry) writesLayerVp = true;
            if (Passthrough()) {  // per primitive: every vertex emitted at the end gets it
                (addr == 0x64 ? passLayer : passViewport) = true;
                Line(std::string(addr == 0x64 ? "pass_layer" : "pass_viewport") + " = int(" + value + ");");
                return;
            }
            Line(std::string(addr == 0x64 ? "gl_Layer" : "gl_ViewportIndex") + " = int(" + value + ");");
            return;
        case 0x6C: Line("gl_PointSize = F(" + value + ");"); return;
        default: break;
        }
        Warn(in, Fmt("output attribute 0x%X is not supported (dropped)", addr));
    }

    // ---- memory -----------------------------------------------------------------------------

    static int SizeWords(int sizeField) {
        switch (sizeField) {
        case 5: return 2;
        case 6: return 4;
        default: return 1;
        }
    }
    // Narrow loads: 0 u8, 1 s8, 2 u16, 3 s16
    static std::string Narrow(int sizeField, const std::string& word, const std::string& byteAddr) {
        switch (sizeField) {
        case 0: return "bitfieldExtract(" + word + ", int((" + byteAddr + ") & 3u) * 8, 8)";
        case 1: return "uint(bitfieldExtract(int(" + word + "), int((" + byteAddr + ") & 3u) * 8, 8))";
        case 2: return "bitfieldExtract(" + word + ", int((" + byteAddr + ") & 2u) * 8, 16)";
        case 3: return "uint(bitfieldExtract(int(" + word + "), int((" + byteAddr + ") & 2u) * 8, 16))";
        default: return word;
        }
    }

    void Load(const Instr& in, const std::string& array, const std::string& addr, int sizeField) {
        Line("{ uint a = " + addr + ";");
        int n = SizeWords(sizeField);
        for (int i = 0; i < n; i++) {
            std::string w = array + "[(a >> 2) + " + Fmt("%du", i) + "]";
            if (array == "gmem") w = "gload(a + " + Fmt("%du", i * 4) + ")";
            SetR(in.Dst() == RZ ? RZ : in.Dst() + i, i == 0 ? Narrow(sizeField, w, "a") : w);
        }
        Line("}");
    }

    void Store(const Instr& in, const std::string& array, const std::string& addr, int sizeField) {
        Line("{ uint a = " + addr + ";");
        int n = SizeWords(sizeField);
        for (int i = 0; i < n; i++) {
            std::string value = R(in.Dst() == RZ ? RZ : in.Dst() + i);
            if (sizeField < 4) {
                int bits = sizeField < 2 ? 8 : 16;
                std::string w = array == "gmem" ? "gload(a)" : array + "[a >> 2]";
                value = "bitfieldInsert(" + w + ", " + value + Fmt(", int(a & %du) * 8, %d)", bits == 8 ? 3 : 2, bits);
            }
            if (array == "gmem") Line("gstore(a + " + Fmt("%du", i * 4) + ", " + value + ");");
            else Line(array + "[(a >> 2) + " + Fmt("%du", i) + "] = " + value + ";");
        }
        Line("}");
    }

    // ---- atomics ----------------------------------------------------------------------------
    // ATOM (global), ATOMS (shared), RED (global, no result). Sub-ops: 0 add, 1 min, 2 max, 3 inc,
    // 4 dec, 5 and, 6 or, 7 xor, 8 exch; CAS has its own encoding (compare in Rb, new value in
    // Rb+1). Types: global 0 u32, 1 s32, 2 u64, 3 f32, 4 b128, 5 s64; shared 0 u32, 1 s32, 2 u64,
    // 3 s64. 64-bit forms: Atomic64; type 4 is not translated.
    void Atomic(const Instr& in) {
        bool shared = in.op == Op::ATOMS || in.op == Op::ATOMS_CAS;
        bool cas = in.op == Op::ATOM_CAS || in.op == Op::ATOMS_CAS;
        bool red = in.op == Op::RED;
        int sub = cas ? -1 : red ? (int)in.Bits(23, 3) : (int)in.Bits(52, 4);
        int type = shared ? (cas ? (int)in.Bits(52, 1) : (int)in.Bits(28, 2)) : red ? (int)in.Bits(20, 3) : (int)in.Bits(49, 3);
        bool wide = cas ? type != 0 : shared ? type >= 2 : (type == 2 || type >= 4);
        int dst = red ? RZ : in.Dst();
        int src = red ? in.Dst() : (int)in.Bits(20, 8);
        if (!shared && !cas && type == 4) {
            Warn(in, "atomics of type 4 (128-bit / F16x2) are not supported");
            SetR(dst, "0u");
            return;
        }
        if (shared && stage != Stage::Compute) {
            Warn(in, "shared memory atomic outside a compute shader: reads 0");
            SetR(dst, "0u");
            return;
        }
        int32_t off = shared ? (int32_t)(in.SBits(30, 22) * 4) : (int32_t)in.SBits(28, 20);
        std::string target;
        if (shared) {
            usesSmem = true;
            target = "smem[a >> 2]";
        } else {
            usesGmem = writesGmem = true;
            target = "gmem_words[(a - gmem_base) >> 2]";
        }
        if (wide) {
            Atomic64(in, sub, shared, shared ? type == 3 : type == 5, dst, src, off);
            return;
        }
        bool sgn = !cas && type == 1, f32 = !shared && !cas && type == 3;
        Line("{ uint a = " + std::string("(") + R(in.RegA()) + " + " + Hex((uint32_t)off) + "); uint v = " + R(src) +
             "; uint o;");
        indent++;
        if (!shared) Line("gmark((a - gmem_base) >> 2);");
        auto loop = [&](const std::string& newValue) {  // compare-and-swap loop for what GLSL lacks
            Line("o = " + target + ";");
            Line("for (;;) { uint n = " + newValue + "; uint p = atomicCompSwap(" + target +
                 ", o, n); if (p == o) break; o = p; }");
        };
        if (cas) {
            Line("o = atomicCompSwap(" + target + ", v, " + R(src == RZ ? RZ : src + 1) + ");");
        } else if (f32) {
            if (sub == 0) loop("U(F(o) + F(v))");
            else if (sub == 1) loop("U(min(F(o), F(v)))");
            else if (sub == 2) loop("U(max(F(o), F(v)))");
            else {
                Warn(in, "float atomic sub-op not supported");
                Line("o = 0u;");
            }
        } else {
            switch (sub) {
            case 0: Line("o = atomicAdd(" + target + ", v);"); break;
            case 1:
                if (sgn) loop("uint(min(int(o), int(v)))");
                else Line("o = atomicMin(" + target + ", v);");
                break;
            case 2:
                if (sgn) loop("uint(max(int(o), int(v)))");
                else Line("o = atomicMax(" + target + ", v);");
                break;
            case 3: loop("o >= v ? 0u : o + 1u"); break;
            case 4: loop("(o == 0u || o > v) ? v : o - 1u"); break;
            case 5: Line("o = atomicAnd(" + target + ", v);"); break;
            case 6: Line("o = atomicOr(" + target + ", v);"); break;
            case 7: Line("o = atomicXor(" + target + ", v);"); break;
            case 8: Line("o = atomicExchange(" + target + ", v);"); break;
            default:
                Warn(in, "atomic sub-op not supported");
                Line("o = 0u;");
                break;
            }
        }
        indent--;
        if (dst != RZ) Line("  " + R(dst) + " = o;");
        Line("}");
    }

    // 64-bit atomics (sub -1: compare-and-swap, compare in Rb / Rb+1, new value in Rb+2 / Rb+3; fields as Mesa NAK
    // OpAtom). GLSL has none on uint words, so the pair is read and written under a lock: in the global memory
    // window its header word gmem_pad0 (0 when the backend uploads it), in shared memory smem_lock. Atomic against
    // each other, not against 32-bit atomics or stores to the same words. One loop pass holds the whole critical
    // section, so lanes of one subgroup cannot block each other. Helper invocations do no atomics: they would spin.
    void Atomic64(const Instr& in, int sub, bool shared, bool sgn, int dst, int src, int32_t off) {
        auto pair = [&](int r) {
            return r >= RZ ? std::string("uvec2(0u)") : "uvec2(" + R(r) + ", " + R(r + 1 > RZ ? RZ : r + 1) + ")";
        };
        std::string next;
        auto less = [&](const char* x, const char* y) {
            const std::string a = x, b = y, hi = sgn ? "int(" + a + ".y) < int(" + b + ".y)" : a + ".y < " + b + ".y";
            return "(" + hi + " || (" + a + ".y == " + b + ".y && " + a + ".x < " + b + ".x))";
        };
        switch (sub) {
        case -1: next = "o == v ? w : o"; break;
        case 0: next = "uvec2(o.x + v.x, o.y + v.y + (o.x + v.x < v.x ? 1u : 0u))"; break;
        case 1: next = less("v", "o") + " ? v : o"; break;
        case 2: next = less("o", "v") + " ? v : o"; break;
        case 5: next = "o & v"; break;
        case 6: next = "o | v"; break;
        case 7: next = "o ^ v"; break;
        case 8: next = "v"; break;
        default:
            Warn(in, "64-bit atomic sub-op not supported");
            SetR(dst, "0u");
            if (dst != RZ) SetR(dst + 1, "0u");
            return;
        }
        if (shared) usesSmemLock = true;
        const std::string array = shared ? "smem" : "gmem_words", lock = shared ? "smem_lock" : "gmem_pad0";
        const std::string barrier = shared ? "memoryBarrierShared();" : "memoryBarrierBuffer();";
        Line("{ uint i = (" + R(in.RegA()) + " + " + Hex((uint32_t)off) + (shared ? ") >> 2;" : " - gmem_base) >> 2;"));
        indent++;
        Line("uvec2 v = " + pair(src) + ", " + (sub < 0 ? "w = " + pair(src == RZ ? RZ : src + 2) + ", " : "") + "o = uvec2(0u);");
        if (!shared) Line("gmark(i); gmark(i + 1u);");
        Line(std::string("for (bool done = ") + (stage == Stage::Fragment ? "gl_HelperInvocation" : "false") + "; !done;) {");
        indent++;
        Line("if (atomicCompSwap(" + lock + ", 0u, 1u) == 0u) {");
        indent++;
        Line(barrier);
        // atomics as loads and stores: coherent without a qualifier
        Line("o = uvec2(atomicOr(" + array + "[i], 0u), atomicOr(" + array + "[i + 1u], 0u));");
        Line("uvec2 n = " + next + ";");
        Line("atomicExchange(" + array + "[i], n.x); atomicExchange(" + array + "[i + 1u], n.y);");
        Line(barrier);
        Line("atomicExchange(" + lock + ", 0u); done = true;");
        indent--;
        Line("}");
        indent--;
        Line("}");
        if (dst != RZ) {
            Line(R(dst) + " = o.x;");
            Line(R(dst + 1) + " = o.y;");
        }
        indent--;
        Line("}");
    }

    // ---- textures ---------------------------------------------------------------------------

    // Texture types GLSL has: multisampling only on 2D (and 2D arrays) and without depth compare, no 3D arrays, no 3D
    // depth compare. Other combinations (invalid encodings) drop the flag with a warning.
    void ValidKey(const Instr& in, TexKey& k) {
        if (k.ms && (k.dim != 2 || k.shadow)) {
            Warn(in, "multisampled texture that is not 2D, or with depth compare: sampled single-sampled");
            k.ms = false;
        }
        if (k.dim == 3 && (k.array || k.shadow)) {
            Warn(in, "3D array or 3D depth-compare texture: plain 3D used");
            k.array = k.shadow = false;
        }
    }

    std::string Sampler(const Instr& in, TexKey key) {
        ValidKey(in, key);
        auto it = textures.find(key);
        if (it != textures.end()) return it->second;
        std::string name = opt.namePrefix + (key.bindless ? Fmt("tex_b%d", (int)textures.size()) : Fmt("tex%u", key.index));
        bool clash = false;
        for (auto& t : textures) clash |= t.second == name;
        if (clash) name += Fmt("_%d", (int)textures.size());
        textures[key] = name;
        if (key.bindless && key.src.bank < 0) Warn(in, "bindless texture: the handle's constant buffer word was not found, binding " + name + " instead");
        return name;
    }

    // Instructions that write no general register (Dst() is something else or unused).
    static bool WritesNoRegister(Op op) {
        switch (op) {
        case Op::FSETP: case Op::ISETP: case Op::DSETP: case Op::HSETP2: case Op::PSETP: case Op::CSETP: case Op::R2P:
        case Op::VSETP: case Op::ST: case Op::STG: case Op::STL: case Op::STS: case Op::AST: case Op::RED: case Op::SUST:
        case Op::BRA: case Op::BRX: case Op::JMP: case Op::JMX: case Op::CAL: case Op::JCAL: case Op::RET: case Op::EXIT:
        case Op::KIL: case Op::SSY: case Op::SYNC: case Op::PBK: case Op::BRK: case Op::PCNT: case Op::CONT: case Op::PRET:
        case Op::NOP: case Op::DEPBAR: case Op::BAR: case Op::MEMBAR: case Op::Invalid:
            return true;
        default:
            return false;
        }
    }

    // Follows `reg` back from `pc` (in code order, like the compiler lays out the handle load) to the constant
    // buffer reads it is made of: LDC / MOV c[][], through register copies and OR / ADD of two halves.
    bool TrackHandle(uint32_t pc, int reg, HandleSrc& h, int& n, int depth) {
        if (reg == RZ || depth > 6) return false;
        auto it = instrs.lower_bound(pc);
        for (int k = 0; k < 1024 && it != instrs.begin(); k++) {
            --it;
            const Instr& i = it->second;
            if (WritesNoRegister(i.op) || i.Dst() != reg) continue;
            auto add = [&](int bank, uint32_t offset) {
                if (n >= 2 || (offset & 3)) return false;
                (n == 0 ? h.bank : h.bank2) = bank;
                (n == 0 ? h.offset : h.offset2) = offset;
                n++;
                return true;
            };
            switch (i.op) {
            case Op::LDC: {
                int size = (int)i.Bits(48, 3);
                if (size != 4 && size != 5) return false;
                if (i.RegA() != RZ && n == 0) {
                    // element 0 of an array of handles; the stride lets the backend find an element that holds one
                    auto j = it;
                    for (int k2 = 0; k2 < 1024 && j != instrs.begin(); k2++) {
                        --j;
                        const Instr& w = j->second;
                        if (WritesNoRegister(w.op) || w.Dst() != i.RegA()) continue;
                        if (w.op == Op::XMAD && w.form == Form::I) {
                            uint32_t st = (uint32_t)w.Bits(20, 16);
                            if (st >= 4 && st <= 4096 && !(st & 3)) h.stride = st;
                        }
                        if (w.op == Op::SHL && w.form == Form::I) {  // elements of 2^n bytes (the lights' shadow maps)
                            uint32_t n2 = (uint32_t)w.Bits(20, 5);
                            if (n2 >= 2 && n2 <= 12) h.stride = 1u << n2;
                        }
                        break;
                    }
                }
                return add((int)i.Bits(36, 5), (uint32_t)(int32_t)i.SBits(20, 16));
            }
            case Op::MOV:
                if (i.form == Form::C) return add(i.CbufBank(), i.CbufOffset());
                if (i.form == Form::R) return TrackHandle(it->first, i.RegB(), h, n, depth + 1);
                return false;
            case Op::LOP:
            case Op::LOP3:
            case Op::IADD:
                if (i.form == Form::R) {
                    if (i.RegA() == RZ) return TrackHandle(it->first, i.RegB(), h, n, depth + 1);
                    if (i.RegB() == RZ) return TrackHandle(it->first, i.RegA(), h, n, depth + 1);
                    return TrackHandle(it->first, i.RegA(), h, n, depth + 1) && TrackHandle(it->first, i.RegB(), h, n, depth + 1);
                }
                return TrackHandle(it->first, i.RegA(), h, n, depth + 1);
            case Op::LOP32I:
            case Op::IADD32I:
                return TrackHandle(it->first, i.RegA(), h, n, depth + 1);
            default:
                return false;
            }
        }
        return false;
    }

    HandleSrc HandleOf(const Instr& in, int reg) {
        HandleSrc h;
        int n = 0;
        if (!TrackHandle(in.pc, reg, h, n, 0) || n == 0) return HandleSrc{};
        return h;
    }

    // The handle of an image in register `reg`: the offset of the one MOV c[2][offset] that writes it.
    bool HandleOffset(int reg, uint32_t* offset) {
        int found = 0;
        for (const auto& [pc, i] : instrs) {
            if (i.op != Op::MOV || i.form != Form::C || i.Dst() != reg) continue;
            if (i.CbufBank() != 2 || (found && i.CbufOffset() != *offset)) return false;
            *offset = i.CbufOffset();
            found++;
        }
        return found > 0;
    }

    // SUST.P: formatted store of the components in mask (bits 20-23) from Rd.. to the image at coordinates Ra..
    // The image and coordinates of SUST / SULD (same fields: type 33-35, bound 51 with the handle at 36-48 in
    // words, else the handle in Rc, raw .D 52, coordinates from Ra); nullptr when not translatable.
    ImageUse* SurfaceImage(const Instr& in, const char* what, std::string* coord) {
        int type = (int)in.Bits(33, 3);  // 1D, buffer, 1D array, 2D, 2D array, 3D
        if (in.Bit(52) || type == 1 || type > 5) {
            Warn(in, std::string(what) + (in.Bit(52) ? ".D (raw access) is not supported" : " on this image type is not supported"));
            return nullptr;
        }
        uint32_t offset = 0;
        if (in.Bit(51)) offset = (uint32_t)in.Bits(36, 13) * 4;
        else if (!HandleOffset(in.RegC(), &offset)) {
            Warn(in, std::string(what) + ": the handle register does not come from one constant (dropped)");
            return nullptr;
        }
        int dim = type == 5 ? 3 : type >= 3 ? 2 : 1;
        bool array = type == 2 || type == 4;
        auto key = std::make_tuple(offset, dim, array);
        auto it = images.find(key);
        if (it == images.end()) it = images.emplace(key, ImageUse{opt.namePrefix + Fmt("img%d", (int)images.size())}).first;
        int n = dim + (array ? 1 : 0), a = in.RegA();
        coord->clear();
        for (int c = 0; c < n; c++) *coord += (c ? ", " : "") + std::string("int(") + R(a == RZ ? RZ : a + c) + ")";
        if (n > 1) *coord = Fmt("ivec%d(", n) + *coord + ")";
        return &it->second;
    }

    void SurfaceStore(const Instr& in) {
        std::string coord;
        ImageUse* img = SurfaceImage(in, "SUST", &coord);
        if (!img) return;
        img->written = true;
        uint32_t mask = (uint32_t)in.Bits(20, 4);
        const char* fill[4] = {"0.0", "0.0", "0.0", "1.0"};
        std::string v;
        int r = in.Dst();
        for (int c = 0; c < 4; c++) {
            std::string x = fill[c];
            if (mask & (1u << c)) x = r == RZ ? "0.0" : "F(" + R(r++) + ")";
            v += (c ? ", " : "") + x;
        }
        Line("imageStore(" + img->name + ", " + coord + ", vec4(" + v + "));");
    }

    // SULD.P (Ryujinx EmitSuld): formatted load; the components in mask (bits 20-23) go to Rd.. in order.
    // Float images only, like SUST. Hosts without GL_EXT_shader_image_load_formatted read 0 (see Header).
    void SurfaceLoad(const Instr& in) {
        std::string coord;
        ImageUse* img = SurfaceImage(in, "SULD", &coord);
        int pred2 = (int)in.Bits(30, 3);  // sparse residency: always resident here
        if (pred2 != PT) SetP(pred2, "true");
        if (!img) {
            for (int c = 0, r = in.Dst(); c < 4; c++)
                if ((in.Bits(20, 4) >> c) & 1) SetR(r == RZ ? RZ : r++, "0u");
            return;
        }
        img->read = true;
        Line("{ vec4 v = " + img->name + "_load(" + coord + ");");
        WriteMasked(in.Dst(), (uint32_t)in.Bits(20, 4), "v");
        Line("}");
    }

    static std::string SamplerType(const TexKey& k) {
        std::string t = "sampler";
        t += k.dim == 4 ? "Cube" : Fmt("%dD", k.dim);
        if (k.ms) t += "MS";
        if (k.array) t += "Array";
        if (k.shadow) t += "Shadow";
        return t;
    }

    static int CoordCount(int dim) { return dim == 4 ? 3 : dim; }

    // Writes the components selected by `mask` of vec4 `v` to consecutive registers.
    void WriteMasked(int dst, uint32_t mask, const std::string& v) {
        const char* xyzw[] = {"x", "y", "z", "w"};
        int reg = dst;
        for (int c = 0; c < 4; c++) {
            if (!(mask & (1u << c))) continue;
            if (reg != RZ) SetR(reg++, "UA(" + v + "." + xyzw[c] + ")");  // float, uint or int texels
        }
    }
    // TEXS-style: components go to d0, d0+1, then d1, d1+1
    void WritePairs(int d0, int d1, const std::vector<int>& comps, const std::string& v) {
        const char* xyzw[] = {"x", "y", "z", "w"};
        for (size_t i = 0; i < comps.size(); i++) {
            int base = i < 2 ? d0 : d1;
            if (base == RZ) continue;
            SetR(base + (int)(i & 1), "UA(" + v + "." + xyzw[comps[i]] + ")");
        }
    }

    struct TexArgs {
        TexKey key{};
        std::vector<std::string> coords;  // float bits (or int for fetch)
        std::vector<std::string> gradX, gradY;  // TXD
        std::string layer, lod, bias, dc, offset, sample;
        std::string handle;   // bindless: the register that holds it
        std::string offset2;  // TLD4 PTP: offsets of texels 2 and 3 (texels 0 and 1 in `offset`)
        int gatherComp = 0;
        enum Kind { Sample, Fetch, Gather, Lod } kind = Sample;
        bool lodZero = false;
    };

    // GLSL vec4 expression for a texture operation. A handle out of an array: the element with that handle, or the
    // binding for any element if none has it.
    std::string TexCall(const Instr& in, TexArgs& a) {
        const HandleSrc& src = a.key.src;
        if (!a.key.bindless || a.handle.empty() || !src.stride || a.key.element) return TexCallOne(in, a);
        std::string call = TexCallOne(in, a);
        for (int i = arrayElements; i > 0; i--) {
            TexArgs one = a;
            one.key.element = i;
            std::string word = Cbuf(src.bank, src.offset + (uint32_t)(i - 1) * src.stride);
            if (src.bank2 >= 0) word = "(" + word + " | " + Cbuf(src.bank2, src.offset2) + ")";
            call = "(" + a.handle + " == " + word + " ? " + TexCallOne(in, one) + " : " + call + ")";
        }
        return call;
    }

    std::string TexCallOne(const Instr& in, TexArgs& a) {
        ValidKey(in, a.key);
        if (a.kind == TexArgs::Gather && a.key.dim != 2 && a.key.dim != 4) {
            Warn(in, "gather from a 1D or 3D texture (no such operation): reads 0");
            return "vec4(0.0)";
        }
        if (a.kind == TexArgs::Lod && a.key.ms) {
            Warn(in, "LOD query on a multisampled texture: reads 0");
            return "vec4(0.0)";
        }
        std::string s = Sampler(in, a.key);
        int n = CoordCount(a.key.dim);
        auto vecOf = [&](bool isInt) {
            std::vector<std::string> parts;
            for (int i = 0; i < n; i++)
                parts.push_back(isInt ? "int(" + a.coords[i] + ")" : F(a.coords[i]));
            if (a.key.array) parts.push_back(isInt ? "int(" + a.layer + " & 0xFFFFu)" : "float(" + a.layer + " & 0xFFFFu)");
            return parts;
        };
        auto join = [](const std::vector<std::string>& p, const char* type) {
            std::string r = p.size() == 1 ? "" : Fmt("%s%d(", type, (int)p.size());
            for (size_t i = 0; i < p.size(); i++) r += (i ? ", " : "") + p[i];
            return p.size() == 1 ? r : r + ")";
        };
        // Offsets: 4-bit signed per component, applied through the coordinate (GLSL wants
        // constant offsets).
        auto offsetVec = [&](bool isInt) -> std::string {
            if (a.offset.empty()) return "";
            std::vector<std::string> o;
            // TLD4 (Ryujinx EmitTld4): 6-bit fields at byte spacing; the other texture ops 4-bit at nibble spacing
            bool gather = a.kind == TexArgs::Gather;
            for (int i = 0; i < std::min(n, 3); i++)
                o.push_back(Fmt("bitfieldExtract(int(%s), %d, %d)", a.offset.c_str(), gather ? i * 8 : i * 4, gather ? 6 : 4));
            if (isInt) return join(o, "ivec");
            return join(o, "ivec");
        };
        if (a.kind == TexArgs::Fetch) {
            std::vector<std::string> p = vecOf(true);
            std::string coord = join(p, "ivec");
            if (!a.offset.empty()) {
                std::string o = offsetVec(true);
                if (a.key.array) coord = join(p, "ivec") + " + ivec" + Fmt("%d(", (int)p.size()) + o + ", 0)";
                else coord = coord + " + " + o;
            }
            if (a.key.ms) return "texelFetch(" + s + ", " + coord + ", int(" + a.sample + "))";
            if (a.key.dim == 4) {
                Warn(in, "texel fetch from a cube texture");
                return "vec4(0.0)";
            }
            return "texelFetch(" + s + ", " + coord + ", " + (a.lod.empty() ? "0" : "int(" + a.lod + ")") + ")";
        }
        std::vector<std::string> p = vecOf(false);
        if (!a.offset.empty() && a.key.dim == 4) {
            Warn(in, "offsets on cube textures ignored");
            a.offset.clear();
        }
        if (!a.bias.empty() && stage != Stage::Fragment) a.bias.clear();  // bias only exists in fragment shaders
        if (a.kind == TexArgs::Gather && !a.offset2.empty() && a.key.dim == 4) {
            Warn(in, "per-texel offsets on cube textures ignored");
            a.offset.clear(), a.offset2.clear();
        }
        if (a.kind == TexArgs::Gather && !a.offset2.empty()) {
            // PTP: texel k (gather order x..w) has its own offset, x in byte 2k and y in byte 2k + 1 of the two
            // registers (6-bit signed, Ryujinx). GLSL wants constant per-texel offsets, so gather four times with
            // the coordinate shifted by each offset and keep component k of each.
            std::string size = "vec2(textureSize(" + s + ", 0)" + (a.key.array ? ".xy" : "") + ")";
            std::string base = join(std::vector<std::string>(p.begin(), p.begin() + n), "vec");
            std::string r = "vec4(";
            const char* comp[] = {".x", ".y", ".z", ".w"};
            for (int k = 0; k < 4; k++) {
                const std::string& reg = k < 2 ? a.offset : a.offset2;
                int sh = (k & 1) * 16;
                std::string off = Fmt("vec2(bitfieldExtract(int(%s), %d, 6), bitfieldExtract(int(%s), %d, 6))", reg.c_str(), sh,
                                      reg.c_str(), sh + 8);
                std::string shifted = "(" + base + " + " + off + " / " + size + ")";
                std::vector<std::string> q;
                if (n == 1) q.push_back(shifted + ".x");
                else for (int i = 0; i < n; i++) q.push_back(shifted + comp[i]);
                for (size_t i = n; i < p.size(); i++) q.push_back(p[i]);
                std::string g = a.key.shadow ? "textureGather(" + s + ", " + join(q, "vec") + ", " + F(a.dc) + ")"
                                             : "textureGather(" + s + ", " + join(q, "vec") + Fmt(", %d)", a.gatherComp);
                r += (k ? ", " : "") + g + comp[k];
            }
            return r + ")";
        }
        if (!a.offset.empty()) {
            std::string lodExpr = a.lod.empty() ? "0" : "int(F(" + a.lod + "))";
            std::string size = "vec" + (n == 1 ? std::string("") : Fmt("%d", n)) + "(textureSize(" + s + ", " + lodExpr + ")" +
                               (a.key.array ? (n == 1 ? ".x" : n == 2 ? ".xy" : ".xyz") : "") + ")";
            if (n == 1) size = "float(textureSize(" + s + ", " + lodExpr + ")" + (a.key.array ? ".x" : "") + ")";
            std::string base = join(std::vector<std::string>(p.begin(), p.begin() + n), "vec");
            std::string off = n == 1 ? "float(" + offsetVec(false) + ")" : "vec" + Fmt("%d(", n) + offsetVec(false) + ")";
            std::string shifted = "(" + base + " + " + off + " / " + size + ")";
            std::vector<std::string> q;
            const char* sw[] = {".x", ".y", ".z"};
            for (int i = 0; i < n; i++) q.push_back(n == 1 ? shifted : shifted + sw[i]);
            for (size_t i = n; i < p.size(); i++) q.push_back(p[i]);
            p = q;
        }
        if (a.kind == TexArgs::Lod && stage != Stage::Fragment) {
            Warn(in, "LOD query outside a fragment shader");
            return "vec4(0.0)";
        }
        // TMML (Ryujinx EmitTmml): components in the opposite order to GLSL (x = computed LOD, y = level accessed),
        // each as signed 8.8 fixed point in an integer register; z and w are 0
        if (a.kind == TexArgs::Lod)
            return "uintBitsToFloat(uvec4(uvec2(ivec2(textureQueryLod(" + s + ", " +
                   join(std::vector<std::string>(p.begin(), p.begin() + n), "vec") + ").yx * 256.0)), 0u, 0u))";
        if (a.kind == TexArgs::Gather) {
            if (a.key.shadow) return "textureGather(" + s + ", " + join(p, "vec") + ", " + F(a.dc) + ")";
            return "textureGather(" + s + ", " + join(p, "vec") + Fmt(", %d)", a.gatherComp);
        }
        // Sample: depth compare joins the coordinate except for cube arrays
        std::string dcArg;
        if (a.key.shadow) {
            if (a.key.dim == 4 && a.key.array) dcArg = ", " + F(a.dc);
            else p.push_back(F(a.dc));
            if (a.key.dim == 1 && !a.key.array) p.insert(p.begin() + 1, "0.0");  // sampler1DShadow takes vec3
        }
        std::string coord = join(p, "vec");
        std::string call;
        if (a.key.shadow && a.key.array && (a.key.dim == 2 || a.key.dim == 4) && !a.bias.empty()) {
            Warn(in, "LOD bias on a shadow array texture ignored (no such GLSL overload)");
            a.bias.clear();
        }
        if (a.key.shadow && a.key.array && a.key.dim == 4 && !a.gradX.empty()) {
            Warn(in, "gradients on a shadow cube array texture ignored (no such GLSL overload)");
            a.gradX.clear(), a.gradY.clear();
        }
        if (!a.gradX.empty()) {
            std::vector<std::string> gx, gy;
            for (size_t i = 0; i < a.gradX.size(); i++) gx.push_back(F(a.gradX[i])), gy.push_back(F(a.gradY[i]));
            return "textureGrad(" + s + ", " + coord + ", " + join(gx, "vec") + ", " + join(gy, "vec") + ")";
        }
        if (a.key.shadow && a.key.dim == 2 && !a.key.array && !a.key.ms && stage == Stage::Fragment && a.lod.empty() && a.bias.empty()) {
            usesShade = true;
            call = "shade(" + s + ", " + coord + (a.lodZero ? ", true)" : ", false)");
        } else if (a.lodZero) call = "textureLod(" + s + ", " + coord + dcArg + ", 0.0)";
        else if (!a.lod.empty() && a.key.dim == 4 && !a.key.array && !a.key.shadow && stage == Stage::Fragment) {
            usesMirror = true;
            call = "mirror(" + s + ", " + coord + ", " + F(a.lod) + ")";
        } else if (!a.lod.empty()) call = "textureLod(" + s + ", " + coord + dcArg + ", " + F(a.lod) + ")";
        else if (!a.bias.empty()) call = "texture(" + s + ", " + coord + dcArg + ", " + F(a.bias) + ")";
        else call = "texture(" + s + ", " + coord + dcArg + ")";
        if (a.key.shadow && (a.lodZero || !a.lod.empty()) && (a.key.dim == 4 || (a.key.dim == 2 && a.key.array))) {
            // no textureLod for these shadow types in GLSL 4.50; level 0 through zero gradients
            if (!a.lod.empty()) Warn(in, "explicit LOD on a shadow array/cube texture approximated by level 0");
            if (a.key.dim == 4 && a.key.array) call = "texture(" + s + ", " + coord + dcArg + ")";
            else if (a.key.dim == 4) call = "textureGrad(" + s + ", " + coord + ", vec3(0.0), vec3(0.0))";
            else call = "textureGrad(" + s + ", " + coord + ", vec2(0.0), vec2(0.0))";
        }
        // Depth compare (TEX/TEXS .DC): the hardware puts the comparison result in the first component; that is the only
        // one all references agree on (Mesa nv50_ir reads a shadow TEX with mask 0x1, NIR's shadow result has one
        // component). The others: yuzu texture_fetch(_swizzled) gives (r, r, r, 1.0), Ryujinx InstGenMemory
        // (colorIsVector = false) repeats r into every component; no public hardware document says which. We return
        // what yuzu does, so a shader that reads w as alpha gets 1.0 and one that reads y/z gets r either way. TLD4 .DC is a
        // gather and returns the four comparisons (all three agree).
        if (a.key.shadow) return "vec4(vec3(" + call + "), 1.0)";
        return call;
    }

    // TEX / TLD / TLD4 / TMML with the register layout of the long encodings:
    // Ra = [array index] coords..., Rb = [bindless handle] [lod / bias] [offset] [depth compare]
    void LongTex(const Instr& in, TexArgs::Kind kind) {
        bool bindless = in.op == Op::TEX_B || in.op == Op::TLD_B || in.op == Op::TLD4_B || in.op == Op::TMML_B || in.op == Op::TXD_B;
        TexArgs a;
        a.kind = kind;
        a.key.bindless = bindless;
        a.key.index = bindless ? 0 : (uint32_t)in.Bits(36, 13);
        int dimField = (int)in.Bits(29, 2);
        a.key.dim = dimField == 3 ? 4 : dimField + 1;
        a.key.array = in.Bit(28);
        uint32_t mask = (uint32_t)in.Bits(31, 4);
        int lodMode = 0;
        bool aoffi = false, ptp = false;
        switch (in.op) {
        case Op::TEX:
            lodMode = (int)in.Bits(55, 2);
            aoffi = in.Bit(54);
            a.key.shadow = in.Bit(50);
            break;
        case Op::TEX_B:
            lodMode = (int)in.Bits(37, 2);
            aoffi = in.Bit(36);
            a.key.shadow = in.Bit(50);
            break;
        case Op::TLD:
        case Op::TLD_B:
            lodMode = in.Bit(55) ? 3 : 1;
            a.key.ms = in.Bit(50);
            aoffi = in.Bit(35);
            break;
        case Op::TLD4:  // Toff (bits 54..55): 1 AOFFI, 2 PTP
            a.gatherComp = (int)in.Bits(56, 2);
            aoffi = in.Bits(54, 2) == 1;
            ptp = in.Bits(54, 2) == 2;
            a.key.shadow = in.Bit(50);
            break;
        case Op::TLD4_B:  // Toff at bits 36..37
            a.gatherComp = (int)in.Bits(38, 2);
            aoffi = in.Bits(36, 2) == 1;
            ptp = in.Bits(36, 2) == 2;
            a.key.shadow = in.Bit(50);
            break;
        default:
            break;
        }
        int ra = in.RegA(), rb = in.RegB();
        if (bindless) a.key.src = HandleOf(in, (in.op == Op::TXD_B) ? ra : rb);
        auto regAt = [&](int base, int i) { return base == RZ ? std::string("0u") : R(base + i); };
        if (bindless) a.handle = regAt((in.op == Op::TXD_B) ? ra : rb, 0);
        if (in.op == Op::TXD || in.op == Op::TXD_B) {
            // Mesa's GM107 layout: Ra = [handle] coords [array index | offsets << 16],
            // Rb = dPdx.x dPdy.x dPdx.y dPdy.y ... (Ryujinx reads the gradients as all x, then all y)
            int ai = bindless ? 1 : 0, n = CoordCount(a.key.dim);
            for (int i = 0; i < n; i++) a.coords.push_back(regAt(ra, ai++));
            bool toff = in.Bit(35);
            if (a.key.array || toff) {
                std::string packed = regAt(ra, ai++);
                if (a.key.array) a.layer = packed;
                if (toff) a.offset = "(" + packed + " >> 16)";
            }
            for (int i = 0; i < n; i++) {
                a.gradX.push_back(regAt(rb, 2 * i));
                a.gradY.push_back(regAt(rb, 2 * i + 1));
            }
            std::string call = TexCall(in, a);
            bool g = OpenGuard(in);
            Line("{ vec4 t = " + call + ";");
            WriteMasked(in.Dst(), mask, "t");
            Line("}");
            CloseGuard(g);
            return;
        }
        int ai = 0;
        if (a.key.array) a.layer = regAt(ra, ai++);
        for (int i = 0; i < CoordCount(a.key.dim); i++) a.coords.push_back(regAt(ra, ai++));
        int bi = 0;
        if (bindless) bi++;  // handle
        if (lodMode == 2) a.bias = regAt(rb, bi++);
        if (lodMode == 3) a.lod = regAt(rb, bi++);
        if (lodMode == 1) a.lodZero = true;
        if (aoffi || ptp) a.offset = regAt(rb, bi++);
        if (ptp) a.offset2 = regAt(rb, bi++);
        if (a.key.shadow) a.dc = regAt(rb, bi++);
        if (a.key.ms) a.sample = regAt(rb, bi++);
        if (kind == TexArgs::Fetch && a.lodZero) a.lod.clear();
        if (kind == TexArgs::Fetch && lodMode == 3) {}  // lod register holds an integer level
        if (in.Bit(35) && in.op == Op::TEX) Warn(in, "NDV ignored");
        std::string call = TexCall(in, a);
        bool g = OpenGuard(in);
        Line("{ vec4 t = " + call + ";");
        WriteMasked(in.Dst(), mask, "t");
        Line("}");
        CloseGuard(g);
    }

    void ShortTex(const Instr& in) {
        TexArgs a;
        a.key.index = (uint32_t)in.Bits(36, 13);
        int ra = in.RegA(), rb = in.RegB();
        auto regAt = [&](int base, int i) { return base == RZ ? std::string("0u") : R(base + i); };
        int target = (int)in.Bits(53, 4);
        int d0 = in.Dst(), d1 = (int)in.Bits(28, 8);
        std::vector<int> comps;
        if (in.op == Op::TLD4S) {
            a.kind = TexArgs::Gather;
            a.key.dim = 2;
            a.gatherComp = (int)in.Bits(52, 2);
            bool aoffi = in.Bit(51);
            a.key.shadow = in.Bit(50);
            if (!aoffi && !a.key.shadow) {
                a.coords = {regAt(ra, 0), regAt(rb, 0)};
            } else {
                a.coords = {regAt(ra, 0), regAt(ra, 1)};
                int bi = 0;
                if (aoffi) a.offset = regAt(rb, bi++);
                if (a.key.shadow) a.dc = regAt(rb, bi++);
            }
            comps = {0, 1, 2, 3};
        } else {
            int m = (int)in.Bits(50, 3);
            static const uint8_t kTwo[5] = {0x7, 0xB, 0xD, 0xE, 0xF};
            uint32_t mask;
            if (d1 == RZ) {
                static const uint8_t kMasks[8] = {0x1, 0x2, 0x4, 0x8, 0x3, 0x9, 0xA, 0xC};
                mask = kMasks[m];
            } else {
                mask = m < 5 ? kTwo[m] : 0xF;
            }
            for (int c = 0; c < 4; c++)
                if (mask & (1u << c)) comps.push_back(c);
            if (in.op == Op::TEXS) {
                a.kind = TexArgs::Sample;
                switch (target) {
                // 1D exists only with LOD 0 (Mesa getTEXSTarget, Ryujinx Texture1DLodZero)
                case 0x0: a.key.dim = 1; a.coords = {regAt(ra, 0)}; a.lodZero = true; break;
                case 0x1: a.key.dim = 2; a.coords = {regAt(ra, 0), regAt(rb, 0)}; break;
                case 0x2: a.key.dim = 2; a.coords = {regAt(ra, 0), regAt(rb, 0)}; a.lodZero = true; break;
                case 0x3: a.key.dim = 2; a.coords = {regAt(ra, 0), regAt(ra, 1)}; a.lod = regAt(rb, 0); break;
                case 0x4: a.key.dim = 2; a.key.shadow = true; a.coords = {regAt(ra, 0), regAt(ra, 1)}; a.dc = regAt(rb, 0); break;
                case 0x5:
                    a.key.dim = 2; a.key.shadow = true; a.coords = {regAt(ra, 0), regAt(ra, 1)};
                    a.lod = regAt(rb, 0); a.dc = regAt(rb, 1);
                    break;
                case 0x6: a.key.dim = 2; a.key.shadow = true; a.coords = {regAt(ra, 0), regAt(ra, 1)}; a.dc = regAt(rb, 0); a.lodZero = true; break;
                case 0x7:
                case 0x8:
                    a.key.dim = 2; a.key.array = true; a.layer = regAt(ra, 0);
                    a.coords = {regAt(ra, 1), regAt(rb, 0)}; a.lodZero = target == 8;
                    break;
                case 0x9:
                    a.key.dim = 2; a.key.array = true; a.key.shadow = true; a.layer = regAt(ra, 0);
                    a.coords = {regAt(ra, 1), regAt(rb, 0)}; a.dc = regAt(rb, 1); a.lodZero = true;
                    break;
                case 0xA:
                case 0xB: a.key.dim = 3; a.coords = {regAt(ra, 0), regAt(ra, 1), regAt(rb, 0)}; a.lodZero = target == 0xB; break;
                case 0xC: a.key.dim = 4; a.coords = {regAt(ra, 0), regAt(ra, 1), regAt(rb, 0)}; break;
                case 0xD: a.key.dim = 4; a.coords = {regAt(ra, 0), regAt(ra, 1), regAt(rb, 0)}; a.lod = regAt(rb, 1); break;
                default: Warn(in, Fmt("TEXS target %d unknown", target)); return;
                }
            } else {  // TLDS
                a.kind = TexArgs::Fetch;
                switch (target) {
                case 0x0: a.key.dim = 1; a.coords = {regAt(ra, 0)}; break;
                case 0x1: a.key.dim = 1; a.coords = {regAt(ra, 0)}; a.lod = regAt(rb, 0); break;
                case 0x2: a.key.dim = 2; a.coords = {regAt(ra, 0), regAt(rb, 0)}; break;
                case 0x4: a.key.dim = 2; a.coords = {regAt(ra, 0), regAt(ra, 1)}; a.offset = regAt(rb, 0); break;
                case 0x5: a.key.dim = 2; a.coords = {regAt(ra, 0), regAt(ra, 1)}; a.lod = regAt(rb, 0); break;
                case 0xC:
                    a.key.dim = 2; a.coords = {regAt(ra, 0), regAt(ra, 1)};
                    a.lod = regAt(rb, 0); a.offset = regAt(rb, 1);
                    break;
                case 0x6: a.key.dim = 2; a.key.ms = true; a.coords = {regAt(ra, 0), regAt(ra, 1)}; a.sample = regAt(rb, 0); break;
                case 0x7: a.key.dim = 3; a.coords = {regAt(ra, 0), regAt(ra, 1), regAt(rb, 0)}; break;
                case 0x8:  // Ra = layer, Rb = x, y (Mesa handleScalarTexGM107 "TXF.A2D", Ryujinx Texture2DArrayLodZero)
                    a.key.dim = 2; a.key.array = true; a.layer = regAt(ra, 0);
                    a.coords = {regAt(rb, 0), regAt(rb, 1)};
                    break;
                default: Warn(in, Fmt("TLDS target %d unknown", target)); return;
                }
            }
        }
        std::string call = TexCall(in, a);
        bool g = OpenGuard(in);
        Line("{ vec4 t = " + call + ";");
        WritePairs(d0, d1, comps, "t");
        Line("}");
        CloseGuard(g);
    }

    void Txq(const Instr& in) {
        bool bindless = in.op == Op::TXQ_B;
        int query = (int)in.Bits(22, 6);
        uint32_t mask = (uint32_t)in.Bits(31, 4);
        uint32_t index = bindless ? 0 : (uint32_t)in.Bits(36, 13);
        // TXQ carries no texture type: reuse the type the shader samples this handle with.
        TexKey key{index, bindless, 2, false, false, false};
        if (bindless) key.src = HandleOf(in, in.RegA());
        for (auto& t : textures)
            if (!t.first.element && t.first.index == index && t.first.bindless == bindless && t.first.src.Tie() == key.src.Tie()) key = t.first;
        std::string s = Sampler(in, key);
        int ra = in.RegA();
        std::string lod = ra == RZ ? "0" : "int(" + R(ra + (bindless ? 1 : 0)) + ")";
        bool g = OpenGuard(in);
        if (query == 1) {
            std::string size = key.ms ? "textureSize(" + s + ")" : "textureSize(" + s + ", " + lod + ")";
            int n = CoordCount(key.dim) + (key.array ? 1 : 0);
            if (key.dim == 4) n = 2 + (key.array ? 1 : 0);
            std::string v = n == 1 ? "uvec4(uint(" + size + "), 0u, 0u, 0u)"
                                   : Fmt("uvec4(uvec%d(", n) + size + ")" + std::string(n == 2 ? ", 0u, 0u" : ", 0u") + ")";
            std::string levels = key.ms ? "1u" : "uint(textureQueryLevels(" + s + "))";
            Line("{ uvec4 q = " + v + "; q.w = " + levels + ";");
            int reg = in.Dst();
            const char* xyzw[] = {"x", "y", "z", "w"};
            for (int c = 0; c < 4; c++)
                if ((mask & (1u << c)) && reg != RZ) SetR(reg++, std::string("q.") + xyzw[c]);
            Line("}");
        } else if (query == 2) {
            // TEX_HEADER_TEXTURE_TYPE: the sample count in .z (what Mesa NAK and Ryujinx read for textureSamples);
            // .x / .y (the type) are not known here and read 0
            Line(std::string("{ uvec4 q = uvec4(0u, 0u, ") + (key.ms ? "uint(textureSamples(" + s + "))" : "1u") + ", 0u);");
            int reg = in.Dst();
            const char* xyzw[] = {"x", "y", "z", "w"};
            for (int c = 0; c < 4; c++)
                if ((mask & (1u << c)) && reg != RZ) SetR(reg++, std::string("q.") + xyzw[c]);
            Line("}");
        } else if (query == 5) {
            // TEX_HEADER_SAMPLER_POS: where sample Ra lies, x in the low and y in the high half, signed 4.12 fixed
            // point around the pixel center (Mesa NAK lower_msaa_image_access). The standard locations: deko3d's
            // tables, which are Vulkan's; locations set by the application are not known here.
            usesSamplePos = true;
            std::string n = key.ms ? "uint(textureSamples(" + s + "))" : "1u";
            int reg = in.Dst();
            for (int c = 0; c < 4; c++)
                if ((mask & (1u << c)) && reg != RZ) SetR(reg++, c ? "0u" : "txq_sample_pos(" + n + ", uint(" + lod + "))");
        } else {
            Warn(in, Fmt("TXQ query %d is not supported", query));
        }
        CloseGuard(g);
    }

    // ---- per instruction ----------------------------------------------------------------------

    void Emit(const Instr& in) {
        if (!in.verified && out.warnings.size() < 200) {
            std::string w = Fmt("0x%04X %s: layout only from Ryujinx's decoder (no encoder confirms it)", in.pc, OpName(in.op));
            if (std::find(out.warnings.begin(), out.warnings.end(), w) == out.warnings.end()) out.warnings.push_back(w);
        }
        Line(Fmt("// %04X: %s %016" PRIX64, in.pc, OpName(in.op), in.raw));
        switch (in.op) {
        case Op::NOP:
        case Op::DEPBAR:
            return;
        case Op::MEMBAR: {
            bool g = OpenGuard(in);
            Line("memoryBarrier();");
            CloseGuard(g);
            return;
        }
        case Op::BAR:
            if (stage == Stage::Compute) Line("barrier();");
            // a tessellation control shader may only call barrier() in main outside any control flow (indent 2:
            // the top level of the structured body; the switch (pc) loop never is)
            else if (stage == Stage::TessControl && indent == 2) Line("barrier();");
            else if (stage == Stage::TessControl) Warn(in, "BAR inside control flow of a tessellation control shader: dropped");
            return;
        default:
            break;
        }
        if (IsFlow(in.op)) {
            Flow(in);
            return;
        }
        bool g = OpenGuard(in);
        size_t before = codeLines;
        Alu(in);
        if (codeLines == before) {
            // nothing but comments: an unhandled field or a write to RZ whose side effects (CC, predicates) were
            // dropped; MP4_SHADER_DUMP lists these in the .txt files
            noCode++;
            Warn(in, std::string("instruction emitted no code") + (in.Dst() == RZ ? " (destination RZ)" : ""));
        }
        CloseGuard(g);
    }

    static bool IsFlow(Op op) {
        switch (op) {
        case Op::BRA: case Op::BRX: case Op::JMP: case Op::JMX: case Op::CAL: case Op::JCAL: case Op::RET:
        case Op::EXIT: case Op::KIL: case Op::SSY: case Op::SYNC: case Op::PBK: case Op::BRK: case Op::PCNT:
        case Op::CONT: case Op::PRET:
            return true;
        default:
            return false;
        }
    }

    // pops entries until one of `type`; `keep` leaves it on the stack (CONT)
    std::string PopTo(int type, bool keep) {
        usesCrs = true;
        return Fmt("while (sp > 0 && (crs[sp - 1] & 3u) != %du) sp--; if (sp == 0) return; pc = crs[sp - 1] >> 2;%s break;", type,
                   keep ? "" : " sp--;");
    }

    void Flow(const Instr& in) {
        std::string cond = (in.op == Op::SSY || in.op == Op::PBK || in.op == Op::PCNT || in.op == Op::CAL ||
                            in.op == Op::PRET || in.op == Op::JCAL)
                               ? ""
                               : FlowCond(in);
        bool g = OpenGuard(in, cond);
        switch (in.op) {
        case Op::BRA:
            if (in.Bit(5)) Warn(in, "branch target from a constant buffer is not supported");
            Line("pc = " + Hex(in.BranchTarget()) + "; break;");
            break;
        case Op::JMP:
            Line("pc = " + Hex(Instr::SkipControl(in.Imm32())) + "; break;");
            break;
        case Op::SSY:
        case Op::PBK:
        case Op::PCNT:
        case Op::PRET: {
            int type = in.op == Op::SSY ? kSsy : in.op == Op::PBK ? kPbk : in.op == Op::PCNT ? kPcnt : kCal;
            usesCrs = true;
            Line(Fmt("if (sp < 16) crs[sp++] = (%s << 2) | %du;", Hex(in.BranchTarget()).c_str(), type));
            break;
        }
        case Op::CAL:
        case Op::JCAL: {
            uint32_t target = in.op == Op::CAL ? in.BranchTarget() : Instr::SkipControl(in.Imm32());
            usesCrs = true;
            Line(Fmt("if (sp < 16) crs[sp++] = (%s << 2) | %du; pc = %s; break;", Hex(Instr::SkipControl(in.pc + 8)).c_str(), kCal, Hex(target).c_str()));
            break;
        }
        case Op::SYNC: Line(PopTo(kSsy, false)); break;
        case Op::BRK: Line(PopTo(kPbk, false)); break;
        case Op::CONT: Line(PopTo(kPcnt, true)); break;
        case Op::RET: Line(PopTo(kCal, false)); break;
        case Op::EXIT:
            Epilogue();
            Line("return;");
            break;
        case Op::KIL:
            if (stage == Stage::Fragment) Line("discard;");
            else Line("return;");
            break;
        case Op::BRX:  // jump table: the register holds the target relative to pc + 8 + offset (the code start)
            Line("pc = " + Hex((uint32_t)((int32_t)in.pc + 8 + in.BranchOffset())) + " + " + R(in.RegA()) + "; if ((pc & 31u) == 0u) pc += 8u; break;");  // table base: not skipped, only the sum
            break;
        case Op::JMX:  // absolute target Ra + imm32; a sum on a control word continues at the bundle's first instruction
            if (in.Bit(5)) Warn(in, "JMX target from a constant buffer is not supported");
            Line("pc = " + Hex((uint32_t)in.Imm32()) + " + " + R(in.RegA()) + "; if ((pc & 31u) == 0u) pc += 8u; break;");
            break;
        default:
            break;
        }
        CloseGuard(g);
    }

    void Epilogue() {
        if (stage != Stage::Fragment || !hasSph) return;
        uint32_t targets = sph.PsTargetMask();
        int reg = 0;
        for (int t = 0; t < 8; t++) {
            if (!((targets >> (t * 4)) & 0xF)) continue;
            out.colorTargets |= 1u << t;
            if (t == 0) {
                usesAlphaTest = true;
                Line(Fmt("if (!alpha_pass(F(%s))) discard;", R(reg + 3).c_str()));
            }
            Line(Fmt("frag_color%d = vec4(F(%s), F(%s), F(%s), F(%s));", t, R(reg).c_str(), R(reg + 1).c_str(),
                     R(reg + 2).c_str(), R(reg + 3).c_str()));
            Line(Fmt("sound(frag_color%d);", t));
            reg += 4;
        }
        if (sph.PsWritesSampleMask() || sph.PsWritesDepth()) {
            if (sph.PsWritesSampleMask()) Line(Fmt("gl_SampleMask[0] = int(%s);", R(reg).c_str()));
            reg++;
            if (sph.PsWritesDepth()) Line(Fmt("gl_FragDepth = F(%s);", R(reg).c_str()));
        }
    }

    void SetCcFromResult(const std::string& v) {
        usesCc = true;
        Line("zf = " + v + " == 0u; sf = int(" + v + ") < 0;");
    }
    // .CC of a float result: Z = (r == 0), N = (r < 0), C and O kept (Ryujinx SetFPZnFlags); NaN clears both
    void SetCcFromFloat(const std::string& f) {
        usesCc = true;
        Line("{ float ccf = " + f + "; zf = ccf == 0.0; sf = ccf < 0.0; }");
    }

    void Alu(const Instr& in) {
        int d = in.Dst(), a = in.RegA();
        switch (in.op) {
        // ---------------------------------------------------------------- float
        case Op::FADD:
        case Op::FADD32I: {
            bool imm = in.op == Op::FADD32I;
            std::string x = AbsNeg(F(R(a)), in.Bit(imm ? 54 : 46), in.Bit(imm ? 56 : 48));
            std::string y = AbsNeg(F(B(in, true)), in.Bit(imm ? 57 : 49), in.Bit(imm ? 53 : 45));
            bool sat = !imm && in.Bit(50);
            SetR(d, U(Sat(x + " + " + y, sat)));
            if (in.Bit(imm ? 52 : 47)) SetCcFromFloat(F(Res(d)));
            break;
        }
        case Op::FMUL:
        case Op::FMUL32I: {
            bool imm = in.op == Op::FMUL32I;
            // .FMZ (mode 2 in bits 44-45, 53-54 for FMUL32I): a zero factor gives 0 even against inf / NaN
            bool fmz = in.Bits(imm ? 53 : 44, 2) == 2;
            std::string prod = fmz ? "fmz_mul(" + F(R(a)) + ", " + F(B(in, true)) + ")" : F(R(a)) + " * " + F(B(in, true));
            if (!imm && in.Bit(48)) prod = "-(" + prod + ")";
            if (!imm) {
                static const char* kScale[8] = {"", " * 0.5", " * 0.25", " * 0.125", " * 8.0", " * 4.0", " * 2.0", ""};
                prod = "(" + prod + ")" + kScale[in.Bits(41, 3)];
            }
            SetR(d, U(Sat(prod, in.Bit(imm ? 55 : 50))));
            if (in.Bit(imm ? 52 : 47)) SetCcFromFloat(F(Res(d)));
            break;
        }
        case Op::FFMA:
        case Op::FFMA32I: {
            bool imm = in.op == Op::FFMA32I;
            std::string x = F(R(a)), y = F(B(in, true)), z = F(imm ? R(d) : C(in));
            if (in.Bit(imm ? 56 : 48)) x = "-" + x;
            if (in.Bit(imm ? 57 : 49)) z = "-" + z;
            bool fmz = in.Bits(53, 2) == 2;  // .FMZ: a zero factor drops the product (0 * inf = 0)
            SetR(d, U(Sat(std::string(fmz ? "fmz_fma(" : "fma(") + x + ", " + y + ", " + z + ")", in.Bit(imm ? 55 : 50))));
            if (in.Bit(imm ? 52 : 47)) SetCcFromFloat(F(Res(d)));
            break;
        }
        case Op::MUFU: {
            std::string x = AbsNeg(F(R(a)), in.Bit(46), in.Bit(48));
            std::string r;
            switch (in.Bits(20, 4)) {
            case 0: r = "cos(" + x + ")"; break;
            case 1: r = "sin(" + x + ")"; break;
            case 2: r = "exp2(" + x + ")"; break;
            case 3: r = "log2(" + x + ")"; break;
            case 4: r = "(1.0 / " + x + ")"; break;
            case 5: r = "inversesqrt(" + x + ")"; break;
            case 8: r = "sqrt(" + x + ")"; break;
            case 6:  // RCP64H / RSQ64H: the high word of a double whose low word is 0 (Ryujinx EmitMufu)
            case 7: {
                std::string dv = "packDouble2x32(uvec2(0u, " + U(x) + "))";
                std::string f = in.Bits(20, 4) == 6 ? "(1.0lf / " + dv + ")" : "inversesqrt(" + dv + ")";
                SetR(d, "unpackDouble2x32(" + f + ").y");
                return;
            }
            default: Warn(in, Fmt("MUFU function %d is not supported", (int)in.Bits(20, 4))); r = x; break;
            }
            SetR(d, U(Sat(r, in.Bit(50))));
            break;
        }
        case Op::FMNMX: {
            std::string x = AbsNeg(F(R(a)), in.Bit(46), in.Bit(48));
            std::string y = AbsNeg(F(B(in, true)), in.Bit(49), in.Bit(45));
            // a NaN operand yields the other operand (minNum / maxNum, PTX min.f32 / max.f32); GLSL's min / max
            // leave that undefined
            SetR(d, U("(" + P((int)in.Bits(39, 3), in.Bit(42)) + " ? fmin_nn(" + x + ", " + y + ") : fmax_nn(" + x + ", " + y + "))"));
            if (in.Bit(47)) SetCcFromFloat(F(Res(d)));
            break;
        }
        case Op::FSET: {
            std::string x = AbsNeg(F(R(a)), in.Bit(54), in.Bit(43));
            std::string y = AbsNeg(F(B(in, true)), in.Bit(44), in.Bit(53));
            std::string c = BoolOp((int)in.Bits(45, 2), FCmp((int)in.Bits(48, 4), x, y), P((int)in.Bits(39, 3), in.Bit(42)));
            SetR(d, "(" + c + " ? " + (in.Bit(52) ? "0x3F800000u" : "0xFFFFFFFFu") + " : 0u)");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::FSETP: {
            std::string x = AbsNeg(F(R(a)), in.Bit(7), in.Bit(43));
            std::string y = AbsNeg(F(B(in, true)), in.Bit(44), in.Bit(6));
            Line("{ bool c = " + FCmp((int)in.Bits(48, 4), x, y) + ";");
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            int op = (int)in.Bits(45, 2);
            SetP((int)in.Bits(3, 3), BoolOp(op, "c", p));
            SetP((int)in.Bits(0, 3), BoolOp(op, "!c", p));
            Line("}");
            break;
        }
        case Op::FCMP: {
            std::string c = FCmp((int)in.Bits(48, 4), F(C(in)), "0.0");
            std::string bOp = in.form == Form::RC ? R(in.RegC()) : B(in, true);
            SetR(d, "(" + c + " ? " + R(a) + " : " + bOp + ")");
            break;
        }
        case Op::RRO:
            SetR(d, U(AbsNeg(F(B(in, true)), in.Bit(49), in.Bit(45))));
            break;
        case Op::FSWZADD:
            // per quad lane: a * xlut[i] + b * ylut[i], i from two mask bits per lane (Ryujinx's FSWZADD)
            if (stage == Stage::Fragment) {
                usesQuad = true;
                SetR(d, U("swz_add(" + F(R(a)) + ", " + F(R(in.RegB())) + ", " + Hex((uint32_t)in.Bits(28, 8)) + ")"));
            } else {
                Warn(in, "FSWZADD outside a fragment shader is approximated by a plain add");
                SetR(d, U(F(R(a)) + " + " + F(R(in.RegB()))));
            }
            if (in.Bit(47)) SetCcFromFloat(F(Res(d)));
            break;
        // ---------------------------------------------------------------- conversions
        case Op::F2F: {
            // formats 1 F16, 2 F32, 3 F64; bit 42 rounds to an integer (39-40: even, floor, ceil, trunc), else 39-40
            // is the conversion's rounding mode (RN, RM, RP, RZ: Mesa NAK OpF2F rnd_mode / integer_rnd)
            int src = (int)in.Bits(10, 2), dst = (int)in.Bits(8, 2), rm = (int)in.Bits(39, 2);
            bool toInt = in.Bit(42);
            static const char* kRound[4] = {"roundEven", "floor", "ceil", "trunc"};
            if ((src == 3 && dst == 1) || (src == 1 && dst == 3)) Warn(in, "F2F between F16 and F64 (invalid) goes through F32");
            if (src == 3 || dst == 3) {
                std::string x = src == 3 ? AbsNeg(DblB(in), in.Bit(49), in.Bit(45)) : "double(" + AbsNeg(F(B(in, true)), in.Bit(49), in.Bit(45)) + ")";
                if (src == 1) x = "double(unpackHalf2x16(" + B(in, true) + ")." + (in.Bit(41) ? "y" : "x") + ")";
                if (toInt) x = std::string(kRound[rm]) + "(" + x + ")";
                if (dst == 3) {
                    if (in.Bit(50)) x = "clamp(" + x + ", 0.0lf, 1.0lf)";
                    SetDbl(d, x, in.Bit(47));
                    break;
                }
                std::string f = Sat("d2f_rm(" + x + Fmt(", %du)", toInt ? 0 : rm), in.Bit(50));
                if (dst == 1) SetR(d, "f2h_rm(" + f + ", 0u)");
                else SetR(d, U(f));
                if (in.Bit(47)) SetCcFromFloat(dst == 1 ? "unpackHalf2x16(" + Res(d) + ").x" : F(Res(d)));
                break;
            }
            std::string x = B(in, true);
            if (src == 1) x = "U(unpackHalf2x16(" + x + ")." + (in.Bit(41) ? "y" : "x") + ")";
            std::string f = AbsNeg(F(x), in.Bit(49), in.Bit(45));
            if (toInt) f = std::string(kRound[rm]) + "(" + f + ")";
            f = Sat(f, in.Bit(50));
            if (dst == 1 && (toInt || rm == 0)) SetR(d, "(packHalf2x16(vec2(" + f + ", 0.0)) & 0xFFFFu)");
            else if (dst == 1) SetR(d, "f2h_rm(" + f + Fmt(", %du)", rm));
            else SetR(d, U(f));
            if (in.Bit(47)) SetCcFromFloat(dst == 1 ? "unpackHalf2x16(" + Res(d) + ").x" : F(Res(d)));
            break;
        }
        case Op::F2I: {
            int src = (int)in.Bits(10, 2), dst = (int)in.Bits(8, 2);
            bool sgn = in.Bit(12);
            std::string x = B(in, true);
            if (src == 1) x = "U(unpackHalf2x16(" + x + ")." + (in.Bit(41) ? "y" : "x") + ")";  // .H1 selects the high half
            static const char* kRound[4] = {"roundEven", "floor", "ceil", "trunc"};
            if (src == 3 || dst == 3) {  // F64 source (register pair / constant pair) or 64-bit result (register pair)
                std::string f = src == 3 ? AbsNeg(DblB(in), in.Bit(49), in.Bit(45)) : "double(" + AbsNeg(F(x), in.Bit(49), in.Bit(45)) + ")";
                f = std::string(kRound[in.Bits(39, 2)]) + "(" + f + ")";
                if (dst == 3) {
                    usesF2i64 = true;
                    Line("{ uvec2 l = f2i64(" + f + ", " + (sgn ? "true" : "false") + ");");
                    if (d != RZ) {
                        SetR(d, "l.x");
                        SetR(d + 1, "l.y");
                    }
                    if (in.Bit(47)) {
                        usesCc = true;
                        Line("zf = (l.x | l.y) == 0u; sf = int(l.y) < 0;");
                    }
                    Line("}");
                    break;
                }
                usesD2i = true;
                SetR(d, "d2i(" + f + ", " + (dst == 1 ? (sgn ? "-32768.0lf, 32767.0lf" : "0.0lf, 65535.0lf")
                                                     : (sgn ? "-2147483648.0lf, 2147483647.0lf" : "0.0lf, 4294967295.0lf")) + ")");
                if (in.Bit(47)) SetCcFromResult(Res(d));
                break;
            }
            std::string f = AbsNeg(F(x), in.Bit(49), in.Bit(45));
            f = std::string(kRound[in.Bits(39, 2)]) + "(" + f + ")";
            // saturating: out-of-range values give the type's limits (0x7FFFFFFF, not the largest float below
            // 2^31), NaN gives 0
            SetR(d, std::string(sgn ? "f2i_s(" : "f2i_u(") + f + ", " + (dst == 1 ? "true" : "false") + ")");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::I2F: {
            int src = (int)in.Bits(10, 2);
            bool sgn = in.Bit(13);
            int bits = src == 0 ? 8 : src == 1 ? 16 : 32;
            std::string x = B(in, false);
            if (bits < 32) {
                std::string sh = Fmt("%d", (int)in.Bits(41, 2) * 8);
                x = sgn ? "uint(bitfieldExtract(int(" + x + "), " + sh + Fmt(", %d))", bits) : "bitfieldExtract(" + x + ", " + sh + Fmt(", %d)", bits);
            }
            int dfmt = (int)in.Bits(8, 2);
            if (src == 3 || dfmt == 3) {
                // a 64-bit source (register pair or constant buffer pair) or an F64 result, through a double: exact
                // for 32-bit sources, one rounding for 64-bit sources to F64 (to F32 a second one, which can be one
                // ulp off at exact ties)
                std::string v;
                if (src == 3) {
                    std::string lo, hi;
                    if (in.form == Form::C) {
                        lo = Cbuf(in.CbufBank(), in.CbufOffset());
                        hi = Cbuf(in.CbufBank(), in.CbufOffset() + 4);
                    } else if (in.form == Form::R) {
                        lo = R(in.RegB());
                        hi = in.RegB() == RZ ? "0u" : R(in.RegB() + 1);
                    } else {
                        lo = B(in, false);
                        hi = sgn ? "uint(int(" + lo + ") >> 31)" : "0u";
                    }
                    v = std::string("(") + (sgn ? "double(int(" + hi + "))" : "double(" + hi + ")") + " * 4294967296.0lf + double(" + lo + "))";
                } else {
                    v = sgn ? "double(int(" + x + "))" : "double(" + x + ")";
                }
                if (in.Bit(49)) v = "abs(" + v + ")";
                if (in.Bit(45)) v = "(-" + v + ")";
                if (dfmt == 3) {
                    SetDbl(d, v, in.Bit(47));
                } else {
                    std::string f = "d2f_rm(" + v + ", 0u)";
                    if (dfmt == 1) SetR(d, "f2h_rm(" + f + ", 0u)");
                    else SetR(d, U(f));
                    if (in.Bit(47)) SetCcFromFloat(dfmt == 1 ? "unpackHalf2x16(" + Res(d) + ").x" : F(Res(d)));
                }
                break;
            }
            // .ABS (49) / .NEG (45) act on the integer source (Ryujinx EmitI2F IAbsNeg, Mesa NAK OpI2F ineg / iabs):
            // unsigned 1 negated converts to 4294967295.0, abs(INT_MIN) stays INT_MIN
            if (in.Bit(49)) x = "uint(abs(int(" + x + ")))";
            // two spellings: NVIDIA 617.14 merges a U32 and an S32 conversion of the same negated expression
            if (in.Bit(45)) x = sgn ? "uint(-int(" + x + "))" : "(0u - " + x + ")";
            std::string f = sgn ? "float(int(" + x + "))" : "float(" + x + ")";
            if ((int)in.Bits(8, 2) == 1) SetR(d, "(packHalf2x16(vec2(" + f + ", 0.0)) & 0xFFFFu)");
            else SetR(d, U(f));
            if (in.Bit(47)) SetCcFromFloat((int)in.Bits(8, 2) == 1 ? "unpackHalf2x16(" + Res(d) + ").x" : F(Res(d)));
            break;
        }
        case Op::I2I: {
            int src = (int)in.Bits(10, 2), dst = (int)in.Bits(8, 2);
            bool ssgn = in.Bit(13), dsgn = in.Bit(12);
            int sbits = src == 0 ? 8 : src == 1 ? 16 : 32;
            int dbits = dst == 0 ? 8 : dst == 1 ? 16 : 32;
            std::string x = B(in, false);
            if (sbits < 32) {
                std::string sh = Fmt("%d", (int)in.Bits(41, 2) * 8);
                x = ssgn ? "uint(bitfieldExtract(int(" + x + "), " + sh + Fmt(", %d))", sbits) : "bitfieldExtract(" + x + ", " + sh + Fmt(", %d)", sbits);
            }
            if (in.Bit(49)) x = "uint(abs(int(" + x + ")))";
            if (in.Bit(45)) x = "uint(-int(" + x + "))";
            if (in.Bit(50) && dbits < 32) {
                if (dsgn) x = Fmt("uint(clamp(int(%s), %d, %d))", x.c_str(), -(1 << (dbits - 1)), (1 << (dbits - 1)) - 1);
                else x = ssgn ? Fmt("uint(clamp(int(%s), 0, %d))", x.c_str(), (1 << dbits) - 1) : Fmt("min(%s, %uu)", x.c_str(), (1u << dbits) - 1);
            } else if (dbits < 32) {
                x = dsgn ? "uint(bitfieldExtract(int(" + x + Fmt("), 0, %d))", dbits) : "bitfieldExtract(" + x + Fmt(", 0, %d)", dbits);
            }
            SetR(d, x);
            // the game's light loops test a count with I2I.CC RZ, R then CSETP (Ryujinx: Z and N from the result)
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::MOV:
        case Op::MOV32I:
            SetR(d, B(in, false));
            break;
        case Op::SEL:
            SetR(d, "(" + P((int)in.Bits(39, 3), in.Bit(42)) + " ? " + R(a) + " : " + B(in, false) + ")");
            break;
        case Op::PRMT: {
            if (in.Bits(48, 3) != 0) Warn(in, "PRMT mode is not supported");
            SetR(d, "prmt(" + R(a) + ", " + C(in) + ", " + B(in, false) + ")");  // RC: selector Rc, source c[][]
            break;
        }
        case Op::S2R:
        case Op::CS2R: {
            int sr = (int)in.Bits(20, 8);
            std::string v;
            switch (sr) {
            case 0x00: v = "lane_id()"; usesWarp = true; break;
            case 0x11: v = (stage == Stage::Geometry || stage == Stage::TessControl) ? "uint(gl_InvocationID)" : "0u"; break;
            case 0x12: v = "0x3F800000u"; break;  // y direction
            case 0x13: v = stage == Stage::Fragment ? "uint(gl_HelperInvocation)" : "0u"; break;  // thread kill (Ryujinx)
            case 0x1D:  // invocation info: input vertices << 16; the low byte (an ISBE index) stays 0 (Ryujinx)
                v = stage == Stage::Geometry                                   ? "(uint(gl_in.length()) << 16)"
                    : stage == Stage::TessControl || stage == Stage::TessEval ? "(uint(gl_PatchVerticesIn) << 16)"
                                                                               : "0u";
                break;
            case 0x21: v = stage == Stage::Compute ? "gl_LocalInvocationID.x" : "0u"; break;
            case 0x22: v = stage == Stage::Compute ? "gl_LocalInvocationID.y" : "0u"; break;
            case 0x23: v = stage == Stage::Compute ? "gl_LocalInvocationID.z" : "0u"; break;
            case 0x25: v = stage == Stage::Compute ? "gl_WorkGroupID.x" : "0u"; break;
            case 0x26: v = stage == Stage::Compute ? "gl_WorkGroupID.y" : "0u"; break;
            case 0x27: v = stage == Stage::Compute ? "gl_WorkGroupID.z" : "0u"; break;
            case 0x38: v = "LANE_EQ"; usesWarp = true; break;
            case 0x39: v = "LANE_LT"; usesWarp = true; break;
            case 0x3A: v = "LANE_LE"; usesWarp = true; break;
            case 0x3B: v = "LANE_GT"; usesWarp = true; break;
            case 0x3C: v = "LANE_GE"; usesWarp = true; break;
            case 0x50: case 0x51: case 0x52: v = "0u"; break;  // clock
            default:
                Warn(in, Fmt("system register 0x%X is not supported", sr));
                v = "0u";
                break;
            }
            SetR(d, v);
            break;
        }
        // ---------------------------------------------------------------- integer
        case Op::IADD:
        case Op::IADD32I: {
            bool imm = in.op == Op::IADD32I;
            bool negA = in.Bit(imm ? 56 : 49), negB = !imm && in.Bit(48);
            bool x = in.Bit(imm ? 53 : 43), cc = in.Bit(imm ? 52 : 47), sat = in.Bit(imm ? 54 : 50);
            // both negation bits set is IADD.PO: a + b + 1 without negation (Mesa NAK sm50.rs OpIAdd2 encode; Ryujinx
            // AvgMode.PlusOne)
            bool po = negA && negB;
            if (po) negA = negB = false;
            AddWithCarry(d, R(a), B(in, false), po ? "1u" : "", negA, negB, false, x, cc, sat);
            break;
        }
        case Op::IADD3: {
            if (in.form == Form::R && (in.Bits(31, 6) != 0 || in.Bits(37, 2) != 0)) {
                // half selects (35 A, 33 B, 31 C: 1 low, 2 high half, zero-extended) and the shift of A + B by 16
                // (37: 1 right, keeping the 33rd bit of the sum; 2 left) before C is added (as Ryujinx and yuzu)
                auto part = [&](const std::string& v, int sel) {
                    return sel == 1 ? "(" + v + " & 0xFFFFu)" : sel == 2 ? "(" + v + " >> 16)" : v;
                };
                auto neg = [](const std::string& v, bool n) { return n ? "(0u - " + v + ")" : v; };
                std::string x = neg(part(R(a), (int)in.Bits(35, 2)), in.Bit(51));
                std::string y = neg(part(R(in.RegB()), (int)in.Bits(33, 2)), in.Bit(50));
                std::string z = neg(part(R(in.RegC()), (int)in.Bits(31, 2)), in.Bit(49));
                int lrs = (int)in.Bits(37, 2);
                if (in.Bit(48)) Warn(in, "IADD3 .X with half selects or shift ignored");
                Line("{ uint k, k2; uint s = uaddCarry(" + x + ", " + y + ", k);");
                if (lrs == 1) Line("s = (s >> 16) | (k << 16);");
                else if (lrs == 2) Line("s <<= 16;");
                Line("uint t = uaddCarry(s, " + z + ", k2);");
                if (in.Bit(47)) {  // flags as yuzu: Z, N, C of the last add (and the first when not shifted), O of the last
                    usesCc = true;
                    Line(std::string("cf = (k2") + (lrs ? "" : " + k") + ") != 0u; zf = t == 0u; sf = int(t) < 0;");
                    Line("of = ((s ^ t) & ~(s ^ " + z + ")) >> 31 != 0u;");
                }
                if (d != RZ) Line(R(d) + " = t;");
                Line("}");
                break;
            }
            AddWithCarry(d, R(a), B(in, false), R(in.RegC()), in.Bit(51), in.Bit(50), in.Bit(49), in.Bit(48), in.Bit(47), false);
            break;
        }
        case Op::ISCADD: {
            // (Ra << s) + B with negations; .CC sets Z, N, C and O of the add (Ryujinx SetIaddFlags; yuzu does the same)
            std::string x = "(" + R(a) + Fmt(" << %du)", (unsigned)in.Bits(39, 5));
            if (!in.Bit(47)) {
                if (in.Bit(49)) x = "uint(-int(" + x + "))";
                std::string y = B(in, false);
                if (in.Bit(48)) y = "uint(-int(" + y + "))";
                SetR(d, "(" + x + " + " + y + ")");
                break;
            }
            AddWithCarry(d, x, B(in, false), "", in.Bit(49), in.Bit(48), false, false, true, false);
            break;
        }
        case Op::DADD:
        case Op::DMUL:
        case Op::DFMA:
        case Op::DMNMX:
        case Op::DSET:
        case Op::DSETP:
            Double(in);
            break;
        case Op::HADD2:
        case Op::HADD2_32I:
        case Op::HMUL2:
        case Op::HMUL2_32I:
        case Op::HFMA2:
        case Op::HFMA2_32I:
        case Op::HSET2:
        case Op::HSETP2:
            Half(in);
            break;
        case Op::LEA: {
            // (Ra << s), optionally negated, + B; the destination predicate would be the carry
            if (in.Bits(48, 3) != PT) Warn(in, "LEA destination predicate is not supported");
            std::string sh = "(" + R(a) + Fmt(" << %du)", (unsigned)in.Bits(39, 5));
            AddWithCarry(d, sh, B(in, false), "", in.Bit(45), false, false, in.Bit(46), in.Bit(47), false);
            break;
        }
        case Op::LEA_HI: {
            // high word of ({Rc:Ra} << s), optionally 64-bit negated, + B (+ carry with .X)
            bool cf_ = in.form == Form::C;
            int s_ = (int)(cf_ ? in.Bits(51, 5) : in.Bits(28, 5));
            bool neg = cf_ ? in.Bit(56) : in.Bit(37), x = cf_ ? in.Bit(57) : in.Bit(38);
            if (in.Bits(48, 3) != PT) Warn(in, "LEA.HI destination predicate is not supported");
            std::string lo = "(" + R(a) + Fmt(" << %du)", (unsigned)s_);
            std::string hi = s_ == 0 ? R(in.RegC())
                                     : "((" + R(a) + Fmt(" >> %du) | (", (unsigned)(32 - s_)) + R(in.RegC()) +
                                           Fmt(" << %du))", (unsigned)s_);
            if (neg) hi = "(~" + hi + " + (" + lo + " == 0u ? 1u : 0u))";
            AddWithCarry(d, hi, cf_ ? Cbuf(in.CbufBank(), in.CbufOffset()) : R(in.RegB()), "", false, false, false, x,
                         in.Bit(47), false);
            break;
        }
        case Op::IMAD:
        case Op::IMAD32I: {
            // Mesa's encoder: 54 high, 53 B signed, 52 negate C, 51 negate A*B, 50 sat, 49 X, 48 A signed
            // (Ryujinx reads 51/52 the other way round; Mesa's code runs on hardware)
            bool i32 = in.op == Op::IMAD32I;
            bool high = i32 ? in.Bit(53) : in.Bit(54), sb = i32 ? in.Bit(57) : in.Bit(53), sa = i32 ? in.Bit(54) : in.Bit(48);
            int avg = (int)(i32 ? in.Bits(55, 2) : in.Bits(51, 2));
            bool negProd = avg == 1, negC = avg == 2;
            if (avg == 3) Warn(in, "IMAD .PO is not supported");
            if (!i32 && (in.Bit(50) || in.Bit(49))) Warn(in, "IMAD .SAT / .X are not supported");
            std::string b = B(in, false), cc = i32 ? R(d) : C(in);
            Line("{ uint lo, hi;");
            if (sa && sb) Line("{ int l, h; imulExtended(int(" + R(a) + "), int(" + b + "), h, l); lo = uint(l); hi = uint(h); }");
            else {
                Line("umulExtended(" + R(a) + ", " + b + ", hi, lo);");
                if (sa) Line("hi += " + b + " * uint(int(" + R(a) + ") >> 31);");
                else if (sb) Line("hi += " + R(a) + " * uint(int(" + b + ") >> 31);");
            }
            std::string prod = high ? "hi" : "lo";
            if (negProd) prod = "(0u - " + prod + ")";
            std::string res = prod + (negC ? " - " : " + ") + cc;
            SetR(d, res);
            if (in.Bit(i32 ? 52 : 47)) SetCcFromResult(Res(d));  // inside the block: an RZ result names lo / hi
            Line("}");
            break;
        }
        case Op::ISCADD32I:
            if (in.Bit(52)) {  // .CC
                AddWithCarry(d, "(" + R(a) + Fmt(" << %du)", (unsigned)in.Bits(53, 5)), Hex(in.Imm32()), "", false, false,
                             false, false, true, false);
                break;
            }
            SetR(d, "((" + R(a) + Fmt(" << %du) + ", (unsigned)in.Bits(53, 5)) + Hex(in.Imm32()) + ")");
            break;
        case Op::IMUL:
        case Op::IMUL32I: {
            bool imm = in.op == Op::IMUL32I;
            bool hi = in.Bit(imm ? 53 : 39), sgn = in.Bit(imm ? 54 : 40) || in.Bit(imm ? 55 : 41);
            std::string x = R(a), y = B(in, false);
            bool cc = in.Bit(imm ? 52 : 47);
            if (!hi) {
                SetR(d, "(" + x + " * " + y + ")");
                if (cc) SetCcFromResult(Res(d));
            } else {
                // inside the block: an RZ destination still sets the flags from h
                if (sgn) Line("{ int h, l; imulExtended(int(" + x + "), int(" + y + "), h, l);");
                else Line("{ uint h, l; umulExtended(" + x + ", " + y + ", h, l);");
                SetR(d, "uint(h)");
                if (cc) SetCcFromResult(Res(d));
                Line("}");
            }
            break;
        }
        case Op::XMAD:
            Xmad(in);
            break;
        case Op::IMNMX: {
            bool sgn = in.Bit(48);
            std::string x = sgn ? "int(" + R(a) + ")" : R(a), y = sgn ? "int(" + B(in, false) + ")" : B(in, false);
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            SetR(d, "uint(" + p + " ? min(" + x + ", " + y + ") : max(" + x + ", " + y + "))");
            if (in.Bit(47)) SetCcFromResult(Res(d));  // Ryujinx EmitImnmx SetZnFlags
            break;
        }
        case Op::ISETP: {
            Line("{ bool c = " + IntCompare(in) + ";");
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            int op = (int)in.Bits(45, 2);
            SetP((int)in.Bits(3, 3), BoolOp(op, "c", p));
            SetP((int)in.Bits(0, 3), BoolOp(op, "!c", p));
            Line("}");
            break;
        }
        case Op::ISET: {
            std::string c = BoolOp((int)in.Bits(45, 2), IntCompare(in), P((int)in.Bits(39, 3), in.Bit(42)));
            SetR(d, "(" + c + " ? " + (in.Bit(44) ? "0x3F800000u" : "0xFFFFFFFFu") + " : 0u)");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::ICMP: {
            std::string c = ICmp((int)in.Bits(49, 3), in.Bit(48), C(in), "0u");
            std::string bOp = in.form == Form::RC ? R(in.RegC()) : B(in, false);
            SetR(d, "(" + c + " ? " + R(a) + " : " + bOp + ")");
            break;
        }
        case Op::LOP:
        case Op::LOP32I: {
            bool imm = in.op == Op::LOP32I;
            std::string x = R(a), y = B(in, false);
            if (in.Bit(imm ? 55 : 39)) x = "~" + x;
            if (in.Bit(imm ? 56 : 40)) y = "~" + y;
            int op = (int)in.Bits(imm ? 53 : 41, 2);
            static const char* kOp[3] = {" & ", " | ", " ^ "};
            std::string r = op == 3 ? y : "(" + x + kOp[op] + y + ")";
            if (in.Bit(imm ? 57 : 43)) Warn(in, "LOP .X ignored");
            SetR(d, r);
            if (!imm && in.Bits(48, 3) != PT) SetP((int)in.Bits(48, 3), LopPred((int)in.Bits(44, 2), d == RZ ? r : R(d)));
            if (in.Bit(imm ? 52 : 47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::LOP3: {
            bool reg = in.form == Form::R;
            uint32_t lut = (uint32_t)(reg ? in.Bits(28, 8) : in.Bits(48, 8));
            std::string r = "lop3(" + R(a) + ", " + B(in, false) + ", " + R(in.RegC()) + ", " + Hex(lut) + ")";
            SetR(d, r);
            // register form: destination predicate 48-50 from the result (36-37: F, T, Z, NZ), as LOP
            if (reg && in.Bits(48, 3) != PT) SetP((int)in.Bits(48, 3), LopPred((int)in.Bits(36, 2), Res(d)));
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::SHL: {
            std::string s = B(in, false);
            SetR(d, in.Bit(39) ? "(" + R(a) + " << (" + s + " & 31u))" : "shl32(" + R(a) + ", " + s + ")");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::SHR: {
            std::string s = B(in, false);
            if (in.Bit(39)) s = "(" + s + " & 31u)";
            std::string x = in.Bit(40) ? "bitfieldReverse(" + R(a) + ")" : R(a);  // .BREV reverses Ra first
            SetR(d, (in.Bit(48) ? "shr32s(" : "shr32u(") + x + ", " + s + ")");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::SHF_L:
        case Op::SHF_R: {
            // Bits 37-38: 2 .U64, 3 .S64, else a 32-bit funnel shift (shift clamped to 32 or masked to 31);
            // bit 48 .HI: SHF.R returns the high word ({Rc:Ra} >> s) >> 32 (Mesa's 64-bit SHR lowering)
            // the immediate form has a 6-bit shift (bits 20-25, Ryujinx InstShfRI Imm6): bits 37-38 are the type, not
            // part of a 20-bit immediate
            std::string s = in.form == Form::I ? Fmt("%uu", (unsigned)in.Bits(20, 6)) : B(in, false);
            int type = (int)in.Bits(37, 2);
            bool wide = type >= 2, sgn = type == 3, hi = in.Bit(48);
            if (!wide) {
                s = in.Bit(50) ? "(" + s + " & 31u)" : "min(" + s + ", 32u)";
                std::string lo = R(a), up = R(in.RegC());
                if (in.op == Op::SHF_L) SetR(d, "shfl64(" + lo + ", " + up + ", " + s + ")");
                else if (hi) SetR(d, (sgn ? "shr32s(" : "shr32u(") + up + ", " + s + ")");
                else SetR(d, "shfr64u(" + lo + ", " + up + ", " + s + ")");
                if (in.Bit(47)) SetCcFromResult(Res(d));  // Ryujinx EmitShf SetZnFlags
                break;
            }
            s = in.Bit(50) ? "(" + s + " & 63u)" : "min(" + s + ", 64u)";
            if (in.op == Op::SHF_R && hi) SetR(d, std::string(sgn ? "shfr64hs(" : "shfr64hu(") + R(in.RegC()) + ", " + s + ")");
            else SetR(d, (in.op == Op::SHF_L ? "shfl64(" : (sgn ? "shfr64s(" : "shfr64u(")) + R(a) + ", " + R(in.RegC()) + ", " + s + ")");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::BFE: {
            std::string x = R(a);
            if (in.Bit(40)) x = "bitfieldReverse(" + x + ")";
            SetR(d, "bfe32(" + x + ", " + B(in, false) + ", " + (in.Bit(48) ? "true" : "false") + ")");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::BFI: {
            std::string base = in.form == Form::RC ? C(in) : R(in.RegC());
            std::string sel = in.form == Form::RC ? R(in.RegC()) : B(in, false);
            SetR(d, "bfi32(" + base + ", " + R(a) + ", " + sel + ")");
            if (in.Bit(47)) {  // Z and N from the result, C and O cleared (behaviour as in yuzu)
                SetCcFromResult(Res(d));
                Line("cf = false; of = false;");
            }
            break;
        }
        case Op::POPC:
            SetR(d, "uint(bitCount(" + std::string(in.Bit(40) ? "~" : "") + B(in, false) + "))");
            break;
        case Op::FLO: {
            std::string x = B(in, false);
            if (in.Bit(40)) x = "~" + x;
            std::string m = in.Bit(48) ? "findMSB(int(" + x + "))" : "findMSB(" + x + ")";
            if (in.Bit(41)) SetR(d, "(" + m + " < 0 ? 0xFFFFFFFFu : uint(31 - " + m + "))");
            else SetR(d, "uint(" + m + ")");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        // ---------------------------------------------------------------- predicates
        case Op::PSETP: {
            std::string pa = P((int)in.Bits(12, 3), in.Bit(15)), pb = P((int)in.Bits(29, 3), in.Bit(32));
            std::string pc = P((int)in.Bits(39, 3), in.Bit(42));
            int op1 = (int)in.Bits(24, 2), op2 = (int)in.Bits(45, 2);
            Line("{ bool c = " + BoolOp(op1, pa, pb) + ";");
            SetP((int)in.Bits(3, 3), BoolOp(op2, "c", pc));
            SetP((int)in.Bits(0, 3), BoolOp(op2, "!c", pc));
            Line("}");
            break;
        }
        case Op::PSET: {
            std::string pa = P((int)in.Bits(12, 3), in.Bit(15)), pb = P((int)in.Bits(29, 3), in.Bit(32));
            std::string c = BoolOp((int)in.Bits(45, 2), BoolOp((int)in.Bits(24, 2), pa, pb), P((int)in.Bits(39, 3), in.Bit(42)));
            SetR(d, "(" + c + " ? " + (in.Bit(44) ? "0x3F800000u" : "0xFFFFFFFFu") + " : 0u)");
            if (in.Bit(47)) SetCcFromResult(Res(d));
            break;
        }
        case Op::P2R:
        case Op::R2P: {
            int shift = (int)in.Bits(41, 2) * 8;
            if (in.Bit(40)) {  // CC mode: flags Z, S, C, O as bits 0-3 (behaviour as in yuzu)
                usesCc = true;
                std::string m = in.form == Form::I ? Hex((uint32_t)in.Imm20() & 0xFu) : "(" + B(in, false) + " & 0xFu)";
                const char* flag[4] = {"zf", "sf", "cf", "of"};
                if (in.op == Op::P2R) {
                    std::string bits = "0u";
                    for (int i = 0; i < 4; i++) bits = "(" + bits + Fmt(" | (%s ? %uu : 0u))", flag[i], 1u << i);
                    SetR(d, Fmt("((%s & ~(%s << %du)) | ((%s & %s) << %du))", R(a).c_str(), m.c_str(), shift, bits.c_str(),
                                m.c_str(), shift));
                } else {
                    Line("{ uint m = " + m + ";");
                    for (int i = 0; i < 4; i++)
                        Line(Fmt("if ((m & %uu) != 0u) %s = ((%s >> %du) & 1u) != 0u;", 1u << i, flag[i], R(a).c_str(), shift + i));
                    Line("}");
                }
                break;
            }
            if (in.form != Form::I) {  // mask from a register / constant buffer
                std::string m = "(" + B(in, false) + " & 0x7Fu)";
                if (in.op == Op::P2R) {
                    std::string bits = "0u";
                    for (int i = 0; i < 7; i++) bits = "(" + bits + Fmt(" | (%s ? %uu : 0u))", P(i).c_str(), 1u << i);
                    SetR(d, Fmt("((%s & ~(%s << %du)) | ((%s & %s) << %du))", R(a).c_str(), m.c_str(), shift, bits.c_str(),
                                m.c_str(), shift));
                } else {
                    Line("{ uint m = " + m + ";");
                    for (int i = 0; i < 7; i++)
                        if (i != PT)
                            Line(Fmt("if ((m & %uu) != 0u) %s = ((%s >> %du) & 1u) != 0u;", 1u << i, P(i).c_str(),
                                     R(a).c_str(), shift + i));
                    Line("}");
                }
                break;
            }
            // the whole sign-extended 20-bit immediate masks Ra (behaviour as in yuzu); only bits 0-6
            // name predicates
            uint32_t mask = (uint32_t)in.Imm20Signed();
            if (in.op == Op::P2R) {
                std::string bits = "0u";
                for (int i = 0; i < 7; i++)
                    if (mask & (1u << i)) bits = "(" + bits + Fmt(" | (%s ? %uu : 0u))", P(i).c_str(), 1u << i);
                SetR(d, Fmt("((%s & ~%uu) | (%s << %du))", R(a).c_str(), mask << shift, bits.c_str(), shift));
            } else {
                for (int i = 0; i < 7; i++)
                    if (mask & (1u << i)) SetP(i, Fmt("((%s >> %du) & 1u) != 0u", R(a).c_str(), shift + i));
            }
            break;
        }
        case Op::CSET:
        case Op::CSETP: {
            std::string c = CcTest((int)in.Bits(8, 5), in);
            if (c.empty()) c = "true";
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            int bop = (int)in.Bits(45, 2);
            if (in.op == Op::CSETP) {
                SetP((int)in.Bits(3, 3), BoolOp(bop, c, p));
                SetP((int)in.Bits(0, 3), BoolOp(bop, "!" + c, p));
            } else {
                SetR(d, "(" + BoolOp(bop, c, p) + (in.Bit(44) ? " ? 0x3F800000u : 0u)" : " ? 0xFFFFFFFFu : 0u)"));
                if (in.Bit(47)) SetCcFromResult(Res(d));
            }
            break;
        }
        // ---------------------------------------------------------------- memory
        case Op::LDC: {
            int size = (int)in.Bits(48, 3);
            if (in.Bits(44, 2) != 0) Warn(in, "LDC addressing mode is not supported");
            int bank = (int)in.Bits(36, 5);
            std::string addr = "(" + R(a) + " + " + Hex((uint32_t)(int32_t)in.SBits(20, 16)) + ")";
            int n = SizeWords(size);
            Line("{ uint a = " + addr + ";");
            bool fixed = a == RZ && in.SBits(20, 16) >= 0;  // a fixed offset after all
            auto word = [&](const std::string& o) { return fixed ? CbufRead(bank, o) : Cbuf(bank, o); };
            if (fixed) {
                uint32_t& end = cbufEnd[bank];
                end = std::max(end, std::min<uint32_t>(((uint32_t)in.SBits(20, 16) & ~3u) + (uint32_t)n * 4, 0x10000u));
            }
            for (int i = 0; i < n; i++) SetR(d == RZ ? RZ : d + i, i == 0 ? Narrow(size, word("a"), "a") : word(Fmt("a + %du", i * 4)));
            Line("}");
            break;
        }
        case Op::LD:
        case Op::ST:
        case Op::LDG:
        case Op::STG: {
            bool ld = in.op == Op::LD || in.op == Op::LDG;
            bool generic = in.op == Op::LD || in.op == Op::ST;
            int size = (int)in.Bits(generic ? 53 : 48, 3);
            int64_t off = generic ? in.SBits(20, 32) : in.SBits(20, 24);
            usesGmem = true;
            std::string addr = "(" + R(a) + " + " + Hex((uint32_t)off) + ")";
            if (ld) Load(in, "gmem", addr, size);
            else Store(in, "gmem", addr, size), writesGmem = true;
            break;
        }
        case Op::ATOM:
        case Op::ATOM_CAS:
        case Op::ATOMS:
        case Op::ATOMS_CAS:
        case Op::RED:
            Atomic(in);
            break;
        case Op::LDL:
        case Op::STL:
        case Op::LDS:
        case Op::STS: {
            bool local = in.op == Op::LDL || in.op == Op::STL;
            if (!local && stage != Stage::Compute) {  // GLSL has shared memory only in compute shaders
                Warn(in, "shared memory outside a compute shader: loads read 0, stores are dropped");
                if (in.op == Op::LDS)
                    for (int i = 0, n = SizeWords((int)in.Bits(48, 3)); i < n; i++) SetR(d == RZ ? RZ : d + i, "0u");
                break;
            }
            (local ? usesLmem : usesSmem) = true;
            std::string addr = "(" + R(a) + " + " + Hex((uint32_t)in.SBits(20, 24)) + ")";
            int size = (int)in.Bits(48, 3);
            if (in.op == Op::LDL || in.op == Op::LDS) Load(in, local ? "lmem" : "smem", addr, size);
            else Store(in, local ? "lmem" : "smem", addr, size);
            break;
        }
        case Op::ALD:
        case Op::AST: {
            int n = (int)in.Bits(47, 2) + 1;
            // compute shaders have no attributes, pixel shaders write render targets instead
            if (stage == Stage::Compute || (stage == Stage::Fragment && in.op == Op::AST)) {
                Warn(in, Fmt("%s in a %s shader: %s", OpName(in.op), stage == Stage::Compute ? "compute" : "pixel",
                             in.op == Op::ALD ? "reads 0" : "dropped"));
                if (in.op == Op::ALD)
                    for (int i = 0; i < n; i++) SetR(d == RZ ? RZ : d + i, "0u");
                break;
            }
            uint32_t addr = (uint32_t)in.Bits(20, 10);
            if (in.Bit(31)) Warn(in, "patch attributes are not supported");
            std::string vertex = in.RegC() == RZ ? "0" : "int(" + R(in.RegC()) + ")";
            std::string base = in.RegA() == RZ ? "" : R(in.RegA());
            // An ALD may load over its own vertex or address register (ALD.xyz R8, a[..], R8): both are read
            // before the first component is written.
            auto overwritten = [&](int r) { return in.op == Op::ALD && d != RZ && r != RZ && r >= d && r < d + n - 1; };
            bool copyVertex = overwritten(in.RegC()), copyBase = overwritten(in.RegA());
            if (copyVertex || copyBase) Line("{");
            if (copyVertex) Line("int av = " + vertex + ";"), vertex = "av";
            if (copyBase) Line("uint ab = " + base + ";"), base = "ab";
            if (in.RegA() != RZ) {  // address from a register (AL2P): switch over the declared attributes
                // the register alone plus 4 per component (Mesa emits AL2P with the offset and
                // the indexed ALD / AST with 0; yuzu reads ALD so, too), as for the indexed IPA; the immediate is ignored
                if (addr) Warn(in, Fmt("indexed %s immediate 0x%X ignored", OpName(in.op), addr));
                if (in.op == Op::ALD && in.Bit(32)) Warn(in, "reading outputs is not supported");
                for (int i = 0; i < n; i++) {
                    std::string ad = i ? "(" + base + " + " + Hex(4 * i) + ")" : base;
                    if (in.op == Op::ALD) {
                        usesAttrLoad = true;
                        SetR(d == RZ ? RZ : d + i, "attr_load(" + ad + ", " + vertex + ")");
                    } else {
                        usesAttrStore = true;
                        Line("attr_store(" + ad + ", " + R(d == RZ ? RZ : d + i) + ");");
                    }
                }
                if (copyVertex || copyBase) Line("}");
                break;
            }
            for (int i = 0; i < n; i++) {
                if (in.op == Op::ALD) {
                    if (in.Bit(32)) Warn(in, "reading outputs is not supported");
                    SetR(d == RZ ? RZ : d + i, AttrIn(in, addr + 4 * i, vertex));
                } else {
                    AttrOut(in, addr + 4 * i, R(d == RZ ? RZ : d + i));
                }
            }
            if (copyVertex) Line("}");
            break;
        }
        case Op::AL2P:  // attribute offset -> address for indexed ALD / AST
            SetR(d, "(" + R(a) + " + " + Hex((uint32_t)in.Bits(20, 11)) + ")");
            break;
        case Op::ISBERD:  // stage buffer entry: the vertex index stays usable as is
            SetR(d, R(a));
            break;
        case Op::IPA: {
            uint32_t addr = (uint32_t)in.Bits(28, 10);
            if (stage == Stage::Compute) {
                Warn(in, "IPA in a compute shader: reads 0");
                SetR(d, "0u");
                break;
            }
            std::string v;
            // Sample mode (bits 52-53, Mesa emitIPA): 0 pixel center, 1 centroid, 2 offset in Rc (bits 39-46): x in
            // the low and y in the high half, signed 4.12 fixed point (Mesa's load_barycentric_at_offset).
            int sampleMode = stage == Stage::Fragment ? (int)in.Bits(52, 2) : 0;
            if (sampleMode == 3) {
                Warn(in, "IPA sample mode 3 (invalid), pixel center used");
                sampleMode = 0;
            }
            std::string off;
            if (sampleMode == 2) {
                usesIpaOff = true;
                off = "ipa_off(" + R((int)in.Bits(39, 8)) + ")";
            }
            if (in.Bit(38) && in.RegA() != RZ) {
                // indexed: the address is the register alone (AL2P already added the attribute offset; the
                // immediate names the vector base, e.g. AL2P 0xA0 / 0xA4 with IPA 0xA0 for .x / .y; yuzu does the same)
                if (sampleMode) {
                    usesAttrIpa = true;
                    v = "attr_ipa(" + R(in.RegA()) + Fmt(", %du, ", sampleMode) + (sampleMode == 2 ? off : "vec2(0.0)") + ")";
                } else {
                    usesAttrLoad = true;
                    v = "attr_load(" + R(in.RegA()) + ", 0)";
                }
            } else if (sampleMode && addr >= 0x80 && addr < 0x280) {
                const char* xyzw[] = {"x", "y", "z", "w"};
                int vec = (int)((addr - 0x80) >> 4);
                inVec.insert(vec);
                std::string var = Fmt("in_attr%d", vec);
                v = "U(" + (sampleMode == 1 ? "interpolateAtCentroid(" + var + ")" : "interpolateAtOffset(" + var + ", " + off + ")") +
                    "." + xyzw[(addr >> 2) & 3] + ")";
            } else if (sampleMode == 2 && (addr == 0x70 || addr == 0x74)) {  // the position at the offset
                v = U(Fmt("gl_FragCoord.%s + ", addr == 0x70 ? "x" : "y") + off + (addr == 0x70 ? ".x" : ".y"));
            } else {
                v = AttrIn(in, addr, "0");  // centroid gl_FragCoord and the system values stay at the pixel center
            }
            // Maxwell interpolates a perspective attribute as attr/w: IPA.PASS returns that, IPA.MULTIPLY multiplies
            // it by Rb (shaders pass w = 1/IPA.PASS(a[0x7c]) there), CONSTANT is the flat value. GLSL's smooth input
            // already holds attr, so PASS gives attr * gl_FragCoord.w and MULTIPLY attr * gl_FragCoord.w * Rb;
            // flat and noperspective inputs have no 1/w in them. The shaders also use PASS + FMUL by 1/a[0x7c].
            // An indexed read over inputs of mixed modes is unknown: PASS then assumes perspective, MULTIPLY that Rb = w.
            int ipaOp = (int)in.Bits(54, 2), persp = stage == Stage::Fragment ? IpaPerspective(in, addr) : 0;
            if (persp == 1 && (ipaOp == 0 || ipaOp == 1)) {
                std::string e = F(v) + " * gl_FragCoord.w";
                if (ipaOp == 1) e = "(" + e + ") * " + F(R(in.RegB()));
                v = U(e);
            } else if (persp == 2 && ipaOp == 0) {
                v = U(F(v) + " * gl_FragCoord.w");
            } else if (persp == 0 && ipaOp == 1 && stage == Stage::Fragment && IpaGeneric(in, addr)) {
                v = U(F(v) + " * " + F(R(in.RegB())));
            }
            SetR(d, in.Bit(51) ? U(Sat(F(v), true)) : v);
            break;
        }
        case Op::OUT: {
            // geometry shaders: 1 emit, 2 cut, 3 emit then cut; Rd gets the next vertex handle
            if (stage != Stage::Geometry) {
                Warn(in, "OUT outside a geometry shader");
                break;
            }
            // Operand B is the vertex stream. Only stream 0 is rasterized (NVN has no rasterizer stream
            // select) and transform feedback captures stream 0 alone (CaptureOutputs), so a vertex for
            // stream 1..3 goes nowhere: it is dropped instead of drawn into stream 0. A stream that is only
            // known at run time emits when it is 0.
            int type = (int)in.Bits(39, 2);
            bool zero = in.form == Form::R ? in.RegB() == RZ : in.form == Form::I && in.Imm20() == 0;
            if (in.form == Form::I && !zero) {
                Warn(in, Fmt("OUT to stream %u: not rasterized or captured, dropped", in.Imm20()));
            } else if (type) {
                if (!zero) Line("if (" + B(in, false) + " == 0u) {");
                if (type & 1) Line("EmitVertex();");
                if (type & 2) Line("EndPrimitive();");
                if (!zero) Line("}");
            }
            SetR(d, "(" + R(a) + " + 1u)");
            break;
        }
        // ---------------------------------------------------------------- texture
        case Op::TEX:
        case Op::TEX_B:
            LongTex(in, TexArgs::Sample);
            SparseResident(in);
            break;
        case Op::TLD:
        case Op::TLD_B:
            LongTex(in, TexArgs::Fetch);
            SparseResident(in);
            break;
        case Op::TLD4:
        case Op::TLD4_B:
            LongTex(in, TexArgs::Gather);
            SparseResident(in);
            break;
        case Op::TMML:
        case Op::TMML_B:
            LongTex(in, TexArgs::Lod);
            break;
        case Op::TXD:
        case Op::TXD_B:
            LongTex(in, TexArgs::Sample);
            SparseResident(in);
            break;
        case Op::TEXS:
        case Op::TLDS:
        case Op::TLD4S:
            ShortTex(in);
            break;
        case Op::TXQ:
        case Op::TXQ_B:
            Txq(in);
            break;
        case Op::SUST:
            SurfaceStore(in);
            break;
        case Op::SULD:
            SurfaceLoad(in);
            break;
        // ---------------------------------------------------------------- video
        case Op::VMAD: {
            // Rd = ext(Ra) * (ext(Rb) or imm16) + Rc, low 32 bits (Ryujinx InstEmitVideoArithmetic). Geometry
            // shaders compute "primitive * vertices per primitive + vertex" from S2R invocation info with it.
            std::string x = VideoSrcA(in), y = VideoSrcB(in);
            int avg = (int)in.Bits(53, 2);  // 1 -c, 2 -(a * b), 3 plus one
            Line("{ uint vr = " + x + " * " + y + ";");
            if (avg == 2) Line("  vr = 0u - vr;");
            Line("  vr = vr " + std::string(avg == 1 ? "- " : "+ ") + R(in.RegC()) + (avg == 3 ? " + 1u;" : ";"));
            SetR(d, "vr");
            Line("}");
            if (in.Bits(51, 2)) Warn(in, "VMAD result shift ignored");
            if (in.Bit(55)) Warn(in, "VMAD saturation ignored");
            if (in.Bit(47)) Warn(in, "VMAD condition codes are not written");
            break;
        }
        case Op::VSETP: {
            // P = (ext(Ra) cmp ext(Rb) or imm16) bop Pc; the compare field is split: bits 43-44 and 47
            bool aS = in.Bit(48), bS = in.Bit(49);
            bool wordA = in.Bits(36, 3) > 5, wordB = in.Bit(50) && in.Bits(28, 3) > 5;
            // mixed signs: extended bytes / halves fit in an int (Ryujinx); with a whole word operand b decides (as yuzu)
            bool sgn = aS != bS && !wordA && !wordB ? true : bS;
            if (aS != bS && (wordA || wordB)) Warn(in, "VSETP with mixed signs on a whole word goes by operand b");
            int cond = (int)(in.Bits(43, 2) | (in.Bits(47, 1) << 2));
            Line("{ bool c = " + ICmp(cond, sgn, VideoSrcA(in), VideoSrcB(in)) + ";");
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            int op = (int)in.Bits(45, 2);
            SetP((int)in.Bits(3, 3), BoolOp(op, "c", p));
            SetP((int)in.Bits(0, 3), BoolOp(op, "!c", p));
            Line("}");
            break;
        }
        case Op::VMNMX: {
            // VMNMX (Ryujinx InstEmitVideoMinMax): r = min/max(ext(Ra), ext(Rb) or imm16), optional saturation,
            // then a second operation with Rc. Select: bit 3 signed, 0..3 byte, 4..5 half, 6 whole word.
            bool isMax = in.Bit(56), sat = in.Bit(55), dSigned = in.Bit(54);
            int vop = (int)in.Bits(51, 3);
            bool aS = in.Bit(48), bS = in.Bit(49);
            std::string x = VideoSrcA(in), y = VideoSrcB(in);
            auto umin = [](const std::string& l, const std::string& r) { return "min(" + l + ", " + r + ")"; };
            auto umax = [](const std::string& l, const std::string& r) { return "max(" + l + ", " + r + ")"; };
            auto smin = [](const std::string& l, const std::string& r) { return "uint(min(int(" + l + "), int(" + r + ")))"; };
            auto smax = [](const std::string& l, const std::string& r) { return "uint(max(int(" + l + "), int(" + r + ")))"; };
            Line("{ uint va = " + x + ", vb = " + y + ";");
            bool resSigned;
            if (aS != bS) {
                // mixed signedness: the negative signed input decides as in Ryujinx
                resSigned = !isMax;
                Line("  uint vr = " + (isMax ? umax("va", "vb") : smin("va", "vb")) + ";");
                Line(std::string("  if (int(") + (aS ? "vb" : "va") + ") < 0) vr = " + (aS ? "vb" : "va") + ";");
            } else {
                resSigned = aS;
                std::string e = isMax ? (aS ? smax("va", "vb") : umax("va", "vb")) : (aS ? smin("va", "vb") : umin("va", "vb"));
                Line("  uint vr = " + e + ";");
            }
            if (sat && dSigned && !resSigned) Line("  vr = min(vr, 0x7FFFFFFFu);");
            else if (sat && !dSigned && resSigned) Line("  vr = " + smax("vr", "0u") + ";");
            std::string c = R(in.RegC());
            switch (vop) {
            case 0: Line("  vr = bitfieldInsert(" + c + ", vr, 16, 16);"); break;  // MRG_16H
            case 1: Line("  vr = bitfieldInsert(" + c + ", vr, 0, 16);"); break;   // MRG_16L
            case 2: Line("  vr = bitfieldInsert(" + c + ", vr, 0, 8);"); break;    // MRG_8B0
            case 3: Line("  vr = bitfieldInsert(" + c + ", vr, 16, 8);"); break;   // MRG_8B2
            case 4: Line("  vr = vr + " + c + ";"); break;                         // ACC
            case 5: Line("  vr = " + (dSigned ? smin("vr", c) : umin("vr", c)) + ";"); break;
            case 6: Line("  vr = " + (dSigned ? smax("vr", c) : umax("vr", c)) + ";"); break;
            default: break;
            }
            SetR(d, "vr");
            Line("}");
            if (in.Bit(47)) Warn(in, "VMNMX condition codes are not written");
            break;
        }
        // ---------------------------------------------------------------- misc
        case Op::VOTE: {
            // Rd = ballot, Pd = ALL / ANY / EQ over the warp (the host subgroup; see EmitHelpers)
            usesWarp = true;
            std::string p = P((int)in.Bits(39, 3), in.Bit(42));
            int mode = (int)in.Bits(48, 2);
            Line("{ bool vp = " + p + ";");
            SetR(d, "ballot32(vp)");
            SetP((int)in.Bits(45, 3), mode == 0 ? "vote_all(vp)" : mode == 1 ? "vote_any(vp)" : "vote_eq(vp)");
            Line("}");
            break;
        }
        case Op::SHFL: {
            // fragment SHFL.BFLY with lane mask 1..3 (the derivative idiom): the quad neighbour from fine derivatives
            int mode = (int)in.Bits(30, 2), pd = (int)in.Bits(48, 3);
            uint32_t lane = (uint32_t)in.Bits(20, 5);
            if (stage == Stage::Fragment && mode == 3 && in.Bit(28) && lane >= 1 && lane <= 3) {
                usesQuad = true;
                SetR(d, U("quad_bfly(" + F(R(a)) + ", " + Fmt("%uu", lane) + ")"));
                if (pd != 7) SetP(pd, "true");
            } else {
                // general form (Ryujinx ShufflePass): B lane / mask (immediate with bit 28), C clamp | segment mask << 8
                // (immediate at 34 with bit 29); the host subgroup when the driver has one (shfl() in EmitHelpers)
                usesShfl = usesWarp = true;
                std::string b = in.Bit(28) ? Fmt("%uu", lane) : R(in.RegB());
                std::string c = in.Bit(29) ? Fmt("%uu", (uint32_t)in.Bits(34, 13)) : R(in.RegC());
                Line("{ bool sv;");
                SetR(d, "shfl(" + R(a) + ", " + b + ", " + c + Fmt(", %du, sv)", mode));
                if (pd != 7) SetP(pd, "sv");
                Line("}");
            }
            break;
        }
        case Op::Invalid:
            Warn(in, Fmt("unknown instruction %016" PRIX64, in.raw));
            break;
        default:
            Warn(in, "not implemented");
            break;
        }
    }

    // a + b (+ c) with optional negation, carry in (X), flag output (CC) and signed saturation.
    void AddWithCarry(int d, const std::string& a, const std::string& b, const std::string& c, bool negA, bool negB,
                      bool negC, bool x, bool cc, bool sat) {
        if (x || cc) usesCc = true;
        if (!x && !cc && !sat) {  // no carry or overflow needed: the plain sum (mod 2^32, as the carry chain)
            int ones = (negA ? 1 : 0) + (negB ? 1 : 0) + (negC && !c.empty() ? 1 : 0);
            auto term = [](const std::string& t) {  // operands are function arguments elsewhere: any expression
                bool atom = std::all_of(t.begin(), t.end(), [](char ch) { return std::isalnum((unsigned char)ch) || ch == '_'; });
                return atom ? t : "(" + t + ")";
            };
            std::string v = std::string(negA ? "~" : "") + term(a) + " + " + (negB ? "~" : "") + term(b);
            if (!c.empty()) v += std::string(" + ") + (negC ? "~" : "") + term(c);
            if (ones) v += Fmt(" + %du", ones);
            if (d != RZ) Line(R(d) + " = " + v + ";");
            return;
        }
        // negation as ~v + 1 so the carry matches the hardware's subtraction
        Line("{ uint k0 = 0u, k1 = 0u, k2 = 0u, k3 = 0u;");
        Line("uint s = uaddCarry(" + std::string(negA ? "~" : "") + a + ", " + (negB ? "~" : "") + b + ", k0);");
        if (!c.empty()) Line("s = uaddCarry(s, " + std::string(negC ? "~" : "") + c + ", k1);");
        int ones = (negA ? 1 : 0) + (negB ? 1 : 0) + (negC && !c.empty() ? 1 : 0);
        if (ones) Line(Fmt("s = uaddCarry(s, %du, k2);", ones));
        if (x) Line("s = uaddCarry(s, cf ? 1u : 0u, k3);");
        if (sat) {
            Line("bool ov = ((" + std::string(negA ? "~" : "") + a + " ^ s) & (" + (negB ? "~" : "") + b + " ^ s)) >> 31 != 0u;");
            Line("if (ov) s = (int(s) < 0) ? 0x7FFFFFFFu : 0x80000000u;");
        }
        if (cc) {
            // .X: Z only when this word and the earlier ones are 0 (Ryujinx SetZnFlags extended)
            Line(std::string("cf = (k0 + k1 + k2 + k3) != 0u; zf = s == 0u") + (x ? " && zf" : "") + "; sf = int(s) < 0;");
            Line("of = ((" + std::string(negA ? "~" : "") + a + " ^ s) & (" + (negB ? "~" : "") + b + " ^ s)) >> 31 != 0u;");
        }
        if (d != RZ) Line(R(d) + " = s;");
        Line("}");
    }

    void Xmad(const Instr& in) {
        std::string a = R(in.RegA()), b, c;
        bool hb = false, psl = false, mrg = false, x = false;
        int cmode = 0;
        switch (in.form) {
        case Form::R:
            b = R(in.RegB()); c = R(in.RegC());
            hb = in.Bit(35); psl = in.Bit(36); mrg = in.Bit(37); x = in.Bit(38); cmode = (int)in.Bits(50, 3);
            break;
        case Form::C:
            b = Cbuf(in.CbufBank(), in.CbufOffset()); c = R(in.RegC());
            hb = in.Bit(52); psl = in.Bit(55); mrg = in.Bit(56); x = in.Bit(54); cmode = (int)in.Bits(50, 2);
            break;
        case Form::I:
            b = Hex((uint32_t)in.Bits(20, 16)); c = R(in.RegC());
            psl = in.Bit(36); mrg = in.Bit(37); x = in.Bit(38); cmode = (int)in.Bits(50, 3);
            break;
        case Form::RC:
            b = R(in.RegC()); c = Cbuf(in.CbufBank(), in.CbufOffset());
            hb = in.Bit(52); x = in.Bit(54); cmode = (int)in.Bits(50, 2);
            break;
        default:
            break;
        }
        bool ha = in.Bit(53), sa = in.Bit(48), sb = in.Bit(49);
        auto half = [](const std::string& v, bool hi, bool sgn) {
            std::string h = hi ? "(" + v + " >> 16)" : "(" + v + " & 0xFFFFu)";
            return sgn ? "uint(bitfieldExtract(int(" + h + "), 0, 16))" : h;
        };
        Line("{ uint m = " + half(a, ha, sa) + " * " + half(b, hb, sb) + ";");
        if (psl) Line("m <<= 16;");
        std::string cv = c;
        switch (cmode) {
        case 1: cv = "(" + c + " & 0xFFFFu)"; break;
        case 2: cv = "(" + c + " >> 16)"; break;
        case 3:  // CSFU: C minus the sign corrections of the 16-bit operands (Ryujinx EmitXmad)
            cv = "(" + c + " - (((" + half(a, ha, sa) + " >> 31) << 16) + ((" + half(b, hb, sb) + " >> 31) << 16)))";
            break;
        case 4: cv = "(" + c + " + (" + b + " << 16))"; break;
        default: break;
        }
        Line("uint cv = " + cv + ", k, kx = 0u; uint s = uaddCarry(m, cv, k);");
        if (x) {
            usesCc = true;
            Line("s = uaddCarry(s, cf ? 1u : 0u, kx);");
        }
        if (in.Bit(47)) {  // Ryujinx SetIaddFlags(res, product, C): carry of both adds, overflow, Z (and-ed with .X)
            usesCc = true;
            Line(std::string("cf = (k | kx) != 0u; of = ((m ^ s) & ~(m ^ cv)) >> 31 != 0u; zf = s == 0u") + (x ? " && zf" : "") +
                 "; sf = int(s) < 0;");
        }
        if (mrg) Line("s = (s & 0xFFFFu) | (" + b + " << 16);");
        if (in.Dst() != RZ) Line(R(in.Dst()) + " = s;");
        Line("}");
    }

    // ---- driver -------------------------------------------------------------------------------

    uint64_t Word(uint32_t pc) const {
        uint64_t w;
        std::memcpy(&w, code + pc, 8);
        return w;
    }

    bool Discover() {
        std::deque<uint32_t> work{0};
        leaders.insert(0);
        auto push = [&](uint32_t pc) {
            if (pc % 8 != 0 || pc + 8 > codeSize || pc >= opt.maxCodeBytes) return;
            if (IsControlSlot(pc)) pc += 8;
            if (!instrs.count(pc)) work.push_back(pc);
        };
        while (!work.empty()) {
            uint32_t pc = work.front();
            work.pop_front();
            if (IsControlSlot(pc)) pc += 8;
            if (pc + 8 > codeSize || instrs.count(pc)) continue;
            Instr in = Decode(Word(pc), pc);
            instrs[pc] = in;
            out.codeSize = std::max<size_t>(out.codeSize, pc + 8);
            bool always = in.Pred() == PT && !in.PredNeg() && in.Bits(0, 5) == 15;
            switch (in.op) {
            case Op::BRA:
                leaders.insert(in.BranchTarget());
                push(in.BranchTarget());
                if (!always) push(pc + 8);
                break;
            case Op::JMP:
                leaders.insert(Instr::SkipControl(in.Imm32()));
                push(Instr::SkipControl(in.Imm32()));
                if (!always) push(pc + 8);
                break;
            case Op::SSY:
            case Op::PBK:
            case Op::PCNT:
            case Op::PRET:
                leaders.insert(in.BranchTarget());
                push(in.BranchTarget());
                push(pc + 8);
                break;
            case Op::CAL:
            case Op::JCAL: {
                uint32_t t = in.op == Op::CAL ? in.BranchTarget() : Instr::SkipControl(in.Imm32());
                leaders.insert(t);
                leaders.insert(pc + 8 + (IsControlSlot(pc + 8) ? 8 : 0));
                push(t);
                push(pc + 8);
                break;
            }
            case Op::EXIT:
            case Op::SYNC:
            case Op::BRK:
            case Op::CONT:
            case Op::RET:
            case Op::KIL:
            case Op::BRX:
            case Op::JMX:
                if (!always || in.op == Op::BRX || in.op == Op::JMX) push(pc + 8);
                break;
            default:
                push(pc + 8);
                break;
            }
        }
        // BRX / JMX targets come from a register (jump tables in a constant buffer): decode the whole program and
        // make every instruction a case (the switch default ends the invocation for a target outside the code)
        bool indirect = false;
        for (auto& [pc, in] : instrs) indirect |= in.op == Op::BRX || in.op == Op::JMX;
        if (indirect) {
            // up to the branch to itself that ends every program
            for (uint32_t pc = 8; pc + 8 <= codeSize && pc < opt.maxCodeBytes; pc += 8) {
                if (IsControlSlot(pc)) continue;
                if (!instrs.count(pc)) {
                    instrs[pc] = Decode(Word(pc), pc);
                    out.codeSize = std::max<size_t>(out.codeSize, pc + 8);
                }
                leaders.insert(pc);
                const Instr& in = instrs[pc];
                if (in.op == Op::BRA && in.BranchTarget() == pc) break;
            }
        }
        // leaders right after a control slot start at the instruction
        std::set<uint32_t> fixed;
        for (uint32_t l : leaders) fixed.insert(IsControlSlot(l) ? l + 8 : l);
        leaders = fixed;
        return !instrs.empty();
    }

    // Register types: a register read at least as often as a float (F(rN), or a copy into a float register) as
    // as bits is declared float, so float ops on it need no bit casts: `rN = U(e);` drops U(), a float-valued
    // literal becomes a float literal, any other value is F(value); F(rN) becomes rN and every other read U(rN).
    // A render target write gets the float register itself (vec4(r0, F(r1), ...); the backend makes floatBitsToUint
    // of it for an integer target). Bits stored in a float register only move (no arithmetic), which GPUs keep exact; MP4_SHADER_UINT_REGS=1
    // keeps all registers uint. A register on a line where it may be an out argument (uaddCarry, *Extended,
    // frexp, modf) stays uint.
    static std::string FloatRegisters(const std::string& text, const std::set<int>& regs, std::set<int>& floatRegs) {
        auto ident = [](char c) { return std::isalnum((unsigned char)c) || c == '_'; };
        struct Use { size_t at, len; int kind; std::string repl; };  // kind 0 write, 1 F(rN), 2 other read, 3 write end
        struct Copy { int to, from; size_t at; };                      // rTo = rFrom;
        std::map<int, std::vector<Use>> uses;
        std::vector<Copy> copies;
        std::set<int> bad;
        auto lineOf = [&](size_t p) {
            size_t a = text.rfind('\n', p);
            a = a == std::string::npos ? 0 : a + 1;
            size_t b = text.find('\n', p);
            return text.substr(a, (b == std::string::npos ? text.size() : b) - a);
        };
        auto regAt = [&](size_t p, size_t& e) {  // the register rN starting at p, or -1
            if (p >= text.size() || text[p] != 'r' || (p && ident(text[p - 1])) || p + 1 >= text.size() || !std::isdigit((unsigned char)text[p + 1])) return -1;
            e = p + 1;
            while (e < text.size() && std::isdigit((unsigned char)text[e])) e++;
            if (e < text.size() && ident(text[e])) return -1;
            int n = std::atoi(text.c_str() + p + 1);
            return regs.count(n) ? n : -1;
        };
        // A uint literal whose bits are a finite float that is not denormal, as a float literal (shortest that
        // reads back the same bits); -0.0 and anything else as F(literal), which the compiler folds.
        auto floatLiteral = [](const std::string& lit, std::string& out) {
            if (lit.size() < 2 || lit.back() != 'u') return false;
            char* end = nullptr;
            unsigned long long v = std::strtoull(lit.c_str(), &end, 0);
            if (end != lit.c_str() + lit.size() - 1 || v > 0xFFFFFFFFull) return false;
            uint32_t bits = (uint32_t)v, exp = bits & 0x7F800000u;
            if (exp == 0x7F800000u || (exp == 0 && (bits & 0x7FFFFFu))) return false;
            float f;
            std::memcpy(&f, &bits, 4);
            if (bits == 0x80000000u) { out = "F(" + lit + ")"; return true; }
            char buf[40];
            for (int digits = 1; digits <= 9; digits++) {
                std::snprintf(buf, sizeof(buf), "%.*g", digits, f);
                if (std::strtof(buf, nullptr) == f) break;
            }
            out = buf;
            if (out.find_first_of(".e") == std::string::npos) out += ".0";
            return true;
        };
        for (size_t p = 0; p < text.size(); p++) {
            size_t e = 0;
            int n = regAt(p, e);
            if (n < 0) continue;
            std::string line = lineOf(p);
            for (const char* f : {"uaddCarry(", "usubBorrow(", "Extended(", "frexp(", "modf("})
                if (line.find(f) != std::string::npos) bad.insert(n);
            if (text.compare(e, 3, " = ") == 0) {  // a write: U(float), a float-valued literal or a copy
                size_t end = text.find(';', e);
                std::string rhs = end == std::string::npos ? "" : text.substr(e + 3, end - e - 3);
                bool whole = rhs.size() > 3 && rhs.compare(0, 2, "U(") == 0 && rhs.back() == ')';
                for (size_t q = 2, depth = 1; whole && q < rhs.size(); q++) {
                    depth += rhs[q] == '(' ? 1 : rhs[q] == ')' ? -1 : 0;
                    if (depth == 0 && q + 1 != rhs.size()) whole = false;
                }
                size_t me = 0;
                int m = end == std::string::npos ? -1 : regAt(e + 3, me);
                std::string lit;
                if (whole) {  // drop "U(" and the closing ")": two edits, so reads inside the right side stay separate
                    uses[n].push_back({e + 3, 2, 0, ""});
                    uses[n].push_back({end - 1, 1, 3, ""});
                } else if (m >= 0 && me == end) {
                    copies.push_back({n, m, e + 3});
                    uses[n].push_back({e + 3, 0, 0, ""});
                    p = end;
                    continue;
                } else if (end != std::string::npos && floatLiteral(rhs, lit)) {
                    uses[n].push_back({e + 3, rhs.size(), 0, lit});
                    p = end;
                    continue;
                } else if (end != std::string::npos) {  // any other uint value (a constant buffer word, a vertex input, ...)
                    uses[n].push_back({e + 3, 0, 0, "F("});
                    uses[n].push_back({end, 0, 3, ")"});
                } else {
                    bad.insert(n);
                }
                p = e - 1;
                continue;
            }
            if (p >= 2 && text.compare(p - 2, 2, "F(") == 0 && (p == 2 || !ident(text[p - 3])) && e < text.size() && text[e] == ')') {
                uses[n].push_back({p - 2, e + 1 - (p - 2), 1, "r" + std::to_string(n)});
            } else {
                uses[n].push_back({p, e - p, 2, "U(r" + std::to_string(n) + ")"});
            }
            p = e - 1;
        }
        // Float when float reads (with copies into float registers) are at least the bit reads (with copies into
        // uint ones); copies make this a few rounds.
        for (int round = 0; round < 4; round++) {
            std::map<int, int> copyF, copyU;
            for (const Copy& c : copies) (floatRegs.count(c.to) ? copyF : copyU)[c.from]++;
            std::set<int> next;
            for (auto& [n, list] : uses) {
                if (bad.count(n)) continue;
                int writes = 0, f = copyF[n], other = copyU[n];
                for (const Use& u : list)
                    if (u.kind != 3) (u.kind == 0 ? writes : u.kind == 1 ? f : other)++;
                if (writes && f >= other) next.insert(n);
            }
            if (next == floatRegs) break;
            floatRegs = next;
        }
        std::vector<Use> edits;
        for (int n : floatRegs)
            for (const Use& u : uses[n])
                if (u.len || !u.repl.empty()) edits.push_back(u);
        for (const Copy& c : copies)  // a copy between a float and a uint register: the bits
            if (floatRegs.count(c.to) != floatRegs.count(c.from))
                edits.push_back({c.at, 1 + std::to_string(c.from).size(), 2,
                                 (floatRegs.count(c.to) ? "F(r" : "U(r") + std::to_string(c.from) + ")"});
        // back to front; at one place a replacement before an insertion ("F(" before a register at the start of a
        // right side)
        std::sort(edits.begin(), edits.end(), [](const Use& a, const Use& b) { return a.at != b.at ? a.at > b.at : a.len > b.len; });
        std::string out = text;
        for (const Use& u : edits) out.replace(u.at, u.len, u.repl);
        return out;
    }

    // The fixed helper library, pruned to the functions the shader names (directly or through another kept
    // helper): a definition starts at a line in column 0 and runs until the next one.
    static std::string PruneLibrary(const std::string& lib, const std::string& context) {
        struct Def { std::string name, text; bool keep = false; };
        std::vector<Def> defs;
        size_t at = 0;
        while (at < lib.size()) {
            size_t end = lib.find('\n', at);
            end = end == std::string::npos ? lib.size() : end + 1;
            std::string line = lib.substr(at, end - at);
            if (line.rfind("#define ", 0) == 0) {
                size_t paren = line.find('(');
                defs.push_back({paren == std::string::npos ? "" : line.substr(8, paren - 8), ""});
            } else if (!line.empty() && line[0] != ' ' && line[0] != '}' && line[0] != '\n' && line[0] != '#') {
                size_t paren = line.find('(');
                size_t sp = line.rfind(' ', paren);
                defs.push_back({paren == std::string::npos || sp == std::string::npos ? "" : line.substr(sp + 1, paren - sp - 1), ""});
            } else if (defs.empty()) {
                defs.push_back({"", ""});
            }
            defs.back().text += line;
            at = end;
        }
        auto named = [](const std::string& text, const std::string& name) {
            for (size_t p = text.find(name + "("); p != std::string::npos; p = text.find(name + "(", p + 1))
                if (p == 0 || !(std::isalnum((unsigned char)text[p - 1]) || text[p - 1] == '_')) return true;
            return false;
        };
        std::string used = context;
        for (bool more = true; more;) {
            more = false;
            for (Def& d : defs)
                if (!d.keep && (d.name.empty() || named(used, d.name))) {
                    d.keep = true;
                    used += d.text;
                    more = true;
                }
        }
        std::string r;
        for (const Def& d : defs)
            if (d.keep) r += d.text;
        return r;
    }

    // F(cbN(0x..u)) (a float read at a fixed offset) as cbNf.d[i].c: a second, vec4 view of the same block (same
    // binding), so the compiler loads a float directly instead of a uint it then reinterprets; integer reads keep
    // the uvec4 view (bit exact, also for words that are denormals as floats). The views count against the
    // driver's uniform blocks per stage (14 on NVIDIA): at most kMaxStageBlocks blocks in all, the banks with the
    // most float reads first. MP4_SHADER_CB_UINT=1: off.
    static constexpr size_t kMaxStageBlocks = 12;
    std::set<int> cbufFloat;
    std::string FloatCbufReads(const std::string& text) {
        static const bool off = std::getenv("MP4_SHADER_CB_UINT") != nullptr;
        if (off || cbufs.size() >= kMaxStageBlocks) return text;
        struct Read { size_t at, end; int bank; uint32_t offset; };
        std::vector<Read> reads;
        std::map<int, int> count;
        for (size_t p = text.find("F(cb"); p != std::string::npos; p = text.find("F(cb", p + 1)) {
            if (p > 0 && (std::isalnum((unsigned char)text[p - 1]) || text[p - 1] == '_')) continue;
            size_t q = p + 4;
            int bank = 0;
            if (q >= text.size() || !std::isdigit((unsigned char)text[q])) continue;
            while (q < text.size() && std::isdigit((unsigned char)text[q])) bank = bank * 10 + (text[q++] - '0');
            if (text.compare(q, 3, "(0x") != 0) continue;
            size_t h = q + 3, e = h;
            while (e < text.size() && std::isxdigit((unsigned char)text[e])) e++;
            if (e == h || e - h > 8 || text.compare(e, 3, "u))") != 0 || !cbufs.count(bank)) continue;
            reads.push_back({p, e + 3, bank, (uint32_t)std::strtoul(text.substr(h, e - h).c_str(), nullptr, 16) & 0xFFFFu});
            count[bank]++;
            p = e + 2;
        }
        std::vector<std::pair<int, int>> order;  // (reads, bank), most first
        for (auto& [bank, n] : count) order.push_back({n, bank});
        std::sort(order.begin(), order.end(), [](const auto& x, const auto& y) { return x.first != y.first ? x.first > y.first : x.second < y.second; });
        for (auto& [n, bank] : order)
            if (cbufs.size() + cbufFloat.size() < kMaxStageBlocks) cbufFloat.insert(bank);
        std::string out;
        out.reserve(text.size());
        size_t at = 0;
        for (const Read& r : reads) {
            if (!cbufFloat.count(r.bank)) continue;
            out.append(text, at, r.at - at);
            out += Fmt("cb%df.d[%u].%c", r.bank, r.offset >> 4, "xyzw"[(r.offset >> 2) & 3]);
            at = r.end;
        }
        out.append(text, at, std::string::npos);
        return out;
    }

    std::string Header(const std::string& body) {
        std::ostringstream h;
        h << "#version 450\n";
        if (usesWarp)
            h << "#extension GL_ARB_shader_ballot : enable\n#extension GL_ARB_shader_group_vote : enable\n"
                 "#extension GL_ARB_gpu_shader_int64 : enable\n";
        if (std::any_of(images.begin(), images.end(), [](const auto& i) { return i.second.read; }))
            h << "#extension GL_EXT_shader_image_load_formatted : enable\n";
        if (writesLayerVp) h << "#extension GL_ARB_shader_viewport_layer_array : enable\n";
        if (usesShfl)
            h << "#extension GL_KHR_shader_subgroup_basic : enable\n#extension GL_KHR_shader_subgroup_shuffle : enable\n"
                 "#extension GL_NV_shader_thread_shuffle : enable\n";
        if (usesQuad) h << "#extension GL_KHR_shader_subgroup_quad : enable\n";
        h << "// translated from Maxwell code by port/src/shader (" << instrs.size() << " instructions)\n";
        switch (stage) {
        case Stage::Compute:
            h << Fmt("layout(local_size_x = %d, local_size_y = %d, local_size_z = %d) in;\n", opt.localSizeX, opt.localSizeY,
                     opt.localSizeZ);
            break;
        case Stage::Geometry:
            h << "layout(triangles) in;\n";
            {
                int topo = hasSph ? sph.OutputTopology() : 7;  // SPH: 1 points, 6 line strip, 7 triangle strip
                const char* out = topo == 1 ? "points" : topo == 6 ? "line_strip" : "triangle_strip";
                if (Passthrough()) h << "layout(triangle_strip, max_vertices = 3) out;\n";
                else h << Fmt("layout(%s, max_vertices = %u) out;\n", out, hasSph ? std::max(1u, sph.MaxOutputVertices()) : 3u);
            }
            break;
        case Stage::TessControl:
            h << "layout(vertices = 3) out;\n";
            break;
        case Stage::TessEval:
            h << "layout(triangles) in;\n";
            break;
        default:
            break;
        }
        // inputs / outputs
        std::set<int> ins = inVec, outs = outVec;
        if (hasSph) {
            for (int v = 0; v < 32; v++)
                for (int c = 0; c < 4; c++) {
                    if (stage == Stage::Fragment) {
                        if (sph.PsInputMode(v, c)) ins.insert(v);
                    } else {
                        if (sph.VtgInput(v, c)) ins.insert(v);
                        if (sph.VtgOutput(v, c)) outs.insert(v);
                    }
                }
        }
        bool perVertexIn = stage == Stage::Geometry || stage == Stage::TessControl || stage == Stage::TessEval;
        for (int v : ins) {
            std::string qual;
            if (stage == Stage::Fragment && hasSph) {
                int mode = 0;
                for (int c = 0; c < 4 && !mode; c++) mode = sph.PsInputMode(v, c);
                qual = mode == 1 ? "flat " : mode == 3 ? "noperspective " : "";
            }
            h << Fmt("layout(location = %d) %sin vec4 in_attr%d%s;\n", v, qual.c_str(), v, perVertexIn ? "[]" : "");
            out.inputMask |= 1u << v;
        }
        if (Passthrough()) outs.insert(ins.begin(), ins.end());
        passVec = outs;
        if (stage != Stage::Fragment && stage != Stage::Compute) {
            for (int v : outs) {
                h << Fmt("layout(location = %d) out vec4 out_attr%d%s;\n", v, v, stage == Stage::TessControl ? "[]" : "");
                out.outputMask |= 1u << v;
            }
        }
        if (stage == Stage::Fragment && hasSph) {
            uint32_t targets = sph.PsTargetMask();
            for (int t = 0; t < 8; t++)
                if ((targets >> (t * 4)) & 0xF) h << Fmt("layout(location = %d) out vec4 frag_color%d;\n", t, t);
        }
        // A block declares only the words the shader reads at fixed offsets, so the backend copies and binds
        // that much; read at a register offset it keeps all 64 KiB (the index is masked to stay inside).
        for (int b : cbufs) {
            uint32_t vecs = cbufIndexed.count(b) ? 4096u : std::max<uint32_t>(1u, (cbufEnd[b] + 15) / 16);
            h << Fmt("layout(std140, binding = %d) uniform %sCB%d { uvec4 d[%u]; } cb%d_;\n", b, opt.namePrefix.c_str(), b, vecs, b);
            if (vecs == 4096u) h << Fmt("uint cb%d(uint o) { return cb%d_.d[(o >> 4) & 4095u][(o >> 2) & 3u]; }\n", b, b);
            else h << Fmt("uint cb%d(uint o) { return cb%d_.d[o >> 4][(o >> 2) & 3u]; }\n", b, b);
            if (cbufFloat.count(b))
                h << Fmt("layout(std140, binding = %d) uniform %sCB%dF { vec4 d[%u]; } cb%df;\n", b, opt.namePrefix.c_str(), b, vecs, b);
            out.constantBuffers.push_back(b);
            out.constantBufferSizes.push_back(vecs * 16);
        }
        int binding = 0;
        for (auto& t : textures) {
            h << Fmt("layout(binding = %d) uniform %s %s;\n", binding, SamplerType(t.first).c_str(), t.second.c_str());
            TextureBinding tb;
            tb.handleIndex = t.first.index;
            tb.bindless = t.first.bindless;
            tb.handleBank = t.first.src.bank;
            tb.handleOffset = t.first.src.offset;
            tb.handleStride = t.first.src.stride;
            tb.handleBank2 = t.first.src.bank2;
            tb.handleOffset2 = t.first.src.offset2;
            tb.arrayElement = t.first.element;
            if (tb.arrayElement) {
                tb.handleOffset += (uint32_t)(tb.arrayElement - 1) * tb.handleStride;
                tb.handleStride = 0;
            }
            tb.dim = t.first.dim;
            tb.array = t.first.array;
            tb.shadow = t.first.shadow;
            tb.multisample = t.first.ms;
            tb.binding = binding++;
            tb.name = t.second;
            out.textures.push_back(tb);
        }
        int mirrorBinding = binding;
        int unit = 0;
        for (auto& [key, use] : images) {
            static const char* const kTypes[] = {"", "image1D", "image2D", "image3D"};
            std::string type = kTypes[std::get<1>(key)] + std::string(std::get<2>(key) ? "Array" : "");
            const char* name = use.name.c_str();
            if (use.read) {  // reading without a format qualifier needs the extension; else loads give 0
                h << "#ifdef GL_EXT_shader_image_load_formatted\n";
                h << Fmt("layout(binding = %d) %suniform %s %s;\n", unit, use.written ? "" : "readonly ", type.c_str(), name);
                h << Fmt("#define %s_load(c) imageLoad(%s, c)\n#else\n", name, name);
                h << Fmt("layout(binding = %d) writeonly uniform %s %s;\n", unit, type.c_str(), name);
                h << Fmt("#define %s_load(c) vec4(0.0)\n#endif\n", name);
            } else {
                h << Fmt("layout(binding = %d) writeonly uniform %s %s;\n", unit, type.c_str(), name);
            }
            ImageBinding ib{std::get<0>(key), std::get<1>(key), std::get<2>(key), unit++, use.name};
            ib.read = use.read, ib.written = use.written;
            out.images.push_back(ib);
        }
        if (usesGmem) {
            out.usesGlobalMemory = true;
            out.writesGlobalMemory = writesGmem;
            // gmem_lo / gmem_hi: the words written (from / past the last), for the backend's write-back. They only
            // shrink / grow, so a stale read that already covers the word skips the atomic correctly.
            h << "layout(std430, binding = 15) buffer GMEM { uint gmem_lo, gmem_hi, gmem_pad0, gmem_pad1; uint gmem_words[]; };\n";
            h << "layout(location = 0) uniform uint gmem_base;  // GPU address of gmem_words[0] (low 32 bits)\n";
            h << "uint gload(uint a) { return gmem_words[(a - gmem_base) >> 2]; }\n";
            if (writesGmem) {
                h << "void gmark(uint i) { if (i < gmem_lo) atomicMin(gmem_lo, i); if (i >= gmem_hi) atomicMax(gmem_hi, i + 1u); }\n";
                h << "void gstore(uint a, uint v) { uint i = (a - gmem_base) >> 2; gmem_words[i] = v; gmark(i); }\n";
            }
        }
        if (usesAlphaTest) {
            // NVN alpha test (ColorState::SetAlphaTest + SetAlphaRef): x = compare func (NVN 1 NEVER .. 8 ALWAYS,
            // 0 = off), y = reference float bits; set by the backend per draw
            h << "layout(location = 1) uniform uvec2 alpha_test;\n";
            h << R"(bool alpha_pass(float a) {
  float r = uintBitsToFloat(alpha_test.y);
  switch (alpha_test.x) {
  case 1u: return false;
  case 2u: return a < r;
  case 3u: return a == r;
  case 4u: return a <= r;
  case 5u: return a > r;
  case 6u: return a != r;
  case 7u: return a >= r;
  default: return true;
  }
}
)";
        }
        if (usesShade) {
            // The game takes the mean of 3 x 3 texels. Soft: of four of these around the place, turned so that they overlap. Lights
            // have a map of their own or a square in a common one, both on a grid of `y` texels: towards its lines the four draw
            // together, so none reads what belongs to another light or lies outside
            h << "layout(location = 2) uniform vec2 shadow_soft;  // texels, 0: as the game; grid\n";
            h << R"(float shade(sampler2DShadow t, vec3 c, bool top) {
  if (shadow_soft.x == 0.0) return top ? textureLod(t, c, 0.0) : texture(t, c);
  vec2 size = vec2(textureSize(t, 0)), at = mod(c.xy * size, shadow_soft.y), edge = min(at, shadow_soft.y - at);
  float r = min(shadow_soft.x, max(min(edge.x, edge.y) - 0.5, 0.0) * 0.8);
  vec2 o = vec2(1.0, 0.4) * r / size, q = vec2(-0.4, 1.0) * r / size;
  return 0.25 * (textureLod(t, vec3(c.xy + o, c.z), 0.0) + textureLod(t, vec3(c.xy - o, c.z), 0.0) + textureLod(t, vec3(c.xy + q, c.z), 0.0) + textureLod(t, vec3(c.xy - q, c.z), 0.0));
}
)";
        }
        if (usesMirror) {
            // Materials take what they mirror from an image of the room, by the direction (in the world) and the level for how rough they
            // are. mirror() first follows that direction through the depth of the picture; where it meets something, that is what shows.
            // mirror_set: what is right, up and back in the world, with half the picture at distance 1; [10] and [11] of the projection and the
            // picture's size; from this camera to the one mirror_light was drawn with; steps, how far (in the
            // world), looks at what it met, and ways per pixel (1: one look). All 0: off (see nvn/MirrorPass.inc)
            for (const char* name : {"mirror_set", "mirror_depth", "mirror_light", "mirror_soft"})
                h << Fmt("layout(binding = %d) uniform sampler2D %s;\n", mirrorBinding++, name);
            h << R"(vec4 mirror_ray(vec3 p, vec3 r, vec2 tan, vec4 view, vec4 most, float rough, float bumps, float turn) {  // light, and how much of it is there
  float reach = most.y;
  if (r.z < 0.0) reach = min(reach, (0.2 - p.z) / r.z);
  vec3 e = p + r * reach;
  vec2 a = p.xy / (tan * p.z), b = e.xy / (tan * e.z), way = b - a;
  vec2 border = (sign(way) - a) / (abs(way) + 1e-6) * sign(way);  // where the way leaves the picture
  float cut = clamp(min(border.x, border.y), 0.0, 1.0);
  if (length(way * cut * view.zw) < 3.0) return vec4(0.0);
  float from = 0.0, to = 0.0, there = 0.0, gap = 0.0, part = 1.0;
  bool found = false;
  for (float i = 1.0; i <= most.x; i++) {
    from = to;
    float before = there;
    to = pow((i - turn) / most.x, 1.6) * cut;  // finer near the start
    there = 1.0 / mix(1.0 / p.z, 1.0 / e.z, to);
    float seen = texelFetch(mirror_depth, ivec2(((a + way * to) * 0.5 + 0.5) * view.zw), 0).r;
    gap = there - seen;
    if (seen > 0.0 && gap > 0.002 * there && gap < max(abs(there - (i == 1.0 ? p.z : before)) * 1.5, 0.15 + 0.01 * there)) { found = true; break; }
  }
  if (!found) return vec4(0.0);
  for (int i = 0; i < 6; i++) {
    float mid = (from + to) * 0.5, far = 1.0 / mix(1.0 / p.z, 1.0 / e.z, mid);
    float seen = texelFetch(mirror_depth, ivec2(((a + way * mid) * 0.5 + 0.5) * view.zw), 0).r;
    if (seen > 0.0 && far - seen > 0.0) to = mid, there = far, gap = far - seen;
    else from = mid;
  }
  part *= 1.0 - smoothstep(0.15, 0.4 + 0.02 * there, gap);  // it passed behind something
  vec2 at = a + way * to, rim = smoothstep(vec2(0.0), vec2(0.15), 1.0 - abs(at));
  part *= rim.x * rim.y;
  vec4 hit = vec4(at * tan * there, there, 1.0);
  vec3 old = vec3(dot(texelFetch(mirror_set, ivec2(4, 0), 0), hit), dot(texelFetch(mirror_set, ivec2(5, 0), 0), hit), dot(texelFetch(mirror_set, ivec2(6, 0), 0), hit));
  if (old.z <= 0.0) return vec4(0.0);
  vec2 then = old.xy / (tan * old.z);
  if (abs(then.x) > 0.99 || abs(then.y) > 0.99) return vec4(0.0);
  then = then * 0.5 + 0.5;
  float away = distance(hit.xyz, p);
  vec4 light = vec4(0.0);
  if (most.w > 1.0) {  // over the cone that this surface mirrors: sharp where a thing stands on it, and softer from there on
    vec2 wide = min(0.3 * rough * rough * away / (2.0 * tan * there), vec2(0.03));
    float soft = clamp(wide.y * view.w / 8.0 + bumps * 8.0, 0.0, 1.0);
    for (float i = 0.5 + turn; i < most.z; i++) {
      vec2 to = then + vec2(cos(i * 2.3999632), sin(i * 2.3999632)) * sqrt(i / most.z) * wide;
      light += mix(textureLod(mirror_light, to, 0.0), textureLod(mirror_soft, to, 0.0), soft) / most.z;
    }
  } else light = mix(textureLod(mirror_light, then, 0.0), textureLod(mirror_soft, then, 0.0), clamp(rough * away * 0.8 + bumps * 8.0, 0.0, 1.0));
  if (light.a < 0.05) return vec4(0.0);
  return vec4(light.rgb / light.a, part * min(light.a * 2.0, 1.0));
}
vec4 mirror(samplerCube s, vec3 dir, float lod) {
  vec4 room = textureLod(s, dir, lod), back = texelFetch(mirror_set, ivec2(2, 0), 0);
  if (back.w <= 0.0) return room;
  vec4 right = texelFetch(mirror_set, ivec2(0, 0), 0), up = texelFetch(mirror_set, ivec2(1, 0), 0), view = texelFetch(mirror_set, ivec2(3, 0), 0);
  vec2 tan = vec2(right.w, up.w);
  float z = view.y / (view.x + (gl_FragCoord.z - 0.046875) / 0.953125 * 2.0 - 1.0);
  vec3 p = vec3((gl_FragCoord.xy / view.zw * 2.0 - 1.0) * tan * z, z), px = dFdx(p), py = dFdy(p), n = normalize(cross(px, py));  // to the right, up, ahead
  vec3 w = normalize(dir), r = vec3(dot(w, right.xyz), dot(w, up.xyz), -dot(w, back.xyz)), rx = dFdx(r), ry = dFdy(r);
  float bumps = length(fwidth(w));  // much from pixel to pixel: single hits would glitter
  float rough = lod / max(float(textureQueryLevels(s) - 1), 1.0), part = back.w * (1.0 - smoothstep(0.35, 0.65, rough));
  part *= smoothstep(-0.35, 0.05, r.z);  // towards the camera there are only the backs of things
  part *= smoothstep(0.03, 0.12, dot(r, dot(n, p) > 0.0 ? -n : n));  // bumps that only the light knows may send it into its own surface
  if (part <= 0.0 || gl_FragCoord.z < 0.046875) return room;  // in front of that depth: the arm cannon
  vec4 most = texelFetch(mirror_set, ivec2(7, 0), 0);
  if (most.w <= 1.0) {
    vec4 one = mirror_ray(p, r, tan, view, most, rough, bumps, 0.0);
    return vec4(mix(room.rgb, one.rgb, part * one.a), room.a);
  }
  vec3 sum = vec3(0.0);
  float all = 0.0, seen = 0.0;
  for (float k = 0.0; k < most.w; k++) {  // from places all over the pixel, so that what it mirrors has smooth edges
    vec2 o = vec2((k + 0.5) / most.w, fract((k + 0.5) * 0.61803399)) - 0.5;
    vec4 one = mirror_ray(p + px * o.x + py * o.y, normalize(r + rx * o.x + ry * o.y), tan, view, most, rough, bumps, k / most.w);
    float weight = one.a / (1.0 + max(one.r, max(one.g, one.b)));  // one bright spark does not fill the whole pixel
    sum += one.rgb * weight, all += weight, seen += one.a;
  }
  return all > 0.0 ? vec4(mix(room.rgb, sum / all, part * seen / most.w), room.a) : room;
}
)";
        }
        // 32 KiB, the GL minimum (Maxwell allows 48 KiB); the lock of the 64-bit atomics takes the last word
        if (usesSmem) h << (usesSmemLock ? "shared uint smem[8191], smem_lock;\n" : "shared uint smem[8192];\n");
        std::string before = h.str();
        h.str("");
        // F / U are macros: as functions Mesa's GLSL compiler inlines every call, which made a long float chain
        // compile ~60 times slower. UA is for values that may be float, uint or int (vertex inputs, texel results).
        h << R"(#define F(x) uintBitsToFloat(x)
#define U(x) floatBitsToUint(x)
uint UA(float x) { return floatBitsToUint(x); }
uint UA(uint x) { return x; }  // integer vertex inputs (the backend declares them uvec4 / ivec4)
uint UA(int x) { return uint(x); }
float fmz_mul(float a, float b) { return (a == 0.0 || b == 0.0) ? 0.0 : a * b; }
float fmz_fma(float a, float b, float c) { return (a == 0.0 || b == 0.0) ? (c == 0.0 ? 0.0 : c) : fma(a, b, c); }  // +0 + c (NIR ffmaz); "0.0 + c" folds to c
float fmin_nn(float a, float b) { return isnan(a) ? b : isnan(b) ? a : min(a, b); }
float fmax_nn(float a, float b) { return isnan(a) ? b : isnan(b) ? a : max(a, b); }
// What is no number would stay in the picture, and the game's glow makes a white patch of one such pixel (issue #48). By bits: a driver may leave isnan out
float sound(float x) { uint b = floatBitsToUint(x); return (b & 0x7F800000u) != 0x7F800000u ? x : (b & 0x7FFFFFu) != 0u ? 0.0 : (b >> 31) != 0u ? -65000.0 : 65000.0; }
void sound(inout vec4 c) { c = vec4(sound(c.x), sound(c.y), sound(c.z), sound(c.w)); }
void sound(inout uvec4 c) {}  // integer targets (PatchIntegerOutputs)
void sound(inout ivec4 c) {}
uint f2i_s(float f, bool h) {
    if (isnan(f)) return 0u;
    float lo = h ? -32768.0 : -2147483648.0;
    if (f <= lo) return uint(int(lo));
    if (h ? f >= 32767.0 : f >= 2147483648.0) return h ? 0x7FFFu : 0x7FFFFFFFu;
    return uint(int(f));
}
uint f2i_u(float f, bool h) {
    if (isnan(f) || f <= 0.0) return 0u;
    if (h ? f >= 65535.0 : f >= 4294967296.0) return h ? 0xFFFFu : 0xFFFFFFFFu;
    return uint(f);
}
// F2F to F16 / F64 to F32 with a directed rounding mode (1 RM, 2 RP, 3 RZ): the nearest result, moved one step
// when it lies on the wrong side of the exact value (also from infinity back to the largest finite value)
uint f2h_rm(float x, uint rm) {
    uint h = packHalf2x16(vec2(x, 0.0)) & 0xFFFFu;
    if (rm == 0u || isnan(x)) return h;
    precise float v = unpackHalf2x16(h).x;  // not folded back to x
    bool neg = (h & 0x8000u) != 0u, zero = (h & 0x7FFFu) == 0u;
    if (rm == 1u && v > x) return neg ? h + 1u : zero ? 0x8001u : h - 1u;
    if (rm == 2u && v < x) return !neg ? h + 1u : zero ? 0x0001u : h - 1u;
    if (rm == 3u && abs(v) > abs(x)) return h - 1u;
    return h;
}
float d2f_rm(double x, uint rm) {
    float f = float(x);
    if (rm == 0u || isnan(x)) return f;
    uint u = floatBitsToUint(f);
    precise double back = double(f);  // not folded back to x
    bool neg = (u & 0x80000000u) != 0u, zero = (u & 0x7FFFFFFFu) == 0u;
    if (rm == 1u && back > x) u = neg ? u + 1u : zero ? 0x80000001u : u - 1u;
    else if (rm == 2u && back < x) u = !neg ? u + 1u : zero ? 0x00000001u : u - 1u;
    else if (rm == 3u && abs(back) > abs(x)) u = u - 1u;
    return uintBitsToFloat(u);
}
uint shl32(uint a, uint s) { return s >= 32u ? 0u : a << s; }
uint shr32u(uint a, uint s) { return s >= 32u ? 0u : a >> s; }
uint shr32s(uint a, uint s) { return uint(int(a) >> int(min(s, 31u))); }
uint bfe32(uint v, uint sel, bool sgn) {
    uint pos = sel & 0xFFu, len = (sel >> 8) & 0xFFu;
    if (len == 0u) return 0u;
    if (pos >= 32u) return (sgn && int(v) < 0) ? 0xFFFFFFFFu : 0u;
    len = min(len, 32u - pos);
    return sgn ? uint(bitfieldExtract(int(v), int(pos), int(len))) : bitfieldExtract(v, int(pos), int(len));
}
uint bfi32(uint base, uint ins, uint sel) {
    uint pos = sel & 0xFFu, len = (sel >> 8) & 0xFFu;
    if (len == 0u || pos >= 32u) return base;
    len = min(len, 32u - pos);
    return bitfieldInsert(base, ins, int(pos), int(len));
}
uint prmt(uint a, uint b, uint sel) {
    uint r = 0u;
    for (int i = 0; i < 4; i++) {
        uint s = (sel >> (i * 4)) & 0xFu;
        uint idx = s & 7u;
        uint byte = idx < 4u ? (a >> (idx * 8u)) & 0xFFu : (b >> ((idx - 4u) * 8u)) & 0xFFu;
        if ((s & 8u) != 0u) byte = (byte & 0x80u) != 0u ? 0xFFu : 0u;
        r |= byte << (i * 8);
    }
    return r;
}
uint lop3(uint a, uint b, uint c, uint lut) {
    uint r = 0u;
    if ((lut & 0x01u) != 0u) r |= ~a & ~b & ~c;
    if ((lut & 0x02u) != 0u) r |= ~a & ~b & c;
    if ((lut & 0x04u) != 0u) r |= ~a & b & ~c;
    if ((lut & 0x08u) != 0u) r |= ~a & b & c;
    if ((lut & 0x10u) != 0u) r |= a & ~b & ~c;
    if ((lut & 0x20u) != 0u) r |= a & ~b & c;
    if ((lut & 0x40u) != 0u) r |= a & b & ~c;
    if ((lut & 0x80u) != 0u) r |= a & b & c;
    return r;
}
uint shfl64(uint lo, uint hi, uint s) {
    if (s == 0u) return hi;
    if (s >= 64u) return 0u;
    if (s >= 32u) return lo << (s - 32u);
    return (hi << s) | (lo >> (32u - s));
}
uint shfr64u(uint lo, uint hi, uint s) {
    if (s == 0u) return lo;
    if (s >= 64u) return 0u;
    if (s >= 32u) return hi >> (s - 32u);
    return (lo >> s) | (hi << (32u - s));
}
uint shfr64hu(uint hi, uint s) { return s >= 32u ? 0u : hi >> s; }
uint shfr64hs(uint hi, uint s) { return uint(int(hi) >> int(min(s, 31u))); }
uint shfr64s(uint lo, uint hi, uint s) {
    if (s == 0u) return lo;
    if (s >= 64u) return uint(int(hi) >> 31);
    if (s >= 32u) return uint(int(hi) >> int(s - 32u));
    return (lo >> s) | (hi << (32u - s));
}
)";
        std::string lib = h.str();
        h.str("");
        EmitHelpers(h, ins, outs);
        std::string after = h.str();
        static const bool full = std::getenv("MP4_SHADER_FULL_LIBRARY") != nullptr;  // every helper, for comparisons
        return before + (full ? lib : PruneLibrary(lib, before + after + body)) + after;
    }

    // Helpers that depend on what the shader uses: warp votes / lane registers (ARB_shader_ballot,
    // ARB_shader_group_vote; without them one invocation is its own warp) and attribute access
    // with a register address (AL2P / indexed ALD / AST: a switch over the declared attributes).
    void EmitHelpers(std::ostringstream& h, const std::set<int>& ins, const std::set<int>& outs) {
        if (usesWarp) {
            h << R"(#if defined(GL_ARB_shader_ballot) && defined(GL_ARB_gpu_shader_int64)
uint lane_id() { return gl_SubGroupInvocationARB; }
uint ballot32(bool p) { return unpackUint2x32(ballotARB(p)).x; }
uint lane_mask(uint64_t m) { return unpackUint2x32(m).x; }
#define LANE_EQ lane_mask(gl_SubGroupEqMaskARB)
#define LANE_LT lane_mask(gl_SubGroupLtMaskARB)
#define LANE_LE lane_mask(gl_SubGroupLeMaskARB)
#define LANE_GT lane_mask(gl_SubGroupGtMaskARB)
#define LANE_GE lane_mask(gl_SubGroupGeMaskARB)
#else
uint lane_id() { return 0u; }
uint ballot32(bool p) { return p ? 1u : 0u; }
#define LANE_EQ 1u
#define LANE_LT 0u
#define LANE_LE 1u
#define LANE_GT 0xFFFFFFFEu
#define LANE_GE 0xFFFFFFFFu
#endif
#ifdef GL_ARB_shader_group_vote
bool vote_all(bool p) { return allInvocationsARB(p); }
bool vote_any(bool p) { return anyInvocationARB(p); }
bool vote_eq(bool p) { return allInvocationsEqualARB(p); }
#else
bool vote_all(bool p) { return p; }
bool vote_any(bool p) { return p; }
bool vote_eq(bool p) { return true; }
#endif
)";
        }
        if (usesShfl) {
            // SHFL with Maxwell's lane rules (Ryujinx HelperFunctionManager): a 32-lane warp inside the host subgroup.
            // Host read: KHR subgroup shuffle, NV thread shuffle, or ARB_shader_ballot's readInvocationARB, whose lane
            // must be uniform, so every lane is read and the wanted one kept. Without any of them the invocation is
            // its own warp. A lane beyond the host subgroup returns the invocation's own value.
            h << R"(#if defined(GL_KHR_shader_subgroup_shuffle)
uint shfl_lane() { return gl_SubgroupInvocationID; }
uint shfl_size() { return gl_SubgroupSize; }
uint shfl_read(uint v, uint i) { return subgroupShuffle(v, i); }
#elif defined(GL_NV_shader_thread_shuffle)
uint shfl_lane() { return gl_ThreadInWarpNV; }
uint shfl_size() { return 32u; }
uint shfl_read(uint v, uint i) { return shuffleNV(v, i, 32u); }
#elif defined(GL_ARB_shader_ballot)
uint shfl_lane() { return gl_SubGroupInvocationARB; }
uint shfl_size() { return gl_SubGroupSizeARB; }
uint shfl_read(uint v, uint want) {
    uint r = v;
    for (uint i = 0u; i < gl_SubGroupSizeARB; i++) {
        uint x = readInvocationARB(v, i);
        if (i == want) r = x;
    }
    return r;
}
#else
uint shfl_lane() { return 0u; }
uint shfl_size() { return 1u; }
uint shfl_read(uint v, uint i) { return v; }
#endif
uint shfl(uint v, uint b, uint c, uint mode, out bool valid) {
    uint host = shfl_lane(), lane = host & 31u;
    uint clampLane = c & 31u, seg = (c >> 8) & 31u;
    uint minT = lane & seg, maxT = (clampLane & ~seg) | minT, src;
    if (mode == 0u) { src = (b & ~seg) | minT; valid = src <= maxT; }
    else if (mode == 1u) { src = lane - b; valid = int(src) >= int(maxT); }  // UP: PTX shfl / yuzu compare with maxLane
    else if (mode == 2u) { src = lane + b; valid = src <= maxT; }
    else { src = lane ^ b; valid = src <= maxT; }
    uint i = (host & ~31u) | (src & 31u);
    uint r = shfl_read(v, i < shfl_size() ? i : host);  // every invocation reads (no divergence around it)
    return valid ? r : v;
}
)";
        }
        if (usesQuad) {
            // quad lane as on the hardware: x bit 0, y bit 1 (window coordinates as the shader sees them)
            h << R"(uint quad_lane() { return (uint(gl_FragCoord.x) & 1u) | ((uint(gl_FragCoord.y) & 1u) << 1u); }
#ifdef GL_KHR_shader_subgroup_quad
float quad_bfly(float v, uint m) {
    return m == 1u ? subgroupQuadSwapHorizontal(v) : m == 2u ? subgroupQuadSwapVertical(v) : subgroupQuadSwapDiagonal(v);
}
#else  // NVIDIA 617.14 returns 0 for these derivatives, hence the subgroup path first
float quad_bfly(float v, uint m) {
    uint l = quad_lane();
    if ((m & 1u) != 0u) v += (l & 1u) != 0u ? -dFdxFine(v) : dFdxFine(v);
    if ((m & 2u) != 0u) v += (l & 2u) != 0u ? -dFdyFine(v) : dFdyFine(v);
    return v;
}
#endif
float swz_add(float x, float y, uint mask) {
    uint i = (mask >> (quad_lane() * 2u)) & 3u;
    vec4 xl = vec4(1.0, -1.0, 1.0, 0.0), yl = vec4(1.0, 1.0, -1.0, 1.0);
    return x * xl[i] + y * yl[i];
}
)";
        }
        bool perVertex = stage == Stage::Geometry || stage == Stage::TessControl || stage == Stage::TessEval;
        const char* xyzw[] = {"x", "y", "z", "w"};
        if (usesAttrLoad) {
            h << "uint attr_load(uint a, int v) {\n    switch (a >> 2) {\n";
            for (int vec : ins)
                for (int c = 0; c < 4; c++)
                    h << Fmt("    case %du: return UA(in_attr%d%s.%s);\n", (0x80 + vec * 16 + c * 4) >> 2, vec,
                             perVertex ? "[v]" : "", xyzw[c]);
            if (perVertex)
                for (int c = 0; c < 4; c++) h << Fmt("    case %du: return U(gl_in[v].gl_Position.%s);\n", (0x70 + c * 4) >> 2, xyzw[c]);
            h << "    default: return 0u;\n    }\n}\n";
        }
        // rounded doubles to integers, saturating. NaN gives the top bit alone for an F64 source or a 64-bit result
        // (PTX cvt), 0 for the other conversions (f2i_s / f2i_u).
        if (usesD2i)
            h << R"(uint d2i(double f, double lo, double hi) {
    if (isnan(f)) return lo == 0.0lf ? (hi > 65535.0lf ? 0x80000000u : 0x8000u) : uint(int(lo));
    f = clamp(f, lo, hi);
    return f < 0.0lf ? uint(int(f)) : uint(f);
}
)";
        if (usesF2i64)
            h << R"(uvec2 f2i64(double f, bool s) {
    if (isnan(f)) return uvec2(0u, 0x80000000u);
    if (s && f >= 9223372036854775808.0lf) return uvec2(0xFFFFFFFFu, 0x7FFFFFFFu);
    if (s && f <= -9223372036854775808.0lf) return uvec2(0u, 0x80000000u);
    if (!s && f <= 0.0lf) return uvec2(0u);
    if (!s && f >= 18446744073709551616.0lf) return uvec2(0xFFFFFFFFu);
    double a = abs(f), h = floor(a / 4294967296.0lf);
    uvec2 r = uvec2(uint(a - h * 4294967296.0lf), uint(h));
    return f < 0.0lf ? uvec2(0u - r.x, ~r.y + (r.x == 0u ? 1u : 0u)) : r;
}
)";
        if (usesSamplePos)
            h << R"(uint txq_sample_pos(uint n, uint s) {  // locations packed as x | y << 4 in 1/16 pixels
    uint w = n == 2u ? 0x44CC44CCu : n == 4u ? 0xEAA26E26u : n == 8u ? ((s & 4u) == 0u ? 0x359DB759u : 0x1FFB71D3u) : 0x88888888u;
    uint b = (w >> ((s & 3u) * 8u)) & 0xFFu;
    return ((((b & 15u) << 8) - 0x800u) & 0xFFFFu) | (((b >> 4) << 8) - 0x800u) << 16;
}
)";
        if (usesIpaOff) h << "vec2 ipa_off(uint r) { return vec2(float(int(r << 16) >> 16), float(int(r) >> 16)) * (1.0 / 4096.0); }\n";
        if (usesAttrIpa) {  // indexed IPA at the centroid (m 1) or at offset o (m 2)
            h << "uint attr_ipa(uint a, uint m, vec2 o) {\n    switch (a >> 2) {\n";
            for (int vec : ins)
                for (int c = 0; c < 4; c++)
                    h << Fmt("    case %du: return U(m == 1u ? interpolateAtCentroid(in_attr%d).%s : interpolateAtOffset(in_attr%d, o).%s);\n",
                             (0x80 + vec * 16 + c * 4) >> 2, vec, xyzw[c], vec, xyzw[c]);
            h << "    default: return 0u;\n    }\n}\n";
        }
        if (usesAttrStore && stage != Stage::Fragment && stage != Stage::Compute) {
            std::string idx = stage == Stage::TessControl ? "[gl_InvocationID]" : "";
            std::string pos = stage == Stage::TessControl ? "gl_out[gl_InvocationID].gl_Position" : "gl_Position";
            h << "void attr_store(uint a, uint x) {\n    switch (a >> 2) {\n";
            for (int vec : outs)
                for (int c = 0; c < 4; c++)
                    h << Fmt("    case %du: out_attr%d%s.%s = F(x); break;\n", (0x80 + vec * 16 + c * 4) >> 2, vec, idx.c_str(),
                             xyzw[c]);
            for (int c = 0; c < 4; c++) h << Fmt("    case %du: %s.%s = F(x); break;\n", (0x70 + c * 4) >> 2, pos.c_str(), xyzw[c]);
            h << "    default: break;\n    }\n}\n";
        }
    }

    // ---- structured control flow --------------------------------------------------------------
    // Without indirect jumps and calls the CRS stack (SSY / PBK / PCNT) is the same on every path to an
    // instruction, so SYNC / BRK / CONT name fixed targets: every flow instruction becomes a (conditional) goto.
    // Forward gotos then turn into if / if-else, back edges into for (;;) loops with break / continue. Any shape
    // this does not cover (crossing regions, jumps into a loop body, a break out of two loops) keeps the
    // switch (pc) loop, which handles everything.
    struct FlowEdge {
        enum Kind { Plain, Goto, Return, Exit, Nop, Switch } kind = Plain;
        size_t target = 0;  // index into `order` (Goto)
        std::string cond;   // empty: always
        std::vector<std::pair<uint32_t, size_t>> cases = {};  // Switch (BRX): target pc -> index, by index
    };
    std::vector<uint32_t> order;
    std::vector<FlowEdge> edges;
    std::vector<std::vector<size_t>> incoming;  // goto sources per target index

    // BRX jump table, found by the pattern the compiler makes (Ryujinx FindBrxTargetRange and yuzu
    // TrackIndirectBranchTable look for the same one; own code): BRX Ra <- LDC Ra = c[bank][Rb + off] <- SHL Rb = Rc << n <-
    // IMNMX Rc = min(Rc, imm) gives imm + 1 entries; each is a target relative to pc + 8 + the BRX offset. The table
    // is read from Options::constants, the bank of the program's own constants.
    std::map<uint32_t, std::vector<uint32_t>> brxTargets;
    bool TrackBrx(const Instr& brx, std::vector<uint32_t>& targets) {
        auto def = [&](uint32_t from, int reg, Op op, Form form) -> const Instr* {
            if (reg == RZ) return nullptr;
            auto it = instrs.lower_bound(from);
            while (it != instrs.begin()) {
                --it;
                const Instr& w = it->second;
                if (WritesNoRegister(w.op) || w.Dst() != reg) continue;
                return w.op == op && (form == Form::None || w.form == form) ? &w : nullptr;
            }
            return nullptr;
        };
        const Instr* ldc = def(brx.pc, brx.RegA(), Op::LDC, Form::None);
        if (!ldc) return Fail("BRX: no LDC jump table load found", brx.pc);
        if (ldc->Bits(48, 3) != 4 || ldc->Bits(44, 2) != 0) return Fail("BRX: the table load is no 32-bit LDC", brx.pc);
        const Instr* shl = def(ldc->pc, ldc->RegA(), Op::SHL, Form::I);
        if (!shl) return Fail("BRX: no SHL of the table index found", brx.pc);
        const Instr* mnmx = def(shl->pc, shl->RegA(), Op::IMNMX, Form::I);
        if (!mnmx || mnmx->Bit(56)) return Fail("BRX: no IMNMX bound of the table index found", brx.pc);
        uint32_t entries = (uint32_t)mnmx->Bits(20, 19) + 1;
        int bank = (int)ldc->Bits(36, 5);
        uint32_t off = (uint32_t)(int32_t)ldc->SBits(20, 16);
        if (bank != opt.constantsBank || entries > 256 || off + (uint64_t)entries * 4 > opt.constants.size())
            return Fail(Fmt("BRX: table c[%d][0x%X] (%u entries) is not in the known constants", bank, off, entries), brx.pc);
        for (uint32_t k = 0; k < entries; k++) {
            uint32_t v;
            std::memcpy(&v, opt.constants.data() + off + 4 * k, 4);
            targets.push_back(Instr::SkipControl(brx.pc + 8 + (uint32_t)brx.BranchOffset() + v));
        }
        std::sort(targets.begin(), targets.end());
        targets.erase(std::unique(targets.begin(), targets.end()), targets.end());
        return true;
    }

    std::string FlowGuard(const Instr& in) {
        std::string g;
        if (!Unpredicated(in.op) && (in.Pred() != PT || in.PredNeg())) g = P(in.Pred(), in.PredNeg());
        bool push = in.op == Op::SSY || in.op == Op::PBK || in.op == Op::PCNT || in.op == Op::PRET ||
                    in.op == Op::CAL || in.op == Op::JCAL;  // no CC test, like Flow()
        std::string extra = push ? "" : FlowCond(in);
        if (!extra.empty()) g = g.empty() ? extra : "(" + g + " && " + extra + ")";
        return g;
    }

    std::string flowFail;  // why the switch (pc) loop is kept (the first reason found)
    bool Fail(const std::string& why, uint32_t pc) {
        if (flowFail.empty()) flowFail = Fmt("0x%04X: ", pc) + why;
        return false;
    }

    // CAL / JCAL are inlined: every call gets its own copy of the subroutine (the code reachable from the target up
    // to its RETs), laid out right after the call. `copyOf` names the copy of each entry of `order`, `copies` maps a
    // pc to its index within one copy; the CRS stack then models calls like the hardware (CAL pushes the return
    // point, RET pops to it), so RET is a goto to the end of its copy.
    std::vector<size_t> copyOf;
    std::vector<std::map<uint32_t, size_t>> copies;
    std::map<size_t, size_t> calleeEntry;  // CAL entry -> index of the callee's entry in its copy
    std::map<size_t, size_t> calleeEnd;    // CAL entry -> index after its copy (the return point)

    bool Layout(uint32_t entry, std::vector<uint32_t>& callStack) {
        auto norm = [&](uint32_t t) { return IsControlSlot(t) ? t + 8 : t; };
        std::set<uint32_t> body;
        std::deque<uint32_t> work{norm(entry)};
        while (!work.empty()) {
            uint32_t pc = work.front();
            work.pop_front();
            if (body.count(pc)) continue;
            auto it = instrs.find(pc);
            if (it == instrs.end()) return Fail("branch target outside the decoded code", pc);
            body.insert(pc);
            const Instr& in = it->second;
            bool always = !IsFlow(in.op) || FlowGuard(in).empty();
            uint32_t next = norm(pc + 8);
            switch (in.op) {
            case Op::JMX: case Op::PRET: return Fail(std::string(OpName(in.op)) + " (indirect jump)", pc);
            case Op::BRX: {
                if (!always) return Fail("conditional BRX", pc);
                if (!brxTargets.count(pc)) {
                    std::vector<uint32_t> t;
                    if (!TrackBrx(in, t)) return false;
                    brxTargets[pc] = t;
                }
                for (uint32_t t : brxTargets[pc]) work.push_back(t);
                break;
            }
            case Op::BRA:
            case Op::JMP:
                if (in.op == Op::BRA && in.Bit(5)) return Fail("BRA target from a constant buffer", pc);
                work.push_back(norm(in.op == Op::BRA ? in.BranchTarget() : Instr::SkipControl(in.Imm32())));
                if (!always) work.push_back(next);
                break;
            case Op::SSY: case Op::PBK: case Op::PCNT:
                work.push_back(norm(in.BranchTarget()));
                work.push_back(next);
                break;
            case Op::SYNC: case Op::BRK: case Op::CONT: case Op::RET: case Op::EXIT: case Op::KIL:
                if (!always) work.push_back(next);
                break;
            default:  // CAL / JCAL continue at the return point; the callee is a copy of its own
                work.push_back(next);
                break;
            }
        }
        size_t id = copies.size();
        copies.emplace_back();
        for (uint32_t pc : body) {
            size_t idx = order.size();
            order.push_back(pc);
            copyOf.push_back(id);
            copies[id][pc] = idx;
            const Instr& in = instrs[pc];
            if (in.op != Op::CAL && in.op != Op::JCAL) continue;
            uint32_t t = norm(in.op == Op::CAL ? in.BranchTarget() : Instr::SkipControl(in.Imm32()));
            if (std::find(callStack.begin(), callStack.end(), t) != callStack.end()) return Fail("recursive call", pc);
            if (callStack.size() >= 8 || order.size() > 8 * instrs.size() + 256) return Fail("calls nested too deep or too large to inline", pc);
            callStack.push_back(t);
            size_t callee = copies.size();
            if (!Layout(t, callStack)) return false;
            callStack.pop_back();
            calleeEntry[idx] = copies[callee].at(t);
            calleeEnd[idx] = order.size();
        }
        return true;
    }

    bool AnalyzeFlow() {
        std::vector<uint32_t> callStack;
        if (!Layout(0, callStack)) return false;
        auto norm = [&](uint32_t t) { return IsControlSlot(t) ? t + 8 : t; };
        edges.assign(order.size(), {});
        using Stack = std::vector<std::pair<int, size_t>>;  // (type, target index)
        std::vector<std::optional<Stack>> at(order.size());
        std::deque<size_t> work;
        auto reach = [&](size_t i, const Stack& s) {
            if (at[i]) return *at[i] == s || Fail("CRS stack differs where paths meet", order[i]);
            at[i] = s;
            work.push_back(i);
            return true;
        };
        if (order.empty() || !reach(0, {})) return false;
        size_t cur = 0;  // the entry being analyzed (target / next look in its copy)
        auto target = [&](uint32_t t, size_t& out) {
            const auto& m = copies[copyOf[cur]];
            auto it = m.find(norm(t));
            if (it == m.end()) return Fail("branch target outside the decoded code", t);
            out = it->second;
            return true;
        };
        while (!work.empty()) {
            size_t i = work.front();
            work.pop_front();
            cur = i;
            const Instr& in = instrs[order[i]];
            Stack s = *at[i];
            FlowEdge& e = edges[i];
            std::string g = IsFlow(in.op) ? FlowGuard(in) : "";
            bool always = g.empty();
            // falling through must reach the next entry (the emitted code continues there): pc + 8 in the same copy
            auto next = [&](const Stack& st) {
                const auto& m = copies[copyOf[i]];
                auto it = m.find(norm(in.pc + 8));
                if (it == m.end()) {
                    if (copyOf[i] == 0 && i + 1 == order.size()) return true;  // the end of the program
                    return Fail("falls past the decoded code", in.pc);
                }
                if (it->second != i + 1) return Fail("falls through to an entry that is not the next", in.pc);
                return reach(i + 1, st);
            };
            switch (in.op) {
            case Op::BRA:
            case Op::JMP: {
                size_t t;
                if (!target(in.op == Op::BRA ? in.BranchTarget() : Instr::SkipControl(in.Imm32()), t)) return false;
                e = {FlowEdge::Goto, t, g};
                if (!reach(t, s) || (!always && !next(s))) return false;
                break;
            }
            case Op::BRX: {
                e.kind = FlowEdge::Switch;
                for (uint32_t pc : brxTargets.at(in.pc)) {
                    size_t t = 0;
                    if (!target(pc, t) || !reach(t, s)) return false;
                    e.cases.push_back({pc, t});
                }
                std::sort(e.cases.begin(), e.cases.end(), [](auto& a, auto& b) { return a.second < b.second; });
                break;
            }
            case Op::SSY:
            case Op::PBK:
            case Op::PCNT: {
                size_t t;
                if (!target(in.BranchTarget(), t) || s.size() >= 16) return Fail("SSY/PBK/PCNT target unknown or stack deeper than 16", order[i]);
                e.kind = FlowEdge::Nop;
                s.push_back({in.op == Op::SSY ? kSsy : in.op == Op::PBK ? kPbk : kPcnt, t});
                if (!next(s)) return false;
                break;
            }
            case Op::CAL:
            case Op::JCAL: {  // a goto into the inlined copy; RET comes back to the return point
                size_t ret;
                if (!always) return Fail("conditional call", in.pc);
                if (!target(in.pc + 8, ret) || s.size() >= 16) return Fail("call return point unknown or stack deeper than 16", in.pc);
                e = {FlowEdge::Goto, calleeEntry.at(i), ""};
                s.push_back({kCal, ret});
                if (!reach(e.target, s)) return false;
                break;
            }
            case Op::SYNC:
            case Op::BRK:
            case Op::CONT:
            case Op::RET: {
                int type = in.op == Op::SYNC ? kSsy : in.op == Op::BRK ? kPbk : in.op == Op::CONT ? kPcnt : kCal;
                Stack taken = s;
                while (!taken.empty() && taken.back().first != type) taken.pop_back();
                if (taken.empty()) {
                    e = {FlowEdge::Return, 0, g};
                } else {
                    size_t t = taken.back().second;
                    if (in.op != Op::CONT) taken.pop_back();
                    e = {FlowEdge::Goto, t, g};
                    if (!reach(t, taken)) return false;
                }
                if (!always && !next(s)) return false;
                break;
            }
            case Op::EXIT:
            case Op::KIL:
                e.kind = FlowEdge::Exit;
                if (!always && !next(s)) return false;
                break;
            default:
                if (!next(s)) return false;
                break;
            }
        }
        incoming.assign(order.size() + 1, {});
        for (size_t i = 0; i < order.size(); i++) {
            if (!at[i]) edges[i].kind = FlowEdge::Nop;  // never reached: no code (and no edges to check)
            else if (edges[i].kind == FlowEdge::Goto) incoming[edges[i].target].push_back(i);
            else if (edges[i].kind == FlowEdge::Switch)
                for (auto& c : edges[i].cases) incoming[c.second].push_back(i);
        }
        return true;
    }

    // whether every goto into [lo, hi) comes from inside [lo, hi) (ignoring `except`)
    bool Closed(size_t lo, size_t hi, size_t except = SIZE_MAX) {
        for (size_t k = lo; k < hi; k++)
            for (size_t s : incoming[k])
                if ((s < lo || s >= hi) && s != except) return false;
        return true;
    }

    struct LoopCtx {
        size_t head = SIZE_MAX, exit = SIZE_MAX;
        const LoopCtx* outer = nullptr;  // the enclosing loop
        bool call = false;  // an inlined subroutine in do { } while (false): RET breaks, nothing continues
        bool sw = false;    // a BRX switch: break leaves it, continue goes to the enclosing loop
        const std::map<size_t, uint32_t>* labels = nullptr;  // a BRX switch in a dispatch loop: entry index -> pc
    };
    // BRX with a known table at i (cases sorted by index): the cases follow it; a case may fall into the next one.
    // Emitted as a GLSL switch on the computed target pc (`uint bx<n> = base + Ra; switch (bx<n>) { case T1: { } ... }`),
    // the last case also as default. The merge point M is the common target of the gotos ending the cases (else the
    // end of the region); a goto to M is `break`, one to an enclosing loop's exit a multi-level break (lb flag),
    // continue goes to the enclosing loop.
    bool SwitchRegion(size_t& i, size_t hi, const LoopCtx& loop, bool emit) {
        const FlowEdge& e = edges[i];
        const Instr& in = instrs[order[i]];
        const auto& cs = e.cases;
        if (cs.empty() || cs[0].second != i + 1) return Fail("BRX: the first case does not follow the branch", in.pc);
        auto loopExit = [&](size_t t) {
            for (const LoopCtx* x = &loop; x; x = x->outer)
                if (x->exit != SIZE_MAX && SameTarget(t, x->exit)) return true;
            return false;
        };
        // merge: the gotos ending the cases, grouped by where their chains lead; per group the first target (the
        // SYNC they jump to), and of those the last (the others are shared tails inside a case)
        std::map<size_t, size_t> groups;  // resolved -> first target
        for (size_t k = 0; k + 1 < cs.size(); k++) {
            const FlowEdge& j = edges[cs[k + 1].second - 1];
            if (j.kind != FlowEdge::Goto || !j.cond.empty() || j.target < cs.back().second || loopExit(j.target)) continue;
            size_t r = Resolve(j.target);
            groups[r] = groups.count(r) ? std::min(groups[r], j.target) : j.target;
        }
        size_t merge = SIZE_MAX;
        for (auto& g : groups) merge = merge == SIZE_MAX ? g.second : std::max(merge, g.second);
        if (merge == SIZE_MAX) merge = hi;
        if (merge > hi || merge < cs.back().second)
            return Fail(Fmt("BRX: the merge point is outside the region (merge #%zu, last case #%zu, region end #%zu)", merge,
                            cs.back().second, hi), in.pc);
        auto reason = [&](size_t src, size_t q, const char* what) {
            std::string why = Fmt("BRX: %s (0x%04X -> 0x%04X; cases", what, instrs[order[src]].pc, instrs[order[q]].pc);
            for (auto& c : cs) why += Fmt(" 0x%04X", c.first);
            why += merge < order.size() ? Fmt(", merge 0x%04X)", instrs[order[merge]].pc) : std::string(", merge: region end)");
            return Fail(why, instrs[order[q]].pc);
        };
        // entries: the table targets, plus every point another case jumps to (a shared tail); a jump between
        // cases then sets bx to the entry and goes round the dispatch loop
        std::map<size_t, uint32_t> entries;
        for (auto& c : cs) entries[c.second] = c.first;
        auto caseOf = [&](size_t q) {
            size_t k = 0;
            while (k + 1 < cs.size() && cs[k + 1].second <= q) k++;
            return k;
        };
        for (size_t q = i + 1; q < merge; q++)
            for (size_t src : incoming[q]) {
                if (src == i) continue;
                if (src <= i || src >= merge) return reason(src, q, "a jump into a case from outside the switch");
                if (caseOf(src) != caseOf(q)) entries[q] = instrs[order[q]].pc;
            }
        bool dispatch = entries.size() > cs.size();
        std::vector<std::pair<size_t, uint32_t>> labels(entries.begin(), entries.end());
        for (size_t k = 0; k < labels.size(); k++) {
            size_t lo = labels[k].first, end = k + 1 < labels.size() ? labels[k + 1].first : merge;
            for (size_t q = lo; q < end; q++)
                for (size_t src : incoming[q])
                    if ((src < lo || src >= end) && src != i && !(q == lo && caseOf(src) != caseOf(q)))
                        return reason(src, q, "a jump into a case from outside it");
        }
        size_t key = order.size() + 1 + i;  // the switch's name for lb flags (loop heads are indices)
        LoopCtx sub{key, loopExit(merge) ? SIZE_MAX : merge, loop.head == SIZE_MAX && loop.exit == SIZE_MAX ? nullptr : &loop};
        sub.sw = true;
        if (dispatch) {
            sub.labels = &entries;
            for (size_t q = i + 1; q < merge; q++)
                for (size_t src : incoming[q])
                    if (src != i && entries.count(q) && caseOf(src) != caseOf(q)) dispatchEdges.insert(src);
        }
        if (emit) {
            if (breakFlags.count(key)) Line(Fmt("lb%zu = false;", key));
            std::string bx = Fmt("bx%zu", key);
            Line("{ uint " + bx + " = " + Hex((uint32_t)((int32_t)in.pc + 8 + in.BranchOffset())) + " + " + R(in.RegA()) +
                 "; if ((" + bx + " & 31u) == 0u) " + bx + " += 8u;");
            if (dispatch) Line("for (;;) {  // shared tails between the cases go round with " + bx + " = the entry");
            Line("switch (" + bx + ") {");
        }
        for (size_t k = 0; k < labels.size(); k++) {
            size_t lo = labels[k].first, end = k + 1 < labels.size() ? labels[k + 1].first : merge;
            if (emit) {
                Line("case " + Hex(labels[k].second) + ":" + (k + 1 == labels.size() ? " default:" : "") + " {");
                indent++;
            }
            if (!Region(lo, end, sub, emit)) return false;
            if (emit) {
                indent--;
                Line("}");
            }
        }
        if (emit) {
            Line("}");
            if (dispatch) {
                Line("break;");
                Line("}");
            }
            Line("}");
            ContextClosed(key, loop);
            for (size_t h : continuesOut[key])  // the loop of a continue through this switch, or one more switch
                Line(loop.head == h && !loop.sw ? Fmt("if (lc%zu) { lc%zu = false; continue; }", h, h) : Fmt("if (lc%zu) break;", h));
        }
        i = merge;
        return true;
    }
    std::set<size_t> dispatchEdges;  // gotos between BRX cases: bx<switch> = entry; continue
    std::map<size_t, std::set<size_t>> continuesOut;  // switch -> loop heads a continue through it goes to
    std::set<size_t> contFlags;
    // a tail jump from inside a loop (or nested switch / subroutine) of a case: bx<D> = entry, lt<D> = true, break
    // out of every context on the way; the one directly in the dispatch switch D continues its loop
    std::map<size_t, std::set<size_t>> tailsOut;  // context head -> dispatch switches
    std::set<size_t> tailFlags;
    void ContextClosed(size_t head, const LoopCtx& parent) {
        for (size_t target : breaksOut[head]) Line(Fmt("if (lb%zu) break;", target));
        for (size_t d : tailsOut[head])
            Line(parent.labels && parent.head == d ? Fmt("if (lt%zu) { lt%zu = false; continue; }", d, d) : Fmt("if (lt%zu) break;", d));
    }

    // A goto from an inner loop to the exit of an enclosing one: it sets lb<head of the target> and breaks, and
    // every loop it leaves on the way is followed by `if (lb<head>) break;`. breaksOut: loop head -> targets.
    std::map<size_t, std::set<size_t>> breaksOut;
    // where execution from index k really goes: through unconditional gotos (a loop exit that is a BRK to the
    // PBK target leaves to the same place as a jump straight there)
    size_t Resolve(size_t k) const {
        for (int n = 0; n < 16 && k < edges.size(); n++) {
            if (edges[k].kind == FlowEdge::Goto && edges[k].cond.empty() && edges[k].target != k) k = edges[k].target;
            else if (edges[k].kind == FlowEdge::Nop && k + 1 < edges.size()) k++;
            else break;
        }
        return k;
    }
    bool SameTarget(size_t a, size_t b) const { return a == b || (b != SIZE_MAX && b <= edges.size() && Resolve(a) == Resolve(b)); }
    std::set<size_t> breakFlags;
    static std::string Not(const std::string& c) {
        bool simple = std::all_of(c.begin() + (c[0] == '!'), c.end(), [](char ch) { return std::isalnum((unsigned char)ch) || ch == '_'; });
        if (simple) return c[0] == '!' ? c.substr(1) : "!" + c;
        return "!(" + c + ")";
    }

    // emits order[lo, hi); `emit` false only checks. `headerDone`: the loop at lo is the one being emitted.
    bool Region(size_t lo, size_t hi, LoopCtx loop, bool emit, size_t headerDone = SIZE_MAX) {
        size_t i = lo;
        while (i < hi) {
            if (i != headerDone) {
                size_t last = SIZE_MAX;
                for (size_t s : incoming[i])
                    if (s >= i && !dispatchEdges.count(s)) {
                        if (s >= hi) return Fail("back edge from outside its region (loops overlap)", order[s]);
                        last = last == SIZE_MAX ? s : std::max(last, s);
                    }
                if (last != SIZE_MAX) {  // loop [i, last], left at last + 1
                    if (!Closed(i + 1, last + 1)) return Fail("jump into a loop body", order[i]);
                    if (emit) {
                        if (breakFlags.count(i)) Line(Fmt("lb%zu = false;", i));
                        Line("for (;;) {");
                        indent++;
                    }
                    if (!Region(i, last + 1, {i, last + 1, loop.head == SIZE_MAX ? nullptr : &loop}, emit, i)) return false;
                    if (emit) {
                        indent--;
                        Line("}");
                        ContextClosed(i, loop);
                    }
                    i = last + 1;
                    continue;
                }
            }
            // a subroutine with a RET before its end: do { } while (false), so every RET is a (multi-level) break
            if (auto c = calleeEnd.find(i); c != calleeEnd.end() && calleeEntry[i] == i + 1 && c->second <= hi) {
                size_t end = c->second;
                bool early = false;
                for (size_t k = i + 1; k + 1 < end; k++)
                    early |= instrs[order[k]].op == Op::RET && edges[k].kind == FlowEdge::Goto && edges[k].target == end;
                if (early) {
                    const Instr& in = instrs[order[i]];
                    if (emit) {
                        Line(Fmt("// %04X: %s %016" PRIX64, in.pc, OpName(in.op), in.raw));
                        if (breakFlags.count(i)) Line(Fmt("lb%zu = false;", i));
                        Line("do {");
                        indent++;
                    }
                    LoopCtx sub{i, end, loop.head == SIZE_MAX ? nullptr : &loop, true};
                    if (!Region(i + 1, end, sub, emit)) return false;
                    if (emit) {
                        indent--;
                        Line("} while (false);");
                        ContextClosed(i, loop);
                    }
                    i = end;
                    continue;
                }
            }
            const FlowEdge& e = edges[i];
            const Instr& in = instrs[order[i]];
            if (e.kind == FlowEdge::Plain || e.kind == FlowEdge::Exit) {
                if (emit) Emit(in);
                i++;
                continue;
            }
            if (emit) Line(Fmt("// %04X: %s %016" PRIX64, in.pc, OpName(in.op), in.raw));
            if (e.kind == FlowEdge::Nop) {
                i++;
                continue;
            }
            if (e.kind == FlowEdge::Switch) {
                if (!SwitchRegion(i, hi, loop, emit)) return false;
                continue;
            }
            if (e.kind == FlowEdge::Return) {
                if (emit) Line(e.cond.empty() ? "return;" : "if (" + e.cond + ") return;");
                i++;
                continue;
            }
            size_t t = e.target;
            bool always = e.cond.empty();
            if (loop.call && t == loop.exit && i == loop.exit - 1) {  // the RET ending the subroutine: falls out
                i++;
                continue;
            }
            if (!loop.call && t == loop.head && i == loop.exit - 1) {  // the back edge closing the loop
                if (emit && !always) Line("if (" + Not(e.cond) + ") break;");
                i++;
                continue;
            }
            if (dispatchEdges.count(i)) {  // into a shared tail of the dispatch switch D
                const LoopCtx* d = &loop;
                while (d && !(d->labels && d->labels->count(t))) d = d->outer;
                if (!d) return Fail("BRX: a jump to a shared tail of no enclosing switch", order[i]);
                std::string go;
                if (d == &loop) {
                    go = Fmt("{ bx%zu = %s; continue; }", d->head, Hex(d->labels->at(t)).c_str());
                } else {
                    for (const LoopCtx* x = &loop; x != d; x = x->outer) tailsOut[x->head].insert(d->head);
                    tailFlags.insert(d->head);
                    go = Fmt("{ bx%zu = %s; lt%zu = true; break; }", d->head, Hex(d->labels->at(t)).c_str(), d->head);
                }
                if (emit) Line(always ? go : "if (" + e.cond + ") " + go);
                i++;
                continue;
            }
            const LoopCtx* cl = &loop;  // continue passes switches (not a dispatch loop)
            bool viaDispatch = false;
            while (cl && cl->sw) {
                viaDispatch |= cl->labels != nullptr;
                cl = cl->outer;
            }
            if (cl && !cl->call && t == cl->head && viaDispatch) {
                // the dispatch loop would take the continue: lc<head> = true and break out of each switch on the way;
                // the one directly in the loop continues it (continuesOut)
                for (const LoopCtx* x = &loop; x != cl; x = x->outer) continuesOut[x->head].insert(cl->head);
                contFlags.insert(cl->head);
                if (emit) {
                    std::string set = Fmt("{ lc%zu = true; break; }", cl->head);
                    Line(always ? set : "if (" + e.cond + ") " + set);
                }
                i++;
                continue;
            }
            if (cl && !cl->call && t == cl->head) {
                if (emit) Line(always ? "continue;" : "if (" + e.cond + ") continue;");
                i++;
                continue;
            }
            if (loop.exit != SIZE_MAX && SameTarget(t, loop.exit)) {
                if (emit) Line(always ? "break;" : "if (" + e.cond + ") break;");
                i++;
                continue;
            }
            const LoopCtx* outer = loop.outer;
            while (outer && !SameTarget(t, outer->exit)) outer = outer->outer;
            if (outer) {  // a break out of several loops
                for (const LoopCtx* x = &loop; x && x->head != outer->head; x = x->outer) breaksOut[x->head].insert(outer->head);
                breakFlags.insert(outer->head);
                if (emit) {
                    std::string set = Fmt("{ lb%zu = true; break; }", outer->head);
                    Line(always ? set : "if (" + e.cond + ") " + set);
                }
                i++;
                continue;
            }
            if (t <= i || t > hi) return Fail(t <= i ? "backward jump that is no loop of this region" : "jump out of its region (crossing branches or a break out of two loops)", order[i]);
            if (t == i + 1) {
                i++;
                continue;
            }
            // if (c) goto t; THEN; goto e2; t: ELSE; e2:  ->  if (!c) { THEN } else { ELSE }
            if (!always && t - 1 > i) {
                const FlowEdge& j = edges[t - 1];
                size_t e2 = j.target;
                if (j.kind == FlowEdge::Goto && j.cond.empty() && e2 > t && e2 <= hi && e2 != loop.exit &&
                    Closed(i + 1, t) && Closed(t, e2, i)) {
                    if (emit) {
                        Line("if (" + Not(e.cond) + ") {");
                        indent++;
                    }
                    if (!Region(i + 1, t - 1, loop, emit)) return false;
                    if (emit) {
                        Line(Fmt("// %04X: %s %016" PRIX64, instrs[order[t - 1]].pc, OpName(instrs[order[t - 1]].op),
                                 instrs[order[t - 1]].raw));
                        indent--;
                        Line("} else {");
                        indent++;
                    }
                    if (!Region(t, e2, loop, emit)) return false;
                    if (emit) {
                        indent--;
                        Line("}");
                    }
                    i = e2;
                    continue;
                }
            }
            if (!Closed(i + 1, t)) return Fail("jump into the code a forward branch skips", order[i]);
            if (!always) {  // an unconditional forward goto skips code nothing else reaches
                if (emit) {
                    Line("if (" + Not(e.cond) + ") {");
                    indent++;
                }
                if (!Region(i + 1, t, loop, emit)) return false;
                if (emit) {
                    indent--;
                    Line("}");
                }
            }
            i = t;
        }
        return true;
    }

    bool Structured() {
        if (!opt.structured) return false;
        if (!AnalyzeFlow() || !Region(0, order.size(), {}, false)) {
            if (flowFail.empty()) flowFail = "unknown";
            return false;
        }
        indent = 2;
        Region(0, order.size(), {}, true);
        return true;
    }

    void Run() {
        if (!Discover()) {
            out.warnings.push_back("no instructions");
            return;
        }
        // body
        bool structured = Structured();
        if (!structured) {
            indent = 3;
            for (auto& [pc, in] : instrs) {
                if (leaders.count(pc)) {
                    indent = 2;
                    Line("case " + Hex(pc) + ":");
                    indent = 3;
                }
                Emit(in);
            }
        }
        if (noCode) out.warnings.push_back(Fmt("%d instructions emitted no code", noCode));
        std::ostringstream main;
        main << "void main() {\n";
        if (usesSmemLock)  // shared variables start undefined
            main << "    if (gl_LocalInvocationIndex == 0u) smem_lock = 0u;\n    memoryBarrierShared();\n    barrier();\n";
        // Components a shader leaves out read 0, 0, 0, 1 on the GPU (the film quad writes no w). GLSL leaves them
        // undefined: NVIDIA gives the same, Mesa drops the whole primitive.
        if (stage == Stage::Vertex || stage == Stage::TessEval) main << "    gl_Position = vec4(0.0, 0.0, 0.0, 1.0);\n";
        // one declaration per 16 registers / all predicates instead of a line each
        auto declare = [&](const char* type, const char* prefix, const char* zero, const std::set<int>& ids) {
            int n = 0;
            for (int id : ids) {
                main << (n % 16 == 0 ? std::string("    ") + type + " " : std::string(", ")) << prefix << id << " = " << zero;
                if (++n % 16 == 0 || n == (int)ids.size()) main << ";\n";
            }
        };
        std::set<int> floatRegs;
        static const bool uintRegs = std::getenv("MP4_SHADER_UINT_REGS") != nullptr;  // all registers uint, to compare
        if (!uintRegs) {
            std::string text = FloatRegisters(body.str(), regs, floatRegs);
            body.str("");
            body << text;
        }
        std::set<int> uints;
        for (int r : regs)
            if (!floatRegs.count(r)) uints.insert(r);
        declare("uint", "r", "0u", uints);
        declare("float", "r", "0.0", floatRegs);
        declare("bool", "p", "false", preds);
        if (usesCc) {  // only the flags the body names
            std::string text = body.str();
            // a flag that is only written (also by itself, as Z in "zf = s == 0u && zf") is dead: drop its writes
            for (const char* f : {"zf", "sf", "cf", "of"}) {
                std::string pruned, set = std::string(f) + " = ";
                size_t at = 0;
                for (size_t p = text.find(set); p != std::string::npos; p = text.find(set, p + 1)) {
                    char c = p ? text[p - 1] : ' ';
                    if (c != ' ' && c != ';' && c != '{' && c != '\n') continue;  // part of a longer name
                    size_t end = text.find(';', p);
                    if (end == std::string::npos) break;
                    pruned += text.substr(at, p - at);
                    // the body of an if / else ("if (m) zf = ...;"): keep an empty one
                    size_t q = p;
                    while (q > 0 && text[q - 1] == ' ') q--;
                    if (q > 0 && text[q - 1] != ';' && text[q - 1] != '{' && text[q - 1] != '}' && text[q - 1] != '\n') pruned += "{}";
                    at = end + 1;
                    if (at < text.size() && text[at] == ' ') at++;
                }
                pruned += text.substr(at);
                bool read = false;
                for (size_t p = pruned.find(f); p != std::string::npos && !read; p = pruned.find(f, p + 1)) {
                    bool b0 = p == 0 || !(std::isalnum((unsigned char)pruned[p - 1]) || pruned[p - 1] == '_');
                    bool b1 = p + 2 >= pruned.size() || !(std::isalnum((unsigned char)pruned[p + 2]) || pruned[p + 2] == '_');
                    read = b0 && b1;
                }
                if (!read) text = pruned;
            }
            std::string tidy;  // without the lines that became empty
            for (size_t p = 0; p < text.size();) {
                size_t e = text.find('\n', p);
                e = e == std::string::npos ? text.size() : e + 1;
                if (text.find_first_not_of(" \n", p) < e) tidy.append(text, p, e - p);
                p = e;
            }
            body.str("");
            body << tidy;
            auto named = [&](const char* f) {
                for (size_t at = text.find(f); at != std::string::npos; at = text.find(f, at + 1)) {
                    bool before = at == 0 || !(std::isalnum((unsigned char)text[at - 1]) || text[at - 1] == '_');
                    bool after = at + 2 >= text.size() || !(std::isalnum((unsigned char)text[at + 2]) || text[at + 2] == '_');
                    if (before && after) return true;
                }
                return false;
            };
            std::string decl;
            for (const char* f : {"zf", "sf", "cf", "of"})
                if (named(f)) decl += std::string(decl.empty() ? "" : ", ") + f + " = false";
            if (!decl.empty()) main << "    bool " << decl << ";\n";
        }
        if (usesCrs) main << "    uint crs[16]; int sp = 0;\n";
        if (structured) {
            for (size_t f : breakFlags) main << "    bool lb" << f << " = false;\n";
            for (size_t f : contFlags) main << "    bool lc" << f << " = false;\n";
            for (size_t f : tailFlags) main << "    bool lt" << f << " = false;\n";
        }
        if (usesLmem) {
            uint32_t words = hasSph ? std::max(64u, (sph.LocalMemorySize() + 3) / 4) : 1024u;
            main << "    uint lmem[" << std::min(words, 16384u) << "];\n";
        }
        if (structured) {
            main << body.str();
        } else {
            // why (MP4_SHADER_DUMP's .glsl files: grep "switch (pc) kept")
            if (!flowFail.empty()) main << "    // switch (pc) kept: " << flowFail << "\n";
            main << "    uint pc = 0x8u;  // the first slot holds scheduling control\n";
            main << "    for (;;) {\n";
            main << "        switch (pc) {\n";
            main << body.str();
            main << "            return;\n";
            main << "        default:\n";
            main << "            return;\n";
            main << "        }\n";
            main << "    }\n";
        }
        main << "}\n";
        std::string body = FloatCbufReads(main.str());
        std::string head = Header(body);
        if (Passthrough()) {
            // Passthrough (cube map filter of the reflection probes): the hardware hands the triangle on, the code only
            // sets per-primitive outputs such as the layer. GLSL has to emit it.
            head += "int pass_layer = 0, pass_viewport = 0;\n";
            body.replace(body.find("void main() {"), 13, "void pass_main() {");
            std::ostringstream p;
            p << "void main() {\n    pass_main();\n";
            for (int v : outVec) p << "    vec4 own" << v << " = out_attr" << v << ";\n";
            p << "    for (int i = 0; i < 3; i++) {\n        gl_Position = gl_in[i].gl_Position;\n";
            for (int v : passVec)
                p << "        out_attr" << v << " = " << (outVec.count(v) ? Fmt("own%d", v) : Fmt("in_attr%d[i]", v)) << ";\n";
            if (passLayer) p << "        gl_Layer = pass_layer;\n";
            if (passViewport) p << "        gl_ViewportIndex = pass_viewport;\n";
            p << "        gl_PrimitiveID = gl_PrimitiveIDIn;\n        EmitVertex();\n    }\n    EndPrimitive();\n}\n";
            body += p.str();
        }
        out.glsl = head + body;
        out.ok = true;
    }
};

// Finds the SPH: at the start, or after a 0x30-byte prefix.
bool FindHeader(const uint8_t* p, size_t size, Sph* sph, size_t* codeOffset) {
    for (size_t off : {size_t(0), size_t(0x30)}) {
        if (off + sizeof(Sph) + 8 > size) continue;
        Sph s;
        std::memcpy(&s, p + off, sizeof(Sph));
        if (s.Valid()) {
            *sph = s;
            *codeOffset = off + sizeof(Sph);
            return true;
        }
    }
    return false;
}

// Whether instructions start at `off`: the first bundle's scheduling word leaves bit 63 clear (3 x 21 bits) and its
// instructions decode, up to an EXIT.
bool LooksLikeCode(const uint8_t* p, size_t size, size_t off) {
    std::vector<BitRead>* reads = gBitReads;
    gBitReads = nullptr;  // probing is not translating
    bool ok = false;
    for (uint32_t pc = 0; pc < 0x20 && off + pc + 8 <= size; pc += 8) {
        uint64_t w;
        std::memcpy(&w, p + off + pc, 8);
        if (pc == 0) {
            if (w >> 63) break;
            continue;
        }
        Instr in = Decode(w, pc);
        ok = in.op != Op::Invalid;
        if (!ok || in.op == Op::EXIT) break;
    }
    gBitReads = reads;
    return ok;
}

// Where the instructions start; `sph` is filled when there is a header. Programs without one (compute) are code from
// the start, unless that does not decode and the code follows a prefix: 0x30 bytes, or 0x80 where graphics programs
// have prefix + SPH.
size_t FindCode(const uint8_t* p, size_t size, Sph* sph, bool* hasSph) {
    size_t off = 0;
    *hasSph = FindHeader(p, size, sph, &off);
    if (*hasSph) return off;
    for (size_t o : {size_t(0), size_t(0x30), size_t(0x80)})
        if (LooksLikeCode(p, size, o)) return o;
    return 0;
}

}  // namespace

size_t CodeOffset(const void* program, size_t size) {
    Sph sph;
    bool hasSph;
    return FindCode(static_cast<const uint8_t*>(program), size, &sph, &hasSph);
}

// with the switches that change the GLSL without being Options, so the translation cache keeps them apart
std::string TranslatorBuildId() {
    std::string id = MP4PORT_TRANSLATOR_ID;
    if (std::getenv("MP4_SHADER_UINT_REGS")) id += " uint-regs";
    if (std::getenv("MP4_SHADER_CB_UINT")) id += " cb-uint";
    if (std::getenv("MP4_SHADER_FULL_LIBRARY")) id += " full-library";
    return id;
}

static Translation TranslateWith(const void* program, size_t size, const Options& options, int arrayElements) {
    Translator t;
    t.opt = options;
    t.arrayElements = arrayElements;
    const uint8_t* p = static_cast<const uint8_t*>(program);
    size_t codeOffset = FindCode(p, size, &t.sph, &t.hasSph);
    if (t.hasSph) {
        switch (t.sph.ShaderType()) {
        case 1: t.stage = Stage::Vertex; break;
        case 2: t.stage = Stage::TessControl; break;
        case 3: t.stage = Stage::TessEval; break;
        case 4: t.stage = Stage::Geometry; break;
        default: t.stage = Stage::Fragment; break;
        }
    } else {
        t.stage = options.computeFallback;
    }
    t.out.stage = t.stage;
    if (t.opt.namePrefix == "*") {
        static const char* kPrefix[] = {"vs_", "tcs_", "tes_", "gs_", "fs_", "cs_"};
        t.opt.namePrefix = kPrefix[(int)t.stage];
    }
    t.code = p + codeOffset;
    t.codeSize = size > codeOffset ? size - codeOffset : 0;
    t.Run();
    return t.out;
}

Translation Translate(const void* program, size_t size, const Options& options) {
    Translation out = TranslateWith(program, size, options, kArrayElements);
    // too many samplers for a stage: fewer elements of arrays of handles (TexCall)
    for (int n = kArrayElements / 2; out.textures.size() > kMaxTextures && !out.textures.empty() && out.textures.back().arrayElement; n /= 2)
        out = TranslateWith(program, size, options, n);
    return out;
}

std::string Disassemble(const void* code, size_t size) {
    std::ostringstream s;
    const uint8_t* p = static_cast<const uint8_t*>(code);
    for (uint32_t pc = 0; pc + 8 <= size; pc += 8) {
        uint64_t w;
        std::memcpy(&w, p + pc, 8);
        if (IsControlSlot(pc)) {
            s << Fmt("0x%04X: ---- %016" PRIX64 "\n", pc, w);
            continue;
        }
        Instr in = Decode(w, pc);
        bool unpredicated = in.op == Op::SSY || in.op == Op::PBK || in.op == Op::PCNT || in.op == Op::CAL || in.op == Op::JCAL ||
                            in.op == Op::PRET;
        std::string pred = (unpredicated || (in.Pred() == PT && !in.PredNeg())) ? "" : Fmt("@%sP%d ", in.PredNeg() ? "!" : "", in.Pred());
        s << Fmt("0x%04X: %016" PRIX64 "  %s%s", pc, w, pred.c_str(), OpName(in.op));
        if (in.op != Op::Invalid) {
            s << Fmt(" d=R%d a=R%d", in.Dst(), in.RegA());
            switch (in.form) {
            case Form::R: s << Fmt(" b=R%d", in.RegB()); break;
            case Form::C: s << Fmt(" b=c[0x%X][0x%X]", in.CbufBank(), in.CbufOffset()); break;
            case Form::I: s << Fmt(" b=#0x%X", in.Imm20()); break;
            case Form::I32: s << Fmt(" b=#0x%X", in.Imm32()); break;
            case Form::RC: s << Fmt(" b=R%d c=c[0x%X][0x%X]", in.RegC(), in.CbufBank(), in.CbufOffset()); break;
            default: break;
            }
            switch (in.op) {
            case Op::BRA: case Op::SSY: case Op::PBK: case Op::PCNT: case Op::CAL:
                s << Fmt(" -> 0x%X", in.BranchTarget());
                break;
            default:
                break;
            }
            if (!in.verified) s << "  (unverified encoding)";
        }
        s << "\n";
    }
    return s.str();
}

}  // namespace port::shader
