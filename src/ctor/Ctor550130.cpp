// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
u64 x, y;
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

extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEFB4[] __asm__("g_71013BEFB4") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71018E7658[] __asm__("g_71018E7658") __attribute__((aligned(8)));
void Fn_710017316C(u64, u64) __asm__("Fn_710017316C");
u64 Fn_71001CBC40(u64, u64) __asm__("Fn_71001CBC40");
void Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 Fn_7100279170(u64, void*, void*, u64) __asm__("Fn_7100279170");
void Fn_71003DD3A0(u64, u64) __asm__("Fn_71003DD3A0");
u64 Fn_71003DD480(u64, void*) __asm__("Fn_71003DD480");
Result Fn_710055147C(u64, u64) __asm__("Fn_710055147C");
void Fn_7100551788(void*, u64) __asm__("Fn_7100551788");
Pair2 Fn_71005517E8(u64, u64) __asm__("Fn_71005517E8");
void Fn_7100551850(void*) __asm__("Fn_7100551850");
void Fn_7100551888(void*, void*) __asm__("Fn_7100551888");
void Fn_71005518E8(void*) __asm__("Fn_71005518E8");
void Fn_710055196C(void*, void*) __asm__("Fn_710055196C");
void Fn_7100F5629C(void*) __asm__("Fn_7100F5629C");
Pair2 Fn_ReserveHeapU64_3DD598(u64, void*) __asm__("_Z21ReserveHeapU64_3DD598P12PolicyVectorIm16HeapInlinePolicyEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj550130 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x68];
u32 mUnkA0;  // 0xA0
u8 mUnkA4;  // 0xA4
u8 mPadA5[0x3];
u32 mUnkA8;  // 0xA8
u8 mPadAC[0x104];
u32 mUnk1B0;  // 0x1B0
u8 mPad1B4[0x4];
u64 mUnk1B8;  // 0x1B8
u64 mUnk1C0;  // 0x1C0
u64 mUnk1C8;  // 0x1C8
u8 mPad1D0[0x8];
u64 mUnk1D8;  // 0x1D8
u8 mPad1E0[0x8];
u32 mUnk1E8;  // 0x1E8
u8 mPad1EC[0x18];
u8 mUnk204;  // 0x204
};

void Fn_7100550130(Obj550130* self, u8* a1) __asm__("Fn_7100550130");

