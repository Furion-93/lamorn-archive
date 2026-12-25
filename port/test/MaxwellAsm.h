#pragma once
// Tiny Maxwell assembler for the tests: encodings as in Mesa's GM107 emitter
// (nv50_ir_emit_gm107.cpp), instructions grouped in threes behind a scheduling word.
#include <cstdint>
#include <cstring>
#include <vector>


namespace enc {
constexpr int RZ = 255, PT = 7;

uint64_t Base(uint32_t hi, bool pred = true) { return ((uint64_t)hi << 32) | (pred ? (7ull << 16) : 0); }
uint64_t Field(int pos, int len, uint64_t v) { return (v & ((1ull << len) - 1)) << pos; }
uint64_t R(uint32_t hi, int d, int a, int b) { return Base(hi) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, b); }
uint64_t C(uint32_t hi, int d, int a, int bank, uint32_t off) {
    return Base(hi) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 16, off >> 2) | Field(34, 5, bank);
}
uint64_t Ii(uint32_t hi, int d, int a, int32_t imm) {
    return Base(hi) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 19, (uint32_t)imm) | Field(56, 1, ((uint32_t)imm >> 19) & 1);
}
uint64_t If(uint32_t hi, int d, int a, float f) {
    uint32_t bits;
    std::memcpy(&bits, &f, 4);
    return Ii(hi, d, a, (int32_t)(bits >> 12) << 12 >> 12);
}
uint32_t Bits(float f) {
    uint32_t b;
    std::memcpy(&b, &f, 4);
    return b;
}

