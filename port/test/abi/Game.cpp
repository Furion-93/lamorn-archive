// The game's side of `tools/x86check.py --abi-test`: compiled like src/ (AArch64 front end, x86 code),
// called by Host.cpp (Win64). Every check has a bit in the result; 0 means all passed.
#include <stdarg.h>
typedef unsigned long u64;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;
typedef decltype(sizeof(0)) size_t;
struct Pair2 { u64 a, b; };
struct V2 { float x, y; };
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct D3 { double x, y, z; };
struct Big { u64 v[5]; };
struct Obj { virtual Pair2 Get(int k); virtual bool Flag(); u64 q; };
#define N __attribute__((noinline))

N Pair2 Make(u64 a) { return {a, a * 2}; }
N V3 Scale(V3 a, float s) { return {a.x * s, a.y * s, a.z * s}; }
N V4 Reverse(V4 a) { return {a.w, a.z, a.y, a.x}; }
N D3 Doubles(double a) { return {a, a + 1, a + 2}; }
N Big SetLast(u64 a, Big b) { b.v[4] = a; return b; }
Pair2 Obj::Get(int k) { return {q, (u64)k}; }
N bool Obj::Flag() { return q > 100; }
N u64 Nine(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f, u64 g, u64 h, u64 i) { return a + 2 * b + 3 * c + 4 * d + 5 * e + 6 * f + 7 * g + 8 * h + 9 * i; }
N double Sum(int n, ...) {
    va_list v, w;
    va_start(v, n);
    va_copy(w, v);
    double r = 0;
    for (int i = 0; i < n; i++) { r += va_arg(v, int); r += va_arg(v, double); r += (double)va_arg(v, u64); }
    r += va_arg(w, int);
    va_end(v);
    return r;
}
N void Obj_SetQ(Obj* o, u64 q) { o->q = q; }               // leaves `o` in x0
N void Obj_Forward(u64, Obj* o) { Obj_SetQ(o, 5); }         // leaves the callee's x0
N void Maybe(Obj* o, bool call) { if (call) Make(77); }
// written like tools/lift.py does: the registers are variables, x0 set last is the original's result
N void Lifted(u64 x0, u64 x1) {
    u64 x19;
    x19 = x1;
    x0 = Make(x0).a;
    if (x19) goto L_10;
    return;
    L_10:;
    x0 = (u32)(0x5ULL);
    return;
}
// the same with one variable per value of a register: x200 = the second value of x0, x208 = that of x8
N void LiftedValues(u64 x0, u64 x1) {
    u64 x8, x200, x208;
    x8 = x0 + 7;
    if (!(x1)) goto L_20;
    x200 = x8;
    L_10:;
    x208 = x1 + 100;
    *(volatile u64*)&x208 = x208;
    return;
    L_20:;
    x200 = Make(x0).a + 1;
    goto L_10;
}
// x0 after a call that src/ declares with float results only (JUNK_X(0), written by the generators)
#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
struct Left4 { f32 a, b, c, d; };
struct Left2 { f32 a, b; };
N u64 LeavesX0(u64 x) { return x + 1; }
Left4 LeavesAs4(u64) __asm__("_Z8LeavesX0m");
Left2 LeavesAs2(u64) __asm__("_Z8LeavesX0m");
f32 LeavesAs1(u64) __asm__("_Z8LeavesX0m");
N f32 FloatAndX0(u64 x) { LeavesX0(x); return 2.5f; }
N u64 ReadsLeft(u64 x, int kind) {
    f32 s = 0;
    if (kind == 0) s = LeavesAs4(x).c;
    else if (kind == 1) s = LeavesAs2(x).b;
    else if (kind == 2) s = LeavesAs1(x);
    else if (kind == 3) s = FloatAndX0(x);
    u64 left = JUNK_X(0);
    if (kind == 3 && s != 2.5f) return 0;
    return left;
}
// s0..s3 after a call that src/ declares without a float result (JUNK_S(n), written by the generators)
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
void Fn_Scale(V3 a, float s) __asm__("_Z5Scale2V3f");
u64 Fn_FloatAndX0(u64 x) __asm__("_Z10FloatAndX0m");
void Fn_Reverse(V4 a) __asm__("_Z7Reverse2V4");
N bool ReadsLeftFloats(void* reverse, u8* o) {
    Fn_Scale({1, 2, 3}, 2);
    f32 a = JUNK_S(0);
    f32 b = JUNK_S(1);
    f32 c = JUNK_S(2);
    ((void (*)(V4))reverse)({a, b, c, 8});  // cold
    *(f32*)o = 0;
    f32 w = 0, x = 0;
    if (a == 2) {
        ((void (*)(V4))reverse)({a, b, c, 9});
        x = JUNK_S(0); w = JUNK_S(3);
    }
    u64 r1 = Fn_FloatAndX0(41);
    f32 f = JUNK_S(0);
    return a == 2 && b == 4 && c == 6 && x == 9 && w == 2 && r1 == 42 && f == 2.5f;
}
// the original's stack slots, named by their distance below sp: x24 leads from one into the next, as on the Switch
N void Escape(void* p) { __asm__ volatile("" : : "r"(p) : "memory"); }
N u64 NeighbourSlot(u64 x0) {
    u64 x24;
    alignas(4) u8 L_9C[28];
    alignas(8) u8 L_D0[52];
    x24 = (u64)(L_D0 + 0);
    Escape(L_D0);
    *(u32*)(L_9C + 8) = 3;
    *(u64*)((u8*)x24 + 52) = x0;
    Escape(L_9C);
    x0 = *(u64*)(L_9C) + *(u32*)(L_9C + 8);
    return x0;
}
N void Empty() {}
template <class T> [[gnu::always_inline]] inline T& At(void* p, long off) { return *(T*)((char*)p + off); }
N Obj* Alloc(Obj* o) { return o; }
N void InlineLast(u64, Obj* o) { Obj* r = Alloc(o); At<u64>(r, __builtin_offsetof(Obj, q)) = 6; }
N void OnlyFloat(float f) { __asm__ volatile("" : : "m"(f)); }
extern "C" N void AbiReturnsArg(Obj* o) { Obj_SetQ(o, 8); Make(3); }
N int Div(int a, int b) { return a / b; }
N int Rem(int a, int b) { return a % b; }
N u64 UDiv(u64 a, u64 b) { return a / b; }
typedef float F4 __attribute__((vector_size(16)));
N float Lanes(const F4* p) { F4 v = *p; return v[0] + v[1] + v[2] + v[3]; }
N int ToInt(float f) { return (int)f; }

