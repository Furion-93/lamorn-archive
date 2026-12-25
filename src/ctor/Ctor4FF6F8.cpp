// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3FC[] __asm__("g_71013CE3FC");
extern u8 G_71013CEB70[] __asm__("g_71013CEB70");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_71017AAEF8[] __asm__("g_71017AAEF8");
extern u8 G_71017AB090[] __asm__("g_71017AB090");
extern u8 G_71017AB228[] __asm__("g_71017AB228");
extern u8 G_71017AB3C0[] __asm__("g_71017AB3C0");
extern u8 G_71017AB558[] __asm__("g_71017AB558");
extern u8 G_71017AB6F0[] __asm__("g_71017AB6F0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101851E6C[] __asm__("g_7101851E6C") __attribute__((aligned(4)));
extern u8 G_7101851E74[] __asm__("g_7101851E74") __attribute__((aligned(4)));
extern u8 G_7101851E7C[] __asm__("g_7101851E7C") __attribute__((aligned(4)));
extern u8 G_7101851E84[] __asm__("g_7101851E84") __attribute__((aligned(4)));
extern u8 G_7101851E8C[] __asm__("g_7101851E8C") __attribute__((aligned(4)));
extern u8 G_7101851E94[] __asm__("g_7101851E94") __attribute__((aligned(4)));
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
f32 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71000A6308(u64) __asm__("Fn_71000A6308");
Floats4f Fn_71000AC830(u64) __asm__("Fn_71000AC830");
f32 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_71001AE890(u64, u64) __asm__("Fn_71001AE890");
u64 Fn_7100394954(void*, void*) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*) __asm__("Fn_71003986D8");
u64 Fn_710039EA5C(void*, void*) __asm__("Fn_710039EA5C");
f32 Fn_71003A0950(void*, void*, void*, f32) __asm__("Fn_71003A0950");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
f32 Fn_71004B2968(u64, u64, void*, void*) __asm__("Fn_71004B2968");
f32 Fn_71004B3B14(u64, u64, void*, void*) __asm__("Fn_71004B3B14");
u64 Fn_71004B4440(void*, void*, u64) __asm__("Fn_71004B4440");
u64 Fn_71004B7708(void*, void*) __asm__("Fn_71004B7708");
u64 Fn_71005E3B30(u64, void*) __asm__("Fn_71005E3B30");
u64 Fn_71007FCEA8(void*, void*, void*) __asm__("Fn_71007FCEA8");
u64 Fn_7100B8C9E0(u64) __asm__("Fn_7100B8C9E0");
u64 Fn_7100B8CB14(u64) __asm__("Fn_7100B8CB14");
Result Fn_7100B8CCD4(void*, void*) __asm__("Fn_7100B8CCD4");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Buffers4B9840_FreeBuffers(u64) __asm__("_ZN13Buffers4B984011FreeBuffersEv");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init3A1C88(void*, void*, void*, u64) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
f32 Fn_Init4B7128(void*, void*, u64) __asm__("_Z10Init4B7128P9Obj4B7128Phm");
u64 Fn_Init4B7BEC(u64, void*, void*) __asm__("_Z10Init4B7BECP9Obj4B7BECPhS1_");
u64 Fn_InitB8C6C0(u64, u64) __asm__("_Z10InitB8C6C0P9ObjB8C6C0m");
u64 Fn_LazyObjectOwner_Get(void*, u64, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4FF6F8 {
u8 mPad0[0x110];
u32 mUnk110;  // 0x110
};

Pair2 Fn_71004FF6F8(Obj4FF6F8* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71004FF6F8");

// 0x71004FF6F8
Pair2 Fn_71004FF6F8(Obj4FF6F8* self, u8* a1, u8* a2, f32 f0) {
alignas(16) u8 frame[0x50];
At<void*>(frame, 0x10) = (u8*)a1 + 0x230;
At<void*>(frame, 0x18) = (u8*)a1 + 0x248;
At<u64>(frame, 0x40) = 0x0;
At<u64>(frame, 0x48) = 0x0;
At<void*>(frame, 0x0) = (u8*)a1 + 0x200;
At<void*>(frame, 0x8) = (u8*)a1 + 0x218;
u32 m1044;
u64 m1045;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = 0x4C494644;
u64 l3 = (u64)(u64)G_71013CEB70;
for (;;) {
u32 v0 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m6;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
u64 m4;
u64 m5;
if (v0 == 0) {
Floats4f r0 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u64 xj0_0 = JUNK_X(0);
u64 xj0_1 = JUNK_X(1);
u32 v1 = At<u32>(frame, 0x28);
m6 = v1;
m0 = r0.f0;
m1 = r0.f1;
m2 = r0.f2;
m3 = r0.f3;
m4 = xj0_0;
m5 = xj0_1;
} else {
u64 v2 = At<u64>(a2, 0x20);
u64 v3 = At<u64>(a2, 0x8);
u64 t0 = (u64)((u8*)v2) + v3;
u32 v4 = At<u32>((void*)t0, 0x0);
At<void*>(a2, 0x8) = (u8*)v3 + 0x4;
u64 v5 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v5 + 0x4;
m6 = v4;
m0 = l0;
m1 = JUNK_S(1);
m2 = JUNK_S(2);
m3 = JUNK_S(3);
m4 = l1;
m5 = JUNK_X(1);
}
u32 v6 = At<u32>(a2, 0x38);
u32 m9;
if (v6 == 0) {
u32 t1 = (u32)__builtin_bswap32(m6);
m9 = t1;
} else {
m9 = m6;
}
u32 v7 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m16;
f32 m10;
f32 m11;
f32 m12;
f32 m13;
u64 m14;
u64 m15;
if (v7 == 0) {
Floats4f r1 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x1, 0x0);
u64 xj1_0 = JUNK_X(0);
u64 xj1_1 = JUNK_X(1);
u32 v8 = (u32)At<u8>(frame, 0x28);
m16 = v8;
m10 = r1.f0;
m11 = r1.f1;
m12 = r1.f2;
m13 = r1.f3;
m14 = xj1_0;
m15 = xj1_1;
} else {
u64 v9 = At<u64>(a2, 0x20);
u64 v10 = At<u64>(a2, 0x8);
u64 t2 = (u64)((u8*)v9) + v10;
u32 v11 = (u32)At<u8>((void*)t2, 0x0);
At<void*>(a2, 0x8) = (u8*)v10 + 0x1;
u64 v12 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v12 + 0x1;
m16 = v11;
m10 = m0;
m11 = m1;
m12 = m2;
m13 = m3;
m14 = m4;
m15 = m5;
}
void* m18;
if (m16 > 0x5u) {
m18 = self;
} else {
u64 t3 = (u64)(s8)m16;
u64 t4 = (u64)((u8*)l3) + (t3 << 2);
u32 v13 = At<u32>((void*)t4, 0x0);
self->mUnk110 = v13;
m18 = self;
}
At<u8>((void*)m18, 0x60) = 0x0;
u64 m1029;
f32 m1025;
f32 m1026;
f32 m1027;
f32 m1028;
u64 m1037;
if ((s32)m9 <= (s32)(u32)l2) {
if ((s32)m9 <= (s32)0x44464F46u) {
if ((s32)m9 <= (s32)0x4245534Bu) {
if ((s32)m9 > (s32)0x42434645u) {
if ((s32)m9 <= (s32)0x42435052u) {
if (m9 == 0x42434646u) {
u64 r2 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x1C8) = r2;
l1 = r2;
continue;
} else {
if (m9 != 0x4243464Du) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v14 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m26;
u64 m24;
if (v14 == 0) {
u64 r3 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v15 = (u32)At<u8>(frame, 0x28);
m26 = v15;
m24 = r3;
} else {
u64 v16 = At<u64>(a2, 0x20);
u64 v17 = At<u64>(a2, 0x8);
u64 t5 = (u64)((u8*)v16) + v17;
u32 v18 = (u32)At<u8>((void*)t5, 0x0);
At<void*>(a2, 0x8) = (u8*)v17 + 0x1;
u64 v19 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v19 + 0x1;
m26 = v18;
m24 = m14;
}
At<u8>(a1, 0x281) = (u8)m26;
l1 = m24;
continue;
}
}
} else {
if (m9 == 0x42435053u) {
u32 v20 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m34;
u32 m43;
u32 m53;
u64 m32;
u64 m40;
u64 m50;
if (!(v20 == 0)) {
u64 v25 = At<u64>(a2, 0x8);
At<u32>(frame, 0x28) = 0x0;
u64 v26 = At<u64>(a2, 0x30);
At<void*>(a2, 0x8) = (u8*)v25 + 0x4;
u32 v27 = At<u32>(a2, 0x38);
At<void*>(a2, 0x30) = (u8*)v26 + 0x4;
m34 = v27;
m32 = m14;
goto tail4;
}
{
u64 r4 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v21 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 v22 = At<u32>(a2, 0x38);
if (v21 != 0) {
m34 = v22;
m32 = r4;
goto tail4;
}
u64 r5 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v23 = At<u32>(frame, 0x28);
u32 v24 = At<u32>(a2, 0x38);
if (!(v24 != 0)) {
m43 = v23;
m40 = r5;
goto tail5;
}
m53 = v23;
m50 = r5;
goto tail7;
}
tail4:;
{
u64 v28 = At<u64>(a2, 0x20);
u64 v29 = At<u64>(a2, 0x8);
u64 t6 = (u64)((u8*)v28) + v29;
u32 v30 = At<u32>((void*)t6, 0x0);
At<void*>(a2, 0x8) = (u8*)v29 + 0x4;
u64 v31 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v31 + 0x4;
if (m34 == 0) {
m43 = v30;
m40 = m32;
goto tail5;
}
m53 = v30;
m50 = m32;
goto tail7;
}
tail5:;
{
u32 t7 = (u32)__builtin_bswap32(m43);
m53 = t7;
m50 = m40;
goto tail7;
}
tail7:;
u32 v32 = At<u32>(a1, 0x1DC);
u64 m88;
if (v32 >= m53) {
m88 = m50;
} else {
u64 t8 = (u64)((u64)((s64)(u64)((u64)m53 << 32) >> 32) << 2);
u64 r6 = Fn__ZnamPKcPv(t8, G_71013B3A56, 0x0);
u64 v33 = At<u64>(a1, 0x1E0);
u64 v34 = (u64)(s32)At<u32>(a1, 0x1D8);
u64 m62;
u64 m79;
if ((u32)v34 != 0) {
u64 t9 = (u64)(v34 << 2);
u64 l4 = v33;
u64 l5 = t9;
u64 l6 = r6;
for (;;) {
u32 v35 = At<u32>((void*)l4, 0x0);
u64 t10 = (u64)(l5 - 0x4ull);
At<u32>((void*)l6, 0x0) = v35;
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t10;
u64 nl6 = (u64)((u64)l6 + 0x4);
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
} else {
break;
}
}
u64 v36 = At<u64>(a1, 0x1E0);
if (!(v36 == 0)) {
m62 = v36;
goto tail8;
}
} else {
if (v33 != 0) {
m62 = v33;
goto tail8;
}
}
m79 = r6;
goto tail9;
tail8:;
{
u64 v37 = At<u64>(G_710182C348, 0x10);
u64 v38 = At<u64>(G_710182C348, 0);
u64 t11 = (u64)(m62 - v38);
u64 t12 = (u64)(t11 >> 17);
u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
u64 t14 = (u64)((u8*)v37) + t13;
u64 v39 = At<u64>((void*)t14, 0x0);
u64 v40 = At<u64>(G_710182C368, 0);
u64 t15 = (u64)((v39 == 0x0ull) ? v40 : v39);
u64 m70;
if (t15 == 0) {
m70 = t15;
} else {
u64 v41 = At<u64>((void*)t15, 0x0);
u64 v42 = At<u64>((void*)v41, 0x30);
u64 r7 = ((u64 (*)(u64, u64))v42)(t15, m62);
m70 = r7;
}
m79 = m70;
}
tail9:;
At<u64>(a1, 0x1E0) = r6;
At<u32>(a1, 0x1DC) = m53;
m88 = m79;
}
if ((s32)m53 < (s32)0x1u) {
l1 = m88;
continue;
} else {
u64 m158;
u64 m165;
u64 l7 = m88;
u64 l8 = 0x0;
u64 l9 = l3;
for (;;) {
u64 r8 = Fn_7100394954(m18, a2);
u64 v43 = At<u64>((void*)r8, 0x10);
u64 m100;
if (v43 == 0) {
Fn_71001AE890(r8, 0x0);
u64 v44 = At<u64>((void*)r8, 0x10);
m100 = v44;
} else {
m100 = v43;
}
u32 v45 = (u32)At<u8>((void*)m100, 0x28);
if (!((u32)(v45 & 0x3u) != 0)) {
At<u8>(a1, 0x29C) = 0x1;
}
u32 v46 = At<u32>((void*)m18, 0x110);
u64 r10 = Fn_InitB8C6C0(r8, (u64)v46);
u64 r11 = Fn_LazyObjectOwner_Get(m18, (u64)(u32)r10, 0xFFFF);
u32 v47 = At<u32>((void*)r11, 0x44);
u32 t16 = (u32)(v47 + 0x1u);
At<u32>((void*)r11, 0x44) = t16;
u64 v48 = At<u64>((void*)r11, 0x0);
u64 v49 = At<u64>((void*)v48, 0x10);
u64 r12 = ((u64 (*)(u64, u64, u64, u64, u64))v49)(r11, (u64)(u32)r10, 0x3, (u64)v47, r8);
u32 v50 = At<u32>(a1, 0x1D8);
u32 v51 = At<u32>(a1, 0x1DC);
u32 m140;
u32 m152;
u64 m134;
u64 m146;
u64 m139;
u64 m151;
if (!((s32)v50 >= (s32)v51)) {
m140 = v50;
m134 = r12;
m139 = l9;
goto tail10;
}
{
u32 t17 = (u32)(v51 << 1);
u32 t18 = (u32)((v51 == 0x0u) ? 0x4u : t17);
if (!(v51 >= t18)) {
u64 t19 = (u64)((u64)((s64)(u64)((u64)t18 << 32) >> 32) << 2);
u64 r13 = Fn__ZnamPKcPv(t19, G_71013B3A56, 0x0);
u64 v52 = At<u64>(a1, 0x1E0);
u64 v53 = (u64)(s32)At<u32>(a1, 0x1D8);
u64 m108;
u64 m125;
if ((u32)v53 != 0) {
u64 t20 = (u64)(v53 << 2);
u64 l10 = v52;
u64 l11 = t20;
u64 l12 = r13;
for (;;) {
u32 v54 = At<u32>((void*)l10, 0x0);
u64 t21 = (u64)(l11 - 0x4ull);
At<u32>((void*)l12, 0x0) = v54;
if (l11 != 0x4ull) {
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t21;
u64 nl12 = (u64)((u64)l12 + 0x4);
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
u64 v55 = At<u64>(a1, 0x1E0);
if (!(v55 == 0)) {
m108 = v55;
goto tail11;
}
} else {
if (v52 != 0) {
m108 = v52;
goto tail11;
}
}
m125 = r13;
goto tail12;
tail11:;
{
u64 v56 = At<u64>(G_710182C348, 0x10);
u64 v57 = At<u64>(G_710182C348, 0);
u64 t22 = (u64)(m108 - v57);
u64 t23 = (u64)(t22 >> 17);
u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
u64 t25 = (u64)((u8*)v56) + t24;
u64 v58 = At<u64>((void*)t25, 0x0);
u64 v59 = At<u64>(G_710182C368, 0);
u64 t26 = (u64)((v58 == 0x0ull) ? v59 : v58);
u64 m116;
if (t26 == 0) {
m116 = t26;
} else {
u64 v60 = At<u64>((void*)t26, 0x0);
u64 v61 = At<u64>((void*)v60, 0x30);
u64 r14 = ((u64 (*)(u64, u64))v61)(t26, m108);
m116 = r14;
}
m125 = m116;
}
tail12:;
u32 v62 = At<u32>(a1, 0x1D8);
At<u64>(a1, 0x1E0) = r13;
At<u32>(a1, 0x1DC) = t18;
m140 = v62;
m134 = m125;
m139 = (u64)(u64)G_71013CEB70;
goto tail10;
}
m152 = v50;
m146 = r12;
m151 = l9;
goto tail13;
}
tail10:;
{
m152 = m140;
m146 = m134;
m151 = m139;
}
tail13:;
u64 v63 = At<u64>(a1, 0x1E0);
u32 t27 = (u32)((u32)l8 + 0x1u);
u32 t28 = (u32)(m152 + 0x1u);
At<u32>(a1, 0x1D8) = t28;
u64 t29 = (u64)((u8*)v63) + ((u64)(s32)m152 << 2);
At<u32>((void*)t29, 0x0) = (u32)r12;
if (t27 != m53) {
u64 nl7 = m146;
u64 nl8 = (u64)t27;
u64 nl9 = m151;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m158 = m146;
m165 = m151;
break;
}
}
u64 nl1 = m158;
u64 nl2 = 0x4C494644;
u64 nl3 = m165;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
}
} else {
if (m9 == 0x42444550u) {
u32 v64 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m174;
f32 m168;
f32 m169;
f32 m170;
f32 m171;
if (v64 == 0) {
Floats4f r15 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v65 = At<u32>(frame, 0x28);
m174 = v65;
m168 = r15.f0;
m169 = r15.f1;
m170 = r15.f2;
m171 = r15.f3;
} else {
u64 v66 = At<u64>(a2, 0x20);
u64 v67 = At<u64>(a2, 0x8);
u64 t30 = (u64)((u8*)v66) + v67;
u32 v68 = At<u32>((void*)t30, 0x0);
At<void*>(a2, 0x8) = (u8*)v67 + 0x4;
u64 v69 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v69 + 0x4;
m174 = v68;
m168 = m10;
m169 = m11;
m170 = m12;
m171 = m13;
}
u32 v70 = At<u32>(a2, 0x38);
u32 m176;
if (v70 == 0) {
u32 t31 = (u32)__builtin_bswap32(m174);
m176 = t31;
} else {
m176 = m174;
}
At<u32>(frame, 0x28) = m176;
u64 r16 = Fn_710042C27C(m18, (frame + 0x28), a2);
At<u64>(a1, 0x190) = r16;
l1 = r16;
continue;
} else {
if (m9 != 0x4245454Cu) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v71 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m183;
u64 m181;
if (v71 == 0) {
u64 r17 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v72 = (u32)At<u8>(frame, 0x28);
m183 = v72;
m181 = r17;
} else {
u64 v73 = At<u64>(a2, 0x20);
u64 v74 = At<u64>(a2, 0x8);
u64 t32 = (u64)((u8*)v73) + v74;
u32 v75 = (u32)At<u8>((void*)t32, 0x0);
At<void*>(a2, 0x8) = (u8*)v74 + 0x1;
u64 v76 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v76 + 0x1;
m183 = v75;
m181 = m14;
}
At<u8>(a1, 0x283) = (u8)m183;
l1 = m181;
continue;
}
}
}
}
} else {
if ((s32)m9 <= (s32)0x414D504Bu) {
if (m9 == 0x414D4446u) {
u64 r18 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x198) = r18;
l1 = r18;
continue;
} else {
if (m9 != 0x414D5044u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
goto tail1;
}
}
} else {
if (m9 == 0x414D504Cu) {
goto tail1;
} else {
if (m9 == 0x41535350u) {
u32 v77 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m191;
u64 m189;
if (v77 == 0) {
u64 r19 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v78 = (u32)At<u8>(frame, 0x28);
m191 = v78;
m189 = r19;
} else {
u64 v79 = At<u64>(a2, 0x20);
u64 v80 = At<u64>(a2, 0x8);
u64 t33 = (u64)((u8*)v79) + v80;
u32 v81 = (u32)At<u8>((void*)t33, 0x0);
At<void*>(a2, 0x8) = (u8*)v80 + 0x1;
u64 v82 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v82 + 0x1;
m191 = v81;
m189 = m14;
}
u32 v83 = At<u32>(a1, 0x6C);
u32 t34 = (u32)((m191 != 0x0u) ? 1 : 0);
u32 t35 = (u32)((v83 & ~((u32)0x1 << 16)) | ((t34 & 0x1) << 16));
At<u32>(a1, 0x6C) = t35;
l1 = m189;
continue;
} else {
if (m9 != 0x42414E47u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r20 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x1C0) = r20;
l1 = r20;
continue;
}
}
}
}
}
} else {
if ((s32)m9 <= (s32)0x424E4448u) {
if ((s32)m9 <= (s32)0x424C4445u) {
if (m9 == 0x4245534Cu) {
u32 v84 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m199;
u64 m197;
if (v84 == 0) {
u64 r21 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v85 = (u32)At<u8>(frame, 0x28);
m199 = v85;
m197 = r21;
} else {
u64 v86 = At<u64>(a2, 0x20);
u64 v87 = At<u64>(a2, 0x8);
u64 t36 = (u64)((u8*)v86) + v87;
u32 v88 = (u32)At<u8>((void*)t36, 0x0);
At<void*>(a2, 0x8) = (u8*)v87 + 0x1;
u64 v89 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v89 + 0x1;
m199 = v88;
m197 = m14;
}
At<u8>(a1, 0x282) = (u8)m199;
l1 = m197;
continue;
} else {
if (m9 != 0x42494446u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r22 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x1A8) = r22;
l1 = r22;
continue;
}
}
} else {
if (m9 == 0x424C4446u) {
u64 r23 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x1B8) = r23;
l1 = r23;
continue;
} else {
if (m9 == 0x424C454Eu) {
u64 r24 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x1B0) = r24;
l1 = r24;
continue;
} else {
if (m9 != 0x424C4954u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v90 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m215;
u64 m205;
u64 m213;
if (!(v90 == 0)) {
u64 v93 = At<u64>(a2, 0x8);
At<u8>(frame, 0x28) = 0x0;
At<void*>(a2, 0x8) = (u8*)v93 + 0x4;
u64 v94 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v94 + 0x4;
m205 = m14;
goto tail15;
}
{
u64 r25 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v91 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v91 != 0) {
m205 = r25;
goto tail15;
}
u64 r26 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v92 = (u32)At<u8>(frame, 0x28);
m215 = v92;
m213 = r26;
goto tail16;
}
tail15:;
{
u64 v95 = At<u64>(a2, 0x20);
u64 v96 = At<u64>(a2, 0x8);
u64 t37 = (u64)((u8*)v95) + v96;
u32 v97 = (u32)At<u8>((void*)t37, 0x0);
At<void*>(a2, 0x8) = (u8*)v96 + 0x1;
u64 v98 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v98 + 0x1;
m215 = v97;
m213 = m205;
}
tail16:;
u32 t38 = (u32)((m215 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x294) = (u8)t38;
l1 = m213;
continue;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x434F4C51u) {
if (m9 == 0x434F4C52u) {
u64 r27 = Fn_71004B4440(m18, a2, 0xFFFFFFFF);
u64 r28 = Fn_7100B8CB14(r27);
At<u64>(a1, 0x150) = r28;
l1 = r28;
continue;
} else {
if (m9 == 0x44444C4Eu) {
u32 v99 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v99 == 0) {
f32 r29 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u64 xj29_0 = JUNK_X(0);
f32 nl0 = r29;
u64 nl1 = xj29_0;
l0 = nl0;
l1 = nl1;
continue;
} else {
u64 v100 = At<u64>(a2, 0x8);
At<void*>(a2, 0x8) = (u8*)v100 + 0x1;
u64 v101 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v101 + 0x1;
f32 nl0 = m10;
u64 nl1 = m14;
l0 = nl0;
l1 = nl1;
continue;
}
} else {
if (m9 != 0x44455354u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v102 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m223;
u64 m221;
if (v102 == 0) {
u64 r30 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v103 = (u32)At<u8>(frame, 0x28);
m223 = v103;
m221 = r30;
} else {
u64 v104 = At<u64>(a2, 0x20);
u64 v105 = At<u64>(a2, 0x8);
u64 t39 = (u64)((u8*)v104) + v105;
u32 v106 = (u32)At<u8>((void*)t39, 0x0);
At<void*>(a2, 0x8) = (u8*)v105 + 0x1;
u64 v107 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v107 + 0x1;
m223 = v106;
m221 = m14;
}
u32 t40 = (u32)((m223 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x298) = (u8)t40;
l1 = m221;
continue;
}
}
}
} else {
if (m9 == 0x424E4449u) {
u32 v108 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m231;
f32 m225;
f32 m226;
f32 m227;
f32 m228;
if (v108 == 0) {
Floats4f r31 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v109 = At<u32>(frame, 0x28);
m231 = v109;
m225 = r31.f0;
m226 = r31.f1;
m227 = r31.f2;
m228 = r31.f3;
} else {
u64 v110 = At<u64>(a2, 0x20);
u64 v111 = At<u64>(a2, 0x8);
u64 t41 = (u64)((u8*)v110) + v111;
u32 v112 = At<u32>((void*)t41, 0x0);
At<void*>(a2, 0x8) = (u8*)v111 + 0x4;
u64 v113 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v113 + 0x4;
m231 = v112;
m225 = m10;
m226 = m11;
m227 = m12;
m228 = m13;
}
u32 v114 = At<u32>(a2, 0x38);
u32 m233;
if (v114 == 0) {
u32 t42 = (u32)__builtin_bswap32(m231);
m233 = t42;
} else {
m233 = m231;
}
At<u32>(frame, 0x28) = m233;
u64 r32 = Fn_710042C27C(m18, (frame + 0x28), a2);
At<u64>(a1, 0x1A0) = r32;
l1 = r32;
continue;
} else {
if (m9 == 0x424E4D53u) {
u32 v115 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m240;
u32 m249;
u32 m259;
u64 m238;
u64 m246;
u64 m256;
u64 m248;
u64 m258;
if (!(v115 == 0)) {
u64 v120 = At<u64>(a2, 0x8);
At<u32>(frame, 0x28) = 0x0;
u64 v121 = At<u64>(a2, 0x30);
At<void*>(a2, 0x8) = (u8*)v120 + 0x4;
u32 v122 = At<u32>(a2, 0x38);
At<void*>(a2, 0x30) = (u8*)v121 + 0x4;
m240 = v122;
m238 = m14;
goto tail17;
}
{
u64 r33 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v116 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 v117 = At<u32>(a2, 0x38);
if (v116 != 0) {
m240 = v117;
m238 = r33;
goto tail17;
}
u64 r34 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v118 = At<u32>(frame, 0x28);
u32 v119 = At<u32>(a2, 0x38);
if (!(v119 != 0)) {
m249 = v118;
m246 = r34;
m248 = 0x0;
goto tail18;
}
m259 = v118;
m256 = r34;
m258 = 0x0;
goto tail20;
}
tail17:;
{
u64 v123 = At<u64>(a2, 0x20);
u64 v124 = At<u64>(a2, 0x8);
u64 t43 = (u64)((u8*)v123) + v124;
u32 v125 = At<u32>((void*)t43, 0x0);
At<void*>(a2, 0x8) = (u8*)v124 + 0x4;
u64 v126 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v126 + 0x4;
if (m240 == 0) {
m249 = v125;
m246 = m238;
m248 = v124;
goto tail18;
}
m259 = v125;
m256 = m238;
m258 = v124;
goto tail20;
}
tail18:;
{
u32 t44 = (u32)__builtin_bswap32(m249);
m259 = t44;
m256 = m246;
m258 = m248;
goto tail20;
}
tail20:;
u32 v127 = At<u32>(a1, 0x1EC);
u64 m294;
u64 m296;
if (v127 >= m259) {
m294 = m256;
m296 = m258;
} else {
u64 t45 = (u64)((u64)((s64)(u64)((u64)m259 << 32) >> 32) << 3);
u64 r35 = Fn__ZnamPKcPv(t45, G_71013B3A56, 0x0);
u64 v128 = At<u64>(a1, 0x1F0);
u64 v129 = (u64)(s32)At<u32>(a1, 0x1E8);
u64 m268;
u64 m285;
u64 m269;
u64 m287;
u64 m265;
if ((u32)v129 != 0) {
u64 t46 = (u64)(v129 << 3);
u64 m262;
u64 l13 = v128;
u64 l14 = t46;
u64 l15 = r35;
for (;;) {
u64 v130 = At<u64>((void*)l13, 0x0);
u64 t47 = (u64)(l14 - 0x8ull);
At<u64>((void*)l15, 0x0) = v130;
if (l14 != 0x8ull) {
u64 nl13 = (u64)((u64)l13 + 0x8);
u64 nl14 = t47;
u64 nl15 = (u64)((u64)l15 + 0x8);
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m262 = v130;
break;
}
}
u64 v131 = At<u64>(a1, 0x1F0);
if (!(v131 == 0)) {
m268 = v131;
m269 = m262;
goto tail21;
}
m265 = m262;
} else {
if (v128 != 0) {
m268 = v128;
m269 = 0x0;
goto tail21;
}
m265 = 0x0;
}
m285 = r35;
m287 = m265;
goto tail22;
tail21:;
{
u64 v132 = At<u64>(G_710182C348, 0x10);
u64 v133 = At<u64>(G_710182C348, 0);
u64 t48 = (u64)(m268 - v133);
u64 t49 = (u64)(t48 >> 17);
u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
u64 t51 = (u64)((u8*)v132) + t50;
u64 v134 = At<u64>((void*)t51, 0x0);
u64 v135 = At<u64>(G_710182C368, 0);
u64 t52 = (u64)((v134 == 0x0ull) ? v135 : v134);
u64 m276;
u64 m278;
if (t52 == 0) {
m276 = t52;
m278 = m269;
} else {
u64 v136 = At<u64>((void*)t52, 0x0);
u64 v137 = At<u64>((void*)v136, 0x30);
u64 r36 = ((u64 (*)(u64, u64))v137)(t52, m268);
m276 = r36;
m278 = 0x0;
}
m285 = m276;
m287 = m278;
}
tail22:;
At<u64>(a1, 0x1F0) = r35;
At<u32>(a1, 0x1EC) = m259;
m294 = m285;
m296 = m287;
}
if ((s32)m259 < (s32)0x1u) {
l1 = m294;
continue;
} else {
At<u64>(frame, 0x20) = (u64)m259;
u64 m555;
u64 m560;
u64 m564;
u64 l16 = m294;
u64 l17 = m296;
u64 l18 = l2;
u64 l19 = 0x0;
u64 l20 = l3;
for (;;) {
u32 v138 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m307;
f32 m300;
f32 m301;
f32 m302;
f32 m303;
u64 m304;
if (v138 == 0) {
Floats4f r37 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u64 xj37_0 = JUNK_X(0);
u32 v139 = At<u32>(frame, 0x28);
m307 = v139;
m300 = r37.f0;
m301 = r37.f1;
m302 = r37.f2;
m303 = r37.f3;
m304 = xj37_0;
} else {
u64 v140 = At<u64>(a2, 0x20);
u64 v141 = At<u64>(a2, 0x8);
u64 t53 = (u64)((u8*)v140) + v141;
u32 v142 = At<u32>((void*)t53, 0x0);
At<void*>(a2, 0x8) = (u8*)v141 + 0x4;
u64 v143 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v143 + 0x4;
m307 = v142;
m300 = JUNK_S(0);
m301 = JUNK_S(1);
m302 = JUNK_S(2);
m303 = JUNK_S(3);
m304 = l16;
}
u32 v144 = At<u32>(a2, 0x38);
u32 m309;
if (v144 == 0) {
u32 t54 = (u32)__builtin_bswap32(m307);
m309 = t54;
} else {
m309 = m307;
}
u64 m434;
u64 m431;
u64 m447;
u64 m433;
u64 m444;
u64 m451;
u64 m464;
u64 m476;
u64 m488;
u64 m442;
u64 m449;
u64 m462;
u64 m474;
u64 m485;
u64 m489;
u64 m492;
u64 m424;
u64 m421;
u64 m425;
u64 m428;
if ((s32)m309 > (s32)0x534E5755u) {
if ((s32)m309 > (s32)0x53515755u) {
if (m309 == 0x53515756u) {
u64 r38 = Fn_71003986D8(m18, a2);
u64 r39 = Fn_71003986D8(m18, a2);
u64 r40 = Fn_71003986D8(m18, a2);
u64 r41 = Fn_71003986D8(m18, a2);
u64 r42 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r42, 0x10) = 0x0;
At<void*>((void*)r42, 0x0) = G_7101788160;
At<u32>((void*)r42, 0x8) = 0x139000B;
u32 v145 = At<u32>(G_7101851E8C, 0);
u32 t55 = (u32)(v145 + 0x1u);
At<u32>(G_7101851E8C, 0) = t55;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t60 = (u64)(r40 | r41);
At<u64>((void*)r42, 0x18) = r38;
At<u64>((void*)r42, 0x20) = r39;
At<void*>((void*)r42, 0x0) = G_71017AB558;
At<u64>((void*)r42, 0x28) = r40;
At<u64>((void*)r42, 0x30) = r41;
if (t60 != 0) {
m451 = r42;
m449 = r42;
goto tail25;
} else {
u64 v146 = At<u64>((void*)r38, 0x10);
u64 m322;
u64 m320;
if (v146 != 0) {
m322 = v146;
m320 = r42;
} else {
u64 r43 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m312;
u32 t62 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m312 = t62;
At<u32>((void*)r43, 0x0) = m312;
At<u64>((void*)r43, 0x8) = r38;
At<u64>((void*)r43, 0x10) = 0x0;
At<u8>((void*)r43, 0x28) = 0x18;
At<u32>((void*)r43, 0x2C) = 0x0;
At<u64>((void*)r43, 0x18) = 0x0;
At<u64>((void*)r43, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
u64 v147 = At<u64>((void*)r38, 0x0);
At<u64>((void*)r38, 0x10) = r43;
u64 v148 = At<u64>((void*)v147, 0x118);
Floats4f r44 = ((Floats4f (*)(u64))v148)(r38);
u64 v149 = At<u64>((void*)r38, 0x10);
u64 r45 = Fn_71000A6308(v149);
u64 v150 = At<u64>((void*)r38, 0x10);
m322 = v150;
m320 = r45;
}
u32 v151 = (u32)At<u8>((void*)m322, 0x28);
if (((v151 >> 0) & 1) == 0) {
m464 = r42;
m462 = m320;
goto tail26;
} else {
u64 v152 = At<u64>((void*)r39, 0x10);
if (!(v152 != 0)) {
u64 r46 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m324;
u32 t70 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m324 = t70;
At<u32>((void*)r46, 0x0) = m324;
At<u64>((void*)r46, 0x8) = r39;
At<u64>((void*)r46, 0x10) = 0x0;
At<u8>((void*)r46, 0x28) = 0x18;
At<u32>((void*)r46, 0x2C) = 0x0;
At<u64>((void*)r46, 0x18) = 0x0;
At<u64>((void*)r46, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
m434 = r39;
m431 = r46;
m433 = r42;
goto tail23;
}
m447 = v152;
m444 = r42;
m442 = m320;
goto tail24;
}
}
}
if (m309 == 0x53575756u) {
u64 r47 = Fn_71003986D8(m18, a2);
u64 r48 = Fn_71003986D8(m18, a2);
u64 r49 = Fn_71003986D8(m18, a2);
u64 r50 = Fn_71003986D8(m18, a2);
u64 r51 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r51, 0x10) = 0x0;
At<void*>((void*)r51, 0x0) = G_7101788160;
At<u32>((void*)r51, 0x8) = 0x13A000B;
u32 v153 = At<u32>(G_7101851E94, 0);
u32 t77 = (u32)(v153 + 0x1u);
At<u32>(G_7101851E94, 0) = t77;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t82 = (u64)(r49 | r50);
At<u64>((void*)r51, 0x18) = r47;
At<u64>((void*)r51, 0x20) = r48;
At<void*>((void*)r51, 0x0) = G_71017AB6F0;
At<u64>((void*)r51, 0x28) = r49;
At<u64>((void*)r51, 0x30) = r50;
if (t82 != 0) {
m451 = r51;
m449 = r51;
goto tail25;
} else {
u64 v154 = At<u64>((void*)r47, 0x10);
u64 m340;
u64 m338;
if (v154 != 0) {
m340 = v154;
m338 = r51;
} else {
u64 r52 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m330;
u32 t84 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m330 = t84;
At<u32>((void*)r52, 0x0) = m330;
At<u64>((void*)r52, 0x8) = r47;
At<u64>((void*)r52, 0x10) = 0x0;
At<u8>((void*)r52, 0x28) = 0x18;
At<u32>((void*)r52, 0x2C) = 0x0;
At<u64>((void*)r52, 0x18) = 0x0;
At<u64>((void*)r52, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
u64 v155 = At<u64>((void*)r47, 0x0);
At<u64>((void*)r47, 0x10) = r52;
u64 v156 = At<u64>((void*)v155, 0x118);
Floats4f r53 = ((Floats4f (*)(u64))v156)(r47);
u64 v157 = At<u64>((void*)r47, 0x10);
u64 r54 = Fn_71000A6308(v157);
u64 v158 = At<u64>((void*)r47, 0x10);
m340 = v158;
m338 = r54;
}
u32 v159 = (u32)At<u8>((void*)m340, 0x28);
if (((v159 >> 0) & 1) == 0) {
m464 = r51;
m462 = m338;
goto tail26;
} else {
u64 v160 = At<u64>((void*)r48, 0x10);
if (!(v160 != 0)) {
u64 r55 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m342;
u32 t92 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m342 = t92;
At<u32>((void*)r55, 0x0) = m342;
At<u64>((void*)r55, 0x8) = r48;
At<u64>((void*)r55, 0x10) = 0x0;
At<u8>((void*)r55, 0x28) = 0x18;
At<u32>((void*)r55, 0x2C) = 0x0;
At<u64>((void*)r55, 0x18) = 0x0;
At<u64>((void*)r55, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
m434 = r48;
m431 = r55;
m433 = r51;
goto tail23;
}
m447 = v160;
m444 = r51;
m442 = m338;
goto tail24;
}
}
}
if (!(m309 != 0x54525756u)) {
u64 r56 = Fn_71003986D8(m18, a2);
u64 r57 = Fn_71003986D8(m18, a2);
u64 r58 = Fn_71003986D8(m18, a2);
u64 r59 = Fn_71003986D8(m18, a2);
u64 r60 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r60, 0x10) = 0x0;
At<void*>((void*)r60, 0x0) = G_7101788160;
At<u32>((void*)r60, 0x8) = 0x138000B;
u32 v161 = At<u32>(G_7101851E84, 0);
u32 t99 = (u32)(v161 + 0x1u);
At<u32>(G_7101851E84, 0) = t99;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t104 = (u64)(r58 | r59);
At<u64>((void*)r60, 0x18) = r56;
At<u64>((void*)r60, 0x20) = r57;
At<void*>((void*)r60, 0x0) = G_71017AB3C0;
At<u64>((void*)r60, 0x28) = r58;
At<u64>((void*)r60, 0x30) = r59;
if (t104 != 0) {
m451 = r60;
m449 = r60;
goto tail25;
} else {
u64 v162 = At<u64>((void*)r56, 0x10);
u64 m358;
u64 m356;
if (v162 != 0) {
m358 = v162;
m356 = r60;
} else {
u64 r61 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m348;
u32 t106 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m348 = t106;
At<u32>((void*)r61, 0x0) = m348;
At<u64>((void*)r61, 0x8) = r56;
At<u64>((void*)r61, 0x10) = 0x0;
At<u8>((void*)r61, 0x28) = 0x18;
At<u32>((void*)r61, 0x2C) = 0x0;
At<u64>((void*)r61, 0x18) = 0x0;
At<u64>((void*)r61, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
u64 v163 = At<u64>((void*)r56, 0x0);
At<u64>((void*)r56, 0x10) = r61;
u64 v164 = At<u64>((void*)v163, 0x118);
Floats4f r62 = ((Floats4f (*)(u64))v164)(r56);
u64 v165 = At<u64>((void*)r56, 0x10);
u64 r63 = Fn_71000A6308(v165);
u64 v166 = At<u64>((void*)r56, 0x10);
m358 = v166;
m356 = r63;
}
u32 v167 = (u32)At<u8>((void*)m358, 0x28);
if (((v167 >> 0) & 1) == 0) {
m464 = r60;
m462 = m356;
goto tail26;
} else {
u64 v168 = At<u64>((void*)r57, 0x10);
if (!(v168 != 0)) {
u64 r64 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m360;
u32 t114 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m360 = t114;
At<u32>((void*)r64, 0x0) = m360;
At<u64>((void*)r64, 0x8) = r57;
At<u64>((void*)r64, 0x10) = 0x0;
At<u8>((void*)r64, 0x28) = 0x18;
At<u32>((void*)r64, 0x2C) = 0x0;
At<u64>((void*)r64, 0x18) = 0x0;
At<u64>((void*)r64, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
m434 = r57;
m431 = r64;
m433 = r60;
goto tail23;
}
m447 = v168;
m444 = r60;
m442 = m356;
goto tail24;
}
}
}
} else {
if (!(m309 != 0x534E5756u)) {
u64 r65 = Fn_71003986D8(m18, a2);
u64 r66 = Fn_71003986D8(m18, a2);
u64 r67 = Fn_71003986D8(m18, a2);
u64 r68 = Fn_71003986D8(m18, a2);
u64 r69 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r69, 0x10) = 0x0;
At<void*>((void*)r69, 0x0) = G_7101788160;
At<u32>((void*)r69, 0x8) = 0x136000B;
u32 v169 = At<u32>(G_7101851E74, 0);
u32 t121 = (u32)(v169 + 0x1u);
At<u32>(G_7101851E74, 0) = t121;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t126 = (u64)(r67 | r68);
At<u64>((void*)r69, 0x18) = r65;
At<u64>((void*)r69, 0x20) = r66;
At<void*>((void*)r69, 0x0) = G_71017AB090;
At<u64>((void*)r69, 0x28) = r67;
At<u64>((void*)r69, 0x30) = r68;
if (t126 == 0) {
u64 v170 = At<u64>((void*)r65, 0x10);
u64 m376;
u64 m374;
if (v170 != 0) {
m376 = v170;
m374 = r69;
} else {
u64 r70 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m366;
u32 t128 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m366 = t128;
At<u32>((void*)r70, 0x0) = m366;
At<u64>((void*)r70, 0x8) = r65;
At<u64>((void*)r70, 0x10) = 0x0;
At<u8>((void*)r70, 0x28) = 0x18;
At<u32>((void*)r70, 0x2C) = 0x0;
At<u64>((void*)r70, 0x18) = 0x0;
At<u64>((void*)r70, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
u64 v171 = At<u64>((void*)r65, 0x0);
At<u64>((void*)r65, 0x10) = r70;
u64 v172 = At<u64>((void*)v171, 0x118);
Floats4f r71 = ((Floats4f (*)(u64))v172)(r65);
u64 v173 = At<u64>((void*)r65, 0x10);
u64 r72 = Fn_71000A6308(v173);
u64 v174 = At<u64>((void*)r65, 0x10);
m376 = v174;
m374 = r72;
}
u32 v175 = (u32)At<u8>((void*)m376, 0x28);
if (((v175 >> 0) & 1) == 0) {
m464 = r69;
m462 = m374;
goto tail26;
} else {
u64 v176 = At<u64>((void*)r66, 0x10);
if (!(v176 != 0)) {
u64 r73 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m378;
u32 t136 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m378 = t136;
At<u32>((void*)r73, 0x0) = m378;
At<u64>((void*)r73, 0x8) = r66;
At<u64>((void*)r73, 0x10) = 0x0;
At<u8>((void*)r73, 0x28) = 0x18;
At<u32>((void*)r73, 0x2C) = 0x0;
At<u64>((void*)r73, 0x18) = 0x0;
At<u64>((void*)r73, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
m434 = r66;
m431 = r73;
m433 = r69;
goto tail23;
}
m447 = v176;
m444 = r69;
m442 = m374;
goto tail24;
}
} else {
m451 = r69;
m449 = r69;
goto tail25;
}
}
}
m424 = 0x0;
m421 = m304;
m425 = l18;
m428 = l20;
} else {
u64 m410;
u64 m407;
u64 m411;
u64 m414;
if (m309 != 0x46524143u) {
if (!(m309 != 0x434E5756u)) {
u64 r74 = Fn_71003986D8(m18, a2);
u64 r75 = Fn_71003986D8(m18, a2);
u64 r76 = Fn_71003986D8(m18, a2);
u64 r77 = Fn_71003986D8(m18, a2);
u64 r78 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r78, 0x10) = 0x0;
At<void*>((void*)r78, 0x0) = G_7101788160;
At<u32>((void*)r78, 0x8) = 0x137000B;
u32 v177 = At<u32>(G_7101851E7C, 0);
u32 t143 = (u32)(v177 + 0x1u);
At<u32>(G_7101851E7C, 0) = t143;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 t148 = (u64)(r76 | r77);
At<u64>((void*)r78, 0x18) = r74;
At<u64>((void*)r78, 0x20) = r75;
At<void*>((void*)r78, 0x0) = G_71017AB228;
At<u64>((void*)r78, 0x28) = r76;
At<u64>((void*)r78, 0x30) = r77;
if (t148 != 0) {
m451 = r78;
m449 = r78;
goto tail25;
} else {
u64 v178 = At<u64>((void*)r74, 0x10);
u64 m395;
u64 m393;
if (v178 != 0) {
m395 = v178;
m393 = r78;
} else {
u64 r79 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m385;
u32 t150 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m385 = t150;
At<u32>((void*)r79, 0x0) = m385;
At<u64>((void*)r79, 0x8) = r74;
At<u64>((void*)r79, 0x10) = 0x0;
At<u8>((void*)r79, 0x28) = 0x18;
At<u32>((void*)r79, 0x2C) = 0x0;
At<u64>((void*)r79, 0x18) = 0x0;
At<u64>((void*)r79, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
u64 v179 = At<u64>((void*)r74, 0x0);
At<u64>((void*)r74, 0x10) = r79;
u64 v180 = At<u64>((void*)v179, 0x118);
Floats4f r80 = ((Floats4f (*)(u64))v180)(r74);
u64 v181 = At<u64>((void*)r74, 0x10);
u64 r81 = Fn_71000A6308(v181);
u64 v182 = At<u64>((void*)r74, 0x10);
m395 = v182;
m393 = r81;
}
u32 v183 = (u32)At<u8>((void*)m395, 0x28);
if (((v183 >> 0) & 1) == 0) {
m464 = r78;
m462 = m393;
goto tail26;
} else {
u64 v184 = At<u64>((void*)r75, 0x10);
if (!(v184 != 0)) {
u64 r82 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m397;
u32 t158 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m397 = t158;
At<u32>((void*)r82, 0x0) = m397;
At<u64>((void*)r82, 0x8) = r75;
At<u64>((void*)r82, 0x10) = 0x0;
At<u8>((void*)r82, 0x28) = 0x18;
At<u32>((void*)r82, 0x2C) = 0x0;
At<u64>((void*)r82, 0x18) = 0x0;
At<u64>((void*)r82, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x4), 0x1u, __ATOMIC_ACQ_REL);
m434 = r75;
m431 = r82;
m433 = r78;
goto tail23;
}
m447 = v184;
m444 = r78;
m442 = m393;
goto tail24;
}
}
}
m410 = 0x0;
m407 = m304;
m411 = l18;
m414 = l20;
} else {
u64 r83 = Fn_71003986D8(m18, a2);
u64 r84 = Fn_71003986D8(m18, a2);
u64 r85 = Fn_71003986D8(m18, a2);
u64 r86 = Fn_71003986D8(m18, a2);
u64 r87 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<u64>((void*)r87, 0x10) = 0x0;
At<void*>((void*)r87, 0x0) = G_7101788160;
At<u32>((void*)r87, 0x8) = 0x135000B;
u32 v185 = At<u32>(G_7101851E6C, 0);
u32 t165 = (u32)(v185 + 0x1u);
At<u32>(G_7101851E6C, 0) = t165;
__atomic_add_fetch((u32*)(G_71018520B8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r87, 0x18) = r83;
At<u64>((void*)r87, 0x20) = r84;
u64 t170 = (u64)(r85 | r86);
At<u64>((void*)r87, 0x28) = r85;
At<u64>((void*)r87, 0x30) = r86;
At<void*>((void*)r87, 0x0) = G_71017AAEF8;
if (t170 != 0) {
m476 = r87;
m474 = r87;
goto tail27;
}
m410 = r87;
m407 = r87;
m411 = 0x4C494644;
m414 = (u64)(u64)G_71013CEB70;
}
m424 = m410;
m421 = m407;
m425 = m411;
m428 = m414;
}
m488 = m424;
m485 = m421;
m489 = m425;
m492 = m428;
goto tail41;
tail23:;
{
u64 v186 = At<u64>((void*)m434, 0x0);
At<u64>((void*)m434, 0x10) = m431;
u64 v187 = At<u64>((void*)v186, 0x118);
Floats4f r88 = ((Floats4f (*)(u64))v187)(m434);
u64 v188 = At<u64>((void*)m434, 0x10);
u64 r89 = Fn_71000A6308(v188);
u64 v189 = At<u64>((void*)m434, 0x10);
m447 = v189;
m444 = m433;
m442 = r89;
goto tail24;
}
tail24:;
{
u32 v190 = (u32)At<u8>((void*)m447, 0x28);
if (((v190 >> 0) & 1) == 0) {
m476 = m444;
m474 = m442;
goto tail27;
}
m488 = m444;
m485 = m442;
m489 = 0x4C494644;
m492 = (u64)(u64)G_71013CEB70;
goto tail41;
}
tail25:;
{
m464 = m451;
m462 = m449;
goto tail26;
}
tail26:;
{
m476 = m464;
m474 = m462;
goto tail27;
}
tail27:;
{
At<u8>((void*)m18, 0x5E) = 0x1;
m488 = m476;
m485 = m474;
m489 = 0x4C494644;
m492 = (u64)(u64)G_71013CEB70;
goto tail41;
}
tail41:;
u32 v191 = At<u32>(a1, 0x1E8);
u32 v192 = At<u32>(a1, 0x1EC);
u32 m549;
u64 m542;
u64 m546;
u64 m548;
if ((s32)v191 >= (s32)v192) {
u32 t171 = (u32)(v192 << 1);
u32 t172 = (u32)((v192 == 0x0u) ? 0x4u : t171);
u32 m536;
u64 m530;
u64 m534;
u64 m535;
if (v192 >= t172) {
m536 = v191;
m530 = m485;
m534 = m489;
m535 = m492;
} else {
u64 t173 = (u64)((u64)((s64)(u64)((u64)t172 << 32) >> 32) << 3);
u64 r90 = Fn__ZnamPKcPv(t173, G_71013B3A56, 0x0);
u64 v193 = At<u64>(a1, 0x1F0);
u64 v194 = (u64)(s32)At<u32>(a1, 0x1E8);
u64 m502;
u64 m520;
u64 m504;
u64 m523;
u64 m499;
if ((u32)v194 != 0) {
u64 t174 = (u64)(v194 << 3);
u64 l21 = v193;
u64 l22 = t174;
u64 l23 = r90;
for (;;) {
u64 v195 = At<u64>((void*)l21, 0x0);
u64 t175 = (u64)(l22 - 0x8ull);
At<u64>((void*)l23, 0x0) = v195;
if (l22 != 0x8ull) {
u64 nl21 = (u64)((u64)l21 + 0x8);
u64 nl22 = t175;
u64 nl23 = (u64)((u64)l23 + 0x8);
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
break;
}
}
u64 v196 = At<u64>(a1, 0x1F0);
if (!(v196 == 0)) {
m502 = v196;
m504 = (u64)(u64)G_71013CEB70;
goto tail42;
}
m499 = (u64)(u64)G_71013CEB70;
} else {
if (v193 != 0) {
m502 = v193;
m504 = m492;
goto tail42;
}
m499 = m492;
}
m520 = r90;
m523 = m499;
goto tail43;
tail42:;
{
u64 v197 = At<u64>(G_710182C348, 0x10);
u64 v198 = At<u64>(G_710182C348, 0);
u64 t176 = (u64)(m502 - v198);
u64 t177 = (u64)(t176 >> 17);
u64 t178 = (u64)(t177 & 0x7FFFFFFFFFF8ull);
u64 t179 = (u64)((u8*)v197) + t178;
u64 v199 = At<u64>((void*)t179, 0x0);
u64 v200 = At<u64>(G_710182C368, 0);
u64 t180 = (u64)((v199 == 0x0ull) ? v200 : v199);
u64 m511;
if (t180 == 0) {
m511 = t180;
} else {
u64 v201 = At<u64>((void*)t180, 0x0);
u64 v202 = At<u64>((void*)v201, 0x30);
u64 r91 = ((u64 (*)(u64, u64))v202)(t180, m502);
m511 = r91;
}
m520 = m511;
m523 = m504;
}
tail43:;
u32 v203 = At<u32>(a1, 0x1E8);
At<u64>(a1, 0x1F0) = r90;
At<u32>(a1, 0x1EC) = t172;
m536 = v203;
m530 = m520;
m534 = 0x4C494644;
m535 = m523;
}
m549 = m536;
m542 = m530;
m546 = m534;
m548 = m535;
} else {
m549 = v191;
m542 = m485;
m546 = m489;
m548 = m492;
}
u64 v204 = At<u64>(a1, 0x1F0);
u32 t181 = (u32)(m549 + 0x1u);
u32 t182 = (u32)((u32)l19 + 0x1u);
At<u32>(a1, 0x1E8) = t181;
u64 t183 = (u64)((u8*)v204) + ((u64)(s32)m549 << 3);
At<u64>((void*)t183, 0x0) = m488;
u64 v205 = At<u64>(frame, 0x20);
if (t182 != (u32)v205) {
u64 nl16 = m542;
u64 nl17 = (u64)t181;
u64 nl18 = m546;
u64 nl19 = (u64)t182;
u64 nl20 = m548;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m555 = m542;
m560 = m546;
m564 = m548;
break;
}
}
u64 nl1 = m555;
u64 nl2 = m560;
u64 nl3 = m564;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
}
} else {
if (m9 != 0x4250534Du) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
new ((frame + 0x28)) Result(Fn_7100B8CCD4(m18, a2));
u32 v206 = (u32)At<u8>(frame, 0x38);
if (v206 == 0) {
continue;
} else {
u64 v207 = At<u64>(frame, 0x10);
u64 r93 = Fn_71005E3B30(v207, (frame + 0x28));
u32 v208 = (u32)At<u8>(a1, 0x238);
u64 m571;
f32 m567;
f32 m568;
f32 m569;
f32 m570;
if (v208 != 0) {
m571 = r93;
m567 = JUNK_S(0);
m568 = JUNK_S(1);
m569 = JUNK_S(2);
m570 = JUNK_S(3);
} else {
u64 v209 = At<u64>(a1, 0x230);
Floats4f r94 = Fn_71000AC830(v209);
u64 xj94_0 = JUNK_X(0);
At<u8>(a1, 0x238) = 0x1;
m571 = xj94_0;
m567 = r94.f0;
m568 = r94.f1;
m569 = r94.f2;
m570 = r94.f3;
}
m1029 = m571;
m1025 = m567;
m1026 = m568;
m1027 = m569;
m1028 = m570;
goto tail0;
}
}
}
}
}
}
}
} else {
if ((s32)m9 > (s32)0x46504C41u) {
if ((s32)m9 <= (s32)0x4945584Fu) {
if ((s32)m9 <= (s32)0x47524153u) {
if (m9 == 0x46504C42u) {
u32 v210 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m588;
u64 m578;
u64 m586;
if (!(v210 == 0)) {
u64 v213 = At<u64>(a2, 0x8);
At<u8>(frame, 0x28) = 0x0;
At<void*>(a2, 0x8) = (u8*)v213 + 0x4;
u64 v214 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v214 + 0x4;
m578 = m14;
goto tail45;
}
{
u64 r95 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v211 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v211 != 0) {
m578 = r95;
goto tail45;
}
u64 r96 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v212 = (u32)At<u8>(frame, 0x28);
m588 = v212;
m586 = r96;
goto tail46;
}
tail45:;
{
u64 v215 = At<u64>(a2, 0x20);
u64 v216 = At<u64>(a2, 0x8);
u64 t184 = (u64)((u8*)v215) + v216;
u32 v217 = (u32)At<u8>((void*)t184, 0x0);
At<void*>(a2, 0x8) = (u8*)v216 + 0x1;
u64 v218 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v218 + 0x1;
m588 = v217;
m586 = m578;
}
tail46:;
u32 t185 = (u32)((m588 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x292) = (u8)t185;
l1 = m586;
continue;
} else {
if (m9 != 0x4750534Du) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
new ((frame + 0x28)) Result(Fn_7100B8CCD4(m18, a2));
u32 v219 = (u32)At<u8>(frame, 0x38);
if (v219 == 0) {
continue;
} else {
u64 v220 = At<u64>(frame, 0x0);
u64 r98 = Fn_71005E3B30(v220, (frame + 0x28));
u32 v221 = (u32)At<u8>(a1, 0x208);
u64 m594;
f32 m590;
f32 m591;
f32 m592;
f32 m593;
if (v221 != 0) {
m594 = r98;
m590 = JUNK_S(0);
m591 = JUNK_S(1);
m592 = JUNK_S(2);
m593 = JUNK_S(3);
} else {
u64 v222 = At<u64>(a1, 0x200);
Floats4f r99 = Fn_71000AC830(v222);
u64 xj99_0 = JUNK_X(0);
At<u8>(a1, 0x208) = 0x1;
m594 = xj99_0;
m590 = r99.f0;
m591 = r99.f1;
m592 = r99.f2;
m593 = r99.f3;
}
m1029 = m594;
m1025 = m590;
m1026 = m591;
m1027 = m592;
m1028 = m593;
goto tail0;
}
}
}
} else {
if (m9 == 0x47524154u) {
u64 r100 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x118) = r100;
l1 = r100;
continue;
} else {
if (m9 == 0x4945414Fu) {
u32 v223 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m603;
u64 m601;
if (v223 == 0) {
u64 r101 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v224 = (u32)At<u8>(frame, 0x28);
m603 = v224;
m601 = r101;
} else {
u64 v225 = At<u64>(a2, 0x20);
u64 v226 = At<u64>(a2, 0x8);
u64 t186 = (u64)((u8*)v225) + v226;
u32 v227 = (u32)At<u8>((void*)t186, 0x0);
At<void*>(a2, 0x8) = (u8*)v226 + 0x1;
u64 v228 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v228 + 0x1;
m603 = v227;
m601 = m14;
}
u32 t187 = (u32)((m603 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x299) = (u8)t187;
l1 = m601;
continue;
} else {
if (m9 != 0x49454D54u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r102 = Fn_71007FCEA8(m18, a2, (frame + 0x28));
At<u64>(a1, 0x168) = r102;
l1 = r102;
continue;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x494E5453u) {
if (m9 == 0x494E5454u) {
u64 r103 = Fn_7100394954(m18, a2);
At<u64>(a1, 0x58) = r103;
l1 = r103;
continue;
} else {
if (m9 == 0x4954454Eu) {
u64 r104 = Fn_71003986D8(m18, a2);
u32 v229 = At<u32>((void*)m18, 0x110);
u64 r105 = Fn_InitB8C6C0(r104, (u64)v229);
u64 r106 = Fn_LazyObjectOwner_Get(m18, (u64)(u32)r105, 0xFFFF);
u64 v230 = At<u64>((void*)r106, 0x0);
u64 v231 = At<u64>((void*)v230, 0x10);
u64 r107 = ((u64 (*)(u64, u64, u64, u64, u64))v231)(r106, (u64)(u32)r105, 0x2, 0xF, r104);
At<u32>(a1, 0x1FC) = (u32)r107;
f32 nl0 = 0.0f;
u64 nl1 = r107;
u64 nl2 = 0x4C494644;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m9 != 0x49545244u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v232 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m611;
u64 m609;
if (v232 == 0) {
u64 r108 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v233 = (u32)At<u8>(frame, 0x28);
m611 = v233;
m609 = r108;
} else {
u64 v234 = At<u64>(a2, 0x20);
u64 v235 = At<u64>(a2, 0x8);
u64 t188 = (u64)((u8*)v234) + v235;
u32 v236 = (u32)At<u8>((void*)t188, 0x0);
At<void*>(a2, 0x8) = (u8*)v235 + 0x1;
u64 v237 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v237 + 0x1;
m611 = v236;
m609 = m14;
}
u32 v238 = At<u32>(a1, 0x6C);
u32 t189 = (u32)((m611 != 0x0u) ? 1 : 0);
u32 t190 = (u32)((v238 & ~((u32)0x1 << 15)) | ((t189 & 0x1) << 15));
At<u32>(a1, 0x6C) = t190;
l1 = m609;
continue;
}
}
}
} else {
if (m9 == 0x49455850u) {
u32 v239 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m619;
u64 m617;
if (v239 == 0) {
u64 r109 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v240 = (u32)At<u8>(frame, 0x28);
m619 = v240;
m617 = r109;
} else {
u64 v241 = At<u64>(a2, 0x20);
u64 v242 = At<u64>(a2, 0x8);
u64 t191 = (u64)((u8*)v241) + v242;
u32 v243 = (u32)At<u8>((void*)t191, 0x0);
At<void*>(a2, 0x8) = (u8*)v242 + 0x1;
u64 v244 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v244 + 0x1;
m619 = v243;
m617 = m14;
}
u32 t192 = (u32)((m619 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x295) = (u8)t192;
l1 = m617;
continue;
} else {
if (m9 == 0x494E5452u) {
u64 r110 = Fn_710039EA5C(m18, a2);
At<u64>(a1, 0x48) = r110;
l1 = r110;
continue;
} else {
if (m9 != 0x494E5453u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r111 = Fn_7100394954(m18, a2);
At<u64>(a1, 0x50) = r111;
l1 = r111;
continue;
}
}
}
}
}
} else {
if ((s32)m9 <= (s32)0x45504F4Cu) {
if ((s32)m9 <= (s32)0x4456564Du) {
if (m9 == 0x44464F47u) {
u32 v245 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m635;
u64 m625;
u64 m633;
if (!(v245 == 0)) {
u64 v248 = At<u64>(a2, 0x8);
At<u8>(frame, 0x28) = 0x0;
At<void*>(a2, 0x8) = (u8*)v248 + 0x4;
u64 v249 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v249 + 0x4;
m625 = m14;
goto tail47;
}
{
u64 r112 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v246 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v246 != 0) {
m625 = r112;
goto tail47;
}
u64 r113 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v247 = (u32)At<u8>(frame, 0x28);
m635 = v247;
m633 = r113;
goto tail48;
}
tail47:;
{
u64 v250 = At<u64>(a2, 0x20);
u64 v251 = At<u64>(a2, 0x8);
u64 t193 = (u64)((u8*)v250) + v251;
u32 v252 = (u32)At<u8>((void*)t193, 0x0);
At<void*>(a2, 0x8) = (u8*)v251 + 0x1;
u64 v253 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v253 + 0x1;
m635 = v252;
m633 = m625;
}
tail48:;
u32 v254 = At<u32>(a1, 0x6C);
u32 t194 = (u32)((m635 != 0x0u) ? 1 : 0);
u32 t195 = (u32)((v254 & ~((u32)0x1 << 4)) | ((t194 & 0x1) << 4));
At<u32>(a1, 0x6C) = t195;
l1 = m633;
continue;
} else {
if (m9 != 0x4452574Cu) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v255 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m643;
u64 m641;
if (v255 == 0) {
u64 r114 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v256 = (u32)At<u8>(frame, 0x28);
m643 = v256;
m641 = r114;
} else {
u64 v257 = At<u64>(a2, 0x20);
u64 v258 = At<u64>(a2, 0x8);
u64 t196 = (u64)((u8*)v257) + v258;
u32 v259 = (u32)At<u8>((void*)t196, 0x0);
At<void*>(a2, 0x8) = (u8*)v258 + 0x1;
u64 v260 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v260 + 0x1;
m643 = v259;
m641 = m14;
}
At<u8>(a1, 0x6B) = (u8)m643;
l1 = m641;
continue;
}
}
} else {
if (m9 == 0x4456564Eu) {
u32 v261 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m651;
u64 m649;
if (v261 == 0) {
u64 r115 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v262 = (u32)At<u8>(frame, 0x28);
m651 = v262;
m649 = r115;
} else {
u64 v263 = At<u64>(a2, 0x20);
u64 v264 = At<u64>(a2, 0x8);
u64 t197 = (u64)((u8*)v263) + v264;
u32 v265 = (u32)At<u8>((void*)t197, 0x0);
At<void*>(a2, 0x8) = (u8*)v264 + 0x1;
u64 v266 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v266 + 0x1;
m651 = v265;
m649 = m14;
}
At<u8>(a1, 0x6A) = (u8)m651;
l1 = m649;
continue;
} else {
if (m9 == 0x4542444Du) {
u32 v267 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m659;
u64 m657;
if (v267 == 0) {
u64 r116 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v268 = (u32)At<u8>(frame, 0x28);
m659 = v268;
m657 = r116;
} else {
u64 v269 = At<u64>(a2, 0x20);
u64 v270 = At<u64>(a2, 0x8);
u64 t198 = (u64)((u8*)v269) + v270;
u32 v271 = (u32)At<u8>((void*)t198, 0x0);
At<void*>(a2, 0x8) = (u8*)v270 + 0x1;
u64 v272 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v272 + 0x1;
m659 = v271;
m657 = m14;
}
u64 t199 = (u64)(s8)m659;
u64 t200 = (u64)(G_71013CE3FC) + t199;
u32 v273 = (u32)At<u8>((void*)t200, 0x0);
At<u8>(a1, 0x284) = (u8)v273;
l1 = m657;
continue;
} else {
if (m9 != 0x454C4F54u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r117 = Fn_7100394954(m18, a2);
At<u64>(a1, 0x180) = r117;
l1 = r117;
continue;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x46455441u) {
if (m9 == 0x46455442u) {
u32 v274 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m667;
u64 m665;
if (v274 == 0) {
u64 r118 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v275 = (u32)At<u8>(frame, 0x28);
m667 = v275;
m665 = r118;
} else {
u64 v276 = At<u64>(a2, 0x20);
u64 v277 = At<u64>(a2, 0x8);
u64 t201 = (u64)((u8*)v276) + v277;
u32 v278 = (u32)At<u8>((void*)t201, 0x0);
At<void*>(a2, 0x8) = (u8*)v277 + 0x1;
u64 v279 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v279 + 0x1;
m667 = v278;
m665 = m14;
}
u32 t202 = (u32)((m667 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x29D) = (u8)t202;
l1 = m665;
continue;
} else {
if (m9 == 0x464E4F43u) {
u32 v280 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m675;
u64 m673;
if (v280 == 0) {
u64 r119 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v281 = (u32)At<u8>(frame, 0x28);
m675 = v281;
m673 = r119;
} else {
u64 v282 = At<u64>(a2, 0x20);
u64 v283 = At<u64>(a2, 0x8);
u64 t203 = (u64)((u8*)v282) + v283;
u32 v284 = (u32)At<u8>((void*)t203, 0x0);
At<void*>(a2, 0x8) = (u8*)v283 + 0x1;
u64 v285 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v285 + 0x1;
m675 = v284;
m673 = m14;
}
u32 t204 = (u32)((m675 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x29B) = (u8)t204;
l1 = m673;
continue;
} else {
if (m9 != 0x464F434Du) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v286 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m683;
u64 m681;
if (v286 == 0) {
u64 r120 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v287 = (u32)At<u8>(frame, 0x28);
m683 = v287;
m681 = r120;
} else {
u64 v288 = At<u64>(a2, 0x20);
u64 v289 = At<u64>(a2, 0x8);
u64 t205 = (u64)((u8*)v288) + v289;
u32 v290 = (u32)At<u8>((void*)t205, 0x0);
At<void*>(a2, 0x8) = (u8*)v289 + 0x1;
u64 v291 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v291 + 0x1;
m683 = v290;
m681 = m14;
}
At<u8>(a1, 0x280) = (u8)m683;
l1 = m681;
continue;
}
}
}
} else {
if (m9 == 0x45504F4Du) {
u32 v292 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m691;
u64 m689;
if (v292 == 0) {
u64 r121 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v293 = (u32)At<u8>(frame, 0x28);
m691 = v293;
m689 = r121;
} else {
u64 v294 = At<u64>(a2, 0x20);
u64 v295 = At<u64>(a2, 0x8);
u64 t206 = (u64)((u8*)v294) + v295;
u32 v296 = (u32)At<u8>((void*)t206, 0x0);
At<void*>(a2, 0x8) = (u8*)v295 + 0x1;
u64 v297 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v297 + 0x1;
m691 = v296;
m689 = m14;
}
At<u8>(a1, 0x27D) = (u8)m691;
l1 = m689;
continue;
} else {
if (m9 == 0x4550534Du) {
new ((frame + 0x28)) Result(Fn_7100B8CCD4(m18, a2));
u32 v298 = (u32)At<u8>(frame, 0x38);
if (v298 == 0) {
continue;
} else {
u64 v299 = At<u64>(frame, 0x8);
u64 r123 = Fn_71005E3B30(v299, (frame + 0x28));
u32 v300 = (u32)At<u8>(a1, 0x220);
u64 m697;
f32 m693;
f32 m694;
f32 m695;
f32 m696;
if (v300 != 0) {
m697 = r123;
m693 = JUNK_S(0);
m694 = JUNK_S(1);
m695 = JUNK_S(2);
m696 = JUNK_S(3);
} else {
u64 v301 = At<u64>(a1, 0x218);
Floats4f r124 = Fn_71000AC830(v301);
u64 xj124_0 = JUNK_X(0);
At<u8>(a1, 0x220) = 0x1;
m697 = xj124_0;
m693 = r124.f0;
m694 = r124.f1;
m695 = r124.f2;
m696 = r124.f3;
}
m1029 = m697;
m1025 = m693;
m1026 = m694;
m1027 = m695;
m1028 = m696;
goto tail0;
}
} else {
if (m9 != 0x46454D54u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r125 = Fn_71007FCEA8(m18, a2, (frame + 0x28));
At<u64>(a1, 0x170) = r125;
l1 = r125;
continue;
}
}
}
}
}
}
}
} else {
if ((s32)m9 > (s32)0x53465443u) {
if ((s32)m9 > (s32)0x53594155u) {
if ((s32)m9 <= (s32)0x54584C4Du) {
if ((s32)m9 <= (s32)0x54494D44u) {
if (m9 == 0x53594156u) {
goto tail49;
} else {
if (m9 != 0x54455857u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v302 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m714;
u64 m704;
u64 m712;
if (!(v302 == 0)) {
u64 v305 = At<u64>(a2, 0x8);
At<u8>(frame, 0x28) = 0x0;
At<void*>(a2, 0x8) = (u8*)v305 + 0x4;
u64 v306 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v306 + 0x4;
m704 = m14;
goto tail51;
}
{
u64 r126 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v303 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v303 != 0) {
m704 = r126;
goto tail51;
}
u64 r127 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v304 = (u32)At<u8>(frame, 0x28);
m714 = v304;
m712 = r127;
goto tail52;
}
tail51:;
{
u64 v307 = At<u64>(a2, 0x20);
u64 v308 = At<u64>(a2, 0x8);
u64 t207 = (u64)((u8*)v307) + v308;
u32 v309 = (u32)At<u8>((void*)t207, 0x0);
At<void*>(a2, 0x8) = (u8*)v308 + 0x1;
u64 v310 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v310 + 0x1;
m714 = v309;
m712 = m704;
}
tail52:;
u32 t208 = (u32)((m714 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x290) = (u8)t208;
l1 = m712;
continue;
}
}
} else {
if (m9 == 0x54494D45u) {
u64 r128 = Fn_71004B7708(m18, a2);
At<u64>(a1, 0x108) = r128;
l1 = r128;
continue;
} else {
if (m9 == 0x544D5452u) {
u32 v311 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v311 == 0) {
Fn_CInputStream_Read(a2, (frame + 0x28), 0x1, 0x0);
} else {
u64 v312 = At<u64>(a2, 0x8);
At<void*>(a2, 0x8) = (u8*)v312 + 0x1;
u64 v313 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v313 + 0x1;
}
u64 r130 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
f32 r131 = Fn_71004B2968(r130, 0x2, m18, a2);
u64 v314 = At<u64>(a1, 0x270);
if (v314 == r130) {
f32 nl0 = r131;
u64 nl1 = v314;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>(a1, 0x270) = r130;
if (v314 == 0) {
f32 nl0 = r131;
u64 nl1 = v314;
l0 = nl0;
l1 = nl1;
continue;
} else {
m1037 = v314;
goto tail2;
}
}
} else {
if (m9 != 0x5453504Eu) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v315 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m730;
f32 m724;
f32 m725;
f32 m726;
f32 m727;
if (v315 == 0) {
Floats4f r132 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v316 = At<u32>(frame, 0x28);
m730 = v316;
m724 = r132.f0;
m725 = r132.f1;
m726 = r132.f2;
m727 = r132.f3;
} else {
u64 v317 = At<u64>(a2, 0x20);
u64 v318 = At<u64>(a2, 0x8);
u64 t209 = (u64)((u8*)v317) + v318;
u32 v319 = At<u32>((void*)t209, 0x0);
At<void*>(a2, 0x8) = (u8*)v318 + 0x4;
u64 v320 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v320 + 0x4;
m730 = v319;
m724 = m10;
m725 = m11;
m726 = m12;
m727 = m13;
}
u32 v321 = At<u32>(a2, 0x38);
u32 m732;
if (v321 == 0) {
u32 t210 = (u32)__builtin_bswap32(m730);
m732 = t210;
} else {
m732 = m730;
}
At<u32>(frame, 0x28) = m732;
u64 r133 = Fn_710042C27C(m18, (frame + 0x28), a2);
u64 v322 = At<u64>((void*)m18, 0x70);
u64 m751;
if (v322 == 0) {
u64 r134 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r134, 0x8) = 0x0;
At<u32>((void*)r134, 0x40) = 0x0;
At<u16>((void*)r134, 0xC) = 0xFFFF;
At<u64>((void*)r134, 0x44) = 0x110000003D;
At<u64>((void*)r134, 0x10) = 0x0;
At<u64>((void*)r134, 0x18) = 0x0;
At<u64>((void*)r134, 0x4C) = 0x1C0000001E;
At<u64>((void*)r134, 0x54) = 0xD;
At<u64>((void*)r134, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r134, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r134, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r134, 0x70) = 0x1;
At<void*>((void*)r134, 0x0) = G_710178EC98;
At<u64>((void*)r134, 0x20) = 0x0;
At<u64>((void*)r134, 0x28) = 0x0;
At<u64>((void*)r134, 0x30) = 0x0;
At<u64>((void*)r134, 0x38) = 0x0;
u64 v323 = At<u64>((void*)m18, 0x70);
u64 m744;
if (v323 == r134) {
m744 = r134;
} else {
At<u64>((void*)m18, 0x70) = r134;
u64 m737;
if (v323 == 0) {
m737 = r134;
} else {
u64 v324 = At<u64>((void*)v323, 0x0);
u64 v325 = At<u64>((void*)v324, 0x8);
((void (*)(u64))v325)(v323);
u64 v326 = At<u64>((void*)m18, 0x70);
m737 = v326;
}
m744 = m737;
}
m751 = m744;
} else {
m751 = v322;
}
u64 v327 = At<u64>((void*)m751, 0x0);
u64 v328 = At<u64>((void*)v327, 0x10);
u64 r136 = ((u64 (*)(u64, u64, u64, u64, u64))v328)(m751, 0x0, 0x1, 0x1A, r133);
At<u32>(a1, 0x160) = (u32)r136;
f32 nl0 = 0.0f;
u64 nl1 = r136;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x58464D43u) {
if (m9 == 0x58464D44u) {
u64 r137 = Fn_Init3A1C88((frame + 0x28), m18, a2, 0x2);
At<u8>(a1, 0x68) = (u8)(u32)r137;
l1 = r137;
continue;
} else {
if (m9 != 0x5A425546u) {
if (m9 != 0x5F454E44u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 v329 = At<u64>(a1, 0x0);
At<u64>(frame, 0x28) = 0x0;
At<u64>(frame, 0x30) = 0x0;
u64 v330 = At<u64>((void*)v329, 0x20);
((void (*)(void*, void*))v330)(a1, m18);
u64 v331 = At<u64>(a1, 0x0);
u64 v332 = At<u64>((void*)v331, 0x28);
Pair2 p139 = ((Pair2 (*)(void*, void*, void*, void*))v332)(a1, m18, (frame + 0x28), (frame + 0x40));
u64 r139 = p139.x;
u64 y139 = p139.y;
m1044 = 0x1;
m1045 = y139;
break;
}
} else {
u32 v333 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m768;
u64 m758;
u64 m766;
if (!(v333 == 0)) {
u64 v336 = At<u64>(a2, 0x8);
At<u8>(frame, 0x28) = 0x0;
At<void*>(a2, 0x8) = (u8*)v336 + 0x4;
u64 v337 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v337 + 0x4;
m758 = m14;
goto tail53;
}
{
u64 r140 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v334 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v334 != 0) {
m758 = r140;
goto tail53;
}
u64 r141 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v335 = (u32)At<u8>(frame, 0x28);
m768 = v335;
m766 = r141;
goto tail54;
}
tail53:;
{
u64 v338 = At<u64>(a2, 0x20);
u64 v339 = At<u64>(a2, 0x8);
u64 t211 = (u64)((u8*)v338) + v339;
u32 v340 = (u32)At<u8>((void*)t211, 0x0);
At<void*>(a2, 0x8) = (u8*)v339 + 0x1;
u64 v341 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v341 + 0x1;
m768 = v340;
m766 = m758;
}
tail54:;
u32 t212 = (u32)((m768 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x291) = (u8)t212;
l1 = m766;
continue;
}
}
} else {
if (m9 == 0x54584C4Eu) {
u64 r142 = Fn_71003986D8(m18, a2);
u64 v342 = At<u64>((void*)m18, 0x70);
u64 m788;
if (v342 == 0) {
u64 r143 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r143, 0x8) = 0x0;
At<u32>((void*)r143, 0x40) = 0x0;
At<u16>((void*)r143, 0xC) = 0xFFFF;
At<u64>((void*)r143, 0x44) = 0x110000003D;
At<u64>((void*)r143, 0x10) = 0x0;
At<u64>((void*)r143, 0x18) = 0x0;
At<u64>((void*)r143, 0x4C) = 0x1C0000001E;
At<u64>((void*)r143, 0x54) = 0xD;
At<u64>((void*)r143, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r143, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r143, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r143, 0x70) = 0x1;
At<void*>((void*)r143, 0x0) = G_710178EC98;
At<u64>((void*)r143, 0x20) = 0x0;
At<u64>((void*)r143, 0x28) = 0x0;
At<u64>((void*)r143, 0x30) = 0x0;
At<u64>((void*)r143, 0x38) = 0x0;
u64 v343 = At<u64>((void*)m18, 0x70);
u64 m781;
if (v343 == r143) {
m781 = r143;
} else {
At<u64>((void*)m18, 0x70) = r143;
u64 m774;
if (v343 == 0) {
m774 = r143;
} else {
u64 v344 = At<u64>((void*)v343, 0x0);
u64 v345 = At<u64>((void*)v344, 0x8);
((void (*)(u64))v345)(v343);
u64 v346 = At<u64>((void*)m18, 0x70);
m774 = v346;
}
m781 = m774;
}
m788 = m781;
} else {
m788 = v342;
}
u64 v347 = At<u64>((void*)m788, 0x0);
u64 v348 = At<u64>((void*)v347, 0x10);
u64 r145 = ((u64 (*)(u64, u64, u64, u64, u64))v348)(m788, 0x0, 0x2, 0x1D, r142);
At<u32>(a1, 0x164) = (u32)r145;
f32 nl0 = 0.0f;
u64 nl1 = r145;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 == 0x55534C43u) {
u32 v349 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m805;
u64 m795;
u64 m803;
if (!(v349 == 0)) {
u64 v352 = At<u64>(a2, 0x8);
At<u8>(frame, 0x28) = 0x0;
At<void*>(a2, 0x8) = (u8*)v352 + 0x4;
u64 v353 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v353 + 0x4;
m795 = m14;
goto tail55;
}
{
u64 r146 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v350 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v350 != 0) {
m795 = r146;
goto tail55;
}
u64 r147 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v351 = (u32)At<u8>(frame, 0x28);
m805 = v351;
m803 = r147;
goto tail56;
}
tail55:;
{
u64 v354 = At<u64>(a2, 0x20);
u64 v355 = At<u64>(a2, 0x8);
u64 t213 = (u64)((u8*)v354) + v355;
u32 v356 = (u32)At<u8>((void*)t213, 0x0);
At<void*>(a2, 0x8) = (u8*)v355 + 0x1;
u64 v357 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v357 + 0x1;
m805 = v356;
m803 = m795;
}
tail56:;
u32 t214 = (u32)((m805 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x296) = (u8)t214;
l1 = m803;
continue;
} else {
if (m9 != 0x57535450u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r148 = Fn_Init3A1C88((frame + 0x28), m18, a2, 0xFFFFFFFF);
u32 t215 = (u32)((u32)r148 & 0xFFu);
u32 t216 = (u32)((t215 == 0x1u) ? 0x5u : 0x0u);
u32 t217 = (u32)((t215 != 0x2u) ? t216 : 0x0u + 1);
At<u8>(a1, 0x69) = (u8)t217;
l1 = r148;
continue;
}
}
}
}
}
} else {
if ((s32)m9 <= (s32)0x534C4945u) {
if ((s32)m9 <= (s32)0x53485453u) {
if (m9 == 0x53465444u) {
u64 r149 = Fn_71003986D8(m18, a2);
u64 v358 = At<u64>((void*)m18, 0x70);
u64 m825;
if (v358 == 0) {
u64 r150 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r150, 0x8) = 0x0;
At<u32>((void*)r150, 0x40) = 0x0;
At<u16>((void*)r150, 0xC) = 0xFFFF;
At<u64>((void*)r150, 0x44) = 0x110000003D;
At<u64>((void*)r150, 0x10) = 0x0;
At<u64>((void*)r150, 0x18) = 0x0;
At<u64>((void*)r150, 0x4C) = 0x1C0000001E;
At<u64>((void*)r150, 0x54) = 0xD;
At<u64>((void*)r150, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r150, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r150, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r150, 0x70) = 0x1;
At<void*>((void*)r150, 0x0) = G_710178EC98;
At<u64>((void*)r150, 0x20) = 0x0;
At<u64>((void*)r150, 0x28) = 0x0;
At<u64>((void*)r150, 0x30) = 0x0;
At<u64>((void*)r150, 0x38) = 0x0;
u64 v359 = At<u64>((void*)m18, 0x70);
u64 m818;
if (v359 == r150) {
m818 = r150;
} else {
At<u64>((void*)m18, 0x70) = r150;
u64 m811;
if (v359 == 0) {
m811 = r150;
} else {
u64 v360 = At<u64>((void*)v359, 0x0);
u64 v361 = At<u64>((void*)v360, 0x8);
((void (*)(u64))v361)(v359);
u64 v362 = At<u64>((void*)m18, 0x70);
m811 = v362;
}
m818 = m811;
}
m825 = m818;
} else {
m825 = v358;
}
u64 v363 = At<u64>((void*)m825, 0x0);
u64 v364 = At<u64>((void*)v363, 0x10);
u64 r152 = ((u64 (*)(u64, u64, u64, u64, u64))v364)(m825, 0x0, 0x2, 0x11, r149);
At<u32>(a1, 0x1F8) = (u32)r152;
f32 nl0 = 0.0f;
u64 nl1 = r152;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 != 0x5348544Du) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v365 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m834;
u64 m832;
if (v365 == 0) {
u64 r153 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v366 = (u32)At<u8>(frame, 0x28);
m834 = v366;
m832 = r153;
} else {
u64 v367 = At<u64>(a2, 0x20);
u64 v368 = At<u64>(a2, 0x8);
u64 t218 = (u64)((u8*)v367) + v368;
u32 v369 = (u32)At<u8>((void*)t218, 0x0);
At<void*>(a2, 0x8) = (u8*)v368 + 0x1;
u64 v370 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v370 + 0x1;
m834 = v369;
m832 = m14;
}
At<u8>(a1, 0xD0) = (u8)m834;
l1 = m832;
continue;
}
}
} else {
if (m9 == 0x53485454u) {
u32 v371 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m842;
f32 m836;
f32 m837;
f32 m838;
f32 m839;
if (v371 == 0) {
Floats4f r154 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v372 = At<u32>(frame, 0x28);
m842 = v372;
m836 = r154.f0;
m837 = r154.f1;
m838 = r154.f2;
m839 = r154.f3;
} else {
u64 v373 = At<u64>(a2, 0x20);
u64 v374 = At<u64>(a2, 0x8);
u64 t219 = (u64)((u8*)v373) + v374;
u32 v375 = At<u32>((void*)t219, 0x0);
At<void*>(a2, 0x8) = (u8*)v374 + 0x4;
u64 v376 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v376 + 0x4;
m842 = v375;
m836 = m10;
m837 = m11;
m838 = m12;
m839 = m13;
}
u32 v377 = At<u32>(a2, 0x38);
u32 m844;
if (v377 == 0) {
u32 t220 = (u32)__builtin_bswap32(m842);
m844 = t220;
} else {
m844 = m842;
}
At<u32>(frame, 0x28) = m844;
u64 r155 = Fn_710042C27C(m18, (frame + 0x28), a2);
u64 v378 = At<u64>((void*)m18, 0x70);
u64 m863;
if (v378 == 0) {
u64 r156 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r156, 0x8) = 0x0;
At<u32>((void*)r156, 0x40) = 0x0;
At<u16>((void*)r156, 0xC) = 0xFFFF;
At<u64>((void*)r156, 0x44) = 0x110000003D;
At<u64>((void*)r156, 0x10) = 0x0;
At<u64>((void*)r156, 0x18) = 0x0;
At<u64>((void*)r156, 0x4C) = 0x1C0000001E;
At<u64>((void*)r156, 0x54) = 0xD;
At<u64>((void*)r156, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r156, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r156, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r156, 0x70) = 0x1;
At<void*>((void*)r156, 0x0) = G_710178EC98;
At<u64>((void*)r156, 0x20) = 0x0;
At<u64>((void*)r156, 0x28) = 0x0;
At<u64>((void*)r156, 0x30) = 0x0;
At<u64>((void*)r156, 0x38) = 0x0;
u64 v379 = At<u64>((void*)m18, 0x70);
u64 m856;
if (v379 == r156) {
m856 = r156;
} else {
At<u64>((void*)m18, 0x70) = r156;
u64 m849;
if (v379 == 0) {
m849 = r156;
} else {
u64 v380 = At<u64>((void*)v379, 0x0);
u64 v381 = At<u64>((void*)v380, 0x8);
((void (*)(u64))v381)(v379);
u64 v382 = At<u64>((void*)m18, 0x70);
m849 = v382;
}
m856 = m849;
}
m863 = m856;
} else {
m863 = v378;
}
u64 v383 = At<u64>((void*)m863, 0x0);
u64 v384 = At<u64>((void*)v383, 0x10);
u64 r158 = ((u64 (*)(u64, u64, u64, u64, u64))v384)(m863, 0x0, 0x1, 0xA, r155);
At<u32>(a1, 0xD4) = (u32)r158;
f32 nl0 = 0.0f;
u64 nl1 = r158;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 == 0x53494445u) {
u32 v385 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m872;
f32 m866;
f32 m867;
f32 m868;
f32 m869;
if (v385 == 0) {
Floats4f r159 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v386 = At<u32>(frame, 0x28);
m872 = v386;
m866 = r159.f0;
m867 = r159.f1;
m868 = r159.f2;
m869 = r159.f3;
} else {
u64 v387 = At<u64>(a2, 0x20);
u64 v388 = At<u64>(a2, 0x8);
u64 t221 = (u64)((u8*)v387) + v388;
u32 v389 = At<u32>((void*)t221, 0x0);
At<void*>(a2, 0x8) = (u8*)v388 + 0x4;
u64 v390 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v390 + 0x4;
m872 = v389;
m866 = m10;
m867 = m11;
m868 = m12;
m869 = m13;
}
u32 v391 = At<u32>(a2, 0x38);
u32 m874;
if (v391 == 0) {
u32 t222 = (u32)__builtin_bswap32(m872);
m874 = t222;
} else {
m874 = m872;
}
At<u32>(frame, 0x28) = m874;
u64 r160 = Fn_710042C27C(m18, (frame + 0x28), a2);
At<u64>(a1, 0x130) = r160;
l1 = r160;
continue;
} else {
if (m9 != 0x534C4453u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
f32 r161 = Fn_71003A0950((frame + 0x28), m18, a2, 0.0f);
u64 xj161_0 = JUNK_X(0);
f32 t223 = r161 * r161;
At<f32>(a1, 0x288) = t223;
f32 nl0 = t223;
u64 nl1 = xj161_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x534D5451u) {
if (m9 == 0x534D5452u) {
u32 v392 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v392 == 0) {
Fn_CInputStream_Read(a2, (frame + 0x28), 0x1, 0x0);
} else {
u64 v393 = At<u64>(a2, 0x8);
At<void*>(a2, 0x8) = (u8*)v393 + 0x1;
u64 v394 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v394 + 0x1;
}
u64 r163 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
f32 r164 = Fn_71004B3B14(r163, 0x0, m18, a2);
u64 v395 = At<u64>(a1, 0x260);
if (v395 == r163) {
f32 nl0 = r164;
u64 nl1 = v395;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>(a1, 0x260) = r163;
if (v395 == 0) {
f32 nl0 = r164;
u64 nl1 = v395;
l0 = nl0;
l1 = nl1;
continue;
} else {
m1037 = v395;
goto tail2;
}
}
} else {
if (m9 == 0x53504F4Du) {
u32 v396 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m889;
u64 m887;
if (v396 == 0) {
u64 r165 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v397 = (u32)At<u8>(frame, 0x28);
m889 = v397;
m887 = r165;
} else {
u64 v398 = At<u64>(a2, 0x20);
u64 v399 = At<u64>(a2, 0x8);
u64 t224 = (u64)((u8*)v398) + v399;
u32 v400 = (u32)At<u8>((void*)t224, 0x0);
At<void*>(a2, 0x8) = (u8*)v399 + 0x1;
u64 v401 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v401 + 0x1;
m889 = v400;
m887 = m14;
}
At<u8>(a1, 0x27C) = (u8)m889;
l1 = m887;
continue;
} else {
if (m9 != 0x53534547u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v402 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m897;
f32 m891;
f32 m892;
f32 m893;
f32 m894;
if (v402 == 0) {
Floats4f r166 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v403 = At<u32>(frame, 0x28);
m897 = v403;
m891 = r166.f0;
m892 = r166.f1;
m893 = r166.f2;
m894 = r166.f3;
} else {
u64 v404 = At<u64>(a2, 0x20);
u64 v405 = At<u64>(a2, 0x8);
u64 t225 = (u64)((u8*)v404) + v405;
u32 v406 = At<u32>((void*)t225, 0x0);
At<void*>(a2, 0x8) = (u8*)v405 + 0x4;
u64 v407 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v407 + 0x4;
m897 = v406;
m891 = m10;
m892 = m11;
m893 = m12;
m894 = m13;
}
u32 v408 = At<u32>(a2, 0x38);
u32 m899;
if (v408 == 0) {
u32 t226 = (u32)__builtin_bswap32(m897);
m899 = t226;
} else {
m899 = m897;
}
At<u32>(frame, 0x28) = m899;
u64 r167 = Fn_710042C27C(m18, (frame + 0x28), a2);
At<u64>(a1, 0x128) = r167;
l1 = r167;
continue;
}
}
}
} else {
if (m9 == 0x534C4946u) {
At<u32>(frame, 0x28) = 0x0;
At<u8>((void*)m18, 0x60) = 0x1;
u32 v409 = (u32)At<u8>(a2, 0x29);
u32 m906;
f32 m900;
f32 m901;
f32 m902;
f32 m903;
if (v409 == 0) {
Floats4f r168 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v410 = At<u32>(frame, 0x28);
m906 = v410;
m900 = r168.f0;
m901 = r168.f1;
m902 = r168.f2;
m903 = r168.f3;
} else {
u64 v411 = At<u64>(a2, 0x20);
u64 v412 = At<u64>(a2, 0x8);
u64 t227 = (u64)((u8*)v411) + v412;
u32 v413 = At<u32>((void*)t227, 0x0);
At<void*>(a2, 0x8) = (u8*)v412 + 0x4;
u64 v414 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v414 + 0x4;
m906 = v413;
m900 = m10;
m901 = m11;
m902 = m12;
m903 = m13;
}
u32 v415 = At<u32>(a2, 0x38);
u32 m908;
if (v415 == 0) {
u32 t228 = (u32)__builtin_bswap32(m906);
m908 = t228;
} else {
m908 = m906;
}
At<u32>(frame, 0x28) = m908;
u64 r169 = Fn_710042C27C(m18, (frame + 0x28), a2);
At<u64>(a1, 0x110) = r169;
l1 = r169;
continue;
} else {
if (m9 == 0x534C4F54u) {
u64 r170 = Fn_7100394954(m18, a2);
At<u64>(a1, 0x178) = r170;
l1 = r170;
continue;
} else {
if (m9 != 0x534C5646u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r171 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x1D0) = r171;
l1 = r171;
continue;
}
}
}
}
}
}
} else {
if ((s32)m9 > (s32)0x504D5451u) {
if ((s32)m9 <= (s32)0x52434952u) {
if ((s32)m9 <= (s32)0x50564151u) {
if (m9 == 0x504D5452u) {
u32 v416 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v416 == 0) {
Fn_CInputStream_Read(a2, (frame + 0x28), 0x1, 0x0);
} else {
u64 v417 = At<u64>(a2, 0x8);
At<void*>(a2, 0x8) = (u8*)v417 + 0x1;
u64 v418 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v418 + 0x1;
}
u64 r173 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
f32 r174 = Fn_71004B3B14(r173, 0x4, m18, a2);
u64 v419 = At<u64>(a1, 0x268);
if (v419 == r173) {
f32 nl0 = r174;
u64 nl1 = v419;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>(a1, 0x268) = r173;
if (v419 == 0) {
f32 nl0 = r174;
u64 nl1 = v419;
l0 = nl0;
l1 = nl1;
continue;
} else {
m1037 = v419;
goto tail2;
}
}
} else {
if (m9 != 0x50544156u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
goto tail49;
}
}
} else {
if (m9 == 0x50564152u) {
u64 r175 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
u64 r176 = Fn_Init4B7BEC(r175, m18, a2);
u64 v420 = At<u64>(a1, 0xF8);
u64 m940;
u64 m938;
if (v420 != r175) {
At<u64>(a1, 0xF8) = r175;
u64 m931;
u64 m929;
if (v420 == 0) {
m931 = r175;
m929 = r176;
} else {
Fn_Buffers4B9840_FreeBuffers(v420);
u64 v421 = At<u64>(G_710182C348, 0x10);
u64 v422 = At<u64>(G_710182C348, 0);
u64 t229 = (u64)(v420 - v422);
u64 t230 = (u64)(t229 >> 17);
u64 t231 = (u64)(t230 & 0x7FFFFFFFFFF8ull);
u64 t232 = (u64)((u8*)v421) + t231;
u64 v423 = At<u64>((void*)t232, 0x0);
u64 v424 = At<u64>(G_710182C368, 0);
u64 t233 = (u64)((v423 == 0x0ull) ? v424 : v423);
u64 m921;
if (t233 == 0) {
m921 = t233;
} else {
u64 v425 = At<u64>((void*)t233, 0x0);
u64 v426 = At<u64>((void*)v425, 0x30);
u64 r178 = ((u64 (*)(u64, u64))v426)(t233, v420);
m921 = r178;
}
u64 v427 = At<u64>(a1, 0xF8);
m931 = v427;
m929 = m921;
}
m940 = m931;
m938 = m929;
} else {
m940 = r175;
m938 = r176;
}
At<u64>((void*)m18, 0x108) = m940;
u64 nl1 = m938;
u64 nl2 = 0x4C494644;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m9 == 0x52414453u) {
u64 r179 = Fn_71003986D8(m18, a2);
At<u64>(a1, 0x148) = r179;
l1 = r179;
continue;
} else {
if (m9 != 0x52425248u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v428 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m949;
u64 m947;
if (v428 == 0) {
u64 r180 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v429 = (u32)At<u8>(frame, 0x28);
m949 = v429;
m947 = r180;
} else {
u64 v430 = At<u64>(a2, 0x20);
u64 v431 = At<u64>(a2, 0x8);
u64 t234 = (u64)((u8*)v430) + v431;
u32 v432 = (u32)At<u8>((void*)t234, 0x0);
At<void*>(a2, 0x8) = (u8*)v431 + 0x1;
u64 v433 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v433 + 0x1;
m949 = v432;
m947 = m14;
}
u32 t235 = (u32)((m949 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x29A) = (u8)t235;
l1 = m947;
continue;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x53424155u) {
if (m9 == 0x53424156u) {
goto tail49;
} else {
if (m9 == 0x53434E54u) {
u32 v434 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m957;
f32 m951;
f32 m952;
f32 m953;
f32 m954;
if (v434 == 0) {
Floats4f r181 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v435 = At<u32>(frame, 0x28);
m957 = v435;
m951 = r181.f0;
m952 = r181.f1;
m953 = r181.f2;
m954 = r181.f3;
} else {
u64 v436 = At<u64>(a2, 0x20);
u64 v437 = At<u64>(a2, 0x8);
u64 t236 = (u64)((u8*)v436) + v437;
u32 v438 = At<u32>((void*)t236, 0x0);
At<void*>(a2, 0x8) = (u8*)v437 + 0x4;
u64 v439 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v439 + 0x4;
m957 = v438;
m951 = m10;
m952 = m11;
m953 = m12;
m954 = m13;
}
u32 v440 = At<u32>(a2, 0x38);
u32 m959;
if (v440 == 0) {
u32 t237 = (u32)__builtin_bswap32(m957);
m959 = t237;
} else {
m959 = m957;
}
At<u32>(frame, 0x28) = m959;
u64 r182 = Fn_710042C27C(m18, (frame + 0x28), a2);
At<u64>(a1, 0x120) = r182;
l1 = r182;
continue;
} else {
if (m9 != 0x53454544u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r183 = Fn_Init3A1C88((frame + 0x28), m18, a2, 0x0);
At<u32>(a1, 0x28C) = (u32)r183;
l1 = r183;
continue;
}
}
}
} else {
if (m9 == 0x52434953u) {
new ((frame + 0x28)) Result(Fn_7100B8CCD4(m18, a2));
u32 v441 = (u32)At<u8>(frame, 0x38);
if (v441 == 0) {
continue;
} else {
u64 v442 = At<u64>(frame, 0x18);
u64 r185 = Fn_71005E3B30(v442, (frame + 0x28));
u32 v443 = (u32)At<u8>(a1, 0x250);
u64 m964;
f32 m960;
f32 m961;
f32 m962;
f32 m963;
if (v443 != 0) {
m964 = r185;
m960 = JUNK_S(0);
m961 = JUNK_S(1);
m962 = JUNK_S(2);
m963 = JUNK_S(3);
} else {
u64 v444 = At<u64>(a1, 0x248);
Floats4f r186 = Fn_71000AC830(v444);
u64 xj186_0 = JUNK_X(0);
At<u8>(a1, 0x250) = 0x1;
m964 = xj186_0;
m960 = r186.f0;
m961 = r186.f1;
m962 = r186.f2;
m963 = r186.f3;
}
m1029 = m964;
m1025 = m960;
m1026 = m961;
m1027 = m962;
m1028 = m963;
goto tail0;
}
} else {
if (m9 == 0x52434F4Du) {
u32 v445 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m973;
u64 m971;
if (v445 == 0) {
u64 r187 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v446 = (u32)At<u8>(frame, 0x28);
m973 = v446;
m971 = r187;
} else {
u64 v447 = At<u64>(a2, 0x20);
u64 v448 = At<u64>(a2, 0x8);
u64 t238 = (u64)((u8*)v447) + v448;
u32 v449 = (u32)At<u8>((void*)t238, 0x0);
At<void*>(a2, 0x8) = (u8*)v448 + 0x1;
u64 v450 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v450 + 0x1;
m973 = v449;
m971 = m14;
}
At<u8>(a1, 0x27E) = (u8)m973;
l1 = m971;
continue;
} else {
if (m9 != 0x52524144u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u64 r188 = Fn_71003986D8(m18, a2);
u64 r189 = Fn_7100B8C9E0(r188);
At<u64>(a1, 0x140) = r189;
l1 = r189;
continue;
}
}
}
}
}
} else {
if ((s32)m9 <= (s32)0x4D584C4Du) {
if ((s32)m9 <= (s32)0x4C524143u) {
if (m9 == 0x4C494645u) {
u32 v451 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m981;
f32 m975;
f32 m976;
f32 m977;
f32 m978;
if (v451 == 0) {
Floats4f r190 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x4, 0x0);
u32 v452 = At<u32>(frame, 0x28);
m981 = v452;
m975 = r190.f0;
m976 = r190.f1;
m977 = r190.f2;
m978 = r190.f3;
} else {
u64 v453 = At<u64>(a2, 0x20);
u64 v454 = At<u64>(a2, 0x8);
u64 t239 = (u64)((u8*)v453) + v454;
u32 v455 = At<u32>((void*)t239, 0x0);
At<void*>(a2, 0x8) = (u8*)v454 + 0x4;
u64 v456 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v456 + 0x4;
m981 = v455;
m975 = m10;
m976 = m11;
m977 = m12;
m978 = m13;
}
u32 v457 = At<u32>(a2, 0x38);
u32 m983;
if (v457 == 0) {
u32 t240 = (u32)__builtin_bswap32(m981);
m983 = t240;
} else {
m983 = m981;
}
At<u32>(frame, 0x28) = m983;
u64 r191 = Fn_710042C27C(m18, (frame + 0x28), a2);
At<u64>(a1, 0x100) = r191;
l1 = r191;
continue;
} else {
if (m9 != 0x4C4C5244u) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v458 = (u32)At<u8>(a2, 0x29);
At<u32>(frame, 0x28) = 0x0;
u32 m998;
u64 m988;
u64 m996;
if (!(v458 == 0)) {
u64 v461 = At<u64>(a2, 0x8);
At<u8>(frame, 0x28) = 0x0;
At<void*>(a2, 0x8) = (u8*)v461 + 0x4;
u64 v462 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v462 + 0x4;
m988 = m14;
goto tail59;
}
{
u64 r192 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x4, 0x0);
u32 v459 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
if (v459 != 0) {
m988 = r192;
goto tail59;
}
u64 r193 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v460 = (u32)At<u8>(frame, 0x28);
m998 = v460;
m996 = r193;
goto tail60;
}
tail59:;
{
u64 v463 = At<u64>(a2, 0x20);
u64 v464 = At<u64>(a2, 0x8);
u64 t241 = (u64)((u8*)v463) + v464;
u32 v465 = (u32)At<u8>((void*)t241, 0x0);
At<void*>(a2, 0x8) = (u8*)v464 + 0x1;
u64 v466 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v466 + 0x1;
m998 = v465;
m996 = m988;
}
tail60:;
u32 t242 = (u32)((m998 != 0x0u) ? 1 : 0);
At<u8>(a1, 0x293) = (u8)t242;
l1 = m996;
continue;
}
}
} else {
if (m9 == 0x4C524144u) {
u64 r194 = Fn_71003986D8(m18, a2);
u64 r195 = Fn_7100B8C9E0(r194);
At<u64>(a1, 0x138) = r195;
l1 = r195;
continue;
} else {
if (m9 == 0x4C575144u) {
u64 r196 = Fn_Init3A1C88((frame + 0x28), m18, a2, 0x1);
u32 t243 = (u32)(((s32)(u32)r196 < (s32)0xAu) ? (u32)r196 : 0xAu);
u32 t244 = (u32)(((s32)t243 > (s32)0x1u) ? t243 : 0x0u + 1);
At<u32>(a1, 0x278) = t244;
l1 = r196;
continue;
} else {
if (m9 != 0x4D54494Eu) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v467 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
f32 m1000;
f32 m1001;
f32 m1002;
f32 m1003;
if (v467 == 0) {
Floats4f r197 = Fn_CInputStream_Read(a2, (frame + 0x28), 0x1, 0x0);
m1000 = r197.f0;
m1001 = r197.f1;
m1002 = r197.f2;
m1003 = r197.f3;
} else {
u64 v468 = At<u64>(a2, 0x8);
At<void*>(a2, 0x8) = (u8*)v468 + 0x1;
u64 v469 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v469 + 0x1;
m1000 = m10;
m1001 = m11;
m1002 = m12;
m1003 = m13;
}
f32 r198 = Fn_7100144F8C((frame + 0x40), a2);
u64 xj198_0 = JUNK_X(0);
f32 nl0 = r198;
u64 nl1 = xj198_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x4E534D4Au) {
if (m9 == 0x4E534D4Bu) {
goto tail1;
} else {
if (m9 == 0x4E535048u) {
goto tail1;
} else {
if (m9 != 0x4F53444Du) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v470 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m1014;
u64 m1012;
if (v470 == 0) {
u64 r199 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v471 = (u32)At<u8>(frame, 0x28);
m1014 = v471;
m1012 = r199;
} else {
u64 v472 = At<u64>(a2, 0x20);
u64 v473 = At<u64>(a2, 0x8);
u64 t245 = (u64)((u8*)v472) + v473;
u32 v474 = (u32)At<u8>((void*)t245, 0x0);
At<void*>(a2, 0x8) = (u8*)v473 + 0x1;
u64 v475 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v475 + 0x1;
m1014 = v474;
m1012 = m14;
}
u32 v476 = At<u32>(a1, 0x6C);
u32 t246 = (u32)((m1014 != 0x0u) ? 1 : 0);
u32 t247 = (u32)((v476 & ~((u32)0x1 << 8)) | ((t246 & 0x1) << 8));
At<u32>(a1, 0x6C) = t247;
l1 = m1012;
continue;
}
}
}
} else {
if (m9 == 0x4D584C4Eu) {
u64 r200 = Fn_71003986D8(m18, a2);
u32 v477 = At<u32>((void*)m18, 0x110);
u64 r201 = Fn_InitB8C6C0(r200, (u64)v477);
u64 r202 = Fn_LazyObjectOwner_Get(m18, (u64)(u32)r201, 0xFFFF);
u64 v478 = At<u64>((void*)r202, 0x0);
u64 v479 = At<u64>((void*)v478, 0x10);
u64 r203 = ((u64 (*)(u64, u64, u64, u64, u64))v479)(r202, (u64)(u32)r201, 0x2, 0x1C, r200);
At<u32>(a1, 0x188) = (u32)r203;
f32 nl0 = 0.0f;
u64 nl1 = r203;
u64 nl2 = 0x4C494644;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
if (m9 == 0x4E434C52u) {
u64 r204 = Fn_71004B4440(m18, a2, 0xFFFFFFFF);
u64 r205 = Fn_7100B8CB14(r204);
At<u64>(a1, 0x158) = r205;
l1 = r205;
continue;
} else {
if (m9 != 0x4E464F4Du) {
m1044 = 0x0;
m1045 = m15;
break;
} else {
u32 v480 = (u32)At<u8>(a2, 0x29);
At<u8>(frame, 0x28) = 0x0;
u32 m1022;
u64 m1020;
if (v480 == 0) {
u64 r206 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a2, (frame + 0x28), 0x1, 0x0);
u32 v481 = (u32)At<u8>(frame, 0x28);
m1022 = v481;
m1020 = r206;
} else {
u64 v482 = At<u64>(a2, 0x20);
u64 v483 = At<u64>(a2, 0x8);
u64 t248 = (u64)((u8*)v482) + v483;
u32 v484 = (u32)At<u8>((void*)t248, 0x0);
At<void*>(a2, 0x8) = (u8*)v483 + 0x1;
u64 v485 = At<u64>(a2, 0x30);
At<void*>(a2, 0x30) = (u8*)v485 + 0x1;
m1022 = v484;
m1020 = m14;
}
At<u8>(a1, 0x27F) = (u8)m1022;
l1 = m1020;
continue;
}
}
}
}
}
}
}
tail49:;
{
u32 v486 = At<u32>((void*)m18, 0x110);
f32 r207 = Fn_Init4B7128(m18, a2, (u64)v486);
u64 xj207_0 = JUNK_X(0);
f32 nl0 = r207;
u64 nl1 = xj207_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
tail0:;
{
u32 v487 = (u32)At<u8>(frame, 0x38);
if (v487 == 0) {
l1 = m1029;
continue;
} else {
f32 r208 = Fn_7100019F00((frame + 0x28));
u64 xj208_0 = JUNK_X(0);
f32 nl0 = r208;
u64 nl1 = xj208_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
tail1:;
{
u64 r209 = Fn_71003986D8(m18, a2);
if (r209 == 0) {
l1 = r209;
continue;
} else {
m1037 = r209;
goto tail2;
}
}
tail2:;
{
u64 v488 = At<u64>((void*)m1037, 0x0);
u64 v489 = At<u64>((void*)v488, 0x8);
f32 r210 = ((f32 (*)(u64))v489)(m1037);
u64 xj210_0 = JUNK_X(0);
f32 nl0 = r210;
u64 nl1 = xj210_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
return Pair2{(u64)m1044, m1045};
}