uint64_t MovC(int d, int bank, uint32_t off) { return C(0x4c980000, d, 0, bank, off) | Field(39, 4, 0xF); }
uint64_t Mov32I(int d, uint32_t v) { return Base(0x01000000) | Field(0, 8, d) | Field(20, 32, v) | Field(12, 4, 0xF); }
uint64_t Mov(int d, int b) { return R(0x5c980000, d, 0, b) | Field(39, 4, 0xF); }
uint64_t Fadd(int d, int a, int b) { return R(0x5c580000, d, a, b); }
uint64_t FaddNegB(int d, int a, int b) { return R(0x5c580000, d, a, b) | Field(45, 1, 1); }
uint64_t Fmul(int d, int a, int b) { return R(0x5c680000, d, a, b); }
uint64_t FmulI(int d, int a, float f) { return If(0x38680000, d, a, f); }
uint64_t Ffma(int d, int a, int b, int c) { return R(0x59800000, d, a, b) | Field(39, 8, c); }
uint64_t Mufu(int d, int a, int func) { return Base(0x50800000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 4, func); }
uint64_t Fmnmx(int d, int a, int b, bool max) { return R(0x5c600000, d, a, b) | Field(39, 3, PT) | Field(42, 1, max); }
uint64_t Fsetp(int pd, int a, int b, int cond) {
    return Base(0x5bb00000) | Field(3, 3, pd) | Field(0, 3, PT) | Field(8, 8, a) | Field(20, 8, b) | Field(48, 4, cond) | Field(39, 3, PT);
}
uint64_t F2i(int d, int b, bool sgn, int round) {
    return R(0x5cb00000, d, 0, b) | Field(10, 2, 2) | Field(8, 2, 2) | Field(12, 1, sgn) | Field(39, 2, round);
}
uint64_t I2f(int d, int b, bool sgn) { return R(0x5cb80000, d, 0, b) | Field(10, 2, 2) | Field(8, 2, 2) | Field(13, 1, sgn); }
uint64_t Iadd(int d, int a, int b, bool cc, bool x) { return R(0x5c100000, d, a, b) | Field(47, 1, cc) | Field(43, 1, x); }
uint64_t IaddI(int d, int a, int32_t imm) { return Ii(0x38100000, d, a, imm); }
uint64_t IaddNegB(int d, int a, int b) { return R(0x5c100000, d, a, b) | Field(48, 1, 1); }
uint64_t Iscadd(int d, int a, int b, int shift) { return R(0x5c180000, d, a, b) | Field(39, 5, shift); }
uint64_t Xmad(int d, int a, int b, int c, bool ha, bool hb, bool psl, bool mrg, int cmode) {
    return Base(0x5b000000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, b) | Field(39, 8, c) | Field(53, 1, ha) |
           Field(35, 1, hb) | Field(36, 1, psl) | Field(37, 1, mrg) | Field(50, 3, cmode);
}
uint64_t Isetp(int pd, int a, int b, int cond, bool sgn) {
    return Base(0x5b600000) | Field(3, 3, pd) | Field(0, 3, PT) | Field(8, 8, a) | Field(20, 8, b) | Field(49, 3, cond) |
           Field(48, 1, sgn) | Field(39, 3, PT);
}
uint64_t IsetpI(int pd, int a, int32_t imm, int cond, bool sgn) {
    return Ii(0x36600000, 0, a, imm) | Field(3, 3, pd) | Field(0, 3, PT) | Field(49, 3, cond) | Field(48, 1, sgn) | Field(39, 3, PT);
}
uint64_t Lop(int d, int a, int b, int op, bool invA) { return R(0x5c400000, d, a, b) | Field(41, 2, op) | Field(39, 1, invA) | Field(48, 3, PT); }
uint64_t ShlI(int d, int a, int s) { return Ii(0x38480000, d, a, s); }
uint64_t ShrI(int d, int a, int s, bool sgn) { return Ii(0x38280000, d, a, s) | Field(48, 1, sgn); }
uint64_t BfeI(int d, int a, uint32_t sel, bool sgn) { return Ii(0x38000000, d, a, (int32_t)sel) | Field(48, 1, sgn); }
uint64_t Bfi(int d, int a, int sel, int c) { return R(0x5bf00000, d, a, sel) | Field(39, 8, c); }
uint64_t Popc(int d, int b) { return R(0x5c080000, d, 0, b); }
uint64_t Flo(int d, int b) { return R(0x5c300000, d, 0, b); }
uint64_t Imnmx(int d, int a, int b, bool max, bool sgn) {
    return R(0x5c200000, d, a, b) | Field(39, 3, PT) | Field(42, 1, max) | Field(48, 1, sgn);
}
uint64_t ImnmxI(int d, int a, int32_t imm, bool max, bool sgn) {
    return Ii(0x38200000, d, a, imm) | Field(39, 3, PT) | Field(42, 1, max) | Field(48, 1, sgn);
}
uint64_t Sel(int d, int a, int b, int p, bool neg) { return R(0x5ca00000, d, a, b) | Field(39, 3, p) | Field(42, 1, neg); }
uint64_t Prmt(int d, int a, int sel, int c) { return R(0x5bc00000, d, a, sel) | Field(39, 8, c); }
uint64_t S2r(int d, int sr) { return Base(0xf0c80000) | Field(0, 8, d) | Field(20, 8, sr); }
uint64_t Pred(uint64_t w, int p, bool neg) { return (w & ~Field(16, 4, 0xF)) | Field(16, 3, p) | Field(19, 1, neg); }
// ST.E? no: generic 32-bit store to [Ra + off]
uint64_t Ld(int d, int a, int32_t off) {  // LD.E 32 bit (generic: the global window)
    return ((uint64_t)0x80000000 << 32) | Field(16, 3, PT) | Field(58, 3, PT) | Field(53, 3, 4) | Field(0, 8, d) |
           Field(8, 8, a) | Field(20, 32, (uint32_t)off);
}
uint64_t St(int value, int a, int32_t off) {
    return ((uint64_t)0xa0000000 << 32) | Field(16, 3, PT) | Field(58, 3, PT) | Field(53, 3, 4) | Field(0, 8, value) |
           Field(8, 8, a) | Field(20, 32, (uint32_t)off);
}
uint64_t Ldc(int d, int a, int bank, int32_t off) {
    return Base(0xef900000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 16, (uint32_t)off) | Field(36, 5, bank) | Field(48, 3, 4);
}
uint64_t Sts(int value, int a, int32_t off) { return Base(0xef580000) | Field(0, 8, value) | Field(8, 8, a) | Field(20, 24, (uint32_t)off) | Field(48, 3, 4); }
uint64_t Lds(int d, int a, int32_t off) { return Base(0xef480000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 24, (uint32_t)off) | Field(48, 3, 4); }
// atomics: sub 0 add 1 min 2 max 3 inc 4 dec 5 and 6 or 7 xor 8 exch; global types 0 u32 1 s32 3 f32
uint64_t Atom(int d, int a, int32_t off, int b, int sub, int type) {
    return Base(0xed000000) | Field(52, 4, sub) | Field(49, 3, type) | Field(28, 20, (uint32_t)off) | Field(20, 8, b) |
           Field(8, 8, a) | Field(0, 8, d);
}
uint64_t AtomCas(int d, int a, int32_t off, int b) {  // compare Rb, new value Rb+1
    return Base(0xee000000) | Field(52, 4, 15) | Field(28, 20, (uint32_t)off) | Field(20, 8, b) | Field(8, 8, a) |
           Field(0, 8, d);
}
uint64_t Atoms(int d, int a, int32_t off, int b, int sub, int type) {
    return Base(0xec000000) | Field(52, 4, sub) | Field(28, 2, type) | Field(30, 22, (uint32_t)off >> 2) |
           Field(20, 8, b) | Field(8, 8, a) | Field(0, 8, d);
}
uint64_t AtomsCas(int d, int a, int32_t off, int b) {
    return Base(0xee000000) | Field(52, 4, 4) | Field(30, 22, (uint32_t)off >> 2) | Field(20, 8, b) | Field(8, 8, a) |
           Field(0, 8, d);
}
uint64_t Red(int a, int32_t off, int src, int sub, int type) {
    return Base(0xebf80000) | Field(23, 3, sub) | Field(20, 3, type) | Field(28, 20, (uint32_t)off) | Field(8, 8, a) |
           Field(0, 8, src);
}
// half float pairs (fields from Ryujinx): swz 0 both halves, 1 f32, 2 low, 3 high; fmt 0 pair, 1 f32,
// 2 merge low, 3 merge high
uint64_t Hadd2(int d, int a, int b, int fmt, int swzA, bool negA) {
    return Base(0x5d100000) | Field(49, 2, fmt) | Field(47, 2, swzA) | Field(43, 1, negA) | Field(20, 8, b) |
           Field(8, 8, a) | Field(0, 8, d);
}
uint64_t Hadd2I(int d, int a, uint32_t h0Top10, uint32_t h1Top10) {
    return Base(0x7a000000) | Field(20, 10, h0Top10) | Field(30, 9, h1Top10) | Field(56, 1, h1Top10 >> 9) |
           Field(8, 8, a) | Field(0, 8, d);
}
uint64_t Hadd2_32i(int d, int a, uint32_t imm) { return Base(0x2c000000) | Field(20, 32, imm) | Field(8, 8, a) | Field(0, 8, d); }
uint64_t Hmul2(int d, int a, int b, int fmt) {
    return Base(0x5d080000) | Field(49, 2, fmt) | Field(20, 8, b) | Field(8, 8, a) | Field(0, 8, d);
}
uint64_t Hfma2(int d, int a, int b, int c) {
    return Base(0x5d000000) | Field(39, 8, c) | Field(20, 8, b) | Field(8, 8, a) | Field(0, 8, d);
}
uint64_t Hsetp2(int pd, int pdInv, int a, int b, int cmp, bool hand) {
    return Base(0x5d200000) | Field(3, 3, pd) | Field(0, 3, pdInv) | Field(35, 4, cmp) | Field(39, 3, PT) |
           Field(49, 1, hand) | Field(20, 8, b) | Field(8, 8, a);
}
uint64_t Hset2(int d, int a, int b, int cmp, bool bval) {
    return Base(0x5d180000) | Field(35, 4, cmp) | Field(39, 3, PT) | Field(49, 1, bval) | Field(20, 8, b) |
           Field(8, 8, a) | Field(0, 8, d);
}
uint64_t Lea(int d, int a, int b, int shift, bool cc) {
    return Base(0x5bd00000) | Field(39, 5, shift) | Field(47, 1, cc) | Field(48, 3, PT) | Field(20, 8, b) |
           Field(8, 8, a) | Field(0, 8, d);
}
uint64_t LeaHi(int d, int a, int b, int c, int shift, bool x) {
    return Base(0x5bd80000) | Field(28, 5, shift) | Field(38, 1, x) | Field(48, 3, PT) | Field(39, 8, c) |
           Field(20, 8, b) | Field(8, 8, a) | Field(0, 8, d);
}
// IMAD after Mesa's encoder: 54 high, 53 B signed, 52 negate C, 51 negate A*B, 48 A signed
uint64_t Imad(int d, int a, int b, int c, bool high, bool sgn, bool negC) {
    return Base(0x5a000000) | Field(54, 1, high) | Field(53, 1, sgn) | Field(48, 1, sgn) | Field(52, 1, negC) |
           Field(39, 8, c) | Field(20, 8, b) | Field(8, 8, a) | Field(0, 8, d);
}
uint64_t Cset(int d, int ccc, bool bval) {
    return Base(0x50980000) | Field(8, 5, ccc) | Field(39, 3, PT) | Field(44, 1, bval) | Field(0, 8, d);
}
uint64_t P2rR(int d, int a, int maskReg) { return Base(0x5ce80000) | Field(20, 8, maskReg) | Field(8, 8, a) | Field(0, 8, d); }
uint64_t IaddCC(int d, int a, int b) { return Base(0x5c100000) | Field(47, 1, 1) | Field(20, 8, b) | Field(8, 8, a) | Field(0, 8, d); }
uint64_t Out(int d, int a, int type) { return Base(0xfbe00000) | Field(39, 2, type) | Field(20, 8, RZ) | Field(8, 8, a) | Field(0, 8, d); }
// OUT with the stream in register b / as an immediate
uint64_t OutR(int d, int a, int b, int type) { return Base(0xfbe00000) | Field(39, 2, type) | Field(20, 8, b) | Field(8, 8, a) | Field(0, 8, d); }
uint64_t OutI(int d, int a, uint32_t stream, int type) { return Ii(0xf6e00000, d, a, (int32_t)stream) | Field(39, 2, type); }
// doubles (Mesa): register pairs
uint64_t Dadd(int d, int a, int b) { return R(0x5c700000, d, a, b); }
uint64_t DaddI(int d, int a, uint32_t hiTop20) { return Ii(0x38700000, d, a, (int32_t)hiTop20) | Field(56, 1, hiTop20 >> 19); }
uint64_t Dmul(int d, int a, int b, bool neg) { return R(0x5c800000, d, a, b) | Field(48, 1, neg); }
uint64_t Dfma(int d, int a, int b, int c) { return R(0x5b700000, d, a, b) | Field(39, 8, c); }
uint64_t Dmnmx(int d, int a, int b, bool max) { return R(0x5c500000, d, a, b) | Field(39, 3, PT) | Field(42, 1, max); }
uint64_t Dsetp(int pd, int pdInv, int a, int b, int cond) {
    return Base(0x5b800000) | Field(3, 3, pd) | Field(0, 3, pdInv) | Field(8, 8, a) | Field(20, 8, b) |
           Field(48, 4, cond) | Field(39, 3, PT);
}
uint64_t Dset(int d, int a, int b, int cond, bool boolFloat) {
    return R(0x59000000, d, a, b) | Field(48, 4, cond) | Field(52, 1, boolFloat) | Field(39, 3, PT);
}
// warp: mode 0 all, 1 any, 2 eq
// VMNMX (Ryujinx layout): sel = signed bit 3 | 0..3 byte, 4..5 half, 6 word; b < 0: imm16 = -b - 1 in place of Rb
uint64_t Vmnmx(int d, int a, int b, int c, bool max, int aSel, int bSel, int vop, uint32_t imm16 = 0) {
    uint64_t w = Base(0x3a000000) | Field(0, 8, d) | Field(8, 8, a) | Field(39, 8, c) | Field(56, 1, max) |
                 Field(36, 3, aSel) | Field(48, 1, aSel >> 3) | Field(49, 1, bSel >> 3) | Field(51, 3, vop);
    // the immediate covers bits 20..35, so only the sign of bSel stays with it
    return b >= 0 ? w | Field(20, 8, b) | Field(28, 3, bSel) | Field(50, 1, 1) : w | Field(20, 16, imm16);
}
// VMAD / VSETP: operands as in Vmnmx; avg: 1 -c, 2 -(a * b), 3 plus one
uint64_t VideoOps(int a, int b, int aSel, int bSel, uint32_t imm16) {
    uint64_t w = Field(16, 3, PT) | Field(8, 8, a) | Field(36, 3, aSel) | Field(48, 1, aSel >> 3) | Field(49, 1, bSel >> 3);
    return b >= 0 ? w | Field(20, 8, b) | Field(28, 3, bSel) | Field(50, 1, 1) : w | Field(20, 16, imm16);
}
uint64_t Vmad(int d, int a, int b, int c, int aSel, int bSel, int avg = 0, uint32_t imm16 = 0) {
    return 0x5F00000000000000ull | VideoOps(a, b, aSel, bSel, imm16) | Field(0, 8, d) | Field(39, 8, c) | Field(53, 2, avg);
}
uint64_t Vsetp(int pd, int pdInv, int a, int b, int cond, int aSel, int bSel, uint32_t imm16 = 0) {
    return 0x50F0000000000000ull | VideoOps(a, b, aSel, bSel, imm16) | Field(0, 3, pdInv) | Field(3, 3, pd) |
           Field(39, 3, PT) | Field(43, 2, cond) | Field(47, 1, cond >> 2);
}
uint64_t Vote(int d, int pd, int psrc, int mode) {
    return Base(0x50d80000) | Field(48, 2, mode) | Field(45, 3, pd) | Field(39, 3, psrc) | Field(0, 8, d);
}
// attributes addressed through a register
uint64_t Al2p(int d, int a, uint32_t off) { return Base(0xefa00000) | Field(20, 11, off) | Field(8, 8, a) | Field(0, 8, d); }
uint64_t AldR(int d, int a, uint32_t addr, int n) {
    return Base(0xefd80000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 10, addr) | Field(47, 2, n - 1) | Field(39, 8, RZ);
}
uint64_t AstR(int src, int a, uint32_t addr, int n) {
    return Base(0xeff00000) | Field(0, 8, src) | Field(8, 8, a) | Field(20, 10, addr) | Field(47, 2, n - 1) | Field(39, 8, RZ);
}
uint64_t Exit() { return Base(0xe3000000) | 0xF; }
uint64_t Jmx(int a, uint32_t imm) { return Base(0xe2000000) | 0xF | Field(8, 8, a) | Field(20, 32, imm); }
uint64_t Bra(int32_t rel) { return Base(0xe2400000) | 0xF | Field(20, 24, (uint32_t)rel); }
// indirect branch: target = pc + 8 + rel + Ra
uint64_t Brx(int a, int32_t rel) { return Base(0xe2500000) | 0xF | Field(8, 8, a) | Field(20, 24, (uint32_t)rel); }
uint64_t Ssy(int32_t rel) { return Base(0xe2900000, false) | Field(20, 24, (uint32_t)rel); }
uint64_t Sync() { return Base(0xf0f80000) | 0xF; }
uint64_t Pbk(int32_t rel) { return Base(0xe2a00000, false) | Field(20, 24, (uint32_t)rel); }
uint64_t Brk() { return Base(0xe3400000) | 0xF; }
uint64_t Cal(int32_t rel) { return Base(0xe2600000) | Field(20, 24, (uint32_t)rel); }
uint64_t Ret() { return Base(0xe3200000) | 0xF; }
uint64_t Ald(int d, uint32_t addr, int n) {
    return Base(0xefd80000) | Field(0, 8, d) | Field(8, 8, RZ) | Field(20, 10, addr) | Field(47, 2, n - 1) | Field(39, 8, RZ);
}
uint64_t Ast(int src, uint32_t addr, int n) {
    return Base(0xeff00000) | Field(0, 8, src) | Field(8, 8, RZ) | Field(20, 10, addr) | Field(47, 2, n - 1) | Field(39, 8, RZ);
}
uint64_t Ipa(int d, uint32_t addr) {
    return ((uint64_t)0xe0000000 << 32) | Field(16, 3, PT) | Field(0, 8, d) | Field(8, 8, RZ) | Field(28, 10, addr) |
           Field(47, 3, 7) | Field(20, 8, RZ) | Field(39, 8, RZ);  // IPA.PASS
}
// indexed IPA: attribute address = Ra (from AL2P) + addr
uint64_t IpaR(int d, int a, uint32_t addr) { return (Ipa(d, addr) & ~((uint64_t)0xFF << 8)) | Field(8, 8, a) | Field(38, 1, 1); }
// IPA.PASS with sample mode `mode` (bits 52-53: 1 centroid, 2 offset in Rc)
uint64_t IpaS(int d, uint32_t addr, int mode, int c) {
    return (Ipa(d, addr) & ~((uint64_t)0xFF << 39)) | Field(52, 2, mode) | Field(39, 8, c);
}
uint64_t Texs(int d0, int d1, int a, int b, uint32_t index, int target, int mask) {
    return ((uint64_t)0xd8000000 << 32) | Field(16, 3, PT) | Field(0, 8, d0) | Field(28, 8, d1) | Field(8, 8, a) |
           Field(20, 8, b) | Field(36, 13, index) | Field(50, 3, mask) | Field(53, 4, target);
}
// SULD.P / SUST.P bound (bit 51): image handle at word `tid` of the texture bank, dim 0..5 (1D, buffer, 1D array,
// 2D, 2D array, 3D), components `rgba`; SULD's residency predicate (30-32) PT
uint64_t Suld(int d, int a, uint32_t tid, int dim, int rgba) {
    return ((uint64_t)0xEB08 << 48) | Field(16, 3, PT) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 4, rgba) |
           Field(30, 3, PT) | Field(33, 3, dim) | Field(36, 13, tid);
}
uint64_t Sust(int v, int a, uint32_t tid, int dim, int rgba) {
    return ((uint64_t)0xEB28 << 48) | Field(16, 3, PT) | Field(0, 8, v) | Field(8, 8, a) | Field(20, 4, rgba) |
           Field(33, 3, dim) | Field(36, 13, tid);
}
uint64_t Tlds(int d0, int d1, int a, int b, uint32_t index, int target, int mask) {
    return ((uint64_t)0xda000000 << 32) | Field(16, 3, PT) | Field(0, 8, d0) | Field(28, 8, d1) | Field(8, 8, a) |
           Field(20, 8, b) | Field(36, 13, index) | Field(50, 3, mask) | Field(53, 4, target);
}
uint64_t TexLL(int d, int a, int b, uint32_t index, int mask) {  // TEX.LL 2D
    return Base(0xc0380000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, b) | Field(36, 13, index) | Field(55, 2, 3) |
           Field(31, 4, mask) | Field(29, 2, 1);
}
// SHFL.BFLY with an immediate lane mask (c = 0x1C03 as the compiler emits it), predicate PT
uint64_t ShflBfly(int d, int a, int lane) {
    return Base(0xef100000) | Field(48, 3, 7) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 5, lane) | Field(28, 2, 3) |
           Field(30, 2, 3) | Field(34, 13, 0x1C03);
}
// SHFL with immediate B (lane / mask) and C (clamp | segment mask << 8); mode 0 IDX 1 UP 2 DOWN 3 BFLY
uint64_t Shfl(int d, int a, int mode, int b, int c, int pd) {
    return Base(0xef100000) | Field(48, 3, pd) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 5, b) | Field(28, 2, 3) |
           Field(30, 2, mode) | Field(34, 13, c);
}
uint64_t Fswzadd(int d, int a, int b, int mask) {
    return Base(0x50f80000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, b) | Field(28, 8, mask);
}
// TEX.B.LL 2D (bindless): Rb = handle, lod
uint64_t TexBLL(int d, int a, int b, int mask) {
    return Base(0xde800000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, b) | Field(37, 2, 3) | Field(31, 4, mask) |
           Field(29, 2, 1);
}
// TXD (Mesa emitTXD): 2D, Ra = u v [layer|offsets], Rb = dPdx.x dPdy.x dPdx.y dPdy.y
// TLD4 2D, component `comp`, toff 0 none / 1 AOFFI / 2 PTP; Ra = u v, Rb = offset registers
uint64_t Tld4(int d, int a, int b, uint32_t index, int mask, int comp, int toff) {
    return Base(0xc8000000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, b) | Field(36, 13, index) |
           Field(31, 4, mask) | Field(29, 2, 1) | Field(56, 2, comp) | Field(54, 2, toff);
}
// F2F / I2F register forms: formats 1 F16 / 16-bit, 2 F32 / 32-bit, 3 F64 / 64-bit; rm the rounding mode
uint64_t F2f(int d, int b, int src, int dst, int rm, bool toInt) {
    return R(0x5ca80000, d, 0, b) | Field(10, 2, src) | Field(8, 2, dst) | Field(39, 2, rm) | Field(42, 1, toInt);
}
uint64_t I2fW(int d, int b, int src, int dst, bool sgn) {
    return R(0x5cb80000, d, 0, b) | Field(10, 2, src) | Field(8, 2, dst) | Field(13, 1, sgn);
}
uint64_t F2iW(int d, int b, int src, int dst, bool sgn, int round) {  // formats 1 16, 2 32, 3 64 bits
    return R(0x5cb00000, d, 0, b) | Field(10, 2, src) | Field(8, 2, dst) | Field(12, 1, sgn) | Field(39, 2, round);
}
uint64_t Txq(int d, int a, uint32_t index, int query, int mask) {
    return Base(0xdf480000) | Field(0, 8, d) | Field(8, 8, a) | Field(22, 6, query) | Field(31, 4, mask) | Field(36, 13, index);
}
uint64_t Tmml(int d, int a, uint32_t index, int mask) {  // TMML 2D, coordinates Ra, Ra + 1
    return Base(0xdf580000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, RZ) | Field(36, 13, index) |
           Field(31, 4, mask) | Field(29, 2, 1);
}
uint64_t Txd(int d, int a, int b, uint32_t index, int mask) {
    return Base(0xde380000) | Field(0, 8, d) | Field(8, 8, a) | Field(20, 8, b) | Field(36, 13, index) |
           Field(31, 4, mask) | Field(29, 2, 1);
}
// ---- semantic audit (Translate.cpp compared with Ryujinx, Mesa, PTX and yuzu) ----
uint64_t FmulFmz(int d, int a, int b) { return Fmul(d, a, b) | Field(44, 2, 2); }
uint64_t FfmaFmz(int d, int a, int b, int c) { return Ffma(d, a, b, c) | Field(53, 2, 2); }
// F2I from the high half of an F16 pair (.H1, bit 41)
uint64_t F2iH1(int d, int b, bool sgn) { return (F2i(d, b, sgn, 3) & ~Field(10, 2, 3)) | Field(10, 2, 1) | Field(41, 1, 1); }
uint64_t ShrBrevI(int d, int a, int s) { return ShrI(d, a, s, false) | Field(40, 1, 1); }
// SHF.R / SHF.L immediate: type 0 32-bit, 2 U64, 3 S64; hi = .HI (bit 48)
uint64_t ShfRI(int d, int a, int s, int c, int type, bool hi) {
    return Ii(0x38f80000, d, a, s) | Field(39, 8, c) | Field(37, 2, type) | Field(48, 1, hi);
}
uint64_t ShfLI(int d, int a, int s, int c, int type) { return Ii(0x36f80000, d, a, s) | Field(39, 8, c) | Field(37, 2, type); }
// IADD3 register form: half selects 1 low / 2 high (A 35, B 33, C 31), lrs 1 right / 2 left shift of A + B
uint64_t Iadd3(int d, int a, int b, int c, int ha, int hb, int hc, int lrs) {
    return R(0x5cc00000, d, a, b) | Field(39, 8, c) | Field(35, 2, ha) | Field(33, 2, hb) | Field(31, 2, hc) | Field(37, 2, lrs);
}
uint64_t XmadSigned(int d, int a, int b, int c, int cmode) { return Xmad(d, a, b, c, false, false, false, false, cmode) | Field(48, 2, 3); }
// LOP with a destination predicate: pop 0 F, 1 T, 2 Z, 3 NZ
uint64_t LopP(int d, int a, int b, int op, int pd, int pop) {
    return (Lop(d, a, b, op, false) & ~Field(48, 3, 7)) | Field(48, 3, pd) | Field(44, 2, pop);
}
uint64_t Lop3P(int d, int a, int b, int c, int lut, int pd, int pop) {
    return R(0x5be00000, d, a, b) | Field(39, 8, c) | Field(28, 8, lut) | Field(48, 3, pd) | Field(36, 2, pop);
}
// P2R / R2P with an immediate mask; cc = condition code mode (bit 40)
uint64_t P2rI(int d, int a, uint32_t mask, bool cc) { return Ii(0x38e80000, d, a, (int32_t)mask) | Field(40, 1, cc); }
uint64_t R2pI(int a, uint32_t mask, bool cc) { return Ii(0x38f00000, 0, a, (int32_t)mask) | Field(40, 1, cc); }
}  // namespace enc

