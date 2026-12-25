// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013CE690[] __asm__("g_71013CE690");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101788470[] __asm__("g_7101788470");
extern u8 G_7101788908[] __asm__("g_7101788908");
extern u8 G_7101788A90[] __asm__("g_7101788A90");
extern u8 G_7101788C18[] __asm__("g_7101788C18");
extern u8 G_710178A4F0[] __asm__("g_710178A4F0");
extern u8 G_710178A680[] __asm__("g_710178A680");
extern u8 G_710178A810[] __asm__("g_710178A810");
extern u8 G_710178A9A0[] __asm__("g_710178A9A0");
extern u8 G_710178ACB0[] __asm__("g_710178ACB0");
extern u8 G_710178AE38[] __asm__("g_710178AE38");
extern u8 G_710178D028[] __asm__("g_710178D028");
extern u8 G_710178E5A8[] __asm__("g_710178E5A8");
extern u8 G_710178EC30[] __asm__("g_710178EC30");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_7101793A18[] __asm__("g_7101793A18");
extern u8 G_7101793BA0[] __asm__("g_7101793BA0");
extern u8 G_7101793D30[] __asm__("g_7101793D30");
extern u8 G_7101793EC0[] __asm__("g_7101793EC0");
extern u8 G_7101794050[] __asm__("g_7101794050");
extern u8 G_71017941D8[] __asm__("g_71017941D8");
extern u8 G_7101794FA0[] __asm__("g_7101794FA0");
extern u8 G_7101795128[] __asm__("g_7101795128");
extern u8 G_71017955C0[] __asm__("g_71017955C0");
extern u8 G_7101795BE0[] __asm__("g_7101795BE0");
extern u8 G_7101796200[] __asm__("g_7101796200");
extern u8 G_7101796510[] __asm__("g_7101796510");
extern u8 G_7101796B30[] __asm__("g_7101796B30");
extern u8 G_7101796CB8[] __asm__("g_7101796CB8");
extern u8 G_7101796FC8[] __asm__("g_7101796FC8");
extern u8 G_7101797150[] __asm__("g_7101797150");
extern u8 G_71017972D8[] __asm__("g_71017972D8");
extern u8 G_7101797460[] __asm__("g_7101797460");
extern u8 G_71017975E8[] __asm__("g_71017975E8");
extern u8 G_7101797770[] __asm__("g_7101797770");
extern u8 G_71017978F8[] __asm__("g_71017978F8");
extern u8 G_7101797A80[] __asm__("g_7101797A80");
extern u8 G_7101797C08[] __asm__("g_7101797C08");
extern u8 G_7101797D90[] __asm__("g_7101797D90");
extern u8 G_7101797F18[] __asm__("g_7101797F18");
extern u8 G_71017980A0[] __asm__("g_71017980A0");
extern u8 G_7101798228[] __asm__("g_7101798228");
extern u8 G_71017983B0[] __asm__("g_71017983B0");
extern u8 G_7101798538[] __asm__("g_7101798538");
extern u8 G_71017986C0[] __asm__("g_71017986C0");
extern u8 G_7101798848[] __asm__("g_7101798848");
extern u8 G_71017989D0[] __asm__("g_71017989D0");
extern u8 G_7101798B58[] __asm__("g_7101798B58");
extern u8 G_7101798CE0[] __asm__("g_7101798CE0");
extern u8 G_7101798E68[] __asm__("g_7101798E68");
extern u8 G_7101798FF0[] __asm__("g_7101798FF0");
extern u8 G_7101799178[] __asm__("g_7101799178");
extern u8 G_7101799300[] __asm__("g_7101799300");
extern u8 G_7101799488[] __asm__("g_7101799488");
extern u8 G_7101799610[] __asm__("g_7101799610");
extern u8 G_7101799798[] __asm__("g_7101799798");
extern u8 G_7101799920[] __asm__("g_7101799920");
extern u8 G_7101799AA8[] __asm__("g_7101799AA8");
extern u8 G_7101799C30[] __asm__("g_7101799C30");
extern u8 G_7101799DB8[] __asm__("g_7101799DB8");
extern u8 G_7101799F40[] __asm__("g_7101799F40");
extern u8 G_710179A0C8[] __asm__("g_710179A0C8");
extern u8 G_710179A250[] __asm__("g_710179A250");
extern u8 G_710179A3D8[] __asm__("g_710179A3D8");
extern u8 G_710179A560[] __asm__("g_710179A560");
extern u8 G_710179A6E8[] __asm__("g_710179A6E8");
extern u8 G_710179A9F8[] __asm__("g_710179A9F8");
extern u8 G_710179AD08[] __asm__("g_710179AD08");
extern u8 G_710179AE90[] __asm__("g_710179AE90");
extern u8 G_710179B018[] __asm__("g_710179B018");
extern u8 G_710179B1A0[] __asm__("g_710179B1A0");
extern u8 G_71017A46A0[] __asm__("g_71017A46A0");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018514C4[] __asm__("g_71018514C4") __attribute__((aligned(4)));
extern u8 G_7101851604[] __asm__("g_7101851604") __attribute__((aligned(4)));
extern u8 G_710185160C[] __asm__("g_710185160C") __attribute__((aligned(4)));
extern u8 G_7101851614[] __asm__("g_7101851614") __attribute__((aligned(4)));
extern u8 G_710185163C[] __asm__("g_710185163C") __attribute__((aligned(4)));
extern u8 G_7101851644[] __asm__("g_7101851644") __attribute__((aligned(4)));
extern u8 G_710185164C[] __asm__("g_710185164C") __attribute__((aligned(4)));
extern u8 G_7101851654[] __asm__("g_7101851654") __attribute__((aligned(4)));
extern u8 G_710185165C[] __asm__("g_710185165C") __attribute__((aligned(4)));
extern u8 G_710185166C[] __asm__("g_710185166C") __attribute__((aligned(4)));
extern u8 G_7101851674[] __asm__("g_7101851674") __attribute__((aligned(4)));
extern u8 G_710185167C[] __asm__("g_710185167C") __attribute__((aligned(4)));
extern u8 G_710185168C[] __asm__("g_710185168C") __attribute__((aligned(4)));
extern u8 G_7101851694[] __asm__("g_7101851694") __attribute__((aligned(4)));
extern u8 G_710185169C[] __asm__("g_710185169C") __attribute__((aligned(4)));
extern u8 G_71018516A4[] __asm__("g_71018516A4") __attribute__((aligned(4)));
extern u8 G_71018516AC[] __asm__("g_71018516AC") __attribute__((aligned(4)));
extern u8 G_71018516B4[] __asm__("g_71018516B4") __attribute__((aligned(4)));
extern u8 G_71018516BC[] __asm__("g_71018516BC") __attribute__((aligned(4)));
extern u8 G_71018516CC[] __asm__("g_71018516CC") __attribute__((aligned(4)));
extern u8 G_71018516D4[] __asm__("g_71018516D4") __attribute__((aligned(4)));
extern u8 G_71018516DC[] __asm__("g_71018516DC") __attribute__((aligned(4)));
extern u8 G_71018516E4[] __asm__("g_71018516E4") __attribute__((aligned(4)));
extern u8 G_71018516EC[] __asm__("g_71018516EC") __attribute__((aligned(4)));
extern u8 G_71018516F4[] __asm__("g_71018516F4") __attribute__((aligned(4)));
extern u8 G_7101851704[] __asm__("g_7101851704") __attribute__((aligned(4)));
extern u8 G_710185172C[] __asm__("g_710185172C") __attribute__((aligned(4)));
extern u8 G_710185173C[] __asm__("g_710185173C") __attribute__((aligned(4)));
extern u8 G_7101851744[] __asm__("g_7101851744") __attribute__((aligned(4)));
extern u8 G_7101851754[] __asm__("g_7101851754") __attribute__((aligned(4)));
extern u8 G_710185175C[] __asm__("g_710185175C") __attribute__((aligned(4)));
extern u8 G_7101851774[] __asm__("g_7101851774") __attribute__((aligned(4)));
extern u8 G_7101851784[] __asm__("g_7101851784") __attribute__((aligned(4)));
extern u8 G_71018517A4[] __asm__("g_71018517A4") __attribute__((aligned(4)));
extern u8 G_71018517AC[] __asm__("g_71018517AC") __attribute__((aligned(4)));
extern u8 G_71018517B4[] __asm__("g_71018517B4") __attribute__((aligned(4)));
extern u8 G_71018517C4[] __asm__("g_71018517C4") __attribute__((aligned(4)));
extern u8 G_71018517CC[] __asm__("g_71018517CC") __attribute__((aligned(4)));
extern u8 G_71018517D4[] __asm__("g_71018517D4") __attribute__((aligned(4)));
extern u8 G_71018517DC[] __asm__("g_71018517DC") __attribute__((aligned(4)));
extern u8 G_71018517E4[] __asm__("g_71018517E4") __attribute__((aligned(4)));
extern u8 G_71018517EC[] __asm__("g_71018517EC") __attribute__((aligned(4)));
extern u8 G_71018517F4[] __asm__("g_71018517F4") __attribute__((aligned(4)));
extern u8 G_710185180C[] __asm__("g_710185180C") __attribute__((aligned(4)));
extern u8 G_710185181C[] __asm__("g_710185181C") __attribute__((aligned(4)));
extern u8 G_7101851824[] __asm__("g_7101851824") __attribute__((aligned(4)));
extern u8 G_710185183C[] __asm__("g_710185183C") __attribute__((aligned(4)));
extern u8 G_7101851844[] __asm__("g_7101851844") __attribute__((aligned(4)));
extern u8 G_710185185C[] __asm__("g_710185185C") __attribute__((aligned(4)));
extern u8 G_7101851864[] __asm__("g_7101851864") __attribute__((aligned(4)));
extern u8 G_7101851874[] __asm__("g_7101851874") __attribute__((aligned(4)));
extern u8 G_710185189C[] __asm__("g_710185189C") __attribute__((aligned(4)));
extern u8 G_71018518C4[] __asm__("g_71018518C4") __attribute__((aligned(4)));
extern u8 G_7101851924[] __asm__("g_7101851924") __attribute__((aligned(4)));
extern u8 G_710185194C[] __asm__("g_710185194C") __attribute__((aligned(4)));
extern u8 G_7101851974[] __asm__("g_7101851974") __attribute__((aligned(4)));
extern u8 G_710185199C[] __asm__("g_710185199C") __attribute__((aligned(4)));
extern u8 G_7101851AE4[] __asm__("g_7101851AE4") __attribute__((aligned(4)));
extern u8 G_7101851F1C[] __asm__("g_7101851F1C") __attribute__((aligned(4)));
extern u8 G_7101851F24[] __asm__("g_7101851F24") __attribute__((aligned(4)));
extern u8 G_7101851F2C[] __asm__("g_7101851F2C") __attribute__((aligned(4)));
extern u8 G_7101851F44[] __asm__("g_7101851F44") __attribute__((aligned(4)));
extern u8 G_7101851FA4[] __asm__("g_7101851FA4") __attribute__((aligned(4)));
extern u8 G_71018520A4[] __asm__("g_71018520A4") __attribute__((aligned(4)));
extern u8 G_71018520AC[] __asm__("g_71018520AC") __attribute__((aligned(4)));
extern u8 G_71018520B4[] __asm__("g_71018520B4") __attribute__((aligned(4)));
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
Floats4f Fn_71000A6308(u64, f32, f32, f32, f32) __asm__("Fn_71000A6308");
Floats4f Fn_7100144F8C(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100144F8C");
u64 Fn_7100365AC4(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100365AC4");
u64 Fn_7100394954(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100394954");
u64 Fn_710039CFD4(void*, void*) __asm__("Fn_710039CFD4");
u64 Fn_710039D1B8(void*, void*) __asm__("Fn_710039D1B8");
Result Fn_710039D7C8(void*) __asm__("Fn_710039D7C8");
void Fn_710039DAA8(void*, u64, u64, u64) __asm__("Fn_710039DAA8");
u64 Fn_710039E6A0(void*, void*, f32) __asm__("Fn_710039E6A0");
u64 Fn_710039E8A0(void*, u64) __asm__("Fn_710039E8A0");
u64 Fn_71003A0740(u64, u64, void*) __asm__("Fn_71003A0740");
void Fn_71003A07F8(u64, void*) __asm__("Fn_71003A07F8");
f32 Fn_71003A0950(u64, void*, void*, f32) __asm__("Fn_71003A0950");
void Fn_71003A0A50(u64, void*) __asm__("Fn_71003A0A50");
u64 Fn_71003A0AAC(void*, void*, u32) __asm__("Fn_71003A0AAC");
void Fn_71003A0DE4(u64, void*) __asm__("Fn_71003A0DE4");
void Fn_71003A0F38(void*, u64, u64, u64) __asm__("Fn_71003A0F38");
u64 Fn_71003A19C0(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003A19C0");
u64 Fn_71003A1F80(u64, u64, void*) __asm__("Fn_71003A1F80");
u64 Fn_71003A21C0(u64, u64, void*) __asm__("Fn_71003A21C0");
void Fn_71003A2B74(u64, void*, u64) __asm__("Fn_71003A2B74");
void Fn_71003A2D68(u64, void*) __asm__("Fn_71003A2D68");
void Fn_71003A2DC4(u64, void*, void*) __asm__("Fn_71003A2DC4");
void Fn_71003A2E24(u64, void*, void*, void*, void*) __asm__("Fn_71003A2E24");
void Fn_71003A2E90(u64, void*, void*, void*, void*, void*) __asm__("Fn_71003A2E90");
void Fn_71003A3600(u64, u64, void*, void*, void*) __asm__("Fn_71003A3600");
u64 Fn_71003A3734(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003A3734");
u64 Fn_710042C1F4(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710042C1F4");
u64 Fn_710042C27C(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710042C27C");
u64 Fn_71004B4440(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71004B4440");
u64 Fn_AllocGameMemory(s32, u32, s32, u32) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init39D964(void*, u64) __asm__("_Z10Init39D964P9Obj39D964m");
u64 Fn_Init39DD14(void*, void*, f32) __asm__("_Z10Init39DD14P9Obj39DD14Phf");
u64 Fn_Init39E200(void*, void*) __asm__("_Z10Init39E200P9Obj39E200Ph");
u64 Fn_Init3A11A4(void*, void*) __asm__("_Z10Init3A11A4P9Obj3A11A4Ph");
u64 Fn_Init3A1C88(u64, void*, void*, u32) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
Result Fn_Init42F048(void*) __asm__("_Z10Init42F048P9Obj42F048");
u64 Fn_LazyObjectOwner_Get(void*, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
void Fn_ReadRecord39D488(void*, void*) __asm__("_Z16ReadRecord39D488P12Record39D488R12CInputStream");
u64 Fn_SkipLongReadBool761264(void*) __asm__("_Z22SkipLongReadBool761264R12CInputStream");
u64 Fn__Znwm(u64) __asm__("_Znwm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj3986D8 {
u8 mPad0[0x56];
u8 mUnk56;  // 0x56
u8 mUnk57;  // 0x57
u8 mPad58[0x2];
u8 mUnk5A;  // 0x5A
u8 mPad5B[0x2];
u8 mUnk5D;  // 0x5D
u8 mPad5E[0x2];
u8 mUnk60;  // 0x60
u8 mPad61[0x7];
u64 mUnk68;  // 0x68
u64 mUnk70;  // 0x70
u8 mPad78[0x90];
u64 mUnk108;  // 0x108
u32 mUnk110;  // 0x110
u8 mPad114[0xC];
u32 mUnk120;  // 0x120
u8 mPad124[0x10];
u32 mUnk134;  // 0x134
};

u64 Fn_71003986D8(Obj3986D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003986D8");

// 0x71003986D8
u64 Fn_71003986D8(Obj3986D8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(8) u8 loc18[0x28];
alignas(8) u8 loc10[0x8];
alignas(8) u8 loc8[0x8];
u32 v0 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x8) = 0x0;
u32 m11;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
f32 m4;
f32 m5;
f32 m6;
f32 m7;
u64 m8;
if (v0 == 0) {
Floats4f r0 = Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x4, 0x0);
u64 xj0_0 = JUNK_X(0);
u32 v1 = At<u32>(loc18, 0x8);
m11 = v1;
m0 = r0.f0;
m1 = r0.f1;
m2 = r0.f2;
m3 = r0.f3;
m4 = JUNK_S(4);
m5 = JUNK_S(5);
m6 = JUNK_S(6);
m7 = JUNK_S(7);
m8 = xj0_0;
} else {
u64 v2 = At<u64>(a1, 0x20);
u64 v3 = At<u64>(a1, 0x8);
u64 t0 = (u64)((u8*)v2) + v3;
u32 v4 = At<u32>((void*)t0, 0x0);
At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
u64 v5 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
m11 = v4;
m0 = f0;
m1 = f1;
m2 = f2;
m3 = f3;
m4 = f4;
m5 = f5;
m6 = f6;
m7 = f7;
m8 = (u64)(u64)self;
}
u32 v6 = At<u32>(a1, 0x38);
u32 m19;
if (v6 == 0) {
u32 t1 = (u32)__builtin_bswap32(m11);
m19 = t1;
} else {
m19 = m11;
}
u64 m2228;
if (m19 != 0x434E5354u) {
u32 m1961;
u64 m2003;
u64 m2005;
u64 m2012;
u64 m2011;
void* m2014;
u32 m2013;
u64 m2020;
u64 m2019;
u64 m2023;
u64 m2024;
u64 m2031;
u64 m2039;
u64 m2049;
u64 m2046;
u64 m2063;
u64 m2060;
f32 m2053;
f32 m2054;
f32 m2055;
f32 m2056;
u64 m2050;
u64 m2061;
u64 m2095;
u64 m2051;
u64 m2062;
u64 m2096;
u64 m2118;
u64 m2134;
u64 m2138;
u64 m2133;
u64 m2150;
void* m2006;
void* m2025;
void* m2139;
void* m2156;
u64 m2094;
u64 m2116;
u64 m2181;
u64 m1949;
if ((s32)m19 > (s32)0x4B4D4943u) {
void* m1289;
u32 m1291;
u64 m1308;
u64 m1279;
if ((s32)m19 > (s32)0x4E454753u) {
u32 m1094;
u32 m1103;
u32 m1136;
u32 m1137;
u32 m1164;
u32 m1185;
u64 m1153;
u64 m1174;
u64 m1195;
u64 m1229;
u64 m1217;
void* m1218;
u64 m1245;
u64 m1084;
if ((s32)m19 <= (s32)0x5343414Bu) {
u64 m564;
if ((s32)m19 > (s32)0x50554C52u) {
u64 m113;
if ((s32)m19 <= (s32)0x524C5053u) {
if (!(m19 != 0x52414E44u)) {
At<u32>(loc18, 0x8) = 0x0;
At<u32>(loc18, 0x20) = 0x0;
u64 r10 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r11 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 m91;
f32 m86;
f32 m87;
u64 m92;
u64 m93;
if (r10 == 0) {
goto tail27;
}
{
if (r11 == 0) {
goto tail27;
}
u64 v23 = At<u64>((void*)r10, 0x10);
u64 m63;
if (v23 == 0) {
u64 r12 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m54;
u32 t17 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m54 = t17;
At<u32>((void*)r12, 0x0) = m54;
At<u32>((void*)r12, 0x2C) = 0x0;
At<u8>((void*)r12, 0x28) = 0x18;
At<u64>((void*)r12, 0x8) = r10;
At<u64>((void*)r12, 0x10) = 0x0;
At<u64>((void*)r12, 0x18) = 0x0;
At<u64>((void*)r12, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v24 = At<u64>((void*)r10, 0x0);
At<u64>((void*)r10, 0x10) = r12;
u64 v25 = At<u64>((void*)v24, 0x118);
Floats4f r13 = ((Floats4f (*)(u64))v25)(r10);
u64 v26 = At<u64>((void*)r10, 0x10);
Fn_71000A6308(v26, r13.f0, r13.f1, r13.f2, r13.f3);
u64 v27 = At<u64>((void*)r10, 0x10);
m63 = v27;
} else {
m63 = v23;
}
u32 v28 = (u32)At<u8>((void*)m63, 0x28);
if (((v28 >> 0) & 1) == 0) {
goto tail27;
}
u64 v29 = At<u64>((void*)r11, 0x10);
u64 m74;
if (v29 == 0) {
u64 r15 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m65;
u32 t25 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m65 = t25;
At<u32>((void*)r15, 0x0) = m65;
At<u32>((void*)r15, 0x2C) = 0x0;
At<u8>((void*)r15, 0x28) = 0x18;
At<u64>((void*)r15, 0x8) = r11;
At<u64>((void*)r15, 0x10) = 0x0;
At<u64>((void*)r15, 0x18) = 0x0;
At<u64>((void*)r15, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v30 = At<u64>((void*)r11, 0x0);
At<u64>((void*)r11, 0x10) = r15;
u64 v31 = At<u64>((void*)v30, 0x118);
Floats4f r16 = ((Floats4f (*)(u64))v31)(r11);
u64 v32 = At<u64>((void*)r11, 0x10);
Fn_71000A6308(v32, r16.f0, r16.f1, r16.f2, r16.f3);
u64 v33 = At<u64>((void*)r11, 0x10);
m74 = v33;
} else {
m74 = v29;
}
u32 v34 = (u32)At<u8>((void*)m74, 0x28);
if (((v34 >> 0) & 1) == 0) {
goto tail27;
}
u64 v35 = At<u64>((void*)r10, 0x0);
u64 v36 = At<u64>((void*)v35, 0x78);
u64 r18 = ((u64 (*)(u64, void*))v36)(r10, (loc18 + 0x8));
if ((((u32)r18 >> 0) & 1) == 0) {
goto tail27;
}
u64 v37 = At<u64>((void*)r11, 0x0);
u64 v38 = At<u64>((void*)v37, 0x78);
u64 r19 = ((u64 (*)(u64, void*))v38)(r11, (loc18 + 0x20));
if ((((u32)r19 >> 0) & 1) == 0) {
goto tail27;
}
u64 r20 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
f32 v39 = At<f32>(loc18, 0x8);
f32 v40 = At<f32>(loc18, 0x20);
At<void*>((void*)r20, 0x0) = G_7101788160;
At<u64>((void*)r20, 0x10) = 0x0;
At<u32>((void*)r20, 0x8) = 0x3C0002;
u32 v41 = At<u32>(G_71018516A4, 0);
u32 t32 = (u32)(v41 + 0x1u);
At<u32>(G_71018516A4, 0) = t32;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
f32 t37 = v40 - v39;
At<void*>((void*)r20, 0x0) = G_710179AD08;
At<f32>((void*)r20, 0x18) = v39;
At<f32>((void*)r20, 0x1C) = t37;
m91 = r20;
m86 = v39;
m87 = t37;
m92 = r11;
m93 = r10;
goto tail32;
}
tail27:;
{
u64 r21 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r21, 0x10) = 0x0;
At<void*>((void*)r21, 0x0) = G_7101788160;
At<u32>((void*)r21, 0x8) = 0x3B0002;
u32 v42 = At<u32>(G_710185169C, 0);
u32 t38 = (u32)(v42 + 0x1u);
At<u32>(G_710185169C, 0) = t38;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r21, 0x18) = r10;
At<u64>((void*)r21, 0x20) = r11;
At<void*>((void*)r21, 0x0) = G_710179AE90;
m91 = r21;
m86 = JUNK_S(0);
m87 = JUNK_S(1);
m92 = 0x0;
m93 = 0x0;
}
tail32:;
u64 v43 = At<u64>((void*)m91, 0x10);
if (!(v43 != 0)) {
u64 r22 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m97;
u32 t44 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m97 = t44;
At<u32>((void*)r22, 0x0) = m97;
At<u32>((void*)r22, 0x2C) = 0x0;
At<u8>((void*)r22, 0x28) = 0x18;
At<u64>((void*)r22, 0x8) = m91;
At<u64>((void*)r22, 0x10) = 0x0;
At<u64>((void*)r22, 0x18) = 0x0;
At<u64>((void*)r22, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
m2049 = m91;
m2046 = r22;
m2050 = m92;
m2051 = m93;
goto tail10;
}
m2063 = v43;
m2060 = m91;
m2053 = m86;
m2054 = m87;
m2055 = JUNK_S(2);
m2056 = JUNK_S(3);
m2061 = m92;
m2062 = m93;
goto tail11;
}
if (!(m19 != 0x50554C53u)) {
u32 v8 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x8) = 0x0;
u32 m39;
u32 m40;
f32 m22;
f32 m23;
f32 m24;
f32 m25;
f32 m26;
f32 m27;
f32 m28;
f32 m29;
if (v8 == 0) {
Floats4f r3 = Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x4, 0x0);
u32 v9 = At<u32>(loc18, 0x8);
u32 v10 = At<u32>(a1, 0x38);
m39 = v10;
m40 = v9;
m22 = r3.f0;
m23 = r3.f1;
m24 = r3.f2;
m25 = r3.f3;
m26 = JUNK_S(4);
m27 = JUNK_S(5);
m28 = JUNK_S(6);
m29 = JUNK_S(7);
} else {
u64 v11 = At<u64>(a1, 0x20);
u64 v12 = At<u64>(a1, 0x8);
u64 t7 = (u64)((u8*)v11) + v12;
u32 v13 = At<u32>((void*)t7, 0x0);
At<void*>(a1, 0x8) = (u8*)v12 + 0x4;
u64 v14 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v14 + 0x4;
m39 = v6;
m40 = v13;
m22 = m0;
m23 = m1;
m24 = m2;
m25 = m3;
m26 = m4;
m27 = m5;
m28 = m6;
m29 = m7;
}
u32 m41;
if (m39 == 0) {
u32 t8 = (u32)__builtin_bswap32(m40);
m41 = t8;
} else {
m41 = m40;
}
At<u32>(loc18, 0x8) = m41;
u64 r4 = Fn_710042C27C(self, (loc18 + 0x8), a1, m22, m23, m24, m25, m26, m27, m28, m29);
u32 v15 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x8) = 0x0;
u32 m48;
f32 m42;
f32 m43;
f32 m44;
f32 m45;
if (v15 == 0) {
Floats4f r5 = Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x4, 0x0);
u32 v16 = At<u32>(loc18, 0x8);
m48 = v16;
m42 = r5.f0;
m43 = r5.f1;
m44 = r5.f2;
m45 = r5.f3;
} else {
u64 v17 = At<u64>(a1, 0x20);
u64 v18 = At<u64>(a1, 0x8);
u64 t9 = (u64)((u8*)v17) + v18;
u32 v19 = At<u32>((void*)t9, 0x0);
At<void*>(a1, 0x8) = (u8*)v18 + 0x4;
u64 v20 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v20 + 0x4;
m48 = v19;
m42 = JUNK_S(0);
m43 = JUNK_S(1);
m44 = JUNK_S(2);
m45 = JUNK_S(3);
}
u32 v21 = At<u32>(a1, 0x38);
u32 m50;
if (v21 == 0) {
u32 t10 = (u32)__builtin_bswap32(m48);
m50 = t10;
} else {
m50 = m48;
}
At<u32>(loc18, 0x8) = m50;
u64 r6 = Fn_710042C27C(self, (loc18 + 0x8), a1, m42, m43, m44, m45, 0.0f, 0.0f, 0.0f, 0.0f);
u64 r7 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r8 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r9 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r9, 0x10) = 0x0;
At<void*>((void*)r9, 0x0) = G_7101788160;
At<u32>((void*)r9, 0x8) = 0x370002;
u32 v22 = At<u32>(G_710185167C, 0);
u32 t11 = (u32)(v22 + 0x1u);
At<u32>(G_710185167C, 0) = t11;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r9, 0x18) = r4;
At<u64>((void*)r9, 0x20) = r6;
m2134 = r9;
m2138 = r7;
m2133 = r8;
m2139 = G_71017980A0;
goto tail14;
}
if (!(m19 != 0x52454350u)) {
u64 r1 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r2 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r2, 0x10) = 0x0;
At<void*>((void*)r2, 0x0) = G_7101788160;
At<u32>((void*)r2, 0x8) = 0x310002;
u32 v7 = At<u32>(G_710185164C, 0);
u32 t2 = (u32)(v7 + 0x1u);
At<u32>(G_710185164C, 0) = t2;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r2, 0x18) = r1;
m2150 = r2;
m2156 = G_7101797770;
goto tail15;
}
m113 = 0x0;
} else {
if (m19 == 0x524C5054u) {
u32 v44 = self->mUnk110;
u32 t51 = (u32)((v44 == 0x2u) ? 1 : 0);
u32 t52 = (u32)((v44 == 0x4u) ? 0x2u : t51);
u64 r23 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r23, 0x10) = 0x0;
At<void*>((void*)r23, 0x0) = G_7101788160;
At<u32>((void*)r23, 0x8) = 0x1500002;
u32 v45 = At<u32>(G_7101851F44, 0);
u32 t53 = (u32)(v45 + 0x1u);
At<u32>(G_7101851F44, 0) = t53;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u8>((void*)r23, 0x18) = (u8)t52;
At<void*>((void*)r23, 0x0) = G_7101796200;
f32 v46 = At<f32>(G_71013BEA10, 0);
At<u64>(loc18, 0x8) = r23;
u64 r24 = Fn_710039E6A0(self, a1, v46);
m2031 = r24;
goto tail8;
}
if (!(m19 == 0x5253474Eu)) {
m1094 = 0x53424156;
goto tail17;
}
u64 r25 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r25;
u64 r26 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
Fn_71003A0A50(r26, (loc18 + 0x8));
m113 = r26;
}
m564 = m113;
} else {
u64 m544;
if ((s32)m19 > (s32)0x50524C56u) {
u64 m201;
if ((s32)m19 <= (s32)0x50534C4Bu) {
u32 t58 = (u32)(m19 + 0xAFACBED0u);
if (!(t58 >= 0xAu)) {
u64 v50 = self->mUnk70;
u64 m175;
if (v50 == 0) {
u64 r41 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r41, 0x8) = 0x0;
At<u32>((void*)r41, 0x40) = 0x0;
At<u16>((void*)r41, 0xC) = 0xFFFF;
At<u8>((void*)r41, 0x70) = 0x1;
At<u64>((void*)r41, 0x44) = 0x110000003D;
At<u64>((void*)r41, 0x4C) = 0x1C0000001E;
At<u64>((void*)r41, 0x54) = 0xD;
At<u64>((void*)r41, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r41, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r41, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r41, 0x0) = G_710178EC98;
At<u64>((void*)r41, 0x10) = 0x0;
At<u64>((void*)r41, 0x18) = 0x0;
At<u64>((void*)r41, 0x20) = 0x0;
At<u64>((void*)r41, 0x28) = 0x0;
At<u64>((void*)r41, 0x30) = 0x0;
At<u64>((void*)r41, 0x38) = 0x0;
u64 v51 = self->mUnk70;
u64 m164;
if (v51 == r41) {
m164 = r41;
} else {
self->mUnk70 = r41;
u64 m157;
if (v51 == 0) {
m157 = r41;
} else {
u64 v52 = At<u64>((void*)v51, 0x0);
u64 v53 = At<u64>((void*)v52, 0x8);
((void (*)(u64))v53)(v51);
u64 v54 = self->mUnk70;
m157 = v54;
}
m164 = m157;
}
m175 = m164;
} else {
m175 = v50;
}
u32 t75 = (u32)(m19 << 11);
u32 t76 = (u32)(t75 + (0x168u << 12));
u32 t77 = (u32)(t76 & 0x1FF800u);
m1164 = t77;
m1153 = m175;
goto tail21;
}
if (!(m19 != 0x50524C57u)) {
u64 r40 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r40, 0x10) = 0x0;
At<void*>((void*)r40, 0x0) = G_7101788160;
At<u32>((void*)r40, 0x8) = 0x14D0002;
u32 v49 = At<u32>(G_7101851F2C, 0);
u32 t70 = (u32)(v49 + 0x1u);
At<u32>(G_7101851F2C, 0) = t70;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r40;
m2156 = G_7101798228;
goto tail15;
}
u32 t59 = (u32)(m19 + 0xAFADB1CFu);
u64 m143;
if (t59 > 0x3u) {
m143 = 0x0;
} else {
u64 m131;
switch (t59) {
case 0:
{
u64 r28 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r29 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r29, 0x10) = 0x0;
At<void*>((void*)r29, 0x0) = G_7101788160;
At<u32>((void*)r29, 0x8) = 0x6B0002;
u32 v47 = At<u32>(G_710185181C, 0);
u32 t60 = (u32)(v47 + 0x1u);
At<u32>(G_710185181C, 0) = t60;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r29, 0x18) = r28;
m2150 = r29;
m2156 = G_7101799920;
goto tail15;
}
case 1:
{
u64 r30 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r31 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r32 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r32, 0x10) = 0x0;
At<void*>((void*)r32, 0x0) = G_7101788160;
At<u32>((void*)r32, 0x8) = 0x6C0002;
u32 v48 = At<u32>(G_7101851824, 0);
u32 t65 = (u32)(v48 + 0x1u);
At<u32>(G_7101851824, 0) = t65;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r32, 0x18) = r30;
At<u64>((void*)r32, 0x20) = r31;
m2150 = r32;
m2156 = G_7101799AA8;
goto tail15;
}
case 2:
{
u64 r33 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r33;
u64 r34 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
Fn_71003A2D68(r34, (loc18 + 0x8));
m131 = r34;
}
break;
case 3:
{
u64 r36 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r36;
u64 r37 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
At<u64>(loc18, 0x20) = r37;
u64 r38 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
Fn_71003A2DC4(r38, (loc18 + 0x8), (loc18 + 0x20));
m131 = r38;
}
break;
}
m143 = m131;
}
m201 = m143;
} else {
if (!(m19 != 0x50534C4Cu)) {
u64 r44 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r44, 0x10) = 0x0;
At<void*>((void*)r44, 0x0) = G_7101788160;
At<u32>((void*)r44, 0x8) = 0x14B0002;
u32 v56 = At<u32>(G_7101851F1C, 0);
u32 t83 = (u32)(v56 + 0x1u);
At<u32>(G_7101851F1C, 0) = t83;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r44;
m2156 = G_71017983B0;
goto tail15;
}
if (m19 == 0x50544156u) {
goto tail18;
}
if (!(m19 != 0x5053535Au)) {
u64 r43 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r43, 0x10) = 0x0;
At<void*>((void*)r43, 0x0) = G_7101788160;
At<u32>((void*)r43, 0x8) = 0x14C0002;
u32 v55 = At<u32>(G_7101851F24, 0);
u32 t78 = (u32)(v55 + 0x1u);
At<u32>(G_7101851F24, 0) = t78;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r43;
m2156 = G_7101798538;
goto tail15;
}
m201 = 0x0;
}
m544 = m201;
} else {
u64 m524;
if ((s32)m19 > (s32)0x50455853u) {
u64 m318;
if ((s32)m19 <= (s32)0x504F5751u) {
if (!(m19 != 0x50495850u)) {
u32 v60 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x8) = 0x0;
u32 m257;
if (v60 == 0) {
Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x1, 0x0);
u32 v61 = (u32)At<u8>(loc18, 0x8);
m257 = v61;
} else {
u64 v62 = At<u64>(a1, 0x20);
u64 v63 = At<u64>(a1, 0x8);
u64 t104 = (u64)((u8*)v62) + v63;
u32 v64 = (u32)At<u8>((void*)t104, 0x0);
At<void*>(a1, 0x8) = (u8*)v63 + 0x1;
u64 v65 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v65 + 0x1;
m257 = v64;
}
u32 v66 = self->mUnk134;
At<u32>(loc18, 0x8) = v66;
u64 m293;
if (((v66 >> 30) & 1) != 0) {
m293 = (u64)v66;
} else {
u32 t105 = (u32)((m257 != 0x0u) ? 1 : 0);
u64 r73 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r73, 0x10) = 0x0;
At<void*>((void*)r73, 0x0) = G_7101788160;
At<u32>((void*)r73, 0x8) = 0x5E0002;
u32 v67 = At<u32>(G_71018517B4, 0);
u32 t106 = (u32)(v67 + 0x1u);
At<u32>(G_71018517B4, 0) = t106;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u8>((void*)r73, 0x18) = (u8)t105;
At<void*>((void*)r73, 0x0) = G_7101795BE0;
u64 v68 = self->mUnk68;
u64 m279;
if (v68 == 0) {
u64 r74 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r74, 0x10) = 0x0;
At<u64>((void*)r74, 0x18) = 0x0;
At<u32>((void*)r74, 0x8) = 0x2;
At<u32>((void*)r74, 0x40) = 0x0;
At<u16>((void*)r74, 0xC) = 0xFFFF;
At<u8>((void*)r74, 0x70) = 0x1;
At<u64>((void*)r74, 0x44) = 0x110000003D;
At<u64>((void*)r74, 0x4C) = 0x1C0000001E;
At<u64>((void*)r74, 0x54) = 0xD;
At<u64>((void*)r74, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r74, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r74, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r74, 0x0) = G_710178EC30;
At<u64>((void*)r74, 0x20) = 0x0;
At<u64>((void*)r74, 0x28) = 0x0;
At<u64>((void*)r74, 0x30) = 0x0;
At<u64>((void*)r74, 0x38) = 0x0;
u64 v69 = self->mUnk68;
u64 m272;
if (v69 == r74) {
m272 = r74;
} else {
self->mUnk68 = r74;
u64 m265;
if (v69 == 0) {
m265 = r74;
} else {
u64 v70 = At<u64>((void*)v69, 0x0);
u64 v71 = At<u64>((void*)v70, 0x8);
((void (*)(u64))v71)(v69);
u64 v72 = self->mUnk68;
m265 = v72;
}
m272 = m265;
}
m279 = m272;
} else {
m279 = v68;
}
u64 v73 = At<u64>((void*)m279, 0x0);
u64 v74 = At<u64>((void*)v73, 0x10);
u64 r76 = ((u64 (*)(u64, u64, u64, u64, u64))v74)(m279, 0x2, 0x2, 0x18, r73);
At<u32>(loc18, 0x8) = (u32)r76;
self->mUnk134 = (u32)r76;
m293 = r76;
}
u32 t111 = (u32)(((u32)m293 >> 26) & 0x7);
u64 r77 = Fn_LazyObjectOwner_Get(self, (u64)t111, 0xFFFF);
m1195 = r77;
goto tail23;
}
u32 t88 = (u32)(m19 + 0xAFB1B0CFu);
u64 m233;
if (t88 <= 0x3u) {
u64 m219;
switch (t88) {
case 0:
{
u64 r45 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r46 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r47 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r48 = Fn_710042C1F4(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 r49 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r49, 0x10) = 0x0;
At<void*>((void*)r49, 0x0) = G_7101788160;
At<u32>((void*)r49, 0x8) = 0x6F0002;
u32 v57 = At<u32>(G_710185183C, 0);
u32 t89 = (u32)(v57 + 0x1u);
At<u32>(G_710185183C, 0) = t89;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r49, 0x18) = r45;
At<u64>((void*)r49, 0x20) = r46;
m2134 = r49;
m2138 = r47;
m2133 = r48;
m2139 = G_7101799C30;
goto tail14;
}
case 1:
{
u64 r50 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r51 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r52 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r53 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r54 = Fn_710042C1F4(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 r55 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r55, 0x10) = 0x0;
At<void*>((void*)r55, 0x0) = G_7101788160;
At<u32>((void*)r55, 0x8) = 0x700002;
u32 v58 = At<u32>(G_7101851844, 0);
u32 t94 = (u32)(v58 + 0x1u);
At<u32>(G_7101851844, 0) = t94;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r55, 0x18) = r50;
At<u64>((void*)r55, 0x20) = r51;
m2020 = r55;
m2019 = r54;
m2023 = r52;
m2024 = r53;
m2025 = G_7101799DB8;
goto tail7;
}
case 2:
{
u64 r56 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r56;
u64 r57 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
At<u64>(loc18, 0x20) = r57;
u64 r58 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
At<u64>(loc18, 0x0) = r58;
u64 r59 = Fn_710042C1F4(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
At<u64>(loc10, 0x0) = r59;
u64 r60 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
Fn_71003A2E24(r60, (loc18 + 0x8), (loc18 + 0x20), (loc18 + 0x0), (loc10 + 0x0));
m219 = r60;
}
break;
case 3:
{
u64 r62 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r62;
u64 r63 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
At<u64>(loc18, 0x20) = r63;
u64 r64 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
At<u64>(loc18, 0x0) = r64;
u64 r65 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
At<u64>(loc10, 0x0) = r65;
u64 r66 = Fn_710042C1F4(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
At<u64>(loc8, 0x0) = r66;
u64 r67 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
Fn_71003A2E90(r67, (loc18 + 0x8), (loc18 + 0x20), (loc18 + 0x0), (loc10 + 0x0), (loc8 + 0x0));
m219 = r67;
}
break;
}
m233 = m219;
} else {
if (!(m19 != 0x50455854u)) {
u64 r69 = Fn_Init3A1C88(m8, self, a1, 0x0);
u64 r70 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r71 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r71, 0x10) = 0x0;
At<void*>((void*)r71, 0x0) = G_7101788160;
At<u32>((void*)r71, 0x8) = 0x7B0002;
u32 v59 = At<u32>(G_710185189C, 0);
u32 t99 = (u32)(v59 + 0x1u);
At<u32>(G_710185189C, 0) = t99;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2012 = r71;
m2011 = r70;
m2014 = G_7101798E68;
m2013 = (u32)r69;
goto tail6;
}
m233 = 0x0;
}
m318 = m233;
} else {
if (!(m19 != 0x504F5752u)) {
u64 r78 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r79 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r80 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r80, 0x10) = 0x0;
At<void*>((void*)r80, 0x0) = G_7101788160;
At<u32>((void*)r80, 0x8) = 0x330002;
u32 v75 = At<u32>(G_710185165C, 0);
u32 t112 = (u32)(v75 + 0x1u);
At<u32>(G_710185165C, 0) = t112;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r80, 0x18) = r78;
At<u64>((void*)r80, 0x20) = r79;
m2150 = r80;
m2156 = G_7101797A80;
goto tail15;
}
m318 = 0x0;
}
m524 = m318;
} else {
u64 m504;
if ((s32)m19 <= (s32)0x4F43534Fu) {
if (!(m19 != 0x4E454754u)) {
u64 r85 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r86 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r86, 0x10) = 0x0;
At<void*>((void*)r86, 0x0) = G_7101788160;
At<u32>((void*)r86, 0x8) = 0x300002;
u32 v79 = At<u32>(G_7101851644, 0);
u32 t126 = (u32)(v79 + 0x1u);
At<u32>(G_7101851644, 0) = t126;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r86, 0x18) = r85;
m2150 = r86;
m2156 = G_71017975E8;
goto tail15;
}
if (m19 == 0x4E495850u) {
u64 r81 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r81, 0x10) = 0x0;
At<void*>((void*)r81, 0x0) = G_7101788160;
At<u32>((void*)r81, 0x8) = 0x5D0002;
u32 v76 = At<u32>(G_71018517AC, 0);
u32 t117 = (u32)(v76 + 0x1u);
At<u32>(G_71018517AC, 0) = t117;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r81;
m2156 = G_710179A6E8;
goto tail15;
}
u64 m361;
if (m19 != 0x4E455854u) {
m361 = 0x0;
} else {
new ((loc18 + 0x8)) Result(Fn_Init42F048(a1));
u64 r83 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 v77 = At<u64>(loc18, 0x10);
if (!(v77 == 0)) {
u32 m330;
u32 t122 = __atomic_fetch_sub((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m330 = (u32)(t122 != 0x1u);
if (!(m330 != 0)) {
u64 v78 = At<u64>(loc18, 0x10);
Fn_Free(v78);
}
}
m361 = r83;
}
m504 = m361;
} else {
u32 t131 = (u32)(m19 + 0xAFBEAFCFu);
if (!(t131 > 0x8u)) {
u32 m490;
u64 m480;
switch (t131) {
case 0:
{
u64 v81 = self->mUnk68;
u64 m395;
if (v81 == 0) {
u64 r89 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r89, 0x10) = 0x0;
At<u64>((void*)r89, 0x18) = 0x0;
At<u32>((void*)r89, 0x8) = 0x2;
At<u32>((void*)r89, 0x40) = 0x0;
At<u16>((void*)r89, 0xC) = 0xFFFF;
At<u8>((void*)r89, 0x70) = 0x1;
At<u64>((void*)r89, 0x44) = 0x110000003D;
At<u64>((void*)r89, 0x4C) = 0x1C0000001E;
At<u64>((void*)r89, 0x54) = 0xD;
At<u64>((void*)r89, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r89, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r89, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r89, 0x0) = G_710178EC30;
At<u64>((void*)r89, 0x20) = 0x0;
At<u64>((void*)r89, 0x28) = 0x0;
At<u64>((void*)r89, 0x30) = 0x0;
At<u64>((void*)r89, 0x38) = 0x0;
u64 v82 = self->mUnk68;
u64 m384;
if (v82 == r89) {
m384 = r89;
} else {
self->mUnk68 = r89;
u64 m377;
if (v82 == 0) {
m377 = r89;
} else {
u64 v83 = At<u64>((void*)v82, 0x0);
u64 v84 = At<u64>((void*)v83, 0x8);
((void (*)(u64))v84)(v82);
u64 v85 = self->mUnk68;
m377 = v85;
}
m384 = m377;
}
m395 = m384;
} else {
m395 = v81;
}
m490 = 0x48400000;
m480 = m395;
}
break;
case 1:
{
u64 v86 = self->mUnk68;
u64 m428;
if (v86 == 0) {
u64 r91 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r91, 0x10) = 0x0;
At<u64>((void*)r91, 0x18) = 0x0;
At<u32>((void*)r91, 0x8) = 0x2;
At<u32>((void*)r91, 0x40) = 0x0;
At<u16>((void*)r91, 0xC) = 0xFFFF;
At<u8>((void*)r91, 0x70) = 0x1;
At<u64>((void*)r91, 0x44) = 0x110000003D;
At<u64>((void*)r91, 0x4C) = 0x1C0000001E;
At<u64>((void*)r91, 0x54) = 0xD;
At<u64>((void*)r91, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r91, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r91, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r91, 0x0) = G_710178EC30;
At<u64>((void*)r91, 0x20) = 0x0;
At<u64>((void*)r91, 0x28) = 0x0;
At<u64>((void*)r91, 0x30) = 0x0;
At<u64>((void*)r91, 0x38) = 0x0;
u64 v87 = self->mUnk68;
u64 m417;
if (v87 == r91) {
m417 = r91;
} else {
self->mUnk68 = r91;
u64 m410;
if (v87 == 0) {
m410 = r91;
} else {
u64 v88 = At<u64>((void*)v87, 0x0);
u64 v89 = At<u64>((void*)v88, 0x8);
((void (*)(u64))v89)(v87);
u64 v90 = self->mUnk68;
m410 = v90;
}
m417 = m410;
}
m428 = m417;
} else {
m428 = v86;
}
m490 = 0x48400800;
m480 = m428;
}
break;
case 2:
{
u64 v91 = self->mUnk68;
u64 m461;
if (v91 == 0) {
u64 r93 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r93, 0x10) = 0x0;
At<u64>((void*)r93, 0x18) = 0x0;
At<u32>((void*)r93, 0x8) = 0x2;
At<u32>((void*)r93, 0x40) = 0x0;
At<u16>((void*)r93, 0xC) = 0xFFFF;
At<u8>((void*)r93, 0x70) = 0x1;
At<u64>((void*)r93, 0x44) = 0x110000003D;
At<u64>((void*)r93, 0x4C) = 0x1C0000001E;
At<u64>((void*)r93, 0x54) = 0xD;
At<u64>((void*)r93, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r93, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r93, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r93, 0x0) = G_710178EC30;
At<u64>((void*)r93, 0x20) = 0x0;
At<u64>((void*)r93, 0x28) = 0x0;
At<u64>((void*)r93, 0x30) = 0x0;
At<u64>((void*)r93, 0x38) = 0x0;
u64 v92 = self->mUnk68;
u64 m450;
if (v92 == r93) {
m450 = r93;
} else {
self->mUnk68 = r93;
u64 m443;
if (v92 == 0) {
m443 = r93;
} else {
u64 v93 = At<u64>((void*)v92, 0x0);
u64 v94 = At<u64>((void*)v93, 0x8);
((void (*)(u64))v94)(v92);
u64 v95 = self->mUnk68;
m443 = v95;
}
m450 = m443;
}
m461 = m450;
} else {
m461 = v91;
}
m490 = 0x48401000;
m480 = m461;
}
break;
case 3:
{
u64 r95 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
u32 t137 = (u32)(0x48400800u | 0x1000u);
m490 = t137;
m480 = r95;
}
break;
case 4:
{
u64 r96 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m490 = 0x48402000;
m480 = r96;
}
break;
case 6:
{
u64 r97 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
u32 t138 = (u32)(0x48402000u | 0x1000u);
m490 = t138;
m480 = r97;
}
break;
case 8:
{
u64 r98 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m490 = 0x48404000;
m480 = r98;
}
break;
case 5:
{
u64 r99 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
u32 t139 = (u32)(0x48402000u | 0x800u);
m490 = t139;
m480 = r99;
}
break;
case 7:
{
u64 r100 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m490 = 0x48403800;
m480 = r100;
}
break;
}
m1185 = m490;
m1174 = m480;
goto tail22;
}
if (!(m19 != 0x4F435350u)) {
u64 r87 = Fn_710042C1F4(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r88 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r88, 0x10) = 0x0;
At<void*>((void*)r88, 0x0) = G_7101788160;
At<u32>((void*)r88, 0x8) = 0x690002;
u32 v80 = At<u32>(G_710185180C, 0);
u32 t132 = (u32)(v80 + 0x1u);
At<u32>(G_710185180C, 0) = t132;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r88, 0x18) = r87;
m2150 = r88;
m2156 = G_7101799798;
goto tail15;
}
m504 = 0x0;
}
m524 = m504;
}
m544 = m524;
}
m564 = m544;
}
m1084 = m564;
} else {
u64 m1060;
if ((s32)m19 <= (s32)0x53504145u) {
if ((s32)m19 > (s32)0x53494E44u) {
if (!(m19 != 0x53494E45u)) {
u64 r102 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r103 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r104 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r105 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r105, 0x10) = 0x0;
At<void*>((void*)r105, 0x0) = G_7101788160;
At<u32>((void*)r105, 0x8) = 0x730002;
u32 v96 = At<u32>(G_710185185C, 0);
u32 t140 = (u32)(v96 + 0x1u);
At<u32>(G_710185185C, 0) = t140;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r105, 0x18) = r104;
At<u64>((void*)r105, 0x20) = r102;
m2003 = r105;
m2005 = r103;
m2006 = G_7101797150;
goto tail5;
}
if (!(m19 != 0x534C5457u)) {
m1289 = self;
m1291 = 0x0;
goto tail16;
}
if (!(m19 != 0x534C4354u)) {
u64 r101 = Fn_71003A19C0(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
m2039 = r101;
goto tail9;
}
} else {
if (!(m19 != 0x5343414Cu)) {
u64 r107 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r108 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r108, 0x10) = 0x0;
At<void*>((void*)r108, 0x0) = G_7101788160;
At<u32>((void*)r108, 0x8) = 0x3F0002;
u32 v98 = At<u32>(G_71018516BC, 0);
u32 t150 = (u32)(v98 + 0x1u);
At<u32>(G_71018516BC, 0) = t150;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r108, 0x18) = r107;
m2150 = r108;
m2156 = G_7101796FC8;
goto tail15;
}
if (!(m19 != 0x53445452u)) {
u64 r106 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r106, 0x10) = 0x0;
At<void*>((void*)r106, 0x0) = G_7101788160;
At<u32>((void*)r106, 0x8) = 0x560002;
u32 v97 = At<u32>(G_7101851774, 0);
u32 t145 = (u32)(v97 + 0x1u);
At<u32>(G_7101851774, 0) = t145;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r106;
m2156 = G_710179A3D8;
goto tail15;
}
}
m1060 = 0x0;
} else {
u64 m994;
u64 m993;
u64 m1008;
f32 m1014;
u64 m1036;
u64 m964;
if ((s32)m19 <= (s32)0x54505645u) {
u64 m746;
if ((s32)m19 > (s32)0x5355425Eu) {
u64 m655;
if ((s32)m19 > (s32)0x53594155u) {
if (!((s32)m19 > (s32)0x5432535Eu)) {
m1094 = 0x53594156;
goto tail17;
}
u64 m610;
if (m19 != 0x5432535Fu) {
if (m19 == 0x54455646u) {
goto tail43;
}
u64 m590;
if (m19 != 0x544F4353u) {
m590 = 0x0;
} else {
u64 r109 = Fn_SkipLongReadBool761264(a1);
u64 r110 = Fn_710042C1F4(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
At<u64>(loc18, 0x8) = r110;
u64 r111 = Fn_710042C1F4(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
At<u64>(loc18, 0x20) = r111;
u64 r112 = Fn_710042C1F4(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);
At<u64>(loc18, 0x0) = r112;
u64 r113 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
u32 t155 = (u32)((u32)r109 & 0x1u);
Fn_71003A3600(r113, (u64)t155, (loc18 + 0x8), (loc18 + 0x20), (loc18 + 0x0));
m590 = r113;
}
m610 = m590;
} else {
u64 r115 = Fn_710042C1F4(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r115;
u64 r116 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
Fn_71003A07F8(r116, (loc18 + 0x8));
m610 = r116;
}
m655 = m610;
} else {
if (!(m19 != 0x5355425Fu)) {
u64 r122 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r123 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r124 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r124, 0x10) = 0x0;
At<void*>((void*)r124, 0x0) = G_7101788160;
At<u32>((void*)r124, 0x8) = 0x2A0002;
u32 v102 = At<u32>(G_7101851614, 0);
u32 t161 = (u32)(v102 + 0x1u);
At<u32>(G_7101851614, 0) = t161;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r124, 0x18) = r122;
At<u64>((void*)r124, 0x20) = r123;
m2150 = r124;
m2156 = G_7101799300;
goto tail15;
}
if (!(m19 != 0x53555354u)) {
u64 r120 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r121 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r121, 0x10) = 0x0;
At<void*>((void*)r121, 0x0) = G_7101788160;
At<u32>((void*)r121, 0x8) = 0x480002;
u32 v101 = At<u32>(G_7101851704, 0);
u32 t156 = (u32)(v101 + 0x1u);
At<u32>(G_7101851704, 0) = t156;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r121, 0x18) = r120;
m2150 = r121;
m2156 = G_7101799F40;
goto tail15;
}
u64 m631;
if (m19 != 0x53574C50u) {
m631 = 0x0;
} else {
u64 r118 = Fn_LazyObjectOwner_Get(self, 0x0, 0xFFFF);
At<u32>(loc18, 0x8) = 0x40409000;
u64 v99 = At<u64>((void*)r118, 0x0);
u64 v100 = At<u64>((void*)v99, 0x30);
u64 r119 = ((u64 (*)(u64, void*))v100)(r118, (loc18 + 0x8));
self->mUnk5A = 0x1;
m631 = r119;
}
m655 = m631;
}
m746 = m655;
} else {
u64 m723;
if (m19 != 0x53504146u) {
m723 = 0x0;
} else {
u32 v103 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x8) = 0x0;
f32 m664;
f32 m665;
f32 m666;
f32 m667;
f32 m668;
f32 m669;
f32 m670;
f32 m671;
u32 m675;
if (v103 == 0) {
Floats4f r125 = Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x1, 0x0);
u32 v104 = (u32)At<u8>(loc18, 0x8);
m664 = r125.f0;
m665 = r125.f1;
m666 = r125.f2;
m667 = r125.f3;
m668 = JUNK_S(4);
m669 = JUNK_S(5);
m670 = JUNK_S(6);
m671 = JUNK_S(7);
m675 = v104;
} else {
u64 v105 = At<u64>(a1, 0x20);
u64 v106 = At<u64>(a1, 0x8);
u64 t166 = (u64)((u8*)v105) + v106;
u32 v107 = (u32)At<u8>((void*)t166, 0x0);
At<void*>(a1, 0x8) = (u8*)v106 + 0x1;
u64 v108 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v108 + 0x1;
m664 = m0;
m665 = m1;
m666 = m2;
m667 = m3;
m668 = m4;
m669 = m5;
m670 = m6;
m671 = m7;
m675 = v107;
}
u64 r126 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m664, m665, m666, m667, m668, m669, m670, m671);
At<u32>(loc18, 0x8) = 0x0;
f32 m705;
if (r126 == 0) {
m705 = 0.0f;
} else {
u64 v109 = At<u64>((void*)r126, 0x10);
u64 m693;
if (v109 == 0) {
u64 r127 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m684;
u32 t168 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m684 = t168;
At<u32>((void*)r127, 0x0) = m684;
At<u32>((void*)r127, 0x2C) = 0x0;
At<u8>((void*)r127, 0x28) = 0x18;
At<u64>((void*)r127, 0x8) = r126;
At<u64>((void*)r127, 0x10) = 0x0;
At<u64>((void*)r127, 0x18) = 0x0;
At<u64>((void*)r127, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v110 = At<u64>((void*)r126, 0x0);
At<u64>((void*)r126, 0x10) = r127;
u64 v111 = At<u64>((void*)v110, 0x118);
Floats4f r128 = ((Floats4f (*)(u64))v111)(r126);
u64 v112 = At<u64>((void*)r126, 0x10);
Fn_71000A6308(v112, r128.f0, r128.f1, r128.f2, r128.f3);
u64 v113 = At<u64>((void*)r126, 0x10);
m693 = v113;
} else {
m693 = v109;
}
u32 v114 = (u32)At<u8>((void*)m693, 0x28);
if (!(((v114 >> 0) & 1) == 0)) {
u64 v115 = At<u64>((void*)r126, 0x0);
u64 v116 = At<u64>((void*)v115, 0x78);
((void (*)(u64, void*))v116)(r126, (loc18 + 0x8));
}
u64 v117 = At<u64>((void*)r126, 0x0);
u64 v118 = At<u64>((void*)v117, 0x8);
((void (*)(u64))v118)(r126);
f32 v119 = At<f32>(loc18, 0x8);
m705 = v119;
}
u32 t175 = (u32)((m675 < 0xAu) ? m675 : ~0x0u);
u32 t176 = (u32)(s8)t175;
u32 t177 = (u32)((0x40400000u & ~((u32)0x3FF << 11)) | ((t176 & 0x3FF) << 11));
u64 r132 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r132, 0x10) = 0x0;
At<void*>((void*)r132, 0x0) = G_7101788160;
At<u32>((void*)r132, 0x8) = 0x8C0022;
u32 v120 = At<u32>(G_7101851924, 0);
u32 t178 = (u32)(v120 + 0x1u);
At<u32>(G_7101851924, 0) = t178;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r132, 0x18) = t177;
At<u16>((void*)r132, 0x1C) = 0xFFFF;
At<u64>((void*)r132, 0x20) = 0x0;
At<u64>((void*)r132, 0x28) = 0x0;
At<void*>((void*)r132, 0x0) = G_71017986C0;
At<f32>((void*)r132, 0x40) = m705;
At<u64>((void*)r132, 0x30) = 0x0;
At<u64>((void*)r132, 0x38) = 0x0;
Fn_Init39D964(self, r132);
m723 = r132;
}
m746 = m723;
}
m964 = m746;
} else {
u64 m941;
if ((s32)m19 > (s32)0x56495350u) {
u64 m894;
if ((s32)m19 > (s32)0x56585451u) {
u64 m803;
if (m19 == 0x56585452u) {
u64 r134 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r135 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r135, 0x10) = 0x0;
At<void*>((void*)r135, 0x0) = G_7101788160;
At<u32>((void*)r135, 0x8) = 0x650002;
u32 v121 = At<u32>(G_71018517EC, 0);
u32 t183 = (u32)(v121 + 0x1u);
At<u32>(G_71018517EC, 0) = t183;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r135, 0x18) = r134;
At<void*>((void*)r135, 0x0) = G_7101794050;
At<u32>((void*)r135, 0x20) = 0x0;
m803 = r135;
} else {
u64 m766;
u32 m767;
u64 m782;
if (!(m19 != 0x565A5452u)) {
u64 r138 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r139 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r139, 0x10) = 0x0;
At<void*>((void*)r139, 0x0) = G_7101788160;
At<u32>((void*)r139, 0x8) = 0x650002;
u32 v123 = At<u32>(G_71018517EC, 0);
u32 t193 = (u32)(v123 + 0x1u);
At<u32>(G_71018517EC, 0) = t193;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r139, 0x18) = r138;
At<void*>((void*)r139, 0x0) = G_7101794050;
m766 = r139;
m767 = 0x2;
goto tail49;
}
{
if (!(m19 != 0x56595452u)) {
u64 r136 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r137 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r137, 0x10) = 0x0;
At<void*>((void*)r137, 0x0) = G_7101788160;
At<u32>((void*)r137, 0x8) = 0x650002;
u32 v122 = At<u32>(G_71018517EC, 0);
u32 t188 = (u32)(v122 + 0x1u);
At<u32>(G_71018517EC, 0) = t188;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r137, 0x18) = r136;
At<void*>((void*)r137, 0x0) = G_7101794050;
m766 = r137;
m767 = 0x1;
goto tail49;
}
m782 = 0x0;
goto tail50;
}
tail49:;
{
At<u32>((void*)m766, 0x20) = m767;
m782 = m766;
}
tail50:;
m803 = m782;
}
m894 = m803;
} else {
if (!(m19 != 0x564D4147u)) {
u64 r148 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r149 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r149, 0x10) = 0x0;
At<void*>((void*)r149, 0x0) = G_7101788160;
At<u32>((void*)r149, 0x8) = 0x660002;
u32 v142 = At<u32>(G_71018517F4, 0);
u32 t213 = (u32)(v142 + 0x1u);
At<u32>(G_71018517F4, 0) = t213;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r149, 0x18) = r148;
m2150 = r149;
m2156 = G_71017941D8;
goto tail15;
}
u64 m871;
if (m19 != 0x56495351u) {
m871 = 0x0;
} else {
u32 v124 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x8) = 0x0;
u32 m828;
u32 m829;
f32 m811;
f32 m812;
f32 m813;
f32 m814;
f32 m815;
f32 m816;
f32 m817;
f32 m818;
if (v124 == 0) {
Floats4f r140 = Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x4, 0x0);
u32 v125 = At<u32>(loc18, 0x8);
u32 v126 = At<u32>(a1, 0x38);
m828 = v126;
m829 = v125;
m811 = r140.f0;
m812 = r140.f1;
m813 = r140.f2;
m814 = r140.f3;
m815 = JUNK_S(4);
m816 = JUNK_S(5);
m817 = JUNK_S(6);
m818 = JUNK_S(7);
} else {
u64 v127 = At<u64>(a1, 0x20);
u64 v128 = At<u64>(a1, 0x8);
u64 t198 = (u64)((u8*)v127) + v128;
u32 v129 = At<u32>((void*)t198, 0x0);
At<void*>(a1, 0x8) = (u8*)v128 + 0x4;
u64 v130 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v130 + 0x4;
m828 = v6;
m829 = v129;
m811 = m0;
m812 = m1;
m813 = m2;
m814 = m3;
m815 = m4;
m816 = m5;
m817 = m6;
m818 = m7;
}
u32 m830;
if (m828 == 0) {
u32 t199 = (u32)__builtin_bswap32(m829);
m830 = t199;
} else {
m830 = m829;
}
At<u32>(loc18, 0x8) = m830;
u64 r141 = Fn_710042C27C(self, (loc18 + 0x8), a1, m811, m812, m813, m814, m815, m816, m817, m818);
At<u32>(loc18, 0x8) = 0x0;
if (!(r141 == 0)) {
u64 v131 = At<u64>((void*)r141, 0x10);
u64 m841;
if (v131 == 0) {
u64 r142 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m832;
u32 t201 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m832 = t201;
At<u32>((void*)r142, 0x0) = m832;
At<u32>((void*)r142, 0x2C) = 0x0;
At<u8>((void*)r142, 0x28) = 0x18;
At<u64>((void*)r142, 0x8) = r141;
At<u64>((void*)r142, 0x10) = 0x0;
At<u64>((void*)r142, 0x18) = 0x0;
At<u64>((void*)r142, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v132 = At<u64>((void*)r141, 0x0);
At<u64>((void*)r141, 0x10) = r142;
u64 v133 = At<u64>((void*)v132, 0x118);
Floats4f r143 = ((Floats4f (*)(u64))v133)(r141);
u64 v134 = At<u64>((void*)r141, 0x10);
Fn_71000A6308(v134, r143.f0, r143.f1, r143.f2, r143.f3);
u64 v135 = At<u64>((void*)r141, 0x10);
m841 = v135;
} else {
m841 = v131;
}
u32 v136 = (u32)At<u8>((void*)m841, 0x28);
if (!(((v136 >> 0) & 1) == 0)) {
u64 v137 = At<u64>((void*)r141, 0x0);
u64 v138 = At<u64>((void*)v137, 0x70);
((void (*)(u64, void*))v138)(r141, (loc18 + 0x8));
}
u64 v139 = At<u64>((void*)r141, 0x0);
u64 v140 = At<u64>((void*)v139, 0x8);
((void (*)(u64))v140)(r141);
}
u64 r147 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r147, 0x10) = 0x0;
At<void*>((void*)r147, 0x0) = G_7101788160;
At<u32>((void*)r147, 0x8) = 0x530002;
u32 v141 = At<u32>(G_710185175C, 0);
u32 t208 = (u32)(v141 + 0x1u);
At<u32>(G_710185175C, 0) = t208;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r147, 0x0) = G_7101795128;
self->mUnk56 = 0x1;
m871 = r147;
}
m894 = m871;
}
m941 = m894;
} else {
if (!(m19 != 0x54505646u)) {
goto tail43;
}
if (!(m19 != 0x56415246u)) {
Fn_7100144F8C((loc18 + 0x8), a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 v144 = self->mUnk108;
if (v144 == 0) {
goto tail4;
} else {
u32 v145 = At<u32>((void*)v144, 0x0);
if ((s32)v145 < (s32)0x1u) {
goto tail4;
} else {
u64 v146 = At<u64>((void*)v144, 0x18);
u64 v147 = At<u64>((void*)v144, 0x8);
u64 v148 = At<u64>(loc18, 0x8);
u64 l0 = 0x0;
u64 l1 = (u64)((u64)v147 + 0x8);
u64 l2 = v146;
u64 l3 = 0x0;
for (;;) {
u32 v149 = (u32)At<u8>((void*)l2, 0x0);
if ((u32)(v149 & 0x7u) != 0) {
goto tail52;
} else {
u64 v150 = At<u64>((void*)l1, -0x8);
if (v150 == v148) {
u64 v151 = At<u64>(loc18, 0x10);
u64 v152 = At<u64>((void*)l1, 0x0);
if (v152 != v151) {
goto tail52;
} else {
u32 t223 = (u32)(~(u32)l0);
if ((u64)((u64)t223 & 0xFFFFull) == 0) {
goto tail4;
} else {
u64 t224 = (u64)(v146 + (u64)((s64)l3 >> 45));
u32 v153 = At<u32>((void*)t224, 0x4);
u32 t225 = (u32)((v153 >> 26) & 0x7);
u64 r153 = Fn_LazyObjectOwner_Get(self, (u64)t225, 0xFFFF);
u64 v154 = At<u64>((void*)r153, 0x0);
m1229 = v154;
m1217 = r153;
m1218 = (u8*)t224 + 0x4;
goto tail24;
}
}
} else {
goto tail52;
}
}
tail52:;
{
u64 t226 = (u64)(l3 + 0x1000000000000ull);
if ((u64)v145 != (u64)((u64)l0 + 0x1)) {
u64 nl0 = (u64)((u64)l0 + 0x1);
u64 nl1 = (u64)((u64)l1 + 0x10);
u64 nl2 = (u64)((u64)l2 + 0x8);
u64 nl3 = t226;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
} else {
goto tail4;
}
}
}
}
}
}
u64 m917;
if (m19 != 0x54524854u) {
m917 = 0x0;
} else {
u64 r150 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r151 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r151, 0x10) = 0x0;
At<void*>((void*)r151, 0x0) = G_7101788160;
At<u32>((void*)r151, 0x8) = 0x5C0002;
u32 v143 = At<u32>(G_71018517A4, 0);
u32 t218 = (u32)(v143 + 0x1u);
At<u32>(G_71018517A4, 0) = t218;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r151, 0x18) = r150;
At<void*>((void*)r151, 0x0) = G_710179A560;
self->mUnk5D = 0x1;
m917 = r151;
}
m941 = m917;
}
m964 = m941;
}
m1036 = m964;
goto tail55;
tail43:;
{
Floats4f r154 = Fn_7100144F8C((loc18 + 0x8), a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r155 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_71003986D8)(self, a1, r154.f0, r154.f1, r154.f2, r154.f3);
At<u32>(loc18, 0x20) = 0x0;
if (!(r155 == 0)) {
u64 v155 = At<u64>((void*)r155, 0x10);
u64 m986;
if (v155 == 0) {
u64 r156 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m977;
u32 t228 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m977 = t228;
At<u32>((void*)r156, 0x0) = m977;
At<u32>((void*)r156, 0x2C) = 0x0;
At<u8>((void*)r156, 0x28) = 0x18;
At<u64>((void*)r156, 0x8) = r155;
At<u64>((void*)r156, 0x10) = 0x0;
At<u64>((void*)r156, 0x18) = 0x0;
At<u64>((void*)r156, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v156 = At<u64>((void*)r155, 0x0);
At<u64>((void*)r155, 0x10) = r156;
u64 v157 = At<u64>((void*)v156, 0x118);
Floats4f r157 = ((Floats4f (*)(u64))v157)(r155);
u64 v158 = At<u64>((void*)r155, 0x10);
Fn_71000A6308(v158, r157.f0, r157.f1, r157.f2, r157.f3);
u64 v159 = At<u64>((void*)r155, 0x10);
m986 = v159;
} else {
m986 = v155;
}
m994 = m986;
m993 = r155;
goto tail44;
}
m1014 = 0.0f;
goto tail46;
}
tail44:;
{
u32 v160 = (u32)At<u8>((void*)m994, 0x28);
if (!(((v160 >> 0) & 1) == 0)) {
u64 v161 = At<u64>((void*)m993, 0x0);
u64 v162 = At<u64>((void*)v161, 0x78);
((void (*)(u64, void*))v162)(m993, (loc18 + 0x20));
}
m1008 = m993;
goto tail45;
}
tail45:;
{
u64 v163 = At<u64>((void*)m1008, 0x0);
u64 v164 = At<u64>((void*)v163, 0x8);
((void (*)(u64))v164)(m1008);
f32 v165 = At<f32>(loc18, 0x20);
m1014 = v165;
goto tail46;
}
tail46:;
{
if (m19 != 0x54505646u) {
u64 r161 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r161, 0x10) = 0x0;
At<void*>((void*)r161, 0x0) = G_7101788160;
At<u32>((void*)r161, 0x8) = 0x9B0002;
u32 v166 = At<u32>(G_710185199C, 0);
u32 t235 = (u32)(v166 + 0x1u);
At<u32>(G_710185199C, 0) = t235;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r161, 0x28) = m1014;
At<void*>((void*)r161, 0x0) = G_7101788470;
u64 v167 = At<u64>(loc18, 0x8);
u64 v168 = At<u64>(loc18, 0x10);
At<u64>((void*)r161, 0x18) = v167;
At<u64>((void*)r161, 0x20) = v168;
m2150 = r161;
m2156 = G_7101788C18;
goto tail15;
}
u64 r162 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r162, 0x10) = 0x0;
At<void*>((void*)r162, 0x0) = G_7101788160;
At<u32>((void*)r162, 0x8) = 0x910022;
u32 v169 = At<u32>(G_710185194C, 0);
u32 t240 = (u32)(v169 + 0x1u);
At<u32>(G_710185194C, 0) = t240;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r162, 0x40) = m1014;
At<u32>((void*)r162, 0x18) = 0x405FF800;
At<u16>((void*)r162, 0x1C) = 0xFFFF;
At<void*>((void*)r162, 0x0) = G_7101788A90;
u64 v170 = At<u64>(loc18, 0x8);
u64 v171 = At<u64>(loc18, 0x10);
At<u64>((void*)r162, 0x20) = 0x0;
At<u64>((void*)r162, 0x28) = 0x0;
At<u64>((void*)r162, 0x30) = 0x0;
At<u64>((void*)r162, 0x38) = 0x0;
Fn_710039DAA8(self, r162, v170, v171);
m1036 = r162;
goto tail55;
}
tail55:;
m1060 = m1036;
}
m1084 = m1060;
}
m1245 = m1084;
goto tail56;
tail17:;
{
if (!(m19 != m1094)) {
goto tail18;
}
m1245 = 0x0;
goto tail56;
}
tail18:;
{
u32 m1101;
if (m19 != 0x50544156u) {
u32 m1099;
if (m19 != 0x53594156u) {
u32 m1098;
if (m19 != 0x53424156u) {
m1098 = 0xFFFFFFFF;
} else {
m1098 = 0x4;
}
m1099 = m1098;
} else {
m1099 = 0x0;
}
m1101 = m1099;
} else {
m1101 = 0x2;
}
m1103 = m1101;
goto tail19;
}
tail19:;
{
u32 v172 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x8) = 0x0;
u32 m1117;
if (v172 == 0) {
Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x1, 0x0);
u32 v173 = (u32)At<u8>(loc18, 0x8);
m1117 = v173;
} else {
u64 v174 = At<u64>(a1, 0x20);
u64 v175 = At<u64>(a1, 0x8);
u64 t245 = (u64)((u8*)v174) + v175;
u32 v176 = (u32)At<u8>((void*)t245, 0x0);
At<void*>(a1, 0x8) = (u8*)v175 + 0x1;
u64 v177 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v177 + 0x1;
m1117 = v176;
}
m1136 = m1103;
m1137 = m1117;
goto tail20;
}
tail20:;
{
u64 r165 = Fn_LazyObjectOwner_Get(self, (u64)m1136, 0xFFFF);
u32 v178 = At<u32>((void*)r165, 0x60);
u32 t246 = (u32)(v178 + m1137);
u32 t247 = (u32)((t246 & 0x3FF) << 11);
u32 t248 = (u32)((t247 & ~((u32)0x7 << 26)) | ((m1136 & 0x7) << 26));
m1164 = t248;
m1153 = r165;
goto tail21;
}
tail21:;
{
u32 t249 = (u32)(m1164 | 0x40400000u);
m1185 = t249;
m1174 = m1153;
goto tail22;
}
tail22:;
{
At<u32>(loc18, 0x8) = m1185;
m1195 = m1174;
goto tail23;
}
tail23:;
{
u64 v179 = At<u64>((void*)m1195, 0x0);
m1229 = v179;
m1217 = m1195;
m1218 = (loc18 + 0x8);
goto tail24;
}
tail24:;
{
u64 v180 = At<u64>((void*)m1229, 0x30);
u64 r166 = ((u64 (*)(u64, void*))v180)(m1217, m1218);
m2039 = r166;
goto tail9;
}
tail56:;
m1279 = m1245;
} else {
if ((s32)m19 <= (s32)0x4D424653u) {
if (!((s32)m19 > (s32)0x4B594643u)) {
if (m19 != 0x4B50494Eu) {
if (m19 == 0x4B4D4944u) {
u64 r170 = Fn_71003A3734(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
m2039 = r170;
goto tail9;
} else {
m1961 = 0x4B59454E;
goto tail0;
}
} else {
u64 r171 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r172 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r172, 0x10) = 0x0;
At<void*>((void*)r172, 0x0) = G_7101788160;
At<u32>((void*)r172, 0x8) = 0x390002;
u32 v183 = At<u32>(G_710185168C, 0);
u32 t257 = (u32)(v183 + 0x1u);
At<u32>(G_710185168C, 0) = t257;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r172, 0x18) = r171;
m2150 = r172;
m2156 = G_7101799610;
goto tail15;
}
}
if ((s32)m19 > (s32)0x4B595752u) {
if (!(m19 != 0x4C465457u)) {
u32 v182 = self->mUnk110;
u32 t255 = (u32)((v182 == 0x2u) ? 1 : 0);
u32 t256 = (u32)((v182 == 0x4u) ? 0x2u : t255);
m1289 = self;
m1291 = t256;
goto tail16;
}
if (!(m19 != 0x4D415856u)) {
u64 r167 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r168 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r169 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r169, 0x10) = 0x0;
At<void*>((void*)r169, 0x0) = G_7101788160;
At<u32>((void*)r169, 0x8) = 0x360002;
u32 v181 = At<u32>(G_7101851674, 0);
u32 t250 = (u32)(v181 + 0x1u);
At<u32>(G_7101851674, 0) = t250;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r169, 0x18) = r167;
At<u64>((void*)r169, 0x20) = r168;
m2150 = r169;
m2156 = G_7101797F18;
goto tail15;
}
if (!(m19 != 0x4B595753u)) {
goto tail3;
}
} else {
if (m19 == 0x4B594644u) {
goto tail2;
}
if (m19 == 0x4B595044u) {
goto tail1;
}
if (!(m19 != 0x4B595350u)) {
goto tail1;
}
}
} else {
if (!(m19 != 0x4D554C54u)) {
u64 r178 = Fn_710039D1B8(self, a1);
m2039 = r178;
goto tail9;
}
if (m19 == 0x4D424654u) {
u64 r173 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r174 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r174, 0x10) = 0x0;
At<void*>((void*)r174, 0x0) = G_7101788160;
At<u32>((void*)r174, 0x8) = 0x17D0002;
u32 v184 = At<u32>(G_71018520AC, 0);
u32 t262 = (u32)(v184 + 0x1u);
At<u32>(G_71018520AC, 0) = t262;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r174, 0x18) = r173;
m2150 = r174;
m2156 = G_710178AE38;
goto tail15;
}
if (!(m19 != 0x4D494E56u)) {
u64 r175 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r176 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r177 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r177, 0x10) = 0x0;
At<void*>((void*)r177, 0x0) = G_7101788160;
At<u32>((void*)r177, 0x8) = 0x350002;
u32 v185 = At<u32>(G_710185166C, 0);
u32 t267 = (u32)(v185 + 0x1u);
At<u32>(G_710185166C, 0) = t267;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r177, 0x18) = r175;
At<u64>((void*)r177, 0x20) = r176;
m2150 = r177;
m2156 = G_7101797D90;
goto tail15;
}
}
m1279 = 0x0;
}
m1308 = m1279;
goto tail61;
tail16:;
{
u64 r179 = Fn_71003A0AAC(m1289, a1, (u64)m1291);
m2039 = r179;
goto tail9;
}
tail61:;
m1949 = m1308;
} else {
u64 m1923;
if ((s32)m19 > (s32)0x4952534Du) {
u64 m1554;
if ((s32)m19 > (s32)0x4B455943u) {
if (!(m19 != 0x4B455950u)) {
goto tail1;
}
u32 t272 = (u32)(m19 + 0xB4BAA6BCu);
u64 m1503;
if (t272 >= 0x2u) {
if (!(m19 != 0x4B455946u)) {
goto tail2;
}
m1503 = 0x0;
} else {
Fn_ReadRecord39D488((loc18 + 0x8), a1);
u32 v186 = (u32)At<u8>(loc18, 0x8);
u64 m1484;
if (v186 == 0x5u) {
u64 r181 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
At<u64>((void*)r181, 0x10) = 0x0;
At<void*>((void*)r181, 0x0) = G_7101788160;
At<u32>((void*)r181, 0x8) = 0x430002;
u32 v187 = At<u32>(G_71018516DC, 0);
u32 t273 = (u32)(v187 + 0x1u);
At<u32>(G_71018516DC, 0) = t273;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r181, 0x18) = 0x0;
At<u64>((void*)r181, 0x20) = 0x0;
At<void*>((void*)r181, 0x0) = G_710178D028;
u64 r182 = Fn_710039CFD4((u8*)r181 + 0x18, a1);
u32 v188 = At<u32>((void*)r181, 0x18);
At<void*>((void*)r181, 0x0) = G_710178A680;
At<u64>((void*)r181, 0x28) = 0x0;
At<u64>((void*)r181, 0x30) = 0x0;
f32 v189 = At<f32>(loc18, 0x10);
u32 v190 = At<u32>(loc18, 0xC);
At<u32>((void*)r181, 0x48) = 0x0;
At<u32>((void*)r181, 0x4C) = v190;
At<u64>((void*)r181, 0x38) = 0x0;
At<u64>((void*)r181, 0x40) = 0x0;
u32 t278 = (u32)(v189 != v189 ? 0 : v189 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v189 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v189);
At<u32>((void*)r181, 0x50) = t278;
u32 v191 = (u32)At<u8>(loc18, 0xA);
At<u8>((void*)r181, 0x54) = (u8)v191;
u32 m1349;
u64 m1346;
u64 m1348;
if (v188 == 0) {
m1349 = 0x0;
m1346 = r182;
m1348 = 0x0;
} else {
u64 t279 = (u64)(s32)v188;
u64 t280 = (u64)(t279 << 2);
u64 r183 = Fn_AllocTagged(t280, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v192 = At<u64>((void*)r181, 0x30);
u64 v193 = (u64)(s32)At<u32>((void*)r181, 0x28);
u64 m1323;
f32 m1322;
if ((u32)v193 != 0) {
u64 t281 = (u64)(v193 << 2);
f32 m1320;
u64 l4 = v192;
u64 l5 = t281;
u64 l6 = r183;
for (;;) {
f32 v194 = At<f32>((void*)l4, 0x0);
u64 t282 = (u64)(l5 - 0x4ull);
At<f32>((void*)l6, 0x0) = v194;
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t282;
u64 nl6 = (u64)((u64)l6 + 0x4);
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
} else {
m1320 = v194;
break;
}
}
u64 v195 = At<u64>((void*)r181, 0x30);
m1323 = v195;
m1322 = m1320;
} else {
m1323 = v192;
m1322 = JUNK_S(0);
}
u64 m1338;
if (m1323 != 0) {
u64 v196 = At<u64>(G_710182C348, 0x10);
u64 v197 = At<u64>(G_710182C348, 0);
u64 t283 = (u64)(m1323 - v197);
u64 t284 = (u64)(t283 >> 17);
u64 t285 = (u64)(t284 & 0x7FFFFFFFFFF8ull);
u64 t286 = (u64)((u8*)v196) + t285;
u64 v198 = At<u64>((void*)t286, 0x0);
u64 v199 = At<u64>(G_710182C348, 0x20);
u64 t287 = (u64)((v198 == 0x0ull) ? v199 : v198);
u64 m1330;
if (t287 == 0) {
m1330 = t287;
} else {
u64 v200 = At<u64>((void*)t287, 0x0);
u64 v201 = At<u64>((void*)v200, 0x30);
u64 r184 = ((u64 (*)(u64, u64, f32))v201)(t287, m1323, m1322);
m1330 = r184;
}
m1338 = m1330;
} else {
m1338 = r183;
}
u32 v202 = At<u32>((void*)r181, 0x3C);
At<u64>((void*)r181, 0x30) = r183;
At<u32>((void*)r181, 0x2C) = v188;
m1349 = v202;
m1346 = m1338;
m1348 = r183;
}
u32 t288 = (u32)(v188 - 0x1u);
At<u32>((void*)r181, 0x28) = v188;
u64 m1377;
u64 m1379;
if (m1349 >= t288) {
m1377 = m1346;
m1379 = m1348;
} else {
u64 t289 = (u64)((u64)((s64)(u64)((u64)t288 << 32) >> 32) << 2);
u64 r185 = Fn_AllocTagged(t289, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v203 = At<u64>((void*)r181, 0x40);
u64 v204 = (u64)(s32)At<u32>((void*)r181, 0x38);
u64 m1354;
f32 m1353;
if ((u32)v204 != 0) {
u64 t290 = (u64)(v204 << 2);
f32 m1351;
u64 l7 = v203;
u64 l8 = t290;
u64 l9 = r185;
for (;;) {
f32 v205 = At<f32>((void*)l7, 0x0);
u64 t291 = (u64)(l8 - 0x4ull);
At<f32>((void*)l9, 0x0) = v205;
if (l8 != 0x4ull) {
u64 nl7 = (u64)((u64)l7 + 0x4);
u64 nl8 = t291;
u64 nl9 = (u64)((u64)l9 + 0x4);
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m1351 = v205;
break;
}
}
u64 v206 = At<u64>((void*)r181, 0x40);
m1354 = v206;
m1353 = m1351;
} else {
m1354 = v203;
m1353 = JUNK_S(0);
}
u64 m1369;
if (m1354 != 0) {
u64 v207 = At<u64>(G_710182C348, 0x10);
u64 v208 = At<u64>(G_710182C348, 0);
u64 t292 = (u64)(m1354 - v208);
u64 t293 = (u64)(t292 >> 17);
u64 t294 = (u64)(t293 & 0x7FFFFFFFFFF8ull);
u64 t295 = (u64)((u8*)v207) + t294;
u64 v209 = At<u64>((void*)t295, 0x0);
u64 v210 = At<u64>(G_710182C348, 0x20);
u64 t296 = (u64)((v209 == 0x0ull) ? v210 : v209);
u64 m1361;
if (t296 == 0) {
m1361 = t296;
} else {
u64 v211 = At<u64>((void*)t296, 0x0);
u64 v212 = At<u64>((void*)v211, 0x30);
u64 r186 = ((u64 (*)(u64, u64, f32))v212)(t296, m1354, m1353);
m1361 = r186;
}
m1369 = m1361;
} else {
m1369 = r185;
}
At<u64>((void*)r181, 0x40) = r185;
u64 v213 = At<u64>((void*)r181, 0x30);
At<u32>((void*)r181, 0x3C) = t288;
m1377 = m1369;
m1379 = v213;
}
At<u32>((void*)r181, 0x38) = t288;
u64 m1415;
if ((s32)v188 < (s32)0x2u) {
m1415 = m1379;
} else {
u64 v214 = At<u64>((void*)r181, 0x40);
u64 l10 = m1377;
u64 l11 = m1379;
u64 l12 = (u64)t288;
u64 l13 = v214;
for (;;) {
u32 v215 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x20) = 0x0;
u32 m1388;
u64 m1386;
if (v215 == 0) {
u64 r187 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x20), 0x4, 0x0);
u32 v216 = At<u32>(loc18, 0x20);
m1388 = v216;
m1386 = r187;
} else {
u64 v217 = At<u64>(a1, 0x20);
u64 v218 = At<u64>(a1, 0x8);
u64 t297 = (u64)((u8*)v217) + v218;
u32 v219 = At<u32>((void*)t297, 0x0);
At<void*>(a1, 0x8) = (u8*)v218 + 0x4;
u64 v220 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v220 + 0x4;
m1388 = v219;
m1386 = l10;
}
u32 v221 = At<u32>(a1, 0x38);
u32 m1390;
if (v221 == 0) {
u32 t298 = (u32)__builtin_bswap32(m1388);
m1390 = t298;
} else {
m1390 = m1388;
}
At<u32>((void*)l11, 0x0) = m1390;
u32 v222 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x20) = 0x0;
u32 m1397;
u64 m1395;
if (v222 == 0) {
u64 r188 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x20), 0x4, 0x0);
u32 v223 = At<u32>(loc18, 0x20);
m1397 = v223;
m1395 = r188;
} else {
u64 v224 = At<u64>(a1, 0x20);
u64 v225 = At<u64>(a1, 0x8);
u64 t299 = (u64)((u8*)v224) + v225;
u32 v226 = At<u32>((void*)t299, 0x0);
At<void*>(a1, 0x8) = (u8*)v225 + 0x4;
u64 v227 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v227 + 0x4;
m1397 = v226;
m1395 = m1386;
}
u32 v228 = At<u32>(a1, 0x38);
u32 m1399;
if (v228 == 0) {
u32 t300 = (u32)__builtin_bswap32(m1397);
m1399 = t300;
} else {
m1399 = m1397;
}
u32 t301 = (u32)((u32)l12 - 0x1u);
At<u32>((void*)l13, 0x0) = m1399;
if ((u32)l12 != 0x1u) {
u64 nl10 = m1395;
u64 nl11 = (u64)((u64)l11 + 0x4);
u64 nl12 = (u64)t301;
u64 nl13 = (u64)((u64)l13 + 0x4);
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
break;
}
}
m1415 = (u64)((u64)l11 + 0x4);
}
u32 v229 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x20) = 0x0;
u32 m1426;
if (v229 == 0) {
Fn_CInputStream_Read(a1, (loc18 + 0x20), 0x4, 0x0);
u32 v230 = At<u32>(loc18, 0x20);
m1426 = v230;
} else {
u64 v231 = At<u64>(a1, 0x20);
u64 v232 = At<u64>(a1, 0x8);
u64 t302 = (u64)((u8*)v231) + v232;
u32 v233 = At<u32>((void*)t302, 0x0);
At<void*>(a1, 0x8) = (u8*)v232 + 0x4;
u64 v234 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v234 + 0x4;
m1426 = v233;
}
u32 v235 = At<u32>(a1, 0x38);
u32 m1428;
if (v235 == 0) {
u32 t303 = (u32)__builtin_bswap32(m1426);
m1428 = t303;
} else {
m1428 = m1426;
}
At<u32>((void*)m1415, 0x0) = m1428;
u64 v236 = self->mUnk70;
u64 m1447;
if (v236 == 0) {
u64 r190 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r190, 0x8) = 0x0;
At<u32>((void*)r190, 0x40) = 0x0;
At<u16>((void*)r190, 0xC) = 0xFFFF;
At<u8>((void*)r190, 0x70) = 0x1;
At<u64>((void*)r190, 0x44) = 0x110000003D;
At<u64>((void*)r190, 0x4C) = 0x1C0000001E;
At<u64>((void*)r190, 0x54) = 0xD;
At<u64>((void*)r190, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r190, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r190, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r190, 0x0) = G_710178EC98;
At<u64>((void*)r190, 0x10) = 0x0;
At<u64>((void*)r190, 0x18) = 0x0;
At<u64>((void*)r190, 0x20) = 0x0;
At<u64>((void*)r190, 0x28) = 0x0;
At<u64>((void*)r190, 0x30) = 0x0;
At<u64>((void*)r190, 0x38) = 0x0;
u64 v237 = self->mUnk70;
u64 m1440;
if (v237 == r190) {
m1440 = r190;
} else {
self->mUnk70 = r190;
u64 m1433;
if (v237 == 0) {
m1433 = r190;
} else {
u64 v238 = At<u64>((void*)v237, 0x0);
u64 v239 = At<u64>((void*)v238, 0x8);
((void (*)(u64))v239)(v237);
u64 v240 = self->mUnk70;
m1433 = v240;
}
m1440 = m1433;
}
m1447 = m1440;
} else {
m1447 = v236;
}
u32 v241 = At<u32>((void*)m1447, 0x50);
u32 t304 = (u32)(v241 + 0x1u);
At<u32>((void*)m1447, 0x50) = t304;
u64 v242 = self->mUnk70;
u64 m1470;
if (v242 == 0) {
u64 r192 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r192, 0x8) = 0x0;
At<u32>((void*)r192, 0x40) = 0x0;
At<u16>((void*)r192, 0xC) = 0xFFFF;
At<u8>((void*)r192, 0x70) = 0x1;
At<u64>((void*)r192, 0x44) = 0x110000003D;
At<u64>((void*)r192, 0x4C) = 0x1C0000001E;
At<u64>((void*)r192, 0x54) = 0xD;
At<u64>((void*)r192, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r192, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r192, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r192, 0x0) = G_710178EC98;
At<u64>((void*)r192, 0x10) = 0x0;
At<u64>((void*)r192, 0x18) = 0x0;
At<u64>((void*)r192, 0x20) = 0x0;
At<u64>((void*)r192, 0x28) = 0x0;
At<u64>((void*)r192, 0x30) = 0x0;
At<u64>((void*)r192, 0x38) = 0x0;
u64 v243 = self->mUnk70;
u64 m1463;
if (v243 == r192) {
m1463 = r192;
} else {
self->mUnk70 = r192;
u64 m1456;
if (v243 == 0) {
m1456 = r192;
} else {
u64 v244 = At<u64>((void*)v243, 0x0);
u64 v245 = At<u64>((void*)v244, 0x8);
((void (*)(u64))v245)(v243);
u64 v246 = self->mUnk70;
m1456 = v246;
}
m1463 = m1456;
}
m1470 = m1463;
} else {
m1470 = v242;
}
u64 v247 = At<u64>((void*)m1470, 0x0);
u64 v248 = At<u64>((void*)v247, 0x10);
u64 r194 = ((u64 (*)(u64, u64, u64, u64, u64, f32))v248)(m1470, 0x0, 0x1, (u64)v241, 0x0, JUNK_S(0));
At<u32>((void*)r181, 0x48) = (u32)r194;
m1484 = r181;
} else {
u64 r195 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r195, 0x10) = 0x0;
At<void*>((void*)r195, 0x0) = G_7101788160;
At<u32>((void*)r195, 0x8) = 0x410002;
u32 v249 = At<u32>(G_71018516CC, 0);
u32 t305 = (u32)(v249 + 0x1u);
At<u32>(G_71018516CC, 0) = t305;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r195, 0x18) = 0x0;
At<u64>((void*)r195, 0x20) = 0x0;
At<void*>((void*)r195, 0x0) = G_710178D028;
Fn_710039CFD4((u8*)r195 + 0x18, a1);
At<void*>((void*)r195, 0x0) = G_710178A4F0;
f32 v250 = At<f32>(loc18, 0x10);
u32 v251 = At<u32>(loc18, 0xC);
u32 t310 = (u32)(v250 != v250 ? 0 : v250 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v250 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v250);
At<u32>((void*)r195, 0x28) = v251;
At<u32>((void*)r195, 0x2C) = t310;
u32 v252 = (u32)At<u8>(loc18, 0xA);
At<u8>((void*)r195, 0x30) = (u8)v252;
m1484 = r195;
}
m1503 = m1484;
}
m1554 = m1503;
} else {
if ((s32)m19 > (s32)0x4B45454Du) {
if (m19 == 0x4B455753u) {
goto tail3;
} else {
if (m19 == 0x4B455350u) {
goto tail1;
} else {
m1961 = 0x4B45454E;
goto tail0;
}
}
}
if (!(m19 != 0x4954524Cu)) {
u64 r205 = Fn_Init39DD14(self, a1, 1.0f);
At<u64>(loc18, 0x8) = r205;
u64 r206 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_71003986D8)(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
m2031 = r206;
goto tail8;
}
u64 m1532;
if (m19 != 0x4952534Eu) {
if (!(m19 != 0x49535754u)) {
u64 r197 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r198 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r199 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r199, 0x10) = 0x0;
At<void*>((void*)r199, 0x0) = G_7101788160;
At<u32>((void*)r199, 0x8) = 0x17E0002;
u32 v253 = At<u32>(G_71018520B4, 0);
u32 t311 = (u32)(v253 + 0x1u);
At<u32>(G_71018520B4, 0) = t311;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r199, 0x0) = G_710178A9A0;
At<u64>((void*)r199, 0x18) = r197;
At<u64>((void*)r199, 0x20) = r198;
u32 v254 = self->mUnk110;
u32 t316 = (u32)(((u32)(v254 + 0x1u) == 0) ? 0x0u : v254);
u64 r200 = Fn_7100365AC4(r199, self, (u64)t316, 0xFFFF, 0.0f, 0.0f, 0.0f, 0.0f);
m2039 = r200;
goto tail9;
}
m1532 = 0x0;
} else {
u64 r201 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u32 v255 = self->mUnk110;
u64 r202 = Fn_LazyObjectOwner_Get(self, (u64)v255, 0xFFFF);
u32 v256 = At<u32>((void*)r202, 0x4C);
u32 t317 = (u32)(v256 + 0x1u);
At<u32>((void*)r202, 0x4C) = t317;
u64 v257 = At<u64>((void*)r202, 0x0);
u64 v258 = At<u64>((void*)v257, 0x10);
u64 r203 = ((u64 (*)(u64, u64, u64, u64, u64))v258)(r202, (u64)v255, 0x2, (u64)v256, 0x0);
u64 r204 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r204, 0x10) = 0x0;
At<void*>((void*)r204, 0x0) = G_7101788160;
At<u32>((void*)r204, 0x8) = 0x520002;
u32 v259 = At<u32>(G_7101851754, 0);
u32 t318 = (u32)(v259 + 0x1u);
At<u32>(G_7101851754, 0) = t318;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r204, 0x18) = r201;
At<void*>((void*)r204, 0x0) = G_7101794FA0;
At<u32>((void*)r204, 0x20) = (u32)r203;
At<u16>((void*)r204, 0x24) = 0xFFFF;
m1532 = r204;
}
m1554 = m1532;
}
m1923 = m1554;
} else {
u64 m1901;
if ((s32)m19 <= (s32)0x4945584Fu) {
u64 m1796;
u64 m1795;
void* m1799;
u64 m1813;
u64 m1784;
if ((s32)m19 <= (s32)0x434C4D4Fu) {
if ((s32)m19 > (s32)0x424C4E43u) {
if ((s32)m19 > (s32)0x4345514Bu) {
if (!(m19 != 0x4345514Cu)) {
u64 r214 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r215 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r216 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r217 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r218 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r218, 0x10) = 0x0;
At<void*>((void*)r218, 0x0) = G_7101788160;
At<u32>((void*)r218, 0x8) = 0x620002;
u32 v262 = At<u32>(G_71018517D4, 0);
u32 t333 = (u32)(v262 + 0x1u);
At<u32>(G_71018517D4, 0) = t333;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r218, 0x18) = r214;
At<u64>((void*)r218, 0x20) = r215;
m2134 = r218;
m2138 = r216;
m2133 = r217;
m2139 = G_7101798B58;
goto tail14;
}
if (m19 == 0x43455854u) {
u64 r207 = Fn_Init3A1C88(m8, self, a1, 0x0);
u64 r208 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r209 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r209, 0x10) = 0x0;
At<void*>((void*)r209, 0x0) = G_7101788160;
At<u32>((void*)r209, 0x8) = 0x760002;
u32 v260 = At<u32>(G_7101851874, 0);
u32 t323 = (u32)(v260 + 0x1u);
At<u32>(G_7101851874, 0) = t323;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2012 = r209;
m2011 = r208;
m2014 = G_7101798FF0;
m2013 = (u32)r207;
goto tail6;
}
if (!(m19 != 0x4348414Eu)) {
u64 r210 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r211 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r212 = Fn_710042C1F4(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 r213 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r213, 0x10) = 0x0;
At<void*>((void*)r213, 0x0) = G_7101788160;
At<u32>((void*)r213, 0x8) = 0x3A0002;
u32 v261 = At<u32>(G_7101851694, 0);
u32 t328 = (u32)(v261 + 0x1u);
At<u32>(G_7101851694, 0) = t328;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r213, 0x18) = r210;
At<u64>((void*)r213, 0x20) = r211;
m1796 = r213;
m1795 = r212;
m1799 = G_7101797C08;
goto tail67;
}
} else {
if (!(m19 != 0x424C4E44u)) {
u32 v263 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x8) = 0x0;
f32 m1572;
f32 m1573;
f32 m1574;
f32 m1575;
f32 m1576;
f32 m1577;
f32 m1578;
f32 m1579;
u32 m1583;
if (v263 == 0) {
Floats4f r219 = Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x1, 0x0);
u32 v264 = (u32)At<u8>(loc18, 0x8);
m1572 = r219.f0;
m1573 = r219.f1;
m1574 = r219.f2;
m1575 = r219.f3;
m1576 = JUNK_S(4);
m1577 = JUNK_S(5);
m1578 = JUNK_S(6);
m1579 = JUNK_S(7);
m1583 = v264;
} else {
u64 v265 = At<u64>(a1, 0x20);
u64 v266 = At<u64>(a1, 0x8);
u64 t338 = (u64)((u8*)v265) + v266;
u32 v267 = (u32)At<u8>((void*)t338, 0x0);
At<void*>(a1, 0x8) = (u8*)v266 + 0x1;
u64 v268 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v268 + 0x1;
m1572 = m0;
m1573 = m1;
m1574 = m2;
m1575 = m3;
m1576 = m4;
m1577 = m5;
m1578 = m6;
m1579 = m7;
m1583 = v267;
}
u64 r220 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m1572, m1573, m1574, m1575, m1576, m1577, m1578, m1579);
u64 r221 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r222 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
At<u64>(loc18, 0x8) = r222;
if (m1583 != 0) {
u32 t339 = (u32)(s8)m1583;
if (t339 != 0x1u) {
if (t339 != 0x3u) {
if (t339 != 0x2u) {
goto tail4;
} else {
u64 r223 = Fn_71003A21C0(r220, r221, (loc18 + 0x8));
m2039 = r223;
goto tail9;
}
} else {
u64 r224 = Fn_71003A1F80(r220, r221, (loc18 + 0x8));
m2039 = r224;
goto tail9;
}
} else {
u64 r225 = Fn_71003A0740(r220, r221, (loc18 + 0x8));
m2039 = r225;
goto tail9;
}
} else {
u64 r226 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r226, 0x10) = 0x0;
At<void*>((void*)r226, 0x0) = G_7101788160;
At<u32>((void*)r226, 0x8) = 0x580002;
u32 v269 = At<u32>(G_7101851784, 0);
u32 t340 = (u32)(v269 + 0x1u);
At<u32>(G_7101851784, 0) = t340;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r226, 0x18) = r220;
At<u64>((void*)r226, 0x20) = r221;
m1796 = r226;
m1795 = r222;
m1799 = G_71017955C0;
goto tail67;
}
}
}
} else {
if (!(m19 != 0x4144445Fu)) {
u64 r229 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r230 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r231 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r231, 0x10) = 0x0;
At<void*>((void*)r231, 0x0) = G_7101788160;
At<u32>((void*)r231, 0x8) = 0x290002;
u32 v271 = At<u32>(G_710185160C, 0);
u32 t350 = (u32)(v271 + 0x1u);
At<u32>(G_710185160C, 0) = t350;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r231, 0x18) = r229;
At<u64>((void*)r231, 0x20) = r230;
m2150 = r231;
m2156 = G_7101797460;
goto tail15;
}
if (!(m19 != 0x4142535Fu)) {
u64 r227 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r228 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r228, 0x10) = 0x0;
At<void*>((void*)r228, 0x0) = G_7101788160;
At<u32>((void*)r228, 0x8) = 0x320002;
u32 v270 = At<u32>(G_7101851654, 0);
u32 t345 = (u32)(v270 + 0x1u);
At<u32>(G_7101851654, 0) = t345;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r228, 0x18) = r227;
m2150 = r228;
m2156 = G_71017978F8;
goto tail15;
}
}
m1784 = 0x0;
} else {
u64 m1764;
u64 m1739;
if ((s32)m19 > (s32)0x44464352u) {
u64 m1663;
if ((s32)m19 > (s32)0x444F544Fu) {
u64 m1640;
if ((s32)m19 > (s32)0x47505540u) {
u64 m1604;
u32 m1605;
u64 m1617;
if ((s32)m19 <= (s32)0x47544346u) {
if (!(m19 != 0x47505541u)) {
u64 r236 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r236, 0x10) = 0x0;
At<void*>((void*)r236, 0x0) = G_7101788160;
At<u32>((void*)r236, 0x8) = 0x500002;
u32 v272 = At<u32>(G_7101851744, 0);
u32 t355 = (u32)(v272 + 0x1u);
At<u32>(G_7101851744, 0) = t355;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r236;
m2156 = G_710179A250;
goto tail15;
}
if (m19 == 0x47544341u) {
u64 r232 = Fn_71004B4440(self, a1, 0xFFFFFFFF, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r232;
u64 r233 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
m1604 = r233;
m1605 = 0x3;
goto tail70;
}
if (!(m19 != 0x47544342u)) {
u64 r234 = Fn_71004B4440(self, a1, 0xFFFFFFFF, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r234;
u64 r235 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
m1604 = r235;
m1605 = 0x2;
goto tail70;
}
} else {
if (!(m19 != 0x47544350u)) {
u64 r241 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r241, 0x10) = 0x0;
At<void*>((void*)r241, 0x0) = G_7101788160;
At<u32>((void*)r241, 0x8) = 0x15C0002;
u32 v273 = At<u32>(G_7101851FA4, 0);
u32 t360 = (u32)(v273 + 0x1u);
At<u32>(G_7101851FA4, 0) = t360;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r241;
m2156 = G_7101799488;
goto tail15;
}
if (m19 == 0x47544347u) {
u64 r237 = Fn_71004B4440(self, a1, 0xFFFFFFFF, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r237;
u64 r238 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
m1604 = r238;
m1605 = 0x1;
goto tail70;
}
if (!(m19 != 0x47544352u)) {
u64 r239 = Fn_71004B4440(self, a1, 0xFFFFFFFF, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r239;
u64 r240 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
m1604 = r240;
m1605 = 0x0;
goto tail70;
}
}
m1617 = 0x0;
goto tail73;
tail70:;
{
Fn_71003A2B74(m1604, (loc18 + 0x8), (u64)m1605);
m1617 = m1604;
}
tail73:;
m1640 = m1617;
} else {
if (!(m19 != 0x444F5450u)) {
u64 r246 = Fn_7100394954(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r247 = Fn_7100394954(self, a1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 r248 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r248, 0x10) = 0x0;
At<void*>((void*)r248, 0x0) = G_7101788160;
At<u32>((void*)r248, 0x8) = 0x640002;
u32 v275 = At<u32>(G_71018517E4, 0);
u32 t370 = (u32)(v275 + 0x1u);
At<u32>(G_71018517E4, 0) = t370;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r248, 0x18) = r246;
At<u64>((void*)r248, 0x20) = r247;
m2150 = r248;
m2156 = G_7101793A18;
goto tail15;
}
if (!(m19 != 0x44505646u)) {
goto tail69;
}
if (!(m19 != 0x47455854u)) {
u64 r243 = Fn_Init3A1C88(m8, self, a1, 0x0);
u64 r244 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r245 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r245, 0x10) = 0x0;
At<void*>((void*)r245, 0x0) = G_7101788160;
At<u32>((void*)r245, 0x8) = 0x800002;
u32 v274 = At<u32>(G_71018518C4, 0);
u32 t365 = (u32)(v274 + 0x1u);
At<u32>(G_71018518C4, 0) = t365;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2012 = r245;
m2011 = r244;
m2014 = G_7101799178;
m2013 = (u32)r243;
goto tail6;
}
m1640 = 0x0;
}
m1663 = m1640;
} else {
if (!(m19 != 0x44464353u)) {
u64 r252 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r253 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r254 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r254, 0x10) = 0x0;
At<void*>((void*)r254, 0x0) = G_7101788160;
At<u32>((void*)r254, 0x8) = 0x4F0002;
u32 v277 = At<u32>(G_710185173C, 0);
u32 t380 = (u32)(v277 + 0x1u);
At<u32>(G_710185173C, 0) = t380;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r254, 0x18) = r252;
At<u64>((void*)r254, 0x20) = r253;
m2150 = r254;
m2156 = G_710179A0C8;
goto tail15;
}
if (!(m19 != 0x44495644u)) {
u64 r249 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r250 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r251 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r251, 0x10) = 0x0;
At<void*>((void*)r251, 0x0) = G_7101788160;
At<u32>((void*)r251, 0x8) = 0x2F0002;
u32 v276 = At<u32>(G_710185163C, 0);
u32 t375 = (u32)(v276 + 0x1u);
At<u32>(G_710185163C, 0) = t375;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r251, 0x18) = r249;
At<u64>((void*)r251, 0x20) = r250;
m2150 = r251;
m2156 = G_7101796B30;
goto tail15;
}
m1663 = 0x0;
}
m1739 = m1663;
} else {
if ((s32)m19 <= (s32)0x43524E46u) {
if ((s32)m19 > (s32)0x434C544Du) {
if (m19 == 0x434F5345u) {
u64 r255 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r256 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r257 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r258 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r258, 0x10) = 0x0;
At<void*>((void*)r258, 0x0) = G_7101788160;
At<u32>((void*)r258, 0x8) = 0x740002;
u32 v278 = At<u32>(G_7101851864, 0);
u32 t385 = (u32)(v278 + 0x1u);
At<u32>(G_7101851864, 0) = t385;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r258, 0x18) = r257;
At<u64>((void*)r258, 0x20) = r255;
m2003 = r258;
m2005 = r256;
m2006 = G_71017972D8;
goto tail5;
}
if (!(m19 != 0x434C544Eu)) {
u64 r263 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r264 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r265 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r266 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r267 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r267, 0x10) = 0x0;
At<void*>((void*)r267, 0x0) = G_7101788160;
At<u32>((void*)r267, 0x8) = 0x610002;
u32 v280 = At<u32>(G_71018517CC, 0);
u32 t395 = (u32)(v280 + 0x1u);
At<u32>(G_71018517CC, 0) = t395;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r267, 0x18) = r263;
At<u64>((void*)r267, 0x20) = r264;
m2134 = r267;
m2138 = r265;
m2133 = r266;
m2139 = G_71017989D0;
goto tail14;
}
if (!(m19 != 0x4352454Cu)) {
u64 r259 = Fn_Init3A11A4(self, a1);
u64 r260 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_71003986D8)(self, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 r261 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r262 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r262, 0x10) = 0x0;
At<void*>((void*)r262, 0x0) = G_7101788160;
At<u32>((void*)r262, 0x8) = 0x600002;
u32 v279 = At<u32>(G_71018517C4, 0);
u32 t390 = (u32)(v279 + 0x1u);
At<u32>(G_71018517C4, 0) = t390;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r262, 0x18) = r259;
At<u64>((void*)r262, 0x20) = r260;
m1796 = r262;
m1795 = r261;
m1799 = G_7101798848;
goto tail67;
}
} else {
if (!(m19 != 0x434C4D50u)) {
u64 r268 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r269 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r270 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r271 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r271, 0x10) = 0x0;
At<void*>((void*)r271, 0x0) = G_7101788160;
At<u32>((void*)r271, 0x8) = 0x370002;
u32 v281 = At<u32>(G_710185167C, 0);
u32 t400 = (u32)(v281 + 0x1u);
At<u32>(G_710185167C, 0) = t400;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r271, 0x18) = r268;
At<u64>((void*)r271, 0x20) = r269;
m1796 = r271;
m1795 = r270;
m1799 = G_7101796CB8;
goto tail67;
}
}
} else {
if (!(m19 != 0x44464350u)) {
u64 r278 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r279 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
new ((loc18 + 0x8)) Result(Fn_710039D7C8(self));
u64 v283 = At<u64>(loc18, 0x8);
u32 v284 = self->mUnk120;
At<u32>(loc18, 0x20) = v284;
u64 m1724;
u64 m1720;
void* m1721;
if (((v284 >> 30) & 1) != 0) {
u32 t410 = (u32)((v284 >> 26) & 0x7);
u64 r281 = Fn_LazyObjectOwner_Get(self, (u64)t410, 0xFFFF);
u64 v285 = At<u64>((void*)r281, 0x0);
m1724 = v285;
m1720 = r281;
m1721 = (loc18 + 0x20);
} else {
u64 r282 = Fn_710039E8A0(self, 0x1);
u32 v286 = self->mUnk120;
At<u32>(loc18, 0x8) = v286;
u64 m1712;
if (((v286 >> 30) & 1) != 0) {
m1712 = (u64)v286;
} else {
u64 r283 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r283, 0x10) = 0x0;
At<void*>((void*)r283, 0x0) = G_7101788160;
At<u32>((void*)r283, 0x8) = 0xC40003;
u32 v287 = At<u32>(G_7101851AE4, 0);
u32 t411 = (u32)(v287 + 0x1u);
At<u32>(G_7101851AE4, 0) = t411;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r283, 0x18) = r282;
At<void*>((void*)r283, 0x0) = G_71017A46A0;
At<u8>((void*)r283, 0x20) = 0x2;
u64 v288 = self->mUnk70;
u64 m1702;
if (v288 == 0) {
u64 r284 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r284, 0x8) = 0x0;
At<u32>((void*)r284, 0x40) = 0x0;
At<u16>((void*)r284, 0xC) = 0xFFFF;
At<u8>((void*)r284, 0x70) = 0x1;
At<u64>((void*)r284, 0x44) = 0x110000003D;
At<u64>((void*)r284, 0x4C) = 0x1C0000001E;
At<u64>((void*)r284, 0x54) = 0xD;
At<u64>((void*)r284, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r284, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r284, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r284, 0x0) = G_710178EC98;
At<u64>((void*)r284, 0x10) = 0x0;
At<u64>((void*)r284, 0x18) = 0x0;
At<u64>((void*)r284, 0x20) = 0x0;
At<u64>((void*)r284, 0x28) = 0x0;
At<u64>((void*)r284, 0x30) = 0x0;
At<u64>((void*)r284, 0x38) = 0x0;
u64 v289 = self->mUnk70;
u64 m1695;
if (v289 == r284) {
m1695 = r284;
} else {
self->mUnk70 = r284;
u64 m1688;
if (v289 == 0) {
m1688 = r284;
} else {
u64 v290 = At<u64>((void*)v289, 0x0);
u64 v291 = At<u64>((void*)v290, 0x8);
((void (*)(u64))v291)(v289);
u64 v292 = self->mUnk70;
m1688 = v292;
}
m1695 = m1688;
}
m1702 = m1695;
} else {
m1702 = v288;
}
u64 v293 = At<u64>((void*)m1702, 0x0);
u64 v294 = At<u64>((void*)v293, 0x10);
u64 r286 = ((u64 (*)(u64, u64, u64, u64, u64))v294)(m1702, 0x0, 0x3, 0x36, r283);
At<u32>(loc18, 0x8) = (u32)r286;
self->mUnk120 = (u32)r286;
m1712 = r286;
}
u32 t416 = (u32)(((u32)m1712 >> 26) & 0x7);
u64 r287 = Fn_LazyObjectOwner_Get(self, (u64)t416, 0xFFFF);
u64 v295 = At<u64>((void*)r287, 0x0);
m1724 = v295;
m1720 = r287;
m1721 = (loc18 + 0x8);
}
u64 v296 = At<u64>((void*)m1724, 0x30);
u64 r288 = ((u64 (*)(u64, void*))v296)(m1720, m1721);
u64 r289 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r289, 0x10) = 0x0;
At<void*>((void*)r289, 0x0) = G_7101788160;
At<u32>((void*)r289, 0x8) = 0x4D0002;
u32 v297 = At<u32>(G_710185172C, 0);
u32 t417 = (u32)(v297 + 0x1u);
At<u32>(G_710185172C, 0) = t417;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r289, 0x18) = r278;
At<u64>((void*)r289, 0x20) = r279;
m2134 = r289;
m2138 = v283;
m2133 = r288;
m2139 = G_710179A9F8;
goto tail14;
}
if (!(m19 != 0x43524E47u)) {
u64 r272 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r273 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r274 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r275 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r276 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 r277 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u64>((void*)r277, 0x10) = 0x0;
At<void*>((void*)r277, 0x0) = G_7101788160;
At<u32>((void*)r277, 0x8) = 0x630002;
u32 v282 = At<u32>(G_71018517DC, 0);
u32 t405 = (u32)(v282 + 0x1u);
At<u32>(G_71018517DC, 0) = t405;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r277, 0x18) = r272;
At<u64>((void*)r277, 0x20) = r273;
m2020 = r277;
m2019 = r276;
m2023 = r274;
m2024 = r275;
m2025 = G_7101798CE0;
goto tail7;
}
if (!(m19 != 0x44455646u)) {
goto tail69;
}
}
m1739 = 0x0;
}
m1764 = m1739;
goto tail76;
tail69:;
{
u64 r290 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_7100144F8C)((loc18 + 0x8), a1, m0, m1, m2, m3, m4, m5, m6, m7);
f32 r291 = Fn_71003A0950(r290, self, a1, 0.0f);
if (m19 != 0x44505646u) {
u64 r292 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
At<u64>((void*)r292, 0x10) = 0x0;
At<void*>((void*)r292, 0x0) = G_7101788160;
At<u32>((void*)r292, 0x8) = 0x960002;
u32 v298 = At<u32>(G_7101851974, 0);
u32 t422 = (u32)(v298 + 0x1u);
At<u32>(G_7101851974, 0) = t422;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r292, 0x28) = r291;
At<void*>((void*)r292, 0x0) = G_7101788470;
u64 v299 = At<u64>(loc18, 0x8);
u64 v300 = At<u64>(loc18, 0x10);
At<u64>((void*)r292, 0x18) = v299;
At<u64>((void*)r292, 0x20) = v300;
m2150 = r292;
m2156 = G_7101788908;
goto tail15;
}
u64 r293 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
At<u64>((void*)r293, 0x10) = 0x0;
At<void*>((void*)r293, 0x0) = G_7101788160;
At<u32>((void*)r293, 0x8) = 0x8C0022;
u32 v301 = At<u32>(G_7101851924, 0);
u32 t427 = (u32)(v301 + 0x1u);
At<u32>(G_7101851924, 0) = t427;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<f32>((void*)r293, 0x40) = r291;
At<u32>((void*)r293, 0x18) = 0x405FF800;
At<u16>((void*)r293, 0x1C) = 0xFFFF;
At<void*>((void*)r293, 0x0) = G_71017986C0;
u64 v302 = At<u64>(loc18, 0x8);
u64 v303 = At<u64>(loc18, 0x10);
At<u64>((void*)r293, 0x20) = 0x0;
At<u64>((void*)r293, 0x28) = 0x0;
At<u64>((void*)r293, 0x30) = 0x0;
At<u64>((void*)r293, 0x38) = 0x0;
Fn_71003A0F38(self, r293, v302, v303);
m1764 = r293;
}
tail76:;
m1784 = m1764;
}
m1813 = m1784;
goto tail77;
tail67:;
{
At<u64>((void*)m1796, 0x28) = m1795;
m2150 = m1796;
m2156 = m1799;
goto tail15;
}
tail77:;
m1901 = m1813;
} else {
if (!(m19 != 0x49524E44u)) {
At<u32>(loc18, 0x8) = 0x0;
At<u32>(loc18, 0x20) = 0x0;
u64 r304 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r305 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u64 m1880;
f32 m1875;
f32 m1876;
u64 m1881;
u64 m1882;
if (r304 == 0) {
goto tail78;
}
{
if (r305 == 0) {
goto tail78;
}
u64 v309 = At<u64>((void*)r304, 0x10);
u64 m1852;
if (v309 == 0) {
u64 r306 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1843;
u32 t439 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1843 = t439;
At<u32>((void*)r306, 0x0) = m1843;
At<u32>((void*)r306, 0x2C) = 0x0;
At<u8>((void*)r306, 0x28) = 0x18;
At<u64>((void*)r306, 0x8) = r304;
At<u64>((void*)r306, 0x10) = 0x0;
At<u64>((void*)r306, 0x18) = 0x0;
At<u64>((void*)r306, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v310 = At<u64>((void*)r304, 0x0);
At<u64>((void*)r304, 0x10) = r306;
u64 v311 = At<u64>((void*)v310, 0x118);
Floats4f r307 = ((Floats4f (*)(u64))v311)(r304);
u64 v312 = At<u64>((void*)r304, 0x10);
Fn_71000A6308(v312, r307.f0, r307.f1, r307.f2, r307.f3);
u64 v313 = At<u64>((void*)r304, 0x10);
m1852 = v313;
} else {
m1852 = v309;
}
u32 v314 = (u32)At<u8>((void*)m1852, 0x28);
if (((v314 >> 0) & 1) == 0) {
goto tail78;
}
u64 v315 = At<u64>((void*)r305, 0x10);
u64 m1863;
if (v315 == 0) {
u64 r309 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1854;
u32 t447 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1854 = t447;
At<u32>((void*)r309, 0x0) = m1854;
At<u32>((void*)r309, 0x2C) = 0x0;
At<u8>((void*)r309, 0x28) = 0x18;
At<u64>((void*)r309, 0x8) = r305;
At<u64>((void*)r309, 0x10) = 0x0;
At<u64>((void*)r309, 0x18) = 0x0;
At<u64>((void*)r309, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v316 = At<u64>((void*)r305, 0x0);
At<u64>((void*)r305, 0x10) = r309;
u64 v317 = At<u64>((void*)v316, 0x118);
Floats4f r310 = ((Floats4f (*)(u64))v317)(r305);
u64 v318 = At<u64>((void*)r305, 0x10);
Fn_71000A6308(v318, r310.f0, r310.f1, r310.f2, r310.f3);
u64 v319 = At<u64>((void*)r305, 0x10);
m1863 = v319;
} else {
m1863 = v315;
}
u32 v320 = (u32)At<u8>((void*)m1863, 0x28);
if (((v320 >> 0) & 1) == 0) {
goto tail78;
}
u64 v321 = At<u64>((void*)r304, 0x0);
u64 v322 = At<u64>((void*)v321, 0x78);
u64 r312 = ((u64 (*)(u64, void*))v322)(r304, (loc18 + 0x8));
if ((((u32)r312 >> 0) & 1) == 0) {
goto tail78;
}
u64 v323 = At<u64>((void*)r305, 0x0);
u64 v324 = At<u64>((void*)v323, 0x78);
u64 r313 = ((u64 (*)(u64, void*))v324)(r305, (loc18 + 0x20));
if ((((u32)r313 >> 0) & 1) == 0) {
goto tail78;
}
u64 r314 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
f32 v325 = At<f32>(loc18, 0x8);
f32 v326 = At<f32>(loc18, 0x20);
At<void*>((void*)r314, 0x0) = G_7101788160;
At<u64>((void*)r314, 0x10) = 0x0;
At<u32>((void*)r314, 0x8) = 0x3E0002;
u32 v327 = At<u32>(G_71018516B4, 0);
u32 t454 = (u32)(v327 + 0x1u);
At<u32>(G_71018516B4, 0) = t454;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
f32 t459 = v326 - v325;
At<void*>((void*)r314, 0x0) = G_710179B018;
At<f32>((void*)r314, 0x18) = v325;
At<f32>((void*)r314, 0x1C) = t459;
m1880 = r314;
m1875 = v325;
m1876 = t459;
m1881 = r305;
m1882 = r304;
goto tail83;
}
tail78:;
{
u64 r315 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r315, 0x10) = 0x0;
At<void*>((void*)r315, 0x0) = G_7101788160;
At<u32>((void*)r315, 0x8) = 0x3D0002;
u32 v328 = At<u32>(G_71018516AC, 0);
u32 t460 = (u32)(v328 + 0x1u);
At<u32>(G_71018516AC, 0) = t460;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r315, 0x18) = r304;
At<u64>((void*)r315, 0x20) = r305;
At<void*>((void*)r315, 0x0) = G_710179B1A0;
m1880 = r315;
m1875 = JUNK_S(0);
m1876 = JUNK_S(1);
m1881 = 0x0;
m1882 = 0x0;
}
tail83:;
u64 v329 = At<u64>((void*)m1880, 0x10);
if (v329 == 0) {
u64 r316 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1886;
u32 t466 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1886 = t466;
At<u32>((void*)r316, 0x0) = m1886;
At<u32>((void*)r316, 0x2C) = 0x0;
At<u8>((void*)r316, 0x28) = 0x18;
At<u64>((void*)r316, 0x8) = m1880;
At<u64>((void*)r316, 0x10) = 0x0;
At<u64>((void*)r316, 0x18) = 0x0;
At<u64>((void*)r316, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
m2049 = m1880;
m2046 = r316;
m2050 = m1881;
m2051 = m1882;
goto tail10;
}
m2063 = v329;
m2060 = m1880;
m2053 = m1875;
m2054 = m1876;
m2055 = JUNK_S(2);
m2056 = JUNK_S(3);
m2061 = m1881;
m2062 = m1882;
goto tail11;
}
if (!(m19 != 0x494E4352u)) {
u64 r298 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
u64 r299 = ((u64 (*)(void*, void*))Fn_71003986D8)(self, a1);
u32 v304 = self->mUnk110;
u64 r300 = Fn_LazyObjectOwner_Get(self, (u64)v304, 0xFFFF);
u32 v305 = At<u32>((void*)r300, 0x4C);
u32 t432 = (u32)(v305 + 0x1u);
At<u32>((void*)r300, 0x4C) = t432;
u64 r301 = Fn_LazyObjectOwner_Get(self, (u64)v304, 0xFFFF);
u64 v306 = At<u64>((void*)r301, 0x0);
u64 v307 = At<u64>((void*)v306, 0x10);
u64 r302 = ((u64 (*)(u64, u64, u64, u64, u64))v307)(r301, (u64)v304, 0x2, (u64)v305, 0x0);
u64 r303 = Fn__Znwm(0x30);
At<u64>((void*)r303, 0x10) = 0x0;
At<void*>((void*)r303, 0x0) = G_7101788160;
At<u32>((void*)r303, 0x8) = 0x17C0002;
u32 v308 = At<u32>(G_71018520A4, 0);
u32 t433 = (u32)(v308 + 0x1u);
At<u32>(G_71018520A4, 0) = t433;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r303, 0x28) = (u32)r302;
At<u64>((void*)r303, 0x18) = r298;
At<u64>((void*)r303, 0x20) = r299;
m2150 = r303;
m2156 = G_710178ACB0;
goto tail15;
}
u64 m1832;
if (m19 != 0x49455850u) {
m1832 = 0x0;
} else {
u64 r295 = ((u64 (*)(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))Fn_71003986D8)(self, a1, m0, m1, m2, m3, m4, m5, m6, m7);
At<u64>(loc18, 0x8) = r295;
u64 r296 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
Fn_71003A0DE4(r296, (loc18 + 0x8));
m1832 = r296;
}
m1901 = m1832;
}
m1923 = m1901;
}
m1949 = m1923;
}
m2181 = m1949;
goto tail84;
tail0:;
{
if (!(m19 != m1961)) {
u64 r317 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r317, 0x10) = 0x0;
At<void*>((void*)r317, 0x0) = G_7101788160;
At<u32>((void*)r317, 0x8) = 0x420002;
u32 v330 = At<u32>(G_71018516D4, 0);
u32 t473 = (u32)(v330 + 0x1u);
At<u32>(G_71018516D4, 0) = t473;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r317, 0x18) = 0x0;
At<u64>((void*)r317, 0x20) = 0x0;
At<void*>((void*)r317, 0x0) = G_710178D028;
Fn_710039CFD4((u8*)r317 + 0x18, a1);
m2150 = r317;
m2156 = G_710178A810;
goto tail15;
}
m2181 = 0x0;
goto tail84;
}
tail1:;
{
Fn_ReadRecord39D488((loc18 + 0x8), a1);
u64 r320 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
u32 v331 = (u32)At<u8>(loc18, 0x8);
At<void*>((void*)r320, 0x0) = G_7101788160;
At<u64>((void*)r320, 0x10) = 0x0;
At<u32>((void*)r320, 0x8) = 0x440002;
u32 v332 = At<u32>(G_71018516E4, 0);
u32 t478 = (u32)(v332 + 0x1u);
At<u32>(G_71018516E4, 0) = t478;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r320, 0x18) = 0x0;
At<u64>((void*)r320, 0x20) = 0x0;
At<void*>((void*)r320, 0x0) = G_710178D028;
Fn_710039CFD4((u8*)r320 + 0x18, a1);
At<u8>((void*)r320, 0x28) = (u8)v331;
m2150 = r320;
m2156 = G_7101793BA0;
goto tail15;
}
tail2:;
{
Fn_ReadRecord39D488((loc18 + 0x8), a1);
u32 v333 = (u32)At<u8>(loc18, 0x8);
if (v333 != 0x2u) {
u64 r323 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u64>((void*)r323, 0x10) = 0x0;
At<void*>((void*)r323, 0x0) = G_7101788160;
At<u32>((void*)r323, 0x8) = 0x2;
u32 v334 = At<u32>(G_71018514C4, 0);
u32 t483 = (u32)(v334 + 0x1u);
At<u32>(G_71018514C4, 0) = t483;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m2150 = r323;
m2156 = G_710178E5A8;
goto tail15;
}
u64 r324 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
u32 v335 = (u32)At<u8>(loc18, 0xA);
u32 v336 = At<u32>(loc18, 0xC);
f32 v337 = At<f32>(loc18, 0x18);
At<u64>((void*)r324, 0x10) = 0x0;
f32 v338 = At<f32>(loc18, 0x10);
f32 v339 = At<f32>(loc18, 0x14);
At<void*>((void*)r324, 0x0) = G_7101788160;
At<u32>((void*)r324, 0x8) = 0x450002;
u32 v340 = At<u32>(G_71018516EC, 0);
u32 t488 = (u32)(v340 + 0x1u);
At<u32>(G_71018516EC, 0) = t488;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r324, 0x18) = 0x0;
At<u64>((void*)r324, 0x20) = 0x0;
At<void*>((void*)r324, 0x0) = G_710178D028;
Floats4f r325 = ((Floats4f (*)(void*, void*))Fn_710039CFD4)((u8*)r324 + 0x18, a1);
At<void*>((void*)r324, 0x0) = G_7101793D30;
At<u8>((void*)r324, 0x28) = (u8)v335;
At<u32>((void*)r324, 0x2C) = v336;
f32 t493 = 1.0f / v337;
At<f32>((void*)r324, 0x30) = v338;
At<f32>((void*)r324, 0x34) = v339;
At<f32>((void*)r324, 0x38) = v337;
At<f32>((void*)r324, 0x3C) = t493;
u64 r326 = ((u64 (*)(void*, void*, f32, f32, f32, f32))Fn_71003986D8)(self, a1, t493, r325.f1, r325.f2, r325.f3);
At<u64>((void*)r324, 0x40) = r326;
m2181 = r324;
goto tail84;
}
tail3:;
{
u64 r327 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u64>((void*)r327, 0x10) = 0x0;
At<void*>((void*)r327, 0x0) = G_7101788160;
At<u32>((void*)r327, 0x8) = 0x460002;
u32 v341 = At<u32>(G_71018516F4, 0);
u32 t494 = (u32)(v341 + 0x1u);
At<u32>(G_71018516F4, 0) = t494;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r327, 0x18) = 0x0;
At<u64>((void*)r327, 0x20) = 0x0;
At<void*>((void*)r327, 0x0) = G_710178D028;
Fn_710039CFD4((u8*)r327 + 0x18, a1);
At<void*>((void*)r327, 0x0) = G_7101793EC0;
self->mUnk57 = 0x1;
m2181 = r327;
goto tail84;
}
tail4:;
{
m2181 = 0x0;
goto tail84;
}
tail5:;
{
At<u64>((void*)m2003, 0x28) = m2005;
m2150 = m2003;
m2156 = m2006;
goto tail15;
}
tail6:;
{
At<u64>((void*)m2012, 0x18) = m2011;
At<void*>((void*)m2012, 0x0) = m2014;
At<u32>((void*)m2012, 0x20) = m2013;
m2181 = m2012;
goto tail84;
}
tail7:;
{
At<u64>((void*)m2020, 0x38) = m2019;
At<u64>((void*)m2020, 0x28) = m2023;
At<u64>((void*)m2020, 0x30) = m2024;
m2150 = m2020;
m2156 = m2025;
goto tail15;
}
tail8:;
{
At<u64>(loc18, 0x20) = m2031;
u64 r329 = Fn_Init39E200((loc18 + 0x8), (loc18 + 0x20));
m2039 = r329;
goto tail9;
}
tail9:;
{
m2181 = m2039;
goto tail84;
}
tail10:;
{
u64 v342 = At<u64>((void*)m2049, 0x0);
At<u64>((void*)m2049, 0x10) = m2046;
u64 v343 = At<u64>((void*)v342, 0x118);
Floats4f r330 = ((Floats4f (*)(u64))v343)(m2049);
u64 v344 = At<u64>((void*)m2049, 0x10);
Floats4f r331 = Fn_71000A6308(v344, r330.f0, r330.f1, r330.f2, r330.f3);
u64 v345 = At<u64>((void*)m2049, 0x10);
m2063 = v345;
m2060 = m2049;
m2053 = r331.f0;
m2054 = r331.f1;
m2055 = r331.f2;
m2056 = r331.f3;
m2061 = m2050;
m2062 = m2051;
goto tail11;
}
tail11:;
{
u32 v346 = (u32)At<u8>((void*)m2063, 0x28);
u64 m2083;
if (((v346 >> 1) & 1) == 0) {
u32 v347 = (u32)self->mUnk60;
u64 m2072;
if (v347 != 0) {
m2072 = m2060;
} else {
u32 v348 = self->mUnk110;
u32 t499 = (u32)(((u32)(v348 + 0x1u) == 0) ? 0x0u : v348);
u64 r332 = Fn_7100365AC4(m2060, self, (u64)t499, 0xFFFF, m2053, m2054, m2055, m2056);
m2072 = r332;
}
m2083 = m2072;
} else {
m2083 = m2060;
}
m2095 = m2061;
m2096 = m2062;
m2094 = m2083;
goto tail12;
}
tail12:;
{
if (!(m2095 == 0)) {
u64 v349 = At<u64>((void*)m2095, 0x0);
u64 v350 = At<u64>((void*)v349, 0x8);
((void (*)(u64, f32, f32))v350)(m2095, JUNK_S(0), JUNK_S(1));
}
m2118 = m2096;
m2116 = m2094;
goto tail13;
}
tail13:;
{
if (!(m2118 == 0)) {
u64 v351 = At<u64>((void*)m2118, 0x0);
u64 v352 = At<u64>((void*)v351, 0x8);
((void (*)(u64, f32, f32))v352)(m2118, JUNK_S(0), JUNK_S(1));
}
m2181 = m2116;
goto tail84;
}
tail14:;
{
At<u64>((void*)m2134, 0x28) = m2138;
At<u64>((void*)m2134, 0x30) = m2133;
m2150 = m2134;
m2156 = m2139;
goto tail15;
}
tail15:;
{
At<void*>((void*)m2150, 0x0) = m2156;
m2181 = m2150;
goto tail84;
}
tail84:;
m2228 = m2181;
} else {
u64 r335 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
u32 v353 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x8) = 0x0;
u32 m2200;
if (v353 == 0) {
Fn_CInputStream_Read(a1, (loc18 + 0x8), 0x4, 0x0);
u32 v354 = At<u32>(loc18, 0x8);
m2200 = v354;
} else {
u64 v355 = At<u64>(a1, 0x20);
u64 v356 = At<u64>(a1, 0x8);
u64 t500 = (u64)((u8*)v355) + v356;
u32 v357 = At<u32>((void*)t500, 0x0);
At<void*>(a1, 0x8) = (u8*)v356 + 0x4;
u64 v358 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v358 + 0x4;
m2200 = v357;
}
u32 v359 = At<u32>(a1, 0x38);
u32 m2202;
if (v359 == 0) {
u32 t501 = (u32)__builtin_bswap32(m2200);
m2202 = t501;
} else {
m2202 = m2200;
}
At<u64>((void*)r335, 0x10) = 0x0;
At<void*>((void*)r335, 0x0) = G_7101788160;
At<u32>((void*)r335, 0x8) = 0x280002;
u32 v360 = At<u32>(G_7101851604, 0);
u32 t502 = (u32)(v360 + 0x1u);
At<u32>(G_7101851604, 0) = t502;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r335, 0x18) = m2202;
At<void*>((void*)r335, 0x0) = G_7101796510;
m2228 = r335;
}
return m2228;
}
