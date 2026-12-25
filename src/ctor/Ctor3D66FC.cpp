// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
f32 f0, f1, f2;
};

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
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D3764[] __asm__("g_71013D3764");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101832FD8[] __asm__("g_7101832FD8") __attribute__((aligned(8)));
extern u8 G_7101832FEC[] __asm__("g_7101832FEC") __attribute__((aligned(4)));
extern u8 G_7101832FF0[] __asm__("g_7101832FF0") __attribute__((aligned(8)));
extern u8 G_7101832FF4[] __asm__("g_7101832FF4") __attribute__((aligned(4)));
extern u8 G_7101832FF8[] __asm__("g_7101832FF8") __attribute__((aligned(8)));
extern u32 G_7101833000 __asm__("g_7101833000");
extern u8 G_7101833004[] __asm__("g_7101833004") __attribute__((aligned(4)));
extern u8 G_7101833008[] __asm__("g_7101833008") __attribute__((aligned(8)));
extern u8 G_710183300C[] __asm__("g_710183300C") __attribute__((aligned(4)));
extern u8 G_7101833010[] __asm__("g_7101833010") __attribute__((aligned(8)));
extern u8 G_7101833014[] __asm__("g_7101833014") __attribute__((aligned(4)));
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101850DD9 __asm__("g_7101850DD9");
u64 Fn_71000C4478() __asm__("Fn_71000C4478");
Result Fn_7100294720(void*, void*) __asm__("Fn_7100294720");
void Fn_71003D66FC(void*, void*, u64) __asm__("Fn_71003D66FC");
void Fn_71003D7FB4(void*, void*) __asm__("Fn_71003D7FB4");
u64 Fn_71003D87C8(u64) __asm__("Fn_71003D87C8");
void Fn_71003D87F4(u64) __asm__("Fn_71003D87F4");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Floats3f Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init3D8658(void*) __asm__("_Z10Init3D8658P9Obj3D8658");
void Fn_Init3D89AC(void*, void*, u64, u64, u64, u64, u64, u64) __asm__("_Z10Init3D89ACP9Obj3D89ACmmmmmmmffffffff");
u64 Fn_NotifyEnabled3D7EE4(void*) __asm__("_Z19NotifyEnabled3D7EE4P11Owner3D7EE4");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn_SlotValueArray_PushBack(void*, u64) __asm__("_ZN14SlotValueArray8PushBackEPK9SlotValue");
Floats4f Fn_SlotValues1C91A4_SetValue(u64, u64, void*) __asm__("_ZN16SlotValues1C91A48SetValueEiPKi");
Result Fn_StartAudioStream(void*, void*) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
f32 Fn_cosf(u64, f32) __asm__("cosf");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(u64, f32, f32) __asm__("powf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj3D66FC {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u32 mUnk18;  // 0x18
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x3];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x10];
u64 mUnk48;  // 0x48
u8 mPad50[0x90];
u32 mUnkE0;  // 0xE0
u8 mPadE4[0xC];
u32 mUnkF0;  // 0xF0
u8 mPadF4[0x15C];
u32 mUnk250;  // 0x250
f32 mUnk254;  // 0x254
f32 mUnk258;  // 0x258
u8 mPad25C[0x34];
u32 mUnk290;  // 0x290
u8 mPad294[0x64];
u32 mUnk2F8;  // 0x2F8
u8 mPad2FC[0x4];
u64 mUnk300;  // 0x300
u32 mUnk308;  // 0x308
u8 mPad30C[0x10];
u32 mUnk31C;  // 0x31C
u8 mUnk320;  // 0x320
u8 mPad321[0x1];
u16 mUnk322;  // 0x322
u8 mPad324[0x4];
u32 mUnk328;  // 0x328
};

u64 Fn_71003D66FC(Obj3D66FC* self, u8* a1, u64 a2) __asm__("Fn_71003D66FC");