// config/x86_results.txt (tools/x86check.py abi_test lists these two): declared with a struct result, but the
// callee takes its address as first argument; and a function that only hands the address on
N void AsFirstArgument(Big* out, u64 a) __asm__("AbiX0Result");
N void AsFirstArgument(Big* out, u64 a) { out->v[0] = a; out->v[4] = a + 1; }
Big DeclaredAsResult(u64 a) __asm__("AbiX0Result");
N Big Target(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f, u64 g, u64 h) __asm__("AbiX8Target");
N Big Target(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f, u64 g, u64 h) { return {{a, b, e, f, g + h + c + d}}; }
void TargetNoResult(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("AbiX8Target");
N void HandOn(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f, u64 g, u64 h) __asm__("AbiX8Forward");
N void HandOn(u64 a, u64 b, u64 c, u64 d, u64 e, u64 f, u64 g, u64 h) { TargetNoResult(a, b, c, d, e, a + 0xBF0, f, h); }
Big HandOnResult(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("AbiX8Forward");

extern "C" int snprintf(char*, u64, const char*, ...);
extern "C" int vsnprintf(char*, u64, const char*, va_list);
extern "C" int sscanf(const char*, const char*, ...);
extern "C" long strtol(const char*, char**, int);
extern "C" int strcmp(const char*, const char*);
extern "C" float sinf(float);
N int Format(char* out, const char* f, ...) { va_list v; va_start(v, f); int n = vsnprintf(out, 100, f, v); va_end(v); return n; }

// Host.cpp, called through generated conversions like the SDK (tools/x86link.py thunk())
extern "C" Pair2 HostPair(u64 a, V3 v, int b);
extern "C" V3 HostVec(V2 a, bool b);
extern "C" Big HostBig(const u64* p);
extern "C" int HostCallback(Pair2 (*f)(u64), V4 (*g)(V4));

extern "C" void* memcpy(void* dst, const void* src, size_t n);
// the runtime's functions as generated and lifted sources declare them: too many arguments, invented results
struct RtFloats { f32 a, b, c, d; };
struct RtPair { u64 x, y; };
f32 RtPow(u64, f32, u64, f32, f32) __asm__("powf");
RtFloats RtFmod(u8*, f32, f32) __asm__("fmodf");
RtFloats RtCopy(u64, u64, u64) __asm__("memcpy");
RtPair RtSet(u64, int, u64) __asm__("memset");
void RtSqrt(...) __asm__("sqrtf");
f32 RtAtan(u32, u32, f32, f32) __asm__("atan2f");   // i32 and float: LLVM would convert one into the other
// a wrapper that jumps on to the runtime: src/ does not know of the floating-point arguments
void RtPowJump(u64, u64) __asm__("powf");
[[gnu::noinline]] void JumpToPow(u64 a, u64 b) __asm__("JumpToPow");
void JumpToPow(u64 a, u64 b) { RtPowJump(a, b); }
f32 CallPow(f32, f32) __asm__("JumpToPow");
// a function that hands its floats on without declaring them (config/x86_float_args.txt)
[[gnu::noinline]] void FloatSink(f32* p, f32 a, f32 b) __asm__("AbiFloatSink");
void FloatSink(f32* p, f32 a, f32 b) { p[0] = a * 10 + b; }
void FloatSinkShort(u64* p) __asm__("AbiFloatSink");
[[gnu::noinline]] void FloatForward(u64* p) __asm__("AbiFloatForward");
void FloatForward(u64* p) {
    p[0] = 0;   // through an xmm register
    p[1] = 0;
    FloatSinkShort(p);
}
void CallFloatForward(u64*, f32, f32) __asm__("AbiFloatForward");
// a call through a pointer whose type lacks what the original leaves in x1 and s1 (`*` in both tables)
[[gnu::noinline]] void PointerSink(f32* p, u64 a, f32 b, f32 c) { p[0] = (f32)a * 100 + b * 10 + c; }
using PointerSinkShort = void (*)(f32*, f32);
[[gnu::noinline]] void PointerForward(PointerSinkShort* f, u64 a, f32 b, f32 c, f32* p) __asm__("AbiPointerForward");
void PointerForward(PointerSinkShort* f, u64 a, f32 b, f32 c, f32* p) {
    p[0] = 0;
    (*f)(p, b);
}
// locals named by their distance from sp keep the original's distances, and one may be filled beyond its declared size
// (Init57EE30: the record reader fills 0x20 bytes of `loc68[0x10]`; one_frame in x86_ir.py)
[[gnu::noinline]] void FillBeyond(u64* p, u64 n) { for (u64 i = 0; i < n; i++) p[i] = i + 1; }
[[gnu::noinline]] u64 OffsetLocals(u64 x) {
    alignas(8) u8 loc88[0x40];
    alignas(8) u8 loc68[0x10];
    alignas(8) u8 loc20[0x8];
    *(u64*)loc88 = x;
    FillBeyond((u64*)loc20, 3);
    FillBeyond((u64*)loc68, 4);
    FillBeyond((u64*)(loc88 + 0x8), 12);
    return *(u64*)loc88 + *(u64*)loc68 + *(u64*)loc20 + (loc88 - loc68) + (loc88 - loc20);
}
[[gnu::noinline]] u64 CutObject(u64 x) {
    alignas(16) u8 frame[0x60];
    alignas(8) u8 loc40[0x8];
    *(u64*)loc40 = 1;
    *(u64*)(frame + 0x48) = x;
    FillBeyond((u64*)frame, 8);
    return ((u64*)loc40)[1] * 10 + *(u64*)loc40;
}
// a function that knows of no float and copies 16 bytes before it calls through a pointer: the copy must leave xmm0 alone
// (Fn_7100257944; `noimplicitfloat` in x86_ir.py, no table entry here)
struct Pair { u64 mFirst, mSecond; };
[[gnu::noinline]] void CopySink(f32* p, const Pair* pair, f32 b) { p[0] = (f32)(pair->mFirst + pair->mSecond) + b; }
[[gnu::noinline]] void CopyForward(void (**f)(f32*, const Pair*), const Pair* pair, f32* p) __asm__("AbiCopyForward");
void CopyForward(void (**f)(f32*, const Pair*), const Pair* pair, f32* p) {
    Pair copy = *pair;
    (*f)(p, &copy);
}
void CopyForwardFull(void (**f)(f32*, const Pair*), const Pair* pair, f32* p, f32 b) __asm__("AbiCopyForward");
// the same for integer arguments (config/x86_int_args.txt); Filler leaves other values in their registers
[[gnu::noinline]] void Filler(u64* p, u64 a, u64 b, u64 c, u64 d, u64 e) { *p += a + b + c + d + e; }
[[gnu::noinline]] void IntSink(u64* p, u64 a, u64 b, u64 c, u64 d, u64 e) __asm__("AbiIntSink");
void IntSink(u64* p, u64 a, u64 b, u64 c, u64 d, u64 e) { *p = (((a * 10 + b) * 10 + c) * 10 + d) * 10 + e; }
void IntSinkShort(u64* p, u64 a, u64 b, u64 c, u64 d) __asm__("AbiIntSink");
[[gnu::noinline]] void IntForward(u64* p, u64 a, u64 b, u64 c, u64 d) __asm__("AbiIntForward");
void IntForward(u64* p, u64 a, u64 b, u64 c, u64 d) {
    Filler(p, 11, 12, 13, 14, 15);
    IntSinkShort(p, a, c, d, b);
}
void CallIntForward(u64*, u64, u64, u64, u64, u64) __asm__("AbiIntForward");
[[gnu::noinline]] void IntSink0(u64* p) __asm__("AbiIntSink0");
void IntSink0(u64* p) { *p = 77; }
void IntSink0Short() __asm__("AbiIntSink0");
[[gnu::noinline]] void IntForward0() __asm__("AbiIntForward0");
void IntForward0() {
    u64 other = 0;
    Filler(&other, 1, 2, 3, 4, 5);
    IntSink0Short();
}
void CallIntForward0(u64*) __asm__("AbiIntForward0");
// an argument cut to 32 bits by the caller's declaration is a whole register all the same
[[gnu::noinline]] u64 WholeRegister(u64 x) __asm__("AbiWholeRegister");
u64 WholeRegister(u64 x) { return x; }
u64 CutRegister(u32 x) __asm__("AbiWholeRegister");
// x0 is the real result, the floats are what the registers happened to hold
[[gnu::noinline]] u64 NextWord(u64* p) { return (u64)(p + 1); }
[[gnu::noinline]] V4 FloatsAndX0(u64* p, f32 a) __asm__("AbiFloatsAndX0");
V4 FloatsAndX0(u64* p, f32 a) {
    NextWord(p);
    return {a, a + 1, a + 2, a + 3};
}
u64 CallFloatsAndX0(u64* p, f32 a) __asm__("AbiFloatsAndX0");
inline void* operator new(size_t, void* p) noexcept { return p; }
void* CopyByAddress(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");
extern "C" __attribute__((weak)) u64 NotDefined(u64 x);  // like zstd's trace hooks

extern "C" u64 GameTest() {
    u64 bad = 0;
    int bit = 0;
    auto check = [&](bool ok) { if (!ok) bad |= 1ul << bit; bit++; };
    Pair2 p = Make(21); check(p.a == 21 && p.b == 42);
    V3 v = Scale({1, 2, 3}, 2); check(v.x == 2 && v.y == 4 && v.z == 6);
    V4 w = Reverse({1, 2, 3, 4}); check(w.x == 4 && w.y == 3 && w.z == 2 && w.w == 1);
    D3 d = Doubles(5); check(d.x == 5 && d.y == 6 && d.z == 7);
    Big b = SetLast(9, {{1, 2, 3, 4, 5}}); check(b.v[4] == 9 && b.v[0] == 1 && b.v[3] == 4);
    Obj o; o.q = 7; Obj* volatile op = &o;
    Pair2 g = op->Get(11); check(g.a == 7 && g.b == 11);
    check(!op->Flag());
    check(Nine(1, 2, 3, 4, 5, 6, 7, 8, 9) == 285);
    // declarations that disagree but meant the same registers on the Switch
    float (*volatile floats)(float, float, float, float) = (float (*)(float, float, float, float))Scale;
    check(floats(3, 4, 5, 10) == 30);
    void (*volatile noResult)(u64, Big) = (void (*)(u64, Big))Make;  // result ignored
    noResult(1, b);
    u64 (*volatile wide)(Obj*) = (u64 (*)(Obj*))(bool (*)(Obj*))[](Obj* x) -> bool { return x->q > 100; };
    check(wide(op) == 0);
    // x0 is argument and result: a void function gives back its first argument or its callee's result
    Obj* (*volatile setq)(Obj*, u64) = (Obj* (*)(Obj*, u64))Obj_SetQ;
    check(setq(op, 3) == op && o.q == 3);
    Obj* (*volatile forward)(u64, Obj*) = (Obj* (*)(u64, Obj*))Obj_Forward;
    check(forward(1, op) == op && o.q == 5);
    u64 (*volatile maybe)(Obj*, bool) = (u64 (*)(Obj*, bool))Maybe;
    check(maybe(op, false) == (u64)op && maybe(op, true) == 77);
    u64 (*volatile lifted)(u64, u64) = (u64 (*)(u64, u64))Lifted;
    check(lifted(9, 0) == 9 && lifted(9, 1) == 5);
    u64 (*volatile liftedValues)(u64, u64) = (u64 (*)(u64, u64))LiftedValues;
    check(liftedValues(9, 0) == 10 && liftedValues(9, 1) == 16);
    u64 (*volatile empty)(u64) = (u64 (*)(u64))Empty;
    u64 (*volatile onlyFloat)(u64, float) = (u64 (*)(u64, float))OnlyFloat;
    check(empty(0x123456789A) == 0x123456789A && onlyFloat(0x123456789B, 1.f) == 0x123456789B);
    Obj* (*volatile inlineLast)(u64, Obj*) = (Obj* (*)(u64, Obj*))InlineLast;
    check(inlineLast(1, op) == op && o.q == 6);
    Obj* (*volatile same)(Obj*) = (Obj* (*)(Obj*))AbiReturnsArg;
    check(same(op) == op && o.q == 8);
    volatile int zero = 0, minus = -1, low = -0x7FFFFFFF - 1;
    check(Div(7, zero) == 0 && Rem(7, zero) == 7 && Div(low, minus) == low && Rem(low, minus) == 0 && Div(-7, 2) == -3 && UDiv(9, zero) == 0);
    alignas(16) float raw[6] = {0, 1, 2, 3, 4, 5};
    check(Lanes((const F4*)(raw + 1)) == 10);
    // varargs beyond both register files
    check(Sum(3, 1, .5, 2ul, 3, .25, 4ul, 5, .125, 6ul) == 22.875);
    check(Sum(1, 2, .5, 3ul) == 7.5);
    check(Sum(5, 1, 1., 1ul, 1, 1., 1ul, 1, 1., 1ul, 1, 1., 1ul, 1, 1., 1ul) == 16);
    check(ToInt(1e20f) == 0x7FFFFFFF && ToInt(__builtin_nanf("")) == 0);  // fcvtzs
    char t[100];
    snprintf(t, 100, "%s %ld %5.2f %lx %d", "ab", -5000000000l, 1.5, 0x123456789abul, 7);
    check(!strcmp(t, "ab -5000000000  1.50 123456789ab 7"));
    Format(t, "%d %.*f %lu %zu %c%%", 1, 1, 2.5, 1ul << 40, 3ul, 'x');
    check(!strcmp(t, "1 2.5 1099511627776 3 x%"));
    long l = 0; float f = 0; char s[8];
    check(sscanf("12345678901 2.5 abc]", "%ld %f %[a-c]", &l, &f, s) == 3 && l == 12345678901l && f == 2.5f && !strcmp(s, "abc"));
    check(strtol("-12345678901", nullptr, 10) == -12345678901l);
    check(sinf(0.0f) == 0.0f);
    Pair2 hp = HostPair(3, {1, 2, 3}, 4); check(hp.a == 3 + 6 && hp.b == 4);
    V3 hv = HostVec({1, 2}, true); check(hv.x == 2 && hv.y == 1 && hv.z == 1);
    u64 arr[2] = {5, 6}; Big hb = HostBig(arr); check(hb.v[0] == 5 && hb.v[4] == 6);
    check(HostCallback(Make, Reverse) == 0);
    Big x0 = DeclaredAsResult(6); check(x0.v[0] == 6 && x0.v[4] == 7);
    Big x8 = HandOnResult(1, 2, 3, 4, 5, 6, 7, 8); check(x8.v[0] == 1 && x8.v[2] == 5 && x8.v[3] == 0xBF1 && x8.v[4] == 21);
    // lifted: a C runtime function called as if it returned a struct, and by the address of its PLT stub
    u64 from[2] = {3, 4}, to[2] = {}; alignas(8) u8 unused[sizeof(Big)];
    new (unused) Big(((Big (*)(void*, const void*, u32))memcpy)(to, from, 16)); check(to[0] == 3 && to[1] == 4);
    {
        volatile f32 two = 2.0f, five = 5.0f, nine = 9.0f;
        u64 src[2] = {7, 8}, dst[2] = {0, 0};
        check(RtPow(1, five, 2, two, nine) == 25.0f);
        check(CallPow(five, two) == 25.0f);
        check(RtAtan(0, 0, five, five) > 0.78f && RtAtan(0, 0, five, five) < 0.79f);
        check(CutRegister((u32)(u64)dst) == (u64)dst);
        u64 sink[2] = {1, 1};
        check(CallFloatsAndX0(sink, five) == (u64)(sink + 1));
        V4 four = FloatsAndX0(sink, five);
        check(four.x == 5.0f && four.w == 8.0f);
        CallFloatForward(sink, five, two);
        check(*(f32*)sink == 52.0f && sink[1] == 0);
        PointerSinkShort pointed = (PointerSinkShort)&PointerSink;
        PointerForward(&pointed, 3, five, two, (f32*)sink);
        check(*(f32*)sink == 352.0f);
        auto* copied = (void (*)(f32*, const Pair*))&CopySink;
        Pair pair = {3, 4};
        CopyForwardFull(&copied, &pair, (f32*)sink, five);
        check(*(f32*)sink == 12.0f);
        CallIntForward(sink, 1, 2, 3, 4, 5);
        check(sink[0] == 13425);
        CallIntForward0(sink);
        check(sink[0] == 77);
        check(RtFmod((u8*)src, nine, five).a == 4.0f);
        RtCopy((u64)dst, (u64)src, 16);
        check(dst[0] == 7 && dst[1] == 8);
        check(RtSet((u64)dst, 0, 8).x == (u64)dst && dst[0] == 0 && dst[1] == 8);
        check(((f32 (*)(u8*, f32, f32))RtSqrt)((u8*)src, nine, two) == 3.0f);
    }
    check(NeighbourSlot(0xBF80000080000000ULL) == 0xBF80000080000003ULL);
    for (int kind = 0; kind < 4; kind++) check(ReadsLeft(0x100000029ull, kind) == 0x10000002Aull);
    check(ReadsLeft(7, 4) == 7);
    check(ReadsLeftFloats((void*)Reverse, (u8*)from));
    check(CutObject(7) == 71);
    check(OffsetLocals(5) == 5 + 1 + 1 + 0x20 + 0x68);
    from[0] = 9; check(CopyByAddress(to, from, 16) == to && to[0] == 9);
    check((NotDefined != nullptr ? NotDefined(1) : 0) == 0);
    return bad;
}
