// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor545E90.py (480, all count), 82 % / 79 %
// covered; --mutate 32: 14 caught, 7 seen as weak differences of a structure in the frame, 9 not executed, 2 executed but
// without effect: +0x658 (an immediate that the relocation sets) and +0x1664 (a pointer only the growth of a list uses).
// Not reached: moving and freeing older arrays (the memset at the start has cleared all lists), the growth of lists that
// were made large enough just before, and numbers of points below 1 (at least 2).
//   tools/synthsnap.py 0x7100545E90 tools/synth/Ctor545E90.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100545E90 --real --no-step-in --max-insns 60000 --max-calls 800
// with MP4_EQUIV_POINTEE_AT (the size of the structures in the frame)
//   0x71000033F0=0xB9, 0x7100004BE0=0xB9, 0x7100004C04=0xB9, 0x7100004C48=0xB9, 0x7100004C5C=0xB9, 0x71002D07FC=0xBA
// and MP4_EQUIV_ARITY (the argument registers that each callee reads; those from 0x7100002A38 on are stand-ins for virtual calls)
//   0x7100019F00=1:0, 0x71000FBF14=1:0, 0x71002D07FC=4:0, 0x71002D157C=5:0, 0x7100547870=1:0, 0x7100547CAC=2:0,
//   0x7100547CDC=2:0, 0x7100547D3C=2:0, 0x7100547DB0=2:0, 0x7100547E88=2:0, 0x7100547EFC=2:0, 0x7100547F3C=2:0,
//   0x7100548088=2:0, 0x7100548160=2:0, 0x7100547A6C=3:0, 0x7100047F30=2:0, 0x7100058990=1:0, 0x7100002A38=1:0,
//   0x71000033F0=4:0, 0x7100004BE0=4:0, 0x7100004C04=4:0, 0x7100004C48=4:0, 0x7100004C5C=4:0, 0x7100005000=2:0,
//   0x7100003D98=1:0, 0x710000F3B0=1:0, 0x710000F428=1:0, 0x710001395C=1:0, 0x7100004E0C=1:0, 0x7100005298=2:0,
//   0x7100DE6F28=1:0
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats2f {
f32 f0, f1;
};

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE820[] __asm__("g_71013CE820");
extern u8 G_7101788140[] __asm__("g_7101788140");
extern u8 G_71017AA408[] __asm__("g_71017AA408");
extern u8 G_71017AA608[] __asm__("g_71017AA608");
extern u8 G_7101823C48[] __asm__("g_7101823C48") __attribute__((aligned(8)));
extern u8 G_71018269D0[] __asm__("g_71018269D0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018745F0[] __asm__("g_71018745F0");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
Pair2 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
Floats4f Fn_71002D07FC(u64, u64, void*, void*) __asm__("Fn_71002D07FC");
void Fn_71002D157C(u64, void*, void*, u32, void*) __asm__("Fn_71002D157C");
Pair2 Fn_7100547870(void*, u64) __asm__("Fn_7100547870");
void Fn_7100547CAC(void*, void*) __asm__("Fn_7100547CAC");
u64 Fn_7100547CDC(u64, void*) __asm__("Fn_7100547CDC");
Floats4f Fn_7100547D3C(void*, void*) __asm__("Fn_7100547D3C");
Floats4f Fn_7100547DB0(u64, u64) __asm__("Fn_7100547DB0");
Pair2 Fn_7100547E88(u64, u64) __asm__("Fn_7100547E88");
Floats2f Fn_7100547EFC(u64, u64) __asm__("Fn_7100547EFC");
Pair2 Fn_7100547F3C(u64, void*) __asm__("Fn_7100547F3C");
Floats2f Fn_7100548160(void*, u32) __asm__("Fn_7100548160");
u64 Fn_AllocGameMemory(u32, u32, u32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Pair2 Fn_Grid547A6C_Resize(u64, u32, u32) __asm__("_ZN10Grid547A6C6ResizeEii");
void Fn_Init548088(void*, u32) __asm__("_Z10Init548088P9Obj548088m");
u64 Fn__ZnamPKcPv(u64, u64, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u32, u64, u32) __asm__("_ZnwmPKcPv");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");
Floats2f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj545E90 {
u8 mData[1];
};

u64 Init545E90(Obj545E90* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100545E90
u64 Init545E90(Obj545E90* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x270
alignas(16) u8 frame[0x270];
u64 r0 = Fn_AllocGameMemory(0x590, 0x1, 0xF, 0x0);
Fn_AssetRef_C1ERKS_((frame + 0x138), a1);
u64 r2 = Fn_AssetRef_Get((frame + 0x138));
u64 v0 = At<u64>((void*)r2, 0x8);
At<void*>(frame, 0x30) = self;
At<u64>(frame, 0x148) = v0;
Fn_71002D157C(r0, self, (frame + 0x138), 0x454C4332, a2);
Fn_7100019F00((frame + 0x138));
At<void*>((void*)r0, 0x0) = G_71017AA408;
u64 v1 = At<u64>(a1, 0x10);
At<u32>((void*)r0, 0x1A8) = 0x0;
At<u64>((void*)r0, 0x1B0) = 0x0;
At<u64>((void*)r0, 0x1B8) = 0x200000000;
At<u64>((void*)r0, 0x1C0) = 0x100000002;
At<u64>((void*)r0, 0x1C8) = 0xFFFFFFFF;
At<u32>((void*)r0, 0x1D0) = 0x0;
At<u64>((void*)r0, 0x1A0) = v1;
f32 v2 = At<f32>((void*)v1, 0x288);
At<u64>((void*)r0, 0x1D8) = 0x0;
At<u8>((void*)r0, 0x204) = 0x0;
At<u32>((void*)r0, 0x238) = 0x0;
At<u8>((void*)r0, 0x214) = 0x0;
At<u8>((void*)r0, 0x224) = 0x0;
At<u8>((void*)r0, 0x234) = 0x0;
At<u8>((void*)r0, 0x23C) = 0x0;
At<u32>((void*)r0, 0x240) = 0x0;
At<u64>((void*)r0, 0x268) = 0x0;
At<u64>((void*)r0, 0x270) = 0x0;
At<void*>((void*)r0, 0x278) = (u8*)r0 + 0x244;
At<u32>((void*)r0, 0x280) = 0x0;
At<f32>((void*)r0, 0x1D4) = v2;
At<u8>((void*)r0, 0x284) = 0x0;
At<u32>((void*)r0, 0x288) = 0x0;
At<u64>((void*)r0, 0x490) = 0x0;
At<u64>((void*)r0, 0x498) = 0x0;
At<void*>(frame, 0x40) = (u8*)r0 + 0x290;
At<void*>((void*)r0, 0x4A0) = (u8*)r0 + 0x290;
Fn_memset((u64)((u64)r0 + 0x4A8), 0x0, 0xB0);
u32 v3 = (u32)At<u16>(a2, 0x0);
At<void*>(frame, 0x38) = a2;
u32 v4 = (u32)At<u16>((void*)r0, 0x558);
u32 t0 = (u32)(v3 & 0x1u);
u32 v5 = (u32)At<u8>((void*)r0, 0xCC);
u32 t1 = (u32)(v4 & 0xFFFFFC00u);
u32 m0;
if (((v5 >> 7) & 1) == 0) {
u32 t2 = (u32)((v2 > 0.0f) ? 1 : 0);
u32 t3 = (u32)(t2 << 5);
m0 = t3;
} else {
m0 = 0x0;
}
u32 t4 = (u32)(t0 | t1);
At<u64>((void*)r0, 0x570) = 0x0;
u32 t5 = (u32)(m0 | 0x140u);
At<void*>((void*)r0, 0x560) = (u8*)r0 + 0x570;
u32 t6 = (u32)(t4 | t5);
At<u32>((void*)r0, 0x568) = 0x40000;
At<u16>((void*)r0, 0x558) = (u16)t6;
At<u64>((void*)r0, 0x578) = 0x0;
At<u64>((void*)r0, 0x580) = 0x0;
At<u64>((void*)r0, 0x588) = 0x0;
u64 r6 = Fn_AllocGameMemory(0x40, 0x1, 0xF, 0x0);
u64 v6 = At<u64>(G_7101823C48, 0);
At<u64>((void*)r6, 0x20) = 0x0;
At<u64>((void*)r6, 0x10) = 0x0;
At<void*>((void*)r6, 0x18) = (u8*)r6 + 0x20;
At<void*>((void*)r6, 0x0) = G_71017AA608;
At<u64>((void*)r6, 0x8) = v6;
u64 v7 = At<u64>((void*)r0, 0xD0);
if (!(v7 == r6)) {
At<u64>((void*)r0, 0xD0) = r6;
if (!(v7 == 0)) {
u64 v8 = At<u64>((void*)v7, 0x0);
u64 v9 = At<u64>((void*)v8, 0x8);
((void (*)(u64))v9)(v7);
}
}
u64 v10 = At<u64>((void*)r0, 0x1A0);
u32 v11 = At<u32>((void*)v10, 0x28C);
if (v11 != 0) {
At<u32>((void*)r0, 0x24) = v11;
u32 v12 = At<u32>((void*)v10, 0x28C);
At<u32>((void*)r0, 0x28) = v12;
}
u64 v13 = At<u64>((void*)r0, 0x38);
At<void*>(frame, 0x138) = G_7101788140;
At<u64>(frame, 0x140) = r0;
u64 v14 = At<u64>((void*)r0, 0x48);
At<u64>(frame, 0x1E8) = 0x0;
At<void*>(frame, 0x148) = (u8*)r0 + 0x28;
At<u64>(frame, 0x150) = v13;
At<u64>(frame, 0x188) = 0x0;
At<u64>(frame, 0x190) = 0x3F80000000000000;
At<u16>(frame, 0x198) = 0x101;
At<u8>(frame, 0x1F0) = 0x0;
At<u64>(frame, 0x158) = v14;
At<u64>(frame, 0x160) = 0x0;
At<u64>(frame, 0x168) = 0x0;
At<u64>(frame, 0x170) = 0x0;
At<u64>(frame, 0x178) = 0x0;
At<u64>(frame, 0x180) = 0x0;
Fn_memset((u64)(u64)(frame + 0x19C), 0x0, 0x48);
u64 v15 = At<u64>((void*)r0, 0x0);
At<void*>((void*)r0, 0x58) = (frame + 0x138);
u64 v16 = At<u64>((void*)v15, 0x20);
u64 r9 = ((u64 (*)(u64))v16)(r0);
if (!(r9 == 0)) {
u64 v17 = At<u64>((void*)r9, 0x0);
u64 v18 = At<u64>((void*)v17, 0x28);
u64 r10 = ((u64 (*)(u64))v18)(r9);
if (!((((u32)r10 >> 0) & 1) == 0)) {
u64 v19 = At<u64>((void*)r9, 0x58);
At<u64>(frame, 0x188) = v19;
}
}
u64 v20 = At<u64>((void*)r0, 0x1A0);
u64 v21 = At<u64>((void*)v20, 0x100);
f32 m14;
u64 m10;
u64 m15;
u32 m12;
u32 m17;
if (v21 == 0) {
u32 v22 = At<u32>((void*)r0, 0x2C);
At<u32>((void*)r0, 0x1A8) = 0x1000000;
At<u64>(frame, 0x1A0) = 0x4B80000001000000;
At<u32>(frame, 0x19C) = v22;
m10 = v21;
m12 = v22;
goto tail0;
}
{
u64 v23 = At<u64>((void*)v21, 0x0);
u64 v24 = At<u64>((void*)v23, 0x20);
u64 r11 = ((u64 (*)(u64, void*, u32, void*))v24)(v21, (frame + 0x138), 0x0, (u8*)r0 + 0x1A8);
f32 v25 = At<f32>(frame, 0x190);
u32 v26 = At<u32>((void*)r0, 0x2C);
u32 v27 = At<u32>((void*)r0, 0x1A8);
u32 t7 = (u32)(((s32)v27 < (s32)0x1000000u) ? v27 : 0x1000000u);
f32 t8 = (f32)(s32)t7;
At<u32>((void*)r0, 0x1A8) = t7;
At<u32>(frame, 0x19C) = v26;
At<u32>(frame, 0x1A0) = t7;
At<f32>(frame, 0x1A4) = t8;
if (t7 == 0x1000000u) {
m10 = r11;
m12 = v26;
goto tail0;
}
f32 m9;
if (t7 == 0) {
m9 = 1.0f;
} else {
m9 = t8;
}
f32 t9 = (f32)(s32)v26;
f32 t10 = v25 + t9;
v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m9, vdupq_n_f32(0), 0), 0), t11, 0);
v4f t13 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t12)), vdup_n_f32(0));
v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t12)), vdup_n_f32(0));
v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t16)), vdup_n_f32(0));
f32 t18 = t10 * vgetq_lane_f32(t17, 0);
f32 t19 = 0.0f - t18;
f32 t20 = (t19 >= 0.0f) ? 0.0f : t18;
f32 t21 = t20 + -1.0f;
f32 t22 = (t21 >= 0.0f) ? 1.0f : t20;
At<f32>(frame, 0x1AC) = t22;
f32 t23 = t22 * 100.0f;
m14 = t23;
m15 = r11;
m17 = v26;
goto tail1;
}
tail0:;
{
At<u32>(frame, 0x1AC) = 0x0;
m14 = 0.0f;
m15 = m10;
m17 = m12;
}
tail1:;
f32 t24 = __builtin_bit_cast(f32, (u32)(m14 != m14 ? 0 : m14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m14));
u32 t25 = (u32)(m14 != m14 ? 0 : m14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m14);
f32 t26 = (f32)__builtin_bit_cast(s32, t24);
At<u32>(frame, 0x1A8) = t25;
u64 v28 = At<u64>((void*)r0, 0x1A0);
f32 t27 = m14 - t26;
At<f32>(frame, 0x1B0) = t27;
u64 v29 = At<u64>((void*)v28, 0x10);
u32 v30 = (u32)(s16)At<u16>((void*)v29, 0x28);
u64 m30;
f32 m26;
f32 m27;
if ((s32)v30 < (s32)0x1u) {
m30 = v28;
m26 = t27;
m27 = t26;
} else {
u64 v31 = At<u64>((void*)r0, 0x38);
f32 m19;
f32 m20;
f32 l0 = t27;
f32 l1 = t26;
u64 l2 = m15;
u64 l3 = 0x0;
u64 l4 = 0x0;
for (;;) {
u64 v32 = At<u64>((void*)v29, 0x18);
u64 t28 = (u64)(v32 + l3);
u64 v33 = At<u64>((void*)t28, 0x0);
u64 v34 = At<u64>((void*)v33, 0x10);
Floats2f r12 = ((Floats2f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v34)(t28, (frame + 0x138), (u64)m17, v31, l0, l1, JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 xj12_0 = JUNK_X(0);
u64 v35 = (u64)(s16)At<u16>((void*)v29, 0x28);
if ((s64)(u64)((u64)l4 + 0x1) < (s64)v35) {
f32 nl0 = r12.f0;
f32 nl1 = r12.f1;
u64 nl2 = xj12_0;
u64 nl3 = (u64)((u64)l3 + 0x18);
u64 nl4 = (u64)((u64)l4 + 0x1);
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
m19 = r12.f0;
m20 = r12.f1;
break;
}
}
u64 v36 = At<u64>((void*)r0, 0x1A0);
m30 = v36;
m26 = m19;
m27 = m20;
}
u64 v37 = At<u64>((void*)m30, 0x120);
f32 m31;
f32 m32;
if (v37 == 0) {
m31 = m26;
m32 = m27;
} else {
u64 v38 = At<u64>((void*)v37, 0x0);
u32 v39 = At<u32>((void*)r0, 0x2C);
u64 v40 = At<u64>((void*)v38, 0x20);
Floats2f r13 = ((Floats2f (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v40)(v37, (frame + 0x138), (u64)v39, (u8*)r0 + 0x1C4, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m31 = r13.f0;
m32 = r13.f1;
}
u32 v41 = At<u32>((void*)r0, 0x1C4);
At<void*>(frame, 0x48) = (u8*)r0 + 0x280;
f32 m49;
f32 m50;
if ((s32)v41 > (s32)0x20u) {
Fn_Init548088((u8*)r0 + 0x238, (u64)v41);
u64 v42 = (u64)(s32)At<u32>((void*)r0, 0x1C4);
u64 v43 = At<u64>(frame, 0x48);
Floats2f r15 = Fn_7100547EFC(v43, v42);
m49 = r15.f0;
m50 = r15.f1;
} else {
u32 v44 = (u32)At<u8>((void*)r0, 0x23C);
f32 m44;
f32 m45;
if (v44 != 0) {
Floats2f r16 = Fn_7100548160((u8*)r0 + 0x268, 0x20);
u64 v45 = At<u64>((void*)r0, 0x270);
At<u64>((void*)r0, 0x278) = v45;
m44 = r16.f0;
m45 = r16.f1;
} else {
u64 v46 = (u64)(s32)At<u32>((void*)r0, 0x240);
f32 m39;
f32 m40;
if ((u32)v46 == 0x20u) {
m39 = m31;
m40 = m32;
} else {
f32 m35;
f32 m36;
if ((u32)v46 > 0x20u) {
m35 = m31;
m36 = m32;
} else {
u64 t29 = (u64)((u64)((u64)r0 + 0x244) + v46);
u64 t30 = (u64)(0x20ull - v46);
Floats2f r17 = Fn_memset(t29, 0x0, t30);
m35 = r17.f0;
m36 = r17.f1;
}
At<u32>((void*)r0, 0x240) = 0x20;
m39 = m35;
m40 = m36;
}
m44 = m39;
m45 = m40;
}
At<u32>((void*)r0, 0x238) = 0x20;
m49 = m44;
m50 = m45;
}
u32 v47 = At<u32>((void*)r0, 0xCC);
u32 t31 = (u32)(v47 & 0xFFFFF3FFu);
u64 v48 = At<u64>((void*)r0, 0x18);
At<u32>((void*)r0, 0xCC) = t31;
u64 v49 = At<u64>((void*)v48, 0x18);
u32 m55;
if (v49 == 0) {
m55 = t31;
} else {
u32 t32 = (u32)(t31 | 0x400u);
At<u32>((void*)r0, 0xCC) = t32;
u32 v50 = At<u32>((void*)v49, 0x2C);
u32 m53;
if (v50 == 0) {
m53 = t32;
} else {
u32 t33 = (u32)(v47 | 0xC00u);
At<u32>((void*)r0, 0xCC) = t33;
m53 = t33;
}
m55 = m53;
}
u64 v51 = At<u64>((void*)r0, 0x1A0);
u64 m61;
if (((m55 >> 10) & 1) == 0) {
m61 = v51;
} else {
u64 v52 = At<u64>((void*)v51, 0x18);
u32 v53 = At<u32>((void*)r0, 0x1C4);
u32 v54 = At<u32>((void*)v52, 0x2C);
u32 t34 = (u32)(v53 * v54);
u32 t35 = (u32)(t34 << 2);
At<u32>((void*)r0, 0x500) = t34;
u64 m58;
if ((s32)t35 < (s32)0x1u) {
m58 = v51;
} else {
u64 r18 = Fn_AllocGameMemory((u64)t35, 0x1, 0xF, 0x0);
u64 v55 = At<u64>((void*)r0, 0x1A0);
At<u64>((void*)r0, 0x4F8) = r18;
m58 = v55;
}
m61 = m58;
}
u64 v56 = At<u64>((void*)m61, 0x128);
u64 m64;
if (v56 == 0) {
m64 = m61;
} else {
u32 v57 = At<u32>((void*)r0, 0x2C);
At<u32>(frame, 0x78) = 0x1;
u64 v58 = At<u64>((void*)v56, 0x0);
u64 v59 = At<u64>((void*)v58, 0x20);
((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v59)(v56, (frame + 0x138), (u64)v57, (frame + 0x78), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u32 v60 = At<u32>(frame, 0x78);
u32 t36 = (u32)(((s32)v60 > (s32)0x1u) ? v60 : 0x0u + 1);
u32 t37 = (u32)(t36 + 0x1u);
At<u32>((void*)r0, 0x1BC) = t37;
u64 v61 = At<u64>((void*)r0, 0x1A0);
m64 = v61;
}
u64 v62 = At<u64>((void*)m64, 0x130);
At<void*>(frame, 0x208) = (u8*)r0 + 0x1C4;
u64 m65;
if (v62 != 0) {
u64 v63 = At<u64>((void*)v62, 0x0);
u32 v64 = At<u32>((void*)r0, 0x2C);
u64 v65 = At<u64>((void*)v63, 0x20);
u64 r20 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v65)(v62, (frame + 0x138), (u64)v64, (u8*)r0 + 0x1C0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u32 v66 = At<u32>((void*)r0, 0x1C0);
u32 t38 = (u32)(((s32)v66 > (s32)0x2u) ? v66 : 0x2u);
At<u32>((void*)r0, 0x1C0) = t38;
m65 = r20;
} else {
m65 = v62;
}
u32 v67 = At<u32>((void*)r0, 0x1C4);
u32 v68 = At<u32>((void*)r0, 0x4AC);
u64 m80;
if (v68 >= v67) {
m80 = m65;
} else {
u64 t39 = (u64)(s32)v67;
u64 t40 = (u64)(t39 << 5);
u64 r21 = Fn_AllocTagged(t40, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v69 = At<u64>((void*)r0, 0x4B0);
u64 v70 = (u64)(s32)At<u32>((void*)r0, 0x4A8);
u64 m74;
if ((u32)v70 != 0) {
u64 t41 = (u64)(v70 << 5);
u64 l5 = v69;
u64 l6 = t41;
u64 l7 = r21;
for (;;) {
u64 v71 = At<u64>((void*)l5, 0x0);
u64 v72 = At<u64>((void*)l5, 0x8);
u64 t42 = (u64)(l6 - 0x20ull);
u64 v73 = At<u64>((void*)l5, 0x10);
u64 v74 = At<u64>((void*)l5, 0x18);
At<u64>((void*)l7, 0x10) = v73;
At<u64>((void*)l7, 0x18) = v74;
At<u64>((void*)l7, 0x0) = v71;
At<u64>((void*)l7, 0x8) = v72;
if (l6 != 0x20ull) {
u64 nl5 = (u64)((u64)l5 + 0x20);
u64 nl6 = t42;
u64 nl7 = (u64)((u64)l7 + 0x20);
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
u64 v75 = At<u64>((void*)r0, 0x4B0);
m74 = v75;
} else {
m74 = v69;
}
u64 m78;
if (m74 != 0) {
u64 v76 = At<u64>(G_710182C348, 0x10);
u64 v77 = At<u64>(G_710182C348, 0);
u64 t43 = (u64)(m74 - v77);
u64 t44 = (u64)(t43 >> 17);
u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
u64 t46 = (u64)((u8*)v76) + t45;
u64 v78 = At<u64>((void*)t46, 0x0);
u64 v79 = At<u64>(G_710182C348, 0x20);
u64 t47 = (u64)((v78 == 0x0ull) ? v79 : v78);
u64 m76;
if (t47 == 0) {
m76 = t47;
} else {
u64 v80 = At<u64>((void*)t47, 0x0);
u64 v81 = At<u64>((void*)v80, 0x30);
u64 r22 = ((u64 (*)(u64, u64))v81)(t47, m74);
m76 = r22;
}
m78 = m76;
} else {
m78 = r21;
}
At<u64>((void*)r0, 0x4B0) = r21;
At<u32>((void*)r0, 0x4AC) = v67;
m80 = m78;
}
u64 v82 = At<u64>((void*)r0, 0x1A0);
u32 v83 = At<u32>((void*)r0, 0x1BC);
u64 v84 = At<u64>((void*)v82, 0x2A0);
u32 m88;
u64 m86;
if (v84 == 0) {
m88 = v83;
m86 = m80;
} else {
u32 v85 = At<u32>((void*)v84, 0x2C);
u32 t48 = (u32)(v85 * v83);
u32 v86 = At<u32>((void*)r0, 0x1C4);
u32 t49 = (u32)(t48 * v86);
u32 t50 = (u32)(t49 << 2);
At<u32>((void*)r0, 0x510) = t49;
u32 m85;
u64 m83;
if ((s32)t50 < (s32)0x1u) {
m85 = v83;
m83 = (u64)t50;
} else {
u64 r23 = Fn_AllocGameMemory((u64)t50, 0x1, 0xF, 0x0);
u32 v87 = At<u32>((void*)r0, 0x1BC);
At<u64>((void*)r0, 0x508) = r23;
m85 = v87;
m83 = r23;
}
m88 = m85;
m86 = m83;
}
u64 m91;
u64 m89;
if ((s32)m88 < (s32)0x1u) {
m91 = 0x0;
m89 = m86;
} else {
u64 t51 = (u64)((u64)(u64)(u32)m88 * (u64)(u64)(u32)0xCu);
u64 r24 = Fn__ZnamPKcPv(t51, (u64)(u64)G_71013B3A56, 0x0);
u64 r25 = ((u64 (*)(u64, u32, u64))Fn_memset)(r24, 0x0, t51);
m91 = r24;
m89 = r25;
}
u64 v88 = At<u64>((void*)r0, 0x520);
At<u32>((void*)r0, 0x518) = 0x0;
u64 m95;
if (v88 != 0) {
u64 v89 = At<u64>(G_710182C348, 0x10);
u64 v90 = At<u64>(G_710182C348, 0);
u64 t52 = (u64)(v88 - v90);
u64 t53 = (u64)(t52 >> 17);
u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
u64 t55 = (u64)((u8*)v89) + t54;
u64 v91 = At<u64>((void*)t55, 0x0);
u64 v92 = At<u64>(G_710182C348, 0x20);
u64 t56 = (u64)((v91 == 0x0ull) ? v92 : v91);
u64 m93;
if (t56 == 0) {
m93 = t56;
} else {
u64 v93 = At<u64>((void*)t56, 0x0);
u64 v94 = At<u64>((void*)v93, 0x30);
u64 r26 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v94)(t56, v88, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m93 = r26;
}
m95 = m93;
} else {
m95 = m89;
}
At<u32>((void*)r0, 0x518) = m88;
At<u32>((void*)r0, 0x51C) = m88;
u32 v95 = At<u32>((void*)r0, 0x1BC);
At<u64>((void*)r0, 0x520) = m91;
u64 m99;
u64 m97;
if ((s32)v95 < (s32)0x1u) {
m99 = 0x0;
m97 = m95;
} else {
u64 t57 = (u64)((u64)v95 + ((u64)v95 << 1));
u64 t58 = (u64)(t57 << 2);
u64 r27 = Fn__ZnamPKcPv(t58, (u64)(u64)G_71013B3A56, 0x0);
u64 r28 = ((u64 (*)(u64, u32, u64))Fn_memset)(r27, 0x0, t58);
m99 = r27;
m97 = r28;
}
u64 v96 = At<u64>((void*)r0, 0x540);
At<u32>((void*)r0, 0x538) = 0x0;
u64 m103;
if (v96 != 0) {
u64 v97 = At<u64>(G_710182C348, 0x10);
u64 v98 = At<u64>(G_710182C348, 0);
u64 t59 = (u64)(v96 - v98);
u64 t60 = (u64)(t59 >> 17);
u64 t61 = (u64)(t60 & 0x7FFFFFFFFFF8ull);
u64 t62 = (u64)((u8*)v97) + t61;
u64 v99 = At<u64>((void*)t62, 0x0);
u64 v100 = At<u64>(G_710182C348, 0x20);
u64 t63 = (u64)((v99 == 0x0ull) ? v100 : v99);
u64 m101;
if (t63 == 0) {
m101 = t63;
} else {
u64 v101 = At<u64>((void*)t63, 0x0);
u64 v102 = At<u64>((void*)v101, 0x30);
u64 r29 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v102)(t63, v96, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m101 = r29;
}
m103 = m101;
} else {
m103 = m97;
}
At<u32>((void*)r0, 0x538) = v95;
At<u32>((void*)r0, 0x53C) = v95;
u32 v103 = At<u32>((void*)r0, 0x1BC);
At<u64>((void*)r0, 0x540) = m99;
u64 m107;
u64 m105;
if ((s32)v103 < (s32)0x1u) {
m107 = 0x0;
m105 = m103;
} else {
u64 t64 = (u64)((u64)v103 << 2);
u64 r30 = Fn__ZnamPKcPv(t64, (u64)(u64)G_71013B3A56, 0x0);
u64 r31 = ((u64 (*)(u64, u32, u64))Fn_memset)(r30, 0x0, t64);
m107 = r30;
m105 = r31;
}
u64 v104 = At<u64>((void*)r0, 0x530);
At<u32>((void*)r0, 0x528) = 0x0;
u64 m111;
u64 m112;
if (v104 != 0) {
u64 v105 = At<u64>(G_710182C348, 0x10);
u64 v106 = At<u64>(G_710182C348, 0);
u64 t65 = (u64)(v104 - v106);
u64 t66 = (u64)(t65 >> 17);
u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
u64 t68 = (u64)((u8*)v105) + t67;
u64 v107 = At<u64>((void*)t68, 0x0);
u64 v108 = At<u64>(G_710182C348, 0x20);
u64 t69 = (u64)((v107 == 0x0ull) ? v108 : v107);
u64 m109;
u64 m110;
if (t69 == 0) {
m109 = t69;
m110 = v104;
} else {
u64 v109 = At<u64>((void*)t69, 0x0);
u64 v110 = At<u64>((void*)v109, 0x30);
Pair2 p32 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v110)(t69, v104, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 r32 = p32.x;
u64 y32 = p32.y;
m109 = r32;
m110 = y32;
}
m111 = m109;
m112 = m110;
} else {
m111 = m105;
m112 = v104;
}
u64 v111 = At<u64>((void*)r0, 0x1A0);
At<u32>((void*)r0, 0x528) = v103;
At<u32>((void*)r0, 0x52C) = v103;
u32 v112 = At<u32>((void*)r0, 0x1C4);
At<u64>((void*)r0, 0x530) = m107;
u32 v113 = (u32)At<u8>((void*)v111, 0x210);
u32 m195;
u64 m192;
u64 m193;
if (v113 != 0) {
u32 v114 = (u32)At<u16>((void*)r0, 0x558);
u32 t70 = (u32)(v114 | 0x2u);
At<u16>((void*)r0, 0x558) = (u16)t70;
u32 v115 = At<u32>((void*)r0, 0x4BC);
u32 m136;
u64 m133;
u64 m134;
if (v115 >= v112) {
m136 = v112;
m133 = m111;
m134 = m112;
} else {
u64 t71 = (u64)(s32)v112;
u64 t72 = (u64)(t71 << 4);
u64 r33 = Fn__ZnamPKcPv(t72, (u64)(u64)G_71013B3A56, 0x0);
u64 v116 = At<u64>((void*)r0, 0x4C0);
u64 v117 = (u64)(s32)At<u32>((void*)r0, 0x4B8);
u64 m126;
u64 m125;
if ((u32)v117 != 0) {
u64 t73 = (u64)&((Stride<16>*)(v116))[v117];
u64 l8 = v116;
u64 l9 = r33;
for (;;) {
u32 v118 = (u32)At<u8>((void*)l8, 0x0);
At<u8>((void*)l9, 0x0) = (u8)v118;
u64 v119 = At<u64>((void*)l8, 0x8);
At<u64>((void*)l9, 0x8) = v119;
At<u8>((void*)l8, 0x0) = 0x0;
if ((u64)((u64)l8 + 0x10) != t73) {
u64 nl8 = (u64)((u64)l8 + 0x10);
u64 nl9 = (u64)((u64)l9 + 0x10);
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
u64 v120 = At<u64>((void*)r0, 0x4C0);
u64 v121 = (u64)(s32)At<u32>((void*)r0, 0x4B8);
u64 m122;
u64 m121;
if ((u32)v121 == 0) {
m122 = v120;
m121 = r33;
} else {
u64 t74 = (u64)(v121 << 4);
u64 m118;
u64 l10 = r33;
u64 l11 = v120;
u64 l12 = t74;
u64 l13 = (u64)((u64)v120 + 0x8);
for (;;) {
u32 v122 = (u32)At<u8>((void*)l13, -0x8);
u64 m116;
u64 m117;
if (v122 == 0) {
m116 = l10;
m117 = l11;
} else {
u64 v123 = At<u64>((void*)l13, 0x0);
u64 m114;
u64 m115;
if (v123 == 0) {
m114 = v123;
m115 = l11;
} else {
u64 v124 = At<u64>((void*)v123, 0x0);
u64 v125 = At<u64>((void*)v124, 0x8);
Pair2 p34 = ((Pair2 (*)(u64, u64))v125)(v123, l11);
u64 r34 = p34.x;
u64 y34 = p34.y;
m114 = r34;
m115 = y34;
}
m116 = m114;
m117 = m115;
}
u64 t75 = (u64)(l12 - 0x10ull);
if (l12 != 0x10ull) {
u64 nl10 = m116;
u64 nl11 = m117;
u64 nl12 = t75;
u64 nl13 = (u64)((u64)l13 + 0x10);
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
m118 = m116;
break;
}
}
u64 v126 = At<u64>((void*)r0, 0x4C0);
m122 = v126;
m121 = m118;
}
m126 = m122;
m125 = m121;
} else {
m126 = v116;
m125 = r33;
}
u64 m131;
u64 m132;
if (m126 != 0) {
u64 v127 = At<u64>(G_710182C348, 0x10);
u64 v128 = At<u64>(G_710182C348, 0);
u64 t76 = (u64)(m126 - v128);
u64 t77 = (u64)(t76 >> 17);
u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
u64 t79 = (u64)((u8*)v127) + t78;
u64 v129 = At<u64>((void*)t79, 0x0);
u64 v130 = At<u64>(G_710182C348, 0x20);
u64 t80 = (u64)((v129 == 0x0ull) ? v130 : v129);
u64 m129;
u64 m130;
if (t80 == 0) {
m129 = t80;
m130 = m126;
} else {
u64 v131 = At<u64>((void*)t80, 0x0);
u64 v132 = At<u64>((void*)v131, 0x30);
Pair2 p35 = ((Pair2 (*)(u64, u64))v132)(t80, m126);
u64 r35 = p35.x;
u64 y35 = p35.y;
m129 = r35;
m130 = y35;
}
m131 = m129;
m132 = m130;
} else {
m131 = m125;
m132 = m126;
}
At<u32>((void*)r0, 0x4BC) = v112;
u32 v133 = At<u32>((void*)r0, 0x1C4);
At<u64>((void*)r0, 0x4C0) = r33;
m136 = v133;
m133 = m131;
m134 = m132;
}
u32 m188;
u64 m185;
u64 m186;
if ((s32)m136 < (s32)0x1u) {
m188 = m136;
m185 = m133;
m186 = m134;
} else {
At<void*>(frame, 0x20) = (frame + 0xC8);
At<void*>(frame, 0x28) = (u8*)r0 + 0xA0;
At<void*>(frame, 0x18) = (frame + 0xF0);
u64 v134 = At<u64>(G_71013CE820, 0);
u64 v135 = At<u64>(G_71013CE820, 0x8);
At<void*>(frame, 0x8) = (u8*)r0 + 0x4B8;
At<void*>(frame, 0x10) = (frame + 0x80);
u32 m181;
u64 m179;
u64 m180;
u64 l14 = m133;
u64 l15 = 0x0;
for (;;) {
u64 v136 = At<u64>(frame, 0x10);
At<u16>(frame, 0x78) = 0xF;
At<u32>(frame, 0x7C) = 0x63;
Fn_memcpy(v136, (u64)(u64)G_71018745F0, 0x28);
u64 v137 = At<u64>(frame, 0x18);
At<u64>(frame, 0xB8) = v134;
At<u64>(frame, 0xC0) = v135;
At<u8>(frame, 0xD4) = 0x0;
At<u8>(frame, 0x108) = 0x0;
At<u32>(frame, 0xE8) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0x11C) = 0x0;
At<u64>(frame, 0x124) = 0x0;
At<u64>((void*)v137, 0x0) = 0x0;
At<u64>((void*)v137, 0x8) = 0x0;
u64 v138 = At<u64>(G_71018269D0, 0);
At<u64>(frame, 0x110) = v138;
At<u16>(frame, 0x118) = 0xFF;
At<u32>(frame, 0x12C) = 0xFFFFFFFF;
At<u16>(frame, 0x130) = 0xFFFF;
u64 v139 = At<u64>((void*)r0, 0x48);
At<u64>(frame, 0xA8) = v134;
At<u64>(frame, 0xB0) = v135;
u32 m141;
if (v139 == 0) {
m141 = 0xF;
} else {
At<u64>(frame, 0xF8) = v139;
__atomic_add_fetch((u32*)((u8*)v139 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
u32 v140 = (u32)At<u16>(frame, 0x78);
m141 = v140;
}
u64 v141 = At<u64>((void*)r0, 0x1A0);
u32 v142 = At<u32>((void*)r0, 0x24);
u32 v143 = At<u32>((void*)r0, 0x4C8);
u32 t85 = (u32)(v142 ^ 0x811C9DC5u);
u64 v144 = At<u64>((void*)v141, 0x200);
u32 v145 = At<u32>((void*)r0, 0x2C);
u32 t86 = (u32)(t85 * 0x1000193u);
u32 v146 = At<u32>((void*)r0, 0x4D8);
u32 v147 = At<u32>((void*)r0, 0x4E8);
u32 v148 = At<u32>((void*)v144, 0xC);
u32 t87 = (u32)(v148 ^ t86);
u32 v149 = At<u32>((void*)r0, 0x4B8);
u32 t88 = (u32)(t87 * 0x1000193u);
u32 t89 = (u32)(t88 ^ v145);
u32 t90 = (u32)(v143 + v149);
u32 t91 = (u32)(v146 + v147);
u32 v150 = At<u32>((void*)v141, 0x6C);
u32 v151 = (u32)At<u8>((void*)r0, 0xBC);
u32 t92 = (u32)(t89 * 0x1000193u);
u32 t93 = (u32)(t90 + t91);
u32 t94 = (u32)(t92 ^ t93);
u64 v152 = At<u64>(frame, 0x38);
u32 t95 = (u32)(t94 * 0x1000193u);
At<u32>(frame, 0x7C) = t95;
u32 t96 = (u32)(((u32)(v150 & 0x100u) != 0) ? v151 : ~0x0u);
u32 v153 = (u32)At<u16>((void*)v152, 0x0);
At<u8>(frame, 0x118) = (u8)t96;
u64 v154 = At<u64>(frame, 0x20);
u64 v155 = At<u64>(frame, 0x28);
if (!((u8*)v155 == (u8*)v154)) {
u32 v156 = (u32)At<u8>((void*)r0, 0xAC);
u32 m142;
if (!(v156 != 0)) {
m142 = v156;
goto tail2;
}
{
u64 v157 = At<u64>(frame, 0x20);
u64 v158 = At<u64>(frame, 0x28);
u32 v159 = (u32)At<u8>(frame, 0xD4);
u64 v160 = At<u64>((void*)v158, 0x0);
At<u64>((void*)v157, 0x0) = v160;
u32 v161 = At<u32>((void*)v158, 0x8);
At<u32>((void*)v157, 0x8) = v161;
if (!(v159 != 0)) {
m142 = 0x1;
goto tail2;
}
goto tail3;
}
tail2:;
{
At<u8>(frame, 0xD4) = (u8)m142;
}
tail3:;
}
u32 t97 = (u32)(v153 & 0x40u);
At<u64>(frame, 0xF0) = r0;
u32 t98 = (u32)(m141 & 0xFEAEu);
u32 t99 = (u32)(t98 | t97);
u32 t100 = (u32)(t99 | 0x110u);
At<u16>(frame, 0x78) = (u16)t100;
u64 r37 = Fn_AllocGameMemory(0x2B8, 0x1, 0xF, 0x0);
u64 v162 = At<u64>((void*)r0, 0x1A0);
Fn_AssetRef_C1ERKS_((frame + 0x60), (u8*)v162 + 0x200);
u64 r39 = Fn_AssetRef_Get((frame + 0x60));
u64 v163 = At<u64>((void*)r39, 0x8);
u64 v164 = At<u64>(frame, 0x30);
At<u64>(frame, 0x70) = v163;
Floats4f r40 = Fn_71002D07FC(r37, v164, (frame + 0x60), (frame + 0x78));
u32 v165 = At<u32>((void*)r0, 0x4B8);
u32 v166 = At<u32>((void*)r0, 0x4BC);
u32 m160;
f32 m154;
f32 m155;
f32 m156;
f32 m157;
if ((s32)v165 >= (s32)v166) {
u64 v167 = At<u64>(frame, 0x8);
u32 t101 = (u32)(v166 << 1);
u32 t102 = (u32)((v166 == 0x0u) ? 0x4u : t101);
u64 t103 = (u64)(s32)t102;
Floats4f r41 = Fn_7100547DB0(v167, t103);
u32 v168 = At<u32>((void*)v167, 0x0);
m160 = v168;
m154 = r41.f0;
m155 = r41.f1;
m156 = r41.f2;
m157 = r41.f3;
} else {
m160 = v165;
m154 = r40.f0;
m155 = r40.f1;
m156 = r40.f2;
m157 = r40.f3;
}
u64 v169 = At<u64>((void*)r0, 0x4C0);
u32 t104 = (u32)(m160 + 0x1u);
At<u32>((void*)r0, 0x4B8) = t104;
u64 t105 = (u64)&((Stride<16>*)(v169))[(u64)(s32)m160];
At<u8>((void*)t105, 0x0) = 0x1;
At<u64>((void*)t105, 0x8) = r37;
Fn_7100019F00((frame + 0x60));
u64 v170 = At<u64>((void*)r0, 0x4C0);
u64 v171 = (u64)(s32)At<u32>((void*)r0, 0x4B8);
u64 t106 = (u64)&((Stride<16>*)(v170))[v171];
u64 v172 = At<u64>((void*)t106, -0x8);
u64 v173 = At<u64>((void*)v172, 0x0);
u64 v174 = At<u64>((void*)v173, 0xA0);
Pair2 p43 = ((Pair2 (*)(u64, u32))v174)(v172, 0x0);
u64 r43 = p43.x;
u64 y43 = p43.y;
u64 v175 = At<u64>(frame, 0xF8);
u64 m173;
u64 m174;
if (v175 == 0) {
m173 = v175;
m174 = y43;
} else {
u32 m162;
u32 t108 = __atomic_sub_fetch((u32*)((u8*)v175 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
m162 = t108;
u64 m167;
u64 m168;
if ((s32)m162 <= (s32)0x0u) {
Pair2 p44 = Fn_71000FBF14(v175);
u64 r44 = p44.x;
u64 y44 = p44.y;
m167 = r44;
m168 = y44;
} else {
m167 = v175;
m168 = y43;
}
m173 = m167;
m174 = m168;
}
u64 v176 = At<u64>(frame, 0x208);
u32 t111 = (u32)((u32)l15 + 0x1u);
u32 v177 = At<u32>((void*)v176, 0x0);
if ((s32)t111 < (s32)v177) {
u64 nl14 = m173;
u64 nl15 = (u64)t111;
l14 = nl14;
l15 = nl15;
continue;
} else {
m181 = v177;
m179 = m173;
m180 = m174;
break;
}
}
m188 = m181;
m185 = m179;
m186 = m180;
}
m195 = m188;
m192 = m185;
m193 = m186;
} else {
m195 = v112;
m192 = m111;
m193 = m112;
}
u64 v178 = At<u64>((void*)r0, 0x1A0);
u32 v179 = (u32)At<u8>((void*)v178, 0x228);
u32 m281;
u64 m278;
u64 m279;
if (v179 != 0) {
u32 v180 = (u32)At<u16>((void*)r0, 0x558);
u32 t112 = (u32)(v180 | 0x4u);
At<u16>((void*)r0, 0x558) = (u16)t112;
u32 v181 = At<u32>((void*)r0, 0x4CC);
u32 m222;
u64 m219;
u64 m220;
if (v181 >= m195) {
m222 = m195;
m219 = m192;
m220 = m193;
} else {
u64 t113 = (u64)((u64)((s64)(u64)((u64)m195 << 32) >> 32) << 4);
u64 r45 = Fn__ZnamPKcPv(t113, (u64)(u64)G_71013B3A56, 0x0);
u64 v182 = At<u64>((void*)r0, 0x4D0);
u64 v183 = (u64)(s32)At<u32>((void*)r0, 0x4C8);
u64 m212;
u64 m211;
if ((u32)v183 != 0) {
u64 t114 = (u64)&((Stride<16>*)(v182))[v183];
u64 l16 = v182;
u64 l17 = r45;
for (;;) {
u32 v184 = (u32)At<u8>((void*)l16, 0x0);
At<u8>((void*)l17, 0x0) = (u8)v184;
u64 v185 = At<u64>((void*)l16, 0x8);
At<u64>((void*)l17, 0x8) = v185;
At<u8>((void*)l16, 0x0) = 0x0;
if ((u64)((u64)l16 + 0x10) != t114) {
u64 nl16 = (u64)((u64)l16 + 0x10);
u64 nl17 = (u64)((u64)l17 + 0x10);
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
u64 v186 = At<u64>((void*)r0, 0x4D0);
u64 v187 = (u64)(s32)At<u32>((void*)r0, 0x4C8);
u64 m208;
u64 m207;
if ((u32)v187 == 0) {
m208 = v186;
m207 = r45;
} else {
u64 t115 = (u64)(v187 << 4);
u64 m204;
u64 l18 = r45;
u64 l19 = v186;
u64 l20 = t115;
u64 l21 = (u64)((u64)v186 + 0x8);
for (;;) {
u32 v188 = (u32)At<u8>((void*)l21, -0x8);
u64 m202;
u64 m203;
if (v188 == 0) {
m202 = l18;
m203 = l19;
} else {
u64 v189 = At<u64>((void*)l21, 0x0);
u64 m200;
u64 m201;
if (v189 == 0) {
m200 = v189;
m201 = l19;
} else {
u64 v190 = At<u64>((void*)v189, 0x0);
u64 v191 = At<u64>((void*)v190, 0x8);
Pair2 p46 = ((Pair2 (*)(u64, u64))v191)(v189, l19);
u64 r46 = p46.x;
u64 y46 = p46.y;
m200 = r46;
m201 = y46;
}
m202 = m200;
m203 = m201;
}
u64 t116 = (u64)(l20 - 0x10ull);
if (l20 != 0x10ull) {
u64 nl18 = m202;
u64 nl19 = m203;
u64 nl20 = t116;
u64 nl21 = (u64)((u64)l21 + 0x10);
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
continue;
} else {
m204 = m202;
break;
}
}
u64 v192 = At<u64>((void*)r0, 0x4D0);
m208 = v192;
m207 = m204;
}
m212 = m208;
m211 = m207;
} else {
m212 = v182;
m211 = r45;
}
u64 m217;
u64 m218;
if (m212 != 0) {
u64 v193 = At<u64>(G_710182C348, 0x10);
u64 v194 = At<u64>(G_710182C348, 0);
u64 t117 = (u64)(m212 - v194);
u64 t118 = (u64)(t117 >> 17);
u64 t119 = (u64)(t118 & 0x7FFFFFFFFFF8ull);
u64 t120 = (u64)((u8*)v193) + t119;
u64 v195 = At<u64>((void*)t120, 0x0);
u64 v196 = At<u64>(G_710182C348, 0x20);
u64 t121 = (u64)((v195 == 0x0ull) ? v196 : v195);
u64 m215;
u64 m216;
if (t121 == 0) {
m215 = t121;
m216 = m212;
} else {
u64 v197 = At<u64>((void*)t121, 0x0);
u64 v198 = At<u64>((void*)v197, 0x30);
Pair2 p47 = ((Pair2 (*)(u64, u64))v198)(t121, m212);
u64 r47 = p47.x;
u64 y47 = p47.y;
m215 = r47;
m216 = y47;
}
m217 = m215;
m218 = m216;
} else {
m217 = m211;
m218 = m212;
}
At<u32>((void*)r0, 0x4CC) = m195;
u32 v199 = At<u32>((void*)r0, 0x1C4);
At<u64>((void*)r0, 0x4D0) = r45;
m222 = v199;
m219 = m217;
m220 = m218;
}
u32 m274;
u64 m271;
u64 m272;
if ((s32)m222 < (s32)0x1u) {
m274 = m222;
m271 = m219;
m272 = m220;
} else {
At<void*>(frame, 0x20) = (frame + 0xC8);
At<void*>(frame, 0x28) = (u8*)r0 + 0xA0;
At<void*>(frame, 0x18) = (frame + 0xF0);
u64 v200 = At<u64>(G_71013CE820, 0);
u64 v201 = At<u64>(G_71013CE820, 0x8);
At<void*>(frame, 0x8) = (u8*)r0 + 0x4C8;
At<void*>(frame, 0x10) = (frame + 0x80);
u32 m267;
u64 m265;
u64 m266;
u64 l22 = m219;
u64 l23 = 0x0;
for (;;) {
u64 v202 = At<u64>(frame, 0x10);
At<u16>(frame, 0x78) = 0xF;
At<u32>(frame, 0x7C) = 0x63;
Fn_memcpy(v202, (u64)(u64)G_71018745F0, 0x28);
u64 v203 = At<u64>(frame, 0x18);
At<u64>(frame, 0xB8) = v200;
At<u64>(frame, 0xC0) = v201;
At<u8>(frame, 0xD4) = 0x0;
At<u8>(frame, 0x108) = 0x0;
At<u32>(frame, 0xE8) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0x11C) = 0x0;
At<u64>(frame, 0x124) = 0x0;
At<u64>((void*)v203, 0x0) = 0x0;
At<u64>((void*)v203, 0x8) = 0x0;
u64 v204 = At<u64>(G_71018269D0, 0);
At<u64>(frame, 0x110) = v204;
At<u16>(frame, 0x118) = 0xFF;
At<u32>(frame, 0x12C) = 0xFFFFFFFF;
At<u16>(frame, 0x130) = 0xFFFF;
u64 v205 = At<u64>((void*)r0, 0x48);
At<u64>(frame, 0xA8) = v200;
At<u64>(frame, 0xB0) = v201;
u32 m227;
if (v205 == 0) {
m227 = 0xF;
} else {
At<u64>(frame, 0xF8) = v205;
__atomic_add_fetch((u32*)((u8*)v205 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
u32 v206 = (u32)At<u16>(frame, 0x78);
m227 = v206;
}
u64 v207 = At<u64>((void*)r0, 0x1A0);
u32 v208 = At<u32>((void*)r0, 0x24);
u32 v209 = At<u32>((void*)r0, 0x4C8);
u32 t126 = (u32)(v208 ^ 0x811C9DC5u);
u64 v210 = At<u64>((void*)v207, 0x218);
u32 v211 = At<u32>((void*)r0, 0x2C);
u32 t127 = (u32)(t126 * 0x1000193u);
u32 v212 = At<u32>((void*)r0, 0x4D8);
u32 v213 = At<u32>((void*)r0, 0x4E8);
u32 v214 = At<u32>((void*)v210, 0xC);
u32 t128 = (u32)(v214 ^ t127);
u32 v215 = At<u32>((void*)r0, 0x4B8);
u32 t129 = (u32)(t128 * 0x1000193u);
u32 t130 = (u32)(t129 ^ v211);
u32 t131 = (u32)(v209 + v215);
u32 t132 = (u32)(v212 + v213);
u32 v216 = At<u32>((void*)v207, 0x6C);
u32 v217 = (u32)At<u8>((void*)r0, 0xBC);
u32 t133 = (u32)(t130 * 0x1000193u);
u32 t134 = (u32)(t131 + t132);
u32 t135 = (u32)(t133 ^ t134);
u64 v218 = At<u64>(frame, 0x38);
u32 t136 = (u32)(t135 * 0x1000193u);
At<u32>(frame, 0x7C) = t136;
u32 t137 = (u32)(((u32)(v216 & 0x100u) != 0) ? v217 : ~0x0u);
u32 v219 = (u32)At<u16>((void*)v218, 0x0);
At<u8>(frame, 0x118) = (u8)t137;
u64 v220 = At<u64>(frame, 0x20);
u64 v221 = At<u64>(frame, 0x28);
if (!(v220 == v221)) {
u32 v222 = (u32)At<u8>((void*)r0, 0xAC);
u32 m228;
if (!(v222 != 0)) {
m228 = v222;
goto tail4;
}
{
u64 v223 = At<u64>(frame, 0x20);
u64 v224 = At<u64>(frame, 0x28);
u32 v225 = (u32)At<u8>(frame, 0xD4);
u64 v226 = At<u64>((void*)v224, 0x0);
At<u64>((void*)v223, 0x0) = v226;
u32 v227 = At<u32>((void*)v224, 0x8);
At<u32>((void*)v223, 0x8) = v227;
if (!(v225 != 0)) {
m228 = 0x1;
goto tail4;
}
goto tail5;
}
tail4:;
{
At<u8>(frame, 0xD4) = (u8)m228;
}
tail5:;
}
u32 t138 = (u32)(v219 & 0x40u);
At<u64>(frame, 0xF0) = r0;
u32 t139 = (u32)(m227 & 0xFEAEu);
u32 t140 = (u32)(t139 | t138);
u32 t141 = (u32)(t140 | 0x110u);
At<u16>(frame, 0x78) = (u16)t141;
u64 r49 = Fn_AllocGameMemory(0x2B8, 0x1, 0xF, 0x0);
u64 v228 = At<u64>((void*)r0, 0x1A0);
Fn_AssetRef_C1ERKS_((frame + 0x60), (u8*)v228 + 0x218);
u64 r51 = Fn_AssetRef_Get((frame + 0x60));
u64 v229 = At<u64>((void*)r51, 0x8);
u64 v230 = At<u64>(frame, 0x30);
At<u64>(frame, 0x70) = v229;
Floats4f r52 = Fn_71002D07FC(r49, v230, (frame + 0x60), (frame + 0x78));
u32 v231 = At<u32>((void*)r0, 0x4C8);
u32 v232 = At<u32>((void*)r0, 0x4CC);
u32 m246;
f32 m240;
f32 m241;
f32 m242;
f32 m243;
if ((s32)v231 >= (s32)v232) {
u64 v233 = At<u64>(frame, 0x8);
u32 t142 = (u32)(v232 << 1);
u32 t143 = (u32)((v232 == 0x0u) ? 0x4u : t142);
u64 t144 = (u64)(s32)t143;
Floats4f r53 = Fn_7100547DB0(v233, t144);
u32 v234 = At<u32>((void*)v233, 0x0);
m246 = v234;
m240 = r53.f0;
m241 = r53.f1;
m242 = r53.f2;
m243 = r53.f3;
} else {
m246 = v231;
m240 = r52.f0;
m241 = r52.f1;
m242 = r52.f2;
m243 = r52.f3;
}
u64 v235 = At<u64>((void*)r0, 0x4D0);
u32 t145 = (u32)(m246 + 0x1u);
At<u32>((void*)r0, 0x4C8) = t145;
u64 t146 = (u64)&((Stride<16>*)(v235))[(u64)(s32)m246];
At<u8>((void*)t146, 0x0) = 0x1;
At<u64>((void*)t146, 0x8) = r49;
Fn_7100019F00((frame + 0x60));
u64 v236 = At<u64>((void*)r0, 0x4D0);
u64 v237 = (u64)(s32)At<u32>((void*)r0, 0x4C8);
u64 t147 = (u64)&((Stride<16>*)(v236))[v237];
u64 v238 = At<u64>((void*)t147, -0x8);
u64 v239 = At<u64>((void*)v238, 0x0);
u64 v240 = At<u64>((void*)v239, 0xA0);
Pair2 p55 = ((Pair2 (*)(u64, u32))v240)(v238, 0x0);
u64 r55 = p55.x;
u64 y55 = p55.y;
u64 v241 = At<u64>(frame, 0xF8);
u64 m259;
u64 m260;
if (v241 == 0) {
m259 = v241;
m260 = y55;
} else {
u32 m248;
u32 t149 = __atomic_sub_fetch((u32*)((u8*)v241 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
m248 = t149;
u64 m253;
u64 m254;
if ((s32)m248 <= (s32)0x0u) {
Pair2 p56 = Fn_71000FBF14(v241);
u64 r56 = p56.x;
u64 y56 = p56.y;
m253 = r56;
m254 = y56;
} else {
m253 = v241;
m254 = y55;
}
m259 = m253;
m260 = m254;
}
u64 v242 = At<u64>(frame, 0x208);
u32 t152 = (u32)((u32)l23 + 0x1u);
u32 v243 = At<u32>((void*)v242, 0x0);
if ((s32)t152 < (s32)v243) {
u64 nl22 = m259;
u64 nl23 = (u64)t152;
l22 = nl22;
l23 = nl23;
continue;
} else {
m267 = v243;
m265 = m259;
m266 = m260;
break;
}
}
m274 = m267;
m271 = m265;
m272 = m266;
}
m281 = m274;
m278 = m271;
m279 = m272;
} else {
m281 = m195;
m278 = m192;
m279 = m193;
}
u64 v244 = At<u64>((void*)r0, 0x1A0);
u32 v245 = (u32)At<u8>((void*)v244, 0x240);
u32 m345;
u64 m342;
u64 m343;
if (v245 != 0) {
u32 v246 = (u32)At<u16>((void*)r0, 0x558);
u64 t153 = (u64)(s32)m281;
u32 t154 = (u32)(v246 | 0x8u);
At<u16>((void*)r0, 0x558) = (u16)t154;
Pair2 p57 = ((Pair2 (*)(u64, u64))Fn_7100547DB0)((u64)((u64)r0 + 0x4D8), t153);
u64 r57 = p57.x;
u64 y57 = p57.y;
u32 v247 = At<u32>((void*)r0, 0x1C4);
u32 m339;
u64 m336;
u64 m337;
if ((s32)v247 < (s32)0x1u) {
m339 = v247;
m336 = r57;
m337 = y57;
} else {
At<void*>(frame, 0x20) = (frame + 0xC8);
At<void*>(frame, 0x28) = (u8*)r0 + 0xA0;
At<void*>(frame, 0x10) = (frame + 0x80);
At<void*>(frame, 0x18) = (frame + 0xF0);
At<void*>(frame, 0x8) = (frame + 0xA8);
u64 v248 = At<u64>(G_71013CE820, 0);
u64 v249 = At<u64>(G_71013CE820, 0x8);
u32 m329;
u64 m326;
u64 m327;
u64 l24 = 0x0;
for (;;) {
u64 v250 = At<u64>(frame, 0x10);
At<u16>(frame, 0x78) = 0xF;
At<u32>(frame, 0x7C) = 0x63;
Fn_memcpy(v250, (u64)(u64)G_71018745F0, 0x28);
u64 v251 = At<u64>(frame, 0x18);
At<u64>(frame, 0xB8) = v248;
At<u64>(frame, 0xC0) = v249;
u64 v252 = At<u64>(frame, 0x8);
At<u8>(frame, 0xD4) = 0x0;
At<u8>(frame, 0x108) = 0x0;
At<u32>(frame, 0xE8) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0x11C) = 0x0;
At<u64>(frame, 0x124) = 0x0;
At<u64>((void*)v251, 0x0) = 0x0;
At<u64>((void*)v251, 0x8) = 0x0;
u64 v253 = At<u64>(G_71018269D0, 0);
At<u64>(frame, 0x110) = v253;
At<u16>(frame, 0x118) = 0xFF;
At<u32>(frame, 0x12C) = 0xFFFFFFFF;
At<u16>(frame, 0x130) = 0xFFFF;
u64 v254 = At<u64>((void*)r0, 0x48);
At<u64>((void*)v252, 0x0) = v248;
At<u64>((void*)v252, 0x8) = v249;
u32 m287;
if (v254 == 0) {
m287 = 0xF;
} else {
At<u64>(frame, 0xF8) = v254;
__atomic_add_fetch((u32*)((u8*)v254 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
u32 v255 = (u32)At<u16>(frame, 0x78);
m287 = v255;
}
u64 v256 = At<u64>((void*)r0, 0x1A0);
u64 r59 = Fn_7100547CDC(r0, (u8*)v256 + 0x230);
u32 v257 = At<u32>((void*)v256, 0x6C);
At<u32>(frame, 0x7C) = (u32)r59;
u32 v258 = (u32)At<u8>((void*)r0, 0xBC);
u64 v259 = At<u64>(frame, 0x38);
u32 v260 = (u32)At<u16>((void*)v259, 0x0);
u32 t159 = (u32)(((u32)(v257 & 0x100u) != 0) ? v258 : ~0x0u);
At<u8>(frame, 0x118) = (u8)t159;
u64 v261 = At<u64>(frame, 0x20);
u64 v262 = At<u64>(frame, 0x28);
if (!(v261 == v262)) {
u32 v263 = (u32)At<u8>((void*)r0, 0xAC);
u32 m291;
if (!(v263 != 0)) {
m291 = v263;
goto tail6;
}
{
u64 v264 = At<u64>(frame, 0x20);
u64 v265 = At<u64>(frame, 0x28);
u32 v266 = (u32)At<u8>(frame, 0xD4);
u64 v267 = At<u64>((void*)v265, 0x0);
At<u64>((void*)v264, 0x0) = v267;
u32 v268 = At<u32>((void*)v265, 0x8);
At<u32>((void*)v264, 0x8) = v268;
if (!(v266 != 0)) {
m291 = 0x1;
goto tail6;
}
goto tail7;
}
tail6:;
{
At<u8>(frame, 0xD4) = (u8)m291;
}
tail7:;
}
u32 t160 = (u32)(v260 & 0x40u);
At<u64>(frame, 0xF0) = r0;
u32 t161 = (u32)(m287 & 0xFEAEu);
u32 t162 = (u32)(t161 | t160);
u32 t163 = (u32)(t162 | 0x110u);
At<u16>(frame, 0x78) = (u16)t163;
u64 r60 = Fn_AllocGameMemory(0x2B8, 0x1, 0xF, 0x0);
u64 v269 = At<u64>((void*)r0, 0x1A0);
Fn_7100547CAC((frame + 0x60), (u8*)v269 + 0x230);
u64 v270 = At<u64>(frame, 0x30);
Fn_71002D07FC(r60, v270, (frame + 0x60), (frame + 0x78));
At<u64>(frame, 0x58) = r60;
At<u8>(frame, 0x50) = 0x1;
Floats4f r63 = Fn_7100547D3C((u8*)r0 + 0x4D8, (frame + 0x50));
u32 v271 = (u32)At<u8>(frame, 0x50);
f32 m302;
f32 m303;
f32 m304;
f32 m305;
if (v271 == 0) {
m302 = r63.f0;
m303 = r63.f1;
m304 = r63.f2;
m305 = r63.f3;
} else {
u64 v272 = At<u64>(frame, 0x58);
f32 m296;
f32 m297;
f32 m298;
f32 m299;
if (v272 == 0) {
m296 = r63.f0;
m297 = r63.f1;
m298 = r63.f2;
m299 = r63.f3;
} else {
u64 v273 = At<u64>((void*)v272, 0x0);
u64 v274 = At<u64>((void*)v273, 0x8);
Floats4f r64 = ((Floats4f (*)(u64))v274)(v272);
m296 = r64.f0;
m297 = r64.f1;
m298 = r64.f2;
m299 = r64.f3;
}
m302 = m296;
m303 = m297;
m304 = m298;
m305 = m299;
}
Fn_7100019F00((frame + 0x60));
u64 v275 = At<u64>((void*)r0, 0x4E0);
u64 v276 = (u64)(s32)At<u32>((void*)r0, 0x4D8);
u64 t164 = (u64)&((Stride<16>*)(v275))[v276];
u64 v277 = At<u64>((void*)t164, -0x8);
u64 v278 = At<u64>((void*)v277, 0x0);
u64 v279 = At<u64>((void*)v278, 0xA0);
Pair2 p66 = ((Pair2 (*)(u64, u32))v279)(v277, 0x0);
u64 r66 = p66.x;
u64 y66 = p66.y;
u64 v280 = At<u64>(frame, 0xF8);
u64 m320;
u64 m321;
if (v280 == 0) {
m320 = v280;
m321 = y66;
} else {
u32 m309;
u32 t166 = __atomic_sub_fetch((u32*)((u8*)v280 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
m309 = t166;
u64 m314;
u64 m315;
if ((s32)m309 <= (s32)0x0u) {
Pair2 p67 = Fn_71000FBF14(v280);
u64 r67 = p67.x;
u64 y67 = p67.y;
m314 = r67;
m315 = y67;
} else {
m314 = v280;
m315 = y66;
}
m320 = m314;
m321 = m315;
}
u64 v281 = At<u64>(frame, 0x208);
u32 t169 = (u32)((u32)l24 + 0x1u);
u32 v282 = At<u32>((void*)v281, 0x0);
if ((s32)t169 < (s32)v282) {
l24 = (u64)t169;
continue;
} else {
m329 = v282;
m326 = m320;
m327 = m321;
break;
}
}
m339 = m329;
m336 = m326;
m337 = m327;
}
m345 = m339;
m342 = m336;
m343 = m337;
} else {
m345 = m281;
m342 = m278;
m343 = m279;
}
u64 v283 = At<u64>((void*)r0, 0x1A0);
u32 v284 = (u32)At<u8>((void*)v283, 0x258);
u32 m418;
u64 m415;
u64 m416;
u64 m485;
if (!(v284 != 0)) {
m418 = m345;
m415 = m342;
m416 = m343;
goto tail8;
}
{
u32 v285 = (u32)At<u16>((void*)r0, 0x558);
u32 t170 = (u32)(v285 | 0x10u);
At<u16>((void*)r0, 0x558) = (u16)t170;
u32 v286 = At<u32>((void*)r0, 0x4EC);
u32 m366;
u64 m364;
if (v286 >= m345) {
m366 = m345;
m364 = m343;
} else {
u64 t171 = (u64)((u64)((s64)(u64)((u64)m345 << 32) >> 32) << 4);
u64 r68 = Fn__ZnamPKcPv(t171, (u64)(u64)G_71013B3A56, 0x0);
u64 v287 = At<u64>((void*)r0, 0x4F0);
u64 v288 = (u64)(s32)At<u32>((void*)r0, 0x4E8);
u64 m358;
if ((u32)v288 != 0) {
u64 t172 = (u64)&((Stride<16>*)(v287))[v288];
u64 l25 = v287;
u64 l26 = r68;
for (;;) {
u32 v289 = (u32)At<u8>((void*)l25, 0x0);
At<u8>((void*)l26, 0x0) = (u8)v289;
u64 v290 = At<u64>((void*)l25, 0x8);
At<u64>((void*)l26, 0x8) = v290;
At<u8>((void*)l25, 0x0) = 0x0;
if ((u64)((u64)l25 + 0x10) != t172) {
u64 nl25 = (u64)((u64)l25 + 0x10);
u64 nl26 = (u64)((u64)l26 + 0x10);
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
u64 v291 = At<u64>((void*)r0, 0x4F0);
u64 v292 = (u64)(s32)At<u32>((void*)r0, 0x4E8);
u64 m355;
if ((u32)v292 == 0) {
m355 = v291;
} else {
u64 t173 = (u64)(v292 << 4);
u64 l27 = v291;
u64 l28 = t173;
u64 l29 = (u64)((u64)v291 + 0x8);
for (;;) {
u32 v293 = (u32)At<u8>((void*)l29, -0x8);
u64 m352;
if (v293 == 0) {
m352 = l27;
} else {
u64 v294 = At<u64>((void*)l29, 0x0);
u64 m351;
if (v294 == 0) {
m351 = l27;
} else {
u64 v295 = At<u64>((void*)v294, 0x0);
u64 v296 = At<u64>((void*)v295, 0x8);
Pair2 p69 = ((Pair2 (*)(u64, u64))v296)(v294, l27);
u64 r69 = p69.x;
u64 y69 = p69.y;
m351 = y69;
}
m352 = m351;
}
u64 t174 = (u64)(l28 - 0x10ull);
if (l28 != 0x10ull) {
u64 nl27 = m352;
u64 nl28 = t174;
u64 nl29 = (u64)((u64)l29 + 0x10);
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
u64 v297 = At<u64>((void*)r0, 0x4F0);
m355 = v297;
}
m358 = m355;
} else {
m358 = v287;
}
u64 m363;
if (m358 != 0) {
u64 v298 = At<u64>(G_710182C348, 0x10);
u64 v299 = At<u64>(G_710182C348, 0);
u64 t175 = (u64)(m358 - v299);
u64 t176 = (u64)(t175 >> 17);
u64 t177 = (u64)(t176 & 0x7FFFFFFFFFF8ull);
u64 t178 = (u64)((u8*)v298) + t177;
u64 v300 = At<u64>((void*)t178, 0x0);
u64 v301 = At<u64>(G_710182C348, 0x20);
u64 t179 = (u64)((v300 == 0x0ull) ? v301 : v300);
u64 m362;
if (t179 == 0) {
m362 = m358;
} else {
u64 v302 = At<u64>((void*)t179, 0x0);
u64 v303 = At<u64>((void*)v302, 0x30);
Pair2 p70 = ((Pair2 (*)(u64, u64))v303)(t179, m358);
u64 r70 = p70.x;
u64 y70 = p70.y;
m362 = y70;
}
m363 = m362;
} else {
m363 = m358;
}
At<u32>((void*)r0, 0x4EC) = m345;
u32 v304 = At<u32>((void*)r0, 0x1C4);
At<u64>((void*)r0, 0x4F0) = r68;
m366 = v304;
m364 = m363;
}
if (!((s32)m366 < (s32)0x1u)) {
At<void*>(frame, 0x20) = (frame + 0xC8);
At<void*>(frame, 0x28) = (u8*)r0 + 0xA0;
At<void*>(frame, 0x18) = (frame + 0xF0);
u64 v305 = At<u64>(G_71013CE820, 0);
u64 v306 = At<u64>(G_71013CE820, 0x8);
At<void*>(frame, 0x8) = (u8*)r0 + 0x4E8;
At<void*>(frame, 0x10) = (frame + 0x80);
u32 m411;
u64 m409;
u64 m410;
u64 l30 = 0x0;
for (;;) {
u64 v307 = At<u64>(frame, 0x10);
At<u16>(frame, 0x78) = 0xF;
At<u32>(frame, 0x7C) = 0x63;
Fn_memcpy(v307, (u64)(u64)G_71018745F0, 0x28);
u64 v308 = At<u64>(frame, 0x18);
At<u64>(frame, 0xB8) = v305;
At<u64>(frame, 0xC0) = v306;
At<u8>(frame, 0xD4) = 0x0;
At<u8>(frame, 0x108) = 0x0;
At<u32>(frame, 0xE8) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0x11C) = 0x0;
At<u64>(frame, 0x124) = 0x0;
At<u64>((void*)v308, 0x0) = 0x0;
At<u64>((void*)v308, 0x8) = 0x0;
u64 v309 = At<u64>(G_71018269D0, 0);
At<u64>(frame, 0x110) = v309;
At<u16>(frame, 0x118) = 0xFF;
At<u32>(frame, 0x12C) = 0xFFFFFFFF;
At<u16>(frame, 0x130) = 0xFFFF;
u64 v310 = At<u64>((void*)r0, 0x48);
At<u64>(frame, 0xA8) = v305;
At<u64>(frame, 0xB0) = v306;
u32 m371;
if (v310 == 0) {
m371 = 0xF;
} else {
At<u64>(frame, 0xF8) = v310;
__atomic_add_fetch((u32*)((u8*)v310 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
u32 v311 = (u32)At<u16>(frame, 0x78);
m371 = v311;
}
u64 v312 = At<u64>((void*)r0, 0x1A0);
u32 v313 = At<u32>((void*)r0, 0x24);
u32 v314 = At<u32>((void*)r0, 0x4C8);
u32 t184 = (u32)(v313 ^ 0x811C9DC5u);
u64 v315 = At<u64>((void*)v312, 0x248);
u32 v316 = At<u32>((void*)r0, 0x2C);
u32 t185 = (u32)(t184 * 0x1000193u);
u32 v317 = At<u32>((void*)r0, 0x4D8);
u32 v318 = At<u32>((void*)r0, 0x4E8);
u32 v319 = At<u32>((void*)v315, 0xC);
u32 t186 = (u32)(v319 ^ t185);
u32 v320 = At<u32>((void*)r0, 0x4B8);
u32 t187 = (u32)(t186 * 0x1000193u);
u32 t188 = (u32)(t187 ^ v316);
u32 t189 = (u32)(v314 + v320);
u32 t190 = (u32)(v317 + v318);
u32 v321 = At<u32>((void*)v312, 0x6C);
u32 v322 = (u32)At<u8>((void*)r0, 0xBC);
u32 t191 = (u32)(t188 * 0x1000193u);
u32 t192 = (u32)(t189 + t190);
u32 t193 = (u32)(t191 ^ t192);
u64 v323 = At<u64>(frame, 0x38);
u32 t194 = (u32)(t193 * 0x1000193u);
At<u32>(frame, 0x7C) = t194;
u32 t195 = (u32)(((u32)(v321 & 0x100u) != 0) ? v322 : ~0x0u);
u32 v324 = (u32)At<u16>((void*)v323, 0x0);
At<u8>(frame, 0x118) = (u8)t195;
u64 v325 = At<u64>(frame, 0x20);
u64 v326 = At<u64>(frame, 0x28);
if (!(v325 == v326)) {
u32 v327 = (u32)At<u8>((void*)r0, 0xAC);
u32 m372;
if (!(v327 != 0)) {
m372 = v327;
goto tail9;
}
{
u64 v328 = At<u64>(frame, 0x20);
u64 v329 = At<u64>(frame, 0x28);
u32 v330 = (u32)At<u8>(frame, 0xD4);
u64 v331 = At<u64>((void*)v329, 0x0);
At<u64>((void*)v328, 0x0) = v331;
u32 v332 = At<u32>((void*)v329, 0x8);
At<u32>((void*)v328, 0x8) = v332;
if (!(v330 != 0)) {
m372 = 0x1;
goto tail9;
}
goto tail10;
}
tail9:;
{
At<u8>(frame, 0xD4) = (u8)m372;
}
tail10:;
}
u32 t196 = (u32)(v324 & 0x40u);
At<u64>(frame, 0xF0) = r0;
u32 t197 = (u32)(m371 & 0xFEAEu);
u32 t198 = (u32)(t197 | t196);
u32 t199 = (u32)(t198 | 0x110u);
At<u16>(frame, 0x78) = (u16)t199;
u64 r72 = Fn_AllocGameMemory(0x2B8, 0x1, 0xF, 0x0);
u64 v333 = At<u64>((void*)r0, 0x1A0);
Fn_AssetRef_C1ERKS_((frame + 0x60), (u8*)v333 + 0x248);
u64 r74 = Fn_AssetRef_Get((frame + 0x60));
u64 v334 = At<u64>((void*)r74, 0x8);
u64 v335 = At<u64>(frame, 0x30);
At<u64>(frame, 0x70) = v334;
Floats4f r75 = Fn_71002D07FC(r72, v335, (frame + 0x60), (frame + 0x78));
u32 v336 = At<u32>((void*)r0, 0x4E8);
u32 v337 = At<u32>((void*)r0, 0x4EC);
u32 m390;
f32 m384;
f32 m385;
f32 m386;
f32 m387;
if ((s32)v336 >= (s32)v337) {
u64 v338 = At<u64>(frame, 0x8);
u32 t200 = (u32)(v337 << 1);
u32 t201 = (u32)((v337 == 0x0u) ? 0x4u : t200);
u64 t202 = (u64)(s32)t201;
Floats4f r76 = Fn_7100547DB0(v338, t202);
u32 v339 = At<u32>((void*)v338, 0x0);
m390 = v339;
m384 = r76.f0;
m385 = r76.f1;
m386 = r76.f2;
m387 = r76.f3;
} else {
m390 = v336;
m384 = r75.f0;
m385 = r75.f1;
m386 = r75.f2;
m387 = r75.f3;
}
u64 v340 = At<u64>((void*)r0, 0x4F0);
u32 t203 = (u32)(m390 + 0x1u);
At<u32>((void*)r0, 0x4E8) = t203;
u64 t204 = (u64)&((Stride<16>*)(v340))[(u64)(s32)m390];
At<u8>((void*)t204, 0x0) = 0x1;
At<u64>((void*)t204, 0x8) = r72;
Fn_7100019F00((frame + 0x60));
u64 v341 = At<u64>((void*)r0, 0x4F0);
u64 v342 = (u64)(s32)At<u32>((void*)r0, 0x4E8);
u64 t205 = (u64)&((Stride<16>*)(v341))[v342];
u64 v343 = At<u64>((void*)t205, -0x8);
u64 v344 = At<u64>((void*)v343, 0x0);
u64 v345 = At<u64>((void*)v344, 0xA0);
Pair2 p78 = ((Pair2 (*)(u64, u32))v345)(v343, 0x0);
u64 r78 = p78.x;
u64 y78 = p78.y;
u64 v346 = At<u64>(frame, 0xF8);
u64 m403;
u64 m404;
if (v346 == 0) {
m403 = v346;
m404 = y78;
} else {
u32 m392;
u32 t207 = __atomic_sub_fetch((u32*)((u8*)v346 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
m392 = t207;
u64 m397;
u64 m398;
if ((s32)m392 <= (s32)0x0u) {
Pair2 p79 = Fn_71000FBF14(v346);
u64 r79 = p79.x;
u64 y79 = p79.y;
m397 = r79;
m398 = y79;
} else {
m397 = v346;
m398 = y78;
}
m403 = m397;
m404 = m398;
}
u64 v347 = At<u64>(frame, 0x208);
u32 t210 = (u32)((u32)l30 + 0x1u);
u32 v348 = At<u32>((void*)v347, 0x0);
if ((s32)t210 < (s32)v348) {
l30 = (u64)t210;
continue;
} else {
m411 = v348;
m409 = m403;
m410 = m404;
break;
}
}
m418 = m411;
m415 = m409;
m416 = m410;
goto tail8;
}
m485 = m364;
goto tail11;
}
tail8:;
{
u64 m478;
if ((s32)m418 < (s32)0x1u) {
m478 = m416;
} else {
At<void*>(frame, 0x38) = (u8*)r0 + 0x490;
u64 m471;
u64 l31 = m415;
u64 l32 = 0x0;
u64 l33 = (u64)(u64)G_71013B3A56;
for (;;) {
u64 r80 = Fn__ZnwmPKcPv(0xD8, l33, 0x0);
u32 v349 = At<u32>((void*)r0, 0x1BC);
At<u32>((void*)r80, 0x48) = 0x0;
At<u64>((void*)r80, 0x0) = 0x0;
At<u64>((void*)r80, 0x8) = 0x0;
At<u8>((void*)r80, 0xC0) = 0x0;
At<u8>((void*)r80, 0xC8) = 0x0;
At<u8>((void*)r80, 0xD0) = 0x0;
At<u32>((void*)r80, 0xCC) = 0x0;
At<u64>((void*)r80, 0x10) = 0x0;
At<u64>((void*)r80, 0x18) = 0x0;
At<u64>((void*)r80, 0x38) = 0x3F8000003F800000;
At<u64>((void*)r80, 0x40) = 0x3F8000003F800000;
At<u64>((void*)r80, 0xA0) = 0x0;
At<u64>((void*)r80, 0xA8) = 0x0;
At<u64>((void*)r80, 0x90) = 0x0;
At<u64>((void*)r80, 0x98) = 0x0;
At<u64>((void*)r80, 0x80) = 0x0;
At<u64>((void*)r80, 0x88) = 0x0;
u64 m443;
if (v349 == 0) {
m443 = l33;
} else {
u64 t211 = (u64)(s32)v349;
u64 t212 = (u64)&((Stride<16>*)(t211))[t211];
u64 t213 = (u64)(t212 << 2);
u64 r81 = Fn__ZnamPKcPv(t213, l33, 0x0);
u64 v350 = At<u64>((void*)r80, 0x8);
u64 v351 = (u64)(s32)At<u32>((void*)r80, 0x0);
u64 m433;
if ((u32)v351 != 0) {
u64 t214 = (u64)(v350 + (u64)(s64)(s32)(u32)v351 * (u64)(s64)(s32)0x44u);
At<u64>(frame, 0x28) = t214;
u64 l34 = v350;
u64 l35 = r81;
for (;;) {
At<u64>(frame, 0x30) = l35;
Fn_memcpy(l35, l34, 0x40);
u32 v352 = At<u32>((void*)l34, 0x40);
u64 v353 = At<u64>(frame, 0x30);
At<u32>((void*)v353, 0x40) = v352;
u64 v354 = At<u64>(frame, 0x28);
if ((u64)((u64)l34 + 0x44) != v354) {
u64 nl34 = (u64)((u64)l34 + 0x44);
u64 nl35 = (u64)((u64)v353 + 0x44);
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
u64 v355 = At<u64>((void*)r80, 0x8);
m433 = v355;
} else {
m433 = v350;
}
if (m433 != 0) {
u64 v356 = At<u64>(G_710182C348, 0x10);
u64 v357 = At<u64>(G_710182C348, 0);
u64 t215 = (u64)(m433 - v357);
u64 t216 = (u64)(t215 >> 17);
u64 t217 = (u64)(t216 & 0x7FFFFFFFFFF8ull);
u64 t218 = (u64)((u8*)v356) + t217;
u64 v358 = At<u64>((void*)t218, 0x0);
u64 v359 = At<u64>(G_710182C348, 0x20);
u64 t219 = (u64)((v358 == 0x0ull) ? v359 : v358);
if (!(t219 == 0)) {
u64 v360 = At<u64>((void*)t219, 0x0);
u64 v361 = At<u64>((void*)v360, 0x30);
((void (*)(u64, u64))v361)(t219, m433);
}
}
At<u64>((void*)r80, 0x8) = r81;
At<u32>((void*)r80, 0x0) = v349;
At<u32>((void*)r80, 0x4) = v349;
u64 l36 = 0x0;
for (;;) {
u64 t220 = (u64)(r81 + l36);
u32 v362 = (u32)At<u8>((void*)t220, 0x40);
At<u32>((void*)t220, 0x1C) = 0x3F800000;
u32 t221 = (u32)(v362 | 0x1u);
At<u64>((void*)t220, 0x20) = 0x3F8000003F800000;
At<u64>((void*)t220, 0x28) = 0x3F8000003F800000;
At<u8>((void*)t220, 0x40) = (u8)t221;
At<u64>((void*)t220, 0x30) = 0x3F0000003F000000;
At<u64>((void*)t220, 0x38) = 0x0;
if (t213 != (u64)((u64)l36 + 0x44)) {
l36 = (u64)((u64)l36 + 0x44);
continue;
} else {
break;
}
}
m443 = (u64)(u64)G_71013B3A56;
}
u64 v363 = (u64)(s32)At<u32>((void*)r0, 0x280);
At<u64>(frame, 0x80) = r80;
u32 t222 = (u32)((r80 != 0x0ull) ? 1 : 0);
At<u8>(frame, 0x78) = (u8)t222;
u32 v364 = (u32)At<u8>((void*)r0, 0x284);
u32 m462;
u64 m461;
if ((u32)(u64)((u64)v363 + 0x1) < 0x21u) {
m462 = v364;
m461 = (u64)((u64)v363 + 0x1);
} else {
u32 m459;
u64 m458;
if (v364 == 0) {
u64 v365 = At<u64>(frame, 0x38);
At<u8>((void*)r0, 0x284) = 0x1;
Pair2 p84 = Fn_7100547F3C(v365, (u8*)v363 + 0x1);
u64 r84 = p84.x;
u64 y84 = p84.y;
u64 v366 = (u64)(s32)At<u32>((void*)r0, 0x288);
u64 m456;
if ((u32)v366 != 0) {
u64 v367 = At<u64>(frame, 0x40);
u64 t223 = (u64)(v366 << 4);
u64 m449;
u64 l37 = v367;
u64 l38 = t223;
for (;;) {
u64 v368 = At<u64>(frame, 0x38);
Pair2 p85 = Fn_7100547E88(v368, l37);
u64 r85 = p85.x;
u64 y85 = p85.y;
u64 t224 = (u64)(l38 - 0x10ull);
if (l38 == 0x10ull) {
m449 = y85;
break;
} else {
u64 nl37 = (u64)((u64)l37 + 0x10);
u64 nl38 = t224;
l37 = nl37;
l38 = nl38;
continue;
}
}
m456 = m449;
} else {
m456 = y84;
}
u64 v369 = At<u64>((void*)r0, 0x498);
At<u64>((void*)r0, 0x4A0) = v369;
u32 v370 = (u32)At<u8>((void*)r0, 0x284);
m459 = v370;
m458 = m456;
} else {
m459 = v364;
m458 = (u64)((u64)v363 + 0x1);
}
m462 = m459;
m461 = m458;
}
u64 m464;
if (m462 != 0) {
u64 v371 = At<u64>(frame, 0x38);
Pair2 p86 = Fn_7100547E88(v371, (u64)(u64)(frame + 0x78));
u64 r86 = p86.x;
u64 y86 = p86.y;
u64 v372 = At<u64>((void*)r0, 0x498);
At<u64>((void*)r0, 0x4A0) = v372;
m464 = y86;
} else {
u64 v373 = (u64)(s32)At<u32>((void*)r0, 0x288);
u64 v374 = At<u64>(frame, 0x40);
u64 t225 = (u64)&((Stride<16>*)(v374))[v373];
At<u64>((void*)t225, 0x8) = r80;
At<u8>((void*)t225, 0x0) = (u8)t222;
At<u8>(frame, 0x78) = 0x0;
u32 v375 = At<u32>((void*)r0, 0x288);
u32 t226 = (u32)(v375 + 0x1u);
At<u32>((void*)r0, 0x288) = t226;
m464 = m461;
}
u64 v376 = At<u64>(frame, 0x48);
u32 v377 = At<u32>((void*)v376, 0x0);
u32 t227 = (u32)(v377 + 0x1u);
At<u32>((void*)v376, 0x0) = t227;
Pair2 p87 = Fn_7100547870((frame + 0x78), m464);
u64 r87 = p87.x;
u64 y87 = p87.y;
u64 v378 = At<u64>(frame, 0x208);
u32 t228 = (u32)((u32)l32 + 0x1u);
u32 v379 = At<u32>((void*)v378, 0x0);
if ((s32)t228 < (s32)v379) {
u64 nl31 = r87;
u64 nl32 = (u64)t228;
u64 nl33 = m443;
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
m471 = y87;
break;
}
}
m478 = m471;
}
m485 = m478;
}
tail11:;
u64 v380 = At<u64>((void*)r0, 0x1A0);
u64 v381 = At<u64>((void*)v380, 0x178);
u64 m520;
if (v381 != 0) {
goto tail12;
}
{
u64 v382 = At<u64>((void*)v380, 0x180);
if (v382 != 0) {
goto tail12;
}
u32 v383 = (u32)At<u8>((void*)v380, 0x18B);
if (((v383 >> 6) & 1) != 0) {
goto tail12;
}
u32 v384 = (u32)At<u8>((void*)v380, 0x297);
if (!(v384 == 0)) {
goto tail12;
}
u32 v385 = (u32)At<u8>((void*)v380, 0x29C);
if (!(v385 == 0)) {
goto tail12;
}
m520 = m485;
goto tail16;
}
tail12:;
{
u32 v386 = (u32)At<u16>((void*)r0, 0x558);
u64 m516;
if (((v386 >> 9) & 1) != 0) {
m516 = m485;
} else {
u32 t229 = (u32)(v386 | 0x200u);
At<u16>((void*)r0, 0x558) = (u16)t229;
u64 v387 = (u64)(s32)At<u32>((void*)v380, 0x1E8);
u32 m502;
u64 m501;
if ((u32)v387 == 0) {
m502 = 0x0;
m501 = m485;
} else {
u64 v388 = At<u64>((void*)v380, 0x1F0);
u64 t230 = (u64)(v387 << 3);
u32 m498;
u64 m497;
u64 l39 = 0x0;
u64 l40 = v388;
u64 l41 = t230;
for (;;) {
u64 v389 = At<u64>((void*)l40, 0x0);
u64 v390 = At<u64>((void*)v389, 0x0);
u64 v391 = At<u64>((void*)v390, 0x180);
Pair2 p88 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v391)(v389, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 r88 = p88.x;
u64 y88 = p88.y;
u32 t231 = (u32)((u32)r88 & 0x1u);
u64 t232 = (u64)(l41 - 0x8ull);
u32 t233 = (u32)((u32)l39 + t231);
if (l41 != 0x8ull) {
u64 nl39 = (u64)t233;
u64 nl40 = (u64)((u64)l40 + 0x8);
u64 nl41 = t232;
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
m498 = t233;
m497 = y88;
break;
}
}
m502 = m498;
m501 = m497;
}
u64 v392 = (u64)(s32)At<u32>((void*)r0, 0x280);
u64 m513;
if ((u32)v392 == 0) {
m513 = m501;
} else {
u64 v393 = At<u64>((void*)r0, 0x4A0);
u64 t234 = (u64)(v392 << 4);
u64 m511;
u64 l42 = t234;
u64 l43 = (u64)((u64)v393 + 0x8);
for (;;) {
u64 v394 = At<u64>((void*)l43, 0x0);
u32 v395 = At<u32>((void*)r0, 0x1BC);
Pair2 p89 = Fn_Grid547A6C_Resize(v394, (u64)v395, (u64)m502);
u64 r89 = p89.x;
u64 y89 = p89.y;
u64 t235 = (u64)(l42 - 0x10ull);
if (l42 != 0x10ull) {
u64 nl42 = t235;
u64 nl43 = (u64)((u64)l43 + 0x10);
l42 = nl42;
l43 = nl43;
continue;
} else {
m511 = y89;
break;
}
}
m513 = m511;
}
m516 = m513;
}
m520 = m516;
}
tail16:;
u32 v396 = (u32)At<u8>((void*)r0, 0xCC);
if (((v396 >> 7) & 1) == 0) {
u64 v397 = At<u64>((void*)r0, 0x1A0);
u64 v398 = At<u64>((void*)v397, 0x0);
u64 v399 = At<u64>((void*)v398, 0x60);
u64 r90 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v399)(v397, m520, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((((u32)r90 >> 0) & 1) != 0) {
goto tail17;
}
{
u64 v400 = At<u64>((void*)r0, 0x1A0);
u64 v401 = At<u64>((void*)v400, 0x0);
u64 v402 = At<u64>((void*)v401, 0x68);
u64 r91 = ((u64 (*)(u64))v402)(v400);
if ((((u32)r91 >> 0) & 1) != 0) {
goto tail17;
}
u64 v403 = At<u64>((void*)r0, 0x1A0);
u64 v404 = At<u64>((void*)v403, 0x0);
u64 v405 = At<u64>((void*)v404, 0x78);
u64 r92 = ((u64 (*)(u64))v405)(v403);
if (!((((u32)r92 >> 0) & 1) == 0)) {
goto tail17;
}
goto tail19;
}
tail17:;
{
u32 v406 = At<u32>((void*)r0, 0xCC);
u32 t236 = (u32)(v406 & 0xFFFFBFFFu);
At<u32>((void*)r0, 0xCC) = t236;
}
tail19:;
}
u64 v407 = At<u64>(frame, 0x140);
if (!(v407 == 0)) {
At<u64>((void*)v407, 0x58) = 0x0;
}
return r0;
}