// 0x71003D66FC
u64 Fn_71003D66FC(Obj3D66FC* self, u8* a1, u64 a2) {
alignas(8) u8 loc8[0x20];
alignas(8) u8 loc28[0x138];
u32 v0 = (u32)self->mUnk320;
At<u64>(loc8, 0x18) = a2;
self->mUnk322 = 0x0;
u32 t0 = (u32)(v0 & 0x7Fu);
self->mUnk320 = (u8)t0;
u64 v1 = (u64)(s32)self->mUnk2F8;
void* m33;
u64 m18;
u64 m28;
if (!((u32)v1 != 0)) {
m18 = 0x0;
goto tail0;
}
{
u32 v2 = self->mUnk308;
if (v2 == 0x1344B4AAu) {
m18 = 0x0;
goto tail0;
}
u64 v3 = self->mUnk300;
u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x38u);
u64 m6;
u64 m9;
if ((s32)(u32)v1 < (s32)0x1u) {
m6 = v3;
m9 = 0x0;
} else {
u64 t2 = (u64)(v1 << 6);
u64 t3 = (u64)(t2 - (v1 << 3));
u64 t4 = (u64)(t3 >> 3);
u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
u64 m0;
u64 m1;
u64 l0 = v3;
u64 l1 = t5;
u64 l2 = 0x0;
for (;;) {
u64 t6 = (u64)(l1 >> 1);
u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
u64 t8 = (u64)(l1 + t7);
u64 t9 = (u64)(l0 + t6 * 0x38ull);
u32 v4 = At<u32>((void*)t9, 0x0);
u64 t10 = (u64)((v4 < v2) ? t8 : t6);
u64 t11 = (u64)((v4 < v2) ? (u64)((u64)t9 + 0x38) : l0);
if ((s64)t10 > (s64)0x0ull) {
u64 nl0 = t11;
u64 nl1 = t10;
u64 nl2 = t6;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m0 = t11;
m1 = t10;
break;
}
}
m6 = m0;
m9 = m1;
}
if (m6 == t1) {
m18 = m9;
goto tail0;
}
u32 v5 = At<u32>((void*)m6, 0x0);
if (v2 < v5) {
m18 = m9;
goto tail0;
}
m33 = (u8*)m6 + 0x18;
m28 = m9;
goto tail1;
}
tail0:;
{
m33 = (u8*)self + 0x2D8;
m28 = m18;
}
tail1:;
u32 v6 = (u32)At<u8>((void*)m33, 0x18);
u64 m2505;
if (v6 == 0) {
m2505 = (u64)(u64)self;
} else {
u32 v7 = self->mUnk250;
u64 v8 = At<u64>(G_7101822E08, 0);
u64 m2462;
if (!((u32)(v7 + 0x1u) != 0)) {
goto tail2;
}
{
u64 t12 = (u64)((u64)v7 & 0x7Full);
u64 t13 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
u32 v9 = At<u32>((void*)t13, 0x8);
u64 m131;
u64 m1083;
if (v9 != v7) {
goto tail2;
}
{
u64 v10 = self->mUnk30;
u32 v11 = (u32)At<u8>((void*)v10, 0xFC);
if (!(v11 == 0)) {
u64 t14 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
u32 v12 = (u32)At<u8>((void*)t14, 0x28);
if (v12 == 0) {
goto tail4;
}
{
u64 t15 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t12 * (u64)(u64)(u32)0x3B8u);
u64 v13 = At<u64>((void*)t15, 0x20);
u32 v14 = (u32)At<u8>((void*)v13, 0x18);
if (!(((v14 >> 0) & 1) != 0)) {
goto tail4;
}
goto tail5;
}
tail4:;
{
Fn_71003D7FB4(self, a1);
u64 v15 = self->mUnk30;
u32 v16 = self->mUnk18;
f32 v17 = At<f32>((void*)v15, 0x54);
f32 m36;
f32 m37;
f32 m41;
f32 m45;
f32 m46;
f32 m47;
if (!(v17 == 0.0f)) {
goto tail6;
}
{
f32 v18 = At<f32>((void*)v15, 0x58);
if (!(v18 == 0.0f)) {
goto tail6;
}
f32 v19 = At<f32>((void*)v15, 0x5C);
if (!(v19 == 0.0f)) {
goto tail6;
}
u64 v20 = self->mUnk20;
u64 v21 = At<u64>((void*)v20, 0x38);
u64 v22 = At<u64>((void*)v21, 0x0);
f32 v23 = At<f32>((void*)v21, 0xC);
f32 v24 = At<f32>((void*)v21, 0x1C);
f32 v25 = At<f32>((void*)v21, 0x2C);
At<u64>(loc28, 0x0) = v22;
u64 v26 = At<u64>((void*)v21, 0x10);
At<u64>(loc28, 0x18) = v26;
u32 v27 = At<u32>((void*)v21, 0x18);
At<u32>(loc28, 0x20) = v27;
u64 v28 = At<u64>((void*)v21, 0x20);
At<u64>(loc28, 0x38) = v28;
u32 v29 = At<u32>((void*)v21, 0x8);
At<u32>(loc28, 0x8) = v29;
u32 v30 = At<u32>((void*)v21, 0x28);
At<u32>(loc28, 0x40) = v30;
m36 = v23;
m37 = v24;
m41 = v25;
m45 = 0.0f;
m46 = 0.0f;
m47 = 0.0f;
goto tail8;
}
tail6:;
{
u64 v31 = self->mUnk20;
u64 v32 = At<u64>((void*)v31, 0x38);
f32 v33 = At<f32>((void*)v32, 0x0);
f32 v34 = At<f32>((void*)v32, 0x4);
f32 v35 = At<f32>((void*)v32, 0x2C);
f32 v36 = At<f32>((void*)v32, 0x30);
u32 v37 = At<u32>((void*)v32, 0x8);
f32 v38 = At<f32>((void*)v32, 0x34);
f32 v39 = At<f32>((void*)v32, 0x38);
f32 t16 = v36 * v33;
f32 v40 = At<f32>((void*)v32, 0x10);
f32 v41 = At<f32>((void*)v32, 0x14);
f32 t17 = v38 * v34;
f32 t18 = v36 * v40;
f32 v42 = At<f32>((void*)v32, 0x8);
f32 v43 = At<f32>((void*)v32, 0xC);
f32 v44 = At<f32>((void*)v32, 0x18);
f32 v45 = At<f32>((void*)v32, 0x1C);
v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t20 = v38 * v41;
f32 v46 = At<f32>((void*)v32, 0x20);
f32 t21 = v36 * v46;
f32 v47 = At<f32>((void*)v32, 0x24);
f32 v48 = At<f32>((void*)v32, 0x28);
f32 t22 = v38 * v47;
v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t19, 1);
v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t25 = v39 * v42;
f32 t26 = v39 * v44;
f32 t27 = v39 * v48;
v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t24, 1);
v4f t29 = vzip1q_f32(t23, t28);
v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), t23, 2);
v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t28, 2);
v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t33 = vzip2q_f32(t30, t31);
v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t32, 1);
v4f t35 = vzip1q_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t34, 2);
v4f t37 = vzip1q_f32(t29, t35);
v4f t38 = vzip2q_f32(t29, t35);
v4f t39 = vzip2q_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t40 = vzip1q_f32(t33, t39);
f64 v49 = At<f64>((void*)v15, 0x54);
u32 v50 = At<u32>((void*)v15, 0x5C);
v4f t41 = vmulq_laneq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)), 0);
v4f t42 = vfmaq_laneq_f32(t41, t38, vreinterpretq_f32_f64(vsetq_lane_f64(v49, vdupq_n_f64(0), 0)), 1);
f64 t43 = __builtin_bit_cast(f64, (u64)v50);
u64 v51 = At<u64>((void*)v32, 0x0);
At<u32>(loc28, 0x8) = v37;
At<u64>(loc28, 0x0) = v51;
u32 v52 = At<u32>((void*)v32, 0x18);
v4f t44 = vfmaq_laneq_f32(t42, t40, vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)), 0);
At<u32>(loc28, 0x20) = v52;
u64 v53 = At<u64>((void*)v32, 0x10);
At<u64>(loc28, 0x18) = v53;
u32 v54 = At<u32>((void*)v32, 0x28);
v4f t45 = vaddq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<u32>(loc28, 0x40) = v54;
u64 v55 = At<u64>((void*)v32, 0x20);
At<u64>(loc28, 0x38) = v55;
f32 t46 = vgetq_lane_f32(t45, 2);
f32 t47 = t46 + v35;
f32 t48 = vgetq_lane_f32(t45, 1);
f32 t49 = v43 + vgetq_lane_f32(t45, 0);
f32 t50 = v45 + t48;
m36 = t49;
m37 = t50;
m41 = t47;
m45 = v35;
m46 = t26;
m47 = t18;
}
tail8:;
At<u32>(loc28, 0x80) = v16;
u64 v56 = At<u64>(loc28, 0x18);
At<u8>(loc28, 0xB4) = 0x1;
u64 v57 = At<u64>(loc28, 0x0);
At<f32>(loc28, 0x90) = m36;
At<f32>(loc28, 0xA0) = m37;
At<f32>(loc28, 0xB0) = m41;
At<u64>(loc28, 0x94) = v56;
u32 v58 = At<u32>(loc28, 0x20);
At<u64>(loc28, 0x84) = v57;
u32 v59 = At<u32>(loc28, 0x8);
At<u32>(loc28, 0x9C) = v58;
u64 v60 = At<u64>(loc28, 0x38);
At<u32>(loc28, 0x8C) = v59;
At<u64>(loc28, 0x48) = 0x0;
At<u64>(loc28, 0x50) = v8;
At<u64>(loc28, 0xA4) = v60;
u32 v61 = At<u32>(loc28, 0x40);
At<u32>(loc28, 0xAC) = v61;
__atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v62 = self->mUnk10;
u64 v63 = (u64)(s32)At<u32>((void*)v62, 0x30);
f32 m79;
f32 m80;
f32 m81;
u64 m86;
if ((u32)v63 == 0) {
m79 = m45;
m80 = m46;
m81 = m47;
m86 = 0x0;
} else {
u64 v64 = At<u64>((void*)v62, 0x38);
u64 t55 = (u64)(v63 << 6);
u64 m67;
f32 l3 = m36;
u64 l4 = 0x0;
u64 l5 = 0x0;
u64 l6 = t55;
u64 l7 = v64;
for (;;) {
u32 v65 = At<u32>((void*)l7, 0x0);
u64 m58;
u64 m59;
if (v65 == 0xA3652994u) {
Fn_FireConnection(self, (u64)(u64)a1, l7, (loc28 + 0x48), (loc28 + 0x80));
m58 = 0x0;
m59 = 0x0;
} else {
m58 = l4;
m59 = l5;
}
u64 t56 = (u64)(l6 - 0x40ull);
if (l6 != 0x40ull) {
u64 nl4 = m58;
u64 nl5 = m59;
u64 nl6 = t56;
u64 nl7 = (u64)((u64)l7 + 0x40);
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m67 = m59;
break;
}
}
m79 = 0.0f;
m80 = 0.0f;
m81 = 0.0f;
m86 = m67;
}
u64 v66 = At<u64>(loc28, 0x50);
u32 m93;
u32 t58 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m93 = t58;
u64 m110;
if ((s32)m93 > (s32)0x0u) {
m110 = m86;
} else {
u64 v67 = At<u64>(loc28, 0x50);
u64 v68 = At<u64>((void*)v67, 0x0);
u64 v69 = At<u64>((void*)v68, 0x8);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v69)(v67, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m79, JUNK_S(5), m80, m81);
m110 = 0x0;
}
m131 = m110;
goto tail3;
}
tail5:;
}
m1083 = (u64)(u64)self;
goto tail9;
}
tail3:;
{
u64 v70 = (u64)(s32)self->mUnk2F8;
void* m169;
if (!((u32)v70 != 0)) {
goto tail10;
}
{
u32 v71 = self->mUnk308;
if (v71 == 0x1344B4AAu) {
goto tail10;
}
u64 v72 = self->mUnk300;
u64 t61 = (u64)(v72 + (u64)(s64)(s32)(u32)v70 * (u64)(s64)(s32)0x38u);
u64 m150;
if ((s32)(u32)v70 < (s32)0x1u) {
m150 = v72;
} else {
u64 t62 = (u64)(v70 << 6);
u64 t63 = (u64)(t62 - (v70 << 3));
u64 t64 = (u64)(t63 >> 3);
u64 t65 = (u64)(((unsigned __int128)(u64)t64 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
u64 m142;
u64 l8 = t65;
u64 l9 = m131;
u64 l10 = v72;
for (;;) {
u64 t66 = (u64)(l8 >> 1);
u64 t67 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
u64 t68 = (u64)(l8 + t67);
u64 t69 = (u64)(l10 + t66 * 0x38ull);
u32 v73 = At<u32>((void*)t69, 0x0);
u64 t70 = (u64)((v73 < v71) ? t68 : t66);
u64 t71 = (u64)((v73 < v71) ? (u64)((u64)t69 + 0x38) : l10);
if ((s64)t70 > (s64)0x0ull) {
u64 nl8 = t70;
u64 nl9 = t66;
u64 nl10 = t71;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
m142 = t71;
break;
}
}
m150 = m142;
}
if (m150 == t61) {
goto tail10;
}
u32 v74 = At<u32>((void*)m150, 0x0);
if (v71 < v74) {
goto tail10;
}
m169 = (u8*)m150 + 0x18;
goto tail11;
}
tail10:;
{
m169 = (u8*)self + 0x2D8;
}
tail11:;
u32 v75 = (u32)At<u8>((void*)m169, 0x18);
At<void*>(loc8, 0x10) = (u8*)self + 0x250;
u64 m1014;
if (v75 == 0) {
m1014 = (u64)(u64)a1;
} else {
u64 v76 = self->mUnk30;
At<u8>(loc28, 0xA4) = 0x0;
At<u64>(loc28, 0x90) = 0xFF000100FFFFFFFF;
At<u64>(loc28, 0x98) = 0x2BF800000;
At<u64>(loc28, 0xB8) = 0x3F80000000000000;
At<u64>(loc28, 0xC0) = 0xBF800000;
At<u64>(loc28, 0xC8) = 0xBF8000003F800000;
At<u64>(loc28, 0xD0) = 0xBF80000000000000;
At<u64>(loc28, 0xD8) = 0xBF800000BF800000;
At<u64>(loc28, 0x80) = 0x0;
At<u64>(loc28, 0x88) = 0x0;
At<u64>(loc28, 0xA8) = 0x3F8000003F800000;
At<u64>(loc28, 0xB0) = 0x0;
Fn_memcpy((loc28 + 0xE0), (u64)(u64)G_71013C0168, 0x30);
u64 v77 = self->mUnk20;
At<u64>(loc28, 0x110) = 0x3F8000003F800000;
At<u64>(loc28, 0x118) = 0x3F8000003F800000;
At<u64>(loc28, 0x120) = 0x0;
At<u64>(loc28, 0x128) = 0x0;
u64 v78 = At<u64>((void*)v77, 0x90);
u32 v79 = (u32)At<u8>((void*)v76, 0xF8);
u32 m221;
if (!(v79 != 0)) {
goto tail12;
}
{
f32 v80 = At<f32>((void*)v76, 0x34);
f32 m191;
u32 m204;
if (v80 >= 0.0f) {
m191 = 1.0f;
goto tail13;
}
{
u32 m189;
if (!(v80 <= -95.0f)) {
f32 v81 = At<f32>(G_71013BEA00, 0);
f32 t72 = v80 * v81;
f32 r4 = Fn_powf(0x0, 10.0f, t72);
At<f32>(loc28, 0xC4) = r4;
u32 v82 = (u32)At<u8>((void*)v76, 0xF8);
f32 v83 = At<f32>((void*)v76, 0x38);
At<f32>(loc28, 0xC8) = v83;
f32 v84 = At<f32>((void*)v76, 0x3C);
At<f32>(loc28, 0xCC) = v84;
if (v82 != 0) {
goto tail14;
} else {
goto tail12;
}
} else {
m191 = 0.0f;
goto tail13;
}
tail14:;
{
u64 v85 = (u64)(s32)At<u32>((void*)v76, 0x28);
u32 m180;
if ((u32)v85 != 0x5u) {
u64 t73 = (u64)(G_71013D3764 + 0xC) + v85;
u32 v86 = (u32)At<u8>((void*)t73, 0x0);
u64 t74 = (u64)&((u16*)(G_71013D3764))[v85];
u32 v87 = (u32)At<u16>((void*)t74, 0x0);
At<u8>(loc28, 0x9C) = (u8)v86;
m180 = v87;
} else {
u32 v88 = (u32)At<u8>((void*)v76, 0x40);
u32 v89 = (u32)At<u8>((void*)v76, 0x41);
u32 t75 = (u32)(v88 | (v89 << 1));
u32 v90 = (u32)At<u8>((void*)v76, 0x43);
At<u8>(loc28, 0x9C) = (u8)t75;
u32 v91 = (u32)At<u8>((void*)v76, 0x42);
u32 t76 = (u32)(v91 | (v90 << 1));
u32 v92 = (u32)At<u8>((void*)v76, 0x44);
u32 t77 = (u32)(t76 | (v92 << 2));
u32 t78 = (u32)((0x100u & ~(u32)0xFF) | ((t77 >> 0) & 0xFF));
m180 = t78;
}
m189 = m180;
}
m204 = m189;
goto tail16;
}
tail13:;
{
At<f32>(loc28, 0xC4) = m191;
f32 v93 = At<f32>((void*)v76, 0x38);
At<f32>(loc28, 0xC8) = v93;
f32 v94 = At<f32>((void*)v76, 0x3C);
At<f32>(loc28, 0xCC) = v94;
u64 v95 = (u64)(s32)At<u32>((void*)v76, 0x28);
u32 m195;
if ((u32)v95 != 0x5u) {
u64 t79 = (u64)(G_71013D3764 + 0xC) + v95;
u32 v96 = (u32)At<u8>((void*)t79, 0x0);
u64 t80 = (u64)&((u16*)(G_71013D3764))[v95];
u32 v97 = (u32)At<u16>((void*)t80, 0x0);
At<u8>(loc28, 0x9C) = (u8)v96;
m195 = v97;
} else {
u32 v98 = (u32)At<u8>((void*)v76, 0x40);
u32 v99 = (u32)At<u8>((void*)v76, 0x41);
u32 t81 = (u32)(v98 | (v99 << 1));
u32 v100 = (u32)At<u8>((void*)v76, 0x43);
At<u8>(loc28, 0x9C) = (u8)t81;
u32 v101 = (u32)At<u8>((void*)v76, 0x42);
u32 t82 = (u32)(v101 | (v100 << 1));
u32 v102 = (u32)At<u8>((void*)v76, 0x44);
u32 t83 = (u32)(t82 | (v102 << 2));
u32 t84 = (u32)((0x100u & ~(u32)0xFF) | ((t83 >> 0) & 0xFF));
m195 = t84;
}
m204 = m195;
}
tail16:;
m221 = m204;
goto tail17;
}
tail12:;
{
u32 v103 = (u32)At<u8>((void*)v76, 0xFF);
u32 m213;
if (v103 != 0) {
At<u8>(loc28, 0x9C) = 0x2;
m213 = 0x5;
} else {
u32 v104 = (u32)At<u8>((void*)v76, 0xF9);
u32 t85 = (u32)((v104 == 0x0u) ? 0x2u + 1 : 0x2u);
At<u8>(loc28, 0x9C) = (u8)t85;
u32 t86 = (u32)((v104 == 0x0u) ? 0x7u : 0x0u);
m213 = t86;
}
m221 = m213;
}
tail17:;
At<u16>(loc28, 0x94) = (u16)m221;
u64 v105 = self->mUnk30;
f32 v106 = At<f32>(G_71013BEA00, 0);
At<u64>(loc8, 0x8) = (u64)(u64)a1;
f32 v107 = At<f32>((void*)v105, 0xA0);
f32 t87 = __builtin_fabsf(v107);
f32 m223;
if (t87 < v106) {
m223 = 1.0f;
} else {
f32 t88 = v107 * v106;
f32 r5 = Fn_powf(0x0, 10.0f, t88);
m223 = r5;
}
u64 v108 = self->mUnk20;
self->mUnk254 = m223;
f32 v109 = self->mUnk258;
u32 v110 = At<u32>((void*)v78, 0x0);
At<u8>(loc28, 0xA4) = 0x1;
u64 v111 = At<u64>((void*)v108, 0x90);
At<u32>(loc28, 0xA0) = v110;
f32 t89 = m223 * v109;
f32 v112 = At<f32>((void*)v76, 0xD8);
u32 v113 = At<u32>((void*)v108, 0x18);
f32 t90 = v112 + v112;
u64 v114 = At<u64>((void*)v111, 0x10);
u64 v115 = At<u64>((void*)v111, 0x18);
At<u32>(loc28, 0x90) = v113;
At<f32>(loc28, 0xA8) = t89;
At<u64>(loc28, 0x80) = v114;
At<u64>(loc28, 0x88) = v115;
u32 v116 = At<u32>((void*)v78, 0x0);
u32 t91 = (u32)(0x3039u + v116 * 0x41C64E6Du);
u32 t92 = (u32)(t91 & 0xFFFFFFFu);
At<u32>((void*)v78, 0x0) = t91;
f32 t93 = (f32)(u32)t92;
f32 t94 = t93 * 3.725290298461914e-09f;
f32 t95 = __builtin_elementwise_fma(t94, t90, -(v112));
f32 v117 = At<f32>((void*)v76, 0xDC);
f32 t96 = v117 + v117;
At<f32>(loc28, 0xB4) = t95;
u32 v118 = At<u32>((void*)v78, 0x0);
u32 t97 = (u32)(0x3039u + v118 * 0x41C64E6Du);
u32 t98 = (u32)(t97 & 0xFFFFFFFu);
At<u32>((void*)v78, 0x0) = t97;
u64 v119 = self->mUnk30;
f32 t99 = (f32)(u32)t98;
f32 t100 = t99 * 3.725290298461914e-09f;
f32 t101 = __builtin_elementwise_fma(t100, t96, -(v117));
f32 v120 = At<f32>((void*)v119, 0xB4);
At<f32>(loc28, 0xB0) = v120;
At<f32>(loc28, 0xB8) = t101;
f32 v121 = At<f32>((void*)v119, 0x54);
f32 m238;
f32 m234;
f32 m233;
if (!(v121 == 0.0f)) {
goto tail18;
}
{
f32 v122 = At<f32>((void*)v119, 0x58);
if (!(v122 == 0.0f)) {
goto tail18;
}
f32 v123 = At<f32>((void*)v119, 0x5C);
if (!(v123 == 0.0f)) {
goto tail18;
}
u64 v124 = self->mUnk20;
u64 v125 = At<u64>((void*)v124, 0x38);
u64 v126 = At<u64>((void*)v125, 0x0);
u64 v127 = At<u64>((void*)v125, 0x20);
f32 v128 = At<f32>((void*)v125, 0xC);
f32 v129 = At<f32>((void*)v125, 0x1C);
f32 v130 = At<f32>((void*)v125, 0x2C);
At<u64>(loc28, 0x48) = v126;
u64 v131 = At<u64>((void*)v125, 0x10);
At<u64>(loc28, 0x18) = v127;
u32 v132 = At<u32>((void*)v125, 0x8);
At<u64>(loc28, 0x0) = v131;
u32 v133 = At<u32>((void*)v125, 0x18);
At<u32>(loc28, 0x50) = v132;
At<u32>(loc28, 0x8) = v133;
u32 v134 = At<u32>((void*)v125, 0x28);
At<u32>(loc28, 0x20) = v134;
m238 = v128;
m234 = v129;
m233 = v130;
goto tail20;
}
tail18:;
{
u64 v135 = self->mUnk20;
u32 v136 = At<u32>((void*)v119, 0x5C);
u64 v137 = At<u64>((void*)v135, 0x38);
u32 v138 = At<u32>((void*)v137, 0x8);
f32 v139 = At<f32>((void*)v137, 0x0);
f32 v140 = At<f32>((void*)v137, 0x4);
f32 v141 = At<f32>((void*)v137, 0x2C);
f32 v142 = At<f32>((void*)v137, 0x30);
f32 t102 = v142 * v139;
f32 v143 = At<f32>((void*)v137, 0x34);
f32 v144 = At<f32>((void*)v137, 0x38);
f32 t103 = v143 * v140;
f32 v145 = At<f32>((void*)v137, 0x10);
f32 v146 = At<f32>((void*)v137, 0x14);
f32 t104 = v142 * v145;
f32 v147 = At<f32>((void*)v137, 0x8);
f32 v148 = At<f32>((void*)v137, 0xC);
f32 v149 = At<f32>((void*)v137, 0x18);
f32 v150 = At<f32>((void*)v137, 0x1C);
v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t106 = v143 * v146;
f32 v151 = At<f32>((void*)v137, 0x20);
f32 t107 = v142 * v151;
f32 v152 = At<f32>((void*)v137, 0x24);
f32 v153 = At<f32>((void*)v137, 0x28);
f32 t108 = v143 * v152;
v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 0), t105, 1);
v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t111 = v144 * v147;
f32 t112 = v144 * v149;
f32 t113 = v144 * v153;
v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), t110, 1);
v4f t115 = vzip1q_f32(t109, t114);
v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), t109, 2);
v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t114, 2);
v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t119 = vzip2q_f32(t116, t117);
v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 0), t118, 1);
v4f t121 = vzip1q_f32(t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), t120, 2);
v4f t123 = vzip1q_f32(t115, t121);
v4f t124 = vzip2q_f32(t115, t121);
v4f t125 = vzip2q_f32(t122, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t126 = vzip1q_f32(t119, t125);
f64 v154 = At<f64>((void*)v119, 0x54);
v4f t127 = vmulq_laneq_f32(t123, vreinterpretq_f32_f64(vsetq_lane_f64(v154, vdupq_n_f64(0), 0)), 0);
v4f t128 = vfmaq_laneq_f32(t127, t124, vreinterpretq_f32_f64(vsetq_lane_f64(v154, vdupq_n_f64(0), 0)), 1);
f64 t129 = __builtin_bit_cast(f64, (u64)v136);
u64 v155 = At<u64>((void*)v137, 0x0);
At<u32>(loc28, 0x50) = v138;
At<u64>(loc28, 0x48) = v155;
u32 v156 = At<u32>((void*)v137, 0x18);
v4f t130 = vfmaq_laneq_f32(t128, t126, vreinterpretq_f32_f64(vsetq_lane_f64(t129, vdupq_n_f64(0), 0)), 0);
At<u32>(loc28, 0x8) = v156;
u64 v157 = At<u64>((void*)v137, 0x10);
At<u64>(loc28, 0x0) = v157;
u32 v158 = At<u32>((void*)v137, 0x28);
u64 v159 = At<u64>((void*)v137, 0x20);
v4f t131 = vaddq_f32(t130, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<u32>(loc28, 0x20) = v158;
At<u64>(loc28, 0x18) = v159;
f32 t132 = vgetq_lane_f32(t131, 2);
f32 t133 = vgetq_lane_f32(t131, 1);
f32 t134 = v148 + vgetq_lane_f32(t131, 0);
f32 t135 = v150 + t133;
f32 t136 = t132 + v141;
m238 = t134;
m234 = t135;
m233 = t136;
}
tail20:;
u64 v160 = At<u64>(loc28, 0x48);
At<f32>(loc28, 0xEC) = m238;
At<f32>(loc28, 0xFC) = m234;
At<f32>(loc28, 0x10C) = m233;
At<u64>(loc28, 0xE0) = v160;
u32 v161 = At<u32>(loc28, 0x50);
At<u32>(loc28, 0xE8) = v161;
u64 v162 = At<u64>(loc28, 0x0);
At<u64>(loc28, 0xF0) = v162;
u32 v163 = At<u32>(loc28, 0x8);
At<u32>(loc28, 0xF8) = v163;
u64 v164 = At<u64>(loc28, 0x18);
At<u64>(loc28, 0x100) = v164;
u32 v165 = At<u32>(loc28, 0x20);
At<u32>(loc28, 0x108) = v165;
u64 r6 = Fn_memcpy((u8*)self + 0x25C, (u64)(u64)(loc28 + 0xE0), 0x30);
u32 v166 = (u32)At<u8>((void*)v119, 0xC4);
u32 m254;
u32 m251;
u32 m253;
u32 m250;
u32 m249;
if (v166 != 0) {
if (!(v166 != 0x3u)) {
u32 v168 = (u32)At<u16>(loc28, 0x94);
u32 t138 = (u32)(v168 & 0xFFFFFBFFu);
m251 = t138;
goto tail21;
}
u32 v167 = (u32)At<u16>(loc28, 0x94);
u32 t137 = (u32)(v167 & 0xFFFFFBFFu);
m250 = 0x0;
m249 = t137;
} else {
u32 v169 = (u32)At<u16>(loc28, 0x94);
u32 t139 = (u32)(v169 & 0xFFFFFBFFu);
u32 v170 = (u32)At<u8>((void*)v119, 0xFA);
if (!(v170 == 0)) {
m251 = t139;
goto tail21;
}
m250 = v170;
m249 = t139;
}
m254 = m250;
m253 = m249;
goto tail22;
tail21:;
{
m254 = 0x400;
m253 = m251;
}
tail22:;
u32 t140 = (u32)(m254 | m253);
At<u16>(loc28, 0x94) = (u16)t140;
u32 v171 = (u32)At<u16>((void*)v76, 0xE0);
At<u16>(loc28, 0x9E) = (u16)v171;
u32 v172 = (u32)At<u8>((void*)v76, 0x109);
f32 m255;
if (v172 != 0) {
f32 v173 = At<f32>((void*)v76, 0xF0);
m255 = v173;
} else {
m255 = -1.0f;
}
u32 v174 = At<u32>((void*)v76, 0x70);
At<f32>(loc28, 0x98) = m255;
u64 t141 = (u64)(s32)v174;
u32 v175 = At<u32>(loc28, 0x124);
u64 v176 = At<u64>((void*)v76, 0x78);
At<u32>(loc28, 0x120) = 0x0;
u64 m260;
u64 m275;
if (v174 > v175) {
u64 t142 = (u64)&((f32*)(t141))[t141];
u64 t143 = (u64)(t142 << 2);
u64 r7 = Fn_AllocTagged(t143, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
At<u64>(loc8, 0x0) = r7;
u64 v177 = At<u64>(loc28, 0x128);
u64 r8 = Fn_Free(v177);
u64 v178 = At<u64>(loc8, 0x0);
At<u32>(loc28, 0x124) = v174;
At<u64>(loc28, 0x128) = v178;
m260 = r8;
goto tail23;
}
{
if (v174 != 0) {
m260 = r6;
goto tail23;
}
m275 = r6;
goto tail24;
}
tail23:;
{
u64 t144 = (u64)&((f32*)(t141))[t141];
u64 t145 = (u64)(t144 << 2);
u64 m268;
u64 l11 = m260;
u64 l12 = t145;
u64 l13 = v176;
for (;;) {
u64 r9 = Fn_SlotValueArray_PushBack((loc28 + 0x120), l13);
u64 t146 = (u64)(l12 - 0x14ull);
if (l12 == 0x14ull) {
m268 = r9;
break;
} else {
u64 nl11 = r9;
u64 nl12 = t146;
u64 nl13 = (u64)((u64)l13 + 0x14);
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
}
}
m275 = m268;
}
tail24:;
f32 v179 = At<f32>((void*)v76, 0xAC);
At<f32>(loc28, 0xC0) = v179;
f32 v180 = At<f32>((void*)v76, 0xC0);
u32 v181 = (u32)At<u8>((void*)v76, 0xC4);
u64 v182 = At<u64>(loc8, 0x18);
At<u8>(loc28, 0x9D) = (u8)v181;
At<f32>(loc28, 0xDC) = v180;
u64 m285;
if (v181 != 0) {
m285 = v182;
} else {
u32 v183 = (u32)At<u8>((void*)v76, 0xFE);
u32 m282;
u64 m283;
if (v183 != 0) {
m282 = 0x1;
goto tail25;
}
{
u32 v184 = (u32)At<u8>((void*)v76, 0xFA);
if (v184 != 0) {
m282 = 0x3;
goto tail25;
}
m283 = v182;
goto tail26;
}
tail25:;
{
u64 v185 = At<u64>(loc8, 0x18);
At<u8>(loc28, 0x9D) = (u8)m282;
m283 = v185;
}
tail26:;
m285 = m283;
}
if (m285 != 0) {
u32 v186 = (u32)At<u8>((void*)m285, 0x4);
if (!(v186 == 0)) {
f32 v187 = At<f32>((void*)m285, 0x0);
At<f32>(loc28, 0x98) = v187;
}
u32 v188 = (u32)At<u8>((void*)m285, 0xC);
if (v188 != 0) {
u32 v189 = At<u32>((void*)m285, 0x28);
f32 v190 = At<f32>(loc28, 0xA8);
f32 v191 = At<f32>((void*)m285, 0x8);
f32 t147 = (v189 == 0x1u) ? v190 : 1.0f;
f32 t148 = v191 * t147;
At<f32>(loc28, 0xA8) = t148;
}
u32 v192 = (u32)At<u8>((void*)m285, 0x14);
if (!(v192 == 0)) {
f32 v193 = At<f32>((void*)m285, 0x10);
At<f32>(loc28, 0xB0) = v193;
}
}
u32 v194 = (u32)At<u16>(loc28, 0x94);
u64 m498;
if (((v194 >> 0) & 1) == 0) {
m498 = m275;
} else {
u64 v195 = self->mUnk20;
u64 v196 = At<u64>((void*)v195, 0xD0);
u64 v197 = (u64)(s32)At<u32>((void*)v195, 0xC8);
u64 m300;
u64 m308;
if ((u32)v197 == 0) {
m300 = v196;
goto tail27;
}
{
u64 t149 = (u64)(v197 << 2);
u64 l14 = v196;
u64 l15 = t149;
for (;;) {
u32 v198 = At<u32>((void*)l14, 0x0);
if (v198 == 0xEEA718B9u) {
m300 = l14;
goto tail27;
} else {
u64 t150 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
u64 nl14 = (u64)((u64)l14 + 0x4);
u64 nl15 = t150;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
}
m308 = (u64)(u64)G_71013CE3C0;
goto tail28;
}
tail27:;
{
u64 t151 = (u64)&((f32*)(v196))[v197];
u64 m305;
if ((u8*)m300 != (u8*)t151) {
u64 v199 = At<u64>((void*)v195, 0xB0);
u64 t152 = (u64)(m300 - v196);
u64 t153 = (u64)(v199 + t152);
m305 = t153;
} else {
m305 = (u64)(u64)G_71013CE3C0;
}
m308 = m305;
}
tail28:;
u32 v200 = At<u32>((void*)m308, 0x0);
if ((u32)(v200 + 0x1u) == 0) {
u64 v201 = At<u64>((void*)v195, 0x38);
f32 v202 = At<f32>((void*)v201, 0x30);
f32 v203 = At<f32>((void*)v201, 0x34);
f32 t154 = v202 * v202;
f32 t155 = __builtin_elementwise_fma(v203, v203, t154);
f32 v204 = At<f32>((void*)v201, 0x38);
f32 t156 = __builtin_elementwise_fma(v204, v204, t155);
f32 m314;
if (!(t156 > 0.0f)) {
m314 = 0.0f;
} else {
v4f t157 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v205 = At<f64>(G_71013BF2E0, 0);
v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t156, vdupq_n_f32(0), 0), 0), t157, 0);
v4f t159 = vcombine_f32(vget_low_f32(vmaxq_f32(t158, vreinterpretq_f32_f64(vsetq_lane_f64(v205, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t160 = vcombine_f32(vrsqrte_f32(vget_low_f32(t159)), vdup_n_f32(0));
v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t159), vget_low_f32(t161)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t163)), vdup_n_f32(0));
v4f t165 = vcombine_f32(vrsqrts_f32(vget_low_f32(t159), vget_low_f32(t164)), vdup_n_f32(0));
v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t163), vget_low_f32(t165)), vdup_n_f32(0));
f32 t167 = t156 * vgetq_lane_f32(t166, 0);
m314 = t167;
}
At<f32>(loc28, 0xD0) = m314;
}
f32 v206 = At<f32>((void*)v76, 0xB0);
At<f32>(loc28, 0xBC) = v206;
u32 v207 = (u32)At<u8>((void*)v76, 0x103);
u64 m469;
if (v207 != 0) {
u32 v208 = At<u32>((void*)v78, 0x0);
u32 t168 = (u32)(0x3039u + v208 * 0x41C64E6Du);
u32 t169 = (u32)(0x3039u + t168 * 0x41C64E6Du);
u32 t170 = (u32)(t168 & 0xFFFFFFFu);
f32 v209 = At<f32>((void*)v76, 0xD0);
f32 v210 = At<f32>((void*)v76, 0xD4);
At<u32>((void*)v78, 0x0) = t168;
f32 t171 = (f32)(u32)t170;
f32 v211 = At<f32>((void*)v76, 0xC8);
f32 v212 = At<f32>((void*)v76, 0xCC);
At<u32>((void*)v78, 0x0) = t169;
u64 v213 = At<u64>((void*)m169, 0x10);
u32 v214 = (u32)At<u8>((void*)v213, 0x19);
u64 m326;
if (((v214 >> 2) & 1) != 0) {
u64 r10 = Fn_71000C4478();
m326 = r10;
} else {
m326 = (u64)(u64)G_71013CB294;
}
f32 t172 = v210 - v209;
f32 t173 = t171 * 3.725290298461914e-09f;
u32 v215 = (u32)G_7101850DD9;
void* m341;
if (v215 != 0x1u) {
goto tail29;
}
{
u32 v216 = At<u32>((void*)m326, 0x0);
if (v216 == 0x1344B4AAu) {
goto tail30;
} else {
u32 v217 = At<u32>(G_7101832FD8, 0);
if (v217 != v216) {
goto tail29;
} else {
goto tail30;
}
}
tail30:;
{
u32 v218 = At<u32>(G_7101832FEC, 0);
if ((u32)(0x7F800000u & (u32)~v218) == 0) {
goto tail29;
}
u32 v219 = At<u32>(G_7101832FF0, 0);
if ((u32)(0x7F800000u & (u32)~v219) == 0) {
goto tail29;
}
u32 v220 = At<u32>(G_7101832FF4, 0);
if ((u32)(0x7F800000u & (u32)~v220) == 0) {
goto tail29;
}
u32 v221 = At<u32>(G_7101832FF8, 0);
if ((u32)(0x7F800000u & (u32)~v221) == 0) {
goto tail29;
}
u32 v222 = At<u32>(G_7101832FF8, 0x4);
if ((u32)(0x7F800000u & (u32)~v222) == 0) {
goto tail29;
}
u32 v223 = G_7101833000;
if ((u32)(0x7F800000u & (u32)~v223) == 0) {
goto tail29;
}
u32 v224 = At<u32>(G_7101833004, 0);
if ((u32)(0x7F800000u & (u32)~v224) == 0) {
goto tail29;
}
u32 v225 = At<u32>(G_7101833008, 0);
if ((u32)(0x7F800000u & (u32)~v225) == 0) {
goto tail29;
}
u32 v226 = At<u32>(G_710183300C, 0);
if ((u32)(0x7F800000u & (u32)~v226) == 0) {
goto tail29;
}
u32 v227 = At<u32>(G_7101833010, 0);
if ((u32)(0x7F800000u & (u32)~v227) == 0) {
goto tail29;
}
u32 v228 = At<u32>(G_7101833014, 0);
if ((u32)(0x7F800000u & (u32)~v228) == 0) {
goto tail29;
}
u32 v229 = At<u32>(G_7101832FEC, 0x2C);
if ((u32)(0x7F800000u & (u32)~v229) == 0) {
goto tail29;
}
}
m341 = G_7101832FEC;
goto tail35;
}
tail29:;
{
m341 = G_71013C0168;
}
tail35:;
f32 t174 = __builtin_elementwise_fma(t173, t172, v209);
f32 v230 = At<f32>((void*)m341, 0x18);
f32 v231 = At<f32>((void*)m341, 0x28);
f32 v232 = At<f32>((void*)m341, 0x10);
f32 t175 = v231 * v232;
f32 v233 = At<f32>((void*)m341, 0x20);
f32 t176 = __builtin_elementwise_fma(-(v230), v233, t175);
f32 v234 = At<f32>((void*)m341, 0x8);
u32 t177 = __builtin_bit_cast(u32, t176);
f32 m439;
f32 m440;
f32 m433;
f32 m434;
u64 m442;
if ((u32)(0x7F800000u & (u32)~t177) == 0) {
m439 = t174;
m440 = v234;
m433 = v230;
m434 = v231;
m442 = m326;
} else {
f32 v235 = At<f32>((void*)m341, 0x0);
f32 t178 = v234 * v233;
f32 t179 = __builtin_elementwise_fma(-(v231), v235, t178);
u32 t180 = __builtin_bit_cast(u32, t179);
f32 m412;
f32 m413;
f32 m406;
f32 m407;
u64 m415;
if ((u32)(0x7F800000u & (u32)~t180) == 0) {
m412 = t174;
m413 = v234;
m406 = v230;
m407 = v231;
m415 = m326;
} else {
f32 t181 = v230 * v235;
f32 t182 = __builtin_elementwise_fma(-(v234), v232, t181);
u32 t183 = __builtin_bit_cast(u32, t182);
f32 m385;
f32 m386;
f32 m379;
f32 m380;
u64 m388;
if ((u32)(0x7F800000u & (u32)~t183) == 0) {
m385 = t174;
m386 = v234;
m379 = v230;
m380 = v231;
m388 = m326;
} else {
f32 t184 = t179 * t179;
f32 t185 = __builtin_elementwise_fma(t176, t176, t184);
f32 v236 = At<f32>(G_71013BE960, 0);
f32 t186 = __builtin_elementwise_fma(t182, t182, t185);
f32 m358;
f32 m359;
f32 m352;
f32 m353;
u64 m361;
if (!(t186 >= v236)) {
m358 = t174;
m359 = v234;
m352 = v230;
m353 = v231;
m361 = m326;
} else {
u32 t187 = (u32)(t169 & 0xFFFFFFFu);
f32 t188 = v212 - v211;
At<f32>(loc8, 0x18) = t174;
f32 t189 = (f32)(u32)t187;
v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t176, vdupq_n_f32(0), 0), 1);
v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t190), vget_low_f32(t190)), vdup_n_f32(0));
f32 t192 = t189 * 3.725290298461914e-09f;
f32 t193 = __builtin_elementwise_fma(t192, t188, v211);
f32 v237 = At<f32>(G_71013BEF24, 0);
f32 t194 = t193 * v237;
v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t182, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t195)), vdup_n_f32(0));
v4f t197 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t195), 0), vreinterpretq_u64_f32(t190), 1));
v4f t198 = vcombine_f32(vget_low_f32(vaddq_f32(t196, t191)), vdup_n_f32(0));
v4f t199 = vcombine_f32(vpadd_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
v4f t200 = vcombine_f32(vrsqrte_f32(vget_low_f32(t199)), vdup_n_f32(0));
v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t200)), vdup_n_f32(0));
v4f t202 = vcombine_f32(vrsqrts_f32(vget_low_f32(t199), vget_low_f32(t201)), vdup_n_f32(0));
v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t200), vget_low_f32(t202)), vdup_n_f32(0));
v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t199), vget_low_f32(t204)), vdup_n_f32(0));
v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
v4f t207 = vmulxq_laneq_f32(t197, t206, 0);
f32 t208 = -(v230);
f32 t209 = t208 * vgetq_lane_f32(t207, 2);
f32 t210 = -(v231);
f32 t211 = __builtin_elementwise_fma(v231, vgetq_lane_f32(t207, 1), t209);
f32 t212 = t210 * vgetq_lane_f32(t207, 0);
f32 t213 = -(v234);
f32 t214 = t213 * vgetq_lane_f32(t207, 1);
f32 t215 = __builtin_elementwise_fma(v230, vgetq_lane_f32(t207, 0), t214);
f32 t216 = __builtin_elementwise_fma(v234, vgetq_lane_f32(t207, 2), t212);
f32 r11 = Fn_cosf(m326, t194);
f32 t217 = v234 * r11;
f32 t218 = v230 * r11;
At<f32>(loc8, 0x0) = t217;
f32 t219 = v231 * r11;
f32 r12 = Fn_sinf(t194);
u64 xj12_0 = JUNK_X(0);
f32 t220 = r12 * t211;
f32 t221 = r12 * t216;
f32 v238 = At<f32>(loc8, 0x0);
f32 t222 = r12 * t215;
f32 v239 = At<f32>(loc8, 0x18);
f32 t223 = v238 + t220;
f32 t224 = t218 + t221;
f32 t225 = t219 + t222;
m358 = v239;
m359 = t223;
m352 = t224;
m353 = t225;
m361 = xj12_0;
}
m385 = m358;
m386 = m359;
m379 = m352;
m380 = m353;
m388 = m361;
}
m412 = m385;
m413 = m386;
m406 = m379;
m407 = m380;
m415 = m388;
}
m439 = m412;
m440 = m413;
m433 = m406;
m434 = m407;
m442 = m415;
}
f32 v240 = At<f32>((void*)m341, 0xC);
f32 t226 = m439 * m440;
f32 t227 = m439 * m433;
f32 v241 = At<f32>((void*)m341, 0x1C);
f32 t228 = m439 * m434;
f32 t229 = t226 + v240;
f32 v242 = At<f32>((void*)m341, 0x2C);
f32 t230 = t227 + v241;
At<f32>(loc28, 0xEC) = t229;
f32 t231 = t228 + v242;
At<f32>(loc28, 0xFC) = t230;
At<f32>(loc28, 0x10C) = t231;
m469 = m442;
} else {
m469 = m275;
}
m498 = m469;
}
u32 v243 = (u32)At<u8>((void*)v76, 0xF8);
f32 m618;
f32 m617;
u64 m637;
u64 m636;
if (v243 != 0) {
u32 v244 = (u32)At<u16>(loc28, 0x94);
u64 v245 = At<u64>(loc8, 0x8);
u64 v246 = At<u64>(loc8, 0x10);
f32 m519;
f32 m518;
if (!(((v244 >> 0) & 1) != 0)) {
goto tail36;
}
{
f32 v247 = At<f32>((void*)v76, 0x30);
f32 t232 = __builtin_fabsf(v247);
f32 v248 = At<f32>(G_71013BEEAC, 0);
if (t232 < v248) {
goto tail36;
}
f32 v249 = At<f32>((void*)v76, 0x2C);
f32 m511;
f32 m510;
if (!(v249 < v247)) {
m511 = -1.0f;
m510 = -1.0f;
} else {
m511 = v249;
m510 = v247;
}
m519 = m511;
m518 = m510;
goto tail37;
}
tail36:;
{
m519 = -1.0f;
m518 = -1.0f;
}
tail37:;
f32 v250 = At<f32>((void*)v76, 0x18);
f32 t233 = __builtin_fabsf(v250);
f32 m522;
u64 m532;
if (t233 < v106) {
m522 = 1.0f;
m532 = m498;
} else {
f32 t234 = v250 * v106;
f32 r13 = Fn_powf(m498, 10.0f, t234);
u64 xj13_0 = JUNK_X(0);
m522 = r13;
m532 = xj13_0;
}
At<f32>(loc28, 0x110) = m522;
f32 v251 = At<f32>((void*)v76, 0x1C);
f32 t235 = __builtin_fabsf(v251);
f32 m542;
u64 m552;
if (t235 < v106) {
m542 = 1.0f;
m552 = m532;
} else {
f32 t236 = v251 * v106;
f32 r14 = Fn_powf(m532, 10.0f, t236);
u64 xj14_0 = JUNK_X(0);
m542 = r14;
m552 = xj14_0;
}
At<f32>(loc28, 0x114) = m542;
f32 v252 = At<f32>((void*)v76, 0x20);
f32 t237 = __builtin_fabsf(v252);
f32 m562;
u64 m572;
if (t237 < v106) {
m562 = 1.0f;
m572 = m552;
} else {
f32 t238 = v252 * v106;
f32 r15 = Fn_powf(m552, 10.0f, t238);
u64 xj15_0 = JUNK_X(0);
m562 = r15;
m572 = xj15_0;
}
At<f32>(loc28, 0x118) = m562;
f32 v253 = At<f32>((void*)v76, 0x24);
f32 t239 = __builtin_fabsf(v253);
f32 m592;
if (t239 < v106) {
m592 = 1.0f;
} else {
f32 t240 = v253 * v106;
f32 r16 = Fn_powf(m572, 10.0f, t240);
m592 = r16;
}
At<f32>(loc28, 0x11C) = m592;
m618 = m519;
m617 = m518;
m637 = v245;
m636 = v246;
} else {
u32 v254 = (u32)At<u8>((void*)v76, 0xF9);
u64 v255 = At<u64>(loc8, 0x8);
u64 v256 = At<u64>(loc8, 0x10);
f32 m612;
f32 m611;
if (v254 != 0) {
goto tail38;
}
{
f32 v257 = At<f32>((void*)v76, 0xA8);
f32 t241 = __builtin_fabsf(v257);
f32 v258 = At<f32>(G_71013BEEAC, 0);
if (!(!(t241 < v258))) {
goto tail38;
}
f32 v259 = At<f32>((void*)v76, 0xA4);
f32 m604;
f32 m603;
if (!(v259 < v257)) {
m604 = -1.0f;
m603 = -1.0f;
} else {
m604 = v259;
m603 = v257;
}
m612 = m604;
m611 = m603;
goto tail39;
}
tail38:;
{
m612 = -1.0f;
m611 = -1.0f;
}
tail39:;
m618 = m612;
m617 = m611;
m637 = v255;
m636 = v256;
}
f32 m643;
f32 m642;
if (m285 != 0) {
u32 v260 = (u32)At<u8>((void*)m285, 0x1C);
f32 m640;
if (v260 != 0) {
f32 v261 = At<f32>((void*)m285, 0x18);
m640 = v261;
} else {
m640 = m618;
}
u32 v262 = (u32)At<u8>((void*)m285, 0x24);
f32 m641;
if (v262 == 0) {
m641 = m617;
} else {
f32 v263 = At<f32>((void*)m285, 0x20);
m641 = v263;
}
m643 = m640;
m642 = m641;
} else {
m643 = m618;
m642 = m617;
}
if (m643 >= 0.0f) {
if (!(!(m642 > m643))) {
At<f32>(loc28, 0xD4) = m643;
At<f32>(loc28, 0xD8) = m642;
}
}
self->mUnk328 = 0xFFFFFFFF;
new ((loc28 + 0x48)) Result(Fn_StartAudioStream(m169, (loc28 + 0x80)));
u32 v264 = At<u32>(loc28, 0x48);
self->mUnk250 = v264;
u64 m754;
u64 m758;
u64 m759;
u64 m760;
u64 m761;
u64 m762;
f32 m740;
f32 m741;
f32 m745;
f32 m748;
f32 m749;
f32 m750;
f32 m751;
if ((u32)(v264 + 0x1u) == 0) {
u64 v265 = self->mUnk30;
u32 v266 = self->mUnk18;
f32 v267 = At<f32>((void*)v265, 0x54);
f32 m646;
f32 m647;
f32 m651;
f32 m654;
f32 m655;
f32 m656;
if (!(v267 == 0.0f)) {
goto tail40;
}
{
f32 v268 = At<f32>((void*)v265, 0x58);
if (!(v268 == 0.0f)) {
goto tail40;
}
f32 v269 = At<f32>((void*)v265, 0x5C);
if (!(v269 == 0.0f)) {
goto tail40;
}
u64 v270 = self->mUnk20;
u64 v271 = At<u64>((void*)v270, 0x38);
u64 v272 = At<u64>((void*)v271, 0x0);
f32 v273 = At<f32>((void*)v271, 0xC);
f32 v274 = At<f32>((void*)v271, 0x1C);
f32 v275 = At<f32>((void*)v271, 0x2C);
At<u64>(loc28, 0x18) = v272;
u32 v276 = At<u32>((void*)v271, 0x8);
At<u32>(loc28, 0x20) = v276;
u64 v277 = At<u64>((void*)v271, 0x10);
At<u64>(loc28, 0x38) = v277;
u32 v278 = At<u32>((void*)v271, 0x18);
At<u32>(loc28, 0x40) = v278;
u64 v279 = At<u64>((void*)v271, 0x20);
At<u64>(loc28, 0x28) = v279;
u32 v280 = At<u32>((void*)v271, 0x28);
At<u32>(loc28, 0x30) = v280;
m646 = v273;
m647 = v274;
m651 = v275;
m654 = 0.0f;
m655 = 0.0f;
m656 = 0.0f;
goto tail42;
}
tail40:;
{
u64 v281 = self->mUnk20;
u64 v282 = At<u64>((void*)v281, 0x38);
f32 v283 = At<f32>((void*)v282, 0x0);
f32 v284 = At<f32>((void*)v282, 0x4);
f32 v285 = At<f32>((void*)v282, 0x2C);
f32 v286 = At<f32>((void*)v282, 0x30);
f32 t242 = v286 * v283;
f32 v287 = At<f32>((void*)v282, 0x34);
f32 v288 = At<f32>((void*)v282, 0x38);
f32 t243 = v287 * v284;
f32 v289 = At<f32>((void*)v282, 0x10);
f32 v290 = At<f32>((void*)v282, 0x14);
f32 t244 = v286 * v289;
f32 v291 = At<f32>((void*)v282, 0x8);
f32 v292 = At<f32>((void*)v282, 0xC);
f32 v293 = At<f32>((void*)v282, 0x18);
f32 v294 = At<f32>((void*)v282, 0x1C);
v4f t245 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t242, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t246 = v287 * v290;
f32 v295 = At<f32>((void*)v282, 0x20);
f32 t247 = v286 * v295;
f32 v296 = At<f32>((void*)v282, 0x24);
f32 v297 = At<f32>((void*)v282, 0x28);
f32 t248 = v287 * v296;
v4f t249 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t243, vdupq_n_f32(0), 0), 0), t245, 1);
v4f t250 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t247, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t251 = v288 * v291;
f32 t252 = v288 * v293;
f32 t253 = v288 * v297;
v4f t254 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t248, vdupq_n_f32(0), 0), 0), t250, 1);
v4f t255 = vzip1q_f32(t249, t254);
v4f t256 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t251, vdupq_n_f32(0), 0), 0), t249, 2);
v4f t257 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t253, vdupq_n_f32(0), 0), 0), t254, 2);
v4f t258 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t244, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t259 = vzip2q_f32(t256, t257);
v4f t260 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t246, vdupq_n_f32(0), 0), 0), t258, 1);
v4f t261 = vzip1q_f32(t260, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t262 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t252, vdupq_n_f32(0), 0), 0), t260, 2);
v4f t263 = vzip1q_f32(t255, t261);
v4f t264 = vzip2q_f32(t255, t261);
v4f t265 = vzip2q_f32(t262, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t266 = vzip1q_f32(t259, t265);
f64 v298 = At<f64>((void*)v265, 0x54);
u32 v299 = At<u32>((void*)v265, 0x5C);
v4f t267 = vmulq_laneq_f32(t263, vreinterpretq_f32_f64(vsetq_lane_f64(v298, vdupq_n_f64(0), 0)), 0);
v4f t268 = vfmaq_laneq_f32(t267, t264, vreinterpretq_f32_f64(vsetq_lane_f64(v298, vdupq_n_f64(0), 0)), 1);
f64 t269 = __builtin_bit_cast(f64, (u64)v299);
u32 v300 = At<u32>((void*)v282, 0x8);
At<u32>(loc28, 0x20) = v300;
u64 v301 = At<u64>((void*)v282, 0x0);
v4f t270 = vfmaq_laneq_f32(t268, t266, vreinterpretq_f32_f64(vsetq_lane_f64(t269, vdupq_n_f64(0), 0)), 0);
At<u64>(loc28, 0x18) = v301;
u32 v302 = At<u32>((void*)v282, 0x18);
At<u32>(loc28, 0x40) = v302;
u64 v303 = At<u64>((void*)v282, 0x10);
v4f t271 = vaddq_f32(t270, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<u64>(loc28, 0x38) = v303;
u32 v304 = At<u32>((void*)v282, 0x28);
f32 t272 = vgetq_lane_f32(t271, 2);
f32 t273 = vgetq_lane_f32(t271, 1);
f32 t274 = v292 + vgetq_lane_f32(t271, 0);
At<u32>(loc28, 0x30) = v304;
u64 v305 = At<u64>((void*)v282, 0x20);
At<u64>(loc28, 0x28) = v305;
f32 t275 = v294 + t273;
f32 t276 = t272 + v285;
m646 = t274;
m647 = t275;
m651 = t276;
m654 = v285;
m655 = t252;
m656 = t244;
}
tail42:;
At<u32>(loc28, 0x48) = v266;
At<f32>(loc28, 0x58) = m646;
At<u8>(loc28, 0x7C) = 0x1;
u64 v306 = At<u64>(loc28, 0x18);
At<f32>(loc28, 0x68) = m647;
At<f32>(loc28, 0x78) = m651;
At<u64>(loc28, 0x4C) = v306;
u32 v307 = At<u32>(loc28, 0x20);
At<u32>(loc28, 0x54) = v307;
u64 v308 = At<u64>(loc28, 0x38);
At<u64>(loc28, 0x5C) = v308;
u32 v309 = At<u32>(loc28, 0x40);
At<u64>(loc28, 0x0) = 0x0;
At<u64>(loc28, 0x8) = v8;
At<u32>(loc28, 0x64) = v309;
u64 v310 = At<u64>(loc28, 0x28);
At<u64>(loc28, 0x6C) = v310;
u32 v311 = At<u32>(loc28, 0x30);
At<u32>(loc28, 0x74) = v311;
__atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v312 = self->mUnk10;
u64 v313 = (u64)(s32)At<u32>((void*)v312, 0x30);
f32 m700;
f32 m701;
f32 m702;
u64 m705;
u64 m709;
u64 m710;
u64 m711;
u64 m712;
u64 m713;
f32 m692;
f32 m693;
f32 m697;
if ((u32)v313 == 0) {
m700 = m654;
m701 = m655;
m702 = m656;
m705 = 0x0;
m709 = 0x0;
m710 = 0x0;
m711 = 0x0;
m712 = 0x0;
m713 = 0x0;
m692 = m646;
m693 = m647;
m697 = m651;
} else {
u64 v314 = At<u64>((void*)v312, 0x38);
u64 t281 = (u64)(v313 << 6);
f32 m680;
f32 m681;
f32 m682;
u64 m684;
u64 m686;
u64 m687;
u64 m688;
u64 m689;
u64 m690;
f32 m676;
f32 m677;
f32 m678;
f32 l16 = m646;
f32 l17 = m647;
f32 l18 = m651;
v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l20 = m654;
v4f l21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l22 = m655;
f32 l23 = m656;
u64 l24 = 0x0;
u64 l25 = t281;
u64 l26 = v314;
u64 l27 = 0x0;
u64 l28 = 0x0;
u64 l29 = 0x0;
u64 l30 = 0x0;
u64 l31 = 0x0;
for (;;) {
u32 v315 = At<u32>((void*)l26, 0x0);
f32 m665;
f32 m666;
f32 m667;
u64 m669;
u64 m670;
u64 m671;
u64 m672;
u64 m673;
u64 m674;
f32 m661;
f32 m662;
f32 m663;
if (v315 == 0xA3652994u) {
Floats3f r18 = Fn_FireConnection(self, m637, l26, (loc28 + 0x0), (loc28 + 0x48));
m665 = 0.0f;
m666 = 0.0f;
m667 = 0.0f;
m669 = 0x0;
m670 = 0x0;
m671 = 0x0;
m672 = 0x0;
m673 = 0x0;
m674 = 0x0;
m661 = r18.f0;
m662 = r18.f1;
m663 = r18.f2;
} else {
m665 = l20;
m666 = l22;
m667 = l23;
m669 = l24;
m670 = l27;
m671 = l28;
m672 = l29;
m673 = l30;
m674 = l31;
m661 = l16;
m662 = l17;
m663 = l18;
}
u64 t282 = (u64)(l25 - 0x40ull);
if (l25 != 0x40ull) {
f32 nl20 = m665;
f32 nl22 = m666;
f32 nl23 = m667;
u64 nl24 = m669;
u64 nl25 = t282;
u64 nl26 = (u64)((u64)l26 + 0x40);
u64 nl27 = m670;
u64 nl28 = m671;
u64 nl29 = m672;
u64 nl30 = m673;
u64 nl31 = m674;
l20 = nl20;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
m680 = m665;
m681 = m666;
m682 = m667;
m684 = m669;
m686 = m670;
m687 = m671;
m688 = m672;
m689 = m673;
m690 = m674;
m676 = m661;
m677 = m662;
m678 = m663;
break;
}
}
m700 = m680;
m701 = m681;
m702 = m682;
m705 = m684;
m709 = m686;
m710 = m687;
m711 = m688;
m712 = m689;
m713 = m690;
m692 = m676;
m693 = m677;
m697 = m678;
}
u64 v316 = At<u64>(loc28, 0x8);
u32 m717;
u32 t284 = __atomic_sub_fetch((u32*)((u8*)v316 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m717 = t284;
u64 m732;
u64 m733;
u64 m734;
u64 m735;
u64 m736;
u64 m737;
f32 m718;
f32 m719;
f32 m723;
f32 m726;
f32 m727;
f32 m728;
f32 m729;
if ((s32)m717 > (s32)0x0u) {
m732 = m705;
m733 = m709;
m734 = m710;
m735 = m711;
m736 = m712;
m737 = m713;
m718 = m692;
m719 = m693;
m723 = m697;
m726 = 0.0f;
m727 = m700;
m728 = m701;
m729 = m702;
} else {
u64 v317 = At<u64>(loc28, 0x8);
u64 v318 = At<u64>((void*)v317, 0x0);
u64 v319 = At<u64>((void*)v318, 0x8);
Floats4f r19 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v319)(v317, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m700, JUNK_S(5), m701, m702);
m732 = 0x0;
m733 = 0x0;
m734 = 0x0;
m735 = 0x0;
m736 = 0x0;
m737 = 0x0;
m718 = r19.f0;
m719 = r19.f1;
m723 = r19.f2;
m726 = r19.f3;
m727 = 0.0f;
m728 = 0.0f;
m729 = 0.0f;
}
m754 = m732;
m758 = m733;
m759 = m734;
m760 = m735;
m761 = m736;
m762 = m737;
m740 = m718;
m741 = m719;
m745 = m723;
m748 = m726;
m749 = m727;
m750 = m728;
m751 = m729;
} else {
m754 = 0x0;
m758 = 0x0;
m759 = 0x0;
m760 = 0x0;
m761 = 0x0;
m762 = 0x0;
m740 = 0.0f;
m741 = 0.0f;
m745 = 0.0f;
m748 = 0.0f;
m749 = 0.0f;
m750 = 0.0f;
m751 = 0.0f;
}
u32 v320 = (u32)At<u8>(loc28, 0x9D);
u64 m871;
u64 m872;
u64 m873;
u64 m874;
u64 m875;
u64 m876;
if (v320 != 0) {
m871 = m754;
m872 = m758;
m873 = m759;
m874 = m760;
m875 = m761;
m876 = m762;
} else {
u64 v321 = self->mUnk30;
u32 v322 = (u32)At<u8>((void*)v321, 0xF8);
u64 m855;
u64 m856;
u64 m857;
u64 m858;
u64 m859;
u64 m860;
if (v322 != 0) {
u32 v323 = At<u32>((void*)v321, 0x28);
if (!(v323 == 0x4u)) {
goto tail43;
}
} else {
u32 v324 = (u32)At<u8>((void*)v321, 0xF9);
if (v324 != 0) {
goto tail43;
}
}
m855 = m754;
m856 = m758;
m857 = m759;
m858 = m760;
m859 = m761;
m860 = m762;
goto tail44;
tail43:;
{
u32 v325 = At<u32>((void*)m636, 0x0);
u64 m839;
u64 m840;
u64 m841;
u64 m842;
u64 m843;
u64 m844;
if ((u32)(v325 + 0x1u) == 0) {
m839 = m754;
m840 = m758;
m841 = m759;
m842 = m760;
m843 = m761;
m844 = m762;
} else {
u64 t287 = (u64)((u64)v325 & 0x7Full);
u64 t288 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t287 * (u64)(u64)(u32)0x3B8u);
u32 v326 = At<u32>((void*)t288, 0x8);
u64 m823;
u64 m824;
u64 m825;
u64 m826;
u64 m827;
u64 m828;
if (v326 != v325) {
m823 = m754;
m824 = m758;
m825 = m759;
m826 = m760;
m827 = m761;
m828 = m762;
} else {
u64 t289 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t287 * (u64)(u64)(u32)0x3B8u);
u32 v327 = (u32)At<u8>((void*)t289, 0x28);
u64 m807;
u64 m808;
u64 m809;
u64 m810;
u64 m811;
u64 m812;
if (v327 == 0) {
m807 = m754;
m808 = m758;
m809 = m759;
m810 = m760;
m811 = m761;
m812 = m762;
} else {
u64 t290 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t287 * (u64)(u64)(u32)0x3B8u);
u64 v328 = At<u64>((void*)t290, 0x20);
u32 v329 = (u32)At<u8>((void*)v328, 0x18);
u64 m791;
u64 m792;
u64 m793;
u64 m794;
u64 m795;
u64 m796;
if (((v329 >> 0) & 1) == 0) {
m791 = m754;
m792 = m758;
m793 = m759;
m794 = m760;
m795 = m761;
m796 = m762;
} else {
u32 v330 = self->mUnkF0;
u64 m775;
u64 m776;
u64 m777;
u64 m778;
u64 m779;
u64 m780;
if ((s32)v330 < (s32)0x1u) {
m775 = m754;
m776 = m758;
m777 = m759;
m778 = m760;
m779 = m761;
m780 = m762;
} else {
Fn_71003D87F4(m636);
m775 = 0x0;
m776 = 0x0;
m777 = 0x0;
m778 = 0x0;
m779 = 0x0;
m780 = 0x0;
}
m791 = m775;
m792 = m776;
m793 = m777;
m794 = m778;
m795 = m779;
m796 = m780;
}
m807 = m791;
m808 = m792;
m809 = m793;
m810 = m794;
m811 = m795;
m812 = m796;
}
m823 = m807;
m824 = m808;
m825 = m809;
m826 = m810;
m827 = m811;
m828 = m812;
}
m839 = m823;
m840 = m824;
m841 = m825;
m842 = m826;
m843 = m827;
m844 = m828;
}
m855 = m839;
m856 = m840;
m857 = m841;
m858 = m842;
m859 = m843;
m860 = m844;
}
tail44:;
m871 = m855;
m872 = m856;
m873 = m857;
m874 = m858;
m875 = m859;
m876 = m860;
}
u32 v331 = (u32)At<u8>((void*)v76, 0x100);
u64 m903;
u64 m904;
u64 m905;
u64 m906;
u64 m907;
u64 m908;
f32 m888;
f32 m889;
f32 m893;
f32 m896;
f32 m897;
f32 m898;
f32 m899;
if (v331 != 0) {
u64 r21 = Fn_71003D87C8(m637);
f32 m879;
f32 m880;
f32 m881;
f32 m882;
f32 m883;
f32 m884;
f32 m885;
if (r21 == 0) {
m879 = m740;
m880 = m741;
m881 = m745;
m882 = m748;
m883 = m749;
m884 = m750;
m885 = m751;
} else {
u32 v332 = At<u32>((void*)m636, 0x0);
At<u32>(loc28, 0x48) = v332;
Floats4f r22 = Fn_SlotValues1C91A4_SetValue(r21, 0x0, (loc28 + 0x48));
m879 = r22.f0;
m880 = r22.f1;
m881 = r22.f2;
m882 = r22.f3;
m883 = 0.0f;
m884 = 0.0f;
m885 = 0.0f;
}
m903 = 0x0;
m904 = 0x0;
m905 = 0x0;
m906 = 0x0;
m907 = 0x0;
m908 = 0x0;
m888 = m879;
m889 = m880;
m893 = m881;
m896 = m882;
m897 = m883;
m898 = m884;
m899 = m885;
} else {
m903 = m871;
m904 = m872;
m905 = m873;
m906 = m874;
m907 = m875;
m908 = m876;
m888 = m740;
m889 = m741;
m893 = m745;
m896 = m748;
m897 = m749;
m898 = m750;
m899 = m751;
}
u32 v333 = At<u32>((void*)m636, 0x0);
u32 m935;
f32 m923;
f32 m924;
f32 m925;
if ((u32)(v333 + 0x1u) == 0) {
goto tail45;
}
{
u64 t291 = (u64)((u64)v333 & 0x7Full);
u64 t292 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t291 * (u64)(u64)(u32)0x3B8u);
u32 v334 = At<u32>((void*)t292, 0x8);
if (v334 != v333) {
goto tail45;
}
u64 t293 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t291 * (u64)(u64)(u32)0x3B8u);
u32 v335 = At<u32>((void*)t293, 0x1A0);
if (!(v335 != 0)) {
goto tail45;
}
At<u32>(loc28, 0x0) = v333;
Fn_Init3D89AC((u8*)self + 0xC0, (loc28 + 0x0), m903, m904, m905, m906, m907, m908);
u32 v336 = (u32)self->mUnk320;
m935 = v336;
m923 = 0.0f;
m924 = 0.0f;
m925 = 0.0f;
goto tail47;
}
tail45:;
{
u32 v337 = (u32)self->mUnk320;
u32 t294 = (u32)(v337 | 0x8u);
m935 = t294;
m923 = m897;
m924 = m898;
m925 = m899;
}
tail47:;
u64 v338 = self->mUnk48;
u32 t295 = (u32)(m935 & 0xFFFFFFDFu);
self->mUnk320 = (u8)t295;
if (!(v338 == 0)) {
u32 m938;
if (((m935 >> 1) & 1) != 0) {
goto tail48;
}
{
if (((m935 >> 2) & 1) != 0) {
goto tail48;
}
u32 v339 = self->mUnk250;
if ((u32)(v339 + 0x1u) != 0) {
goto tail48;
}
u32 v340 = self->mUnkE0;
if (v340 != 0) {
goto tail48;
}
u32 v341 = self->mUnkF0;
if (v341 != 0) {
goto tail48;
}
u32 v342 = self->mUnk290;
if (v342 != 0) {
goto tail48;
}
m938 = 0x0;
goto tail52;
}
tail48:;
{
u32 v343 = (u32)self->mUnk1C;
u32 t296 = (u32)(v343 & 0xF8u);
u32 t297 = (u32)((t296 == 0xD8u) ? 1 : 0);
m938 = t297;
}
tail52:;
u64 v344 = At<u64>((void*)v338, 0x0);
u64 v345 = At<u64>((void*)v344, 0x10);
((void (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v345)(v338, (u8*)self + 0x40, (u64)m938, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m923, JUNK_S(5), m924, m925);
}
Fn_NotifyEnabled3D7EE4(self);
u64 v346 = At<u64>(loc28, 0x128);
if (v346 != 0) {
u64 v347 = At<u64>(G_710182C348, 0x10);
u64 v348 = At<u64>(G_710182C348, 0);
u64 t298 = (u64)(v346 - v348);
u64 t299 = (u64)(t298 >> 17);
u64 t300 = (u64)(t299 & 0x7FFFFFFFFFF8ull);
u64 t301 = (u64)((u8*)v347) + t300;
u64 v349 = At<u64>((void*)t301, 0x0);
u64 v350 = At<u64>(G_710182C348, 0x20);
u64 t302 = (u64)((v349 == 0x0ull) ? v350 : v349);
if (!(t302 == 0)) {
u64 v351 = At<u64>((void*)t302, 0x0);
u64 v352 = At<u64>((void*)v351, 0x30);
((void (*)(u64, u64))v352)(t302, v346);
}
}
m1014 = m637;
}
u64 v353 = self->mUnk20;
u32 v354 = self->mUnk18;
At<u32>(loc28, 0x80) = v354;
u64 v355 = At<u64>((void*)v353, 0x38);
At<u8>(loc28, 0xB4) = 0x1;
Fn_memcpy((loc28 + 0x84), v355, 0x30);
At<u64>(loc28, 0x48) = 0x0;
At<u64>(loc28, 0x50) = v8;
__atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v356 = self->mUnk10;
u64 v357 = (u64)(s32)At<u32>((void*)v356, 0x30);
if (!((u32)v357 == 0)) {
u64 v358 = At<u64>((void*)v356, 0x38);
u64 t307 = (u64)(v357 << 6);
u64 l32 = t307;
u64 l33 = v358;
for (;;) {
u32 v359 = At<u32>((void*)l33, 0x0);
if (v359 == 0x4C8BEE99u) {
Fn_FireConnection(self, m1014, l33, (loc28 + 0x48), (loc28 + 0x80));
}
u64 t308 = (u64)(l32 - 0x40ull);
if (l32 != 0x40ull) {
u64 nl32 = t308;
u64 nl33 = (u64)((u64)l33 + 0x40);
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
}
u64 v360 = At<u64>(loc28, 0x50);
u32 m1046;
u32 t310 = __atomic_sub_fetch((u32*)((u8*)v360 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1046 = t310;
if ((s32)m1046 <= (s32)0x0u) {
u64 v361 = At<u64>(loc28, 0x50);
u64 v362 = At<u64>((void*)v361, 0x0);
u64 v363 = At<u64>((void*)v362, 0x8);
((void (*)(u64))v363)(v361);
}
u64 v364 = self->mUnk48;
if (!(v364 == 0)) {
u32 v365 = (u32)self->mUnk320;
u32 m1056;
if (((v365 >> 1) & 1) != 0) {
goto tail53;
}
{
if (((v365 >> 2) & 1) != 0) {
goto tail53;
}
u32 v366 = self->mUnk250;
if ((u32)(v366 + 0x1u) != 0) {
goto tail53;
}
u32 v367 = self->mUnkE0;
if (v367 != 0) {
goto tail53;
}
u32 v368 = self->mUnkF0;
if (v368 != 0) {
goto tail53;
}
u32 v369 = self->mUnk290;
if (v369 != 0) {
goto tail53;
}
m1056 = 0x0;
goto tail57;
}
tail53:;
{
u32 v370 = (u32)self->mUnk1C;
u32 t313 = (u32)(v370 & 0xF8u);
u32 t314 = (u32)((t313 == 0xD8u) ? 1 : 0);
m1056 = t314;
}
tail57:;
u64 v371 = At<u64>((void*)v364, 0x0);
u64 v372 = At<u64>((void*)v371, 0x10);
((void (*)(u64, void*, u32))v372)(v364, (u8*)self + 0x40, (u64)m1056);
}
u64 r31 = Fn_NotifyEnabled3D7EE4(self);
m1083 = r31;
}
tail9:;
m2462 = m1083;
goto tail58;
}
tail2:;
{
u64 m1497;
void* m1505;
if ((u32)v1 != 0) {
u32 v373 = At<u32>(G_71013CB294, 0);
u64 v374 = At<u64>(G_71013CB294, 0x4);
u64 v375 = At<u64>(G_71013CB294, 0xC);
At<u64>(loc28, 0x18) = v374;
At<u64>(loc28, 0x20) = v375;
u64 v376 = self->mUnk30;
u32 v377 = At<u32>((void*)v376, 0xF4);
u64 m1121;
void* m1133;
u64 m1127;
u64 m1468;
void* m1476;
if (!(v377 != 0)) {
u64 t315 = (u64)(a1) + 0x6F0268ull;
u64 v379 = At<u64>((void*)t315, 0x0);
u64 v380 = At<u64>((void*)v379, 0x20);
m1121 = v380;
m1133 = a1;
m1127 = m28;
goto tail59;
}
{
if (!(v377 != 0x1u)) {
u32 v378 = self->mUnk31C;
u64 r32 = Fn_ResolveParamObject062890((u64)v378, a1);
m1121 = r32;
m1133 = a1;
m1127 = 0x0;
goto tail59;
}
m1468 = m28;
m1476 = a1;
goto tail60;
}
tail59:;
{
u64 m1440;
if (m1121 == 0) {
m1440 = m1127;
} else {
u64 v381 = At<u64>((void*)m1121, 0xD0);
u64 v382 = (u64)(s32)At<u32>((void*)m1121, 0xC8);
u64 m1144;
u64 m1151;
u64 m1147;
u64 m1155;
if ((u32)v382 == 0) {
m1144 = v381;
m1147 = m1127;
goto tail61;
}
{
u64 t316 = (u64)(v382 << 2);
u32 m1142;
u64 l34 = v381;
u64 l35 = t316;
for (;;) {
u32 v383 = At<u32>((void*)l34, 0x0);
if (v383 == 0xFBBDACDu) {
m1144 = l34;
m1147 = (u64)v383;
goto tail61;
} else {
u64 t317 = (u64)(l35 - 0x4ull);
if (l35 != 0x4ull) {
u64 nl34 = (u64)((u64)l34 + 0x4);
u64 nl35 = t317;
l34 = nl34;
l35 = nl35;
continue;
} else {
m1142 = v383;
break;
}
}
}
m1151 = (u64)(u64)G_71013CE3C0;
m1155 = (u64)m1142;
goto tail62;
}
tail61:;
{
u64 t318 = (u64)&((f32*)(v381))[v382];
u64 m1148;
if (m1144 != t318) {
u64 v384 = At<u64>((void*)m1121, 0xB0);
u64 t319 = (u64)(m1144 - v381);
u64 t320 = (u64)(v384 + t319);
m1148 = t320;
} else {
m1148 = (u64)(u64)G_71013CE3C0;
}
m1151 = m1148;
m1155 = m1147;
}
tail62:;
u32 v385 = At<u32>((void*)m1151, 0x0);
u64 m1412;
if ((u32)(v385 + 0x1u) == 0) {
m1412 = m1155;
} else {
u64 t321 = (u64)((u64)v385 & 0x1FFFFull);
u64 t322 = (u64)((u64)(u64)m1133 + (t321 << 4));
u64 t323 = (u64)((u8*)t322) + 0x570160ull;
u64 v386 = At<u64>((void*)t323, 0x0);
u64 m1384;
if (v386 == 0) {
m1384 = m1155;
} else {
u32 v387 = At<u32>((void*)v386, 0x18);
u64 m1356;
if (v387 != v385) {
m1356 = m1155;
} else {
u32 v388 = (u32)At<u8>((void*)v386, 0x1C);
u32 t324 = (u32)(v388 & 0x6u);
u64 m1328;
if (t324 != 0x2u) {
m1328 = m1155;
} else {
u64 v389 = At<u64>((void*)v386, 0x0);
u64 v390 = At<u64>((void*)v389, 0x80);
u64 r33 = ((u64 (*)(u64, void*))v390)(v386, m1133);
u64 m1307;
if (r33 == 0) {
m1307 = 0x0;
} else {
u32 v391 = At<u32>((void*)r33, 0x0);
At<u32>(loc28, 0x80) = v391;
new ((loc28 + 0x0)) Result(Fn_7100294720(m1133, (loc28 + 0x80)));
u64 v392 = self->mUnk300;
u64 v393 = (u64)(s32)self->mUnk2F8;
u64 t325 = (u64)(v392 + (u64)(s64)(s32)(u32)v393 * (u64)(s64)(s32)0x38u);
u32 v394 = At<u32>(loc28, 0x4);
u64 m1171;
u64 m1167;
if ((s32)(u32)v393 < (s32)0x1u) {
m1171 = v392;
m1167 = 0x0;
} else {
u64 t326 = (u64)(v393 << 6);
u64 t327 = (u64)(t326 - (v393 << 3));
u64 t328 = (u64)(t327 >> 3);
u64 t329 = (u64)(((unsigned __int128)(u64)t328 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
u64 m1163;
u64 m1159;
u64 l36 = t329;
u64 l37 = 0x0;
u64 l38 = v392;
for (;;) {
u64 t330 = (u64)(l36 >> 1);
u64 t331 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l36 >> 1));
u64 t332 = (u64)(l36 + t331);
u64 t333 = (u64)(l38 + t330 * 0x38ull);
u32 v395 = At<u32>((void*)t333, 0x0);
u64 t334 = (u64)((v395 < v394) ? t332 : t330);
u64 t335 = (u64)((v395 < v394) ? (u64)((u64)t333 + 0x38) : l38);
if ((s64)t334 > (s64)0x0ull) {
u64 nl36 = t334;
u64 nl37 = t330;
u64 nl38 = t335;
l36 = nl36;
l37 = nl37;
l38 = nl38;
continue;
} else {
m1163 = t335;
m1159 = t330;
break;
}
}
m1171 = m1163;
m1167 = m1159;
}
u32 m1176;
if (m1171 == t325) {
m1176 = v373;
} else {
u32 v396 = At<u32>((void*)m1171, 0x0);
u32 m1172;
if (v394 >= v396) {
u64 v397 = At<u64>((void*)m1171, 0x4);
u64 v398 = At<u64>((void*)m1171, 0xC);
At<u64>(loc28, 0x18) = v397;
At<u64>(loc28, 0x20) = v398;
m1172 = v396;
} else {
m1172 = v373;
}
m1176 = m1172;
}
u32 v399 = self->mUnk308;
u64 m1290;
if (v399 == m1176) {
m1290 = m1167;
} else {
u64 v400 = At<u64>(loc28, 0x18);
u64 v401 = At<u64>(loc28, 0x20);
self->mUnk308 = m1176;
At<u64>(self, 0x30C) = v400;
At<u64>(self, 0x314) = v401;
u32 v402 = self->mUnk250;
u64 m1273;
if ((u32)(v402 + 0x1u) == 0) {
m1273 = m1167;
} else {
u64 t336 = (u64)((u64)v402 & 0x7Full);
u64 t337 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t336 * (u64)(u64)(u32)0x3B8u);
u32 v403 = At<u32>((void*)t337, 0x8);
u64 m1256;
if (v403 != v402) {
m1256 = m1167;
} else {
u64 t338 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t336 * (u64)(u64)(u32)0x3B8u);
u32 v404 = (u32)At<u16>((void*)t338, 0x62);
u64 m1239;
if (((v404 >> 4) & 1) != 0) {
m1239 = m1167;
} else {
u32 v405 = (u32)self->mUnk320;
u64 m1222;
if (((v405 >> 0) & 1) == 0) {
m1222 = m1167;
} else {
u32 t339 = (u32)(v405 & 0xF5u);
self->mUnk320 = (u8)t339;
u32 v406 = At<u32>((void*)t337, 0x8);
if (!(v406 != v402)) {
u32 v407 = (u32)At<u16>((void*)t338, 0x62);
if (!(((v407 >> 4) & 1) != 0)) {
Fn_FinishAudioSlot((u8*)self + 0x250);
u32 v408 = self->mUnk18;
new ((loc28 + 0x48)) Result(Fn_Init3D8658(self));
At<u32>(loc28, 0x80) = v408;
At<u8>(loc28, 0xB4) = 0x1;
Fn_memcpy((loc28 + 0x84), (u64)(u64)(loc28 + 0x48), 0x30);
Fn_SendStateFrom(self, 0xA3652994, m1133, (loc28 + 0x80));
Fn_71003D7FB4(self, m1133);
}
}
Fn_71003D66FC(self, m1133, 0x0);
m1222 = 0x0;
}
m1239 = m1222;
}
m1256 = m1239;
}
m1273 = m1256;
}
m1290 = m1273;
}
m1307 = m1290;
}
m1328 = m1307;
}
m1356 = m1328;
}
m1384 = m1356;
}
m1412 = m1384;
}
m1440 = m1412;
}
m1468 = m1440;
m1476 = m1133;
}
tail60:;
m1497 = m1468;
m1505 = m1476;
} else {
m1497 = m28;
m1505 = a1;
}
u64 v409 = (u64)(s32)self->mUnk2F8;
void* m1545;
if (!((u32)v409 != 0)) {
goto tail63;
}
{
u32 v410 = self->mUnk308;
if (v410 == 0x1344B4AAu) {
goto tail63;
}
u64 v411 = self->mUnk300;
u64 t340 = (u64)(v411 + (u64)(s64)(s32)(u32)v409 * (u64)(s64)(s32)0x38u);
u64 m1526;
if ((s32)(u32)v409 < (s32)0x1u) {
m1526 = v411;
} else {
u64 t341 = (u64)(v409 << 6);
u64 t342 = (u64)(t341 - (v409 << 3));
u64 t343 = (u64)(t342 >> 3);
u64 t344 = (u64)(((unsigned __int128)(u64)t343 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
u64 m1518;
u64 l39 = t344;
u64 l40 = m1497;
u64 l41 = v411;
for (;;) {
u64 t345 = (u64)(l39 >> 1);
u64 t346 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l39 >> 1));
u64 t347 = (u64)(l39 + t346);
u64 t348 = (u64)(l41 + t345 * 0x38ull);
u32 v412 = At<u32>((void*)t348, 0x0);
u64 t349 = (u64)((v412 < v410) ? t347 : t345);
u64 t350 = (u64)((v412 < v410) ? (u64)((u64)t348 + 0x38) : l41);
if ((s64)t349 > (s64)0x0ull) {
u64 nl39 = t349;
u64 nl40 = t345;
u64 nl41 = t350;
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
m1518 = t350;
break;
}
}
m1526 = m1518;
}
if (m1526 == t340) {
goto tail63;
}
u32 v413 = At<u32>((void*)m1526, 0x0);
if (v410 < v413) {
goto tail63;
}
m1545 = (u8*)m1526 + 0x18;
goto tail64;
}
tail63:;
{
m1545 = (u8*)self + 0x2D8;
}
tail64:;
u32 v414 = (u32)At<u8>((void*)m1545, 0x18);
At<void*>(loc8, 0x10) = (u8*)self + 0x250;
u64 m2388;
if (v414 == 0) {
m2388 = (u64)(u64)m1505;
} else {
u64 v415 = self->mUnk30;
At<u8>(loc28, 0xA4) = 0x0;
At<u64>(loc28, 0x90) = 0xFF000100FFFFFFFF;
At<u64>(loc28, 0x98) = 0x2BF800000;
At<u64>(loc28, 0xB8) = 0x3F80000000000000;
At<u64>(loc28, 0xC0) = 0xBF800000;
At<u64>(loc28, 0xC8) = 0xBF8000003F800000;
At<u64>(loc28, 0xD0) = 0xBF80000000000000;
At<u64>(loc28, 0xD8) = 0xBF800000BF800000;
At<u64>(loc28, 0x80) = 0x0;
At<u64>(loc28, 0x88) = 0x0;
At<u64>(loc28, 0xA8) = 0x3F8000003F800000;
At<u64>(loc28, 0xB0) = 0x0;
Fn_memcpy((loc28 + 0xE0), (u64)(u64)G_71013C0168, 0x30);
u64 v416 = self->mUnk20;
At<u64>(loc28, 0x110) = 0x3F8000003F800000;
At<u64>(loc28, 0x118) = 0x3F8000003F800000;
At<u64>(loc28, 0x120) = 0x0;
At<u64>(loc28, 0x128) = 0x0;
u64 v417 = At<u64>((void*)v416, 0x90);
u32 v418 = (u32)At<u8>((void*)v415, 0xF8);
u32 m1597;
if (!(v418 != 0)) {
goto tail65;
}
{
f32 v419 = At<f32>((void*)v415, 0x34);
f32 m1567;
u32 m1580;
if (v419 >= 0.0f) {
m1567 = 1.0f;
goto tail66;
}
{
u32 m1565;
if (!(v419 <= -95.0f)) {
f32 v420 = At<f32>(G_71013BEA00, 0);
f32 t351 = v419 * v420;
f32 r42 = Fn_powf(0x0, 10.0f, t351);
At<f32>(loc28, 0xC4) = r42;
u32 v421 = (u32)At<u8>((void*)v415, 0xF8);
f32 v422 = At<f32>((void*)v415, 0x38);
At<f32>(loc28, 0xC8) = v422;
f32 v423 = At<f32>((void*)v415, 0x3C);
At<f32>(loc28, 0xCC) = v423;
if (v421 != 0) {
goto tail67;
} else {
goto tail65;
}
} else {
m1567 = 0.0f;
goto tail66;
}
tail67:;
{
u64 v424 = (u64)(s32)At<u32>((void*)v415, 0x28);
u32 m1556;
if ((u32)v424 != 0x5u) {
u64 t352 = (u64)(G_71013D3764 + 0xC) + v424;
u32 v425 = (u32)At<u8>((void*)t352, 0x0);
u64 t353 = (u64)&((u16*)(G_71013D3764))[v424];
u32 v426 = (u32)At<u16>((void*)t353, 0x0);
At<u8>(loc28, 0x9C) = (u8)v425;
m1556 = v426;
} else {
u32 v427 = (u32)At<u8>((void*)v415, 0x40);
u32 v428 = (u32)At<u8>((void*)v415, 0x41);
u32 t354 = (u32)(v427 | (v428 << 1));
u32 v429 = (u32)At<u8>((void*)v415, 0x43);
At<u8>(loc28, 0x9C) = (u8)t354;
u32 v430 = (u32)At<u8>((void*)v415, 0x42);
u32 t355 = (u32)(v430 | (v429 << 1));
u32 v431 = (u32)At<u8>((void*)v415, 0x44);
u32 t356 = (u32)(t355 | (v431 << 2));
u32 t357 = (u32)((0x100u & ~(u32)0xFF) | ((t356 >> 0) & 0xFF));
m1556 = t357;
}
m1565 = m1556;
}
m1580 = m1565;
goto tail69;
}
tail66:;
{
At<f32>(loc28, 0xC4) = m1567;
f32 v432 = At<f32>((void*)v415, 0x38);
At<f32>(loc28, 0xC8) = v432;
f32 v433 = At<f32>((void*)v415, 0x3C);
At<f32>(loc28, 0xCC) = v433;
u64 v434 = (u64)(s32)At<u32>((void*)v415, 0x28);
u32 m1571;
if ((u32)v434 != 0x5u) {
u64 t358 = (u64)(G_71013D3764 + 0xC) + v434;
u32 v435 = (u32)At<u8>((void*)t358, 0x0);
u64 t359 = (u64)&((u16*)(G_71013D3764))[v434];
u32 v436 = (u32)At<u16>((void*)t359, 0x0);
At<u8>(loc28, 0x9C) = (u8)v435;
m1571 = v436;
} else {
u32 v437 = (u32)At<u8>((void*)v415, 0x40);
u32 v438 = (u32)At<u8>((void*)v415, 0x41);
u32 t360 = (u32)(v437 | (v438 << 1));
u32 v439 = (u32)At<u8>((void*)v415, 0x43);
At<u8>(loc28, 0x9C) = (u8)t360;
u32 v440 = (u32)At<u8>((void*)v415, 0x42);
u32 t361 = (u32)(v440 | (v439 << 1));
u32 v441 = (u32)At<u8>((void*)v415, 0x44);
u32 t362 = (u32)(t361 | (v441 << 2));
u32 t363 = (u32)((0x100u & ~(u32)0xFF) | ((t362 >> 0) & 0xFF));
m1571 = t363;
}
m1580 = m1571;
}
tail69:;
m1597 = m1580;
goto tail70;
}
tail65:;
{
u32 v442 = (u32)At<u8>((void*)v415, 0xFF);
u32 m1589;
if (v442 != 0) {
At<u8>(loc28, 0x9C) = 0x2;
m1589 = 0x5;
} else {
u32 v443 = (u32)At<u8>((void*)v415, 0xF9);
u32 t364 = (u32)((v443 == 0x0u) ? 0x2u + 1 : 0x2u);
At<u8>(loc28, 0x9C) = (u8)t364;
u32 t365 = (u32)((v443 == 0x0u) ? 0x7u : 0x0u);
m1589 = t365;
}
m1597 = m1589;
}
tail70:;
At<u16>(loc28, 0x94) = (u16)m1597;
u64 v444 = self->mUnk30;
f32 v445 = At<f32>(G_71013BEA00, 0);
At<void*>(loc8, 0x8) = m1505;
f32 v446 = At<f32>((void*)v444, 0xA0);
f32 t366 = __builtin_fabsf(v446);
f32 m1599;
if (t366 < v445) {
m1599 = 1.0f;
} else {
f32 t367 = v446 * v445;
f32 r43 = Fn_powf(0x0, 10.0f, t367);
m1599 = r43;
}
u64 v447 = self->mUnk20;
self->mUnk254 = m1599;
f32 v448 = self->mUnk258;
u32 v449 = At<u32>((void*)v417, 0x0);
At<u8>(loc28, 0xA4) = 0x1;
u64 v450 = At<u64>((void*)v447, 0x90);
At<u32>(loc28, 0xA0) = v449;
f32 t368 = m1599 * v448;
f32 v451 = At<f32>((void*)v415, 0xD8);
u32 v452 = At<u32>((void*)v447, 0x18);
f32 t369 = v451 + v451;
u64 v453 = At<u64>((void*)v450, 0x10);
u64 v454 = At<u64>((void*)v450, 0x18);
At<u32>(loc28, 0x90) = v452;
At<f32>(loc28, 0xA8) = t368;
At<u64>(loc28, 0x80) = v453;
At<u64>(loc28, 0x88) = v454;
u32 v455 = At<u32>((void*)v417, 0x0);
u32 t370 = (u32)(0x3039u + v455 * 0x41C64E6Du);
u32 t371 = (u32)(t370 & 0xFFFFFFFu);
At<u32>((void*)v417, 0x0) = t370;
f32 t372 = (f32)(u32)t371;
f32 t373 = t372 * 3.725290298461914e-09f;
f32 t374 = __builtin_elementwise_fma(t373, t369, -(v451));
f32 v456 = At<f32>((void*)v415, 0xDC);
f32 t375 = v456 + v456;
At<f32>(loc28, 0xB4) = t374;
u32 v457 = At<u32>((void*)v417, 0x0);
u32 t376 = (u32)(0x3039u + v457 * 0x41C64E6Du);
u32 t377 = (u32)(t376 & 0xFFFFFFFu);
At<u32>((void*)v417, 0x0) = t376;
u64 v458 = self->mUnk30;
f32 t378 = (f32)(u32)t377;
f32 t379 = t378 * 3.725290298461914e-09f;
f32 t380 = __builtin_elementwise_fma(t379, t375, -(v456));
f32 v459 = At<f32>((void*)v458, 0xB4);
At<f32>(loc28, 0xB0) = v459;
At<f32>(loc28, 0xB8) = t380;
f32 v460 = At<f32>((void*)v458, 0x54);
f32 m1614;
f32 m1610;
f32 m1609;
if (!(v460 == 0.0f)) {
goto tail71;
}
{
f32 v461 = At<f32>((void*)v458, 0x58);
if (!(v461 == 0.0f)) {
goto tail71;
}
f32 v462 = At<f32>((void*)v458, 0x5C);
if (!(v462 == 0.0f)) {
goto tail71;
}
u64 v463 = self->mUnk20;
u64 v464 = At<u64>((void*)v463, 0x38);
u64 v465 = At<u64>((void*)v464, 0x0);
u64 v466 = At<u64>((void*)v464, 0x20);
f32 v467 = At<f32>((void*)v464, 0xC);
f32 v468 = At<f32>((void*)v464, 0x1C);
f32 v469 = At<f32>((void*)v464, 0x2C);
At<u64>(loc28, 0x48) = v465;
u64 v470 = At<u64>((void*)v464, 0x10);
At<u64>(loc28, 0x18) = v466;
u32 v471 = At<u32>((void*)v464, 0x8);
At<u64>(loc28, 0x0) = v470;
u32 v472 = At<u32>((void*)v464, 0x18);
At<u32>(loc28, 0x50) = v471;
At<u32>(loc28, 0x8) = v472;
u32 v473 = At<u32>((void*)v464, 0x28);
At<u32>(loc28, 0x20) = v473;
m1614 = v467;
m1610 = v468;
m1609 = v469;
goto tail73;
}
tail71:;
{
u64 v474 = self->mUnk20;
u32 v475 = At<u32>((void*)v458, 0x5C);
u64 v476 = At<u64>((void*)v474, 0x38);
u32 v477 = At<u32>((void*)v476, 0x8);
f32 v478 = At<f32>((void*)v476, 0x0);
f32 v479 = At<f32>((void*)v476, 0x4);
f32 v480 = At<f32>((void*)v476, 0x2C);
f32 v481 = At<f32>((void*)v476, 0x30);
f32 t381 = v481 * v478;
f32 v482 = At<f32>((void*)v476, 0x34);
f32 v483 = At<f32>((void*)v476, 0x38);
f32 t382 = v482 * v479;
f32 v484 = At<f32>((void*)v476, 0x10);
f32 v485 = At<f32>((void*)v476, 0x14);
f32 t383 = v481 * v484;
f32 v486 = At<f32>((void*)v476, 0x8);
f32 v487 = At<f32>((void*)v476, 0xC);
f32 v488 = At<f32>((void*)v476, 0x18);
f32 v489 = At<f32>((void*)v476, 0x1C);
v4f t384 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t381, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t385 = v482 * v485;
f32 v490 = At<f32>((void*)v476, 0x20);
f32 t386 = v481 * v490;
f32 v491 = At<f32>((void*)v476, 0x24);
f32 v492 = At<f32>((void*)v476, 0x28);
f32 t387 = v482 * v491;
v4f t388 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t382, vdupq_n_f32(0), 0), 0), t384, 1);
v4f t389 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t386, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t390 = v483 * v486;
f32 t391 = v483 * v488;
f32 t392 = v483 * v492;
v4f t393 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t387, vdupq_n_f32(0), 0), 0), t389, 1);
v4f t394 = vzip1q_f32(t388, t393);
v4f t395 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t390, vdupq_n_f32(0), 0), 0), t388, 2);
v4f t396 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t392, vdupq_n_f32(0), 0), 0), t393, 2);
v4f t397 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t383, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t398 = vzip2q_f32(t395, t396);
v4f t399 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t385, vdupq_n_f32(0), 0), 0), t397, 1);
v4f t400 = vzip1q_f32(t399, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t401 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t391, vdupq_n_f32(0), 0), 0), t399, 2);
v4f t402 = vzip1q_f32(t394, t400);
v4f t403 = vzip2q_f32(t394, t400);
v4f t404 = vzip2q_f32(t401, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t405 = vzip1q_f32(t398, t404);
f64 v493 = At<f64>((void*)v458, 0x54);
v4f t406 = vmulq_laneq_f32(t402, vreinterpretq_f32_f64(vsetq_lane_f64(v493, vdupq_n_f64(0), 0)), 0);
v4f t407 = vfmaq_laneq_f32(t406, t403, vreinterpretq_f32_f64(vsetq_lane_f64(v493, vdupq_n_f64(0), 0)), 1);
f64 t408 = __builtin_bit_cast(f64, (u64)v475);
u64 v494 = At<u64>((void*)v476, 0x0);
At<u32>(loc28, 0x50) = v477;
At<u64>(loc28, 0x48) = v494;
u32 v495 = At<u32>((void*)v476, 0x18);
v4f t409 = vfmaq_laneq_f32(t407, t405, vreinterpretq_f32_f64(vsetq_lane_f64(t408, vdupq_n_f64(0), 0)), 0);
At<u32>(loc28, 0x8) = v495;
u64 v496 = At<u64>((void*)v476, 0x10);
At<u64>(loc28, 0x0) = v496;
u32 v497 = At<u32>((void*)v476, 0x28);
u64 v498 = At<u64>((void*)v476, 0x20);
v4f t410 = vaddq_f32(t409, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<u32>(loc28, 0x20) = v497;
At<u64>(loc28, 0x18) = v498;
f32 t411 = vgetq_lane_f32(t410, 2);
f32 t412 = vgetq_lane_f32(t410, 1);
f32 t413 = v487 + vgetq_lane_f32(t410, 0);
f32 t414 = v489 + t412;
f32 t415 = t411 + v480;
m1614 = t413;
m1610 = t414;
m1609 = t415;
}
tail73:;
u64 v499 = At<u64>(loc28, 0x48);
At<f32>(loc28, 0xEC) = m1614;
At<f32>(loc28, 0xFC) = m1610;
At<f32>(loc28, 0x10C) = m1609;
At<u64>(loc28, 0xE0) = v499;
u32 v500 = At<u32>(loc28, 0x50);
At<u32>(loc28, 0xE8) = v500;
u64 v501 = At<u64>(loc28, 0x0);
At<u64>(loc28, 0xF0) = v501;
u32 v502 = At<u32>(loc28, 0x8);
At<u32>(loc28, 0xF8) = v502;
u64 v503 = At<u64>(loc28, 0x18);
At<u64>(loc28, 0x100) = v503;
u32 v504 = At<u32>(loc28, 0x20);
At<u32>(loc28, 0x108) = v504;
u64 r44 = Fn_memcpy((u8*)self + 0x25C, (u64)(u64)(loc28 + 0xE0), 0x30);
u32 v505 = (u32)At<u8>((void*)v458, 0xC4);
u32 m1630;
u32 m1627;
u32 m1629;
u32 m1626;
u32 m1625;
if (v505 != 0) {
if (!(v505 != 0x3u)) {
u32 v507 = (u32)At<u16>(loc28, 0x94);
u32 t417 = (u32)(v507 & 0xFFFFFBFFu);
m1627 = t417;
goto tail74;
}
u32 v506 = (u32)At<u16>(loc28, 0x94);
u32 t416 = (u32)(v506 & 0xFFFFFBFFu);
m1626 = 0x0;
m1625 = t416;
} else {
u32 v508 = (u32)At<u16>(loc28, 0x94);
u32 t418 = (u32)(v508 & 0xFFFFFBFFu);
u32 v509 = (u32)At<u8>((void*)v458, 0xFA);
if (!(v509 == 0)) {
m1627 = t418;
goto tail74;
}
m1626 = v509;
m1625 = t418;
}
m1630 = m1626;
m1629 = m1625;
goto tail75;
tail74:;
{
m1630 = 0x400;
m1629 = m1627;
}
tail75:;
u32 t419 = (u32)(m1630 | m1629);
At<u16>(loc28, 0x94) = (u16)t419;
u32 v510 = (u32)At<u16>((void*)v415, 0xE0);
At<u16>(loc28, 0x9E) = (u16)v510;
u32 v511 = (u32)At<u8>((void*)v415, 0x109);
f32 m1631;
if (v511 != 0) {
f32 v512 = At<f32>((void*)v415, 0xF0);
m1631 = v512;
} else {
m1631 = -1.0f;
}
u32 v513 = At<u32>((void*)v415, 0x70);
At<f32>(loc28, 0x98) = m1631;
u64 t420 = (u64)(s32)v513;
u32 v514 = At<u32>(loc28, 0x124);
u64 v515 = At<u64>((void*)v415, 0x78);
At<u32>(loc28, 0x120) = 0x0;
u64 m1636;
u64 m1651;
if (v513 > v514) {
u64 t421 = (u64)&((f32*)(t420))[t420];
u64 t422 = (u64)(t421 << 2);
u64 r45 = Fn_AllocTagged(t422, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
At<u64>(loc8, 0x0) = r45;
u64 v516 = At<u64>(loc28, 0x128);
u64 r46 = Fn_Free(v516);
u64 v517 = At<u64>(loc8, 0x0);
At<u32>(loc28, 0x124) = v513;
At<u64>(loc28, 0x128) = v517;
m1636 = r46;
goto tail76;
}
{
if (v513 != 0) {
m1636 = r44;
goto tail76;
}
m1651 = r44;
goto tail77;
}
tail76:;
{
u64 t423 = (u64)&((f32*)(t420))[t420];
u64 t424 = (u64)(t423 << 2);
u64 m1644;
u64 l42 = m1636;
u64 l43 = t424;
u64 l44 = v515;
for (;;) {
u64 r47 = Fn_SlotValueArray_PushBack((loc28 + 0x120), l44);
u64 t425 = (u64)(l43 - 0x14ull);
if (l43 == 0x14ull) {
m1644 = r47;
break;
} else {
u64 nl42 = r47;
u64 nl43 = t425;
u64 nl44 = (u64)((u64)l44 + 0x14);
l42 = nl42;
l43 = nl43;
l44 = nl44;
continue;
}
}
m1651 = m1644;
}
tail77:;
f32 v518 = At<f32>((void*)v415, 0xAC);
At<f32>(loc28, 0xC0) = v518;
f32 v519 = At<f32>((void*)v415, 0xC0);
u32 v520 = (u32)At<u8>((void*)v415, 0xC4);
u64 v521 = At<u64>(loc8, 0x18);
At<u8>(loc28, 0x9D) = (u8)v520;
At<f32>(loc28, 0xDC) = v519;
u64 m1661;
if (v520 != 0) {
m1661 = v521;
} else {
u32 v522 = (u32)At<u8>((void*)v415, 0xFE);
u32 m1658;
u64 m1659;
if (v522 != 0) {
m1658 = 0x1;
goto tail78;
}
{
u32 v523 = (u32)At<u8>((void*)v415, 0xFA);
if (v523 != 0) {
m1658 = 0x3;
goto tail78;
}
m1659 = v521;
goto tail79;
}
tail78:;
{
u64 v524 = At<u64>(loc8, 0x18);
At<u8>(loc28, 0x9D) = (u8)m1658;
m1659 = v524;
}
tail79:;
m1661 = m1659;
}
if (m1661 != 0) {
u32 v525 = (u32)At<u8>((void*)m1661, 0x4);
if (!(v525 == 0)) {
f32 v526 = At<f32>((void*)m1661, 0x0);
At<f32>(loc28, 0x98) = v526;
}
u32 v527 = (u32)At<u8>((void*)m1661, 0xC);
if (v527 != 0) {
u32 v528 = At<u32>((void*)m1661, 0x28);
f32 v529 = At<f32>(loc28, 0xA8);
f32 v530 = At<f32>((void*)m1661, 0x8);
f32 t426 = (v528 == 0x1u) ? v529 : 1.0f;
f32 t427 = v530 * t426;
At<f32>(loc28, 0xA8) = t427;
}
u32 v531 = (u32)At<u8>((void*)m1661, 0x14);
if (!(v531 == 0)) {
f32 v532 = At<f32>((void*)m1661, 0x10);
At<f32>(loc28, 0xB0) = v532;
}
}
u32 v533 = (u32)At<u16>(loc28, 0x94);
u64 m1874;
if (((v533 >> 0) & 1) == 0) {
m1874 = m1651;
} else {
u64 v534 = self->mUnk20;
u64 v535 = At<u64>((void*)v534, 0xD0);
u64 v536 = (u64)(s32)At<u32>((void*)v534, 0xC8);
u64 m1676;
u64 m1684;
if ((u32)v536 == 0) {
m1676 = v535;
goto tail80;
}
{
u64 t428 = (u64)(v536 << 2);
u64 l45 = v535;
u64 l46 = t428;
for (;;) {
u32 v537 = At<u32>((void*)l45, 0x0);
if (v537 == 0xEEA718B9u) {
m1676 = l45;
goto tail80;
} else {
u64 t429 = (u64)(l46 - 0x4ull);
if (l46 != 0x4ull) {
u64 nl45 = (u64)((u64)l45 + 0x4);
u64 nl46 = t429;
l45 = nl45;
l46 = nl46;
continue;
} else {
break;
}
}
}
m1684 = (u64)(u64)G_71013CE3C0;
goto tail81;
}
tail80:;
{
u64 t430 = (u64)&((f32*)(v535))[v536];
u64 m1681;
if (m1676 != t430) {
u64 v538 = At<u64>((void*)v534, 0xB0);
u64 t431 = (u64)(m1676 - v535);
u64 t432 = (u64)(v538 + t431);
m1681 = t432;
} else {
m1681 = (u64)(u64)G_71013CE3C0;
}
m1684 = m1681;
}
tail81:;
u32 v539 = At<u32>((void*)m1684, 0x0);
if ((u32)(v539 + 0x1u) == 0) {
u64 v540 = At<u64>((void*)v534, 0x38);
f32 v541 = At<f32>((void*)v540, 0x30);
f32 v542 = At<f32>((void*)v540, 0x34);
f32 t433 = v541 * v541;
f32 t434 = __builtin_elementwise_fma(v542, v542, t433);
f32 v543 = At<f32>((void*)v540, 0x38);
f32 t435 = __builtin_elementwise_fma(v543, v543, t434);
f32 m1690;
if (!(t435 > 0.0f)) {
m1690 = 0.0f;
} else {
v4f t436 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v544 = At<f64>(G_71013BF2E0, 0);
v4f t437 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t435, vdupq_n_f32(0), 0), 0), t436, 0);
v4f t438 = vcombine_f32(vget_low_f32(vmaxq_f32(t437, vreinterpretq_f32_f64(vsetq_lane_f64(v544, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t439 = vcombine_f32(vrsqrte_f32(vget_low_f32(t438)), vdup_n_f32(0));
v4f t440 = vcombine_f32(vmul_f32(vget_low_f32(t439), vget_low_f32(t439)), vdup_n_f32(0));
v4f t441 = vcombine_f32(vrsqrts_f32(vget_low_f32(t438), vget_low_f32(t440)), vdup_n_f32(0));
v4f t442 = vcombine_f32(vmul_f32(vget_low_f32(t439), vget_low_f32(t441)), vdup_n_f32(0));
v4f t443 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t442)), vdup_n_f32(0));
v4f t444 = vcombine_f32(vrsqrts_f32(vget_low_f32(t438), vget_low_f32(t443)), vdup_n_f32(0));
v4f t445 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t444)), vdup_n_f32(0));
f32 t446 = t435 * vgetq_lane_f32(t445, 0);
m1690 = t446;
}
At<f32>(loc28, 0xD0) = m1690;
}
f32 v545 = At<f32>((void*)v415, 0xB0);
At<f32>(loc28, 0xBC) = v545;
u32 v546 = (u32)At<u8>((void*)v415, 0x103);
u64 m1845;
if (v546 != 0) {
u32 v547 = At<u32>((void*)v417, 0x0);
u32 t447 = (u32)(0x3039u + v547 * 0x41C64E6Du);
u32 t448 = (u32)(0x3039u + t447 * 0x41C64E6Du);
u32 t449 = (u32)(t447 & 0xFFFFFFFu);
f32 v548 = At<f32>((void*)v415, 0xD0);
f32 v549 = At<f32>((void*)v415, 0xD4);
At<u32>((void*)v417, 0x0) = t447;
f32 t450 = (f32)(u32)t449;
f32 v550 = At<f32>((void*)v415, 0xC8);
f32 v551 = At<f32>((void*)v415, 0xCC);
At<u32>((void*)v417, 0x0) = t448;
u64 v552 = At<u64>((void*)m1545, 0x10);
u32 v553 = (u32)At<u8>((void*)v552, 0x19);
u64 m1702;
if (((v553 >> 2) & 1) != 0) {
u64 r48 = Fn_71000C4478();
m1702 = r48;
} else {
m1702 = (u64)(u64)G_71013CB294;
}
f32 t451 = v549 - v548;
f32 t452 = t450 * 3.725290298461914e-09f;
u32 v554 = (u32)G_7101850DD9;
void* m1717;
if (v554 != 0x1u) {
goto tail82;
}
{
u32 v555 = At<u32>((void*)m1702, 0x0);
if (v555 == 0x1344B4AAu) {
goto tail83;
} else {
u32 v556 = At<u32>(G_7101832FD8, 0);
if (v556 != v555) {
goto tail82;
} else {
goto tail83;
}
}
tail83:;
{
u32 v557 = At<u32>(G_7101832FEC, 0);
if ((u32)(0x7F800000u & (u32)~v557) == 0) {
goto tail82;
}
u32 v558 = At<u32>(G_7101832FF0, 0);
if ((u32)(0x7F800000u & (u32)~v558) == 0) {
goto tail82;
}
u32 v559 = At<u32>(G_7101832FF4, 0);
if ((u32)(0x7F800000u & (u32)~v559) == 0) {
goto tail82;
}
u32 v560 = At<u32>(G_7101832FF8, 0);
if ((u32)(0x7F800000u & (u32)~v560) == 0) {
goto tail82;
}
u32 v561 = At<u32>(G_7101832FF8, 0x4);
if ((u32)(0x7F800000u & (u32)~v561) == 0) {
goto tail82;
}
u32 v562 = G_7101833000;
if ((u32)(0x7F800000u & (u32)~v562) == 0) {
goto tail82;
}
u32 v563 = At<u32>(G_7101833004, 0);
if ((u32)(0x7F800000u & (u32)~v563) == 0) {
goto tail82;
}
u32 v564 = At<u32>(G_7101833008, 0);
if ((u32)(0x7F800000u & (u32)~v564) == 0) {
goto tail82;
}
u32 v565 = At<u32>(G_710183300C, 0);
if ((u32)(0x7F800000u & (u32)~v565) == 0) {
goto tail82;
}
u32 v566 = At<u32>(G_7101833010, 0);
if ((u32)(0x7F800000u & (u32)~v566) == 0) {
goto tail82;
}
u32 v567 = At<u32>(G_7101833014, 0);
if ((u32)(0x7F800000u & (u32)~v567) == 0) {
goto tail82;
}
u32 v568 = At<u32>(G_7101832FEC, 0x2C);
if ((u32)(0x7F800000u & (u32)~v568) == 0) {
goto tail82;
}
}
m1717 = G_7101832FEC;
goto tail88;
}
tail82:;
{
m1717 = G_71013C0168;
}
tail88:;
f32 t453 = __builtin_elementwise_fma(t452, t451, v548);
f32 v569 = At<f32>((void*)m1717, 0x18);
f32 v570 = At<f32>((void*)m1717, 0x28);
f32 v571 = At<f32>((void*)m1717, 0x10);
f32 t454 = v570 * v571;
f32 v572 = At<f32>((void*)m1717, 0x20);
f32 t455 = __builtin_elementwise_fma(-(v569), v572, t454);
f32 v573 = At<f32>((void*)m1717, 0x8);
u32 t456 = __builtin_bit_cast(u32, t455);
f32 m1815;
f32 m1816;
f32 m1809;
f32 m1810;
u64 m1818;
if ((u32)(0x7F800000u & (u32)~t456) == 0) {
m1815 = t453;
m1816 = v573;
m1809 = v569;
m1810 = v570;
m1818 = m1702;
} else {
f32 v574 = At<f32>((void*)m1717, 0x0);
f32 t457 = v573 * v572;
f32 t458 = __builtin_elementwise_fma(-(v570), v574, t457);
u32 t459 = __builtin_bit_cast(u32, t458);
f32 m1788;
f32 m1789;
f32 m1782;
f32 m1783;
u64 m1791;
if ((u32)(0x7F800000u & (u32)~t459) == 0) {
m1788 = t453;
m1789 = v573;
m1782 = v569;
m1783 = v570;
m1791 = m1702;
} else {
f32 t460 = v569 * v574;
f32 t461 = __builtin_elementwise_fma(-(v573), v571, t460);
u32 t462 = __builtin_bit_cast(u32, t461);
f32 m1761;
f32 m1762;
f32 m1755;
f32 m1756;
u64 m1764;
if ((u32)(0x7F800000u & (u32)~t462) == 0) {
m1761 = t453;
m1762 = v573;
m1755 = v569;
m1756 = v570;
m1764 = m1702;
} else {
f32 t463 = t458 * t458;
f32 t464 = __builtin_elementwise_fma(t455, t455, t463);
f32 v575 = At<f32>(G_71013BE960, 0);
f32 t465 = __builtin_elementwise_fma(t461, t461, t464);
f32 m1734;
f32 m1735;
f32 m1728;
f32 m1729;
u64 m1737;
if (!(t465 >= v575)) {
m1734 = t453;
m1735 = v573;
m1728 = v569;
m1729 = v570;
m1737 = m1702;
} else {
u32 t466 = (u32)(t448 & 0xFFFFFFFu);
f32 t467 = v551 - v550;
At<f32>(loc8, 0x18) = t453;
f32 t468 = (f32)(u32)t466;
v4f t469 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t458, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t455, vdupq_n_f32(0), 0), 1);
v4f t470 = vcombine_f32(vmul_f32(vget_low_f32(t469), vget_low_f32(t469)), vdup_n_f32(0));
f32 t471 = t468 * 3.725290298461914e-09f;
f32 t472 = __builtin_elementwise_fma(t471, t467, v550);
f32 v576 = At<f32>(G_71013BEF24, 0);
f32 t473 = t472 * v576;
v4f t474 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t461, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t475 = vcombine_f32(vmul_f32(vget_low_f32(t474), vget_low_f32(t474)), vdup_n_f32(0));
v4f t476 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t474), 0), vreinterpretq_u64_f32(t469), 1));
v4f t477 = vcombine_f32(vget_low_f32(vaddq_f32(t475, t470)), vdup_n_f32(0));
v4f t478 = vcombine_f32(vpadd_f32(vget_low_f32(t477), vget_low_f32(t477)), vdup_n_f32(0));
v4f t479 = vcombine_f32(vrsqrte_f32(vget_low_f32(t478)), vdup_n_f32(0));
v4f t480 = vcombine_f32(vmul_f32(vget_low_f32(t479), vget_low_f32(t479)), vdup_n_f32(0));
v4f t481 = vcombine_f32(vrsqrts_f32(vget_low_f32(t478), vget_low_f32(t480)), vdup_n_f32(0));
v4f t482 = vcombine_f32(vmul_f32(vget_low_f32(t479), vget_low_f32(t481)), vdup_n_f32(0));
v4f t483 = vcombine_f32(vmul_f32(vget_low_f32(t482), vget_low_f32(t482)), vdup_n_f32(0));
v4f t484 = vcombine_f32(vrsqrts_f32(vget_low_f32(t478), vget_low_f32(t483)), vdup_n_f32(0));
v4f t485 = vcombine_f32(vmul_f32(vget_low_f32(t482), vget_low_f32(t484)), vdup_n_f32(0));
v4f t486 = vmulxq_laneq_f32(t476, t485, 0);
f32 t487 = -(v569);
f32 t488 = t487 * vgetq_lane_f32(t486, 2);
f32 t489 = -(v570);
f32 t490 = __builtin_elementwise_fma(v570, vgetq_lane_f32(t486, 1), t488);
f32 t491 = t489 * vgetq_lane_f32(t486, 0);
f32 t492 = -(v573);
f32 t493 = t492 * vgetq_lane_f32(t486, 1);
f32 t494 = __builtin_elementwise_fma(v569, vgetq_lane_f32(t486, 0), t493);
f32 t495 = __builtin_elementwise_fma(v573, vgetq_lane_f32(t486, 2), t491);
f32 r49 = Fn_cosf(m1702, t473);
f32 t496 = v573 * r49;
f32 t497 = v569 * r49;
At<f32>(loc8, 0x0) = t496;
f32 t498 = v570 * r49;
f32 r50 = Fn_sinf(t473);
u64 xj50_0 = JUNK_X(0);
f32 t499 = r50 * t490;
f32 t500 = r50 * t495;
f32 v577 = At<f32>(loc8, 0x0);
f32 t501 = r50 * t494;
f32 v578 = At<f32>(loc8, 0x18);
f32 t502 = v577 + t499;
f32 t503 = t497 + t500;
f32 t504 = t498 + t501;
m1734 = v578;
m1735 = t502;
m1728 = t503;
m1729 = t504;
m1737 = xj50_0;
}
m1761 = m1734;
m1762 = m1735;
m1755 = m1728;
m1756 = m1729;
m1764 = m1737;
}
m1788 = m1761;
m1789 = m1762;
m1782 = m1755;
m1783 = m1756;
m1791 = m1764;
}
m1815 = m1788;
m1816 = m1789;
m1809 = m1782;
m1810 = m1783;
m1818 = m1791;
}
f32 v579 = At<f32>((void*)m1717, 0xC);
f32 t505 = m1815 * m1816;
f32 t506 = m1815 * m1809;
f32 v580 = At<f32>((void*)m1717, 0x1C);
f32 t507 = m1815 * m1810;
f32 t508 = t505 + v579;
f32 v581 = At<f32>((void*)m1717, 0x2C);
f32 t509 = t506 + v580;
At<f32>(loc28, 0xEC) = t508;
f32 t510 = t507 + v581;
At<f32>(loc28, 0xFC) = t509;
At<f32>(loc28, 0x10C) = t510;
m1845 = m1818;
} else {
m1845 = m1651;
}
m1874 = m1845;
}
u32 v582 = (u32)At<u8>((void*)v415, 0xF8);
f32 m1994;
f32 m1993;
u64 m2013;
u64 m2012;
if (v582 != 0) {
u32 v583 = (u32)At<u16>(loc28, 0x94);
u64 v584 = At<u64>(loc8, 0x8);
u64 v585 = At<u64>(loc8, 0x10);
f32 m1895;
f32 m1894;
if (!(((v583 >> 0) & 1) != 0)) {
goto tail89;
}
{
f32 v586 = At<f32>((void*)v415, 0x30);
f32 t511 = __builtin_fabsf(v586);
f32 v587 = At<f32>(G_71013BEEAC, 0);
if (t511 < v587) {
goto tail89;
}
f32 v588 = At<f32>((void*)v415, 0x2C);
f32 m1887;
f32 m1886;
if (!(v588 < v586)) {
m1887 = -1.0f;
m1886 = -1.0f;
} else {
m1887 = v588;
m1886 = v586;
}
m1895 = m1887;
m1894 = m1886;
goto tail90;
}
tail89:;
{
m1895 = -1.0f;
m1894 = -1.0f;
}
tail90:;
f32 v589 = At<f32>((void*)v415, 0x18);
f32 t512 = __builtin_fabsf(v589);
f32 m1898;
u64 m1908;
if (t512 < v445) {
m1898 = 1.0f;
m1908 = m1874;
} else {
f32 t513 = v589 * v445;
f32 r51 = Fn_powf(m1874, 10.0f, t513);
u64 xj51_0 = JUNK_X(0);
m1898 = r51;
m1908 = xj51_0;
}
At<f32>(loc28, 0x110) = m1898;
f32 v590 = At<f32>((void*)v415, 0x1C);
f32 t514 = __builtin_fabsf(v590);
f32 m1918;
u64 m1928;
if (t514 < v445) {
m1918 = 1.0f;
m1928 = m1908;
} else {
f32 t515 = v590 * v445;
f32 r52 = Fn_powf(m1908, 10.0f, t515);
u64 xj52_0 = JUNK_X(0);
m1918 = r52;
m1928 = xj52_0;
}
At<f32>(loc28, 0x114) = m1918;
f32 v591 = At<f32>((void*)v415, 0x20);
f32 t516 = __builtin_fabsf(v591);
f32 m1938;
u64 m1948;
if (t516 < v445) {
m1938 = 1.0f;
m1948 = m1928;
} else {
f32 t517 = v591 * v445;
f32 r53 = Fn_powf(m1928, 10.0f, t517);
u64 xj53_0 = JUNK_X(0);
m1938 = r53;
m1948 = xj53_0;
}
At<f32>(loc28, 0x118) = m1938;
f32 v592 = At<f32>((void*)v415, 0x24);
f32 t518 = __builtin_fabsf(v592);
f32 m1968;
if (t518 < v445) {
m1968 = 1.0f;
} else {
f32 t519 = v592 * v445;
f32 r54 = Fn_powf(m1948, 10.0f, t519);
m1968 = r54;
}
At<f32>(loc28, 0x11C) = m1968;
m1994 = m1895;
m1993 = m1894;
m2013 = v584;
m2012 = v585;
} else {
u32 v593 = (u32)At<u8>((void*)v415, 0xF9);
u64 v594 = At<u64>(loc8, 0x8);
u64 v595 = At<u64>(loc8, 0x10);
f32 m1988;
f32 m1987;
if (v593 != 0) {
goto tail91;
}
{
f32 v596 = At<f32>((void*)v415, 0xA8);
f32 t520 = __builtin_fabsf(v596);
f32 v597 = At<f32>(G_71013BEEAC, 0);
if (!(!(t520 < v597))) {
goto tail91;
}
f32 v598 = At<f32>((void*)v415, 0xA4);
f32 m1980;
f32 m1979;
if (!(v598 < v596)) {
m1980 = -1.0f;
m1979 = -1.0f;
} else {
m1980 = v598;
m1979 = v596;
}
m1988 = m1980;
m1987 = m1979;
goto tail92;
}
tail91:;
{
m1988 = -1.0f;
m1987 = -1.0f;
}
tail92:;
m1994 = m1988;
m1993 = m1987;
m2013 = v594;
m2012 = v595;
}
f32 m2019;
f32 m2018;
if (m1661 != 0) {
u32 v599 = (u32)At<u8>((void*)m1661, 0x1C);
f32 m2016;
if (v599 != 0) {
f32 v600 = At<f32>((void*)m1661, 0x18);
m2016 = v600;
} else {
m2016 = m1994;
}
u32 v601 = (u32)At<u8>((void*)m1661, 0x24);
f32 m2017;
if (v601 == 0) {
m2017 = m1993;
} else {
f32 v602 = At<f32>((void*)m1661, 0x20);
m2017 = v602;
}
m2019 = m2016;
m2018 = m2017;
} else {
m2019 = m1994;
m2018 = m1993;
}
if (m2019 >= 0.0f) {
if (!(!(m2018 > m2019))) {
At<f32>(loc28, 0xD4) = m2019;
At<f32>(loc28, 0xD8) = m2018;
}
}
self->mUnk328 = 0xFFFFFFFF;
new ((loc28 + 0x48)) Result(Fn_StartAudioStream(m1545, (loc28 + 0x80)));
u32 v603 = At<u32>(loc28, 0x48);
self->mUnk250 = v603;
u64 m2130;
u64 m2134;
u64 m2135;
u64 m2136;
u64 m2137;
u64 m2138;
f32 m2116;
f32 m2117;
f32 m2121;
f32 m2124;
f32 m2125;
f32 m2126;
f32 m2127;
if ((u32)(v603 + 0x1u) == 0) {
u64 v604 = self->mUnk30;
u32 v605 = self->mUnk18;
f32 v606 = At<f32>((void*)v604, 0x54);
f32 m2022;
f32 m2023;
f32 m2027;
f32 m2030;
f32 m2031;
f32 m2032;
if (!(v606 == 0.0f)) {
goto tail93;
}
{
f32 v607 = At<f32>((void*)v604, 0x58);
if (!(v607 == 0.0f)) {
goto tail93;
}
f32 v608 = At<f32>((void*)v604, 0x5C);
if (!(v608 == 0.0f)) {
goto tail93;
}
u64 v609 = self->mUnk20;
u64 v610 = At<u64>((void*)v609, 0x38);
u64 v611 = At<u64>((void*)v610, 0x0);
f32 v612 = At<f32>((void*)v610, 0xC);
f32 v613 = At<f32>((void*)v610, 0x1C);
f32 v614 = At<f32>((void*)v610, 0x2C);
At<u64>(loc28, 0x18) = v611;
u32 v615 = At<u32>((void*)v610, 0x8);
At<u32>(loc28, 0x20) = v615;
u64 v616 = At<u64>((void*)v610, 0x10);
At<u64>(loc28, 0x38) = v616;
u32 v617 = At<u32>((void*)v610, 0x18);
At<u32>(loc28, 0x40) = v617;
u64 v618 = At<u64>((void*)v610, 0x20);
At<u64>(loc28, 0x28) = v618;
u32 v619 = At<u32>((void*)v610, 0x28);
At<u32>(loc28, 0x30) = v619;
m2022 = v612;
m2023 = v613;
m2027 = v614;
m2030 = 0.0f;
m2031 = 0.0f;
m2032 = 0.0f;
goto tail95;
}
tail93:;
{
u64 v620 = self->mUnk20;
u64 v621 = At<u64>((void*)v620, 0x38);
f32 v622 = At<f32>((void*)v621, 0x0);
f32 v623 = At<f32>((void*)v621, 0x4);
f32 v624 = At<f32>((void*)v621, 0x2C);
f32 v625 = At<f32>((void*)v621, 0x30);
f32 t521 = v625 * v622;
f32 v626 = At<f32>((void*)v621, 0x34);
f32 v627 = At<f32>((void*)v621, 0x38);
f32 t522 = v626 * v623;
f32 v628 = At<f32>((void*)v621, 0x10);
f32 v629 = At<f32>((void*)v621, 0x14);
f32 t523 = v625 * v628;
f32 v630 = At<f32>((void*)v621, 0x8);
f32 v631 = At<f32>((void*)v621, 0xC);
f32 v632 = At<f32>((void*)v621, 0x18);
f32 v633 = At<f32>((void*)v621, 0x1C);
v4f t524 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t521, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t525 = v626 * v629;
f32 v634 = At<f32>((void*)v621, 0x20);
f32 t526 = v625 * v634;
f32 v635 = At<f32>((void*)v621, 0x24);
f32 v636 = At<f32>((void*)v621, 0x28);
f32 t527 = v626 * v635;
v4f t528 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t522, vdupq_n_f32(0), 0), 0), t524, 1);
v4f t529 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t526, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t530 = v627 * v630;
f32 t531 = v627 * v632;
f32 t532 = v627 * v636;
v4f t533 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t527, vdupq_n_f32(0), 0), 0), t529, 1);
v4f t534 = vzip1q_f32(t528, t533);
v4f t535 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t530, vdupq_n_f32(0), 0), 0), t528, 2);
v4f t536 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t532, vdupq_n_f32(0), 0), 0), t533, 2);
v4f t537 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t523, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t538 = vzip2q_f32(t535, t536);
v4f t539 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t525, vdupq_n_f32(0), 0), 0), t537, 1);
v4f t540 = vzip1q_f32(t539, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t541 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t531, vdupq_n_f32(0), 0), 0), t539, 2);
v4f t542 = vzip1q_f32(t534, t540);
v4f t543 = vzip2q_f32(t534, t540);
v4f t544 = vzip2q_f32(t541, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t545 = vzip1q_f32(t538, t544);
f64 v637 = At<f64>((void*)v604, 0x54);
u32 v638 = At<u32>((void*)v604, 0x5C);
v4f t546 = vmulq_laneq_f32(t542, vreinterpretq_f32_f64(vsetq_lane_f64(v637, vdupq_n_f64(0), 0)), 0);
v4f t547 = vfmaq_laneq_f32(t546, t543, vreinterpretq_f32_f64(vsetq_lane_f64(v637, vdupq_n_f64(0), 0)), 1);
f64 t548 = __builtin_bit_cast(f64, (u64)v638);
u32 v639 = At<u32>((void*)v621, 0x8);
At<u32>(loc28, 0x20) = v639;
u64 v640 = At<u64>((void*)v621, 0x0);
v4f t549 = vfmaq_laneq_f32(t547, t545, vreinterpretq_f32_f64(vsetq_lane_f64(t548, vdupq_n_f64(0), 0)), 0);
At<u64>(loc28, 0x18) = v640;
u32 v641 = At<u32>((void*)v621, 0x18);
At<u32>(loc28, 0x40) = v641;
u64 v642 = At<u64>((void*)v621, 0x10);
v4f t550 = vaddq_f32(t549, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<u64>(loc28, 0x38) = v642;
u32 v643 = At<u32>((void*)v621, 0x28);
f32 t551 = vgetq_lane_f32(t550, 2);
f32 t552 = vgetq_lane_f32(t550, 1);
f32 t553 = v631 + vgetq_lane_f32(t550, 0);
At<u32>(loc28, 0x30) = v643;
u64 v644 = At<u64>((void*)v621, 0x20);
At<u64>(loc28, 0x28) = v644;
f32 t554 = v633 + t552;
f32 t555 = t551 + v624;
m2022 = t553;
m2023 = t554;
m2027 = t555;
m2030 = v624;
m2031 = t531;
m2032 = t523;
}
tail95:;
At<u32>(loc28, 0x48) = v605;
At<f32>(loc28, 0x58) = m2022;
At<u8>(loc28, 0x7C) = 0x1;
u64 v645 = At<u64>(loc28, 0x18);
At<f32>(loc28, 0x68) = m2023;
At<f32>(loc28, 0x78) = m2027;
At<u64>(loc28, 0x4C) = v645;
u32 v646 = At<u32>(loc28, 0x20);
At<u32>(loc28, 0x54) = v646;
u64 v647 = At<u64>(loc28, 0x38);
At<u64>(loc28, 0x5C) = v647;
u32 v648 = At<u32>(loc28, 0x40);
At<u64>(loc28, 0x0) = 0x0;
At<u64>(loc28, 0x8) = v8;
At<u32>(loc28, 0x64) = v648;
u64 v649 = At<u64>(loc28, 0x28);
At<u64>(loc28, 0x6C) = v649;
u32 v650 = At<u32>(loc28, 0x30);
At<u32>(loc28, 0x74) = v650;
__atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v651 = self->mUnk10;
u64 v652 = (u64)(s32)At<u32>((void*)v651, 0x30);
f32 m2076;
f32 m2077;
f32 m2078;
u64 m2081;
u64 m2085;
u64 m2086;
u64 m2087;
u64 m2088;
u64 m2089;
f32 m2068;
f32 m2069;
f32 m2073;
if ((u32)v652 == 0) {
m2076 = m2030;
m2077 = m2031;
m2078 = m2032;
m2081 = 0x0;
m2085 = 0x0;
m2086 = 0x0;
m2087 = 0x0;
m2088 = 0x0;
m2089 = 0x0;
m2068 = m2022;
m2069 = m2023;
m2073 = m2027;
} else {
u64 v653 = At<u64>((void*)v651, 0x38);
u64 t560 = (u64)(v652 << 6);
f32 m2056;
f32 m2057;
f32 m2058;
u64 m2060;
u64 m2062;
u64 m2063;
u64 m2064;
u64 m2065;
u64 m2066;
f32 m2052;
f32 m2053;
f32 m2054;
f32 l47 = m2022;
f32 l48 = m2023;
f32 l49 = m2027;
v4f l50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l51 = m2030;
v4f l52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l53 = m2031;
f32 l54 = m2032;
u64 l55 = 0x0;
u64 l56 = t560;
u64 l57 = v653;
u64 l58 = 0x0;
u64 l59 = 0x0;
u64 l60 = 0x0;
u64 l61 = 0x0;
u64 l62 = 0x0;
for (;;) {
u32 v654 = At<u32>((void*)l57, 0x0);
f32 m2041;
f32 m2042;
f32 m2043;
u64 m2045;
u64 m2046;
u64 m2047;
u64 m2048;
u64 m2049;
u64 m2050;
f32 m2037;
f32 m2038;
f32 m2039;
if (v654 == 0xA3652994u) {
Floats3f r56 = Fn_FireConnection(self, m2013, l57, (loc28 + 0x0), (loc28 + 0x48));
m2041 = 0.0f;
m2042 = 0.0f;
m2043 = 0.0f;
m2045 = 0x0;
m2046 = 0x0;
m2047 = 0x0;
m2048 = 0x0;
m2049 = 0x0;
m2050 = 0x0;
m2037 = r56.f0;
m2038 = r56.f1;
m2039 = r56.f2;
} else {
m2041 = l51;
m2042 = l53;
m2043 = l54;
m2045 = l55;
m2046 = l58;
m2047 = l59;
m2048 = l60;
m2049 = l61;
m2050 = l62;
m2037 = l47;
m2038 = l48;
m2039 = l49;
}
u64 t561 = (u64)(l56 - 0x40ull);
if (l56 != 0x40ull) {
f32 nl51 = m2041;
f32 nl53 = m2042;
f32 nl54 = m2043;
u64 nl55 = m2045;
u64 nl56 = t561;
u64 nl57 = (u64)((u64)l57 + 0x40);
u64 nl58 = m2046;
u64 nl59 = m2047;
u64 nl60 = m2048;
u64 nl61 = m2049;
u64 nl62 = m2050;
l51 = nl51;
l53 = nl53;
l54 = nl54;
l55 = nl55;
l56 = nl56;
l57 = nl57;
l58 = nl58;
l59 = nl59;
l60 = nl60;
l61 = nl61;
l62 = nl62;
continue;
} else {
m2056 = m2041;
m2057 = m2042;
m2058 = m2043;
m2060 = m2045;
m2062 = m2046;
m2063 = m2047;
m2064 = m2048;
m2065 = m2049;
m2066 = m2050;
m2052 = m2037;
m2053 = m2038;
m2054 = m2039;
break;
}
}
m2076 = m2056;
m2077 = m2057;
m2078 = m2058;
m2081 = m2060;
m2085 = m2062;
m2086 = m2063;
m2087 = m2064;
m2088 = m2065;
m2089 = m2066;
m2068 = m2052;
m2069 = m2053;
m2073 = m2054;
}
u64 v655 = At<u64>(loc28, 0x8);
u32 m2093;
u32 t563 = __atomic_sub_fetch((u32*)((u8*)v655 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2093 = t563;
u64 m2108;
u64 m2109;
u64 m2110;
u64 m2111;
u64 m2112;
u64 m2113;
f32 m2094;
f32 m2095;
f32 m2099;
f32 m2102;
f32 m2103;
f32 m2104;
f32 m2105;
if ((s32)m2093 > (s32)0x0u) {
m2108 = m2081;
m2109 = m2085;
m2110 = m2086;
m2111 = m2087;
m2112 = m2088;
m2113 = m2089;
m2094 = m2068;
m2095 = m2069;
m2099 = m2073;
m2102 = 0.0f;
m2103 = m2076;
m2104 = m2077;
m2105 = m2078;
} else {
u64 v656 = At<u64>(loc28, 0x8);
u64 v657 = At<u64>((void*)v656, 0x0);
u64 v658 = At<u64>((void*)v657, 0x8);
Floats4f r57 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v658)(v656, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2076, JUNK_S(5), m2077, m2078);
m2108 = 0x0;
m2109 = 0x0;
m2110 = 0x0;
m2111 = 0x0;
m2112 = 0x0;
m2113 = 0x0;
m2094 = r57.f0;
m2095 = r57.f1;
m2099 = r57.f2;
m2102 = r57.f3;
m2103 = 0.0f;
m2104 = 0.0f;
m2105 = 0.0f;
}
m2130 = m2108;
m2134 = m2109;
m2135 = m2110;
m2136 = m2111;
m2137 = m2112;
m2138 = m2113;
m2116 = m2094;
m2117 = m2095;
m2121 = m2099;
m2124 = m2102;
m2125 = m2103;
m2126 = m2104;
m2127 = m2105;
} else {
m2130 = 0x0;
m2134 = 0x0;
m2135 = 0x0;
m2136 = 0x0;
m2137 = 0x0;
m2138 = 0x0;
m2116 = 0.0f;
m2117 = 0.0f;
m2121 = 0.0f;
m2124 = 0.0f;
m2125 = 0.0f;
m2126 = 0.0f;
m2127 = 0.0f;
}
u32 v659 = (u32)At<u8>(loc28, 0x9D);
u64 m2247;
u64 m2248;
u64 m2249;
u64 m2250;
u64 m2251;
u64 m2252;
if (v659 != 0) {
m2247 = m2130;
m2248 = m2134;
m2249 = m2135;
m2250 = m2136;
m2251 = m2137;
m2252 = m2138;
} else {
u64 v660 = self->mUnk30;
u32 v661 = (u32)At<u8>((void*)v660, 0xF8);
u64 m2231;
u64 m2232;
u64 m2233;
u64 m2234;
u64 m2235;
u64 m2236;
if (v661 != 0) {
u32 v662 = At<u32>((void*)v660, 0x28);
if (!(v662 == 0x4u)) {
goto tail96;
}
} else {
u32 v663 = (u32)At<u8>((void*)v660, 0xF9);
if (v663 != 0) {
goto tail96;
}
}
m2231 = m2130;
m2232 = m2134;
m2233 = m2135;
m2234 = m2136;
m2235 = m2137;
m2236 = m2138;
goto tail97;
tail96:;
{
u32 v664 = At<u32>((void*)m2012, 0x0);
u64 m2215;
u64 m2216;
u64 m2217;
u64 m2218;
u64 m2219;
u64 m2220;
if ((u32)(v664 + 0x1u) == 0) {
m2215 = m2130;
m2216 = m2134;
m2217 = m2135;
m2218 = m2136;
m2219 = m2137;
m2220 = m2138;
} else {
u64 t566 = (u64)((u64)v664 & 0x7Full);
u64 t567 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t566 * (u64)(u64)(u32)0x3B8u);
u32 v665 = At<u32>((void*)t567, 0x8);
u64 m2199;
u64 m2200;
u64 m2201;
u64 m2202;
u64 m2203;
u64 m2204;
if (v665 != v664) {
m2199 = m2130;
m2200 = m2134;
m2201 = m2135;
m2202 = m2136;
m2203 = m2137;
m2204 = m2138;
} else {
u64 t568 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t566 * (u64)(u64)(u32)0x3B8u);
u32 v666 = (u32)At<u8>((void*)t568, 0x28);
u64 m2183;
u64 m2184;
u64 m2185;
u64 m2186;
u64 m2187;
u64 m2188;
if (v666 == 0) {
m2183 = m2130;
m2184 = m2134;
m2185 = m2135;
m2186 = m2136;
m2187 = m2137;
m2188 = m2138;
} else {
u64 t569 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t566 * (u64)(u64)(u32)0x3B8u);
u64 v667 = At<u64>((void*)t569, 0x20);
u32 v668 = (u32)At<u8>((void*)v667, 0x18);
u64 m2167;
u64 m2168;
u64 m2169;
u64 m2170;
u64 m2171;
u64 m2172;
if (((v668 >> 0) & 1) == 0) {
m2167 = m2130;
m2168 = m2134;
m2169 = m2135;
m2170 = m2136;
m2171 = m2137;
m2172 = m2138;
} else {
u32 v669 = self->mUnkF0;
u64 m2151;
u64 m2152;
u64 m2153;
u64 m2154;
u64 m2155;
u64 m2156;
if ((s32)v669 < (s32)0x1u) {
m2151 = m2130;
m2152 = m2134;
m2153 = m2135;
m2154 = m2136;
m2155 = m2137;
m2156 = m2138;
} else {
Fn_71003D87F4(m2012);
m2151 = 0x0;
m2152 = 0x0;
m2153 = 0x0;
m2154 = 0x0;
m2155 = 0x0;
m2156 = 0x0;
}
m2167 = m2151;
m2168 = m2152;
m2169 = m2153;
m2170 = m2154;
m2171 = m2155;
m2172 = m2156;
}
m2183 = m2167;
m2184 = m2168;
m2185 = m2169;
m2186 = m2170;
m2187 = m2171;
m2188 = m2172;
}
m2199 = m2183;
m2200 = m2184;
m2201 = m2185;
m2202 = m2186;
m2203 = m2187;
m2204 = m2188;
}
m2215 = m2199;
m2216 = m2200;
m2217 = m2201;
m2218 = m2202;
m2219 = m2203;
m2220 = m2204;
}
m2231 = m2215;
m2232 = m2216;
m2233 = m2217;
m2234 = m2218;
m2235 = m2219;
m2236 = m2220;
}
tail97:;
m2247 = m2231;
m2248 = m2232;
m2249 = m2233;
m2250 = m2234;
m2251 = m2235;
m2252 = m2236;
}
u32 v670 = (u32)At<u8>((void*)v415, 0x100);
u64 m2279;
u64 m2280;
u64 m2281;
u64 m2282;
u64 m2283;
u64 m2284;
f32 m2264;
f32 m2265;
f32 m2269;
f32 m2272;
f32 m2273;
f32 m2274;
f32 m2275;
if (v670 != 0) {
u64 r59 = Fn_71003D87C8(m2013);
f32 m2255;
f32 m2256;
f32 m2257;
f32 m2258;
f32 m2259;
f32 m2260;
f32 m2261;
if (r59 == 0) {
m2255 = m2116;
m2256 = m2117;
m2257 = m2121;
m2258 = m2124;
m2259 = m2125;
m2260 = m2126;
m2261 = m2127;
} else {
u32 v671 = At<u32>((void*)m2012, 0x0);
At<u32>(loc28, 0x48) = v671;
Floats4f r60 = Fn_SlotValues1C91A4_SetValue(r59, 0x0, (loc28 + 0x48));
m2255 = r60.f0;
m2256 = r60.f1;
m2257 = r60.f2;
m2258 = r60.f3;
m2259 = 0.0f;
m2260 = 0.0f;
m2261 = 0.0f;
}
m2279 = 0x0;
m2280 = 0x0;
m2281 = 0x0;
m2282 = 0x0;
m2283 = 0x0;
m2284 = 0x0;
m2264 = m2255;
m2265 = m2256;
m2269 = m2257;
m2272 = m2258;
m2273 = m2259;
m2274 = m2260;
m2275 = m2261;
} else {
m2279 = m2247;
m2280 = m2248;
m2281 = m2249;
m2282 = m2250;
m2283 = m2251;
m2284 = m2252;
m2264 = m2116;
m2265 = m2117;
m2269 = m2121;
m2272 = m2124;
m2273 = m2125;
m2274 = m2126;
m2275 = m2127;
}
u32 v672 = At<u32>((void*)m2012, 0x0);
u32 m2311;
f32 m2299;
f32 m2300;
f32 m2301;
if ((u32)(v672 + 0x1u) == 0) {
goto tail98;
}
{
u64 t570 = (u64)((u64)v672 & 0x7Full);
u64 t571 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t570 * (u64)(u64)(u32)0x3B8u);
u32 v673 = At<u32>((void*)t571, 0x8);
if (v673 != v672) {
goto tail98;
}
u64 t572 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t570 * (u64)(u64)(u32)0x3B8u);
u32 v674 = At<u32>((void*)t572, 0x1A0);
if (!(v674 != 0)) {
goto tail98;
}
At<u32>(loc28, 0x0) = v672;
Fn_Init3D89AC((u8*)self + 0xC0, (loc28 + 0x0), m2279, m2280, m2281, m2282, m2283, m2284);
u32 v675 = (u32)self->mUnk320;
m2311 = v675;
m2299 = 0.0f;
m2300 = 0.0f;
m2301 = 0.0f;
goto tail100;
}
tail98:;
{
u32 v676 = (u32)self->mUnk320;
u32 t573 = (u32)(v676 | 0x8u);
m2311 = t573;
m2299 = m2273;
m2300 = m2274;
m2301 = m2275;
}
tail100:;
u64 v677 = self->mUnk48;
u32 t574 = (u32)(m2311 & 0xFFFFFFDFu);
self->mUnk320 = (u8)t574;
if (!(v677 == 0)) {
u32 m2314;
if (((m2311 >> 1) & 1) != 0) {
goto tail101;
}
{
if (((m2311 >> 2) & 1) != 0) {
goto tail101;
}
u32 v678 = self->mUnk250;
if ((u32)(v678 + 0x1u) != 0) {
goto tail101;
}
u32 v679 = self->mUnkE0;
if (v679 != 0) {
goto tail101;
}
u32 v680 = self->mUnkF0;
if (v680 != 0) {
goto tail101;
}
u32 v681 = self->mUnk290;
if (v681 != 0) {
goto tail101;
}
m2314 = 0x0;
goto tail105;
}
tail101:;
{
u32 v682 = (u32)self->mUnk1C;
u32 t575 = (u32)(v682 & 0xF8u);
u32 t576 = (u32)((t575 == 0xD8u) ? 1 : 0);
m2314 = t576;
}
tail105:;
u64 v683 = At<u64>((void*)v677, 0x0);
u64 v684 = At<u64>((void*)v683, 0x10);
((void (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v684)(v677, (u8*)self + 0x40, (u64)m2314, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2299, JUNK_S(5), m2300, m2301);
}
Fn_NotifyEnabled3D7EE4(self);
u64 v685 = At<u64>(loc28, 0x128);
if (v685 != 0) {
u64 v686 = At<u64>(G_710182C348, 0x10);
u64 v687 = At<u64>(G_710182C348, 0);
u64 t577 = (u64)(v685 - v687);
u64 t578 = (u64)(t577 >> 17);
u64 t579 = (u64)(t578 & 0x7FFFFFFFFFF8ull);
u64 t580 = (u64)((u8*)v686) + t579;
u64 v688 = At<u64>((void*)t580, 0x0);
u64 v689 = At<u64>(G_710182C348, 0x20);
u64 t581 = (u64)((v688 == 0x0ull) ? v689 : v688);
if (!(t581 == 0)) {
u64 v690 = At<u64>((void*)t581, 0x0);
u64 v691 = At<u64>((void*)v690, 0x30);
((void (*)(u64, u64))v691)(t581, v685);
}
}
m2388 = m2013;
}
u64 v692 = self->mUnk20;
u32 v693 = self->mUnk18;
At<u32>(loc28, 0x80) = v693;
u64 v694 = At<u64>((void*)v692, 0x38);
At<u8>(loc28, 0xB4) = 0x1;
Fn_memcpy((loc28 + 0x84), v694, 0x30);
At<u64>(loc28, 0x48) = 0x0;
At<u64>(loc28, 0x50) = v8;
__atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v695 = self->mUnk10;
u64 v696 = (u64)(s32)At<u32>((void*)v695, 0x30);
if (!((u32)v696 == 0)) {
u64 v697 = At<u64>((void*)v695, 0x38);
u64 t586 = (u64)(v696 << 6);
u64 l63 = t586;
u64 l64 = v697;
for (;;) {
u32 v698 = At<u32>((void*)l64, 0x0);
if (v698 == 0x4C8BEE99u) {
Fn_FireConnection(self, m2388, l64, (loc28 + 0x48), (loc28 + 0x80));
}
u64 t587 = (u64)(l63 - 0x40ull);
if (l63 != 0x40ull) {
u64 nl63 = t587;
u64 nl64 = (u64)((u64)l64 + 0x40);
l63 = nl63;
l64 = nl64;
continue;
} else {
break;
}
}
}
u64 v699 = At<u64>(loc28, 0x50);
u32 m2425;
u32 t589 = __atomic_sub_fetch((u32*)((u8*)v699 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2425 = t589;
if ((s32)m2425 <= (s32)0x0u) {
u64 v700 = At<u64>(loc28, 0x50);
u64 v701 = At<u64>((void*)v700, 0x0);
u64 v702 = At<u64>((void*)v701, 0x8);
((void (*)(u64))v702)(v700);
}
u64 v703 = self->mUnk48;
if (!(v703 == 0)) {
u32 v704 = (u32)self->mUnk320;
u32 m2435;
if (((v704 >> 1) & 1) != 0) {
goto tail106;
}
{
if (((v704 >> 2) & 1) != 0) {
goto tail106;
}
u32 v705 = self->mUnk250;
if ((u32)(v705 + 0x1u) != 0) {
goto tail106;
}
u32 v706 = self->mUnkE0;
if (v706 != 0) {
goto tail106;
}
u32 v707 = self->mUnkF0;
if (v707 != 0) {
goto tail106;
}
u32 v708 = self->mUnk290;
if (v708 != 0) {
goto tail106;
}
m2435 = 0x0;
goto tail110;
}
tail106:;
{
u32 v709 = (u32)self->mUnk1C;
u32 t592 = (u32)(v709 & 0xF8u);
u32 t593 = (u32)((t592 == 0xD8u) ? 1 : 0);
m2435 = t593;
}
tail110:;
u64 v710 = At<u64>((void*)v703, 0x0);
u64 v711 = At<u64>((void*)v710, 0x10);
((void (*)(u64, void*, u64))v711)(v703, (u8*)self + 0x40, (u64)m2435);
}
u64 r69 = Fn_NotifyEnabled3D7EE4(self);
m2462 = r69;
}
tail58:;
m2505 = m2462;
}
return m2505;
}
