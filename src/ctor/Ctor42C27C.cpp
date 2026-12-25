// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern u8 G_71013CE6B2[] __asm__("g_71013CE6B2");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017882E8[] __asm__("g_71017882E8");
extern u8 G_7101788470[] __asm__("g_7101788470");
extern u8 G_71017885F8[] __asm__("g_71017885F8");
extern u8 G_7101788780[] __asm__("g_7101788780");
extern u8 G_7101789EC8[] __asm__("g_7101789EC8");
extern u8 G_710178A058[] __asm__("g_710178A058");
extern u8 G_710178A1E0[] __asm__("g_710178A1E0");
extern u8 G_710178CE98[] __asm__("g_710178CE98");
extern u8 G_710178E5A8[] __asm__("g_710178E5A8");
extern u8 G_710178E8B8[] __asm__("g_710178E8B8");
extern u8 G_710178EC30[] __asm__("g_710178EC30");
extern u8 G_7101796200[] __asm__("g_7101796200");
extern u8 G_7101796388[] __asm__("g_7101796388");
extern u8 G_7101796510[] __asm__("g_7101796510");
extern u8 G_7101796698[] __asm__("g_7101796698");
extern u8 G_710179B540[] __asm__("g_710179B540");
extern u8 G_710179BD00[] __asm__("g_710179BD00");
extern u8 G_710179C320[] __asm__("g_710179C320");
extern u8 G_710179C4A8[] __asm__("g_710179C4A8");
extern u8 G_710179C630[] __asm__("g_710179C630");
extern u8 G_710179C7B8[] __asm__("g_710179C7B8");
extern u8 G_710179C940[] __asm__("g_710179C940");
extern u8 G_710179CAC8[] __asm__("g_710179CAC8");
extern u8 G_710179CC50[] __asm__("g_710179CC50");
extern u8 G_710179CF60[] __asm__("g_710179CF60");
extern u8 G_710179D0E8[] __asm__("g_710179D0E8");
extern u8 G_710179D270[] __asm__("g_710179D270");
extern u8 G_710179D3F8[] __asm__("g_710179D3F8");
extern u8 G_710179D580[] __asm__("g_710179D580");
extern u8 G_710179D708[] __asm__("g_710179D708");
extern u8 G_710179D890[] __asm__("g_710179D890");
extern u8 G_710179DA18[] __asm__("g_710179DA18");
extern u8 G_710179DBA0[] __asm__("g_710179DBA0");
extern u8 G_710179DD28[] __asm__("g_710179DD28");
extern u8 G_710179E038[] __asm__("g_710179E038");
extern u8 G_710179E1C0[] __asm__("g_710179E1C0");
extern u8 G_710179E348[] __asm__("g_710179E348");
extern u8 G_710179E4D0[] __asm__("g_710179E4D0");
extern u8 G_710179E658[] __asm__("g_710179E658");
extern u8 G_710179E7E0[] __asm__("g_710179E7E0");
extern u8 G_710179E968[] __asm__("g_710179E968");
extern u8 G_710179EAF0[] __asm__("g_710179EAF0");
extern u8 G_710179EC78[] __asm__("g_710179EC78");
extern u8 G_710179EE00[] __asm__("g_710179EE00");
extern u8 G_710179EF88[] __asm__("g_710179EF88");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u32 G_71018514C4 __asm__("g_71018514C4");
extern u32 G_71018514CC __asm__("g_71018514CC");
extern u32 G_71018514D4 __asm__("g_71018514D4");
extern u32 G_71018514DC __asm__("g_71018514DC");
extern u32 G_71018514E4 __asm__("g_71018514E4");
extern u32 G_71018514EC __asm__("g_71018514EC");
extern u32 G_71018514F4 __asm__("g_71018514F4");
extern u32 G_71018514FC __asm__("g_71018514FC");
extern u32 G_7101851504 __asm__("g_7101851504");
extern u32 G_7101851524 __asm__("g_7101851524");
extern u32 G_710185152C __asm__("g_710185152C");
extern u32 G_710185153C __asm__("g_710185153C");
extern u32 G_7101851544 __asm__("g_7101851544");
extern u32 G_710185154C __asm__("g_710185154C");
extern u32 G_7101851554 __asm__("g_7101851554");
extern u32 G_710185155C __asm__("g_710185155C");
extern u32 G_710185156C __asm__("g_710185156C");
extern u32 G_7101851574 __asm__("g_7101851574");
extern u32 G_7101851594 __asm__("g_7101851594");
extern u32 G_71018515AC __asm__("g_71018515AC");
extern u32 G_71018515BC __asm__("g_71018515BC");
extern u32 G_71018515C4 __asm__("g_71018515C4");
extern u32 G_71018515DC __asm__("g_71018515DC");
extern u32 G_71018515FC __asm__("g_71018515FC");
extern u32 G_7101851604 __asm__("g_7101851604");
extern u32 G_710185162C __asm__("g_710185162C");
extern u32 G_7101851634 __asm__("g_7101851634");
extern u32 G_71018518D4 __asm__("g_71018518D4");
extern u32 G_710185191C __asm__("g_710185191C");
extern u32 G_7101851944 __asm__("g_7101851944");
extern u32 G_710185196C __asm__("g_710185196C");
extern u32 G_7101851994 __asm__("g_7101851994");
extern u32 G_7101851E9C __asm__("g_7101851E9C");
extern u32 G_7101851F0C __asm__("g_7101851F0C");
extern u32 G_7101851F14 __asm__("g_7101851F14");
extern u32 G_7101851F44 __asm__("g_7101851F44");
extern u32 G_7101851F8C __asm__("g_7101851F8C");
extern u32 G_7101851F94 __asm__("g_7101851F94");
extern u32 G_7101851F9C __asm__("g_7101851F9C");
extern u32 G_71018520B4 __asm__("g_71018520B4");
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_7100365AC4(u64, void*, u64, u64) __asm__("Fn_7100365AC4");
u64 Fn_71003986D8(void*, void*, f32) __asm__("Fn_71003986D8");
u64 Fn_710039D1B8(void*, void*, f32) __asm__("Fn_710039D1B8");
void Fn_710039DAA8(void*, u64, u64, u64) __asm__("Fn_710039DAA8");
void Fn_71003A0F38(void*, u64, u64, u64) __asm__("Fn_71003A0F38");
u64 Fn_710042C1F4(void*, void*) __asm__("Fn_710042C1F4");
u64 Fn_710042C27C(void*, void*, void*, f32) __asm__("Fn_710042C27C");
void Fn_710042F174(u64, u64) __asm__("Fn_710042F174");
u64 Fn_710042F26C(void*, u64, u64, u64) __asm__("Fn_710042F26C");
u64 Fn_710042F2C4(void*, void*) __asm__("Fn_710042F2C4");
void Fn_710042F378(u64, void*) __asm__("Fn_710042F378");
void Fn_710042F628(u64, u64, void*) __asm__("Fn_710042F628");
void Fn_710042F694(void*, void*) __asm__("Fn_710042F694");
u64 Fn_710042F910(u64, u64, void*) __asm__("Fn_710042F910");
u64 Fn_710042F9D0(u64, u64, void*) __asm__("Fn_710042F9D0");
u64 Fn_710042FA30(u64, u64, void*) __asm__("Fn_710042FA30");
void Fn_710042FA88(u64, void*) __asm__("Fn_710042FA88");
void Fn_710042FAE4(u64, void*, void*, void*) __asm__("Fn_710042FAE4");
u64 Fn_710042FC20(void*, void*) __asm__("Fn_710042FC20");
u64 Fn_7100588600(void*, u64) __asm__("Fn_7100588600");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRef42F1D0_Load(void*, void*, void*, u64) __asm__("_ZN13GuidRef42F1D04LoadEP15LazyOwner42F1D0P12CInputStreami");
void Fn_Init39D964(void*, u64) __asm__("_Z10Init39D964P9Obj39D964m");
u64 Fn_Init39DD14(void*, void*, f32) __asm__("_Z10Init39DD14P9Obj39DD14Phf");
u64 Fn_Init3A1C88(u64, void*, void*, u64) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
Result Fn_Init42F048(void*) __asm__("_Z10Init42F048P9Obj42F048");
Result Fn_Init42F3AC(void*, void*, void*, u64) __asm__("_Z10Init42F3ACP9Obj42F3ACPhS1_j");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
void Fn_ReadRecord39D488(void*, void*) __asm__("_Z16ReadRecord39D488P12Record39D488R12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64, u64) __asm__("_ZnwmPKcPv");

struct Obj42C27C {
u8 mPad0[0x57];
u8 mUnk57;  // 0x57
u8 mPad58[0x7];
u8 mUnk5F;  // 0x5F
u8 mUnk60;  // 0x60
u8 mPad61[0x7];
u64 mUnk68;  // 0x68
u8 mPad70[0xA0];
u32 mUnk110;  // 0x110
};

u64 Fn_710042C27C(Obj42C27C* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710042C27C");

// 0x710042C27C
u64 Fn_710042C27C(Obj42C27C* self, u8* a1, u8* a2, f32 f0) {
alignas(8) u8 loc0[0x8];
alignas(8) u8 loc8[0x68];
u32 v0 = At<u32>(a1, 0x0);
u64 m2391;
if (v0 != 0x434E5354u) {
u64 m2333;
u64 m2354;
u64 m2316;
if ((s32)v0 <= (s32)0x49524E43u) {
u64 m604;
u64 m623;
u64 m589;
if ((s32)v0 > (s32)0x4348414Du) {
u64 m292;
void* m296;
u64 m311;
u64 m277;
if ((s32)v0 <= (s32)0x494C5053u) {
u64 m216;
if ((s32)v0 <= (s32)0x46494153u) {
u64 m67;
void* m69;
u64 m68;
u64 m66;
u64 m84;
u64 m53;
if ((s32)v0 > (s32)0x44455648u) {
if (v0 == 0x44495644u) {
u64 r0 = Fn_710042C1F4(self, a2);
u64 r1 = Fn_710042C1F4(self, a2);
u64 r2 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r2, 0x10) = 0x0;
At<void*>((void*)r2, 0x0) = G_7101788160;
At<u32>((void*)r2, 0x8) = 0x50001;
u32 v1 = G_71018514EC;
u32 t0 = (u32)(v1 + 0x1u);
G_71018514EC = t0;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m67 = r2;
m69 = G_710179C940;
m68 = r0;
m66 = r1;
goto tail4;
}
u64 m18;
if (v0 == 0x44505649u) {
goto tail5;
}
{
if (!(v0 != 0x44455649u)) {
goto tail5;
}
m18 = 0x0;
goto tail6;
}
tail5:;
{
u64 r3 = Fn_7100144F8C((loc8 + 0x0), a2);
u64 r4 = Fn_Init3A1C88(r3, self, a2, 0x0);
u32 v2 = At<u32>(a1, 0x0);
if (v2 != 0x44505649u) {
u64 r5 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r5, 0x10) = 0x0;
At<void*>((void*)r5, 0x0) = G_7101788160;
At<u32>((void*)r5, 0x8) = 0x950001;
u32 v3 = G_710185196C;
u32 t5 = (u32)(v3 + 0x1u);
G_710185196C = t5;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r5, 0x28) = (u32)r4;
At<void*>((void*)r5, 0x0) = G_7101788470;
u64 v4 = At<u64>(loc8, 0x0);
u64 v5 = At<u64>(loc8, 0x8);
At<u64>((void*)r5, 0x18) = v4;
At<u64>((void*)r5, 0x20) = v5;
m292 = r5;
m296 = G_71017882E8;
goto tail2;
}
u64 r6 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r6, 0x10) = 0x0;
At<void*>((void*)r6, 0x0) = G_7101788160;
At<u32>((void*)r6, 0x8) = 0x8B0021;
u32 v6 = G_710185191C;
u32 t10 = (u32)(v6 + 0x1u);
G_710185191C = t10;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r6, 0x40) = (u32)r4;
At<u32>((void*)r6, 0x18) = 0x403FF800;
At<u16>((void*)r6, 0x1C) = 0xFFFF;
At<void*>((void*)r6, 0x0) = G_710179CF60;
u64 v7 = At<u64>(loc8, 0x0);
u64 v8 = At<u64>(loc8, 0x8);
At<u64>((void*)r6, 0x20) = 0x0;
At<u64>((void*)r6, 0x28) = 0x0;
At<u64>((void*)r6, 0x30) = 0x0;
At<u64>((void*)r6, 0x38) = 0x0;
Fn_71003A0F38(self, r6, v7, v8);
m18 = r6;
}
tail6:;
m53 = m18;
} else {
u64 m37;
u64 m36;
u64 m38;
u64 m39;
void* m40;
if (!(v0 != 0x434C4D50u)) {
u64 r15 = Fn_710042C1F4(self, a2);
u64 r16 = Fn_710042C1F4(self, a2);
u64 r17 = Fn_710042C1F4(self, a2);
u64 r18 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r18, 0x10) = 0x0;
At<void*>((void*)r18, 0x0) = G_7101788160;
At<u32>((void*)r18, 0x8) = 0x80001;
u32 v11 = G_7101851504;
u32 t25 = (u32)(v11 + 0x1u);
G_7101851504 = t25;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m37 = r18;
m36 = r17;
m38 = r15;
m39 = r16;
m40 = G_710179DD28;
goto tail7;
}
{
if (v0 == 0x4348414Eu) {
u64 r8 = Fn_710042C1F4(self, a2);
u64 r9 = Fn_710042C1F4(self, a2);
u64 r10 = Fn_710042C1F4(self, a2);
u64 r11 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r11, 0x10) = 0x0;
At<void*>((void*)r11, 0x0) = G_7101788160;
At<u32>((void*)r11, 0x8) = 0x160001;
u32 v9 = G_7101851574;
u32 t15 = (u32)(v9 + 0x1u);
G_7101851574 = t15;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m37 = r11;
m36 = r10;
m38 = r8;
m39 = r9;
m40 = G_710179DBA0;
goto tail7;
}
if (!(v0 != 0x44455448u)) {
u64 r12 = Fn_710042C1F4(self, a2);
u64 r13 = Fn_710042C1F4(self, a2);
u64 r14 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r14, 0x10) = 0x0;
At<void*>((void*)r14, 0x0) = G_7101788160;
At<u32>((void*)r14, 0x8) = 0x13B0001;
u32 v10 = G_7101851E9C;
u32 t20 = (u32)(v10 + 0x1u);
G_7101851E9C = t20;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m67 = r14;
m69 = G_710179EC78;
m68 = r12;
m66 = r13;
goto tail4;
}
goto tail8;
}
tail7:;
{
At<u64>((void*)m37, 0x28) = m36;
At<u64>((void*)m37, 0x18) = m38;
At<u64>((void*)m37, 0x20) = m39;
m292 = m37;
m296 = m40;
goto tail2;
}
tail8:;
m53 = 0x0;
}
m84 = m53;
goto tail9;
tail4:;
{
At<void*>((void*)m67, 0x0) = m69;
At<u64>((void*)m67, 0x18) = m68;
At<u64>((void*)m67, 0x20) = m66;
m84 = m67;
}
tail9:;
m216 = m84;
} else {
u64 m192;
if ((s32)v0 > (s32)0x47415042u) {
if (v0 == 0x47544350u) {
u64 r19 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r19, 0x10) = 0x0;
At<void*>((void*)r19, 0x0) = G_7101788160;
At<u32>((void*)r19, 0x8) = 0x15B0001;
u32 v12 = G_7101851F9C;
u32 t30 = (u32)(v12 + 0x1u);
G_7101851F9C = t30;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m292 = r19;
m296 = G_710179E4D0;
goto tail2;
}
if (v0 == 0x47415043u) {
u64 r20 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r20, 0x10) = 0x0;
At<void*>((void*)r20, 0x0) = G_7101788160;
At<u32>((void*)r20, 0x8) = 0x15A0001;
u32 v13 = G_7101851F94;
u32 t35 = (u32)(v13 + 0x1u);
G_7101851F94 = t35;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m292 = r20;
m296 = G_710179E348;
goto tail2;
}
if (!(v0 != 0x47454D54u)) {
u64 r21 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r21, 0x10) = 0x0;
At<void*>((void*)r21, 0x0) = G_7101788160;
At<u32>((void*)r21, 0x8) = 0x1590001;
u32 v14 = G_7101851F8C;
u32 t40 = (u32)(v14 + 0x1u);
G_7101851F8C = t40;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m292 = r21;
m296 = G_710179E658;
goto tail2;
}
m192 = 0x0;
} else {
u64 m168;
if (v0 != 0x46494154u) {
m168 = 0x0;
} else {
u32 v15 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m117;
if (v15 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v16 = At<u32>(loc8, 0x0);
m117 = v16;
} else {
u64 v17 = At<u64>(a2, 0x20);
u64 v18 = At<u64>(a2, 0x8);
u64 t45 = (u64)((u8*)v17) + v18;
u32 v19 = At<u32>((void*)t45, 0x0);
At<void*>(a2, 0x8) = (u8*)v18 + 0x4;
u64 v20 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v20 + 0x4;
m117 = v19;
}
u32 v21 = At<u32>(a2, 0x38);
u32 m119;
if (v21 == 0) {
u32 t46 = (u32)__builtin_bswap32(m117);
m119 = t46;
} else {
m119 = m117;
}
At<u32>(loc8, 0x0) = m119;
u64 r23 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u32 v22 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m126;
if (v22 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v23 = At<u32>(loc8, 0x0);
m126 = v23;
} else {
u64 v24 = At<u64>(a2, 0x20);
u64 v25 = At<u64>(a2, 0x8);
u64 t47 = (u64)((u8*)v24) + v25;
u32 v26 = At<u32>((void*)t47, 0x0);
At<void*>(a2, 0x8) = (u8*)v25 + 0x4;
u64 v27 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v27 + 0x4;
m126 = v26;
}
u32 v28 = At<u32>(a2, 0x38);
u32 m128;
if (v28 == 0) {
u32 t48 = (u32)__builtin_bswap32(m126);
m128 = t48;
} else {
m128 = m126;
}
At<u32>(loc8, 0x0) = m128;
u64 r25 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u32 v29 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m135;
if (v29 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v30 = At<u32>(loc8, 0x0);
m135 = v30;
} else {
u64 v31 = At<u64>(a2, 0x20);
u64 v32 = At<u64>(a2, 0x8);
u64 t49 = (u64)((u8*)v31) + v32;
u32 v33 = At<u32>((void*)t49, 0x0);
At<void*>(a2, 0x8) = (u8*)v32 + 0x4;
u64 v34 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v34 + 0x4;
m135 = v33;
}
u32 v35 = At<u32>(a2, 0x38);
u32 m137;
if (v35 == 0) {
u32 t50 = (u32)__builtin_bswap32(m135);
m137 = t50;
} else {
m137 = m135;
}
At<u32>(loc8, 0x0) = m137;
u64 r27 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u32 v36 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m151;
if (!(v36 == 0)) {
u64 v39 = At<u64>(a2, 0x8);
At<void*>(a2, 0x8) = (u8*)v39 + 0x4;
u64 v40 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v40 + 0x4;
goto tail10;
}
{
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v37 = (u32)At<u8>(a2, 0x29);
At<u8>(loc8, 0x0) = 0x0;
if (v37 != 0) {
goto tail10;
}
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x1, 0x0);
u32 v38 = (u32)At<u8>(loc8, 0x0);
m151 = v38;
goto tail11;
}
tail10:;
{
u64 v41 = At<u64>(a2, 0x20);
u64 v42 = At<u64>(a2, 0x8);
u64 t51 = (u64)((u8*)v41) + v42;
u32 v43 = (u32)At<u8>((void*)t51, 0x0);
At<void*>(a2, 0x8) = (u8*)v42 + 0x1;
u64 v44 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v44 + 0x1;
m151 = v43;
}
tail11:;
u32 t52 = (u32)((m151 != 0x0u) ? 1 : 0);
u64 r30 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r30, 0x10) = 0x0;
At<void*>((void*)r30, 0x0) = G_7101788160;
At<u32>((void*)r30, 0x8) = 0x200001;
u32 v45 = G_71018515C4;
u32 t53 = (u32)(v45 + 0x1u);
G_71018515C4 = t53;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r30, 0x28) = r27;
At<u64>((void*)r30, 0x18) = r23;
At<u64>((void*)r30, 0x20) = r25;
At<void*>((void*)r30, 0x0) = G_710179EE00;
At<u8>((void*)r30, 0x30) = (u8)t52;
m168 = r30;
}
m192 = m168;
}
m216 = m192;
}
m277 = m216;
} else {
if (!(v0 != 0x494C5054u)) {
u32 v47 = self->mUnk110;
u32 t63 = (u32)((v47 == 0x2u) ? 1 : 0);
u32 t64 = (u32)((v47 == 0x4u) ? 0x2u : t63);
u64 r34 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r34, 0x10) = 0x0;
At<void*>((void*)r34, 0x0) = G_7101788160;
At<u32>((void*)r34, 0x8) = 0x1500002;
u32 v48 = G_7101851F44;
u32 t65 = (u32)(v48 + 0x1u);
G_7101851F44 = t65;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u8>((void*)r34, 0x18) = (u8)t64;
At<void*>((void*)r34, 0x0) = G_7101796200;
f32 v49 = G_71013BEA10;
u64 r35 = Fn_Init39DD14(self, a2, v49);
u64 v50 = At<u64>((void*)r35, 0x10);
At<u32>(loc8, 0x0) = 0x0;
u64 m241;
if (v50 == 0) {
u64 r36 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m232;
u32 t71 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m232 = t71;
At<u32>((void*)r36, 0x0) = m232;
At<u32>((void*)r36, 0x2C) = 0x0;
At<u8>((void*)r36, 0x28) = 0x18;
At<u64>((void*)r36, 0x8) = r35;
At<u64>((void*)r36, 0x10) = 0x0;
At<u64>((void*)r36, 0x18) = 0x0;
At<u64>((void*)r36, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v51 = At<u64>((void*)r35, 0x0);
At<u64>((void*)r35, 0x10) = r36;
u64 v52 = At<u64>((void*)v51, 0x118);
((void (*)(u64))v52)(r35);
u64 v53 = At<u64>((void*)r35, 0x10);
Fn_71000A6308(v53);
u64 v54 = At<u64>((void*)r35, 0x10);
m241 = v54;
} else {
m241 = v50;
}
u32 v55 = (u32)At<u8>((void*)m241, 0x28);
u64 m258;
if (((v55 >> 0) & 1) == 0) {
goto tail13;
}
{
u64 v56 = At<u64>((void*)r35, 0x0);
u64 v57 = At<u64>((void*)v56, 0x78);
u64 r39 = ((u64 (*)(u64, void*))v57)(r35, (loc8 + 0x0));
if ((((u32)r39 >> 0) & 1) == 0) {
goto tail13;
}
u64 v58 = At<u64>((void*)r35, 0x0);
u64 v59 = At<u64>((void*)v58, 0x8);
((void (*)(u64))v59)(r35);
u64 r41 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
f32 v60 = At<f32>(loc8, 0x0);
At<void*>((void*)r41, 0x0) = G_7101788160;
At<u64>((void*)r41, 0x10) = 0x0;
At<u32>((void*)r41, 0x8) = 0x2E0002;
u32 v61 = G_7101851634;
u32 t78 = (u32)(v61 + 0x1u);
G_7101851634 = t78;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r41, 0x18) = r34;
At<void*>((void*)r41, 0x0) = G_7101796388;
At<f32>((void*)r41, 0x20) = v60;
At<u32>((void*)r41, 0x24) = 0x3F000000;
m258 = r41;
goto tail14;
}
tail13:;
{
u64 r42 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<void*>((void*)r42, 0x0) = G_7101788160;
At<u64>((void*)r42, 0x10) = 0x0;
At<u32>((void*)r42, 0x8) = 0x280002;
u32 v62 = G_7101851604;
u32 t83 = (u32)(v62 + 0x1u);
G_7101851604 = t83;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r42, 0x0) = G_7101796510;
At<u32>((void*)r42, 0x18) = 0x3F000000;
u64 r43 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
At<void*>((void*)r43, 0x0) = G_7101788160;
At<u64>((void*)r43, 0x10) = 0x0;
At<u32>((void*)r43, 0x8) = 0x2D0002;
u32 v63 = G_710185162C;
u32 t88 = (u32)(v63 + 0x1u);
G_710185162C = t88;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r43, 0x28) = r42;
At<u64>((void*)r43, 0x18) = r34;
At<u64>((void*)r43, 0x20) = r35;
At<void*>((void*)r43, 0x0) = G_7101796698;
m258 = r43;
}
tail14:;
u64 r44 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<void*>((void*)r44, 0x0) = G_7101788160;
At<u64>((void*)r44, 0x10) = 0x0;
At<u32>((void*)r44, 0x8) = 0x1D0001;
u32 v64 = G_71018515AC;
u32 t93 = (u32)(v64 + 0x1u);
G_71018515AC = t93;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r44, 0x18) = m258;
m2333 = r44;
goto tail0;
}
if (v0 == 0x494D504Cu) {
u64 r31 = Fn_710042C1F4(self, a2);
u64 r32 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r32, 0x10) = 0x0;
At<void*>((void*)r32, 0x0) = G_7101788160;
At<u32>((void*)r32, 0x8) = 0x110001;
u32 v46 = G_710185154C;
u32 t58 = (u32)(v46 + 0x1u);
G_710185154C = t58;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r32, 0x18) = r31;
m292 = r32;
m296 = G_710179D580;
goto tail2;
}
if (!(v0 != 0x494E4352u)) {
u64 r33 = Fn_710042FC20(self, a2);
m604 = r33;
goto tail1;
}
m277 = 0x0;
}
m311 = m277;
goto tail15;
tail2:;
{
At<void*>((void*)m292, 0x0) = m296;
m311 = m292;
}
tail15:;
m589 = m311;
} else {
u64 m565;
if ((s32)v0 <= (s32)0x424E4943u) {
u64 m428;
void* m432;
u64 m447;
u64 m413;
if (v0 != 0x424C4E44u) {
u64 m339;
if (v0 != 0x4144445Fu) {
if (!(v0 != 0x4142535Fu)) {
u64 r45 = Fn_710042C1F4(self, a2);
u64 r46 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r46, 0x10) = 0x0;
At<void*>((void*)r46, 0x0) = G_7101788160;
At<u32>((void*)r46, 0x8) = 0x70001;
u32 v65 = G_71018514FC;
u32 t98 = (u32)(v65 + 0x1u);
G_71018514FC = t98;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r46, 0x18) = r45;
m428 = r46;
m432 = G_710179CC50;
goto tail16;
}
m339 = 0x0;
} else {
u64 r47 = Fn_710042C1F4(self, a2);
u64 r48 = Fn_710042C1F4(self, a2);
u64 r49 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r49, 0x10) = 0x0;
At<void*>((void*)r49, 0x0) = G_7101788160;
At<u32>((void*)r49, 0x8) = 0x20001;
u32 v66 = G_71018514D4;
u32 t103 = (u32)(v66 + 0x1u);
G_71018514D4 = t103;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r49, 0x0) = G_710179C4A8;
At<u64>((void*)r49, 0x18) = r47;
At<u64>((void*)r49, 0x20) = r48;
m339 = r49;
}
m413 = m339;
} else {
u32 v67 = (u32)At<u8>(a2, 0x29);
At<u8>(loc8, 0x0) = 0x0;
u64 m366;
u64 m367;
u64 m358;
u32 m386;
u32 m360;
u32 m380;
if (!(v67 == 0)) {
u64 v74 = At<u64>(a2, 0x20);
u64 v75 = At<u64>(a2, 0x8);
u64 v76 = At<u64>(a2, 0x30);
u64 t108 = (u64)((u8*)v74) + v75;
u32 v77 = (u32)At<u8>((void*)t108, 0x0);
At<void*>(a2, 0x8) = (u8*)v75 + 0x1;
At<void*>(a2, 0x30) = (u8*)v76 + 0x1;
m366 = v74;
m367 = (u64)((u64)v75 + 0x1);
m358 = (u64)((u64)v76 + 0x1);
m360 = v77;
goto tail17;
}
{
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x1, 0x0);
u32 v68 = (u32)At<u8>(loc8, 0x0);
At<u32>(loc8, 0x0) = 0x0;
u32 v69 = (u32)At<u8>(a2, 0x29);
if (!(v69 == 0)) {
u64 v71 = At<u64>(a2, 0x20);
u64 v72 = At<u64>(a2, 0x8);
u64 v73 = At<u64>(a2, 0x30);
m366 = v71;
m367 = v72;
m358 = v73;
m360 = v68;
goto tail17;
}
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v70 = At<u32>(loc8, 0x0);
m386 = v70;
m380 = v68;
goto tail18;
}
tail17:;
{
u64 t109 = (u64)((u8*)m366) + m367;
u32 v78 = At<u32>((void*)t109, 0x0);
At<void*>(a2, 0x8) = (u8*)m367 + 0x4;
At<void*>(a2, 0x30) = (u8*)m358 + 0x4;
m386 = v78;
m380 = m360;
}
tail18:;
u32 v79 = At<u32>(a2, 0x38);
u32 m388;
if (v79 == 0) {
u32 t110 = (u32)__builtin_bswap32(m386);
m388 = t110;
} else {
m388 = m386;
}
At<u32>(loc8, 0x34) = m388;
u64 r52 = Fn_710042C27C(self, (loc8 + 0x34), a2, JUNK_S(0));
u32 v80 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m395;
if (v80 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v81 = At<u32>(loc8, 0x0);
m395 = v81;
} else {
u64 v82 = At<u64>(a2, 0x20);
u64 v83 = At<u64>(a2, 0x8);
u64 t111 = (u64)((u8*)v82) + v83;
u32 v84 = At<u32>((void*)t111, 0x0);
At<void*>(a2, 0x8) = (u8*)v83 + 0x4;
u64 v85 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v85 + 0x4;
m395 = v84;
}
u32 v86 = At<u32>(a2, 0x38);
u32 m397;
if (v86 == 0) {
u32 t112 = (u32)__builtin_bswap32(m395);
m397 = t112;
} else {
m397 = m395;
}
At<u32>(loc8, 0x0) = m397;
u64 r54 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u64 r55 = Fn_71003986D8(self, a2, JUNK_S(0));
At<u64>(loc8, 0x0) = r55;
if (!(m380 != 0)) {
u64 r59 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r59, 0x10) = 0x0;
At<void*>((void*)r59, 0x0) = G_7101788160;
At<u32>((void*)r59, 0x8) = 0x230001;
u32 v87 = G_71018515DC;
u32 t114 = (u32)(v87 + 0x1u);
G_71018515DC = t114;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r59, 0x28) = r55;
At<u64>((void*)r59, 0x18) = r52;
At<u64>((void*)r59, 0x20) = r54;
m428 = r59;
m432 = G_710179BD00;
goto tail16;
}
u32 t113 = (u32)(s8)m380;
if (!(t113 != 0x1u)) {
u64 r58 = Fn_710042F910(r52, r54, (loc8 + 0x0));
m604 = r58;
goto tail1;
}
if (t113 == 0x2u) {
u64 r56 = Fn_710042F9D0(r52, r54, (loc8 + 0x0));
m604 = r56;
goto tail1;
}
if (!(t113 != 0x3u)) {
u64 r57 = Fn_710042FA30(r52, r54, (loc8 + 0x0));
m604 = r57;
goto tail1;
}
m413 = 0x0;
}
m447 = m413;
goto tail20;
tail16:;
{
At<void*>((void*)m428, 0x0) = m432;
m447 = m428;
}
tail20:;
m565 = m447;
} else {
u64 m541;
if (v0 != 0x424E4944u) {
m541 = 0x0;
} else {
new ((loc8 + 0x0)) Result(Fn_Init42F048(a2));
u64 v88 = At<u64>(loc8, 0x0);
u64 v89 = At<u64>(loc8, 0x8);
u64 v90 = At<u64>(loc8, 0x10);
u64 m462;
u64 m460;
u64 m461;
if (v89 != 0) {
__atomic_add_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v91 = At<u64>(loc8, 0x8);
u64 v92 = At<u64>(loc8, 0x10);
u64 v93 = At<u64>(loc8, 0x0);
m462 = v92;
m460 = v93;
m461 = v91;
} else {
m462 = v90;
m460 = v88;
m461 = 0x0;
}
u32 m469;
if ((s32)(u32)m462 < (s32)0x1u) {
m469 = 0x811C9DC5;
} else {
u32 m464;
u64 l0 = m460;
u64 l1 = 0x811C9DC5;
u64 l2 = m462;
for (;;) {
u32 v94 = (u32)At<u8>((void*)l0, 0x0);
u32 t123 = (u32)((u32)l2 - 0x1u);
u32 t124 = (u32)((u32)l1 ^ v94);
u32 t125 = (u32)(t124 * 0x1000193u);
if ((u32)l2 != 0x1u) {
u64 nl0 = (u64)((u64)l0 + 0x1);
u64 nl1 = (u64)t125;
u64 nl2 = (u64)t123;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m464 = t125;
break;
}
}
m469 = m464;
}
if (m461 != 0) {
u32 m473;
u32 t126 = __atomic_fetch_sub((u32*)((u8*)m461 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m473 = (u32)(t126 != 0x1u);
if (!(m473 != 0)) {
u64 v95 = At<u64>(loc8, 0x8);
Fn_Free(v95);
}
}
u64 r62 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r62, 0x10) = 0x0;
At<void*>((void*)r62, 0x0) = G_7101788160;
At<u32>((void*)r62, 0x8) = 0x820001;
u32 v96 = G_71018518D4;
u32 t130 = (u32)(v96 + 0x1u);
G_71018518D4 = t130;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r62, 0x1C) = 0x0;
At<u32>((void*)r62, 0x18) = 0xFFFFFFFF;
At<void*>((void*)r62, 0x0) = G_710179D0E8;
At<u64>((void*)r62, 0x24) = 0x0;
At<u64>((void*)r62, 0x40) = v90;
At<u64>((void*)r62, 0x30) = v88;
At<u64>((void*)r62, 0x38) = v89;
if (v89 != 0) {
__atomic_add_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r62, 0x48) = m469;
u32 m500;
u32 t139 = __atomic_fetch_sub((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m500 = (u32)(t139 != 0x1u);
if (!(m500 != 0)) {
u64 v97 = G_710182C358;
u64 v98 = G_710182C348;
u64 t143 = (u64)(v89 - v98);
u64 t144 = (u64)(t143 >> 17);
u64 t145 = (u64)(t144 & 0x7FFFFFFFFFF8ull);
u64 t146 = (u64)((u8*)v97) + t145;
u64 v99 = At<u64>((void*)t146, 0x0);
u64 v100 = G_710182C368;
u64 t147 = (u64)((v99 == 0x0ull) ? v100 : v99);
if (!(t147 == 0)) {
u64 v101 = At<u64>((void*)t147, 0x0);
u64 v102 = At<u64>((void*)v101, 0x30);
((void (*)(u64, u64))v102)(t147, v89);
}
}
} else {
At<u32>((void*)r62, 0x48) = m469;
}
m541 = r62;
}
m565 = m541;
}
m589 = m565;
}
m623 = m589;
goto tail21;
tail1:;
{
m623 = m604;
}
tail21:;
m2316 = m623;
} else {
u64 m2240;
u64 m2237;
u64 m2241;
u64 m2242;
u64 m2289;
u64 m2224;
if ((s32)v0 > (s32)0x4B45534Fu) {
u64 m1990;
u32 m1991;
u64 m2006;
u64 m1977;
if ((s32)v0 <= (s32)0x52414E43u) {
u64 m1186;
u64 m1202;
u64 m1171;
if ((s32)v0 <= (s32)0x5041502Fu) {
u64 m934;
u64 m911;
if ((s32)v0 > (s32)0x4B50494Du) {
u64 m782;
void* m784;
u64 m783;
u64 m781;
u64 m799;
u64 m770;
if ((s32)v0 <= (s32)0x4D554C53u) {
u64 m747;
u64 m723;
if ((s32)v0 <= (s32)0x4B59534Fu) {
u64 m684;
void* m685;
u64 m700;
u64 m668;
if ((s32)v0 > (s32)0x4B59454Du) {
if (v0 == 0x4B59454Eu) {
u64 r64 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
Fn_710042F628(r64, 0x18, a2);
m684 = r64;
m685 = G_7101789EC8;
goto tail28;
}
u64 m647;
if (v0 == 0x4B594644u) {
Fn_ReadRecord39D488((loc8 + 0x0), a2);
u32 v103 = (u32)At<u8>(loc8, 0x0);
if (v103 != 0x2u) {
u64 r67 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r67, 0x10) = 0x0;
At<void*>((void*)r67, 0x0) = G_7101788160;
At<u32>((void*)r67, 0x8) = 0x1;
u32 v104 = G_71018514C4;
u32 t148 = (u32)(v104 + 0x1u);
G_71018514C4 = t148;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m684 = r67;
m685 = G_710178E5A8;
goto tail28;
}
u64 r68 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0, 0x0);
Fn_710042FAE4(r68, self, (loc8 + 0x0), a2);
m647 = r68;
} else {
if (!(v0 != 0x4B595044u)) {
goto tail27;
}
m647 = 0x0;
}
m668 = m647;
} else {
if (!(v0 != 0x4B50494Eu)) {
u64 r70 = Fn_710042C1F4(self, a2);
u64 r71 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r71, 0x10) = 0x0;
At<void*>((void*)r71, 0x0) = G_7101788160;
At<u32>((void*)r71, 0x8) = 0x150001;
u32 v105 = G_710185156C;
u32 t153 = (u32)(v105 + 0x1u);
G_710185156C = t153;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r71, 0x18) = r70;
m684 = r71;
m685 = G_710179E7E0;
goto tail28;
}
m668 = 0x0;
}
m700 = m668;
goto tail30;
tail28:;
{
At<void*>((void*)m684, 0x0) = m685;
m700 = m684;
}
tail30:;
m723 = m700;
} else {
if (!(v0 != 0x4D4F4455u)) {
u64 r72 = Fn_710042C1F4(self, a2);
u64 r73 = Fn_710042C1F4(self, a2);
u64 r74 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r74, 0x10) = 0x0;
At<void*>((void*)r74, 0x0) = G_7101788160;
At<u32>((void*)r74, 0x8) = 0x60001;
u32 v106 = G_71018514F4;
u32 t158 = (u32)(v106 + 0x1u);
G_71018514F4 = t158;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m782 = r74;
m784 = G_710179CAC8;
m783 = r72;
m781 = r73;
goto tail26;
}
if (v0 == 0x4B595350u) {
goto tail27;
}
if (!(v0 != 0x4B595753u)) {
goto tail25;
}
m723 = 0x0;
}
m747 = m723;
goto tail31;
tail27:;
{
Fn_ReadRecord39D488((loc8 + 0x0), a2);
u64 r76 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
u32 v107 = (u32)At<u8>(loc8, 0x0);
At<void*>((void*)r76, 0x0) = G_7101788160;
At<u64>((void*)r76, 0x10) = 0x0;
At<u32>((void*)r76, 0x8) = 0x1A0001;
u32 v108 = G_7101851594;
u32 t163 = (u32)(v108 + 0x1u);
G_7101851594 = t163;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r76, 0x18) = 0x0;
At<u64>((void*)r76, 0x20) = 0x0;
At<void*>((void*)r76, 0x0) = G_710178CE98;
Fn_710042F694((u8*)r76 + 0x18, a2);
At<u8>((void*)r76, 0x28) = (u8)v107;
At<void*>((void*)r76, 0x0) = G_710179B540;
m747 = r76;
}
tail31:;
m770 = m747;
} else {
if (!(v0 != 0x4D554C54u)) {
u64 r78 = Fn_710042C1F4(self, a2);
u64 r79 = Fn_710042C1F4(self, a2);
u64 r80 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r80, 0x10) = 0x0;
At<void*>((void*)r80, 0x0) = G_7101788160;
At<u32>((void*)r80, 0x8) = 0x40001;
u32 v109 = G_71018514E4;
u32 t168 = (u32)(v109 + 0x1u);
G_71018514E4 = t168;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m782 = r80;
m784 = G_710179C7B8;
m783 = r78;
m781 = r79;
goto tail26;
}
m770 = 0x0;
}
m799 = m770;
goto tail32;
tail26:;
{
At<void*>((void*)m782, 0x0) = m784;
At<u64>((void*)m782, 0x18) = m783;
At<u64>((void*)m782, 0x20) = m781;
m799 = m782;
}
tail32:;
m911 = m799;
} else {
u64 m890;
u64 m866;
if ((s32)v0 <= (s32)0x4B455945u) {
u32 t173 = (u32)(v0 + 0xB4BAA6BCu);
if (!(t173 >= 0x2u)) {
u64 r81 = Fn_710042F2C4(self, a2);
m1186 = r81;
goto tail24;
}
if (!(v0 != 0x4B455753u)) {
goto tail25;
}
if (!(v0 != 0x4B455350u)) {
goto tail33;
}
m866 = 0x0;
} else {
u64 m832;
u64 m846;
if (!(v0 != 0x4B455950u)) {
goto tail33;
}
{
u64 m821;
if (v0 != 0x4B455946u) {
m821 = 0x0;
} else {
Fn_ReadRecord39D488((loc8 + 0x0), a2);
u32 v110 = (u32)At<u8>(loc8, 0x0);
if (v110 != 0x2u) {
u64 r83 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r83, 0x10) = 0x0;
At<void*>((void*)r83, 0x0) = G_7101788160;
At<u32>((void*)r83, 0x8) = 0x1;
u32 v111 = G_71018514C4;
u32 t174 = (u32)(v111 + 0x1u);
G_71018514C4 = t174;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
m832 = r83;
goto tail34;
}
u64 r84 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0, 0x0);
Fn_710042FAE4(r84, self, (loc8 + 0x0), a2);
m821 = r84;
}
m846 = m821;
goto tail35;
}
tail34:;
{
At<void*>((void*)m832, 0x0) = G_710178E5A8;
m846 = m832;
}
tail35:;
m866 = m846;
}
m890 = m866;
goto tail36;
tail33:;
{
Fn_ReadRecord39D488((loc8 + 0x0), a2);
u64 r87 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
u32 v112 = (u32)At<u8>(loc8, 0x0);
At<void*>((void*)r87, 0x0) = G_7101788160;
At<u64>((void*)r87, 0x10) = 0x0;
At<u32>((void*)r87, 0x8) = 0x1A0001;
u32 v113 = G_7101851594;
u32 t179 = (u32)(v113 + 0x1u);
G_7101851594 = t179;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r87, 0x18) = 0x0;
At<u64>((void*)r87, 0x20) = 0x0;
At<void*>((void*)r87, 0x0) = G_710178CE98;
Fn_710042F694((u8*)r87 + 0x18, a2);
At<u8>((void*)r87, 0x28) = (u8)v112;
At<void*>((void*)r87, 0x0) = G_710179B540;
m890 = r87;
}
tail36:;
m911 = m890;
}
m934 = m911;
goto tail37;
tail25:;
{
u64 r89 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
Fn_710042F378(r89, a2);
self->mUnk57 = 0x1;
m934 = r89;
}
tail37:;
m1171 = m934;
} else {
u64 m1148;
if ((s32)v0 <= (s32)0x50444553u) {
u64 m1034;
if (v0 != 0x50435254u) {
u32 t184 = (u32)(v0 + 0xAFBEAFD0u);
if (!(t184 > 0x3u)) {
u32 m1017;
u64 m1007;
switch (t184) {
case 0:
{
u64 v115 = self->mUnk68;
u64 m988;
if (v115 == 0) {
u64 r92 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r92, 0x10) = 0x0;
At<u64>((void*)r92, 0x18) = 0x0;
At<u32>((void*)r92, 0x8) = 0x2;
At<u32>((void*)r92, 0x40) = 0x0;
At<u16>((void*)r92, 0xC) = 0xFFFF;
At<u8>((void*)r92, 0x70) = 0x1;
At<u64>((void*)r92, 0x44) = 0x110000003D;
At<u64>((void*)r92, 0x4C) = 0x1C0000001E;
At<u64>((void*)r92, 0x54) = 0xD;
At<u64>((void*)r92, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r92, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r92, 0x6C) = 0xFFFFFFFF;
At<void*>((void*)r92, 0x0) = G_710178EC30;
At<u64>((void*)r92, 0x20) = 0x0;
At<u64>((void*)r92, 0x28) = 0x0;
At<u64>((void*)r92, 0x30) = 0x0;
At<u64>((void*)r92, 0x38) = 0x0;
u64 v116 = self->mUnk68;
u64 m977;
if ((u8*)r92 == (u8*)v116) {
m977 = r92;
} else {
self->mUnk68 = r92;
u64 m970;
if (v116 == 0) {
m970 = r92;
} else {
u64 v117 = At<u64>((void*)v116, 0x0);
u64 v118 = At<u64>((void*)v117, 0x8);
((void (*)(u64))v118)(v116);
u64 v119 = self->mUnk68;
m970 = v119;
}
m977 = m970;
}
m988 = m977;
} else {
m988 = v115;
}
m1017 = 0x48200000;
m1007 = m988;
}
break;
case 2:
{
u64 r94 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m1017 = 0x48201000;
m1007 = r94;
}
break;
case 1:
{
u64 r95 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
m1017 = 0x48200800;
m1007 = r95;
}
break;
case 3:
{
u64 r96 = Fn_LazyObjectOwner_Get(self, 0x2, 0xFFFF);
u32 t190 = (u32)(0x48200800u | 0x1000u);
m1017 = t190;
m1007 = r96;
}
break;
}
At<u32>(loc8, 0x0) = m1017;
u64 v120 = At<u64>((void*)m1007, 0x0);
u64 v121 = At<u64>((void*)v120, 0x30);
u64 r97 = ((u64 (*)(u64, void*))v121)(m1007, (loc8 + 0x0));
m1186 = r97;
goto tail24;
}
u64 m958;
if (v0 != 0x50434354u) {
m958 = 0x0;
} else {
u64 r91 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r91, 0x10) = 0x0;
At<void*>((void*)r91, 0x0) = G_7101788160;
At<u32>((void*)r91, 0x8) = 0x270001;
u32 v114 = G_71018515FC;
u32 t185 = (u32)(v114 + 0x1u);
G_71018515FC = t185;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r91, 0x0) = G_710179EF88;
self->mUnk5F = 0x1;
m958 = r91;
}
m1034 = m958;
} else {
u64 r98 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r98, 0x10) = 0x0;
At<void*>((void*)r98, 0x0) = G_7101788160;
At<u32>((void*)r98, 0x8) = 0x1490001;
u32 v122 = G_7101851F0C;
u32 t191 = (u32)(v122 + 0x1u);
G_7101851F0C = t191;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r98, 0x0) = G_710179E968;
m1034 = r98;
}
m1148 = m1034;
} else {
u64 m1125;
if ((s32)v0 > (s32)0x50544155u) {
u64 m1080;
if (v0 != 0x50544156u) {
u64 m1057;
if (v0 != 0x50554C53u) {
m1057 = 0x0;
} else {
u64 r99 = Fn_710042C1F4(self, a2);
u64 r100 = Fn_710042C1F4(self, a2);
u64 r101 = Fn_710042C1F4(self, a2);
u64 r102 = Fn_710042C1F4(self, a2);
u64 r103 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r103, 0x10) = 0x0;
At<void*>((void*)r103, 0x0) = G_7101788160;
At<u32>((void*)r103, 0x8) = 0x120001;
u32 v123 = G_7101851554;
u32 t196 = (u32)(v123 + 0x1u);
G_7101851554 = t196;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r103, 0x0) = G_710179E038;
At<u64>((void*)r103, 0x18) = r99;
At<u64>((void*)r103, 0x20) = r100;
At<u64>((void*)r103, 0x28) = r101;
At<u64>((void*)r103, 0x30) = r102;
m1057 = r103;
}
m1080 = m1057;
} else {
new ((loc8 + 0x0)) Result(Fn_Init42F3AC(self, a2, a1, 0x1));
u64 v124 = At<u64>(loc8, 0x0);
m1080 = v124;
}
m1125 = m1080;
} else {
u32 t201 = (u32)(v0 + 0xAFACBED0u);
if (!(t201 >= 0xAu)) {
u64 r107 = Fn_710042F26C(self, 0x0, 0x1, (u64)t201);
m1186 = r107;
goto tail24;
}
if (!(v0 != 0x50454C54u)) {
u64 r106 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, (u64)t201);
m1990 = r106;
m1991 = 0x1;
goto tail23;
}
u64 m1105;
if (v0 != 0x50444554u) {
m1105 = 0x0;
} else {
u64 r105 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, (u64)t201);
At<u64>((void*)r105, 0x10) = 0x0;
At<void*>((void*)r105, 0x0) = G_7101788160;
At<u32>((void*)r105, 0x8) = 0x14A0001;
u32 v125 = G_7101851F14;
u32 t202 = (u32)(v125 + 0x1u);
G_7101851F14 = t202;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r105, 0x0) = G_710179EAF0;
m1105 = r105;
}
m1125 = m1105;
}
m1148 = m1125;
}
m1171 = m1148;
}
m1202 = m1171;
goto tail39;
tail24:;
{
m1202 = m1186;
}
tail39:;
m1977 = m1202;
} else {
u64 m1950;
if ((s32)v0 > (s32)0x52544F48u) {
u64 m1776;
u64 m1749;
if ((s32)v0 > (s32)0x53504148u) {
u64 m1482;
u64 m1409;
if ((s32)v0 <= (s32)0x54505648u) {
u64 m1338;
if ((s32)v0 > (s32)0x5355425Eu) {
u64 m1228;
if (v0 != 0x5355425Fu) {
if (v0 == 0x53594156u) {
goto tail40;
}
if (!(v0 != 0x54455649u)) {
goto tail41;
}
m1228 = 0x0;
} else {
u64 r108 = Fn_710042C1F4(self, a2);
u64 r109 = Fn_710042C1F4(self, a2);
u64 r110 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r110, 0x10) = 0x0;
At<void*>((void*)r110, 0x0) = G_7101788160;
At<u32>((void*)r110, 0x8) = 0x30001;
u32 v126 = G_71018514DC;
u32 t207 = (u32)(v126 + 0x1u);
G_71018514DC = t207;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r110, 0x0) = G_710179C630;
At<u64>((void*)r110, 0x18) = r108;
At<u64>((void*)r110, 0x20) = r109;
m1228 = r110;
}
m1338 = m1228;
} else {
u64 m1315;
if (v0 != 0x53504149u) {
m1315 = 0x0;
} else {
u32 v127 = (u32)At<u8>(a2, 0x29);
At<u8>(loc8, 0x0) = 0x0;
u32 m1273;
u32 m1248;
u32 m1267;
if (!(v127 == 0)) {
u64 v131 = At<u64>(a2, 0x20);
u64 v132 = At<u64>(a2, 0x8);
u64 t212 = (u64)((u8*)v131) + v132;
u32 v133 = (u32)At<u8>((void*)t212, 0x0);
At<void*>(a2, 0x8) = (u8*)v132 + 0x1;
u64 v134 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v134 + 0x1;
m1248 = v133;
goto tail42;
}
{
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x1, 0x0);
u32 v128 = (u32)At<u8>(loc8, 0x0);
At<u32>(loc8, 0x0) = 0x0;
u32 v129 = (u32)At<u8>(a2, 0x29);
if (v129 != 0) {
m1248 = v128;
goto tail42;
}
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v130 = At<u32>(loc8, 0x0);
m1273 = v130;
m1267 = v128;
goto tail43;
}
tail42:;
{
u64 v135 = At<u64>(a2, 0x20);
u64 v136 = At<u64>(a2, 0x8);
u64 t213 = (u64)((u8*)v135) + v136;
u32 v137 = At<u32>((void*)t213, 0x0);
At<void*>(a2, 0x8) = (u8*)v136 + 0x4;
u64 v138 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v138 + 0x4;
m1273 = v137;
m1267 = m1248;
}
tail43:;
u32 v139 = At<u32>(a2, 0x38);
u32 m1275;
if (v139 == 0) {
u32 t214 = (u32)__builtin_bswap32(m1273);
m1275 = t214;
} else {
m1275 = m1273;
}
At<u32>(loc8, 0x34) = m1275;
u64 r113 = Fn_710042C27C(self, (loc8 + 0x34), a2, JUNK_S(0));
At<u32>(loc8, 0x0) = 0x0;
u32 m1301;
if (r113 == 0) {
m1301 = 0x0;
} else {
u64 v140 = At<u64>((void*)r113, 0x10);
u64 m1286;
if (v140 == 0) {
u64 r114 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1277;
u32 t216 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1277 = t216;
At<u32>((void*)r114, 0x0) = m1277;
At<u32>((void*)r114, 0x2C) = 0x0;
At<u8>((void*)r114, 0x28) = 0x18;
At<u64>((void*)r114, 0x8) = r113;
At<u64>((void*)r114, 0x10) = 0x0;
At<u64>((void*)r114, 0x18) = 0x0;
At<u64>((void*)r114, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v141 = At<u64>((void*)r113, 0x0);
At<u64>((void*)r113, 0x10) = r114;
u64 v142 = At<u64>((void*)v141, 0x118);
((void (*)(u64))v142)(r113);
u64 v143 = At<u64>((void*)r113, 0x10);
Fn_71000A6308(v143);
u64 v144 = At<u64>((void*)r113, 0x10);
m1286 = v144;
} else {
m1286 = v140;
}
u32 v145 = (u32)At<u8>((void*)m1286, 0x28);
if (!(((v145 >> 0) & 1) == 0)) {
u64 v146 = At<u64>((void*)r113, 0x0);
u64 v147 = At<u64>((void*)v146, 0x70);
((void (*)(u64, void*))v147)(r113, (loc8 + 0x0));
}
u64 v148 = At<u64>((void*)r113, 0x0);
u64 v149 = At<u64>((void*)v148, 0x8);
((void (*)(u64))v149)(r113);
u32 v150 = At<u32>(loc8, 0x0);
m1301 = v150;
}
u32 t223 = (u32)((m1267 < 0xAu) ? m1267 : ~0x0u);
u32 t224 = (u32)(s8)t223;
u32 t225 = (u32)((0x40200000u & ~((u32)0x3FF << 11)) | ((t224 & 0x3FF) << 11));
u64 r119 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r119, 0x10) = 0x0;
At<void*>((void*)r119, 0x0) = G_7101788160;
At<u32>((void*)r119, 0x8) = 0x8B0021;
u32 v151 = G_710185191C;
u32 t226 = (u32)(v151 + 0x1u);
G_710185191C = t226;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r119, 0x18) = t225;
At<u16>((void*)r119, 0x1C) = 0xFFFF;
At<u64>((void*)r119, 0x20) = 0x0;
At<u64>((void*)r119, 0x28) = 0x0;
At<void*>((void*)r119, 0x0) = G_710179CF60;
At<u32>((void*)r119, 0x40) = m1301;
At<u64>((void*)r119, 0x30) = 0x0;
At<u64>((void*)r119, 0x38) = 0x0;
Fn_Init39D964(self, r119);
m1315 = r119;
}
m1338 = m1315;
}
m1409 = m1338;
} else {
u64 m1373;
u64 m1388;
if (!(v0 != 0x54505649u)) {
goto tail41;
}
{
u64 m1361;
if (v0 != 0x56415249u) {
if (!(v0 != 0x5453434Cu)) {
u64 r121 = Fn_71003986D8(self, a2, f0);
u64 r122 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r122, 0x10) = 0x0;
At<void*>((void*)r122, 0x0) = G_7101788160;
At<u32>((void*)r122, 0x8) = 0x130001;
u32 v152 = G_710185155C;
u32 t231 = (u32)(v152 + 0x1u);
G_710185155C = t231;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r122, 0x18) = r121;
m1373 = r122;
goto tail44;
}
m1361 = 0x0;
} else {
Fn_GuidRef42F1D0_Load((loc8 + 0x0), self, a2, 0x1);
u64 v153 = At<u64>(loc8, 0x0);
m1361 = v153;
}
m1388 = m1361;
goto tail45;
}
tail44:;
{
At<void*>((void*)m1373, 0x0) = G_710179D708;
m1388 = m1373;
}
tail45:;
m1409 = m1388;
}
m1482 = m1409;
goto tail46;
tail41:;
{
Fn_7100144F8C((loc8 + 0x0), a2);
u32 v154 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x34) = 0x0;
u32 m1426;
if (v154 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x34), 0x4, 0x0);
u32 v155 = At<u32>(loc8, 0x34);
m1426 = v155;
} else {
u64 v156 = At<u64>(a2, 0x20);
u64 v157 = At<u64>(a2, 0x8);
u64 t236 = (u64)((u8*)v156) + v157;
u32 v158 = At<u32>((void*)t236, 0x0);
At<void*>(a2, 0x8) = (u8*)v157 + 0x4;
u64 v159 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v159 + 0x4;
m1426 = v158;
}
u32 v160 = At<u32>(a2, 0x38);
u32 m1428;
if (v160 == 0) {
u32 t237 = (u32)__builtin_bswap32(m1426);
m1428 = t237;
} else {
m1428 = m1426;
}
At<u32>(loc8, 0x34) = m1428;
u64 r126 = Fn_710042C27C(self, (loc8 + 0x34), a2, JUNK_S(0));
At<u32>(loc8, 0x34) = 0x0;
u32 m1454;
if (r126 == 0) {
m1454 = 0x0;
} else {
u64 v161 = At<u64>((void*)r126, 0x10);
u64 m1439;
if (v161 == 0) {
u64 r127 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1430;
u32 t239 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1430 = t239;
At<u32>((void*)r127, 0x0) = m1430;
At<u32>((void*)r127, 0x2C) = 0x0;
At<u8>((void*)r127, 0x28) = 0x18;
At<u64>((void*)r127, 0x8) = r126;
At<u64>((void*)r127, 0x10) = 0x0;
At<u64>((void*)r127, 0x18) = 0x0;
At<u64>((void*)r127, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v162 = At<u64>((void*)r126, 0x0);
At<u64>((void*)r126, 0x10) = r127;
u64 v163 = At<u64>((void*)v162, 0x118);
((void (*)(u64))v163)(r126);
u64 v164 = At<u64>((void*)r126, 0x10);
Fn_71000A6308(v164);
u64 v165 = At<u64>((void*)r126, 0x10);
m1439 = v165;
} else {
m1439 = v161;
}
u32 v166 = (u32)At<u8>((void*)m1439, 0x28);
if (!(((v166 >> 0) & 1) == 0)) {
u64 v167 = At<u64>((void*)r126, 0x0);
u64 v168 = At<u64>((void*)v167, 0x70);
((void (*)(u64, void*))v168)(r126, (loc8 + 0x34));
}
u64 v169 = At<u64>((void*)r126, 0x0);
u64 v170 = At<u64>((void*)v169, 0x8);
((void (*)(u64))v170)(r126);
u32 v171 = At<u32>(loc8, 0x34);
m1454 = v171;
}
u32 v172 = At<u32>(a1, 0x0);
u64 m1466;
if (v172 != 0x54505649u) {
u64 r132 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r132, 0x10) = 0x0;
At<void*>((void*)r132, 0x0) = G_7101788160;
At<u32>((void*)r132, 0x8) = 0x9A0001;
u32 v173 = G_7101851994;
u32 t246 = (u32)(v173 + 0x1u);
G_7101851994 = t246;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r132, 0x28) = m1454;
At<void*>((void*)r132, 0x0) = G_7101788470;
u64 v174 = At<u64>(loc8, 0x0);
u64 v175 = At<u64>(loc8, 0x8);
At<u64>((void*)r132, 0x18) = v174;
At<u64>((void*)r132, 0x20) = v175;
At<void*>((void*)r132, 0x0) = G_7101788780;
m1466 = r132;
} else {
u64 r133 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r133, 0x10) = 0x0;
At<void*>((void*)r133, 0x0) = G_7101788160;
At<u32>((void*)r133, 0x8) = 0x900021;
u32 v176 = G_7101851944;
u32 t251 = (u32)(v176 + 0x1u);
G_7101851944 = t251;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r133, 0x40) = m1454;
At<u32>((void*)r133, 0x18) = 0x403FF800;
At<u16>((void*)r133, 0x1C) = 0xFFFF;
At<void*>((void*)r133, 0x0) = G_71017885F8;
u64 v177 = At<u64>(loc8, 0x0);
u64 v178 = At<u64>(loc8, 0x8);
At<u64>((void*)r133, 0x20) = 0x0;
At<u64>((void*)r133, 0x28) = 0x0;
At<u64>((void*)r133, 0x30) = 0x0;
At<u64>((void*)r133, 0x38) = 0x0;
Fn_710039DAA8(self, r133, v177, v178);
m1466 = r133;
}
m1482 = m1466;
}
tail46:;
m1749 = m1482;
} else {
u64 m1706;
u64 m1723;
u64 m1690;
if ((s32)v0 <= (s32)0x53454C53u) {
if (!(v0 != 0x52544F49u)) {
u64 r138 = Fn_710039D1B8(self, a2, f0);
u64 r139 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r139, 0x10) = 0x0;
At<void*>((void*)r139, 0x0) = G_7101788160;
At<u32>((void*)r139, 0x8) = 0x1D0001;
u32 v179 = G_71018515AC;
u32 t256 = (u32)(v179 + 0x1u);
G_71018515AC = t256;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r139, 0x18) = r138;
m2333 = r139;
goto tail0;
}
u64 m1503;
if (v0 == 0x5332545Fu) {
u64 r135 = Fn_71003986D8(self, a2, f0);
At<u64>(loc8, 0x0) = r135;
u64 r136 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
Fn_710042FA88(r136, (loc8 + 0x0));
m1503 = r136;
} else {
if (!(v0 != 0x53424156u)) {
goto tail40;
}
m1503 = 0x0;
}
m1690 = m1503;
} else {
u64 m1665;
if (v0 != 0x534C4354u) {
if (!(v0 != 0x53454C54u)) {
u64 r140 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
m1990 = r140;
m1991 = 0x0;
goto tail23;
}
m1665 = 0x0;
} else {
u32 v180 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m1529;
if (v180 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v181 = At<u32>(loc8, 0x0);
m1529 = v181;
} else {
u64 v182 = At<u64>(a2, 0x20);
u64 v183 = At<u64>(a2, 0x8);
u64 t261 = (u64)((u8*)v182) + v183;
u32 v184 = At<u32>((void*)t261, 0x0);
At<void*>(a2, 0x8) = (u8*)v183 + 0x4;
u64 v185 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v185 + 0x4;
m1529 = v184;
}
u32 v186 = At<u32>(a2, 0x38);
u32 m1531;
if (v186 == 0) {
u32 t262 = (u32)__builtin_bswap32(m1529);
m1531 = t262;
} else {
m1531 = m1529;
}
At<u32>(loc8, 0x0) = m1531;
u64 r142 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u32 v187 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m1538;
u32 m1548;
u32 m1547;
if (!(v187 == 0)) {
u64 v192 = At<u64>(a2, 0x8);
u64 v193 = At<u64>(a2, 0x30);
At<void*>(a2, 0x8) = (u8*)v192 + 0x4;
At<void*>(a2, 0x30) = (u8*)v193 + 0x4;
u32 v194 = At<u32>(a2, 0x38);
m1538 = v194;
goto tail48;
}
{
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v188 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 v189 = At<u32>(a2, 0x38);
if (v188 != 0) {
m1538 = v189;
goto tail48;
}
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v190 = At<u32>(loc8, 0x0);
u32 v191 = At<u32>(a2, 0x38);
m1548 = v191;
m1547 = v190;
goto tail49;
}
tail48:;
{
u64 v195 = At<u64>(a2, 0x20);
u64 v196 = At<u64>(a2, 0x8);
u64 t263 = (u64)((u8*)v195) + v196;
u32 v197 = At<u32>((void*)t263, 0x0);
At<void*>(a2, 0x8) = (u8*)v196 + 0x4;
u64 v198 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v198 + 0x4;
m1548 = m1538;
m1547 = v197;
}
tail49:;
u32 m1550;
if (m1548 == 0) {
u32 t264 = (u32)__builtin_bswap32(m1547);
m1550 = t264;
} else {
m1550 = m1547;
}
u64 r145 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r145, 0x10) = 0x0;
At<void*>((void*)r145, 0x0) = G_7101788160;
At<u32>((void*)r145, 0x8) = 0x1F0001;
u32 v199 = G_71018515BC;
u32 t265 = (u32)(v199 + 0x1u);
G_71018515BC = t265;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r145, 0x20) = 0x0;
At<void*>((void*)r145, 0x0) = G_710178E8B8;
At<u64>((void*)r145, 0x18) = r142;
At<u64>((void*)r145, 0x28) = 0x0;
if (m1550 == 0) {
m1706 = r145;
goto tail47;
}
u64 t270 = (u64)((u64)((s64)(u64)((u64)m1550 << 32) >> 32) << 3);
u64 r146 = Fn__ZnamPKcPv(t270, G_71013B3A56, 0x0);
u64 v200 = At<u64>((void*)r145, 0x28);
u64 v201 = (u64)(s32)At<u32>((void*)r145, 0x20);
u64 m1583;
u64 m1582;
if ((u32)v201 != 0) {
u64 t271 = (u64)(v201 << 3);
u64 l3 = v200;
u64 l4 = t271;
u64 l5 = r146;
for (;;) {
u64 v202 = At<u64>((void*)l3, 0x0);
u64 t272 = (u64)(l4 - 0x8ull);
At<u64>((void*)l3, 0x0) = 0x0;
At<u64>((void*)l5, 0x0) = v202;
if (l4 != 0x8ull) {
u64 nl3 = (u64)((u64)l3 + 0x8);
u64 nl4 = t272;
u64 nl5 = (u64)((u64)l5 + 0x8);
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
u64 v203 = At<u64>((void*)r145, 0x28);
At<u64>(loc0, 0x0) = v203;
u64 v204 = (u64)(s32)At<u32>((void*)r145, 0x20);
u64 m1574;
u64 m1573;
if ((u32)v204 == 0) {
u64 v205 = At<u64>(loc0, 0x0);
m1574 = v205;
m1573 = r146;
} else {
u64 t273 = (u64)(v204 << 3);
u64 m1566;
v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l7 = t273;
for (;;) {
u64 v206 = At<u64>(loc0, 0x0);
u64 v207 = At<u64>((void*)v206, 0x0);
u64 m1559;
if (v207 == 0) {
m1559 = v207;
} else {
u64 v208 = At<u64>(loc0, 0x0);
At<u64>((void*)v208, 0x0) = 0x0;
u64 v209 = At<u64>((void*)v207, 0x0);
u64 v210 = At<u64>((void*)v209, 0x8);
u64 r147 = ((u64 (*)(u64, u64))v210)(v207, JUNK_X(1));
m1559 = r147;
}
u64 v211 = At<u64>(loc0, 0x0);
u64 t274 = (u64)(l7 - 0x8ull);
At<void*>(loc0, 0x0) = (u8*)v211 + 0x8;
if (l7 != 0x8ull) {
l7 = t274;
continue;
} else {
m1566 = m1559;
break;
}
}
u64 v212 = At<u64>((void*)r145, 0x28);
m1574 = v212;
m1573 = m1566;
}
m1583 = m1574;
m1582 = m1573;
} else {
m1583 = v200;
m1582 = r146;
}
u64 m1601;
if (m1583 != 0) {
u64 v213 = G_710182C358;
u64 v214 = G_710182C348;
u64 t275 = (u64)(m1583 - v214);
u64 t276 = (u64)(t275 >> 17);
u64 t277 = (u64)(t276 & 0x7FFFFFFFFFF8ull);
u64 t278 = (u64)((u8*)v213) + t277;
u64 v215 = At<u64>((void*)t278, 0x0);
u64 v216 = G_710182C368;
u64 t279 = (u64)((v215 == 0x0ull) ? v216 : v215);
u64 m1592;
if (t279 == 0) {
m1592 = t279;
} else {
u64 v217 = At<u64>((void*)t279, 0x0);
u64 v218 = At<u64>((void*)v217, 0x30);
u64 r148 = ((u64 (*)(u64, u64))v218)(t279, m1583);
m1592 = r148;
}
m1601 = m1592;
} else {
m1601 = m1582;
}
At<u64>((void*)r145, 0x28) = r146;
At<u32>((void*)r145, 0x24) = m1550;
At<void*>((void*)r145, 0x0) = G_710178A1E0;
if (!((s32)m1550 < (s32)0x1u)) {
u64 l8 = m1601;
u64 l9 = (u64)m1550;
for (;;) {
u32 v219 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m1612;
if (v219 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v220 = At<u32>(loc8, 0x0);
m1612 = v220;
} else {
u64 v221 = At<u64>(a2, 0x20);
u64 v222 = At<u64>(a2, 0x8);
u64 t280 = (u64)((u8*)v221) + v222;
u32 v223 = At<u32>((void*)t280, 0x0);
At<void*>(a2, 0x8) = (u8*)v222 + 0x4;
u64 v224 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v224 + 0x4;
m1612 = v223;
}
u32 v225 = At<u32>(a2, 0x38);
u32 m1614;
if (v225 == 0) {
u32 t281 = (u32)__builtin_bswap32(m1612);
m1614 = t281;
} else {
m1614 = m1612;
}
At<u32>(loc8, 0x0) = m1614;
u64 r150 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u64 m1627;
if (r150 == 0) {
m1627 = r150;
} else {
u32 v226 = At<u32>((void*)r145, 0x20);
u32 v227 = At<u32>((void*)r145, 0x24);
u32 m1621;
u64 m1619;
if ((s32)v226 >= (s32)v227) {
u32 t282 = (u32)(v227 << 1);
u32 t283 = (u32)((v227 == 0x0u) ? 0x4u : t282);
u64 t284 = (u64)(s32)t283;
u64 r151 = Fn_7100588600((u8*)r145 + 0x20, t284);
u32 v228 = At<u32>((void*)r145, 0x20);
m1621 = v228;
m1619 = r151;
} else {
m1621 = v226;
m1619 = r150;
}
u32 t285 = (u32)(m1621 + 0x1u);
At<u32>((void*)r145, 0x20) = t285;
u64 v229 = At<u64>((void*)r145, 0x28);
u64 t286 = (u64)((u8*)v229) + ((u64)(s32)m1621 << 3);
At<u64>((void*)t286, 0x0) = r150;
m1627 = m1619;
}
u32 t287 = (u32)((u32)l9 - 0x1u);
if ((u32)l9 != 0x1u) {
u64 nl8 = m1627;
u64 nl9 = (u64)t287;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m1665 = r145;
}
m1690 = m1665;
}
m1723 = m1690;
goto tail50;
tail47:;
{
At<void*>((void*)m1706, 0x0) = G_710178A1E0;
m1723 = m1706;
}
tail50:;
m1749 = m1723;
}
m1776 = m1749;
goto tail51;
tail40:;
{
new ((loc8 + 0x0)) Result(Fn_Init42F3AC(self, a2, a1, 0x1));
u64 v230 = At<u64>(loc8, 0x0);
m1776 = v230;
}
tail51:;
m1950 = m1776;
} else {
u64 m1926;
if (v0 != 0x52414E44u) {
m1926 = 0x0;
} else {
u32 v231 = (u32)At<u8>(a2, 0x29);
At<u64>(loc8, 0x30) = 0x0;
At<u32>(loc8, 0x0) = 0x0;
u32 m1805;
if (v231 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v232 = At<u32>(loc8, 0x0);
m1805 = v232;
} else {
u64 v233 = At<u64>(a2, 0x20);
u64 v234 = At<u64>(a2, 0x8);
u64 t288 = (u64)((u8*)v233) + v234;
u32 v235 = At<u32>((void*)t288, 0x0);
At<void*>(a2, 0x8) = (u8*)v234 + 0x4;
u64 v236 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v236 + 0x4;
m1805 = v235;
}
u32 v237 = At<u32>(a2, 0x38);
u32 m1807;
if (v237 == 0) {
u32 t289 = (u32)__builtin_bswap32(m1805);
m1807 = t289;
} else {
m1807 = m1805;
}
At<u32>(loc8, 0x0) = m1807;
u64 r154 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u32 v238 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m1814;
if (v238 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v239 = At<u32>(loc8, 0x0);
m1814 = v239;
} else {
u64 v240 = At<u64>(a2, 0x20);
u64 v241 = At<u64>(a2, 0x8);
u64 t290 = (u64)((u8*)v240) + v241;
u32 v242 = At<u32>((void*)t290, 0x0);
At<void*>(a2, 0x8) = (u8*)v241 + 0x4;
u64 v243 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v243 + 0x4;
m1814 = v242;
}
u32 v244 = At<u32>(a2, 0x38);
u32 m1816;
if (v244 == 0) {
u32 t291 = (u32)__builtin_bswap32(m1814);
m1816 = t291;
} else {
m1816 = m1814;
}
At<u32>(loc8, 0x0) = m1816;
u64 r156 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u64 m1855;
u64 m1856;
u64 m1857;
if (r156 == 0) {
goto tail52;
}
{
if (r154 == 0) {
goto tail52;
}
u64 v245 = At<u64>((void*)r154, 0x10);
u64 m1827;
if (v245 == 0) {
u64 r157 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1818;
u32 t293 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1818 = t293;
At<u32>((void*)r157, 0x0) = m1818;
At<u32>((void*)r157, 0x2C) = 0x0;
At<u8>((void*)r157, 0x28) = 0x18;
At<u64>((void*)r157, 0x8) = r154;
At<u64>((void*)r157, 0x10) = 0x0;
At<u64>((void*)r157, 0x18) = 0x0;
At<u64>((void*)r157, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v246 = At<u64>((void*)r154, 0x0);
At<u64>((void*)r154, 0x10) = r157;
u64 v247 = At<u64>((void*)v246, 0x118);
((void (*)(u64))v247)(r154);
u64 v248 = At<u64>((void*)r154, 0x10);
Fn_71000A6308(v248);
u64 v249 = At<u64>((void*)r154, 0x10);
m1827 = v249;
} else {
m1827 = v245;
}
u32 v250 = (u32)At<u8>((void*)m1827, 0x28);
if (((v250 >> 0) & 1) == 0) {
goto tail52;
}
u64 v251 = At<u64>((void*)r156, 0x10);
u64 m1838;
if (v251 == 0) {
u64 r160 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1829;
u32 t301 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1829 = t301;
At<u32>((void*)r160, 0x0) = m1829;
At<u32>((void*)r160, 0x2C) = 0x0;
At<u8>((void*)r160, 0x28) = 0x18;
At<u64>((void*)r160, 0x8) = r156;
At<u64>((void*)r160, 0x10) = 0x0;
At<u64>((void*)r160, 0x18) = 0x0;
At<u64>((void*)r160, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v252 = At<u64>((void*)r156, 0x0);
At<u64>((void*)r156, 0x10) = r160;
u64 v253 = At<u64>((void*)v252, 0x118);
((void (*)(u64))v253)(r156);
u64 v254 = At<u64>((void*)r156, 0x10);
Fn_71000A6308(v254);
u64 v255 = At<u64>((void*)r156, 0x10);
m1838 = v255;
} else {
m1838 = v251;
}
u32 v256 = (u32)At<u8>((void*)m1838, 0x28);
if (((v256 >> 0) & 1) == 0) {
goto tail52;
}
u64 v257 = At<u64>((void*)r154, 0x0);
u64 v258 = At<u64>((void*)v257, 0x70);
u64 r163 = ((u64 (*)(u64, void*))v258)(r154, (loc8 + 0x34));
if ((((u32)r163 >> 0) & 1) == 0) {
goto tail52;
}
u64 v259 = At<u64>((void*)r156, 0x0);
u64 v260 = At<u64>((void*)v259, 0x70);
u64 r164 = ((u64 (*)(u64, void*))v260)(r156, (loc8 + 0x30));
if ((((u32)r164 >> 0) & 1) == 0) {
goto tail52;
}
u64 r165 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r165, 0x10) = 0x0;
At<void*>((void*)r165, 0x0) = G_7101788160;
At<u32>((void*)r165, 0x8) = 0xD0001;
u32 v261 = G_710185152C;
u32 v262 = At<u32>(loc8, 0x30);
u32 v263 = At<u32>(loc8, 0x34);
u32 t308 = (u32)(v261 + 0x1u);
G_710185152C = t308;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r165, 0x18) = v263;
At<u32>((void*)r165, 0x1C) = v262;
At<void*>((void*)r165, 0x0) = G_710179D3F8;
m1855 = r165;
m1856 = r156;
m1857 = r154;
goto tail57;
}
tail52:;
{
u64 r166 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r166, 0x10) = 0x0;
At<void*>((void*)r166, 0x0) = G_7101788160;
At<u32>((void*)r166, 0x8) = 0xC0001;
u32 v264 = G_7101851524;
u32 t313 = (u32)(v264 + 0x1u);
G_7101851524 = t313;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r166, 0x18) = r154;
At<u64>((void*)r166, 0x20) = r156;
At<void*>((void*)r166, 0x0) = G_710179D270;
m1855 = r166;
m1856 = 0x0;
m1857 = 0x0;
}
tail57:;
u64 v265 = At<u64>((void*)m1855, 0x10);
if (!(v265 != 0)) {
u64 r167 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1861;
u32 t319 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1861 = t319;
At<u32>((void*)r167, 0x0) = m1861;
At<u32>((void*)r167, 0x2C) = 0x0;
At<u8>((void*)r167, 0x28) = 0x18;
At<u64>((void*)r167, 0x8) = m1855;
At<u64>((void*)r167, 0x10) = 0x0;
At<u64>((void*)r167, 0x18) = 0x0;
At<u64>((void*)r167, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
m2240 = m1855;
m2237 = r167;
m2241 = m1856;
m2242 = m1857;
goto tail22;
}
u32 v266 = (u32)At<u8>((void*)v265, 0x28);
u64 m1886;
if (((v266 >> 1) & 1) == 0) {
u32 v267 = (u32)self->mUnk60;
u64 m1873;
if (v267 != 0) {
m1873 = m1855;
} else {
u32 v268 = self->mUnk110;
u32 t326 = (u32)(((u32)(v268 + 0x1u) == 0) ? 0x0u : v268);
u64 r168 = Fn_7100365AC4(m1855, self, (u64)t326, 0xFFFF);
m1873 = r168;
}
m1886 = m1873;
} else {
m1886 = m1855;
}
if (!(m1856 == 0)) {
u64 v269 = At<u64>((void*)m1856, 0x0);
u64 v270 = At<u64>((void*)v269, 0x8);
((void (*)(u64))v270)(m1856);
}
if (!(m1857 == 0)) {
u64 v271 = At<u64>((void*)m1857, 0x0);
u64 v272 = At<u64>((void*)v271, 0x8);
((void (*)(u64))v272)(m1857);
}
m1926 = m1886;
}
m1950 = m1926;
}
m1977 = m1950;
}
m2006 = m1977;
goto tail58;
tail23:;
{
Fn_710042F174(m1990, (u64)m1991);
m2006 = m1990;
}
tail58:;
m2224 = m2006;
} else {
u64 m2200;
if (v0 != 0x49524E44u) {
u64 m2054;
if (v0 == 0x4B45454Eu) {
u64 r172 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
Fn_710042F628(r172, 0x18, a2);
At<void*>((void*)r172, 0x0) = G_7101789EC8;
m2054 = r172;
} else {
u64 m2033;
if (v0 != 0x49535754u) {
m2033 = 0x0;
} else {
u64 r174 = Fn_710042C1F4(self, a2);
u64 r175 = Fn_710042C1F4(self, a2);
u64 r176 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r176, 0x10) = 0x0;
At<void*>((void*)r176, 0x0) = G_7101788160;
At<u32>((void*)r176, 0x8) = 0x17E0001;
u32 v273 = G_71018520B4;
u32 t327 = (u32)(v273 + 0x1u);
G_71018520B4 = t327;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r176, 0x0) = G_710178A058;
At<u64>((void*)r176, 0x18) = r174;
At<u64>((void*)r176, 0x20) = r175;
u32 v274 = self->mUnk110;
u32 t332 = (u32)(((u32)(v274 + 0x1u) == 0) ? 0x0u : v274);
u64 r177 = Fn_7100365AC4(r176, self, (u64)t332, 0xFFFF);
m2033 = r177;
}
m2054 = m2033;
}
m2200 = m2054;
} else {
u32 v275 = (u32)At<u8>(a2, 0x29);
At<u64>(loc8, 0x30) = 0x0;
At<u32>(loc8, 0x0) = 0x0;
u32 m2079;
if (v275 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v276 = At<u32>(loc8, 0x0);
m2079 = v276;
} else {
u64 v277 = At<u64>(a2, 0x20);
u64 v278 = At<u64>(a2, 0x8);
u64 t333 = (u64)((u8*)v277) + v278;
u32 v279 = At<u32>((void*)t333, 0x0);
At<void*>(a2, 0x8) = (u8*)v278 + 0x4;
u64 v280 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v280 + 0x4;
m2079 = v279;
}
u32 v281 = At<u32>(a2, 0x38);
u32 m2081;
if (v281 == 0) {
u32 t334 = (u32)__builtin_bswap32(m2079);
m2081 = t334;
} else {
m2081 = m2079;
}
At<u32>(loc8, 0x0) = m2081;
u64 r179 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u32 v282 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m2088;
if (v282 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v283 = At<u32>(loc8, 0x0);
m2088 = v283;
} else {
u64 v284 = At<u64>(a2, 0x20);
u64 v285 = At<u64>(a2, 0x8);
u64 t335 = (u64)((u8*)v284) + v285;
u32 v286 = At<u32>((void*)t335, 0x0);
At<void*>(a2, 0x8) = (u8*)v285 + 0x4;
u64 v287 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v287 + 0x4;
m2088 = v286;
}
u32 v288 = At<u32>(a2, 0x38);
u32 m2090;
if (v288 == 0) {
u32 t336 = (u32)__builtin_bswap32(m2088);
m2090 = t336;
} else {
m2090 = m2088;
}
At<u32>(loc8, 0x0) = m2090;
u64 r181 = Fn_710042C27C(self, (loc8 + 0x0), a2, JUNK_S(0));
u64 m2129;
void* m2132;
u64 m2130;
u64 m2131;
if (r181 == 0) {
goto tail59;
}
{
if (r179 == 0) {
goto tail59;
}
u64 v289 = At<u64>((void*)r179, 0x10);
u64 m2101;
if (v289 == 0) {
u64 r182 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2092;
u32 t338 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2092 = t338;
At<u32>((void*)r182, 0x0) = m2092;
At<u32>((void*)r182, 0x2C) = 0x0;
At<u8>((void*)r182, 0x28) = 0x18;
At<u64>((void*)r182, 0x8) = r179;
At<u64>((void*)r182, 0x10) = 0x0;
At<u64>((void*)r182, 0x18) = 0x0;
At<u64>((void*)r182, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v290 = At<u64>((void*)r179, 0x0);
At<u64>((void*)r179, 0x10) = r182;
u64 v291 = At<u64>((void*)v290, 0x118);
((void (*)(u64))v291)(r179);
u64 v292 = At<u64>((void*)r179, 0x10);
Fn_71000A6308(v292);
u64 v293 = At<u64>((void*)r179, 0x10);
m2101 = v293;
} else {
m2101 = v289;
}
u32 v294 = (u32)At<u8>((void*)m2101, 0x28);
if (((v294 >> 0) & 1) == 0) {
goto tail59;
}
u64 v295 = At<u64>((void*)r181, 0x10);
u64 m2112;
if (v295 == 0) {
u64 r185 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2103;
u32 t346 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2103 = t346;
At<u32>((void*)r185, 0x0) = m2103;
At<u32>((void*)r185, 0x2C) = 0x0;
At<u8>((void*)r185, 0x28) = 0x18;
At<u64>((void*)r185, 0x8) = r181;
At<u64>((void*)r185, 0x10) = 0x0;
At<u64>((void*)r185, 0x18) = 0x0;
At<u64>((void*)r185, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v296 = At<u64>((void*)r181, 0x0);
At<u64>((void*)r181, 0x10) = r185;
u64 v297 = At<u64>((void*)v296, 0x118);
((void (*)(u64))v297)(r181);
u64 v298 = At<u64>((void*)r181, 0x10);
Fn_71000A6308(v298);
u64 v299 = At<u64>((void*)r181, 0x10);
m2112 = v299;
} else {
m2112 = v295;
}
u32 v300 = (u32)At<u8>((void*)m2112, 0x28);
if (((v300 >> 0) & 1) == 0) {
goto tail59;
}
u64 v301 = At<u64>((void*)r179, 0x0);
u64 v302 = At<u64>((void*)v301, 0x70);
u64 r188 = ((u64 (*)(u64, void*))v302)(r179, (loc8 + 0x34));
if ((((u32)r188 >> 0) & 1) == 0) {
goto tail59;
}
u64 v303 = At<u64>((void*)r181, 0x0);
u64 v304 = At<u64>((void*)v303, 0x70);
u64 r189 = ((u64 (*)(u64, void*))v304)(r181, (loc8 + 0x30));
if ((((u32)r189 >> 0) & 1) == 0) {
goto tail59;
}
u64 r190 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r190, 0x10) = 0x0;
At<void*>((void*)r190, 0x0) = G_7101788160;
At<u32>((void*)r190, 0x8) = 0x100001;
u32 v305 = G_7101851544;
u32 v306 = At<u32>(loc8, 0x30);
u32 v307 = At<u32>(loc8, 0x34);
u32 t353 = (u32)(v305 + 0x1u);
G_7101851544 = t353;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r190, 0x18) = v307;
At<u32>((void*)r190, 0x1C) = v306;
m2129 = r190;
m2132 = G_710179DA18;
m2130 = r181;
m2131 = r179;
goto tail64;
}
tail59:;
{
u64 r191 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0, 0x0);
At<u64>((void*)r191, 0x10) = 0x0;
At<void*>((void*)r191, 0x0) = G_7101788160;
At<u32>((void*)r191, 0x8) = 0xF0001;
u32 v308 = G_710185153C;
u32 t358 = (u32)(v308 + 0x1u);
G_710185153C = t358;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r191, 0x18) = r179;
At<u64>((void*)r191, 0x20) = r181;
m2129 = r191;
m2132 = G_710179D890;
m2130 = 0x0;
m2131 = 0x0;
}
tail64:;
At<void*>((void*)m2129, 0x0) = m2132;
u64 v309 = At<u64>((void*)m2129, 0x10);
if (v309 == 0) {
u64 r192 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m2135;
u32 t364 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m2135 = t364;
At<u32>((void*)r192, 0x0) = m2135;
At<u32>((void*)r192, 0x2C) = 0x0;
At<u8>((void*)r192, 0x28) = 0x18;
At<u64>((void*)r192, 0x8) = m2129;
At<u64>((void*)r192, 0x10) = 0x0;
At<u64>((void*)r192, 0x18) = 0x0;
At<u64>((void*)r192, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
m2240 = m2129;
m2237 = r192;
m2241 = m2130;
m2242 = m2131;
goto tail22;
}
u32 v310 = (u32)At<u8>((void*)v309, 0x28);
u64 m2160;
if (((v310 >> 1) & 1) == 0) {
u32 v311 = (u32)self->mUnk60;
u64 m2147;
if (v311 != 0) {
m2147 = m2129;
} else {
u32 v312 = self->mUnk110;
u32 t371 = (u32)(((u32)(v312 + 0x1u) == 0) ? 0x0u : v312);
u64 r193 = Fn_7100365AC4(m2129, self, (u64)t371, 0xFFFF);
m2147 = r193;
}
m2160 = m2147;
} else {
m2160 = m2129;
}
if (!(m2130 == 0)) {
u64 v313 = At<u64>((void*)m2130, 0x0);
u64 v314 = At<u64>((void*)v313, 0x8);
((void (*)(u64))v314)(m2130);
}
if (!(m2131 == 0)) {
u64 v315 = At<u64>((void*)m2131, 0x0);
u64 v316 = At<u64>((void*)v315, 0x8);
((void (*)(u64))v316)(m2131);
}
m2200 = m2160;
}
m2224 = m2200;
}
m2289 = m2224;
goto tail65;
tail22:;
{
u64 v317 = At<u64>((void*)m2240, 0x0);
At<u64>((void*)m2240, 0x10) = m2237;
u64 v318 = At<u64>((void*)v317, 0x118);
((void (*)(u64))v318)(m2240);
u64 v319 = At<u64>((void*)m2240, 0x10);
Fn_71000A6308(v319);
u64 v320 = At<u64>((void*)m2240, 0x10);
u32 v321 = (u32)At<u8>((void*)v320, 0x28);
u64 m2259;
if (((v321 >> 1) & 1) == 0) {
u32 v322 = (u32)self->mUnk60;
u64 m2250;
if (v322 != 0) {
m2250 = m2240;
} else {
u32 v323 = self->mUnk110;
u32 t372 = (u32)(((u32)(v323 + 0x1u) == 0) ? 0x0u : v323);
u64 r198 = Fn_7100365AC4(m2240, self, (u64)t372, 0xFFFF);
m2250 = r198;
}
m2259 = m2250;
} else {
m2259 = m2240;
}
if (!(m2241 == 0)) {
u64 v324 = At<u64>((void*)m2241, 0x0);
u64 v325 = At<u64>((void*)v324, 0x8);
((void (*)(u64))v325)(m2241);
}
if (!(m2242 == 0)) {
u64 v326 = At<u64>((void*)m2242, 0x0);
u64 v327 = At<u64>((void*)v326, 0x8);
((void (*)(u64))v327)(m2242);
}
m2289 = m2259;
}
tail65:;
m2316 = m2289;
}
m2354 = m2316;
goto tail66;
tail0:;
{
At<void*>((void*)m2333, 0x0) = G_710179E1C0;
m2354 = m2333;
}
tail66:;
m2391 = m2354;
} else {
u64 r201 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0, 0x0);
u32 v328 = (u32)At<u8>(a2, 0x29);
At<u32>(loc8, 0x0) = 0x0;
u32 m2373;
if (v328 == 0) {
Fn_CInputStream_Read(a2, (loc8 + 0x0), 0x4, 0x0);
u32 v329 = At<u32>(loc8, 0x0);
m2373 = v329;
} else {
u64 v330 = At<u64>(a2, 0x20);
u64 v331 = At<u64>(a2, 0x8);
u64 t373 = (u64)((u8*)v330) + v331;
u32 v332 = At<u32>((void*)t373, 0x0);
At<void*>(a2, 0x8) = (u8*)v331 + 0x4;
u64 v333 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v333 + 0x4;
m2373 = v332;
}
u32 v334 = At<u32>(a2, 0x38);
u32 t374 = (u32)__builtin_bswap32(m2373);
At<u64>((void*)r201, 0x10) = 0x0;
At<void*>((void*)r201, 0x0) = G_7101788160;
u32 t375 = (u32)((v334 != 0x0u) ? m2373 : t374);
At<u32>((void*)r201, 0x8) = 0x10001;
u32 v335 = G_71018514CC;
u32 t376 = (u32)(v335 + 0x1u);
G_71018514CC = t376;
__atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
At<u32>((void*)r201, 0x18) = t375;
At<void*>((void*)r201, 0x0) = G_710179C320;
m2391 = r201;
}
return m2391;
}