// 0x7100550130
void Fn_7100550130(Obj550130* self, u8* a1) {
alignas(16) u8 frame[0x420];
self->mUnkA0 = 0x0;
u64 v0 = self->mUnk30;
self->mUnk1E8 = 0x0;
self->mUnk204 = 0x0;
self->mUnkA8 = 0x0;
self->mUnk1B0 = 0x0;
u32 v1 = (u32)At<u8>((void*)v0, 0xF3);
if (!(v1 != 0)) {
u64 v2 = self->mUnk20;
At<void*>(frame, 0x48) = (frame + 0x2E0);
At<u32>(frame, 0x2D0) = 0x0;
At<u8>(frame, 0x2D4) = 0x0;
u64 v3 = At<u64>((void*)v2, 0x38);
At<u32>(frame, 0x2D8) = 0x0;
At<void*>(frame, 0x68) = a1;
At<u32>(frame, 0xA8) = 0x0;
f32 v4 = At<f32>((void*)v3, 0x3C);
f32 v5 = At<f32>((void*)v3, 0x40);
At<u8>(frame, 0xAC) = 0x0;
At<u32>(frame, 0xB0) = 0x0;
f32 t0 = v4 + 0.0f;
v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t0);
At<u64>(frame, 0x38) = 0x0;
f32 t2 = v5 + 1.0f;
f32 v6 = At<f32>((void*)v3, 0x44);
At<u64>(frame, 0x3E0) = 0x0;
At<u64>(frame, 0x3E8) = 0x0;
At<void*>(frame, 0x3F0) = (frame + 0x2E0);
u64 t3 = (u64)((u64)(u64)((frame + 0x2B0)) | 0x8ull);
u64 v7 = At<u64>((void*)v2, 0x38);
At<void*>(frame, 0x40) = (u8*)a1 + 0x6F0178;
f32 t4 = v6 + 0.0f;
f32 v8 = At<f32>((void*)v7, 0x44);
At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t2);
At<u64>(frame, 0x28) = 0x0;
f32 v9 = At<f32>((void*)v7, 0x3C);
f32 v10 = At<f32>((void*)v7, 0x40);
At<u64>(frame, 0x1B8) = 0x0;
At<u64>(frame, 0x1C0) = 0x0;
v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t1, 1);
u64 v11 = At<u64>(G_71013BE2E0, 0);
u64 v12 = At<u64>(G_71013BE2E0, 0x8);
v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 2);
At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, t4);
At<u64>(frame, 0x58) = 0x0;
u64 v13 = At<u64>(G_71013BE160, 0);
u64 v14 = At<u64>(G_71013BE160, 0x8);
u64 v15 = At<u64>(a1, 0x6F0178);
At<void*>(frame, 0x1C8) = (frame + 0xB8);
u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x60);
v4f t7 = vminq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v13), vcreate_u64(v14))));
v4f t8 = vmaxq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))));
At<f32>((void*)t3, 0x0) = vgetq_lane_f32(t7, 2);
At<f64>(frame, 0x2B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t7), 0);
At<f64>(frame, 0x2BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
At<f32>(frame, 0x2C4) = vgetq_lane_f32(t8, 2);
u64 m60;
u64 m62;
u64 m61;
if ((u32)v16 == 0) {
m60 = (u64)(u64)(frame + 0x1B8);
m62 = v16;
m61 = (u64)(u64)a1;
} else {
u64 v17 = At<u64>((void*)v15, 0x68);
u64 t9 = (u64)(v17 + (v16 << 4));
u64 t10 = (u64)(v16 << 4);
u64 m55;
u64 m58;
u64 m56;
u64 l0 = v17;
u64 l1 = t10;
for (;;) {
u64 v18 = At<u64>((void*)l0, 0x0);
if (v18 == 0) {
goto tail0;
} else {
u64 v19 = At<u64>((void*)v18, 0x10);
if (v19 != 0) {
u64 m45;  // warm 1
u32 m52;  // warm 1
u64 m46;  // warm 1
v4f l2 = t8;  // warm 1
u64 l3 = (u64)(u64)(frame + 0x1B8);  // warm 1
u64 l4 = l0;  // warm 1
u64 l5 = (u64)((u64)v18 + 0x10);  // warm 1
u64 l6 = 0x0;  // warm 1
u64 l7 = v19;  // warm 1
for (;;) {  // warm 1
u64 t11 = (u64)((l7 != 0x0ull) ? (u64)((u64)l7 + 0x40) : l5);  // warm 1
u64 v20 = At<u64>((void*)t11, 0x0);  // warm 1
u64 m7;  // warm 1
u32 m4;  // warm 1
u64 m5;  // warm 1
u64 m6;  // warm 1
if (v20 == 0) {  // warm 1
u64 m3;  // warm 1
u32 m0;  // warm 1
u64 m1;  // warm 1
u64 m2;  // warm 1
u64 l8 = l4;  // warm 1
for (;;) {  // warm 1
if ((u64)((u64)l8 + 0x10) == t9) {  // warm 1
m3 = 0x0;  // warm 1
m0 = 0x1;  // warm 1
m1 = t9;  // warm 1
m2 = l5;  // warm 1
break;
} else {
u64 v21 = At<u64>((void*)l8, 0x10);  // cold
if (v21 == 0) {  // cold
l8 = (u64)((u64)l8 + 0x10);  // cold
continue;
} else {
u64 v22 = At<u64>((void*)v21, 0x10);  // cold
if (v22 == 0) {  // cold
l8 = (u64)((u64)l8 + 0x10);  // cold
continue;
} else {
m3 = v22;  // cold
m0 = 0x0;  // cold
m1 = (u64)((u64)l8 + 0x10);  // cold
m2 = (u64)((u64)v21 + 0x10);  // cold
break;
}
}
}
}
m7 = m3;  // cold
m4 = m0;  // cold
m5 = m1;  // cold
m6 = m2;  // cold
} else {
m7 = v20;  // cold
m4 = 0x0;  // cold
m5 = l4;  // cold
m6 = l5;  // cold
}
u64 v23 = At<u64>((void*)l7, 0x20);  // cold
u32 v24 = (u32)At<u8>(frame, 0xAC);  // cold
u64 m15;  // cold
if (v24 != 0) {  // cold
At<u64>(frame, 0x0) = l3;  // cold
Fn_71003DD3A0(l3, 0x1);  // cold
u64 v25 = At<u64>(frame, 0x1C0);  // cold
At<u64>(frame, 0x1C8) = v25;  // cold
goto tail1;  // cold
}
{
if ((u32)l6 == 0x20u) {  // cold
At<u64>(frame, 0x0) = l3;  // cold
Fn_7100F5629C((frame + 0xA8));  // cold
goto tail1;  // cold
}
m15 = l3;  // cold
goto tail2;  // cold
}
tail1:;
{
u64 v26 = At<u64>(frame, 0x0);  // cold
m15 = v26;  // cold
}
tail2:;
u64 v27 = (u64)(s32)At<u32>(frame, 0xA8);  // cold
At<u64>(frame, 0x70) = v23;  // cold
u32 v28 = (u32)At<u8>(frame, 0xAC);  // cold
u32 m38;  // cold
u64 m36;  // cold
u64 m37;  // cold
if ((u32)(u64)((u64)v27 + 0x1) < 0x21u) {  // cold
m38 = v28;  // cold
m36 = m15;  // cold
m37 = (u64)((u64)v27 + 0x1);  // cold
} else {
u32 m34;  // cold
u64 m32;  // cold
u64 m33;  // cold
if (v28 == 0) {  // cold
At<u64>(frame, 0x0) = m15;  // cold
At<u8>(frame, 0xAC) = 0x1;  // cold
Pair2 p2 = Fn_ReserveHeapU64_3DD598(m15, (u8*)v27 + 0x1);  // cold
u64 r2 = p2.x;  // cold
u64 y2 = p2.y;  // cold
u64 v29 = (u64)(s32)At<u32>(frame, 0xB0);  // cold
u64 m29;  // cold
if ((u32)v29 == 0) {  // cold
m29 = y2;  // cold
} else {
u64 t12 = (u64)(v29 << 3);  // cold
At<u64>(frame, 0x18) = t12;  // cold
u64 m21;  // cold
u64 l9 = (u64)(u64)(frame + 0xB8);  // cold
for (;;) {  // cold
u64 v30 = At<u64>(frame, 0x0);  // cold
At<u64>(frame, 0x10) = l9;  // cold
Pair2 p3 = Fn_71005517E8(v30, l9);  // cold
u64 r3 = p3.x;  // cold
u64 y3 = p3.y;  // cold
u64 v31 = At<u64>(frame, 0x10);  // cold
u64 v32 = At<u64>(frame, 0x18);  // cold
u64 t13 = (u64)(v32 - 0x8ull);  // cold
At<u64>(frame, 0x18) = t13;  // cold
if (v32 != 0x8ull) {  // cold
l9 = (u64)((u64)v31 + 0x8);  // cold
continue;
} else {
m21 = y3;  // cold
break;
}
}
m29 = m21;  // cold
}
u64 v33 = At<u64>(frame, 0x1C0);  // cold
At<u64>(frame, 0x1C8) = v33;  // cold
u32 v34 = (u32)At<u8>(frame, 0xAC);  // cold
u64 v35 = At<u64>(frame, 0x0);  // cold
m34 = v34;  // cold
m32 = v35;  // cold
m33 = m29;  // cold
} else {
m34 = v28;  // cold
m32 = m15;  // cold
m33 = (u64)((u64)v27 + 0x1);  // cold
}
m38 = m34;  // cold
m36 = m32;  // cold
m37 = m33;  // cold
}
u64 m40;  // cold
u64 m41;  // cold
if (m38 != 0) {  // cold
Pair2 p4 = Fn_71005517E8(m36, (u64)(u64)(frame + 0x70));  // cold
u64 r4 = p4.x;  // cold
u64 y4 = p4.y;  // cold
u64 v36 = At<u64>(frame, 0x1C0);  // cold
At<u64>(frame, 0x1C8) = v36;  // cold
m40 = m36;  // cold
m41 = y4;  // cold
} else {
u64 v37 = (u64)(s32)At<u32>(frame, 0xB0);  // cold
u64 t14 = (u64)((frame + 0xB8)) + (v37 << 3);  // cold
At<u64>((void*)t14, 0x0) = v23;  // cold
u32 v38 = At<u32>(frame, 0xB0);  // cold
u32 t15 = (u32)(v38 + 0x1u);  // cold
At<u32>(frame, 0xB0) = t15;  // cold
m40 = m36;  // cold
m41 = m37;  // cold
}
u32 v39 = At<u32>(frame, 0xA8);  // cold
u32 t16 = (u32)(v39 + 0x1u);  // cold
At<u32>(frame, 0xA8) = t16;  // cold
if (m4 == 0) {  // cold
u64 nl3 = m40;  // cold
u64 nl4 = m5;  // cold
u64 nl5 = m6;  // cold
u64 nl6 = (u64)t16;  // cold
u64 nl7 = m7;  // cold
l3 = nl3;  // cold
l4 = nl4;  // cold
l5 = nl5;  // cold
l6 = nl6;  // cold
l7 = nl7;  // cold
continue;
} else {
m45 = m40;  // cold
m52 = t16;  // cold
m46 = m41;  // cold
break;
}
}
m55 = m45;  // cold
m58 = (u64)m52;  // cold
m56 = m46;  // cold
break;
} else {
goto tail0;
}
}
tail0:;
{
u64 t17 = (u64)(l1 - 0x10ull);
if (l1 != 0x10ull) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = t17;
l0 = nl0;
l1 = nl1;
continue;
} else {
m55 = (u64)(u64)(frame + 0x1B8);
m58 = t17;
m56 = (u64)(u64)a1;
break;
}
}
}
m60 = m55;
m62 = m58;
m61 = m56;
}
u64 v40 = At<u64>(frame, 0x40);
u64 v41 = At<u64>((void*)v40, 0xF0);
u64 v42 = At<u64>((void*)v41, 0x20);
At<u64>(frame, 0x70) = v42;
u64 m97;
u64 m95;
if (v42 == 0) {
m97 = m62;
m95 = m60;
} else {
u32 v43 = (u32)At<u8>(frame, 0xAC);
u64 m67;
if (v43 != 0) {
Fn_71003DD3A0(m60, 0x1);  // cold
u64 v44 = At<u64>(frame, 0x1C0);  // cold
At<u64>(frame, 0x1C8) = v44;  // cold
m67 = m60;  // cold
} else {
u64 m64;
if ((u32)m62 == 0x20u) {
Fn_7100F5629C((frame + 0xA8));  // cold
m64 = m60;  // cold
} else {
m64 = m60;
}
m67 = m64;
}
u64 v45 = (u64)(s32)At<u32>(frame, 0xA8);
u32 v46 = (u32)At<u8>(frame, 0xAC);
u32 m89;
u64 m87;
if ((u32)(u64)((u64)v45 + 0x1) < 0x21u) {
m89 = v46;
m87 = m67;
} else {
u32 m85;
u64 m83;
if (v46 == 0) {
At<u8>(frame, 0xAC) = 0x1;  // cold
Fn_ReserveHeapU64_3DD598(m67, (u8*)v45 + 0x1);  // cold
u64 v47 = (u64)(s32)At<u32>(frame, 0xB0);  // cold
if (!((u32)v47 == 0)) {  // cold
u64 t18 = (u64)(v47 << 3);  // cold
u64 l10 = t18;  // cold
u64 l11 = (u64)(u64)(frame + 0xB8);  // cold
for (;;) {  // cold
Fn_71005517E8(m67, l11);  // cold
u64 t19 = (u64)(l10 - 0x8ull);  // cold
if (l10 != 0x8ull) {  // cold
u64 nl10 = t19;  // cold
u64 nl11 = (u64)((u64)l11 + 0x8);  // cold
l10 = nl10;  // cold
l11 = nl11;  // cold
continue;
} else {
break;
}
}
}
u64 v48 = At<u64>(frame, 0x1C0);  // cold
At<u64>(frame, 0x1C8) = v48;  // cold
u32 v49 = (u32)At<u8>(frame, 0xAC);  // cold
m85 = v49;  // cold
m83 = m67;  // cold
} else {
m85 = v46;
m83 = m67;
}
m89 = m85;
m87 = m83;
}
u64 m91;
if (m89 != 0) {
u64 r9 = Fn_71003DD480(m87, (frame + 0x70));  // cold
u64 v50 = At<u64>(frame, 0x1C0);  // cold
At<u64>(frame, 0x1C8) = v50;  // cold
m91 = r9;  // cold
} else {
u64 v51 = (u64)(s32)At<u32>(frame, 0xB0);
u64 v52 = At<u64>(frame, 0x70);
u64 t20 = (u64)((frame + 0xB8)) + (v51 << 3);
At<u64>((void*)t20, 0x0) = v52;
u32 v53 = At<u32>(frame, 0xB0);
u32 t21 = (u32)(v53 + 0x1u);
At<u32>(frame, 0xB0) = t21;
m91 = m87;
}
u32 v54 = At<u32>(frame, 0xA8);
u32 t22 = (u32)(v54 + 0x1u);
At<u32>(frame, 0xA8) = t22;
m97 = (u64)t22;
m95 = m91;
}
if (!((u32)m97 == 0)) {
u64 v55 = At<u64>(frame, 0x1C8);
At<void*>(frame, 0x18) = (frame + 0x3E0);
u64 v56 = At<u64>(frame, 0x68);
f32 t23 = v9 + 0.0f;
f32 t24 = v10 + 1.0f;
f32 t25 = v8 + 0.0f;
f32 v57 = At<f32>(G_71013BEFB4, 0);
u64 t26 = (u64)(v55 + ((u64)(s32)(u32)m97 << 3));
u64 l12 = m95;
u64 l13 = v55;
for (;;) {
u64 v58 = At<u64>((void*)l13, 0x0);
At<u64>(frame, 0x3F8) = v58;
u32 v59 = (u32)At<u8>((void*)v58, 0x1C);
u32 t27 = (u32)(v59 & 0xF8u);
if (!(t27 != 0xD8u)) {
u64 v60 = At<u64>((void*)v58, 0x38);
f32 v61 = At<f32>((void*)v60, 0x3C);
f32 v62 = At<f32>((void*)v60, 0x40);
f32 v63 = At<f32>((void*)v60, 0x44);
f32 t28 = t24 - v62;
f32 t29 = t23 - v61;
f32 t30 = t25 - v63;
f32 t31 = t28 * t28;
f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
f32 t33 = __builtin_elementwise_fma(t30, t30, t32);
if (!(t33 > v57)) {
u64 v64 = At<u64>(frame, 0x68);
u64 r10 = Fn_71001CBC40(v64, v58);
if (!((((u32)r10 >> 0) & 1) == 0)) {
u64 v65 = At<u64>(frame, 0x3F8);
u32 v66 = (u32)At<u16>((void*)v65, 0x8C);
u64 m151;
if (((v66 >> 8) & 1) == 0) {
m151 = v65;
goto tail4;
}
{
u64 v67 = At<u64>((void*)v65, 0xF0);
u64 v68 = (u64)(s32)At<u32>((void*)v65, 0xE8);
u64 m100;
u64 m105;
if ((u32)v68 == 0) {
m100 = v67;  // cold
goto tail5;  // cold
}
{
u64 t34 = (u64)(v68 << 2);
u64 l14 = v67;
u64 l15 = t34;
for (;;) {
u32 v69 = At<u32>((void*)l14, 0x0);
if (v69 == 0x834CF41Du) {
m100 = l14;
goto tail5;
} else {
u64 t35 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
u64 nl14 = (u64)((u64)l14 + 0x4);
u64 nl15 = t35;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
}
m105 = (u64)(u64)G_71013CE3C0;
goto tail6;
}
tail5:;
{
u64 t36 = (u64)(v67 + (v68 << 2));
u64 m101;
if (m100 == t36) {
m101 = (u64)(u64)G_71013CE3C0;
} else {
u64 v70 = At<u64>((void*)v65, 0xB0);
u64 t37 = (u64)(m100 - v67);
u64 t38 = (u64)(v70 + t37);
m101 = t38;
}
m105 = m101;
}
tail6:;
u32 v71 = At<u32>((void*)m105, 0x0);
u32 m111;
if ((u32)(v71 + 0x1u) == 0) {
goto tail7;
}
{
u64 t39 = (u64)((u64)v71 & 0x1FFFFull);
u64 t41 = (u64)&((Elem10*)((u8*)v56 + 0x570160))[t39];
u64 v72 = At<u64>((void*)t41, 0x0);
if (v72 == 0) {
goto tail7;
}
u32 v73 = At<u32>((void*)v72, 0x18);
if (v73 != v71) {
goto tail7;
}
u32 v74 = (u32)At<u8>((void*)v72, 0x1C);
u32 t42 = (u32)(v74 & 0x6u);
if (t42 != 0x2u) {
goto tail7;
}
u64 v75 = At<u64>((void*)v72, 0x0);
u64 v76 = At<u64>((void*)v75, 0x10);
u64 r11 = ((u64 (*)(u64))v76)(v72);
if ((u32)r11 != 0x834CF41Du) {
goto tail7;
}
u64 v77 = At<u64>((void*)v72, 0x0);
u64 v78 = At<u64>((void*)v77, 0x10);
u64 r12 = ((u64 (*)(u64))v78)(v72);
if ((u32)r12 != 0x834CF41Du) {
goto tail7;
}
u64 v79 = At<u64>((void*)v72, 0x30);
u32 v80 = At<u32>((void*)v79, 0x18);
u32 t43 = (u32)((v80 != 0x0u) ? 1 : 0);
m111 = t43;
goto tail9;
}
tail7:;
{
m111 = 0x0;
}
tail9:;
u64 v81 = At<u64>(frame, 0x3F8);
u64 v82 = At<u64>((void*)v81, 0xF0);
u64 v83 = (u64)(s32)At<u32>((void*)v81, 0xE8);
u64 m114;
u64 m119;
if ((u32)v83 == 0) {
m114 = v82;  // cold
goto tail10;  // cold
}
{
u64 t44 = (u64)(v83 << 2);
u64 l16 = v82;
u64 l17 = t44;
for (;;) {
u32 v84 = At<u32>((void*)l16, 0x0);
if (v84 == 0x949E5BBEu) {
m114 = l16;
goto tail10;
} else {
u64 t45 = (u64)(l17 - 0x4ull);
if (l17 != 0x4ull) {
u64 nl16 = (u64)((u64)l16 + 0x4);
u64 nl17 = t45;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m119 = (u64)(u64)G_71013CE3C0;
goto tail11;
}
tail10:;
{
u64 t46 = (u64)(v82 + (v83 << 2));
u64 m115;
if (m114 == t46) {
m115 = (u64)(u64)G_71013CE3C0;
} else {
u64 v85 = At<u64>((void*)v81, 0xB0);
u64 t47 = (u64)(m114 - v82);
u64 t48 = (u64)(v85 + t47);
m115 = t48;
}
m119 = m115;
}
tail11:;
u32 v86 = At<u32>((void*)m119, 0x0);
u32 m140;
if ((u32)(v86 + 0x1u) == 0) {
m140 = m111;
} else {
u64 t49 = (u64)((u64)v86 & 0x1FFFFull);
u64 t51 = (u64)&((Elem10*)((u8*)v56 + 0x570160))[t49];
u64 v87 = At<u64>((void*)t51, 0x0);
u32 m137;
if (v87 == 0) {
m137 = m111;
} else {
u32 v88 = At<u32>((void*)v87, 0x18);
u32 m134;
if (v88 != v86) {
m134 = m111;
} else {
u32 v89 = (u32)At<u8>((void*)v87, 0x1C);
u32 t52 = (u32)(v89 & 0x6u);
u32 m131;
if (t52 != 0x2u) {
m131 = m111;
} else {
u64 v90 = At<u64>((void*)v87, 0x0);
u64 v91 = At<u64>((void*)v90, 0x10);
u64 r13 = ((u64 (*)(u64))v91)(v87);
u32 m128;
if ((u32)r13 != 0x949E5BBEu) {
m128 = m111;
} else {
u64 v92 = At<u64>((void*)v87, 0x0);
u64 v93 = At<u64>((void*)v92, 0x10);
u64 r14 = ((u64 (*)(u64))v93)(v87);
u32 m121;
if ((u32)r14 != 0x949E5BBEu) {
m121 = m111;
} else {
u32 v94 = (u32)At<u8>((void*)v87, 0x5D2);
u32 t53 = (u32)((v94 == 0x0u) ? m111 : 0x0u + 1);
m121 = t53;
}
m128 = m121;
}
m131 = m128;
}
m134 = m131;
}
m137 = m134;
}
m140 = m137;
}
u64 v95 = At<u64>(frame, 0x3F8);
u64 v96 = At<u64>((void*)v95, 0xF0);
u64 v97 = (u64)(s32)At<u32>((void*)v95, 0xE8);
u64 m143;
u64 m148;
if ((u32)v97 == 0) {
m143 = v96;  // cold
goto tail12;  // cold
}
{
u64 t54 = (u64)(v97 << 2);
u64 l18 = v96;
u64 l19 = t54;
for (;;) {
u32 v98 = At<u32>((void*)l18, 0x0);
if (v98 == 0xDE991E1Eu) {
m143 = l18;
goto tail12;
} else {
u64 t55 = (u64)(l19 - 0x4ull);
if (l19 != 0x4ull) {
u64 nl18 = (u64)((u64)l18 + 0x4);
u64 nl19 = t55;
l18 = nl18;
l19 = nl19;
continue;
} else {
break;
}
}
}
m148 = (u64)(u64)G_71013CE3C0;
goto tail13;
}
tail12:;
{
u64 t56 = (u64)(v96 + (v97 << 2));
u64 m145;
if (m143 == t56) {
m145 = (u64)(u64)G_71013CE3C0;
} else {
u64 v99 = At<u64>((void*)v95, 0xB0);
u64 t57 = (u64)(m143 - v96);
u64 t58 = (u64)(v99 + t57);
m145 = t58;
}
m148 = m145;
}
tail13:;
u32 v100 = At<u32>((void*)m148, 0x0);
u32 t59 = (u32)(((u32)(v100 + 0x1u) == 0) ? 1 : 0);
u32 t60 = (u32)(t59 & ~ m140);
if (!(((t60 >> 0) & 1) != 0)) {
m151 = v95;
goto tail4;
}
goto tail14;
}
tail4:;
{
u64 v101 = At<u64>((void*)m151, 0xD0);
u64 v102 = (u64)(s32)At<u32>((void*)m151, 0xC8);
u64 m155;
u64 m159;
if ((u32)v102 == 0) {
m155 = v101;
goto tail15;
}
{
u64 t61 = (u64)(v102 << 2);
u64 l20 = v101;
u64 l21 = t61;
for (;;) {
u32 v103 = At<u32>((void*)l20, 0x0);
if (v103 == 0x3F069BE4u) {
m155 = l20;
goto tail15;
} else {
u64 t62 = (u64)(l21 - 0x4ull);
if (l21 != 0x4ull) {
u64 nl20 = (u64)((u64)l20 + 0x4);
u64 nl21 = t62;
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
}
m159 = (u64)(u64)G_71013CE3C0;
goto tail16;
}
tail15:;
{
u64 t63 = (u64)(v101 + (v102 << 2));
u64 m156;
if (m155 == t63) {
m156 = (u64)(u64)G_71013CE3C0;
} else {
u64 v104 = At<u64>((void*)m151, 0xB0);
u64 t64 = (u64)(m155 - v101);
u64 t65 = (u64)(v104 + t64);
m156 = t65;
}
m159 = m156;
}
tail16:;
u32 v105 = At<u32>((void*)m159, 0x0);
if (!((u32)(v105 + 0x1u) == 0)) {
u64 t66 = (u64)((u64)v105 & 0x1FFFFull);
u64 t68 = (u64)&((Elem10*)((u8*)v56 + 0x570160))[t66];
u64 v106 = At<u64>((void*)t68, 0x0);
if (!(v106 == 0)) {
u32 v107 = At<u32>((void*)v106, 0x18);
if (!(v107 != v105)) {
u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
u32 t69 = (u32)(v108 & 0x6u);
if (!(t69 != 0x2u)) {
u64 v109 = At<u64>((void*)v106, 0x0);
u64 v110 = At<u64>((void*)v109, 0x18);
u64 r15 = ((u64 (*)(u64))v110)(v106);
if (!((u32)r15 != 0x3F069BE4u)) {
u64 v111 = At<u64>((void*)v106, 0x0);
u64 v112 = At<u64>(frame, 0x68);
u64 v113 = At<u64>((void*)v111, 0x70);
new ((frame + 0x70)) Result(((Result (*)(u64, u64))v113)(v106, v112));
f32 v114 = At<f32>(frame, 0x70);
f32 v115 = At<f32>(frame, 0x74);
f32 v116 = At<f32>(frame, 0x78);
f32 v117 = At<f32>(frame, 0x7C);
u32 v118 = At<u32>(frame, 0x2C4);
f32 t70 = v114 + v117;
f32 t71 = t70 * 0.5f;
f32 v119 = At<f32>(frame, 0x80);
f32 v120 = At<f32>(frame, 0x84);
f32 t72 = v115 + v119;
f32 t73 = v116 + v120;
f64 t74 = __builtin_bit_cast(f64, (u64)v118);
At<u8>(frame, 0x88) = 0x1;
u64 t75 = (u64)((u64)(u64)((frame + 0x2B0)) | 0x8ull);
f32 t76 = t73 * 0.5f;
f32 t77 = t72 * 0.5f;
v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 1);
v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t78, 1);
f64 v121 = At<f64>(frame, 0x2BC);
v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v121, vdupq_n_f64(0), 0)), t79)), vdup_n_f32(0));
v4f t82 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t74, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v121, vdupq_n_f64(0), 0))), 1));
v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), t80, 2);
u64 v122 = At<u64>(frame, 0x2B0);
u64 v123 = At<u64>(frame, 0x2B8);
At<f64>(frame, 0x2BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t81), 0);
v4f t84 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), t83);
v4f t85 = vmaxq_f32(t82, t83);
At<f32>(frame, 0x2C4) = vgetq_lane_f32(t85, 2);
u32 v124 = (u32)At<u8>(frame, 0x2D4);
At<f64>(frame, 0x2B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t84), 0);
At<f32>((void*)t75, 0x0) = vgetq_lane_f32(t84, 2);
if (v124 != 0) {
u64 v125 = At<u64>(frame, 0x18);  // cold
Fn_71003DD3A0(v125, 0x1);  // cold
u64 v126 = At<u64>(frame, 0x3E8);  // cold
At<u64>(frame, 0x3F0) = v126;  // cold
} else {
u32 v127 = At<u32>(frame, 0x2D0);
if (v127 == 0x20u) {
Fn_7100F5629C((frame + 0x2D0));  // cold
}
}
u64 v128 = (u64)(s32)At<u32>(frame, 0x2D0);
u32 v129 = (u32)At<u8>(frame, 0x2D4);
u32 m197;
if ((u32)(u64)((u64)v128 + 0x1) < 0x21u) {
m197 = v129;
} else {
u32 m190;
if (v129 == 0) {
u64 v130 = At<u64>(frame, 0x18);  // cold
At<u8>(frame, 0x2D4) = 0x1;  // cold
Fn_ReserveHeapU64_3DD598(v130, (u8*)v128 + 0x1);  // cold
u64 v131 = (u64)(s32)At<u32>(frame, 0x2D8);  // cold
if (!((u32)v131 == 0)) {  // cold
u64 v132 = At<u64>(frame, 0x48);  // cold
u64 t86 = (u64)(v131 << 3);  // cold
u64 l22 = v132;  // cold
u64 l23 = t86;  // cold
for (;;) {  // cold
u64 v133 = At<u64>(frame, 0x18);  // cold
Fn_71005517E8(v133, l22);  // cold
u64 t87 = (u64)(l23 - 0x8ull);  // cold
if (l23 != 0x8ull) {  // cold
u64 nl22 = (u64)((u64)l22 + 0x8);  // cold
u64 nl23 = t87;  // cold
l22 = nl22;  // cold
l23 = nl23;  // cold
continue;
} else {
break;
}
}
}
u64 v134 = At<u64>(frame, 0x3E8);  // cold
At<u64>(frame, 0x3F0) = v134;  // cold
u32 v135 = (u32)At<u8>(frame, 0x2D4);  // cold
m190 = v135;  // cold
} else {
m190 = v129;
}
m197 = m190;
}
if (m197 != 0) {
u64 v136 = At<u64>(frame, 0x18);  // cold
Fn_71003DD480(v136, (frame + 0x3F8));  // cold
u64 v137 = At<u64>(frame, 0x3E8);  // cold
At<u64>(frame, 0x3F0) = v137;  // cold
} else {
u64 v138 = (u64)(s32)At<u32>(frame, 0x2D8);
u64 v139 = At<u64>(frame, 0x3F8);
u64 v140 = At<u64>(frame, 0x48);
u64 t88 = (u64)((u8*)v140) + (v138 << 3);
At<u64>((void*)t88, 0x0) = v139;
u32 v141 = At<u32>(frame, 0x2D8);
u32 t89 = (u32)(v141 + 0x1u);
At<u32>(frame, 0x2D8) = t89;
}
u32 v142 = At<u32>(frame, 0x2D0);
u32 t90 = (u32)(v142 + 0x1u);
At<u32>(frame, 0x2D0) = t90;
}
}
}
}
}
}
tail14:;
}
}
}
if ((u64)((u64)l13 + 0x8) != t26) {
l13 = (u64)((u64)l13 + 0x8);
continue;
} else {
break;
}
}
}
u64 v143 = At<u64>(frame, 0x1C0);
u64 m234;
if (v143 != 0) {
u64 v144 = At<u64>(G_710182C348, 0x10);  // cold
u64 v145 = At<u64>(G_710182C348, 0);  // cold
u64 t91 = (u64)(v143 - v145);  // cold
u64 t92 = (u64)(t91 >> 17);  // cold
u64 t93 = (u64)(t92 & 0x7FFFFFFFFFF8ull);  // cold
u64 t94 = (u64)((u8*)v144) + t93;  // cold
u64 v146 = At<u64>((void*)t94, 0x0);  // cold
u64 v147 = At<u64>(G_710182C368, 0);  // cold
u64 t95 = (u64)((v146 == 0x0ull) ? v147 : v146);  // cold
u64 m233;  // cold
if (t95 == 0) {  // cold
m233 = v143;  // cold
} else {
u64 v148 = At<u64>((void*)t95, 0x0);  // cold
u64 v149 = At<u64>((void*)v148, 0x30);  // cold
Pair2 p22 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v149)(t95, v143, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));  // cold
u64 r22 = p22.x;  // cold
u64 y22 = p22.y;  // cold
m233 = y22;  // cold
}
m234 = m233;  // cold
} else {
m234 = v143;
}
u32 v150 = At<u32>(frame, 0x2D0);
if (!(v150 == 0)) {
u64 v151 = At<u64>(frame, 0x40);
At<u32>(frame, 0xA8) = 0x0;
u64 v152 = At<u64>((void*)v151, 0x140);
u64 m236;
if (v152 == 0) {
u64 v153 = At<u64>(frame, 0x68);  // cold
Fn_710017316C(v153, m234);  // cold
u64 v154 = At<u64>(frame, 0x40);  // cold
u64 v155 = At<u64>((void*)v154, 0x140);  // cold
m236 = v155;  // cold
} else {
m236 = v152;
}
u64 v156 = self->mUnk1D8;
At<u32>(frame, 0x70) = 0xFFFFFFFF;
Fn_71001E1E60((u8*)m236 + 0x1E190, (frame + 0x2B0), (frame + 0x70), v156, (frame + 0xA8));
u64 v157 = (u64)(s32)At<u32>(frame, 0x2D0);
if (!((u32)v157 == 0)) {
u64 v158 = At<u64>(frame, 0x20);
u64 v159 = At<u64>(frame, 0x28);
u64 v160 = At<u64>(frame, 0x30);
u64 v161 = At<u64>(frame, 0x38);
u64 v162 = At<u64>(frame, 0x3F0);
u64 v163 = At<u64>(frame, 0x68);
u64 t96 = (u64)(v162 + (v157 << 3));
v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v160), vcreate_u64(v161))), 1);
At<void*>(frame, 0x10) = (u8*)self + 0xAC;
At<u64>(frame, 0x18) = t96;
At<void*>(frame, 0x48) = (u8*)v163 + 0x570160;
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t97), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t97), 1);
v4f l24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v158), vcreate_u64(v159)));
u64 l25 = v162;
for (;;) {
u64 v164 = At<u64>((void*)l25, 0x0);
u64 v165 = At<u64>((void*)v164, 0xF0);
u64 v166 = (u64)(s32)At<u32>((void*)v164, 0xE8);
u64 m239;
u64 m243;
if ((u32)v166 == 0) {
m239 = v165;  // cold
goto tail17;  // cold
}
{
u64 t98 = (u64)(v166 << 2);
u64 l26 = v165;
u64 l27 = t98;
for (;;) {
u32 v167 = At<u32>((void*)l26, 0x0);
if (v167 == 0xA60A6693u) {
m239 = l26;
goto tail17;
} else {
u64 t99 = (u64)(l27 - 0x4ull);
if (l27 != 0x4ull) {
u64 nl26 = (u64)((u64)l26 + 0x4);
u64 nl27 = t99;
l26 = nl26;
l27 = nl27;
continue;
} else {
break;
}
}
}
m243 = (u64)(u64)G_71013CE3C0;
goto tail18;
}
tail17:;
{
u64 t100 = (u64)(v165 + (v166 << 2));
u64 m240;
if (m239 == t100) {
m240 = (u64)(u64)G_71013CE3C0;
} else {
u64 v168 = At<u64>((void*)v164, 0xB0);
u64 t101 = (u64)(m239 - v165);
u64 t102 = (u64)(v168 + t101);
m240 = t102;
}
m243 = m240;
}
tail18:;
u32 v169 = At<u32>((void*)m243, 0x0);
f32 m260;
f32 m261;
if (!((u32)(v169 + 0x1u) != 0)) {
goto tail19;
}
{
u64 v170 = At<u64>(frame, 0x48);
u64 t103 = (u64)((u64)v169 & 0x1FFFFull);
u64 t105 = (u64)&((Elem10*)((u8*)v170))[t103];
u64 v171 = At<u64>((void*)t105, 0x0);
if (v171 == 0) {
goto tail19;
}
u32 v172 = At<u32>((void*)v171, 0x18);
if (v172 != v169) {
goto tail19;
}
u32 v173 = (u32)At<u8>((void*)v171, 0x1C);
u32 t106 = (u32)(v173 & 0x6u);
if (t106 != 0x2u) {
goto tail19;
}
u64 v174 = At<u64>((void*)v171, 0x0);
u64 v175 = At<u64>((void*)v174, 0x10);
u64 r25 = ((u64 (*)(u64, f32, f32))v175)(v171, vgetq_lane_f32(l24, 0), JUNK_S(1));
if ((u32)r25 != 0xA60A6693u) {
goto tail19;
}
u64 v176 = At<u64>((void*)v171, 0x0);
u64 v177 = At<u64>((void*)v176, 0x10);
u64 r26 = ((u64 (*)(u64))v177)(v171);
if ((u32)r26 != 0xA60A6693u) {
goto tail19;
}
u64 v178 = At<u64>((void*)v171, 0x30);
u32 v179 = (u32)At<u8>((void*)v178, 0x1F);
if (v179 == 0) {
goto tail19;
}
u32 v180 = At<u32>((void*)v171, 0xD8);
if (v180 != 0x2u) {
goto tail19;
}
u64 v181 = At<u64>((void*)v164, 0xF0);
u64 v182 = (u64)(s32)At<u32>((void*)v164, 0xE8);
u64 m247;
u64 m251;
if ((u32)v182 == 0) {
m247 = v181;
goto tail20;
}
{
u64 t107 = (u64)(v182 << 2);
u64 l28 = v181;
u64 l29 = t107;
for (;;) {
u32 v183 = At<u32>((void*)l28, 0x0);
if (v183 == 0xD0368513u) {
m247 = l28;  // cold
goto tail20;  // cold
} else {
u64 t108 = (u64)(l29 - 0x4ull);
if (l29 != 0x4ull) {
u64 nl28 = (u64)((u64)l28 + 0x4);
u64 nl29 = t108;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
}
m251 = (u64)(u64)G_71013CE3C0;
goto tail21;
}
tail20:;
{
u64 t109 = (u64)(v181 + (v182 << 2));
u64 m248;
if (m247 == t109) {
m248 = (u64)(u64)G_71013CE3C0;
} else {
u64 v184 = At<u64>((void*)v164, 0xB0);
u64 t110 = (u64)(m247 - v181);
u64 t111 = (u64)(v184 + t110);
m248 = t111;
}
m251 = m248;
}
tail21:;
u32 v185 = At<u32>((void*)m251, 0x0);
if ((u32)(v185 + 0x1u) == 0) {
goto tail19;
}
u64 v186 = At<u64>(frame, 0x48);
u64 t112 = (u64)((u64)v185 & 0x1FFFFull);
u64 t114 = (u64)&((Elem10*)((u8*)v186))[t112];
u64 v187 = At<u64>((void*)t114, 0x0);
if (v187 == 0) {
goto tail19;
}
u32 v188 = At<u32>((void*)v187, 0x18);
if (v188 != v185) {
goto tail19;
}
u32 v189 = (u32)At<u8>((void*)v187, 0x1C);
u32 t115 = (u32)(v189 & 0x6u);
if (t115 != 0x2u) {
goto tail19;
}
u64 v190 = At<u64>((void*)v187, 0x0);
u64 v191 = At<u64>((void*)v190, 0x10);
u64 r27 = ((u64 (*)(u64))v191)(v187);
if ((u32)r27 != 0xD0368513u) {
goto tail19;
}
u64 v192 = At<u64>((void*)v187, 0x0);
u64 v193 = At<u64>((void*)v192, 0x10);
u64 r28 = ((u64 (*)(u64))v193)(v187);
if ((u32)r28 != 0xD0368513u) {
goto tail19;
}
u64 v194 = At<u64>((void*)v187, 0x1B4);
f32 m255;
f32 m256;
if ((u64)(v194 & 0xFF00000000ull) == 0) {
m255 = 0.0f;
m256 = 0.0f;
} else {
f32 t116 = __builtin_bit_cast(f32, (u32)v194);
u64 v195 = At<u64>((void*)v164, 0x38);
f32 v196 = At<f32>((void*)v195, 0x40);
f32 t117 = v196 - t116;
f32 t118 = t117 * 0.0f;
f32 t119 = -(t117);
m255 = t118;
m256 = t119;
}
m260 = m255;
m261 = m256;
goto tail22;
}
tail19:;
{
m260 = 0.0f;
m261 = 0.0f;
}
tail22:;
u64 v197 = At<u64>((void*)v164, 0xF0);
u64 v198 = (u64)(s32)At<u32>((void*)v164, 0xE8);
u64 m264;
u64 m268;
if ((u32)v198 == 0) {
m264 = v197;  // cold
goto tail23;  // cold
}
{
u64 t120 = (u64)(v198 << 2);
u64 l30 = v197;
u64 l31 = t120;
for (;;) {
u32 v199 = At<u32>((void*)l30, 0x0);
if (v199 == 0x87CF06DFu) {
m264 = l30;
goto tail23;
} else {
u64 t121 = (u64)(l31 - 0x4ull);
if (l31 != 0x4ull) {
u64 nl30 = (u64)((u64)l30 + 0x4);
u64 nl31 = t121;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
m268 = (u64)(u64)G_71013CE3C0;
goto tail24;
}
tail23:;
{
u64 t122 = (u64)(v197 + (v198 << 2));
u64 m265;
if (m264 == t122) {
m265 = (u64)(u64)G_71013CE3C0;
} else {
u64 v200 = At<u64>((void*)v164, 0xB0);
u64 t123 = (u64)(m264 - v197);
u64 t124 = (u64)(v200 + t123);
m265 = t124;
}
m268 = m265;
}
tail24:;
u32 v201 = At<u32>((void*)m268, 0x0);
f32 m352;
f32 m353;
f32 m354;
if ((u32)(v201 + 0x1u) == 0) {
goto tail25;
}
{
u64 v202 = At<u64>(frame, 0x48);
u64 t125 = (u64)((u64)v201 & 0x1FFFFull);
u64 t127 = (u64)&((Elem10*)((u8*)v202))[t125];
u64 v203 = At<u64>((void*)t127, 0x0);
if (v203 == 0) {
goto tail25;
}
u32 v204 = At<u32>((void*)v203, 0x18);
if (v204 != v201) {
goto tail25;
}
u32 v205 = (u32)At<u8>((void*)v203, 0x1C);
u32 t128 = (u32)(v205 & 0x6u);
if (t128 != 0x2u) {
goto tail25;
}
u64 v206 = At<u64>((void*)v203, 0x0);
u64 v207 = At<u64>((void*)v206, 0x10);
u64 r29 = ((u64 (*)(u64, f32, f32))v207)(v203, JUNK_S(0), JUNK_S(1));
if ((u32)r29 != 0x87CF06DFu) {
goto tail25;
}
u64 v208 = At<u64>((void*)v203, 0x0);
u64 v209 = At<u64>((void*)v208, 0x10);
u64 r30 = ((u64 (*)(u64))v209)(v203);
if ((u32)r30 != 0x87CF06DFu) {
goto tail25;
}
f32 v210 = At<f32>((void*)v203, 0x124);
if (!(v210 > 0.0f)) {
goto tail25;
}
f32 v211 = At<f32>((void*)v203, 0x128);
f32 t129 = __builtin_fabsf(v211);
f32 v212 = At<f32>(G_71013BEEAC, 0);
if (!(t129 < v212)) {
goto tail25;
}
u64 v213 = At<u64>(frame, 0x68);
new ((frame + 0x70)) Result(Fn_710055147C(v203, v213));
f32 v214 = At<f32>(frame, 0x7C);
f32 v215 = At<f32>(frame, 0x8C);
f32 v216 = At<f32>(frame, 0x9C);
m352 = v214;
m353 = v215;
m354 = v216;
goto tail32;
}
tail25:;
{
u64 v217 = At<u64>((void*)v164, 0xF0);
u64 v218 = (u64)(s32)At<u32>((void*)v164, 0xE8);
u64 m272;
u64 m276;
if ((u32)v218 == 0) {
m272 = v217;  // cold
goto tail33;  // cold
}
{
u64 t130 = (u64)(v218 << 2);
u64 l32 = v217;
u64 l33 = t130;
for (;;) {
u32 v219 = At<u32>((void*)l32, 0x0);
if (v219 == 0x21C57D2Bu) {
m272 = l32;
goto tail33;
} else {
u64 t131 = (u64)(l33 - 0x4ull);
if (l33 != 0x4ull) {
u64 nl32 = (u64)((u64)l32 + 0x4);
u64 nl33 = t131;
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
}
m276 = (u64)(u64)G_71013CE3C0;
goto tail34;
}
tail33:;
{
u64 t132 = (u64)(v217 + (v218 << 2));
u64 m273;
if (m272 == t132) {
m273 = (u64)(u64)G_71013CE3C0;
} else {
u64 v220 = At<u64>((void*)v164, 0xB0);
u64 t133 = (u64)(m272 - v217);
u64 t134 = (u64)(v220 + t133);
m273 = t134;
}
m276 = m273;
}
tail34:;
u32 v221 = At<u32>((void*)m276, 0x0);
u32 m310;
f32 m348;
f32 m349;
f32 m350;
if (!((u32)(v221 + 0x1u) == 0)) {
m310 = v221;
goto tail35;
}
{
u64 v222 = At<u64>((void*)v164, 0xD0);
u64 v223 = (u64)(s32)At<u32>((void*)v164, 0xC8);
u64 m280;
u64 m285;
if ((u32)v223 == 0) {
m280 = v222;  // cold
goto tail36;  // cold
}
{
u64 t135 = (u64)(v223 << 2);
u64 l34 = v222;
u64 l35 = t135;
for (;;) {
u32 v224 = At<u32>((void*)l34, 0x0);
if (v224 == 0xFBBDACDu) {
m280 = l34;
goto tail36;
} else {
u64 t136 = (u64)(l35 - 0x4ull);
if (l35 != 0x4ull) {
u64 nl34 = (u64)((u64)l34 + 0x4);
u64 nl35 = t136;
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
}
m285 = (u64)(u64)G_71013CE3C0;
goto tail37;
}
tail36:;
{
u64 t137 = (u64)(v222 + (v223 << 2));
u64 m282;
if (m280 == t137) {
m282 = (u64)(u64)G_71013CE3C0;
} else {
u64 v225 = At<u64>((void*)v164, 0xB0);
u64 t138 = (u64)(m280 - v222);
u64 t139 = (u64)(v225 + t138);
m282 = t139;
}
m285 = m282;
}
tail37:;
u32 v226 = At<u32>((void*)m285, 0x0);
f32 m305;
f32 m306;
f32 m307;
if ((u32)(v226 + 0x1u) != 0) {
m310 = v226;
goto tail35;
} else {
goto tail38;
}
tail38:;
{
u64 v227 = At<u64>((void*)v164, 0xD0);
u64 v228 = (u64)(s32)At<u32>((void*)v164, 0xC8);
u64 m288;
u64 m293;
if ((u32)v228 == 0) {
m288 = v227;  // cold
goto tail40;  // cold
}
{
u64 t140 = (u64)(v228 << 2);
u64 l36 = v227;
u64 l37 = t140;
for (;;) {
u32 v229 = At<u32>((void*)l36, 0x0);
if (v229 == 0x3F069BE4u) {
m288 = l36;
goto tail40;
} else {
u64 t141 = (u64)(l37 - 0x4ull);
if (l37 != 0x4ull) {
u64 nl36 = (u64)((u64)l36 + 0x4);
u64 nl37 = t141;
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
m293 = (u64)(u64)G_71013CE3C0;
goto tail41;
}
tail40:;
{
u64 t142 = (u64)(v227 + (v228 << 2));
u64 m290;
if (m288 != t142) {
u64 v230 = At<u64>((void*)v164, 0xB0);  // cold
u64 t143 = (u64)(m288 - v227);  // cold
u64 t144 = (u64)(v230 + t143);  // cold
m290 = t144;  // cold
} else {
m290 = (u64)(u64)G_71013CE3C0;
}
m293 = m290;
}
tail41:;
u32 v231 = At<u32>((void*)m293, 0x0);
f32 m301;
f32 m302;
f32 m303;
if ((u32)(v231 + 0x1u) == 0) {
goto tail42;  // cold
}
{
u64 v232 = At<u64>(frame, 0x48);
u64 t145 = (u64)((u64)v231 & 0x1FFFFull);
u64 t147 = (u64)&((Elem10*)((u8*)v232))[t145];
u64 v233 = At<u64>((void*)t147, 0x0);
if (v233 == 0) {
goto tail42;  // cold
}
u32 v234 = At<u32>((void*)v233, 0x18);
if (v234 != v231) {
goto tail42;  // cold
}
u32 v235 = (u32)At<u8>((void*)v233, 0x1C);
u32 t148 = (u32)(v235 & 0x6u);
if (t148 != 0x2u) {
goto tail42;  // cold
}
u64 v236 = At<u64>((void*)v233, 0x0);
u64 v237 = At<u64>((void*)v236, 0x18);
u64 r32 = ((u64 (*)(u64, f32, f32))v237)(v233, JUNK_S(0), JUNK_S(1));
if ((u32)r32 != 0x3F069BE4u) {
goto tail42;  // cold
}
u64 v238 = At<u64>((void*)v233, 0x0);
u64 v239 = At<u64>(frame, 0x68);
u64 v240 = At<u64>((void*)v238, 0x70);
new ((frame + 0x70)) Result(((Result (*)(u64, u64))v240)(v233, v239));
f32 v241 = At<f32>(frame, 0x70);
f32 v242 = At<f32>(frame, 0x74);
f32 v243 = At<f32>(frame, 0x78);
f32 v244 = At<f32>(frame, 0x7C);
f32 t149 = v241 + v244;
f32 v245 = At<f32>(frame, 0x80);
f32 v246 = At<f32>(frame, 0x84);
f32 t150 = v242 + v245;
f32 t151 = v243 + v246;
f32 t152 = t149 * 0.5f;
f32 t153 = t150 * 0.5f;
f32 t154 = t151 * 0.5f;
m301 = t152;
m302 = t153;
m303 = t154;
goto tail46;
}
tail42:;
{
At<u8>(frame, 0x88) = 0x0;
u8 t155 = __atomic_load_n((u8*)(G_71018E7658 + 0x10), __ATOMIC_ACQUIRE);
if ((((u32)t155 >> 0) & 1) == 0) {
u64 r34 = Fn___cxa_guard_acquire(G_71018E7658 + 0x10);
if (!((u32)r34 == 0)) {
At<u32>(G_71018E7658, 0x8) = 0x0;
At<u64>(G_71018E7658, 0) = 0x3DCCCCCD00000000;
Fn___cxa_guard_release(G_71018E7658 + 0x10);
}
}
u64 v247 = At<u64>((void*)v164, 0x38);
f32 v248 = At<f32>(G_71018E7658, 0);
f32 v249 = At<f32>(G_71018E7658, 0x4);
f32 v250 = At<f32>((void*)v247, 0x3C);
f32 v251 = At<f32>((void*)v247, 0x40);
f32 t156 = v251 + v249;
f32 v252 = At<f32>(G_71018E7658, 0x8);
f32 t157 = v250 + v248;
f32 v253 = At<f32>((void*)v247, 0x44);
f32 t158 = v253 + v252;
m301 = t157;
m302 = t156;
m303 = t158;
}
tail46:;
m305 = m301;
m306 = m302;
m307 = m303;
}
m348 = m305;
m349 = m306;
m350 = m307;
goto tail47;
}
tail35:;
{
u64 v254 = At<u64>(frame, 0x48);
u32 t159 = (u32)(m310 & 0x1FFFFu);
u64 t160 = (u64)(((u64)t159 & 0xFFFFFFFF) << 4);
u64 t161 = (u64)((u8*)v254) + t160;
u64 v255 = At<u64>((void*)t161, 0x0);
f32 m343;
f32 m344;
f32 m345;
if (v255 == 0) {
goto tail48;
}
{
u32 v256 = At<u32>((void*)v255, 0x18);
if (v256 != m310) {
goto tail48;
}
u32 v257 = (u32)At<u8>((void*)v255, 0x1C);
u32 t162 = (u32)(v257 & 0x6u);
if (t162 != 0x2u) {
goto tail48;
}
u64 v258 = At<u64>((void*)v255, 0x0);
u64 v259 = At<u64>((void*)v258, 0x18);
u64 r36 = ((u64 (*)(u64, f32, f32))v259)(v255, JUNK_S(0), JUNK_S(1));
if ((u32)r36 != 0xFBBDACDu) {
goto tail48;
}
u64 v260 = At<u64>((void*)v255, 0x0);
u64 v261 = At<u64>(frame, 0x68);
u64 v262 = At<u64>((void*)v260, 0x80);
u64 r37 = ((u64 (*)(u64, u64))v262)(v255, v261);
f32 m313;
f32 m314;
f32 m315;
f32 m316;
f32 m312;
f32 m317;
f32 m318;
f32 m319;
if (r37 == 0) {
goto tail48;
} else {
f64 v263 = At<f64>((void*)r37, 0x28);
f64 v264 = At<f64>((void*)r37, 0x30);
f64 v265 = At<f64>((void*)r37, 0x120);
f64 v266 = At<f64>((void*)r37, 0x128);
f64 t163 = v264 - v266;
f64 v267 = At<f64>((void*)r37, 0x130);
f32 v268 = At<f32>((void*)r37, 0x48);
f32 v269 = At<f32>((void*)r37, 0x4C);
f32 t164 = v269 + v269;
u64 v270 = At<u64>((void*)r37, 0x168);
f64 t165 = v263 - v265;
f64 v271 = At<f64>((void*)r37, 0x38);
f32 t166 = v268 + v268;
f32 t167 = (f32)t163;
f64 t168 = v271 - v267;
f32 v272 = At<f32>((void*)r37, 0x40);
f32 v273 = At<f32>((void*)r37, 0x44);
f32 t169 = (f32)t165;
f32 t170 = v273 + v273;
f32 t171 = v272 * t166;
f32 t172 = (f32)t168;
f32 t173 = v273 * t170;
f32 t174 = t170 * v268;
f32 t175 = v268 * t166;
f32 t176 = v272 * t170;
f32 t177 = v272 * t164;
f32 t178 = t170 * v269;
f32 t179 = t166 * v269;
f32 t180 = v269 * t164;
f32 t181 = 1.0f - t175;
f32 t182 = 1.0f - t173;
f32 t183 = t174 - t177;
f32 t184 = t178 + t171;
f32 t185 = t174 + t177;
f32 t186 = t179 - t176;
f32 t187 = t178 - t171;
f32 t188 = t176 + t179;
f32 t189 = t181 - t180;
f32 t190 = t182 - t180;
f32 t191 = t182 - t175;
At<f32>(frame, 0x78) = t184;
At<f32>(frame, 0x7C) = t169;
At<f32>(frame, 0x88) = t186;
At<f32>(frame, 0x8C) = t167;
At<f32>(frame, 0x90) = t187;
At<f32>(frame, 0x94) = t188;
At<f32>(frame, 0x70) = t189;
At<f32>(frame, 0x74) = t183;
At<f32>(frame, 0x80) = t185;
At<f32>(frame, 0x84) = t190;
At<f32>(frame, 0x98) = t191;
At<f32>(frame, 0x9C) = t172;
u64 v274 = At<u64>((void*)v270, 0x0);
u64 v275 = At<u64>((void*)v274, 0x10);
new ((frame + 0x3F8)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v275)(v270, (frame + 0x70), t169, t167, t172, t185, t191, t187, t175, t190));
f32 v276 = At<f32>(frame, 0x3F8);
f32 v277 = At<f32>(frame, 0x3FC);
f32 v278 = At<f32>(frame, 0x400);
f32 v279 = At<f32>(frame, 0x404);
f32 t192 = v276 + v279;
f32 v280 = At<f32>(frame, 0x408);
f32 v281 = At<f32>(frame, 0x40C);
m313 = v277;
m314 = v280;
m315 = v278;
m316 = v281;
m312 = t192;
goto tail52;
}
tail52:;
{
f32 t193 = m313 + m314;
f32 t194 = m315 + m316;
f32 t195 = m312 * 0.5f;
f32 t196 = t193 * 0.5f;
f32 t197 = t194 * 0.5f;
m317 = t195;
m318 = t196;
m319 = t197;
}
m343 = m317;
m344 = m318;
m345 = m319;
goto tail54;
}
tail48:;
{
u64 v282 = At<u64>((void*)v164, 0xD0);
u64 v283 = (u64)(s32)At<u32>((void*)v164, 0xC8);
u64 m324;
u64 m329;
if ((u32)v283 == 0) {
m324 = v282;  // cold
goto tail55;  // cold
}
{
u64 t198 = (u64)(v283 << 2);
u64 l38 = v282;
u64 l39 = t198;
for (;;) {
u32 v284 = At<u32>((void*)l38, 0x0);
if (v284 == 0x3F069BE4u) {
m324 = l38;
goto tail55;
} else {
u64 t199 = (u64)(l39 - 0x4ull);
if (l39 != 0x4ull) {
u64 nl38 = (u64)((u64)l38 + 0x4);
u64 nl39 = t199;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
}
m329 = (u64)(u64)G_71013CE3C0;
goto tail56;
}
tail55:;
{
u64 t200 = (u64)(v282 + (v283 << 2));
u64 m326;
if (m324 != t200) {
u64 v285 = At<u64>((void*)v164, 0xB0);  // cold
u64 t201 = (u64)(m324 - v282);  // cold
u64 t202 = (u64)(v285 + t201);  // cold
m326 = t202;  // cold
} else {
m326 = (u64)(u64)G_71013CE3C0;
}
m329 = m326;
}
tail56:;
u32 v286 = At<u32>((void*)m329, 0x0);
f32 m338;
f32 m339;
f32 m340;
if ((u32)(v286 + 0x1u) == 0) {
goto tail57;  // cold
}
{
u64 v287 = At<u64>(frame, 0x48);
u64 t203 = (u64)((u64)v286 & 0x1FFFFull);
u64 t205 = (u64)&((Elem10*)((u8*)v287))[t203];
u64 v288 = At<u64>((void*)t205, 0x0);
if (v288 == 0) {
goto tail57;  // cold
}
u32 v289 = At<u32>((void*)v288, 0x18);
if (v289 != v286) {
goto tail57;  // cold
}
u32 v290 = (u32)At<u8>((void*)v288, 0x1C);
u32 t206 = (u32)(v290 & 0x6u);
if (t206 != 0x2u) {
goto tail57;  // cold
}
u64 v291 = At<u64>((void*)v288, 0x0);
u64 v292 = At<u64>((void*)v291, 0x18);
u64 r39 = ((u64 (*)(u64, f32, f32))v292)(v288, JUNK_S(0), JUNK_S(1));
if ((u32)r39 != 0x3F069BE4u) {
goto tail57;  // cold
}
u64 v293 = At<u64>((void*)v288, 0x0);
u64 v294 = At<u64>(frame, 0x68);
u64 v295 = At<u64>((void*)v293, 0x70);
new ((frame + 0x70)) Result(((Result (*)(u64, u64))v295)(v288, v294));
f32 v296 = At<f32>(frame, 0x70);
f32 v297 = At<f32>(frame, 0x74);
f32 v298 = At<f32>(frame, 0x78);
f32 v299 = At<f32>(frame, 0x7C);
f32 t207 = v296 + v299;
f32 v300 = At<f32>(frame, 0x80);
f32 v301 = At<f32>(frame, 0x84);
f32 t208 = v297 + v300;
f32 t209 = v298 + v301;
f32 t210 = t207 * 0.5f;
f32 t211 = t208 * 0.5f;
f32 t212 = t209 * 0.5f;
m338 = t210;
m339 = t211;
m340 = t212;
goto tail61;
}
tail57:;
{
At<u8>(frame, 0x88) = 0x0;
u8 t213 = __atomic_load_n((u8*)(G_71018E7658 + 0x10), __ATOMIC_ACQUIRE);
if ((((u32)t213 >> 0) & 1) == 0) {
u64 r41 = Fn___cxa_guard_acquire(G_71018E7658 + 0x10);
if (!((u32)r41 == 0)) {
At<u32>(G_71018E7658, 0x8) = 0x0;
At<u64>(G_71018E7658, 0) = 0x3DCCCCCD00000000;
Fn___cxa_guard_release(G_71018E7658 + 0x10);
}
}
u64 v302 = At<u64>((void*)v164, 0x38);
f32 v303 = At<f32>(G_71018E7658, 0);
f32 v304 = At<f32>(G_71018E7658, 0x4);
f32 v305 = At<f32>((void*)v302, 0x3C);
f32 v306 = At<f32>((void*)v302, 0x40);
f32 t214 = v306 + v304;
f32 v307 = At<f32>(G_71018E7658, 0x8);
f32 t215 = v305 + v303;
f32 v308 = At<f32>((void*)v302, 0x44);
f32 t216 = v308 + v307;
m338 = t215;
m339 = t214;
m340 = t216;
}
tail61:;
m343 = m338;
m344 = m339;
m345 = m340;
}
tail54:;
m348 = m343;
m349 = m344;
m350 = m345;
}
tail47:;
m352 = m348;
m353 = m349;
m354 = m350;
}
tail32:;
f32 t217 = m260 + m352;
u64 v309 = At<u64>(frame, 0x30);
u64 v310 = At<u64>(frame, 0x38);
f32 t218 = __builtin_bit_cast(f32, (u32)v309) - t217;
u32 t219 = __builtin_bit_cast(u32, t218);
u32 m380;
if ((u32)(0x7F800000u & (u32)~t219) == 0) {
goto tail62;  // cold
}
{
f32 t220 = m261 + m353;
u64 v311 = At<u64>(frame, 0x20);
u64 v312 = At<u64>(frame, 0x28);
f32 t221 = __builtin_bit_cast(f32, (u32)v311) - t220;
u32 t222 = __builtin_bit_cast(u32, t221);
if ((u32)(0x7F800000u & (u32)~t222) == 0) {
goto tail62;  // cold
}
f32 t223 = m260 + m354;
u64 v313 = At<u64>(frame, 0x50);
u64 v314 = At<u64>(frame, 0x58);
f32 t224 = __builtin_bit_cast(f32, (u32)v313) - t223;
u32 t225 = __builtin_bit_cast(u32, t224);
if ((u32)(0x7F800000u & (u32)~t225) == 0) {
goto tail62;  // cold
}
f32 t226 = t221 * t221;
f32 t227 = __builtin_elementwise_fma(t218, t218, t226);
f32 v315 = At<f32>(G_71013BE960, 0);
f32 t228 = __builtin_elementwise_fma(t224, t224, t227);
if (!(t228 >= v315)) {
goto tail62;  // cold
}
At<f32>(frame, 0x78) = t223;
u64 v316 = At<u64>(frame, 0x0);
u64 v317 = At<u64>(frame, 0x8);
u32 t229 = __builtin_bit_cast(u32, t218);
At<f32>(frame, 0x70) = t217;
At<f32>(frame, 0x74) = t220;
At<f32>(frame, 0x8C) = t221;
At<f32>(frame, 0x90) = t224;
At<u64>(frame, 0x7C) = v316;
u64 v318 = At<u64>(frame, 0x50);
u64 v319 = At<u64>(frame, 0x58);
At<u32>(frame, 0x84) = (u32)v318;
At<f32>(frame, 0x88) = t218;
f32 m361;
v4f m363;
f32 m362;
f32 m364;
if ((u32)(0x7F800000u & (u32)~t229) == 0) {
goto tail64;  // cold
}
{
u32 t230 = __builtin_bit_cast(u32, t221);
if ((u32)(0x7F800000u & (u32)~t230) == 0) {
goto tail64;  // cold
}
f32 m355;
v4f m357;
f32 m356;
f32 m358;
if (!(t228 >= v315)) {
m355 = t221;
m357 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m356 = 0.0f;
m358 = 0.0f;
} else {
f64 v320 = At<f64>(frame, 0x88);
v4f t231 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v320, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v320, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t232 = __builtin_bit_cast(f64, (u64)t225);
f32 t233 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v320, vdupq_n_f64(0), 0)), 1);
v4f t234 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t232, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v320, vdupq_n_f64(0), 0))), 1));
v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t232, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t232, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t236 = vcombine_f32(vget_low_f32(vaddq_f32(t235, t231)), vdup_n_f32(0));
v4f t237 = vcombine_f32(vpadd_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
v4f t238 = vcombine_f32(vrsqrte_f32(vget_low_f32(t237)), vdup_n_f32(0));
v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t238)), vdup_n_f32(0));
v4f t240 = vcombine_f32(vrsqrts_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t241), vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vrsqrts_f32(vget_low_f32(t237), vget_low_f32(t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t241), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vmulxq_laneq_f32(t234, t244, 0);
f32 t246 = vgetq_lane_f32(t245, 2);
f32 t247 = vgetq_lane_f32(t245, 1);
m355 = t233;
m357 = t245;
m356 = t247;
m358 = t246;
}
m361 = m355;
m363 = m357;
m362 = m356;
m364 = m358;
goto tail65;
}
tail64:;
{
m361 = t221;
m363 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m362 = 0.0f;
m364 = 0.0f;
}
tail65:;
f32 t248 = t218 * t218;
f32 t249 = __builtin_elementwise_fma(m361, m361, t248);
At<f32>(frame, 0x94) = vgetq_lane_f32(m363, 0);
At<f32>(frame, 0x98) = m362;
At<f32>(frame, 0x9C) = m364;
f32 t250 = __builtin_elementwise_fma(t224, t224, t249);
f32 m368;
if (!(t250 > 0.0f)) {
m368 = 0.0f;
} else {
v4f t251 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v321 = At<f64>(G_71013BF2E0, 0);
v4f t252 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t250, vdupq_n_f32(0), 0), 0), t251, 0);
v4f t253 = vcombine_f32(vget_low_f32(vmaxq_f32(t252, vreinterpretq_f32_f64(vsetq_lane_f64(v321, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t254 = vcombine_f32(vrsqrte_f32(vget_low_f32(t253)), vdup_n_f32(0));
v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t254)), vdup_n_f32(0));
v4f t256 = vcombine_f32(vrsqrts_f32(vget_low_f32(t253), vget_low_f32(t255)), vdup_n_f32(0));
v4f t257 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t256)), vdup_n_f32(0));
v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t257)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vrsqrts_f32(vget_low_f32(t253), vget_low_f32(t258)), vdup_n_f32(0));
v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
f32 t261 = t250 * vgetq_lane_f32(t260, 0);
m368 = t261;
}
u64 v322 = At<u64>(frame, 0x40);
At<f32>(frame, 0xA0) = m368;
u64 v323 = At<u64>((void*)v322, 0x140);
u64 m375;
if (v323 == 0) {
u64 v324 = At<u64>(frame, 0x68);  // cold
Fn_710017316C(v324, 0x0);  // cold
u64 v325 = At<u64>(frame, 0x40);  // cold
u64 v326 = At<u64>((void*)v325, 0x140);  // cold
m375 = v326;  // cold
} else {
m375 = v323;
}
u64 v327 = self->mUnk1C8;
u64 r44 = Fn_7100279170(m375, (frame + 0xA8), (frame + 0x70), v327);
u32 t262 = (u32)(((u32)r44 == 0x0u) ? 1 : 0);
m380 = t262;
goto tail66;
}
tail62:;
{
m380 = 0x1;
}
tail66:;
u32 v328 = (u32)self->mUnkA4;
if (v328 != 0) {
Fn_7100551850((u8*)self + 0x1B0);  // cold
u64 v329 = self->mUnk1B8;  // cold
self->mUnk1C0 = v329;  // cold
} else {
u32 v330 = self->mUnkA0;
if (v330 == 0x20u) {
Fn_71005518E8((u8*)self + 0xA0);  // cold
}
}
u32 v331 = At<u32>((void*)v164, 0x18);
At<u8>(frame, 0x74) = (u8)m380;
At<u32>(frame, 0x70) = v331;
u64 v332 = (u64)(s32)self->mUnkA0;
u32 v333 = (u32)self->mUnkA4;
u32 m403;
if ((u32)(u64)((u64)v332 + 0x1) < 0x21u) {
m403 = v333;
} else {
u32 m399;
if (v333 == 0) {
self->mUnkA4 = 0x1;  // cold
Fn_710055196C((u8*)self + 0x1B0, (u8*)v332 + 0x1);  // cold
u64 v334 = (u64)(s32)self->mUnkA8;  // cold
if (!((u32)v334 == 0)) {  // cold
u64 v335 = At<u64>(frame, 0x10);  // cold
u64 t263 = (u64)(v334 << 3);  // cold
u64 l40 = t263;  // cold
u64 l41 = v335;  // cold
for (;;) {  // cold
Fn_7100551788((u8*)self + 0x1B0, l41);  // cold
u64 t264 = (u64)(l40 - 0x8ull);  // cold
if (l40 != 0x8ull) {  // cold
u64 nl40 = t264;  // cold
u64 nl41 = (u64)((u64)l41 + 0x8);  // cold
l40 = nl40;  // cold
l41 = nl41;  // cold
continue;
} else {
break;
}
}
}
u64 v336 = self->mUnk1B8;  // cold
self->mUnk1C0 = v336;  // cold
u32 v337 = (u32)self->mUnkA4;  // cold
m399 = v337;  // cold
} else {
m399 = v333;
}
m403 = m399;
}
if (m403 != 0) {
Fn_7100551888((u8*)self + 0x1B0, (frame + 0x70));  // cold
u64 v338 = self->mUnk1B8;  // cold
self->mUnk1C0 = v338;  // cold
} else {
u64 v339 = (u64)(s32)self->mUnkA8;
u64 v340 = At<u64>(frame, 0x70);
u64 v341 = At<u64>(frame, 0x10);
u64 t265 = (u64)((u8*)v341) + (v339 << 3);
At<u64>((void*)t265, 0x0) = v340;
u32 v342 = self->mUnkA8;
u32 t266 = (u32)(v342 + 0x1u);
self->mUnkA8 = t266;
}
u32 v343 = self->mUnkA0;
u32 t267 = (u32)(v343 + 0x1u);
self->mUnkA0 = t267;
u64 v344 = At<u64>(frame, 0x18);
if ((u64)((u64)l25 + 0x8) != v344) {
l25 = (u64)((u64)l25 + 0x8);
continue;
} else {
break;
}
}
}
}
u64 v345 = At<u64>(frame, 0x3E8);
if (v345 != 0) {
u64 v346 = At<u64>(G_710182C348, 0x10);  // cold
u64 v347 = At<u64>(G_710182C348, 0);  // cold
u64 t268 = (u64)(v345 - v347);  // cold
u64 t269 = (u64)(t268 >> 17);  // cold
u64 t270 = (u64)(t269 & 0x7FFFFFFFFFF8ull);  // cold
u64 t271 = (u64)((u8*)v346) + t270;  // cold
u64 v348 = At<u64>((void*)t271, 0x0);  // cold
u64 v349 = At<u64>(G_710182C368, 0);  // cold
u64 t272 = (u64)((v348 == 0x0ull) ? v349 : v348);  // cold
if (!(t272 == 0)) {  // cold
u64 v350 = At<u64>((void*)t272, 0x0);  // cold
u64 v351 = At<u64>((void*)v350, 0x30);  // cold
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v351)(t272, v345, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
}
}
}
}