// Instructions in groups of three behind a scheduling control word, as in real code.
struct Program {
    std::vector<uint64_t> ins;
    uint32_t Pc(size_t i) const { return (uint32_t)(((i / 3) * 4 + 1 + i % 3) * 8); }
    size_t Add(uint64_t w) {
        ins.push_back(w);
        return ins.size() - 1;
    }
    // branch offset from instruction `from` to `to`
    int32_t Rel(size_t from, size_t to) const { return (int32_t)Pc(to) - (int32_t)(Pc(from) + 8); }
    std::vector<uint8_t> Build(const uint32_t* sph = nullptr) const {
        std::vector<uint64_t> words;
        for (size_t i = 0; i < ins.size(); i++) {
            if (i % 3 == 0) words.push_back(0x001F8000FC0007E0ull);  // any scheduling word
            words.push_back(ins[i]);
        }
        while (words.size() % 4) words.push_back(enc::Bra(-8));
        std::vector<uint8_t> bytes(sph ? 0x50 : 0);
        if (sph) std::memcpy(bytes.data(), sph, 0x50);
        size_t base = bytes.size();
        bytes.resize(base + words.size() * 8);
        std::memcpy(bytes.data() + base, words.data(), words.size() * 8);
        return bytes;
    }
};

struct SphBuilder {
    uint32_t w[20] = {};
    void Set(int bit, uint32_t v, int len = 1) {
        for (int i = 0; i < len; i++)
            if ((v >> i) & 1) w[(bit + i) / 32] |= 1u << ((bit + i) % 32);
    }
    SphBuilder(int sphType, int shaderType) {
        Set(0, sphType, 5);
        Set(5, 3, 5);
        Set(10, shaderType, 4);
    }
};

