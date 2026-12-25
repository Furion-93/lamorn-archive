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
extern u8 G_71013CE80A[] __asm__("g_71013CE80A");
extern u8 G_71013CEB48[] __asm__("g_71013CEB48");
extern u8 G_71013CEB58[] __asm__("g_71013CEB58");
extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_710178EC30[] __asm__("g_710178EC30");
extern u8 G_710178EC98[] __asm__("g_710178EC98");
extern u8 G_71017901E8[] __asm__("g_71017901E8");
extern u8 G_710179D0E8[] __asm__("g_710179D0E8");
extern u8 G_71017A60A8[] __asm__("g_71017A60A8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018518D4[] __asm__("g_71018518D4") __attribute__((aligned(4)));
extern u8 G_71018518DC[] __asm__("g_71018518DC") __attribute__((aligned(4)));
extern u8 G_71018518E4[] __asm__("g_71018518E4") __attribute__((aligned(4)));
extern u8 G_71018520B8[] __asm__("g_71018520B8") __attribute__((aligned(8)));
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
void Fn_71000A6308(u64) __asm__("Fn_71000A6308");
f32 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Floats4f Fn_710037038C(void*) __asm__("Fn_710037038C");
f32 Fn_71003703E4(u64) __asm__("Fn_71003703E4");
u64 Fn_7100394954(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100394954");
u64 Fn_71003986D8(void*, void*) __asm__("Fn_71003986D8");
u64 Fn_710039EA5C(void*, void*) __asm__("Fn_710039EA5C");
f32 Fn_71003A0950(void*, void*, void*, f32) __asm__("Fn_71003A0950");
u64 Fn_710042C27C(void*, void*, void*) __asm__("Fn_710042C27C");
f32 Fn_71004B2968(u64, u64, void*, void*) __asm__("Fn_71004B2968");
f32 Fn_71004B3B14(u64, u32, void*, void*) __asm__("Fn_71004B3B14");
u64 Fn_71004B4440(void*, void*, u64) __asm__("Fn_71004B4440");
u64 Fn_710064256C(void*, void*) __asm__("Fn_710064256C");
u64 Fn_71006DFAB4(u64) __asm__("Fn_71006DFAB4");
Result Fn_710085C0F8(void*, void*) __asm__("Fn_710085C0F8");
u64 Fn_7100B8C8A0(void*, void*, u64, u64) __asm__("Fn_7100B8C8A0");
u64 Fn_7100B8C9E0(u64) __asm__("Fn_7100B8C9E0");
u64 Fn_7100B8CB14(u64) __asm__("Fn_7100B8CB14");
u64 Fn_7100B8CDF4(u64) __asm__("Fn_7100B8CDF4");
u64 Fn_7100DE70C4(u64, void*) __asm__("Fn_7100DE70C4");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_Buffers4B9840_FreeBuffers(u64) __asm__("_ZN13Buffers4B984011FreeBuffersEv");
Floats4f Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_Init3A11A4(void*, void*) __asm__("_Z10Init3A11A4P9Obj3A11A4Ph");
u64 Fn_Init3A1C88(void*, void*, void*, u32) __asm__("_Z10Init3A1C88P9Obj3A1C88mPhj");
Result Fn_Init42F048(void*) __asm__("_Z10Init42F048P9Obj42F048");
u64 Fn_Init4B7BEC(u64, void*, void*) __asm__("_Z10Init4B7BECP9Obj4B7BECPhS1_");
u64 Fn_Init7603B8(void*, void*) __asm__("_Z10Init7603B8P9Obj7603B8Ph");
u64 Fn_LazyObjectOwner_Get(void*, s32, u64) __asm__("_ZN15LazyObjectOwner3GetEim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4FADE4 {
u8 mPad0[0x110];
u32 mUnk110;  // 0x110
};

Pair2 Fn_71004FADE4(Obj4FADE4* self, u8* a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_71004FADE4");

// 0x71004FADE4
Pair2 Fn_71004FADE4(Obj4FADE4* self, u8* a1, u8* a2, u64 a3, f32 f0) {
alignas(16) u8 loc0[0x18];
alignas(8) u8 loc18[0xA8];
At<void*>(loc18, 0x30) = (u8*)a2 + 0x20C;
At<u64>(loc0, 0x0) = a3;
At<u64>(loc18, 0x18) = 0x0;
At<u64>(loc18, 0x20) = 0x0;
At<void*>(loc0, 0x8) = (u8*)a2 + 0x20;
u64 m1612;
u64 m1613;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = 0xACA9A9D0;
u64 l3 = (u64)(u64)a2;
u64 l4 = 0x4B494C4B;
u64 l5 = (u64)(u64)G_71013CEB58;
u64 l6 = 0x53485453;
for (;;) {
cont0:;
u32 v0 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m6;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
u64 m4;
u64 m5;
if (v0 == 0) {
Floats4f r0 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u64 xj0_0 = JUNK_X(0);
u64 xj0_1 = JUNK_X(1);
u32 v1 = At<u32>(loc18, 0x0);
m6 = v1;
m0 = r0.f0;
m1 = r0.f1;
m2 = r0.f2;
m3 = r0.f3;
m4 = xj0_0;
m5 = xj0_1;
} else {
u64 v2 = At<u64>(a1, 0x20);
u64 v3 = At<u64>(a1, 0x8);
u64 t0 = (u64)((u8*)v2) + v3;
u32 v4 = At<u32>((void*)t0, 0x0);
At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
u64 v5 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
m6 = v4;
m0 = l0;
m1 = JUNK_S(1);
m2 = JUNK_S(2);
m3 = JUNK_S(3);
m4 = l1;
m5 = JUNK_X(1);
}
u32 v6 = At<u32>(a1, 0x38);
u32 m9;
if (v6 == 0) {
u32 t1 = (u32)__builtin_bswap32(m6);
m9 = t1;
} else {
m9 = m6;
}
u32 v7 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m16;
f32 m10;
f32 m11;
f32 m12;
f32 m13;
u64 m14;
u64 m15;
if (v7 == 0) {
Floats4f r1 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
u64 xj1_0 = JUNK_X(0);
u64 xj1_1 = JUNK_X(1);
u32 v8 = (u32)At<u8>(loc18, 0x0);
m16 = v8;
m10 = r1.f0;
m11 = r1.f1;
m12 = r1.f2;
m13 = r1.f3;
m14 = xj1_0;
m15 = xj1_1;
} else {
u64 v9 = At<u64>(a1, 0x20);
u64 v10 = At<u64>(a1, 0x8);
u64 t2 = (u64)((u8*)v9) + v10;
u32 v11 = (u32)At<u8>((void*)t2, 0x0);
At<void*>(a1, 0x8) = (u8*)v10 + 0x1;
u64 v12 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v12 + 0x1;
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
u64 t4 = (u64)((u8*)l5) + (t3 << 2);
u32 v13 = At<u32>((void*)t4, 0x0);
self->mUnk110 = v13;
m18 = self;
}
At<u8>((void*)m18, 0x60) = 0x0;
u64 m1515;
f32 m1509;
u64 m1525;
u64 m1533;
u64 m1541;
u64 m1546;
u64 m1554;
u64 m1558;
u64 m1560;
u64 m1571;
u32 m1569;
u64 m1570;
u64 m1567;
u32 m1568;
u64 m1579;
u32 m1580;
u32 m1581;
u64 m1576;
u64 m1589;
u64 m1597;
u64 m1523;
u64 m1532;
u64 m1540;
u64 m1588;
u64 m1596;
u64 m1605;
u64 m1607;
u64 m1520;
u64 m1530;
u64 m1538;
u64 m1586;
u64 m1594;
u64 m1602;
u32 m1521;
u32 m1603;
u32 m1522;
u32 m1531;
u32 m1539;
u32 m1587;
u32 m1595;
u32 m1604;
u32 m1524;
u32 m1606;
if ((s32)m9 <= (s32)(u32)l6) {
u32 m940;
u64 m939;
u32 m941;
u64 m936;
if ((s32)m9 > (s32)(u32)l4) {
if ((s32)m9 > (s32)0x50565252u) {
if ((s32)m9 <= (s32)0x5253562Fu) {
if ((s32)m9 <= (s32)0x52415630u) {
if (m9 == 0x50565253u) {
u64 r2 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x0);
At<u8>((void*)l3, 0x1E1) = (u8)(u32)r2;
l1 = r2;
continue;
} else {
if (m9 != 0x52415630u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r3 = Fn_710039EA5C(m18, a1);
u64 v14 = At<u64>((void*)m18, 0x68);
u64 m38;
if (v14 == 0) {
u64 r4 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r4, 0x10) = 0x0;
At<u64>((void*)r4, 0x18) = 0x0;
At<u32>((void*)r4, 0x8) = 0x2;
At<u32>((void*)r4, 0x40) = 0x0;
At<u16>((void*)r4, 0xC) = 0xFFFF;
At<u64>((void*)r4, 0x44) = 0x110000003D;
At<u64>((void*)r4, 0x4C) = 0x1C0000001E;
At<u64>((void*)r4, 0x54) = 0xD;
At<u64>((void*)r4, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r4, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r4, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r4, 0x70) = 0x1;
At<void*>((void*)r4, 0x0) = G_710178EC30;
At<u64>((void*)r4, 0x20) = 0x0;
At<u64>((void*)r4, 0x28) = 0x0;
At<u64>((void*)r4, 0x30) = 0x0;
At<u64>((void*)r4, 0x38) = 0x0;
u64 v15 = At<u64>((void*)m18, 0x68);
u64 m31;
if (v15 == r4) {
m31 = r4;
} else {
At<u64>((void*)m18, 0x68) = r4;
u64 m24;
if (v15 == 0) {
m24 = r4;
} else {
u64 v16 = At<u64>((void*)v15, 0x0);
u64 v17 = At<u64>((void*)v16, 0x8);
((void (*)(u64))v17)(v15);
u64 v18 = At<u64>((void*)m18, 0x68);
m24 = v18;
}
m31 = m24;
}
m38 = m31;
} else {
m38 = v14;
}
u64 v19 = At<u64>((void*)m38, 0x0);
m1597 = v19;
m1596 = r3;
m1594 = m38;
m1595 = 0x4;
goto tail9;
}
}
} else {
if (m9 == 0x52415631u) {
u64 r6 = Fn_710039EA5C(m18, a1);
u64 v20 = At<u64>((void*)m18, 0x68);
u64 m59;
if (v20 == 0) {
u64 r7 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r7, 0x10) = 0x0;
At<u64>((void*)r7, 0x18) = 0x0;
At<u32>((void*)r7, 0x8) = 0x2;
At<u32>((void*)r7, 0x40) = 0x0;
At<u16>((void*)r7, 0xC) = 0xFFFF;
At<u64>((void*)r7, 0x44) = 0x110000003D;
At<u64>((void*)r7, 0x4C) = 0x1C0000001E;
At<u64>((void*)r7, 0x54) = 0xD;
At<u64>((void*)r7, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r7, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r7, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r7, 0x70) = 0x1;
At<void*>((void*)r7, 0x0) = G_710178EC30;
At<u64>((void*)r7, 0x20) = 0x0;
At<u64>((void*)r7, 0x28) = 0x0;
At<u64>((void*)r7, 0x30) = 0x0;
At<u64>((void*)r7, 0x38) = 0x0;
u64 v21 = At<u64>((void*)m18, 0x68);
u64 m52;
if (v21 == r7) {
m52 = r7;
} else {
At<u64>((void*)m18, 0x68) = r7;
u64 m45;
if (v21 == 0) {
m45 = r7;
} else {
u64 v22 = At<u64>((void*)v21, 0x0);
u64 v23 = At<u64>((void*)v22, 0x8);
((void (*)(u64))v23)(v21);
u64 v24 = At<u64>((void*)m18, 0x68);
m45 = v24;
}
m52 = m45;
}
m59 = m52;
} else {
m59 = v20;
}
u64 v25 = At<u64>((void*)m59, 0x0);
m1589 = v25;
m1588 = r6;
m1586 = m59;
m1587 = 0x4;
goto tail8;
} else {
if (m9 == 0x52524144u) {
u64 r9 = Fn_71003986D8(m18, a1);
u64 r10 = Fn_7100B8C9E0(r9);
At<u64>((void*)l3, 0x118) = r10;
l1 = r10;
continue;
} else {
if (m9 != 0x52524F4Cu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v26 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m68;
u64 m66;
if (v26 == 0) {
u64 r11 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v27 = (u32)At<u8>(loc18, 0x0);
m68 = v27;
m66 = r11;
} else {
u64 v28 = At<u64>(a1, 0x20);
u64 v29 = At<u64>(a1, 0x8);
u64 t5 = (u64)((u8*)v28) + v29;
u32 v30 = (u32)At<u8>((void*)t5, 0x0);
At<void*>(a1, 0x8) = (u8*)v29 + 0x1;
u64 v31 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v31 + 0x1;
m68 = v30;
m66 = m14;
}
u64 v32 = At<u64>(loc18, 0x30);
u32 t6 = (u32)((m68 != 0x0u) ? 1 : 0);
u32 v33 = (u32)At<u8>((void*)v32, 0x2);
u32 v34 = (u32)At<u16>((void*)v32, 0x0);
u32 t7 = (u32)(v34 | (v33 << 16));
u32 t8 = (u32)(t7 & 0xFFFFFFDFu);
u32 t9 = (u32)(t8 | (t6 << 5));
m1579 = v32;
m1580 = t9;
m1581 = t8;
m1576 = m66;
goto tail7;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x5342444Cu) {
if ((s32)m9 > (s32)0x53465443u) {
if (m9 == 0x53465444u) {
u64 r12 = Fn_71003986D8(m18, a1);
u64 v35 = At<u64>((void*)m18, 0x70);
u64 m88;
if (v35 == 0) {
u64 r13 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r13, 0x8) = 0x0;
At<u32>((void*)r13, 0x40) = 0x0;
At<u16>((void*)r13, 0xC) = 0xFFFF;
At<u64>((void*)r13, 0x44) = 0x110000003D;
At<u64>((void*)r13, 0x10) = 0x0;
At<u64>((void*)r13, 0x18) = 0x0;
At<u64>((void*)r13, 0x4C) = 0x1C0000001E;
At<u64>((void*)r13, 0x54) = 0xD;
At<u64>((void*)r13, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r13, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r13, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r13, 0x70) = 0x1;
At<void*>((void*)r13, 0x0) = G_710178EC98;
At<u64>((void*)r13, 0x20) = 0x0;
At<u64>((void*)r13, 0x28) = 0x0;
At<u64>((void*)r13, 0x30) = 0x0;
At<u64>((void*)r13, 0x38) = 0x0;
u64 v36 = At<u64>((void*)m18, 0x70);
u64 m81;
if (v36 == r13) {
m81 = r13;
} else {
At<u64>((void*)m18, 0x70) = r13;
u64 m74;
if (v36 == 0) {
m74 = r13;
} else {
u64 v37 = At<u64>((void*)v36, 0x0);
u64 v38 = At<u64>((void*)v37, 0x8);
((void (*)(u64))v38)(v36);
u64 v39 = At<u64>((void*)m18, 0x70);
m74 = v39;
}
m81 = m74;
}
m88 = m81;
} else {
m88 = v35;
}
u64 v40 = At<u64>((void*)m88, 0x0);
u64 v41 = At<u64>((void*)v40, 0x10);
u64 r15 = ((u64 (*)(u64, u64, u64, u64, u64))v41)(m88, 0x0, 0x2, 0x11, r12);
At<u32>((void*)l3, 0x1B4) = (u32)r15;
f32 nl0 = 0.0f;
u64 nl1 = r15;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 != 0x5348544Du) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v42 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m97;
u64 m95;
if (v42 == 0) {
u64 r16 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v43 = (u32)At<u8>(loc18, 0x0);
m97 = v43;
m95 = r16;
} else {
u64 v44 = At<u64>(a1, 0x20);
u64 v45 = At<u64>(a1, 0x8);
u64 t10 = (u64)((u8*)v44) + v45;
u32 v46 = (u32)At<u8>((void*)t10, 0x0);
At<void*>(a1, 0x8) = (u8*)v45 + 0x1;
u64 v47 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v47 + 0x1;
m97 = v46;
m95 = m14;
}
At<u8>((void*)l3, 0xD0) = (u8)m97;
l1 = m95;
continue;
}
}
} else {
if (m9 == 0x5342444Du) {
u64 r17 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x0);
u64 t11 = (u64)(G_71013CE80A) + (u64)(s32)(u32)r17;
u32 v48 = (u32)At<u8>((void*)t11, 0x0);
At<u8>((void*)l3, 0x1E0) = (u8)v48;
l1 = r17;
continue;
} else {
if (m9 != 0x53454544u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r18 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x0);
At<u32>((void*)l3, 0x1E4) = (u32)r18;
l1 = r18;
continue;
}
}
}
} else {
u32 t12 = (u32)(m9 + 0xADACA9D0u);
if (t12 >= 0xAu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r19 = Fn_710039EA5C(m18, a1);
u64 v49 = At<u64>((void*)m18, 0x70);
u64 m117;
if (v49 == 0) {
u64 r20 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r20, 0x8) = 0x0;
At<u32>((void*)r20, 0x40) = 0x0;
At<u16>((void*)r20, 0xC) = 0xFFFF;
At<u64>((void*)r20, 0x44) = 0x110000003D;
At<u64>((void*)r20, 0x10) = 0x0;
At<u64>((void*)r20, 0x18) = 0x0;
At<u64>((void*)r20, 0x4C) = 0x1C0000001E;
At<u64>((void*)r20, 0x54) = 0xD;
At<u64>((void*)r20, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r20, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r20, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r20, 0x70) = 0x1;
At<void*>((void*)r20, 0x0) = G_710178EC98;
At<u64>((void*)r20, 0x20) = 0x0;
At<u64>((void*)r20, 0x28) = 0x0;
At<u64>((void*)r20, 0x30) = 0x0;
At<u64>((void*)r20, 0x38) = 0x0;
u64 v50 = At<u64>((void*)m18, 0x70);
u64 m110;
if (v50 == r20) {
m110 = r20;
} else {
At<u64>((void*)m18, 0x70) = r20;
u64 m103;
if (v50 == 0) {
m103 = r20;
} else {
u64 v51 = At<u64>((void*)v50, 0x0);
u64 v52 = At<u64>((void*)v51, 0x8);
((void (*)(u64))v52)(v50);
u64 v53 = At<u64>((void*)m18, 0x70);
m103 = v53;
}
m110 = m103;
}
m117 = m110;
} else {
m117 = v49;
}
u64 v54 = At<u64>((void*)m117, 0x0);
m1571 = v54;
m1569 = t12;
m1570 = r19;
m1567 = m117;
m1568 = 0x4;
goto tail6;
}
}
}
} else {
if ((s32)m9 <= (s32)0x4F524E53u) {
if ((s32)m9 <= (s32)0x4C4C5243u) {
if ((s32)m9 > (s32)0x4C454E46u) {
if (m9 == 0x4C454E47u) {
u32 v55 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m126;
f32 m120;
f32 m121;
f32 m122;
f32 m123;
if (v55 == 0) {
Floats4f r22 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v56 = At<u32>(loc18, 0x0);
m126 = v56;
m120 = r22.f0;
m121 = r22.f1;
m122 = r22.f2;
m123 = r22.f3;
} else {
u64 v57 = At<u64>(a1, 0x20);
u64 v58 = At<u64>(a1, 0x8);
u64 t13 = (u64)((u8*)v57) + v58;
u32 v59 = At<u32>((void*)t13, 0x0);
At<void*>(a1, 0x8) = (u8*)v58 + 0x4;
u64 v60 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v60 + 0x4;
m126 = v59;
m120 = m10;
m121 = m11;
m122 = m12;
m123 = m13;
}
u32 v61 = At<u32>(a1, 0x38);
u32 m128;
if (v61 == 0) {
u32 t14 = (u32)__builtin_bswap32(m126);
m128 = t14;
} else {
m128 = m126;
}
At<u32>(loc18, 0x0) = m128;
u64 r23 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
At<u64>((void*)l3, 0x128) = r23;
l1 = r23;
continue;
} else {
if (m9 != 0x4C484E45u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v62 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m135;
u64 m133;
if (v62 == 0) {
u64 r24 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v63 = (u32)At<u8>(loc18, 0x0);
m135 = v63;
m133 = r24;
} else {
u64 v64 = At<u64>(a1, 0x20);
u64 v65 = At<u64>(a1, 0x8);
u64 t15 = (u64)((u8*)v64) + v65;
u32 v66 = (u32)At<u8>((void*)t15, 0x0);
At<void*>(a1, 0x8) = (u8*)v65 + 0x1;
u64 v67 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v67 + 0x1;
m135 = v66;
m133 = m14;
}
u64 v68 = At<u64>(loc18, 0x30);
u32 t16 = (u32)((m135 != 0x0u) ? 1 : 0);
u32 v69 = (u32)At<u8>((void*)v68, 0x2);
u32 v70 = (u32)At<u16>((void*)v68, 0x0);
u32 t17 = (u32)(v70 | (v69 << 16));
u32 t18 = (u32)(t17 & 0xFFFBFFFFu);
u32 t19 = (u32)(t18 | (t16 << 18));
m940 = t19;
m939 = v68;
m941 = t18;
m936 = m133;
goto tail11;
}
}
} else {
if (m9 == 0x4B494C4Cu) {
u64 r25 = Fn_Init3A11A4(m18, a1);
At<u64>((void*)l3, 0x180) = r25;
f32 nl0 = 0.0f;
u64 nl1 = r25;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 != 0x4C454E46u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r26 = Fn_71003986D8(m18, a1);
At<u64>((void*)l3, 0x130) = r26;
l1 = r26;
continue;
}
}
}
} else {
if ((s32)m9 <= (s32)0x4C575143u) {
if (m9 == 0x4C4C5244u) {
u32 v71 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m151;
u64 m141;
u64 m149;
if (!(v71 == 0)) {
u64 v74 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v74 + 0x4;
u64 v75 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v75 + 0x4;
m141 = m14;
goto tail15;
}
{
u64 r27 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v72 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v72 != 0) {
m141 = r27;
goto tail15;
}
u64 r28 = ((u64 (*)(void*, void*, u64, u32))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v73 = (u32)At<u8>(loc18, 0x0);
m151 = v73;
m149 = r28;
goto tail16;
}
tail15:;
{
u64 v76 = At<u64>(a1, 0x20);
u64 v77 = At<u64>(a1, 0x8);
u64 t20 = (u64)((u8*)v76) + v77;
u32 v78 = (u32)At<u8>((void*)t20, 0x0);
At<void*>(a1, 0x8) = (u8*)v77 + 0x1;
u64 v79 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v79 + 0x1;
m151 = v78;
m149 = m141;
}
tail16:;
u64 v80 = At<u64>(loc18, 0x30);
u32 t21 = (u32)((m151 != 0x0u) ? 1 : 0);
u32 v81 = (u32)At<u8>((void*)v80, 0x2);
u32 v82 = (u32)At<u16>((void*)v80, 0x0);
u32 t22 = (u32)(v82 | (v81 << 16));
u32 t23 = (u32)(t22 & 0xFFFFFFEFu);
u32 t24 = (u32)(t23 | (t21 << 4));
m1579 = v80;
m1580 = t24;
m1581 = t23;
m1576 = m149;
goto tail7;
} else {
if (m9 != 0x4C524144u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r29 = Fn_71003986D8(m18, a1);
u64 r30 = Fn_7100B8C9E0(r29);
At<u64>((void*)l3, 0x110) = r30;
l1 = r30;
continue;
}
}
} else {
if (m9 == 0x4C575144u) {
u64 r31 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x1);
u32 t25 = (u32)(((s32)(u32)r31 < (s32)0xAu) ? (u32)r31 : 0xAu);
u32 t26 = (u32)(((s32)t25 > (s32)0x1u) ? t25 : 0x0u + 1);
At<u32>((void*)l3, 0x208) = t26;
l1 = r31;
continue;
} else {
if (m9 == 0x4D54494Eu) {
u32 v83 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
f32 m153;
f32 m154;
f32 m155;
f32 m156;
if (v83 == 0) {
Floats4f r32 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
m153 = r32.f0;
m154 = r32.f1;
m155 = r32.f2;
m156 = r32.f3;
} else {
u64 v84 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v84 + 0x1;
u64 v85 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v85 + 0x1;
m153 = m10;
m154 = m11;
m155 = m12;
m156 = m13;
}
f32 r33 = Fn_7100144F8C((loc18 + 0x18), a1);
u64 xj33_0 = JUNK_X(0);
f32 nl0 = r33;
u64 nl1 = xj33_0;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 != 0x4E504F53u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r34 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
u64 r35 = Fn_71006DFAB4(r34);
At<u64>((void*)l3, 0x168) = r35;
l1 = r35;
continue;
}
}
}
}
}
} else {
if ((s32)m9 > (s32)0x50524F53u) {
if ((s32)m9 <= (s32)0x50534C53u) {
if (m9 == 0x50524F54u) {
u64 r36 = Fn_710039EA5C(m18, a1);
u64 r37 = Fn_7100B8CDF4(r36);
At<u64>((void*)l3, 0x148) = r37;
l1 = r37;
continue;
} else {
if (m9 != 0x5053434Cu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r38 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
u64 r39 = Fn_71006DFAB4(r38);
At<u64>((void*)l3, 0x150) = r39;
l1 = r39;
continue;
}
}
} else {
if (m9 == 0x50534C54u) {
u32 v86 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m167;
f32 m161;
f32 m162;
f32 m163;
f32 m164;
if (v86 == 0) {
Floats4f r40 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v87 = At<u32>(loc18, 0x0);
m167 = v87;
m161 = r40.f0;
m162 = r40.f1;
m163 = r40.f2;
m164 = r40.f3;
} else {
u64 v88 = At<u64>(a1, 0x20);
u64 v89 = At<u64>(a1, 0x8);
u64 t27 = (u64)((u8*)v88) + v89;
u32 v90 = At<u32>((void*)t27, 0x0);
At<void*>(a1, 0x8) = (u8*)v89 + 0x4;
u64 v91 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v91 + 0x4;
m167 = v90;
m161 = m10;
m162 = m11;
m163 = m12;
m164 = m13;
}
u32 v92 = At<u32>(a1, 0x38);
u32 m169;
if (v92 == 0) {
u32 t28 = (u32)__builtin_bswap32(m167);
m169 = t28;
} else {
m169 = m167;
}
At<u32>(loc18, 0x0) = m169;
u64 r41 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
At<u64>((void*)l3, 0x100) = r41;
l1 = r41;
continue;
} else {
if (m9 == 0x50535754u) {
u64 r42 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x0);
At<u32>((void*)l3, 0x1EC) = (u32)r42;
l1 = r42;
continue;
} else {
if (m9 != 0x50564152u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r43 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
u64 r44 = Fn_Init4B7BEC(r43, m18, a1);
u64 v93 = At<u64>((void*)l3, 0xF8);
u64 m193;
u64 m191;
if (v93 != r43) {
At<u64>((void*)l3, 0xF8) = r43;
u64 m184;
u64 m182;
if (v93 == 0) {
m184 = r43;
m182 = r44;
} else {
Fn_Buffers4B9840_FreeBuffers(v93);
u64 v94 = At<u64>(G_710182C348, 0x10);
u64 v95 = At<u64>(G_710182C348, 0);
u64 t29 = (u64)(v93 - v95);
u64 t30 = (u64)(t29 >> 17);
u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
u64 t32 = (u64)((u8*)v94) + t31;
u64 v96 = At<u64>((void*)t32, 0x0);
u64 v97 = At<u64>(G_710182C368, 0);
u64 t33 = (u64)((v96 == 0x0ull) ? v97 : v96);
u64 m174;
if (t33 == 0) {
m174 = t33;
} else {
u64 v98 = At<u64>((void*)t33, 0x0);
u64 v99 = At<u64>((void*)v98, 0x30);
u64 r46 = ((u64 (*)(u64, u64))v99)(t33, v93);
m174 = r46;
}
u64 v100 = At<u64>((void*)l3, 0xF8);
m184 = v100;
m182 = m174;
}
m193 = m184;
m191 = m182;
} else {
m193 = r43;
m191 = r44;
}
At<u64>((void*)m18, 0x108) = m193;
l1 = m191;
continue;
}
}
}
}
} else {
if ((s32)m9 <= (s32)0x504B424Du) {
if (m9 == 0x4F524E54u) {
u32 v101 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m210;
u64 m200;
u64 m208;
if (!(v101 == 0)) {
u64 v104 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v104 + 0x4;
u64 v105 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v105 + 0x4;
m200 = m14;
goto tail17;
}
{
u64 r47 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v102 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v102 != 0) {
m200 = r47;
goto tail17;
}
u64 r48 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v103 = (u32)At<u8>(loc18, 0x0);
m210 = v103;
m208 = r48;
goto tail18;
}
tail17:;
{
u64 v106 = At<u64>(a1, 0x20);
u64 v107 = At<u64>(a1, 0x8);
u64 t34 = (u64)((u8*)v106) + v107;
u32 v108 = (u32)At<u8>((void*)t34, 0x0);
At<void*>(a1, 0x8) = (u8*)v107 + 0x1;
u64 v109 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v109 + 0x1;
m210 = v108;
m208 = m200;
}
tail18:;
u64 v110 = At<u64>(loc18, 0x30);
u32 t35 = (u32)((m210 != 0x0u) ? 1 : 0);
u32 v111 = (u32)At<u8>((void*)v110, 0x2);
u32 v112 = (u32)At<u16>((void*)v110, 0x0);
u32 t36 = (u32)(v112 | (v111 << 16));
u32 t37 = (u32)(t36 & 0xFFFFEFFFu);
u32 t38 = (u32)(t37 | (t35 << 12));
m1579 = v110;
m1580 = t38;
m1581 = t37;
m1576 = m208;
goto tail7;
} else {
if (m9 != 0x5045454Bu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v113 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u64 m216;
if (v113 == 0) {
u64 r49 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v114 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v114 != 0) {
m216 = r49;
goto tail19;
} else {
f32 r50 = ((f32 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u64 xj50_0 = JUNK_X(0);
f32 nl0 = r50;
u64 nl1 = xj50_0;
l0 = nl0;
l1 = nl1;
continue;
}
} else {
u64 v115 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v115 + 0x4;
u64 v116 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v116 + 0x4;
m216 = m14;
goto tail19;
}
tail19:;
{
u64 v117 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v117 + 0x1;
u64 v118 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v118 + 0x1;
l1 = m216;
continue;
}
}
}
} else {
if (m9 == 0x504B424Eu) {
new ((loc18 + 0x0)) Result(Fn_Init42F048(a1));
u64 v119 = At<u64>(loc18, 0x10);
u64 m330;
u64 m336;
if (v119 == 0) {
m330 = JUNK_X(0);
m336 = l6;
} else {
u64 v120 = At<u64>(loc18, 0x0);
u64 v121 = At<u64>(loc18, 0x8);
u64 m224;
u64 m223;
if (v121 == 0) {
m224 = v119;
m223 = v120;
} else {
__atomic_add_fetch((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v122 = At<u64>(loc18, 0x0);
u64 v123 = At<u64>(loc18, 0x10);
m224 = v123;
m223 = v122;
}
u32 m229;
if ((s32)(u32)m224 < (s32)0x1u) {
m229 = 0x811C9DC5;
} else {
u32 m226;
u64 l7 = 0x811C9DC5;
u64 l8 = m223;
u64 l9 = m224;
for (;;) {
u32 v124 = (u32)At<u8>((void*)l8, 0x0);
u32 t43 = (u32)((u32)l9 - 0x1u);
u32 t44 = (u32)((u32)l7 ^ v124);
u32 t45 = (u32)(t44 * 0x1000193u);
if ((u32)l9 != 0x1u) {
u64 nl7 = (u64)t45;
u64 nl8 = (u64)((u64)l8 + 0x1);
u64 nl9 = (u64)t43;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m226 = t45;
break;
}
}
m229 = m226;
}
u64 r52 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u64>((void*)r52, 0x10) = 0x0;
At<void*>((void*)r52, 0x0) = G_7101788160;
At<u32>((void*)r52, 0x8) = 0x820001;
u32 v125 = At<u32>(G_71018518D4, 0);
u32 t46 = (u32)(v125 + 0x1u);
At<u32>(G_71018518D4, 0) = t46;
__atomic_add_fetch((u32*)(G_71018520BC + 0x4), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r52, 0x1C) = 0x0;
At<void*>((void*)r52, 0x0) = G_710179D0E8;
At<u64>((void*)r52, 0x24) = 0x0;
At<u32>((void*)r52, 0x18) = 0xFFFFFFFF;
At<u64>(loc0, 0x10) = v120;
At<u64>((void*)r52, 0x40) = v119;
At<u64>((void*)r52, 0x30) = v120;
At<u64>((void*)r52, 0x38) = v121;
if (!(v121 == 0)) {
__atomic_add_fetch((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
At<u32>((void*)r52, 0x48) = m229;
u64 r53 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r53, 0x10) = 0x0;
At<void*>((void*)r53, 0x0) = G_7101788160;
At<u32>((void*)r53, 0x8) = 0x830003;
u32 v126 = At<u32>(G_71018518DC, 0);
u32 t55 = (u32)(v126 + 0x1u);
At<u32>(G_71018518DC, 0) = t55;
__atomic_add_fetch((u32*)(G_71018520BC + 0x4), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r53, 0x18) = r52;
At<void*>((void*)r53, 0x0) = G_71017A60A8;
At<u64>((void*)l3, 0x1D0) = r52;
u64 v127 = At<u64>((void*)m18, 0x70);
u64 m259;
if (v127 == 0) {
u64 r54 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r54, 0x8) = 0x0;
At<u32>((void*)r54, 0x40) = 0x0;
At<u16>((void*)r54, 0xC) = 0xFFFF;
At<u64>((void*)r54, 0x44) = 0x110000003D;
At<u64>((void*)r54, 0x10) = 0x0;
At<u64>((void*)r54, 0x18) = 0x0;
At<u64>((void*)r54, 0x4C) = 0x1C0000001E;
At<u64>((void*)r54, 0x54) = 0xD;
At<u64>((void*)r54, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r54, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r54, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r54, 0x70) = 0x1;
At<void*>((void*)r54, 0x0) = G_710178EC98;
At<u64>((void*)r54, 0x20) = 0x0;
At<u64>((void*)r54, 0x28) = 0x0;
At<u64>((void*)r54, 0x30) = 0x0;
At<u64>((void*)r54, 0x38) = 0x0;
u64 v128 = At<u64>((void*)m18, 0x70);
u64 m252;
if (v128 == r54) {
m252 = r54;
} else {
At<u64>((void*)m18, 0x70) = r54;
u64 m245;
if (v128 == 0) {
m245 = r54;
} else {
u64 v129 = At<u64>((void*)v128, 0x0);
u64 v130 = At<u64>((void*)v129, 0x8);
((void (*)(u64))v130)(v128);
u64 v131 = At<u64>((void*)m18, 0x70);
m245 = v131;
}
m252 = m245;
}
m259 = m252;
} else {
m259 = v127;
}
u64 v132 = At<u64>((void*)m259, 0x0);
u64 v133 = At<u64>((void*)v132, 0x10);
u64 r56 = ((u64 (*)(u64, u64, u64, u64, u64))v133)(m259, 0x0, 0x3, 0x19, r53);
At<u32>((void*)l3, 0x1D8) = (u32)r56;
u64 r57 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
At<u64>((void*)r57, 0x10) = 0x0;
At<void*>((void*)r57, 0x0) = G_7101788160;
At<u32>((void*)r57, 0x8) = 0x820001;
u32 v134 = At<u32>(G_71018518D4, 0);
u32 t60 = (u32)(v134 + 0x1u);
At<u32>(G_71018518D4, 0) = t60;
__atomic_add_fetch((u32*)(G_71018520BC + 0x4), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r57, 0x1C) = 0x0;
At<void*>((void*)r57, 0x0) = G_710179D0E8;
At<u64>((void*)r57, 0x24) = 0x0;
At<u32>((void*)r57, 0x18) = 0xFFFFFFFF;
u64 v135 = At<u64>(loc0, 0x10);
At<u64>((void*)r57, 0x40) = v119;
At<u64>((void*)r57, 0x30) = v135;
At<u64>((void*)r57, 0x38) = v121;
if (!(v121 == 0)) {
__atomic_add_fetch((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
At<u32>((void*)r57, 0x48) = m229;
u64 r58 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r58, 0x10) = 0x0;
At<void*>((void*)r58, 0x0) = G_7101788160;
At<u32>((void*)r58, 0x8) = 0x840004;
u32 v136 = At<u32>(G_71018518E4, 0);
u32 t69 = (u32)(v136 + 0x1u);
At<u32>(G_71018518E4, 0) = t69;
__atomic_add_fetch((u32*)(G_71018520BC + 0x4), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)r58, 0x18) = r57;
At<void*>((void*)r58, 0x0) = G_71017901E8;
u64 v137 = At<u64>((void*)m18, 0x70);
u64 m291;
if (v137 == 0) {
u64 r59 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r59, 0x8) = 0x0;
At<u32>((void*)r59, 0x40) = 0x0;
At<u16>((void*)r59, 0xC) = 0xFFFF;
At<u64>((void*)r59, 0x44) = 0x110000003D;
At<u64>((void*)r59, 0x10) = 0x0;
At<u64>((void*)r59, 0x18) = 0x0;
At<u64>((void*)r59, 0x4C) = 0x1C0000001E;
At<u64>((void*)r59, 0x54) = 0xD;
At<u64>((void*)r59, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r59, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r59, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r59, 0x70) = 0x1;
At<void*>((void*)r59, 0x0) = G_710178EC98;
At<u64>((void*)r59, 0x20) = 0x0;
At<u64>((void*)r59, 0x28) = 0x0;
At<u64>((void*)r59, 0x30) = 0x0;
At<u64>((void*)r59, 0x38) = 0x0;
u64 v138 = At<u64>((void*)m18, 0x70);
u64 m284;
if (v138 == r59) {
m284 = r59;
} else {
At<u64>((void*)m18, 0x70) = r59;
u64 m277;
if (v138 == 0) {
m277 = r59;
} else {
u64 v139 = At<u64>((void*)v138, 0x0);
u64 v140 = At<u64>((void*)v139, 0x8);
((void (*)(u64))v140)(v138);
u64 v141 = At<u64>((void*)m18, 0x70);
m277 = v141;
}
m284 = m277;
}
m291 = m284;
} else {
m291 = v137;
}
u64 v142 = At<u64>((void*)m291, 0x0);
u64 v143 = At<u64>((void*)v142, 0x10);
u64 r61 = ((u64 (*)(u64, u64, u64, u64, u64))v143)(m291, 0x0, 0x4, 0xF, r58);
At<u32>((void*)l3, 0x1DC) = (u32)r61;
u64 m321;
if (v121 != 0) {
u32 m298;
u32 t74 = __atomic_fetch_sub((u32*)((u8*)v121 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m298 = (u32)(t74 != 0x1u);
u64 m312;
if (m298 != 0) {
m312 = r61;
} else {
u64 v144 = At<u64>(G_710182C348, 0x10);
u64 v145 = At<u64>(G_710182C348, 0);
u64 t78 = (u64)(v121 - v145);
u64 t79 = (u64)(t78 >> 17);
u64 t80 = (u64)(t79 & 0x7FFFFFFFFFF8ull);
u64 t81 = (u64)((u8*)v144) + t80;
u64 v146 = At<u64>((void*)t81, 0x0);
u64 v147 = At<u64>(G_710182C368, 0);
u64 t82 = (u64)((v146 == 0x0ull) ? v147 : v146);
u64 m303;
if (t82 == 0) {
m303 = t82;
} else {
u64 v148 = At<u64>((void*)t82, 0x0);
u64 v149 = At<u64>((void*)v148, 0x30);
u64 r62 = ((u64 (*)(u64, u64))v149)(t82, v121);
m303 = r62;
}
m312 = m303;
}
m321 = m312;
} else {
m321 = r61;
}
m330 = m321;
m336 = 0x53485453;
}
u64 v150 = At<u64>(loc18, 0x8);
if (v150 == 0) {
u64 nl1 = m330;
u64 nl4 = 0x4B494C4B;
u64 nl6 = m336;
l1 = nl1;
l4 = nl4;
l6 = nl6;
continue;
} else {
u32 m341;
u32 t83 = __atomic_fetch_sub((u32*)((u8*)v150 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m341 = (u32)(t83 != 0x1u);
if (m341 != 0) {
u64 nl1 = m330;
u64 nl4 = 0x4B494C4B;
u64 nl6 = m336;
l1 = nl1;
l4 = nl4;
l6 = nl6;
continue;
} else {
u64 v151 = At<u64>(loc18, 0x8);
if (v151 == 0) {
u64 nl1 = m330;
u64 nl4 = 0x4B494C4B;
u64 nl6 = m336;
l1 = nl1;
l4 = nl4;
l6 = nl6;
continue;
} else {
m1554 = v151;
m1558 = 0x4B494C4B;
m1560 = m336;
goto tail5;
}
}
}
} else {
if (m9 == 0x504D5452u) {
u32 v152 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v152 == 0) {
Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
} else {
u64 v153 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v153 + 0x1;
u64 v154 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v154 + 0x1;
}
u64 r64 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
f32 r65 = Fn_71004B3B14(r64, 0x2, m18, a1);
u64 v155 = At<u64>((void*)l3, 0x198);
if (v155 == r64) {
f32 nl0 = r65;
u64 nl1 = v155;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>((void*)l3, 0x198) = r64;
if (v155 == 0) {
f32 nl0 = r65;
u64 nl1 = v155;
l0 = nl0;
l1 = nl1;
continue;
} else {
m1546 = v155;
goto tail4;
}
}
} else {
if (m9 != 0x504F4653u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r66 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
At<u64>((void*)l3, 0x158) = r66;
l1 = r66;
continue;
}
}
}
}
}
}
}
} else {
if ((s32)m9 <= (s32)0x44424952u) {
if ((s32)m9 > (s32)0x41554444u) {
if ((s32)m9 > (s32)0x434F4C51u) {
if (m9 == 0x434F4C52u) {
u64 r67 = Fn_71004B4440(m18, a1, 0xFFFFFFFF);
u64 r68 = Fn_7100B8CB14(r67);
At<u64>((void*)l3, 0x138) = r68;
l1 = r68;
continue;
} else {
if (m9 == 0x43524F53u) {
u32 v156 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m364;
u64 m354;
u64 m362;
if (!(v156 == 0)) {
u64 v159 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v159 + 0x4;
u64 v160 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v160 + 0x4;
m354 = m14;
goto tail24;
}
{
u64 r69 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v157 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v157 != 0) {
m354 = r69;
goto tail24;
}
u64 r70 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v158 = (u32)At<u8>(loc18, 0x0);
m364 = v158;
m362 = r70;
goto tail25;
}
tail24:;
{
u64 v161 = At<u64>(a1, 0x20);
u64 v162 = At<u64>(a1, 0x8);
u64 t87 = (u64)((u8*)v161) + v162;
u32 v163 = (u32)At<u8>((void*)t87, 0x0);
At<void*>(a1, 0x8) = (u8*)v162 + 0x1;
u64 v164 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v164 + 0x1;
m364 = v163;
m362 = m354;
}
tail25:;
u64 v165 = At<u64>(loc18, 0x30);
u32 t88 = (u32)((m364 != 0x0u) ? 1 : 0);
u32 v166 = (u32)At<u8>((void*)v165, 0x2);
u32 v167 = (u32)At<u16>((void*)v165, 0x0);
u32 t89 = (u32)(v167 | (v166 << 16));
u32 t90 = (u32)(t89 & 0xFFFFFF7Fu);
u32 t91 = (u32)(t90 | (t88 << 7));
m1579 = v165;
m1580 = t91;
m1581 = t90;
m1576 = m362;
goto tail7;
} else {
if (m9 != 0x4442454Du) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v168 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m372;
u64 m370;
if (v168 == 0) {
u64 r71 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v169 = (u32)At<u8>(loc18, 0x0);
m372 = v169;
m370 = r71;
} else {
u64 v170 = At<u64>(a1, 0x20);
u64 v171 = At<u64>(a1, 0x8);
u64 t92 = (u64)((u8*)v170) + v171;
u32 v172 = (u32)At<u8>((void*)t92, 0x0);
At<void*>(a1, 0x8) = (u8*)v171 + 0x1;
u64 v173 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v173 + 0x1;
m372 = v172;
m370 = m14;
}
u64 v174 = At<u64>(loc18, 0x30);
u32 t93 = (u32)((m372 != 0x0u) ? 1 : 0);
u32 v175 = (u32)At<u8>((void*)v174, 0x2);
u32 v176 = (u32)At<u16>((void*)v174, 0x0);
u32 t94 = (u32)(v176 | (v175 << 16));
u32 t95 = (u32)(t94 & 0xFFFEFFFFu);
u32 t96 = (u32)(t95 | (t93 << 16));
m940 = t96;
m939 = v174;
m941 = t95;
m936 = m370;
goto tail11;
}
}
}
} else {
u32 t97 = (u32)(m9 + 0xBCBEA9D0u);
if (t97 > 0x3u) {
if (m9 == 0x41554445u) {
new ((loc18 + 0x0)) Result(Fn_710085C0F8(m18, a1));
u64 v177 = At<u64>(loc0, 0x8);
u64 r73 = Fn_7100DE70C4(v177, (loc18 + 0x0));
u64 v178 = At<u64>(loc18, 0x0);
if (v178 == 0) {
l1 = r73;
continue;
} else {
At<u64>(loc18, 0x0) = 0x0;
Floats4f r74 = Fn_710037038C((u8*)v178 + 0x10);
f32 r75 = Fn_71003703E4(v178);
u64 v179 = At<u64>(G_710182C348, 0x10);
u64 v180 = At<u64>(G_710182C348, 0);
u64 t98 = (u64)(v178 - v180);
u64 t99 = (u64)(t98 >> 17);
u64 t100 = (u64)(t99 & 0x7FFFFFFFFFF8ull);
u64 t101 = (u64)((u8*)v179) + t100;
u64 v181 = At<u64>((void*)t101, 0x0);
u64 v182 = At<u64>(G_710182C368, 0);
u64 t102 = (u64)((v181 == 0x0ull) ? v182 : v181);
if (t102 == 0) {
f32 nl0 = r75;
u64 nl1 = t102;
l0 = nl0;
l1 = nl1;
continue;
} else {
u64 v183 = At<u64>((void*)t102, 0x0);
u64 v184 = At<u64>((void*)v183, 0x30);
f32 r76 = ((f32 (*)(u64, u64))v184)(t102, v178);
u64 xj76_0 = JUNK_X(0);
f32 nl0 = r76;
u64 nl1 = xj76_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
} else {
if (m9 != 0x424C4954u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v185 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m388;
u64 m378;
u64 m386;
if (!(v185 == 0)) {
u64 v188 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v188 + 0x4;
u64 v189 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v189 + 0x4;
m378 = m14;
goto tail26;
}
{
u64 r77 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v186 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v186 != 0) {
m378 = r77;
goto tail26;
}
u64 r78 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v187 = (u32)At<u8>(loc18, 0x0);
m388 = v187;
m386 = r78;
goto tail27;
}
tail26:;
{
u64 v190 = At<u64>(a1, 0x20);
u64 v191 = At<u64>(a1, 0x8);
u64 t103 = (u64)((u8*)v190) + v191;
u32 v192 = (u32)At<u8>((void*)t103, 0x0);
At<void*>(a1, 0x8) = (u8*)v191 + 0x1;
u64 v193 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v193 + 0x1;
m388 = v192;
m386 = m378;
}
tail27:;
u64 v194 = At<u64>(loc18, 0x30);
u32 t104 = (u32)((m388 != 0x0u) ? 1 : 0);
u32 v195 = (u32)At<u8>((void*)v194, 0x2);
u32 v196 = (u32)At<u16>((void*)v194, 0x0);
u32 t105 = (u32)(v196 | (v195 << 16));
u32 t106 = (u32)(t105 & 0xFFFFDFFFu);
u32 t107 = (u32)(t106 | (t104 << 13));
m1579 = v194;
m1580 = t107;
m1581 = t106;
m1576 = m386;
goto tail7;
}
}
} else {
switch (t97) {
case 0:
{
u64 r79 = Fn_71004B4440(m18, a1, 0xFFFFFFFF);
u64 v197 = At<u64>((void*)m18, 0x68);
u64 m408;
if (v197 == 0) {
u64 r80 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r80, 0x10) = 0x0;
At<u64>((void*)r80, 0x18) = 0x0;
At<u32>((void*)r80, 0x8) = 0x2;
At<u32>((void*)r80, 0x40) = 0x0;
At<u16>((void*)r80, 0xC) = 0xFFFF;
At<u64>((void*)r80, 0x44) = 0x110000003D;
At<u64>((void*)r80, 0x4C) = 0x1C0000001E;
At<u64>((void*)r80, 0x54) = 0xD;
At<u64>((void*)r80, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r80, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r80, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r80, 0x70) = 0x1;
At<void*>((void*)r80, 0x0) = G_710178EC30;
At<u64>((void*)r80, 0x20) = 0x0;
At<u64>((void*)r80, 0x28) = 0x0;
At<u64>((void*)r80, 0x30) = 0x0;
At<u64>((void*)r80, 0x38) = 0x0;
u64 v198 = At<u64>((void*)m18, 0x68);
u64 m401;
if (v198 == r80) {
m401 = r80;
} else {
At<u64>((void*)m18, 0x68) = r80;
u64 m394;
if (v198 == 0) {
m394 = r80;
} else {
u64 v199 = At<u64>((void*)v198, 0x0);
u64 v200 = At<u64>((void*)v199, 0x8);
((void (*)(u64))v200)(v198);
u64 v201 = At<u64>((void*)m18, 0x68);
m394 = v201;
}
m401 = m394;
}
m408 = m401;
} else {
m408 = v197;
}
u64 v202 = At<u64>((void*)m408, 0x0);
m1597 = v202;
m1596 = r79;
m1594 = m408;
m1595 = 0x5;
goto tail9;
}
case 2:
{
u64 r82 = Fn_71004B4440(m18, a1, 0xFFFFFFFF);
u64 v203 = At<u64>((void*)m18, 0x68);
u64 m429;
if (v203 == 0) {
u64 r83 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r83, 0x10) = 0x0;
At<u64>((void*)r83, 0x18) = 0x0;
At<u32>((void*)r83, 0x8) = 0x2;
At<u32>((void*)r83, 0x40) = 0x0;
At<u16>((void*)r83, 0xC) = 0xFFFF;
At<u64>((void*)r83, 0x44) = 0x110000003D;
At<u64>((void*)r83, 0x4C) = 0x1C0000001E;
At<u64>((void*)r83, 0x54) = 0xD;
At<u64>((void*)r83, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r83, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r83, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r83, 0x70) = 0x1;
At<void*>((void*)r83, 0x0) = G_710178EC30;
At<u64>((void*)r83, 0x20) = 0x0;
At<u64>((void*)r83, 0x28) = 0x0;
At<u64>((void*)r83, 0x30) = 0x0;
At<u64>((void*)r83, 0x38) = 0x0;
u64 v204 = At<u64>((void*)m18, 0x68);
u64 m422;
if (v204 == r83) {
m422 = r83;
} else {
At<u64>((void*)m18, 0x68) = r83;
u64 m415;
if (v204 == 0) {
m415 = r83;
} else {
u64 v205 = At<u64>((void*)v204, 0x0);
u64 v206 = At<u64>((void*)v205, 0x8);
((void (*)(u64))v206)(v204);
u64 v207 = At<u64>((void*)m18, 0x68);
m415 = v207;
}
m422 = m415;
}
m429 = m422;
} else {
m429 = v203;
}
u64 v208 = At<u64>((void*)m429, 0x0);
m1541 = v208;
m1540 = r82;
m1538 = m429;
m1539 = 0x5;
goto tail3;
}
case 3:
{
u64 r85 = Fn_71004B4440(m18, a1, 0xFFFFFFFF);
u64 v209 = At<u64>((void*)m18, 0x68);
u64 m450;
if (v209 == 0) {
u64 r86 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r86, 0x10) = 0x0;
At<u64>((void*)r86, 0x18) = 0x0;
At<u32>((void*)r86, 0x8) = 0x2;
At<u32>((void*)r86, 0x40) = 0x0;
At<u16>((void*)r86, 0xC) = 0xFFFF;
At<u64>((void*)r86, 0x44) = 0x110000003D;
At<u64>((void*)r86, 0x4C) = 0x1C0000001E;
At<u64>((void*)r86, 0x54) = 0xD;
At<u64>((void*)r86, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r86, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r86, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r86, 0x70) = 0x1;
At<void*>((void*)r86, 0x0) = G_710178EC30;
At<u64>((void*)r86, 0x20) = 0x0;
At<u64>((void*)r86, 0x28) = 0x0;
At<u64>((void*)r86, 0x30) = 0x0;
At<u64>((void*)r86, 0x38) = 0x0;
u64 v210 = At<u64>((void*)m18, 0x68);
u64 m443;
if (v210 == r86) {
m443 = r86;
} else {
At<u64>((void*)m18, 0x68) = r86;
u64 m436;
if (v210 == 0) {
m436 = r86;
} else {
u64 v211 = At<u64>((void*)v210, 0x0);
u64 v212 = At<u64>((void*)v211, 0x8);
((void (*)(u64))v212)(v210);
u64 v213 = At<u64>((void*)m18, 0x68);
m436 = v213;
}
m443 = m436;
}
m450 = m443;
} else {
m450 = v209;
}
u64 v214 = At<u64>((void*)m450, 0x0);
m1533 = v214;
m1532 = r85;
m1530 = m450;
m1531 = 0x5;
goto tail2;
}
case 1:
{
u64 r88 = Fn_71004B4440(m18, a1, 0xFFFFFFFF);
u64 v215 = At<u64>((void*)m18, 0x68);
u64 m471;
if (v215 == 0) {
u64 r89 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r89, 0x10) = 0x0;
At<u64>((void*)r89, 0x18) = 0x0;
At<u32>((void*)r89, 0x8) = 0x2;
At<u32>((void*)r89, 0x40) = 0x0;
At<u16>((void*)r89, 0xC) = 0xFFFF;
At<u64>((void*)r89, 0x44) = 0x110000003D;
At<u64>((void*)r89, 0x4C) = 0x1C0000001E;
At<u64>((void*)r89, 0x54) = 0xD;
At<u64>((void*)r89, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r89, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r89, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r89, 0x70) = 0x1;
At<void*>((void*)r89, 0x0) = G_710178EC30;
At<u64>((void*)r89, 0x20) = 0x0;
At<u64>((void*)r89, 0x28) = 0x0;
At<u64>((void*)r89, 0x30) = 0x0;
At<u64>((void*)r89, 0x38) = 0x0;
u64 v216 = At<u64>((void*)m18, 0x68);
u64 m464;
if (v216 == r89) {
m464 = r89;
} else {
At<u64>((void*)m18, 0x68) = r89;
u64 m457;
if (v216 == 0) {
m457 = r89;
} else {
u64 v217 = At<u64>((void*)v216, 0x0);
u64 v218 = At<u64>((void*)v217, 0x8);
((void (*)(u64))v218)(v216);
u64 v219 = At<u64>((void*)m18, 0x68);
m457 = v219;
}
m464 = m457;
}
m471 = m464;
} else {
m471 = v215;
}
u64 v220 = At<u64>((void*)m471, 0x0);
m1589 = v220;
m1588 = r88;
m1586 = m471;
m1587 = 0x5;
goto tail8;
}
}
}
}
} else {
u32 t108 = (u32)(m9 + 0xBEBBA9D0u);
if (t108 > 0x8u) {
if (m9 != 0x41535350u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v221 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m480;
u64 m478;
if (v221 == 0) {
u64 r91 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v222 = (u32)At<u8>(loc18, 0x0);
m480 = v222;
m478 = r91;
} else {
u64 v223 = At<u64>(a1, 0x20);
u64 v224 = At<u64>(a1, 0x8);
u64 t109 = (u64)((u8*)v223) + v224;
u32 v225 = (u32)At<u8>((void*)t109, 0x0);
At<void*>(a1, 0x8) = (u8*)v224 + 0x1;
u64 v226 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v226 + 0x1;
m480 = v225;
m478 = m14;
}
u32 v227 = At<u32>((void*)l3, 0x6C);
u32 t110 = (u32)((m480 != 0x0u) ? 1 : 0);
u32 t111 = (u32)((v227 & ~((u32)0x1 << 16)) | ((t110 & 0x1) << 16));
At<u32>((void*)l3, 0x6C) = t111;
l1 = m478;
continue;
}
} else {
switch (t108) {
case 0:
{
u64 r92 = Fn_71003986D8(m18, a1);
u64 v228 = At<u64>((void*)m18, 0x68);
u64 m500;
if (v228 == 0) {
u64 r93 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r93, 0x10) = 0x0;
At<u64>((void*)r93, 0x18) = 0x0;
At<u32>((void*)r93, 0x8) = 0x2;
At<u32>((void*)r93, 0x40) = 0x0;
At<u16>((void*)r93, 0xC) = 0xFFFF;
At<u64>((void*)r93, 0x44) = 0x110000003D;
At<u64>((void*)r93, 0x4C) = 0x1C0000001E;
At<u64>((void*)r93, 0x54) = 0xD;
At<u64>((void*)r93, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r93, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r93, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r93, 0x70) = 0x1;
At<void*>((void*)r93, 0x0) = G_710178EC30;
At<u64>((void*)r93, 0x20) = 0x0;
At<u64>((void*)r93, 0x28) = 0x0;
At<u64>((void*)r93, 0x30) = 0x0;
At<u64>((void*)r93, 0x38) = 0x0;
u64 v229 = At<u64>((void*)m18, 0x68);
u64 m493;
if (v229 == r93) {
m493 = r93;
} else {
At<u64>((void*)m18, 0x68) = r93;
u64 m486;
if (v229 == 0) {
m486 = r93;
} else {
u64 v230 = At<u64>((void*)v229, 0x0);
u64 v231 = At<u64>((void*)v230, 0x8);
((void (*)(u64))v231)(v229);
u64 v232 = At<u64>((void*)m18, 0x68);
m486 = v232;
}
m493 = m486;
}
m500 = m493;
} else {
m500 = v228;
}
u64 v233 = At<u64>((void*)m500, 0x0);
m1597 = v233;
m1596 = r92;
m1594 = m500;
m1595 = 0x2;
goto tail9;
}
case 4:
{
u64 r95 = Fn_71003986D8(m18, a1);
u64 v234 = At<u64>((void*)m18, 0x68);
u64 m521;
if (v234 == 0) {
u64 r96 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r96, 0x10) = 0x0;
At<u64>((void*)r96, 0x18) = 0x0;
At<u32>((void*)r96, 0x8) = 0x2;
At<u32>((void*)r96, 0x40) = 0x0;
At<u16>((void*)r96, 0xC) = 0xFFFF;
At<u64>((void*)r96, 0x44) = 0x110000003D;
At<u64>((void*)r96, 0x4C) = 0x1C0000001E;
At<u64>((void*)r96, 0x54) = 0xD;
At<u64>((void*)r96, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r96, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r96, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r96, 0x70) = 0x1;
At<void*>((void*)r96, 0x0) = G_710178EC30;
At<u64>((void*)r96, 0x20) = 0x0;
At<u64>((void*)r96, 0x28) = 0x0;
At<u64>((void*)r96, 0x30) = 0x0;
At<u64>((void*)r96, 0x38) = 0x0;
u64 v235 = At<u64>((void*)m18, 0x68);
u64 m514;
if (v235 == r96) {
m514 = r96;
} else {
At<u64>((void*)m18, 0x68) = r96;
u64 m507;
if (v235 == 0) {
m507 = r96;
} else {
u64 v236 = At<u64>((void*)v235, 0x0);
u64 v237 = At<u64>((void*)v236, 0x8);
((void (*)(u64))v237)(v235);
u64 v238 = At<u64>((void*)m18, 0x68);
m507 = v238;
}
m514 = m507;
}
m521 = m514;
} else {
m521 = v234;
}
u64 v239 = At<u64>((void*)m521, 0x0);
m1525 = v239;
m1523 = r95;
m1520 = m521;
m1521 = 0x2;
m1522 = 0x2;
m1524 = 0x4;
goto tail1;
}
case 2:
{
u64 r98 = Fn_71003986D8(m18, a1);
u64 v240 = At<u64>((void*)m18, 0x68);
u64 m542;
if (v240 == 0) {
u64 r99 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r99, 0x10) = 0x0;
At<u64>((void*)r99, 0x18) = 0x0;
At<u32>((void*)r99, 0x8) = 0x2;
At<u32>((void*)r99, 0x40) = 0x0;
At<u16>((void*)r99, 0xC) = 0xFFFF;
At<u64>((void*)r99, 0x44) = 0x110000003D;
At<u64>((void*)r99, 0x4C) = 0x1C0000001E;
At<u64>((void*)r99, 0x54) = 0xD;
At<u64>((void*)r99, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r99, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r99, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r99, 0x70) = 0x1;
At<void*>((void*)r99, 0x0) = G_710178EC30;
At<u64>((void*)r99, 0x20) = 0x0;
At<u64>((void*)r99, 0x28) = 0x0;
At<u64>((void*)r99, 0x30) = 0x0;
At<u64>((void*)r99, 0x38) = 0x0;
u64 v241 = At<u64>((void*)m18, 0x68);
u64 m535;
if (v241 == r99) {
m535 = r99;
} else {
At<u64>((void*)m18, 0x68) = r99;
u64 m528;
if (v241 == 0) {
m528 = r99;
} else {
u64 v242 = At<u64>((void*)v241, 0x0);
u64 v243 = At<u64>((void*)v242, 0x8);
((void (*)(u64))v243)(v241);
u64 v244 = At<u64>((void*)m18, 0x68);
m528 = v244;
}
m535 = m528;
}
m542 = m535;
} else {
m542 = v240;
}
u64 v245 = At<u64>((void*)m542, 0x0);
m1541 = v245;
m1540 = r98;
m1538 = m542;
m1539 = 0x2;
goto tail3;
}
case 3:
{
u64 r101 = Fn_71003986D8(m18, a1);
u64 v246 = At<u64>((void*)m18, 0x68);
u64 m563;
if (v246 == 0) {
u64 r102 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r102, 0x10) = 0x0;
At<u64>((void*)r102, 0x18) = 0x0;
At<u32>((void*)r102, 0x8) = 0x2;
At<u32>((void*)r102, 0x40) = 0x0;
At<u16>((void*)r102, 0xC) = 0xFFFF;
At<u64>((void*)r102, 0x44) = 0x110000003D;
At<u64>((void*)r102, 0x4C) = 0x1C0000001E;
At<u64>((void*)r102, 0x54) = 0xD;
At<u64>((void*)r102, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r102, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r102, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r102, 0x70) = 0x1;
At<void*>((void*)r102, 0x0) = G_710178EC30;
At<u64>((void*)r102, 0x20) = 0x0;
At<u64>((void*)r102, 0x28) = 0x0;
At<u64>((void*)r102, 0x30) = 0x0;
At<u64>((void*)r102, 0x38) = 0x0;
u64 v247 = At<u64>((void*)m18, 0x68);
u64 m556;
if (v247 == r102) {
m556 = r102;
} else {
At<u64>((void*)m18, 0x68) = r102;
u64 m549;
if (v247 == 0) {
m549 = r102;
} else {
u64 v248 = At<u64>((void*)v247, 0x0);
u64 v249 = At<u64>((void*)v248, 0x8);
((void (*)(u64))v249)(v247);
u64 v250 = At<u64>((void*)m18, 0x68);
m549 = v250;
}
m556 = m549;
}
m563 = m556;
} else {
m563 = v246;
}
u64 v251 = At<u64>((void*)m563, 0x0);
m1533 = v251;
m1532 = r101;
m1530 = m563;
m1531 = 0x2;
goto tail2;
}
case 7:
{
u64 r104 = Fn_71003986D8(m18, a1);
u64 v252 = At<u64>((void*)m18, 0x68);
u64 m584;
if (v252 == 0) {
u64 r105 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r105, 0x10) = 0x0;
At<u64>((void*)r105, 0x18) = 0x0;
At<u32>((void*)r105, 0x8) = 0x2;
At<u32>((void*)r105, 0x40) = 0x0;
At<u16>((void*)r105, 0xC) = 0xFFFF;
At<u64>((void*)r105, 0x44) = 0x110000003D;
At<u64>((void*)r105, 0x4C) = 0x1C0000001E;
At<u64>((void*)r105, 0x54) = 0xD;
At<u64>((void*)r105, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r105, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r105, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r105, 0x70) = 0x1;
At<void*>((void*)r105, 0x0) = G_710178EC30;
At<u64>((void*)r105, 0x20) = 0x0;
At<u64>((void*)r105, 0x28) = 0x0;
At<u64>((void*)r105, 0x30) = 0x0;
At<u64>((void*)r105, 0x38) = 0x0;
u64 v253 = At<u64>((void*)m18, 0x68);
u64 m577;
if (v253 == r105) {
m577 = r105;
} else {
At<u64>((void*)m18, 0x68) = r105;
u64 m570;
if (v253 == 0) {
m570 = r105;
} else {
u64 v254 = At<u64>((void*)v253, 0x0);
u64 v255 = At<u64>((void*)v254, 0x8);
((void (*)(u64))v255)(v253);
u64 v256 = At<u64>((void*)m18, 0x68);
m570 = v256;
}
m577 = m570;
}
m584 = m577;
} else {
m584 = v252;
}
u64 v257 = At<u64>((void*)m584, 0x0);
m1525 = v257;
m1523 = r104;
m1520 = m584;
m1521 = 0x2;
m1522 = 0x2;
m1524 = 0x7;
goto tail1;
}
case 1:
{
u64 r107 = Fn_71003986D8(m18, a1);
u64 v258 = At<u64>((void*)m18, 0x68);
u64 m605;
if (v258 == 0) {
u64 r108 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r108, 0x10) = 0x0;
At<u64>((void*)r108, 0x18) = 0x0;
At<u32>((void*)r108, 0x8) = 0x2;
At<u32>((void*)r108, 0x40) = 0x0;
At<u16>((void*)r108, 0xC) = 0xFFFF;
At<u64>((void*)r108, 0x44) = 0x110000003D;
At<u64>((void*)r108, 0x4C) = 0x1C0000001E;
At<u64>((void*)r108, 0x54) = 0xD;
At<u64>((void*)r108, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r108, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r108, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r108, 0x70) = 0x1;
At<void*>((void*)r108, 0x0) = G_710178EC30;
At<u64>((void*)r108, 0x20) = 0x0;
At<u64>((void*)r108, 0x28) = 0x0;
At<u64>((void*)r108, 0x30) = 0x0;
At<u64>((void*)r108, 0x38) = 0x0;
u64 v259 = At<u64>((void*)m18, 0x68);
u64 m598;
if (v259 == r108) {
m598 = r108;
} else {
At<u64>((void*)m18, 0x68) = r108;
u64 m591;
if (v259 == 0) {
m591 = r108;
} else {
u64 v260 = At<u64>((void*)v259, 0x0);
u64 v261 = At<u64>((void*)v260, 0x8);
((void (*)(u64))v261)(v259);
u64 v262 = At<u64>((void*)m18, 0x68);
m591 = v262;
}
m598 = m591;
}
m605 = m598;
} else {
m605 = v258;
}
u64 v263 = At<u64>((void*)m605, 0x0);
m1589 = v263;
m1588 = r107;
m1586 = m605;
m1587 = 0x2;
goto tail8;
}
case 5:
{
u64 r110 = Fn_71003986D8(m18, a1);
u64 v264 = At<u64>((void*)m18, 0x68);
u64 m626;
if (v264 == 0) {
u64 r111 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r111, 0x10) = 0x0;
At<u64>((void*)r111, 0x18) = 0x0;
At<u32>((void*)r111, 0x8) = 0x2;
At<u32>((void*)r111, 0x40) = 0x0;
At<u16>((void*)r111, 0xC) = 0xFFFF;
At<u64>((void*)r111, 0x44) = 0x110000003D;
At<u64>((void*)r111, 0x4C) = 0x1C0000001E;
At<u64>((void*)r111, 0x54) = 0xD;
At<u64>((void*)r111, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r111, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r111, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r111, 0x70) = 0x1;
At<void*>((void*)r111, 0x0) = G_710178EC30;
At<u64>((void*)r111, 0x20) = 0x0;
At<u64>((void*)r111, 0x28) = 0x0;
At<u64>((void*)r111, 0x30) = 0x0;
At<u64>((void*)r111, 0x38) = 0x0;
u64 v265 = At<u64>((void*)m18, 0x68);
u64 m619;
if (v265 == r111) {
m619 = r111;
} else {
At<u64>((void*)m18, 0x68) = r111;
u64 m612;
if (v265 == 0) {
m612 = r111;
} else {
u64 v266 = At<u64>((void*)v265, 0x0);
u64 v267 = At<u64>((void*)v266, 0x8);
((void (*)(u64))v267)(v265);
u64 v268 = At<u64>((void*)m18, 0x68);
m612 = v268;
}
m619 = m612;
}
m626 = m619;
} else {
m626 = v264;
}
u64 v269 = At<u64>((void*)m626, 0x0);
m1525 = v269;
m1523 = r110;
m1520 = m626;
m1521 = 0x2;
m1522 = 0x2;
m1524 = 0x5;
goto tail1;
}
case 6:
{
u64 r113 = Fn_71003986D8(m18, a1);
u64 v270 = At<u64>((void*)m18, 0x68);
u64 m647;
if (v270 == 0) {
u64 r114 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r114, 0x10) = 0x0;
At<u64>((void*)r114, 0x18) = 0x0;
At<u32>((void*)r114, 0x8) = 0x2;
At<u32>((void*)r114, 0x40) = 0x0;
At<u16>((void*)r114, 0xC) = 0xFFFF;
At<u64>((void*)r114, 0x44) = 0x110000003D;
At<u64>((void*)r114, 0x4C) = 0x1C0000001E;
At<u64>((void*)r114, 0x54) = 0xD;
At<u64>((void*)r114, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r114, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r114, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r114, 0x70) = 0x1;
At<void*>((void*)r114, 0x0) = G_710178EC30;
At<u64>((void*)r114, 0x20) = 0x0;
At<u64>((void*)r114, 0x28) = 0x0;
At<u64>((void*)r114, 0x30) = 0x0;
At<u64>((void*)r114, 0x38) = 0x0;
u64 v271 = At<u64>((void*)m18, 0x68);
u64 m640;
if (v271 == r114) {
m640 = r114;
} else {
At<u64>((void*)m18, 0x68) = r114;
u64 m633;
if (v271 == 0) {
m633 = r114;
} else {
u64 v272 = At<u64>((void*)v271, 0x0);
u64 v273 = At<u64>((void*)v272, 0x8);
((void (*)(u64))v273)(v271);
u64 v274 = At<u64>((void*)m18, 0x68);
m633 = v274;
}
m640 = m633;
}
m647 = m640;
} else {
m647 = v270;
}
u64 v275 = At<u64>((void*)m647, 0x0);
m1525 = v275;
m1523 = r113;
m1520 = m647;
m1521 = 0x2;
m1522 = 0x2;
m1524 = 0x6;
goto tail1;
}
case 8:
{
u64 r116 = Fn_71003986D8(m18, a1);
u64 v276 = At<u64>((void*)m18, 0x68);
u64 m668;
if (v276 == 0) {
u64 r117 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r117, 0x10) = 0x0;
At<u64>((void*)r117, 0x18) = 0x0;
At<u32>((void*)r117, 0x8) = 0x2;
At<u32>((void*)r117, 0x40) = 0x0;
At<u16>((void*)r117, 0xC) = 0xFFFF;
At<u64>((void*)r117, 0x44) = 0x110000003D;
At<u64>((void*)r117, 0x4C) = 0x1C0000001E;
At<u64>((void*)r117, 0x54) = 0xD;
At<u64>((void*)r117, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r117, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r117, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r117, 0x70) = 0x1;
At<void*>((void*)r117, 0x0) = G_710178EC30;
At<u64>((void*)r117, 0x20) = 0x0;
At<u64>((void*)r117, 0x28) = 0x0;
At<u64>((void*)r117, 0x30) = 0x0;
At<u64>((void*)r117, 0x38) = 0x0;
u64 v277 = At<u64>((void*)m18, 0x68);
u64 m661;
if (v277 == r117) {
m661 = r117;
} else {
At<u64>((void*)m18, 0x68) = r117;
u64 m654;
if (v277 == 0) {
m654 = r117;
} else {
u64 v278 = At<u64>((void*)v277, 0x0);
u64 v279 = At<u64>((void*)v278, 0x8);
((void (*)(u64))v279)(v277);
u64 v280 = At<u64>((void*)m18, 0x68);
m654 = v280;
}
m661 = m654;
}
m668 = m661;
} else {
m668 = v276;
}
u64 v281 = At<u64>((void*)m668, 0x0);
m1525 = v281;
m1523 = r116;
m1520 = m668;
m1521 = 0x2;
m1522 = 0x2;
m1524 = 0x8;
goto tail1;
}
}
}
}
} else {
u32 m930;
u64 m928;
if ((s32)m9 <= (s32)0x4941562Fu) {
if ((s32)m9 <= (s32)0x4452574Bu) {
if ((s32)m9 > (s32)0x44455353u) {
if (m9 == 0x44455354u) {
u32 v282 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m677;
u64 m675;
if (v282 == 0) {
u64 r119 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v283 = (u32)At<u8>(loc18, 0x0);
m677 = v283;
m675 = r119;
} else {
u64 v284 = At<u64>(a1, 0x20);
u64 v285 = At<u64>(a1, 0x8);
u64 t112 = (u64)((u8*)v284) + v285;
u32 v286 = (u32)At<u8>((void*)t112, 0x0);
At<void*>(a1, 0x8) = (u8*)v285 + 0x1;
u64 v287 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v287 + 0x1;
m677 = v286;
m675 = m14;
}
u64 v288 = At<u64>(loc18, 0x30);
u32 t113 = (u32)((m677 != 0x0u) ? 1 : 0);
u32 v289 = (u32)At<u8>((void*)v288, 0x2);
u32 v290 = (u32)At<u16>((void*)v288, 0x0);
u32 t114 = (u32)(v290 | (v289 << 16));
u32 t115 = (u32)(t114 & 0xFFFDFFFFu);
u32 t116 = (u32)(t115 | (t113 << 17));
m940 = t116;
m939 = v288;
m941 = t115;
m936 = m675;
goto tail11;
} else {
if (m9 != 0x44464F47u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v291 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m693;
u64 m683;
u64 m691;
if (!(v291 == 0)) {
u64 v294 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v294 + 0x4;
u64 v295 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v295 + 0x4;
m683 = m14;
goto tail29;
}
{
u64 r120 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v292 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v292 != 0) {
m683 = r120;
goto tail29;
}
u64 r121 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v293 = (u32)At<u8>(loc18, 0x0);
m693 = v293;
m691 = r121;
goto tail30;
}
tail29:;
{
u64 v296 = At<u64>(a1, 0x20);
u64 v297 = At<u64>(a1, 0x8);
u64 t117 = (u64)((u8*)v296) + v297;
u32 v298 = (u32)At<u8>((void*)t117, 0x0);
At<void*>(a1, 0x8) = (u8*)v297 + 0x1;
u64 v299 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v299 + 0x1;
m693 = v298;
m691 = m683;
}
tail30:;
u32 v300 = At<u32>((void*)l3, 0x6C);
u32 t118 = (u32)((m693 != 0x0u) ? 1 : 0);
u32 t119 = (u32)((v300 & ~((u32)0x1 << 4)) | ((t118 & 0x1) << 4));
At<u32>((void*)l3, 0x6C) = t119;
l1 = m691;
continue;
}
}
} else {
if (m9 == 0x44424953u) {
u64 r122 = Fn_71003986D8(m18, a1);
At<u64>((void*)l3, 0xD8) = r122;
l1 = r122;
continue;
} else {
if (m9 != 0x44454658u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v301 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m709;
u64 m699;
u64 m707;
if (!(v301 == 0)) {
u64 v304 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v304 + 0x4;
u64 v305 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v305 + 0x4;
m699 = m14;
goto tail31;
}
{
u64 r123 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v302 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v302 != 0) {
m699 = r123;
goto tail31;
}
u64 r124 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v303 = (u32)At<u8>(loc18, 0x0);
m709 = v303;
m707 = r124;
goto tail32;
}
tail31:;
{
u64 v306 = At<u64>(a1, 0x20);
u64 v307 = At<u64>(a1, 0x8);
u64 t120 = (u64)((u8*)v306) + v307;
u32 v308 = (u32)At<u8>((void*)t120, 0x0);
At<void*>(a1, 0x8) = (u8*)v307 + 0x1;
u64 v309 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v309 + 0x1;
m709 = v308;
m707 = m699;
}
tail32:;
u32 v310 = At<u32>((void*)l3, 0x6C);
u32 t121 = (u32)((m709 != 0x0u) ? 1 : 0);
u32 t122 = (u32)((v310 & ~((u32)0x1 << 2)) | ((t121 & 0x1) << 2));
At<u32>((void*)l3, 0x6C) = t122;
l1 = m707;
continue;
}
}
}
} else {
if ((s32)m9 <= (s32)0x454D5651u) {
if (m9 == 0x4452574Cu) {
u32 v311 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m717;
u64 m715;
if (v311 == 0) {
u64 r125 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v312 = (u32)At<u8>(loc18, 0x0);
m717 = v312;
m715 = r125;
} else {
u64 v313 = At<u64>(a1, 0x20);
u64 v314 = At<u64>(a1, 0x8);
u64 t123 = (u64)((u8*)v313) + v314;
u32 v315 = (u32)At<u8>((void*)t123, 0x0);
At<void*>(a1, 0x8) = (u8*)v314 + 0x1;
u64 v316 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v316 + 0x1;
m717 = v315;
m715 = m14;
}
At<u8>((void*)l3, 0x6B) = (u8)m717;
l1 = m715;
continue;
} else {
if (m9 != 0x4456564Eu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v317 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m725;
u64 m723;
if (v317 == 0) {
u64 r126 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v318 = (u32)At<u8>(loc18, 0x0);
m725 = v318;
m723 = r126;
} else {
u64 v319 = At<u64>(a1, 0x20);
u64 v320 = At<u64>(a1, 0x8);
u64 t124 = (u64)((u8*)v319) + v320;
u32 v321 = (u32)At<u8>((void*)t124, 0x0);
At<void*>(a1, 0x8) = (u8*)v320 + 0x1;
u64 v322 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v322 + 0x1;
m725 = v321;
m723 = m14;
}
At<u8>((void*)l3, 0x6A) = (u8)m725;
u32 t125 = (u32)(m725 - 0x1u);
u32 t126 = (u32)((t125 < 0x2u) ? 1 : 0);
m930 = t126;
m928 = m723;
goto tail28;
}
}
} else {
if (m9 == 0x454D5652u) {
u64 r127 = Fn_7100B8C8A0(m18, a1, 0x0, 0xFFFF);
At<u64>((void*)l3, 0xA0) = r127;
l1 = r127;
continue;
} else {
if (m9 == 0x47525445u) {
u64 r128 = Fn_71003986D8(m18, a1);
At<u64>((void*)l3, 0x108) = r128;
l1 = r128;
continue;
} else {
if (m9 != 0x4843414Cu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r129 = Fn_71003986D8(m18, a1);
u64 v323 = At<u64>((void*)r129, 0x10);
u64 m737;
if (v323 != 0) {
m737 = v323;
} else {
u64 r130 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m727;
u32 t128 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m727 = t128;
At<u32>((void*)r130, 0x0) = m727;
At<u64>((void*)r130, 0x8) = r129;
At<u64>((void*)r130, 0x10) = 0x0;
At<u8>((void*)r130, 0x28) = 0x18;
At<u32>((void*)r130, 0x2C) = 0x0;
At<u64>((void*)r130, 0x18) = 0x0;
At<u64>((void*)r130, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v324 = At<u64>((void*)r129, 0x0);
At<u64>((void*)r129, 0x10) = r130;
u64 v325 = At<u64>((void*)v324, 0x118);
Floats4f r131 = ((Floats4f (*)(u64))v325)(r129);
u64 v326 = At<u64>((void*)r129, 0x10);
Fn_71000A6308(v326);
u64 v327 = At<u64>((void*)r129, 0x10);
m737 = v327;
}
u32 v328 = (u32)At<u8>((void*)m737, 0x28);
u64 m770;
if (((v328 >> 0) & 1) != 0) {
u64 v329 = At<u64>((void*)r129, 0x0);
u64 v330 = At<u64>((void*)v329, 0x78);
u64 r133 = ((u64 (*)(u64, void*))v330)(r129, (loc18 + 0x0));
if ((((u32)r133 >> 0) & 1) == 0) {
goto tail33;
} else {
f32 v331 = At<f32>(loc18, 0x0);
if (v331 == 0.0f) {
m1515 = r129;
m1509 = v331;
goto tail0;
} else {
goto tail33;
}
}
} else {
goto tail33;
}
tail33:;
{
u64 v332 = At<u64>((void*)m18, 0x70);
u64 m763;
if (v332 == 0) {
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
u64 v333 = At<u64>((void*)m18, 0x70);
u64 m756;
if (v333 == r134) {
m756 = r134;
} else {
At<u64>((void*)m18, 0x70) = r134;
u64 m749;
if (v333 == 0) {
m749 = r134;
} else {
u64 v334 = At<u64>((void*)v333, 0x0);
u64 v335 = At<u64>((void*)v334, 0x8);
((void (*)(u64))v335)(v333);
u64 v336 = At<u64>((void*)m18, 0x70);
m749 = v336;
}
m756 = m749;
}
m763 = m756;
} else {
m763 = v332;
}
m770 = m763;
goto tail34;
}
tail34:;
{
u64 v337 = At<u64>((void*)m770, 0x0);
u64 v338 = At<u64>((void*)v337, 0x10);
u64 r136 = ((u64 (*)(u64, u64, u64, u64, u64, f32))v338)(m770, 0x0, 0x2, 0x15, r129, JUNK_S(0));
At<u32>((void*)l3, 0x1C4) = (u32)r136;
f32 nl0 = 0.0f;
u64 nl1 = r136;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
}
}
} else {
if ((s32)m9 > (s32)0x494E5452u) {
if ((s32)m9 <= (s32)0x4954454Du) {
if (m9 == 0x494E5453u) {
u64 r137 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
At<u64>((void*)l3, 0x50) = r137;
l1 = r137;
continue;
} else {
if (m9 != 0x494E5454u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r138 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
At<u64>((void*)l3, 0x58) = r138;
l1 = r138;
continue;
}
}
} else {
if (m9 == 0x4954454Eu) {
u64 r139 = Fn_71003986D8(m18, a1);
u64 v339 = At<u64>((void*)r139, 0x10);
u64 m783;
if (v339 != 0) {
m783 = v339;
} else {
u64 r140 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m773;
u32 t136 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m773 = t136;
At<u32>((void*)r140, 0x0) = m773;
At<u64>((void*)r140, 0x8) = r139;
At<u64>((void*)r140, 0x10) = 0x0;
At<u8>((void*)r140, 0x28) = 0x18;
At<u32>((void*)r140, 0x2C) = 0x0;
At<u64>((void*)r140, 0x18) = 0x0;
At<u64>((void*)r140, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v340 = At<u64>((void*)r139, 0x0);
At<u64>((void*)r139, 0x10) = r140;
u64 v341 = At<u64>((void*)v340, 0x118);
Floats4f r141 = ((Floats4f (*)(u64))v341)(r139);
u64 v342 = At<u64>((void*)r139, 0x10);
Fn_71000A6308(v342);
u64 v343 = At<u64>((void*)r139, 0x10);
m783 = v343;
}
u32 v344 = (u32)At<u8>((void*)m783, 0x28);
u32 t143 = (u32)(0x2u & ~ (v344 << 1));
u64 r143 = Fn_LazyObjectOwner_Get(m18, (u64)t143, 0xFFFF);
u64 v345 = At<u64>((void*)r143, 0x0);
u64 v346 = At<u64>((void*)v345, 0x10);
u64 r144 = ((u64 (*)(u64, u64, u64, u64, u64))v346)(r143, (u64)t143, 0x2, 0xF, r139);
At<u32>((void*)l3, 0x140) = (u32)r144;
f32 nl0 = 0.0f;
u64 nl1 = r144;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 == 0x49545244u) {
u32 v347 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m790;
u64 m788;
if (v347 == 0) {
u64 r145 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v348 = (u32)At<u8>(loc18, 0x0);
m790 = v348;
m788 = r145;
} else {
u64 v349 = At<u64>(a1, 0x20);
u64 v350 = At<u64>(a1, 0x8);
u64 t144 = (u64)((u8*)v349) + v350;
u32 v351 = (u32)At<u8>((void*)t144, 0x0);
At<void*>(a1, 0x8) = (u8*)v350 + 0x1;
u64 v352 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v352 + 0x1;
m790 = v351;
m788 = m14;
}
u32 v353 = At<u32>((void*)l3, 0x6C);
u32 t145 = (u32)((m790 != 0x0u) ? 1 : 0);
u32 t146 = (u32)((v353 & ~((u32)0x1 << 15)) | ((t145 & 0x1) << 15));
At<u32>((void*)l3, 0x6C) = t146;
l1 = m788;
continue;
} else {
if (m9 != 0x4956454Cu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r146 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
At<u64>((void*)l3, 0x160) = r146;
l1 = r146;
continue;
}
}
}
}
} else {
u32 t147 = (u32)(m9 + 0xB6BEA9D0u);
if (t147 > 0x3u) {
if (m9 == 0x49455850u) {
u32 v354 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m798;
u64 m796;
if (v354 == 0) {
u64 r147 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v355 = (u32)At<u8>(loc18, 0x0);
m798 = v355;
m796 = r147;
} else {
u64 v356 = At<u64>(a1, 0x20);
u64 v357 = At<u64>(a1, 0x8);
u64 t148 = (u64)((u8*)v356) + v357;
u32 v358 = (u32)At<u8>((void*)t148, 0x0);
At<void*>(a1, 0x8) = (u8*)v357 + 0x1;
u64 v359 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v359 + 0x1;
m798 = v358;
m796 = m14;
}
u32 t149 = (u32)((m798 != 0x0u) ? 1 : 0);
m930 = t149;
m928 = m796;
goto tail28;
} else {
if (m9 != 0x494E5452u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r148 = Fn_710039EA5C(m18, a1);
At<u64>((void*)l3, 0x48) = r148;
l1 = r148;
continue;
}
}
} else {
switch (t147) {
case 0:
{
u32 v360 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m807;
f32 m800;
f32 m801;
f32 m802;
f32 m803;
if (v360 == 0) {
Floats4f r149 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v361 = At<u32>(loc18, 0x0);
m807 = v361;
m800 = r149.f0;
m801 = r149.f1;
m802 = r149.f2;
m803 = r149.f3;
} else {
u64 v362 = At<u64>(a1, 0x20);
u64 v363 = At<u64>(a1, 0x8);
u64 t150 = (u64)((u8*)v362) + v363;
u32 v364 = At<u32>((void*)t150, 0x0);
At<void*>(a1, 0x8) = (u8*)v363 + 0x4;
u64 v365 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v365 + 0x4;
m807 = v364;
m800 = m10;
m801 = m11;
m802 = m12;
m803 = m13;
}
u32 v366 = At<u32>(a1, 0x38);
u32 m809;
if (v366 == 0) {
u32 t151 = (u32)__builtin_bswap32(m807);
m809 = t151;
} else {
m809 = m807;
}
At<u32>(loc18, 0x0) = m809;
u64 r150 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
u64 v367 = At<u64>((void*)m18, 0x68);
u64 m828;
if (v367 == 0) {
u64 r151 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r151, 0x10) = 0x0;
At<u64>((void*)r151, 0x18) = 0x0;
At<u32>((void*)r151, 0x8) = 0x2;
At<u32>((void*)r151, 0x40) = 0x0;
At<u16>((void*)r151, 0xC) = 0xFFFF;
At<u64>((void*)r151, 0x44) = 0x110000003D;
At<u64>((void*)r151, 0x4C) = 0x1C0000001E;
At<u64>((void*)r151, 0x54) = 0xD;
At<u64>((void*)r151, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r151, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r151, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r151, 0x70) = 0x1;
At<void*>((void*)r151, 0x0) = G_710178EC30;
At<u64>((void*)r151, 0x20) = 0x0;
At<u64>((void*)r151, 0x28) = 0x0;
At<u64>((void*)r151, 0x30) = 0x0;
At<u64>((void*)r151, 0x38) = 0x0;
u64 v368 = At<u64>((void*)m18, 0x68);
u64 m821;
if (v368 == r151) {
m821 = r151;
} else {
At<u64>((void*)m18, 0x68) = r151;
u64 m814;
if (v368 == 0) {
m814 = r151;
} else {
u64 v369 = At<u64>((void*)v368, 0x0);
u64 v370 = At<u64>((void*)v369, 0x8);
((void (*)(u64))v370)(v368);
u64 v371 = At<u64>((void*)m18, 0x68);
m814 = v371;
}
m821 = m814;
}
m828 = m821;
} else {
m828 = v367;
}
u64 v372 = At<u64>((void*)m828, 0x0);
m1597 = v372;
m1596 = r150;
m1594 = m828;
m1595 = 0x1;
goto tail9;
}
case 2:
{
u32 v373 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m838;
f32 m831;
f32 m832;
f32 m833;
f32 m834;
if (v373 == 0) {
Floats4f r153 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v374 = At<u32>(loc18, 0x0);
m838 = v374;
m831 = r153.f0;
m832 = r153.f1;
m833 = r153.f2;
m834 = r153.f3;
} else {
u64 v375 = At<u64>(a1, 0x20);
u64 v376 = At<u64>(a1, 0x8);
u64 t152 = (u64)((u8*)v375) + v376;
u32 v377 = At<u32>((void*)t152, 0x0);
At<void*>(a1, 0x8) = (u8*)v376 + 0x4;
u64 v378 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v378 + 0x4;
m838 = v377;
m831 = m10;
m832 = m11;
m833 = m12;
m834 = m13;
}
u32 v379 = At<u32>(a1, 0x38);
u32 m840;
if (v379 == 0) {
u32 t153 = (u32)__builtin_bswap32(m838);
m840 = t153;
} else {
m840 = m838;
}
At<u32>(loc18, 0x0) = m840;
u64 r154 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
u64 v380 = At<u64>((void*)m18, 0x68);
u64 m859;
if (v380 == 0) {
u64 r155 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r155, 0x10) = 0x0;
At<u64>((void*)r155, 0x18) = 0x0;
At<u32>((void*)r155, 0x8) = 0x2;
At<u32>((void*)r155, 0x40) = 0x0;
At<u16>((void*)r155, 0xC) = 0xFFFF;
At<u64>((void*)r155, 0x44) = 0x110000003D;
At<u64>((void*)r155, 0x4C) = 0x1C0000001E;
At<u64>((void*)r155, 0x54) = 0xD;
At<u64>((void*)r155, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r155, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r155, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r155, 0x70) = 0x1;
At<void*>((void*)r155, 0x0) = G_710178EC30;
At<u64>((void*)r155, 0x20) = 0x0;
At<u64>((void*)r155, 0x28) = 0x0;
At<u64>((void*)r155, 0x30) = 0x0;
At<u64>((void*)r155, 0x38) = 0x0;
u64 v381 = At<u64>((void*)m18, 0x68);
u64 m852;
if (v381 == r155) {
m852 = r155;
} else {
At<u64>((void*)m18, 0x68) = r155;
u64 m845;
if (v381 == 0) {
m845 = r155;
} else {
u64 v382 = At<u64>((void*)v381, 0x0);
u64 v383 = At<u64>((void*)v382, 0x8);
((void (*)(u64))v383)(v381);
u64 v384 = At<u64>((void*)m18, 0x68);
m845 = v384;
}
m852 = m845;
}
m859 = m852;
} else {
m859 = v380;
}
u64 v385 = At<u64>((void*)m859, 0x0);
m1541 = v385;
m1540 = r154;
m1538 = m859;
m1539 = 0x1;
goto tail3;
}
case 3:
{
u32 v386 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m869;
f32 m862;
f32 m863;
f32 m864;
f32 m865;
if (v386 == 0) {
Floats4f r157 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v387 = At<u32>(loc18, 0x0);
m869 = v387;
m862 = r157.f0;
m863 = r157.f1;
m864 = r157.f2;
m865 = r157.f3;
} else {
u64 v388 = At<u64>(a1, 0x20);
u64 v389 = At<u64>(a1, 0x8);
u64 t154 = (u64)((u8*)v388) + v389;
u32 v390 = At<u32>((void*)t154, 0x0);
At<void*>(a1, 0x8) = (u8*)v389 + 0x4;
u64 v391 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v391 + 0x4;
m869 = v390;
m862 = m10;
m863 = m11;
m864 = m12;
m865 = m13;
}
u32 v392 = At<u32>(a1, 0x38);
u32 m871;
if (v392 == 0) {
u32 t155 = (u32)__builtin_bswap32(m869);
m871 = t155;
} else {
m871 = m869;
}
At<u32>(loc18, 0x0) = m871;
u64 r158 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
u64 v393 = At<u64>((void*)m18, 0x68);
u64 m890;
if (v393 == 0) {
u64 r159 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r159, 0x10) = 0x0;
At<u64>((void*)r159, 0x18) = 0x0;
At<u32>((void*)r159, 0x8) = 0x2;
At<u32>((void*)r159, 0x40) = 0x0;
At<u16>((void*)r159, 0xC) = 0xFFFF;
At<u64>((void*)r159, 0x44) = 0x110000003D;
At<u64>((void*)r159, 0x4C) = 0x1C0000001E;
At<u64>((void*)r159, 0x54) = 0xD;
At<u64>((void*)r159, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r159, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r159, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r159, 0x70) = 0x1;
At<void*>((void*)r159, 0x0) = G_710178EC30;
At<u64>((void*)r159, 0x20) = 0x0;
At<u64>((void*)r159, 0x28) = 0x0;
At<u64>((void*)r159, 0x30) = 0x0;
At<u64>((void*)r159, 0x38) = 0x0;
u64 v394 = At<u64>((void*)m18, 0x68);
u64 m883;
if (v394 == r159) {
m883 = r159;
} else {
At<u64>((void*)m18, 0x68) = r159;
u64 m876;
if (v394 == 0) {
m876 = r159;
} else {
u64 v395 = At<u64>((void*)v394, 0x0);
u64 v396 = At<u64>((void*)v395, 0x8);
((void (*)(u64))v396)(v394);
u64 v397 = At<u64>((void*)m18, 0x68);
m876 = v397;
}
m883 = m876;
}
m890 = m883;
} else {
m890 = v393;
}
u64 v398 = At<u64>((void*)m890, 0x0);
m1533 = v398;
m1532 = r158;
m1530 = m890;
m1531 = 0x1;
goto tail2;
}
case 1:
{
u32 v399 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m900;
f32 m893;
f32 m894;
f32 m895;
f32 m896;
if (v399 == 0) {
Floats4f r161 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v400 = At<u32>(loc18, 0x0);
m900 = v400;
m893 = r161.f0;
m894 = r161.f1;
m895 = r161.f2;
m896 = r161.f3;
} else {
u64 v401 = At<u64>(a1, 0x20);
u64 v402 = At<u64>(a1, 0x8);
u64 t156 = (u64)((u8*)v401) + v402;
u32 v403 = At<u32>((void*)t156, 0x0);
At<void*>(a1, 0x8) = (u8*)v402 + 0x4;
u64 v404 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v404 + 0x4;
m900 = v403;
m893 = m10;
m894 = m11;
m895 = m12;
m896 = m13;
}
u32 v405 = At<u32>(a1, 0x38);
u32 m902;
if (v405 == 0) {
u32 t157 = (u32)__builtin_bswap32(m900);
m902 = t157;
} else {
m902 = m900;
}
At<u32>(loc18, 0x0) = m902;
u64 r162 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
u64 v406 = At<u64>((void*)m18, 0x68);
u64 m921;
if (v406 == 0) {
u64 r163 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r163, 0x10) = 0x0;
At<u64>((void*)r163, 0x18) = 0x0;
At<u32>((void*)r163, 0x8) = 0x2;
At<u32>((void*)r163, 0x40) = 0x0;
At<u16>((void*)r163, 0xC) = 0xFFFF;
At<u64>((void*)r163, 0x44) = 0x110000003D;
At<u64>((void*)r163, 0x4C) = 0x1C0000001E;
At<u64>((void*)r163, 0x54) = 0xD;
At<u64>((void*)r163, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r163, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r163, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r163, 0x70) = 0x1;
At<void*>((void*)r163, 0x0) = G_710178EC30;
At<u64>((void*)r163, 0x20) = 0x0;
At<u64>((void*)r163, 0x28) = 0x0;
At<u64>((void*)r163, 0x30) = 0x0;
At<u64>((void*)r163, 0x38) = 0x0;
u64 v407 = At<u64>((void*)m18, 0x68);
u64 m914;
if (v407 == r163) {
m914 = r163;
} else {
At<u64>((void*)m18, 0x68) = r163;
u64 m907;
if (v407 == 0) {
m907 = r163;
} else {
u64 v408 = At<u64>((void*)v407, 0x0);
u64 v409 = At<u64>((void*)v408, 0x8);
((void (*)(u64))v409)(v407);
u64 v410 = At<u64>((void*)m18, 0x68);
m907 = v410;
}
m914 = m907;
}
m921 = m914;
} else {
m921 = v406;
}
u64 v411 = At<u64>((void*)m921, 0x0);
m1589 = v411;
m1588 = r162;
m1586 = m921;
m1587 = 0x1;
goto tail8;
}
}
}
}
}
tail28:;
{
u64 v412 = At<u64>(loc18, 0x30);
u32 v413 = (u32)At<u8>((void*)v412, 0x2);
u32 v414 = (u32)At<u16>((void*)v412, 0x0);
u32 t158 = (u32)(v414 | (v413 << 16));
u32 t159 = (u32)(t158 & 0xFFFFBFFFu);
u32 t160 = (u32)(t159 | (m930 << 14));
m1579 = v412;
m1580 = t160;
m1581 = t159;
m1576 = m928;
goto tail7;
}
}
}
tail11:;
{
u32 t161 = (u32)(m940 >> 16);
At<u16>((void*)m939, 0x0) = (u16)m941;
At<u8>((void*)m939, 0x2) = (u8)t161;
l1 = m936;
continue;
}
} else {
if ((s32)m9 > (s32)0x5356562Fu) {
if ((s32)m9 <= (s32)0x544D5451u) {
if ((s32)m9 > (s32)0x53574352u) {
if ((s32)m9 > (s32)0x54454D51u) {
if ((s32)m9 > (s32)0x54455856u) {
if (m9 == 0x54455857u) {
u32 v415 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m956;
u64 m946;
u64 m954;
if (!(v415 == 0)) {
u64 v418 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v418 + 0x4;
u64 v419 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v419 + 0x4;
m946 = m14;
goto tail41;
}
{
u64 r165 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v416 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v416 != 0) {
m946 = r165;
goto tail41;
}
u64 r166 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v417 = (u32)At<u8>(loc18, 0x0);
m956 = v417;
m954 = r166;
goto tail42;
}
tail41:;
{
u64 v420 = At<u64>(a1, 0x20);
u64 v421 = At<u64>(a1, 0x8);
u64 t162 = (u64)((u8*)v420) + v421;
u32 v422 = (u32)At<u8>((void*)t162, 0x0);
At<void*>(a1, 0x8) = (u8*)v421 + 0x1;
u64 v423 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v423 + 0x1;
m956 = v422;
m954 = m946;
}
tail42:;
u64 v424 = At<u64>(loc18, 0x30);
u32 t163 = (u32)((m956 != 0x0u) ? 1 : 0);
u32 v425 = (u32)At<u8>((void*)v424, 0x2);
u32 v426 = (u32)At<u16>((void*)v424, 0x0);
u32 t164 = (u32)(v426 | (v425 << 16));
u32 t165 = (u32)(t164 & 0xFFFFFEFFu);
u32 t166 = (u32)(t165 | (t163 << 8));
m1579 = v424;
m1580 = t166;
m1581 = t165;
m1576 = m954;
goto tail7;
} else {
if (m9 != 0x54494D45u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r167 = Fn_71003986D8(m18, a1);
At<u64>((void*)l3, 0x1F0) = r167;
l1 = r167;
continue;
}
}
} else {
if (m9 == 0x54454D52u) {
u64 r168 = Fn_710039EA5C(m18, a1);
At<u64>((void*)l3, 0x98) = r168;
l1 = r168;
continue;
} else {
if (m9 != 0x54454D54u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r169 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
At<u64>((void*)l3, 0x90) = r169;
l1 = r169;
continue;
}
}
}
} else {
if ((s32)m9 > (s32)0x53595352u) {
if (m9 == 0x53595353u) {
u64 r170 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
At<u64>((void*)l3, 0x80) = r170;
l1 = r170;
continue;
} else {
if (m9 != 0x53595354u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r171 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
At<u64>((void*)l3, 0x70) = r171;
l1 = r171;
continue;
}
}
} else {
if (m9 == 0x53574353u) {
u32 v427 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m966;
u64 m964;
u64 m975;
u64 m986;
u64 m965;
u64 m976;
u64 m987;
if (!(v427 == 0)) {
u64 v432 = At<u64>(a1, 0x8);
At<u32>(loc18, 0x0) = 0x0;
u64 v433 = At<u64>(a1, 0x30);
At<void*>(a1, 0x8) = (u8*)v432 + 0x4;
u32 v434 = At<u32>(a1, 0x38);
At<void*>(a1, 0x30) = (u8*)v433 + 0x4;
m966 = v434;
m964 = l4;
m965 = l6;
goto tail43;
}
{
Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v428 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 v429 = At<u32>(a1, 0x38);
if (v428 != 0) {
m966 = v429;
m964 = 0x4B494C4B;
m965 = 0x53485453;
goto tail43;
}
Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v430 = At<u32>(loc18, 0x0);
At<u32>(loc0, 0x10) = v430;
u32 v431 = At<u32>(a1, 0x38);
if (!(v431 != 0)) {
m975 = 0x4B494C4B;
m976 = 0x53485453;
goto tail44;
}
m986 = 0x4B494C4B;
m987 = 0x53485453;
goto tail46;
}
tail43:;
{
u64 v435 = At<u64>(a1, 0x20);
u64 v436 = At<u64>(a1, 0x8);
u64 t167 = (u64)((u8*)v435) + v436;
u32 v437 = At<u32>((void*)t167, 0x0);
At<u32>(loc0, 0x10) = v437;
At<void*>(a1, 0x8) = (u8*)v436 + 0x4;
u64 v438 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v438 + 0x4;
if (m966 == 0) {
m975 = m964;
m976 = m965;
goto tail44;
}
m986 = m964;
m987 = m965;
goto tail46;
}
tail44:;
{
u32 v439 = At<u32>(loc0, 0x10);
u32 t168 = (u32)__builtin_bswap32(v439);
At<u32>(loc0, 0x10) = t168;
m986 = m975;
m987 = m976;
goto tail46;
}
tail46:;
u64 r174 = Fn__ZnwmPKcPv(0x54, G_71013B3A56, 0x0);
At<u32>((void*)r174, 0x0) = 0x0;
u64 v440 = At<u64>((void*)l3, 0x120);
u64 m1010;
if (v440 != r174) {
At<u64>((void*)l3, 0x120) = r174;
u64 m1002;
if (v440 == 0) {
m1002 = r174;
} else {
u64 v441 = At<u64>(G_710182C348, 0x10);
u64 v442 = At<u64>(G_710182C348, 0);
u64 t169 = (u64)(v440 - v442);
u64 t170 = (u64)(t169 >> 17);
u64 t171 = (u64)(t170 & 0x7FFFFFFFFFF8ull);
u64 t172 = (u64)((u8*)v441) + t171;
u64 v443 = At<u64>((void*)t172, 0x0);
u64 v444 = At<u64>(G_710182C368, 0);
u64 t173 = (u64)((v443 == 0x0ull) ? v444 : v443);
u64 m994;
if (t173 == 0) {
m994 = t173;
} else {
u64 v445 = At<u64>((void*)t173, 0x0);
u64 v446 = At<u64>((void*)v445, 0x30);
u64 r175 = ((u64 (*)(u64, u64))v446)(t173, v440);
m994 = r175;
}
m1002 = m994;
}
m1010 = m1002;
} else {
m1010 = r174;
}
u32 v447 = At<u32>(loc0, 0x10);
if ((s32)v447 < (s32)0x1u) {
u64 nl1 = m1010;
u64 nl4 = m986;
u64 nl6 = m987;
l1 = nl1;
l4 = nl4;
l6 = nl6;
continue;
} else {
u64 l10 = m1010;
u64 l11 = l2;
u64 l12 = l3;
u64 l13 = 0x0;
u64 l14 = l5;
for (;;) {
Pair2 p176 = ((Pair2 (*)(void*, void*))Fn_7100394954)(m18, a1);
u64 r176 = p176.x;
u64 y176 = p176.y;
if (r176 == 0) {
m1612 = r176;
m1613 = y176;
goto brk0;
} else {
u64 v448 = At<u64>((void*)r176, 0x10);
u64 m1024;
if (v448 != 0) {
m1024 = v448;
} else {
u64 r177 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1014;
u32 t175 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1014 = t175;
At<u32>((void*)r177, 0x0) = m1014;
At<u64>((void*)r177, 0x8) = r176;
At<u64>((void*)r177, 0x10) = 0x0;
At<u8>((void*)r177, 0x28) = 0x18;
At<u32>((void*)r177, 0x2C) = 0x0;
At<u64>((void*)r177, 0x18) = 0x0;
At<u64>((void*)r177, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v449 = At<u64>((void*)r176, 0x0);
At<u64>((void*)r176, 0x10) = r177;
u64 v450 = At<u64>((void*)v449, 0x118);
Floats4f r178 = ((Floats4f (*)(u64))v450)(r176);
u64 v451 = At<u64>((void*)r176, 0x10);
Fn_71000A6308(v451);
u64 v452 = At<u64>((void*)r176, 0x10);
m1024 = v452;
}
u32 v453 = (u32)At<u8>((void*)m1024, 0x28);
u64 v454 = At<u64>((void*)l12, 0x120);
u32 t182 = (u32)((u32)l13 + 0x1Au);
u32 t183 = (u32)(0x2u & ~ (v453 << 1));
u64 r180 = Fn_LazyObjectOwner_Get(m18, (u64)t183, 0xFFFF);
u64 v455 = At<u64>((void*)r180, 0x0);
u64 v456 = At<u64>((void*)v455, 0x10);
u64 r181 = ((u64 (*)(u64, u64, u64, u64, u64))v456)(r180, (u64)t183, 0x3, (u64)t182, r176);
u64 v457 = (u64)(s32)At<u32>((void*)v454, 0x0);
u32 t184 = (u32)((u32)l13 + 0x1u);
u64 t185 = (u64)(v454 + (v457 << 2));
At<u32>((void*)t185, 0x4) = (u32)r181;
u32 v458 = At<u32>((void*)v454, 0x0);
u32 t186 = (u32)(v458 + 0x1u);
At<u32>((void*)v454, 0x0) = t186;
u32 v459 = At<u32>(loc0, 0x10);
if (t184 != v459) {
u64 nl10 = r181;
u64 nl11 = (u64)(u32)l11;
u64 nl13 = (u64)t184;
l10 = nl10;
l11 = nl11;
l13 = nl13;
continue;
} else {
f32 nl0 = 0.0f;
u64 nl1 = r181;
u64 nl2 = (u64)(u32)l11;
u64 nl3 = l12;
u64 nl4 = 0x4B494C4B;
u64 nl5 = l14;
u64 nl6 = 0x53485453;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
goto cont0;
}
}
}
}
} else {
if (m9 != 0x53595352u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r182 = Fn_710039EA5C(m18, a1);
At<u64>((void*)l3, 0x78) = r182;
l1 = r182;
continue;
}
}
}
}
} else {
u32 t187 = (u32)(m9 + (u32)l2);
if (t187 >= 0xAu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r183 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
u64 v460 = At<u64>((void*)m18, 0x70);
u64 m1043;
if (v460 == 0) {
u64 r184 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r184, 0x8) = 0x0;
At<u32>((void*)r184, 0x40) = 0x0;
At<u16>((void*)r184, 0xC) = 0xFFFF;
At<u64>((void*)r184, 0x44) = 0x110000003D;
At<u64>((void*)r184, 0x10) = 0x0;
At<u64>((void*)r184, 0x18) = 0x0;
At<u64>((void*)r184, 0x4C) = 0x1C0000001E;
At<u64>((void*)r184, 0x54) = 0xD;
At<u64>((void*)r184, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r184, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r184, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r184, 0x70) = 0x1;
At<void*>((void*)r184, 0x0) = G_710178EC98;
At<u64>((void*)r184, 0x20) = 0x0;
At<u64>((void*)r184, 0x28) = 0x0;
At<u64>((void*)r184, 0x30) = 0x0;
At<u64>((void*)r184, 0x38) = 0x0;
u64 v461 = At<u64>((void*)m18, 0x70);
u64 m1036;
if (v461 == r184) {
m1036 = r184;
} else {
At<u64>((void*)m18, 0x70) = r184;
u64 m1029;
if (v461 == 0) {
m1029 = r184;
} else {
u64 v462 = At<u64>((void*)v461, 0x0);
u64 v463 = At<u64>((void*)v462, 0x8);
((void (*)(u64))v463)(v461);
u64 v464 = At<u64>((void*)m18, 0x70);
m1029 = v464;
}
m1036 = m1029;
}
m1043 = m1036;
} else {
m1043 = v460;
}
u64 v465 = At<u64>((void*)m1043, 0x0);
m1571 = v465;
m1569 = t187;
m1570 = r183;
m1567 = m1043;
m1568 = 0x3;
goto tail6;
}
}
} else {
if ((s32)m9 <= (s32)0x564C4D31u) {
if ((s32)m9 <= (s32)0x5641562Fu) {
if (m9 == 0x544D5452u) {
u32 v466 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v466 == 0) {
Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
} else {
u64 v467 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v467 + 0x1;
u64 v468 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v468 + 0x1;
}
u64 r187 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
f32 r188 = Fn_71004B2968(r187, 0x2, m18, a1);
u64 v469 = At<u64>((void*)l3, 0x1A0);
if (v469 == r187) {
f32 nl0 = r188;
u64 nl1 = v469;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>((void*)l3, 0x1A0) = r187;
if (v469 == 0) {
f32 nl0 = r188;
u64 nl1 = v469;
l0 = nl0;
l1 = nl1;
continue;
} else {
m1546 = v469;
goto tail4;
}
}
} else {
if (m9 == 0x5453504Eu) {
u32 v470 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1060;
f32 m1054;
f32 m1055;
f32 m1056;
f32 m1057;
if (v470 == 0) {
Floats4f r189 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v471 = At<u32>(loc18, 0x0);
m1060 = v471;
m1054 = r189.f0;
m1055 = r189.f1;
m1056 = r189.f2;
m1057 = r189.f3;
} else {
u64 v472 = At<u64>(a1, 0x20);
u64 v473 = At<u64>(a1, 0x8);
u64 t188 = (u64)((u8*)v472) + v473;
u32 v474 = At<u32>((void*)t188, 0x0);
At<void*>(a1, 0x8) = (u8*)v473 + 0x4;
u64 v475 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v475 + 0x4;
m1060 = v474;
m1054 = m10;
m1055 = m11;
m1056 = m12;
m1057 = m13;
}
u32 v476 = At<u32>(a1, 0x38);
u32 m1062;
if (v476 == 0) {
u32 t189 = (u32)__builtin_bswap32(m1060);
m1062 = t189;
} else {
m1062 = m1060;
}
At<u32>(loc18, 0x0) = m1062;
u64 r190 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
u64 v477 = At<u64>((void*)m18, 0x70);
u64 m1081;
if (v477 == 0) {
u64 r191 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r191, 0x8) = 0x0;
At<u32>((void*)r191, 0x40) = 0x0;
At<u16>((void*)r191, 0xC) = 0xFFFF;
At<u64>((void*)r191, 0x44) = 0x110000003D;
At<u64>((void*)r191, 0x10) = 0x0;
At<u64>((void*)r191, 0x18) = 0x0;
At<u64>((void*)r191, 0x4C) = 0x1C0000001E;
At<u64>((void*)r191, 0x54) = 0xD;
At<u64>((void*)r191, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r191, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r191, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r191, 0x70) = 0x1;
At<void*>((void*)r191, 0x0) = G_710178EC98;
At<u64>((void*)r191, 0x20) = 0x0;
At<u64>((void*)r191, 0x28) = 0x0;
At<u64>((void*)r191, 0x30) = 0x0;
At<u64>((void*)r191, 0x38) = 0x0;
u64 v478 = At<u64>((void*)m18, 0x70);
u64 m1074;
if (v478 == r191) {
m1074 = r191;
} else {
At<u64>((void*)m18, 0x70) = r191;
u64 m1067;
if (v478 == 0) {
m1067 = r191;
} else {
u64 v479 = At<u64>((void*)v478, 0x0);
u64 v480 = At<u64>((void*)v479, 0x8);
((void (*)(u64))v480)(v478);
u64 v481 = At<u64>((void*)m18, 0x70);
m1067 = v481;
}
m1074 = m1067;
}
m1081 = m1074;
} else {
m1081 = v477;
}
u64 v482 = At<u64>((void*)m1081, 0x0);
u64 v483 = At<u64>((void*)v482, 0x10);
u64 r193 = ((u64 (*)(u64, u64, u64, u64, u64))v483)(m1081, 0x0, 0x1, 0x1A, r190);
At<u32>((void*)l3, 0x188) = (u32)r193;
f32 nl0 = 0.0f;
u64 nl1 = r193;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 != 0x54585550u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v484 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1098;
u64 m1088;
u64 m1096;
if (!(v484 == 0)) {
u64 v487 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v487 + 0x4;
u64 v488 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v488 + 0x4;
m1088 = m14;
goto tail48;
}
{
u64 r194 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v485 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v485 != 0) {
m1088 = r194;
goto tail48;
}
u64 r195 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v486 = (u32)At<u8>(loc18, 0x0);
m1098 = v486;
m1096 = r195;
goto tail49;
}
tail48:;
{
u64 v489 = At<u64>(a1, 0x20);
u64 v490 = At<u64>(a1, 0x8);
u64 t190 = (u64)((u8*)v489) + v490;
u32 v491 = (u32)At<u8>((void*)t190, 0x0);
At<void*>(a1, 0x8) = (u8*)v490 + 0x1;
u64 v492 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v492 + 0x1;
m1098 = v491;
m1096 = m1088;
}
tail49:;
u64 v493 = At<u64>(loc18, 0x30);
u32 t191 = (u32)((m1098 != 0x0u) ? 1 : 0);
u32 v494 = (u32)At<u8>((void*)v493, 0x2);
u32 v495 = (u32)At<u16>((void*)v493, 0x0);
u32 t192 = (u32)(v495 | (v494 << 16));
u32 t193 = (u32)(t192 & 0xFFFFFDFFu);
u32 t194 = (u32)(t193 | (t191 << 9));
m1579 = v493;
m1580 = t194;
m1581 = t193;
m1576 = m1096;
goto tail7;
}
}
}
} else {
u32 t195 = (u32)(m9 + 0xA9BEA9D0u);
if (t195 > 0x3u) {
if (m9 == 0x5643414Cu) {
u64 r196 = Fn_71003986D8(m18, a1);
u64 v496 = At<u64>((void*)r196, 0x10);
u64 m1110;
if (v496 != 0) {
m1110 = v496;
} else {
u64 r197 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1100;
u32 t197 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1100 = t197;
At<u32>((void*)r197, 0x0) = m1100;
At<u64>((void*)r197, 0x8) = r196;
At<u64>((void*)r197, 0x10) = 0x0;
At<u8>((void*)r197, 0x28) = 0x18;
At<u32>((void*)r197, 0x2C) = 0x0;
At<u64>((void*)r197, 0x18) = 0x0;
At<u64>((void*)r197, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v497 = At<u64>((void*)r196, 0x0);
At<u64>((void*)r196, 0x10) = r197;
u64 v498 = At<u64>((void*)v497, 0x118);
Floats4f r198 = ((Floats4f (*)(u64))v498)(r196);
u64 v499 = At<u64>((void*)r196, 0x10);
Fn_71000A6308(v499);
u64 v500 = At<u64>((void*)r196, 0x10);
m1110 = v500;
}
u32 v501 = (u32)At<u8>((void*)m1110, 0x28);
u64 m1143;
if (((v501 >> 0) & 1) != 0) {
u64 v502 = At<u64>((void*)r196, 0x0);
u64 v503 = At<u64>((void*)v502, 0x78);
u64 r200 = ((u64 (*)(u64, void*))v503)(r196, (loc18 + 0x0));
if ((((u32)r200 >> 0) & 1) == 0) {
goto tail50;
} else {
f32 v504 = At<f32>(loc18, 0x0);
if (!(v504 == 0.0f)) {
goto tail50;
} else {
m1515 = r196;
m1509 = v504;
goto tail0;
}
}
} else {
goto tail50;
}
tail50:;
{
u64 v505 = At<u64>((void*)m18, 0x70);
u64 m1136;
if (v505 == 0) {
u64 r201 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r201, 0x8) = 0x0;
At<u32>((void*)r201, 0x40) = 0x0;
At<u16>((void*)r201, 0xC) = 0xFFFF;
At<u64>((void*)r201, 0x44) = 0x110000003D;
At<u64>((void*)r201, 0x10) = 0x0;
At<u64>((void*)r201, 0x18) = 0x0;
At<u64>((void*)r201, 0x4C) = 0x1C0000001E;
At<u64>((void*)r201, 0x54) = 0xD;
At<u64>((void*)r201, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r201, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r201, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r201, 0x70) = 0x1;
At<void*>((void*)r201, 0x0) = G_710178EC98;
At<u64>((void*)r201, 0x20) = 0x0;
At<u64>((void*)r201, 0x28) = 0x0;
At<u64>((void*)r201, 0x30) = 0x0;
At<u64>((void*)r201, 0x38) = 0x0;
u64 v506 = At<u64>((void*)m18, 0x70);
u64 m1129;
if (v506 == r201) {
m1129 = r201;
} else {
At<u64>((void*)m18, 0x70) = r201;
u64 m1122;
if (v506 == 0) {
m1122 = r201;
} else {
u64 v507 = At<u64>((void*)v506, 0x0);
u64 v508 = At<u64>((void*)v507, 0x8);
((void (*)(u64))v508)(v506);
u64 v509 = At<u64>((void*)m18, 0x70);
m1122 = v509;
}
m1129 = m1122;
}
m1136 = m1129;
} else {
m1136 = v505;
}
m1143 = m1136;
goto tail51;
}
tail51:;
{
u64 v510 = At<u64>((void*)m1143, 0x0);
u64 v511 = At<u64>((void*)v510, 0x10);
u64 r203 = ((u64 (*)(u64, u64, u64, u64, u64, f32))v511)(m1143, 0x0, 0x2, 0x16, r196, JUNK_S(0));
At<u32>((void*)l3, 0x1C8) = (u32)r203;
f32 nl0 = 0.0f;
u64 nl1 = r203;
l0 = nl0;
l1 = nl1;
continue;
}
} else {
if (m9 != 0x56454C4Du) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r204 = Fn_Init7603B8(m18, a1);
At<u64>((void*)l3, 0x170) = r204;
l1 = r204;
continue;
}
}
} else {
switch (t195) {
case 0:
{
u64 r205 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
u64 v512 = At<u64>((void*)m18, 0x68);
u64 m1164;
if (v512 == 0) {
u64 r206 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r206, 0x10) = 0x0;
At<u64>((void*)r206, 0x18) = 0x0;
At<u32>((void*)r206, 0x8) = 0x2;
At<u32>((void*)r206, 0x40) = 0x0;
At<u16>((void*)r206, 0xC) = 0xFFFF;
At<u64>((void*)r206, 0x44) = 0x110000003D;
At<u64>((void*)r206, 0x4C) = 0x1C0000001E;
At<u64>((void*)r206, 0x54) = 0xD;
At<u64>((void*)r206, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r206, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r206, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r206, 0x70) = 0x1;
At<void*>((void*)r206, 0x0) = G_710178EC30;
At<u64>((void*)r206, 0x20) = 0x0;
At<u64>((void*)r206, 0x28) = 0x0;
At<u64>((void*)r206, 0x30) = 0x0;
At<u64>((void*)r206, 0x38) = 0x0;
u64 v513 = At<u64>((void*)m18, 0x68);
u64 m1157;
if (v513 == r206) {
m1157 = r206;
} else {
At<u64>((void*)m18, 0x68) = r206;
u64 m1150;
if (v513 == 0) {
m1150 = r206;
} else {
u64 v514 = At<u64>((void*)v513, 0x0);
u64 v515 = At<u64>((void*)v514, 0x8);
((void (*)(u64))v515)(v513);
u64 v516 = At<u64>((void*)m18, 0x68);
m1150 = v516;
}
m1157 = m1150;
}
m1164 = m1157;
} else {
m1164 = v512;
}
u64 v517 = At<u64>((void*)m1164, 0x0);
m1597 = v517;
m1596 = r205;
m1594 = m1164;
m1595 = 0x3;
goto tail9;
}
case 2:
{
u64 r208 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
u64 v518 = At<u64>((void*)m18, 0x68);
u64 m1185;
if (v518 == 0) {
u64 r209 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r209, 0x10) = 0x0;
At<u64>((void*)r209, 0x18) = 0x0;
At<u32>((void*)r209, 0x8) = 0x2;
At<u32>((void*)r209, 0x40) = 0x0;
At<u16>((void*)r209, 0xC) = 0xFFFF;
At<u64>((void*)r209, 0x44) = 0x110000003D;
At<u64>((void*)r209, 0x4C) = 0x1C0000001E;
At<u64>((void*)r209, 0x54) = 0xD;
At<u64>((void*)r209, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r209, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r209, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r209, 0x70) = 0x1;
At<void*>((void*)r209, 0x0) = G_710178EC30;
At<u64>((void*)r209, 0x20) = 0x0;
At<u64>((void*)r209, 0x28) = 0x0;
At<u64>((void*)r209, 0x30) = 0x0;
At<u64>((void*)r209, 0x38) = 0x0;
u64 v519 = At<u64>((void*)m18, 0x68);
u64 m1178;
if (v519 == r209) {
m1178 = r209;
} else {
At<u64>((void*)m18, 0x68) = r209;
u64 m1171;
if (v519 == 0) {
m1171 = r209;
} else {
u64 v520 = At<u64>((void*)v519, 0x0);
u64 v521 = At<u64>((void*)v520, 0x8);
((void (*)(u64))v521)(v519);
u64 v522 = At<u64>((void*)m18, 0x68);
m1171 = v522;
}
m1178 = m1171;
}
m1185 = m1178;
} else {
m1185 = v518;
}
u64 v523 = At<u64>((void*)m1185, 0x0);
m1541 = v523;
m1540 = r208;
m1538 = m1185;
m1539 = 0x3;
goto tail3;
}
case 3:
{
u64 r211 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
u64 v524 = At<u64>((void*)m18, 0x68);
u64 m1206;
if (v524 == 0) {
u64 r212 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r212, 0x10) = 0x0;
At<u64>((void*)r212, 0x18) = 0x0;
At<u32>((void*)r212, 0x8) = 0x2;
At<u32>((void*)r212, 0x40) = 0x0;
At<u16>((void*)r212, 0xC) = 0xFFFF;
At<u64>((void*)r212, 0x44) = 0x110000003D;
At<u64>((void*)r212, 0x4C) = 0x1C0000001E;
At<u64>((void*)r212, 0x54) = 0xD;
At<u64>((void*)r212, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r212, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r212, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r212, 0x70) = 0x1;
At<void*>((void*)r212, 0x0) = G_710178EC30;
At<u64>((void*)r212, 0x20) = 0x0;
At<u64>((void*)r212, 0x28) = 0x0;
At<u64>((void*)r212, 0x30) = 0x0;
At<u64>((void*)r212, 0x38) = 0x0;
u64 v525 = At<u64>((void*)m18, 0x68);
u64 m1199;
if (v525 == r212) {
m1199 = r212;
} else {
At<u64>((void*)m18, 0x68) = r212;
u64 m1192;
if (v525 == 0) {
m1192 = r212;
} else {
u64 v526 = At<u64>((void*)v525, 0x0);
u64 v527 = At<u64>((void*)v526, 0x8);
((void (*)(u64))v527)(v525);
u64 v528 = At<u64>((void*)m18, 0x68);
m1192 = v528;
}
m1199 = m1192;
}
m1206 = m1199;
} else {
m1206 = v524;
}
u64 v529 = At<u64>((void*)m1206, 0x0);
m1533 = v529;
m1532 = r211;
m1530 = m1206;
m1531 = 0x3;
goto tail2;
}
case 1:
{
u64 r214 = Fn_7100394954(m18, a1, m10, m11, m12, m13);
u64 v530 = At<u64>((void*)m18, 0x68);
u64 m1227;
if (v530 == 0) {
u64 r215 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u64>((void*)r215, 0x10) = 0x0;
At<u64>((void*)r215, 0x18) = 0x0;
At<u32>((void*)r215, 0x8) = 0x2;
At<u32>((void*)r215, 0x40) = 0x0;
At<u16>((void*)r215, 0xC) = 0xFFFF;
At<u64>((void*)r215, 0x44) = 0x110000003D;
At<u64>((void*)r215, 0x4C) = 0x1C0000001E;
At<u64>((void*)r215, 0x54) = 0xD;
At<u64>((void*)r215, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r215, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r215, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r215, 0x70) = 0x1;
At<void*>((void*)r215, 0x0) = G_710178EC30;
At<u64>((void*)r215, 0x20) = 0x0;
At<u64>((void*)r215, 0x28) = 0x0;
At<u64>((void*)r215, 0x30) = 0x0;
At<u64>((void*)r215, 0x38) = 0x0;
u64 v531 = At<u64>((void*)m18, 0x68);
u64 m1220;
if (v531 == r215) {
m1220 = r215;
} else {
At<u64>((void*)m18, 0x68) = r215;
u64 m1213;
if (v531 == 0) {
m1213 = r215;
} else {
u64 v532 = At<u64>((void*)v531, 0x0);
u64 v533 = At<u64>((void*)v532, 0x8);
((void (*)(u64))v533)(v531);
u64 v534 = At<u64>((void*)m18, 0x68);
m1213 = v534;
}
m1220 = m1213;
}
m1227 = m1220;
} else {
m1227 = v530;
}
u64 v535 = At<u64>((void*)m1227, 0x0);
m1589 = v535;
m1588 = r214;
m1586 = m1227;
m1587 = 0x3;
goto tail8;
}
}
}
}
} else {
if ((s32)m9 > (s32)0x58464D43u) {
if ((s32)m9 <= (s32)0x5A465445u) {
if (m9 == 0x58464D44u) {
u64 r217 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x2);
At<u8>((void*)l3, 0x68) = (u8)(u32)r217;
l1 = r217;
continue;
} else {
if (m9 != 0x5A425546u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v536 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1244;
u64 m1234;
u64 m1242;
if (!(v536 == 0)) {
u64 v539 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v539 + 0x4;
u64 v540 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v540 + 0x4;
m1234 = m14;
goto tail55;
}
{
u64 r218 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v537 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v537 != 0) {
m1234 = r218;
goto tail55;
}
u64 r219 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v538 = (u32)At<u8>(loc18, 0x0);
m1244 = v538;
m1242 = r219;
goto tail56;
}
tail55:;
{
u64 v541 = At<u64>(a1, 0x20);
u64 v542 = At<u64>(a1, 0x8);
u64 t204 = (u64)((u8*)v541) + v542;
u32 v543 = (u32)At<u8>((void*)t204, 0x0);
At<void*>(a1, 0x8) = (u8*)v542 + 0x1;
u64 v544 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v544 + 0x1;
m1244 = v543;
m1242 = m1234;
}
tail56:;
u64 v545 = At<u64>(loc18, 0x30);
u32 t205 = (u32)((m1244 != 0x0u) ? 1 : 0);
u32 v546 = (u32)At<u8>((void*)v545, 0x2);
u32 v547 = (u32)At<u16>((void*)v545, 0x0);
u32 t206 = (u32)(v547 | (v546 << 16));
u32 t207 = (u32)(t206 & 0xFFFFFBFFu);
u32 t208 = (u32)(t207 | (t205 << 10));
m1579 = v545;
m1580 = t208;
m1581 = t207;
m1576 = m1242;
goto tail7;
}
}
} else {
if (m9 == 0x5A465446u) {
u32 v548 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m1252;
u64 m1250;
if (v548 == 0) {
u64 r220 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v549 = (u32)At<u8>(loc18, 0x0);
m1252 = v549;
m1250 = r220;
} else {
u64 v550 = At<u64>(a1, 0x20);
u64 v551 = At<u64>(a1, 0x8);
u64 t209 = (u64)((u8*)v550) + v551;
u32 v552 = (u32)At<u8>((void*)t209, 0x0);
At<void*>(a1, 0x8) = (u8*)v551 + 0x1;
u64 v553 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v553 + 0x1;
m1252 = v552;
m1250 = m14;
}
u32 v554 = At<u32>((void*)l3, 0x6C);
u32 t210 = (u32)((v554 & ~(u32)0x3) | ((m1252 >> 0) & 0x3));
At<u32>((void*)l3, 0x6C) = t210;
l1 = m1250;
continue;
} else {
if (m9 != 0x5A544553u) {
if (m9 != 0x5F454E44u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 v555 = At<u64>((void*)l3, 0x0);
u64 v556 = At<u64>((void*)v555, 0x20);
((void (*)(u64, void*))v556)(l3, m18);
u64 v557 = At<u64>((void*)l3, 0x0);
u64 v558 = At<u64>(loc0, 0x0);
u64 v559 = At<u64>((void*)v557, 0x28);
Pair2 p222 = ((Pair2 (*)(u64, void*, u64, void*))v559)(l3, m18, v558, (loc18 + 0x18));
u64 r222 = p222.x;
u64 y222 = p222.y;
m1612 = 0x1;
m1613 = y222;
break;
}
} else {
u32 v560 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1268;
u64 m1258;
u64 m1266;
if (!(v560 == 0)) {
u64 v563 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v563 + 0x4;
u64 v564 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v564 + 0x4;
m1258 = m14;
goto tail57;
}
{
u64 r223 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v561 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v561 != 0) {
m1258 = r223;
goto tail57;
}
u64 r224 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v562 = (u32)At<u8>(loc18, 0x0);
m1268 = v562;
m1266 = r224;
goto tail58;
}
tail57:;
{
u64 v565 = At<u64>(a1, 0x20);
u64 v566 = At<u64>(a1, 0x8);
u64 t211 = (u64)((u8*)v565) + v566;
u32 v567 = (u32)At<u8>((void*)t211, 0x0);
At<void*>(a1, 0x8) = (u8*)v566 + 0x1;
u64 v568 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v568 + 0x1;
m1268 = v567;
m1266 = m1258;
}
tail58:;
u64 v569 = At<u64>(loc18, 0x30);
u32 t212 = (u32)((m1268 != 0x0u) ? 1 : 0);
u32 v570 = (u32)At<u8>((void*)v569, 0x2);
u32 v571 = (u32)At<u16>((void*)v569, 0x0);
u32 t213 = (u32)(v571 | (v570 << 16));
u32 t214 = (u32)(t213 & 0xFFFFF7FFu);
u32 t215 = (u32)(t214 | (t212 << 11));
m1579 = v569;
m1580 = t215;
m1581 = t214;
m1576 = m1266;
goto tail7;
}
}
}
} else {
if ((s32)m9 <= (s32)0x564C5331u) {
if (m9 == 0x564C4D32u) {
u64 r225 = Fn_Init7603B8(m18, a1);
At<u64>((void*)l3, 0x178) = r225;
l1 = r225;
continue;
} else {
if (m9 != 0x564C5331u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v572 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1284;
u64 m1274;
u64 m1282;
if (!(v572 == 0)) {
u64 v575 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v575 + 0x4;
u64 v576 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v576 + 0x4;
m1274 = m14;
goto tail59;
}
{
u64 r226 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v573 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v573 != 0) {
m1274 = r226;
goto tail59;
}
u64 r227 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v574 = (u32)At<u8>(loc18, 0x0);
m1284 = v574;
m1282 = r227;
goto tail60;
}
tail59:;
{
u64 v577 = At<u64>(a1, 0x20);
u64 v578 = At<u64>(a1, 0x8);
u64 t216 = (u64)((u8*)v577) + v578;
u32 v579 = (u32)At<u8>((void*)t216, 0x0);
At<void*>(a1, 0x8) = (u8*)v578 + 0x1;
u64 v580 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v580 + 0x1;
m1284 = v579;
m1282 = m1274;
}
tail60:;
u64 v581 = At<u64>(loc18, 0x30);
u32 t217 = (u32)((m1284 != 0x0u) ? 1 : 0);
u32 v582 = (u32)At<u8>((void*)v581, 0x2);
u32 v583 = (u32)At<u16>((void*)v581, 0x0);
u32 t218 = (u32)(v583 | (v582 << 16));
u32 t219 = (u32)(t218 & 0xFFFFFFFBu);
u32 t220 = (u32)(t219 | (t217 << 2));
m1579 = v581;
m1580 = t220;
m1581 = t219;
m1576 = m1282;
goto tail7;
}
}
} else {
if (m9 == 0x564C5332u) {
u32 v584 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1300;
u64 m1290;
u64 m1298;
if (!(v584 == 0)) {
u64 v587 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v587 + 0x4;
u64 v588 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v588 + 0x4;
m1290 = m14;
goto tail61;
}
{
u64 r228 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v585 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v585 != 0) {
m1290 = r228;
goto tail61;
}
u64 r229 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v586 = (u32)At<u8>(loc18, 0x0);
m1300 = v586;
m1298 = r229;
goto tail62;
}
tail61:;
{
u64 v589 = At<u64>(a1, 0x20);
u64 v590 = At<u64>(a1, 0x8);
u64 t221 = (u64)((u8*)v589) + v590;
u32 v591 = (u32)At<u8>((void*)t221, 0x0);
At<void*>(a1, 0x8) = (u8*)v590 + 0x1;
u64 v592 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v592 + 0x1;
m1300 = v591;
m1298 = m1290;
}
tail62:;
u64 v593 = At<u64>(loc18, 0x30);
u32 t222 = (u32)((m1300 != 0x0u) ? 1 : 0);
u32 v594 = (u32)At<u8>((void*)v593, 0x2);
u32 v595 = (u32)At<u16>((void*)v593, 0x0);
u32 t223 = (u32)(v595 | (v594 << 16));
u32 t224 = (u32)(t223 & 0xFFFFFFF7u);
u32 t225 = (u32)(t224 | (t222 << 3));
m1579 = v593;
m1580 = t225;
m1581 = t224;
m1576 = m1298;
goto tail7;
} else {
if (m9 == 0x564D5043u) {
u32 v596 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1316;
u64 m1306;
u64 m1314;
if (!(v596 == 0)) {
u64 v599 = At<u64>(a1, 0x8);
At<u8>(loc18, 0x0) = 0x0;
At<void*>(a1, 0x8) = (u8*)v599 + 0x4;
u64 v600 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v600 + 0x4;
m1306 = m14;
goto tail63;
}
{
u64 r230 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v597 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v597 != 0) {
m1306 = r230;
goto tail63;
}
u64 r231 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v598 = (u32)At<u8>(loc18, 0x0);
m1316 = v598;
m1314 = r231;
goto tail64;
}
tail63:;
{
u64 v601 = At<u64>(a1, 0x20);
u64 v602 = At<u64>(a1, 0x8);
u64 t226 = (u64)((u8*)v601) + v602;
u32 v603 = (u32)At<u8>((void*)t226, 0x0);
At<void*>(a1, 0x8) = (u8*)v602 + 0x1;
u64 v604 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v604 + 0x1;
m1316 = v603;
m1314 = m1306;
}
tail64:;
u64 v605 = At<u64>(loc18, 0x30);
u32 t227 = (u32)((m1316 != 0x0u) ? 1 : 0);
u32 v606 = (u32)At<u8>((void*)v605, 0x2);
u32 v607 = (u32)At<u16>((void*)v605, 0x0);
u32 t228 = (u32)(v607 | (v606 << 16));
u32 t229 = (u32)(t228 & 0xFFFFFFFDu);
u32 t230 = (u32)(t229 | (t227 << 1));
m1579 = v605;
m1580 = t230;
m1581 = t229;
m1576 = m1314;
goto tail7;
} else {
if (m9 != 0x57535450u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r232 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0xFFFFFFFF);
u32 t231 = (u32)((u32)r232 & 0xFFu);
u32 t232 = (u32)((t231 == 0x1u) ? 0x5u : 0x0u);
u32 t233 = (u32)((t231 != 0x2u) ? t232 : 0x0u + 1);
At<u8>((void*)l3, 0x69) = (u8)t233;
l1 = r232;
continue;
}
}
}
}
}
}
}
} else {
if ((s32)m9 > (s32)0x5356432Fu) {
u32 t234 = (u32)(m9 + 0xACA9BCD0u);
if (t234 < 0xAu) {
u64 r233 = Fn_71004B4440(m18, a1, 0x0);
u64 v608 = At<u64>((void*)m18, 0x70);
u64 m1336;
if (v608 == 0) {
u64 r234 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r234, 0x8) = 0x0;
At<u32>((void*)r234, 0x40) = 0x0;
At<u16>((void*)r234, 0xC) = 0xFFFF;
At<u64>((void*)r234, 0x44) = 0x110000003D;
At<u64>((void*)r234, 0x10) = 0x0;
At<u64>((void*)r234, 0x18) = 0x0;
At<u64>((void*)r234, 0x4C) = 0x1C0000001E;
At<u64>((void*)r234, 0x54) = 0xD;
At<u64>((void*)r234, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r234, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r234, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r234, 0x70) = 0x1;
At<void*>((void*)r234, 0x0) = G_710178EC98;
At<u64>((void*)r234, 0x20) = 0x0;
At<u64>((void*)r234, 0x28) = 0x0;
At<u64>((void*)r234, 0x30) = 0x0;
At<u64>((void*)r234, 0x38) = 0x0;
u64 v609 = At<u64>((void*)m18, 0x70);
u64 m1329;
if (v609 == r234) {
m1329 = r234;
} else {
At<u64>((void*)m18, 0x70) = r234;
u64 m1322;
if (v609 == 0) {
m1322 = r234;
} else {
u64 v610 = At<u64>((void*)v609, 0x0);
u64 v611 = At<u64>((void*)v610, 0x8);
((void (*)(u64))v611)(v609);
u64 v612 = At<u64>((void*)m18, 0x70);
m1322 = v612;
}
m1329 = m1322;
}
m1336 = m1329;
} else {
m1336 = v608;
}
u64 v613 = At<u64>((void*)m1336, 0x0);
m1571 = v613;
m1569 = t234;
m1570 = r233;
m1567 = m1336;
m1568 = 0x5;
goto tail6;
} else {
u32 t235 = (u32)(m9 + 0xACA9B6D0u);
u64 m1394;
u64 m1396;
u32 m1395;
u32 m1397;
if (t235 < 0xAu) {
u32 v614 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1345;
f32 m1339;
f32 m1340;
f32 m1341;
f32 m1342;
if (v614 == 0) {
Floats4f r236 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v615 = At<u32>(loc18, 0x0);
m1345 = v615;
m1339 = r236.f0;
m1340 = r236.f1;
m1341 = r236.f2;
m1342 = r236.f3;
} else {
u64 v616 = At<u64>(a1, 0x20);
u64 v617 = At<u64>(a1, 0x8);
u64 t236 = (u64)((u8*)v616) + v617;
u32 v618 = At<u32>((void*)t236, 0x0);
At<void*>(a1, 0x8) = (u8*)v617 + 0x4;
u64 v619 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v619 + 0x4;
m1345 = v618;
m1339 = m10;
m1340 = m11;
m1341 = m12;
m1342 = m13;
}
u32 v620 = At<u32>(a1, 0x38);
u32 m1347;
if (v620 == 0) {
u32 t237 = (u32)__builtin_bswap32(m1345);
m1347 = t237;
} else {
m1347 = m1345;
}
At<u32>(loc18, 0x0) = m1347;
u64 r237 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
u64 v621 = At<u64>((void*)m18, 0x70);
u64 m1366;
if (v621 == 0) {
u64 r238 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r238, 0x8) = 0x0;
At<u32>((void*)r238, 0x40) = 0x0;
At<u16>((void*)r238, 0xC) = 0xFFFF;
At<u64>((void*)r238, 0x44) = 0x110000003D;
At<u64>((void*)r238, 0x10) = 0x0;
At<u64>((void*)r238, 0x18) = 0x0;
At<u64>((void*)r238, 0x4C) = 0x1C0000001E;
At<u64>((void*)r238, 0x54) = 0xD;
At<u64>((void*)r238, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r238, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r238, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r238, 0x70) = 0x1;
At<void*>((void*)r238, 0x0) = G_710178EC98;
At<u64>((void*)r238, 0x20) = 0x0;
At<u64>((void*)r238, 0x28) = 0x0;
At<u64>((void*)r238, 0x30) = 0x0;
At<u64>((void*)r238, 0x38) = 0x0;
u64 v622 = At<u64>((void*)m18, 0x70);
u64 m1359;
if (v622 == r238) {
m1359 = r238;
} else {
At<u64>((void*)m18, 0x70) = r238;
u64 m1352;
if (v622 == 0) {
m1352 = r238;
} else {
u64 v623 = At<u64>((void*)v622, 0x0);
u64 v624 = At<u64>((void*)v623, 0x8);
((void (*)(u64))v624)(v622);
u64 v625 = At<u64>((void*)m18, 0x70);
m1352 = v625;
}
m1359 = m1352;
}
m1366 = m1359;
} else {
m1366 = v621;
}
u32 t238 = (u32)((u32)l2 + m9);
u32 t239 = (u32)(t238 + 0xD00u);
m1394 = m1366;
m1396 = r237;
m1395 = 0x1;
m1397 = t239;
goto tail65;
} else {
u32 t240 = (u32)(m9 + 0xACA9ADD0u);
if (t240 >= 0xAu) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r240 = Fn_71003986D8(m18, a1);
u64 v626 = At<u64>((void*)m18, 0x70);
u64 m1387;
if (v626 == 0) {
u64 r241 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r241, 0x8) = 0x0;
At<u32>((void*)r241, 0x40) = 0x0;
At<u16>((void*)r241, 0xC) = 0xFFFF;
At<u64>((void*)r241, 0x44) = 0x110000003D;
At<u64>((void*)r241, 0x10) = 0x0;
At<u64>((void*)r241, 0x18) = 0x0;
At<u64>((void*)r241, 0x4C) = 0x1C0000001E;
At<u64>((void*)r241, 0x54) = 0xD;
At<u64>((void*)r241, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r241, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r241, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r241, 0x70) = 0x1;
At<void*>((void*)r241, 0x0) = G_710178EC98;
At<u64>((void*)r241, 0x20) = 0x0;
At<u64>((void*)r241, 0x28) = 0x0;
At<u64>((void*)r241, 0x30) = 0x0;
At<u64>((void*)r241, 0x38) = 0x0;
u64 v627 = At<u64>((void*)m18, 0x70);
u64 m1380;
if (v627 == r241) {
m1380 = r241;
} else {
At<u64>((void*)m18, 0x70) = r241;
u64 m1373;
if (v627 == 0) {
m1373 = r241;
} else {
u64 v628 = At<u64>((void*)v627, 0x0);
u64 v629 = At<u64>((void*)v628, 0x8);
((void (*)(u64))v629)(v627);
u64 v630 = At<u64>((void*)m18, 0x70);
m1373 = v630;
}
m1380 = m1373;
}
m1387 = m1380;
} else {
m1387 = v626;
}
u32 t241 = (u32)((u32)l2 + m9);
u32 t242 = (u32)(t241 + 0x400u);
m1394 = m1387;
m1396 = r240;
m1395 = 0x2;
m1397 = t242;
goto tail65;
}
}
tail65:;
{
u64 v631 = At<u64>((void*)m1394, 0x0);
m1525 = v631;
m1523 = m1396;
m1520 = m1394;
m1521 = 0x0;
m1522 = m1395;
m1524 = m1397;
goto tail1;
}
}
} else {
if ((s32)m9 <= (s32)0x534D5451u) {
if ((s32)m9 <= (s32)0x534C4243u) {
if (m9 == 0x53485454u) {
u32 v632 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1405;
f32 m1399;
f32 m1400;
f32 m1401;
f32 m1402;
if (v632 == 0) {
Floats4f r243 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v633 = At<u32>(loc18, 0x0);
m1405 = v633;
m1399 = r243.f0;
m1400 = r243.f1;
m1401 = r243.f2;
m1402 = r243.f3;
} else {
u64 v634 = At<u64>(a1, 0x20);
u64 v635 = At<u64>(a1, 0x8);
u64 t243 = (u64)((u8*)v634) + v635;
u32 v636 = At<u32>((void*)t243, 0x0);
At<void*>(a1, 0x8) = (u8*)v635 + 0x4;
u64 v637 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v637 + 0x4;
m1405 = v636;
m1399 = m10;
m1400 = m11;
m1401 = m12;
m1402 = m13;
}
u32 v638 = At<u32>(a1, 0x38);
u32 m1407;
if (v638 == 0) {
u32 t244 = (u32)__builtin_bswap32(m1405);
m1407 = t244;
} else {
m1407 = m1405;
}
At<u32>(loc18, 0x0) = m1407;
u64 r244 = Fn_710042C27C(m18, (loc18 + 0x0), a1);
u64 v639 = At<u64>((void*)m18, 0x70);
u64 m1426;
if (v639 == 0) {
u64 r245 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r245, 0x8) = 0x0;
At<u32>((void*)r245, 0x40) = 0x0;
At<u16>((void*)r245, 0xC) = 0xFFFF;
At<u64>((void*)r245, 0x44) = 0x110000003D;
At<u64>((void*)r245, 0x10) = 0x0;
At<u64>((void*)r245, 0x18) = 0x0;
At<u64>((void*)r245, 0x4C) = 0x1C0000001E;
At<u64>((void*)r245, 0x54) = 0xD;
At<u64>((void*)r245, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r245, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r245, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r245, 0x70) = 0x1;
At<void*>((void*)r245, 0x0) = G_710178EC98;
At<u64>((void*)r245, 0x20) = 0x0;
At<u64>((void*)r245, 0x28) = 0x0;
At<u64>((void*)r245, 0x30) = 0x0;
At<u64>((void*)r245, 0x38) = 0x0;
u64 v640 = At<u64>((void*)m18, 0x70);
u64 m1419;
if (v640 == r245) {
m1419 = r245;
} else {
At<u64>((void*)m18, 0x70) = r245;
u64 m1412;
if (v640 == 0) {
m1412 = r245;
} else {
u64 v641 = At<u64>((void*)v640, 0x0);
u64 v642 = At<u64>((void*)v641, 0x8);
((void (*)(u64))v642)(v640);
u64 v643 = At<u64>((void*)m18, 0x70);
m1412 = v643;
}
m1419 = m1412;
}
m1426 = m1419;
} else {
m1426 = v639;
}
u64 v644 = At<u64>((void*)m1426, 0x0);
u64 v645 = At<u64>((void*)v644, 0x10);
u64 r247 = ((u64 (*)(u64, u64, u64, u64, u64))v645)(m1426, 0x0, 0x1, 0xA, r244);
At<u32>((void*)l3, 0xD4) = (u32)r247;
f32 nl0 = 0.0f;
u64 nl1 = r247;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 != 0x53494445u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r248 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x2);
At<u32>((void*)l3, 0x1E8) = (u32)r248;
l1 = r248;
continue;
}
}
} else {
if (m9 == 0x534C4244u) {
u64 r249 = Fn_710064256C(m18, a1);
u64 v646 = At<u64>((void*)l3, 0x1A8);
if (v646 == r249) {
l1 = r249;
continue;
} else {
At<u64>((void*)l3, 0x1A8) = r249;
if (v646 == 0) {
l1 = r249;
continue;
} else {
m1554 = v646;
m1558 = l4;
m1560 = l6;
goto tail5;
}
}
} else {
if (m9 == 0x534C4453u) {
f32 r250 = Fn_71003A0950((loc18 + 0x0), m18, a1, 0.0f);
u64 xj250_0 = JUNK_X(0);
f32 t245 = r250 * r250;
At<f32>((void*)l3, 0x1B0) = t245;
f32 nl0 = t245;
u64 nl1 = xj250_0;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 != 0x534D4E46u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u64 r251 = Fn_71003986D8(m18, a1);
u64 v647 = At<u64>((void*)r251, 0x10);
u64 m1439;
if (v647 != 0) {
m1439 = v647;
} else {
u64 r252 = Fn_AllocGameMemory(0x30, 0x1, 0x15, 0x0);
u32 m1429;
u32 t247 = __atomic_add_fetch((u32*)(G_71018520B8), 0x1u, __ATOMIC_ACQ_REL);
m1429 = t247;
At<u32>((void*)r252, 0x0) = m1429;
At<u64>((void*)r252, 0x8) = r251;
At<u64>((void*)r252, 0x10) = 0x0;
At<u8>((void*)r252, 0x28) = 0x18;
At<u32>((void*)r252, 0x2C) = 0x0;
At<u64>((void*)r252, 0x18) = 0x0;
At<u64>((void*)r252, 0x20) = 0x0;
__atomic_add_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
u64 v648 = At<u64>((void*)r251, 0x0);
At<u64>((void*)r251, 0x10) = r252;
u64 v649 = At<u64>((void*)v648, 0x118);
Floats4f r253 = ((Floats4f (*)(u64))v649)(r251);
u64 v650 = At<u64>((void*)r251, 0x10);
Fn_71000A6308(v650);
u64 v651 = At<u64>((void*)r251, 0x10);
m1439 = v651;
}
u32 v652 = (u32)At<u8>((void*)m1439, 0x28);
u64 m1472;
if (((v652 >> 0) & 1) != 0) {
u64 v653 = At<u64>((void*)r251, 0x0);
u64 v654 = At<u64>((void*)v653, 0x78);
u64 r255 = ((u64 (*)(u64, void*))v654)(r251, (loc18 + 0x0));
if ((((u32)r255 >> 0) & 1) == 0) {
goto tail67;
} else {
f32 v655 = At<f32>(loc18, 0x0);
if (v655 == 0.0f) {
m1515 = r251;
m1509 = v655;
goto tail0;
} else {
goto tail67;
}
}
} else {
goto tail67;
}
tail67:;
{
u64 v656 = At<u64>((void*)m18, 0x70);
u64 m1465;
if (v656 == 0) {
u64 r256 = Fn_AllocGameMemory(0x78, 0x1, 0x23, 0x0);
At<u32>((void*)r256, 0x8) = 0x0;
At<u32>((void*)r256, 0x40) = 0x0;
At<u16>((void*)r256, 0xC) = 0xFFFF;
At<u64>((void*)r256, 0x44) = 0x110000003D;
At<u64>((void*)r256, 0x10) = 0x0;
At<u64>((void*)r256, 0x18) = 0x0;
At<u64>((void*)r256, 0x4C) = 0x1C0000001E;
At<u64>((void*)r256, 0x54) = 0xD;
At<u64>((void*)r256, 0x5C) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)r256, 0x64) = 0xFFFFFFFFFFFFFFFF;
At<u32>((void*)r256, 0x6C) = 0xFFFFFFFF;
At<u8>((void*)r256, 0x70) = 0x1;
At<void*>((void*)r256, 0x0) = G_710178EC98;
At<u64>((void*)r256, 0x20) = 0x0;
At<u64>((void*)r256, 0x28) = 0x0;
At<u64>((void*)r256, 0x30) = 0x0;
At<u64>((void*)r256, 0x38) = 0x0;
u64 v657 = At<u64>((void*)m18, 0x70);
u64 m1458;
if (v657 == r256) {
m1458 = r256;
} else {
At<u64>((void*)m18, 0x70) = r256;
u64 m1451;
if (v657 == 0) {
m1451 = r256;
} else {
u64 v658 = At<u64>((void*)v657, 0x0);
u64 v659 = At<u64>((void*)v658, 0x8);
((void (*)(u64))v659)(v657);
u64 v660 = At<u64>((void*)m18, 0x70);
m1451 = v660;
}
m1458 = m1451;
}
m1465 = m1458;
} else {
m1465 = v656;
}
m1472 = m1465;
goto tail68;
}
tail68:;
{
u64 v661 = At<u64>((void*)m1472, 0x0);
u64 v662 = At<u64>((void*)v661, 0x10);
u64 r258 = ((u64 (*)(u64, u64, u64, u64, u64, f32))v662)(m1472, 0x0, 0x2, 0x17, r251, JUNK_S(0));
At<u32>((void*)l3, 0x1B8) = (u32)r258;
f32 nl0 = 0.0f;
u64 nl1 = r258;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
}
} else {
if ((s32)m9 > (s32)0x534E5243u) {
if (m9 == 0x534E5244u) {
u32 v663 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1481;
u64 m1479;
if (v663 == 0) {
u64 r259 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v664 = At<u32>(loc18, 0x0);
m1481 = v664;
m1479 = r259;
} else {
u64 v665 = At<u64>(a1, 0x20);
u64 v666 = At<u64>(a1, 0x8);
u64 t254 = (u64)((u8*)v665) + v666;
u32 v667 = At<u32>((void*)t254, 0x0);
At<void*>(a1, 0x8) = (u8*)v666 + 0x4;
u64 v668 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v668 + 0x4;
m1481 = v667;
m1479 = m14;
}
u32 v669 = At<u32>(a1, 0x38);
u32 m1483;
if (v669 == 0) {
u32 t255 = (u32)__builtin_bswap32(m1481);
m1483 = t255;
} else {
m1483 = m1481;
}
f32 t256 = __builtin_bit_cast(f32, m1483);
f32 t257 = 0.0f - t256;
f32 t258 = (t257 >= 0.0f) ? 0.0f : t256;
f32 t259 = t258 + -10.0f;
f32 t260 = (t259 >= 0.0f) ? 10.0f : t258;
At<f32>((void*)l3, 0x1FC) = t260;
f32 nl0 = t260;
u64 nl1 = m1479;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (m9 == 0x53504C4Eu) {
u64 r260 = Fn_Init3A1C88((loc18 + 0x0), m18, a1, 0x0);
u32 t261 = (u32)((u32)r260 & ~ (u32)((s32)(u32)r260 >> 31));
At<u32>((void*)l3, 0x204) = t261;
l1 = r260;
continue;
} else {
if (m9 != 0x53545259u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v670 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
u32 m1490;
u64 m1488;
if (v670 == 0) {
u64 r261 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x1, 0x0);
u32 v671 = (u32)At<u8>(loc18, 0x0);
m1490 = v671;
m1488 = r261;
} else {
u64 v672 = At<u64>(a1, 0x20);
u64 v673 = At<u64>(a1, 0x8);
u64 t262 = (u64)((u8*)v672) + v673;
u32 v674 = (u32)At<u8>((void*)t262, 0x0);
At<void*>(a1, 0x8) = (u8*)v673 + 0x1;
u64 v675 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v675 + 0x1;
m1490 = v674;
m1488 = m14;
}
u32 v676 = At<u32>((void*)l3, 0x6C);
u32 t263 = (u32)((m1490 != 0x0u) ? 1 : 0);
u32 t264 = (u32)((v676 & ~((u32)0x1 << 6)) | ((t263 & 0x1) << 6));
At<u32>((void*)l3, 0x6C) = t264;
l1 = m1488;
continue;
}
}
}
} else {
if (m9 == 0x534D5452u) {
u32 v677 = (u32)At<u8>(a1, 0x29);
At<u8>(loc18, 0x0) = 0x0;
if (v677 == 0) {
Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);
} else {
u64 v678 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v678 + 0x1;
u64 v679 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v679 + 0x1;
}
u64 r263 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
f32 r264 = Fn_71004B3B14(r263, 0x0, m18, a1);
u64 v680 = At<u64>((void*)l3, 0x190);
if (v680 == r263) {
f32 nl0 = r264;
u64 nl1 = v680;
l0 = nl0;
l1 = nl1;
continue;
} else {
At<u64>((void*)l3, 0x190) = r263;
if (v680 == 0) {
f32 nl0 = r264;
u64 nl1 = v680;
l0 = nl0;
l1 = nl1;
continue;
} else {
m1546 = v680;
goto tail4;
}
}
} else {
if (m9 == 0x534D5652u) {
u64 r265 = Fn_7100B8C8A0(m18, a1, 0x0, 0xFFFF);
At<u64>((void*)l3, 0x88) = r265;
l1 = r265;
continue;
} else {
if (m9 != 0x534E5241u) {
m1612 = 0x0;
m1613 = m15;
break;
} else {
u32 v681 = (u32)At<u8>(a1, 0x29);
At<u32>(loc18, 0x0) = 0x0;
u32 m1506;
u64 m1504;
if (v681 == 0) {
u64 r266 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (loc18 + 0x0), 0x4, 0x0);
u32 v682 = At<u32>(loc18, 0x0);
m1506 = v682;
m1504 = r266;
} else {
u64 v683 = At<u64>(a1, 0x20);
u64 v684 = At<u64>(a1, 0x8);
u64 t265 = (u64)((u8*)v683) + v684;
u32 v685 = At<u32>((void*)t265, 0x0);
At<void*>(a1, 0x8) = (u8*)v684 + 0x4;
u64 v686 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v686 + 0x4;
m1506 = v685;
m1504 = m14;
}
u32 v687 = At<u32>(a1, 0x38);
u32 m1508;
if (v687 == 0) {
u32 t266 = (u32)__builtin_bswap32(m1506);
m1508 = t266;
} else {
m1508 = m1506;
}
f32 t267 = __builtin_bit_cast(f32, m1508);
f32 t268 = 0.0f - t267;
f32 t269 = (t268 >= 0.0f) ? 0.0f : t267;
f32 t270 = t269 + -60.0f;
f32 t271 = (t270 >= 0.0f) ? 60.0f : t269;
At<f32>((void*)l3, 0x200) = t271;
f32 nl0 = t271;
u64 nl1 = m1504;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
}
}
}
}
tail0:;
{
u64 v688 = At<u64>((void*)m1515, 0x0);
u64 v689 = At<u64>((void*)v688, 0x8);
f32 r267 = ((f32 (*)(u64, f32))v689)(m1515, m1509);
u64 xj267_0 = JUNK_X(0);
f32 nl0 = r267;
u64 nl1 = xj267_0;
l0 = nl0;
l1 = nl1;
continue;
}
tail1:;
{
u64 v690 = At<u64>((void*)m1525, 0x10);
m1605 = m1523;
m1607 = v690;
m1602 = m1520;
m1603 = m1521;
m1604 = m1522;
m1606 = m1524;
goto tail10;
}
tail2:;
{
u64 v691 = At<u64>((void*)m1533, 0x10);
m1605 = m1532;
m1607 = v691;
m1602 = m1530;
m1603 = 0x2;
m1604 = m1531;
m1606 = 0x3;
goto tail10;
}
tail3:;
{
u64 v692 = At<u64>((void*)m1541, 0x10);
m1605 = m1540;
m1607 = v692;
m1602 = m1538;
m1603 = 0x2;
m1604 = m1539;
m1606 = 0x2;
goto tail10;
}
tail4:;
{
u64 v693 = At<u64>((void*)m1546, 0x0);
u64 v694 = At<u64>((void*)v693, 0x8);
f32 r268 = ((f32 (*)(u64))v694)(m1546);
u64 xj268_0 = JUNK_X(0);
f32 nl0 = r268;
u64 nl1 = xj268_0;
l0 = nl0;
l1 = nl1;
continue;
}
tail5:;
{
u64 v695 = At<u64>(G_710182C348, 0x10);
u64 v696 = At<u64>(G_710182C348, 0);
u64 t272 = (u64)(m1554 - v696);
u64 t273 = (u64)(t272 >> 17);
u64 t274 = (u64)(t273 & 0x7FFFFFFFFFF8ull);
u64 t275 = (u64)((u8*)v695) + t274;
u64 v697 = At<u64>((void*)t275, 0x0);
u64 v698 = At<u64>(G_710182C368, 0);
u64 t276 = (u64)((v697 == 0x0ull) ? v698 : v697);
if (t276 == 0) {
u64 nl1 = t276;
u64 nl4 = m1558;
u64 nl6 = m1560;
l1 = nl1;
l4 = nl4;
l6 = nl6;
continue;
} else {
u64 v699 = At<u64>((void*)t276, 0x0);
u64 v700 = At<u64>((void*)v699, 0x30);
f32 r269 = ((f32 (*)(u64, u64))v700)(t276, m1554);
u64 xj269_0 = JUNK_X(0);
f32 nl0 = r269;
u64 nl1 = xj269_0;
u64 nl4 = m1558;
u64 nl6 = m1560;
l0 = nl0;
l1 = nl1;
l4 = nl4;
l6 = nl6;
continue;
}
}
tail6:;
{
u64 v701 = At<u64>((void*)m1571, 0x10);
f32 r270 = ((f32 (*)(u64, u64, u64, u64, u64))v701)(m1567, 0x0, (u64)m1568, (u64)m1569, m1570);
u64 xj270_0 = JUNK_X(0);
f32 nl0 = r270;
u64 nl1 = xj270_0;
l0 = nl0;
l1 = nl1;
continue;
}
tail7:;
{
At<u16>((void*)m1579, 0x0) = (u16)m1580;
u32 t277 = (u32)(m1581 >> 16);
At<u8>((void*)m1579, 0x2) = (u8)t277;
l1 = m1576;
continue;
}
tail8:;
{
u64 v702 = At<u64>((void*)m1589, 0x10);
m1605 = m1588;
m1607 = v702;
m1602 = m1586;
m1603 = 0x2;
m1604 = m1587;
m1606 = 0x1;
goto tail10;
}
tail9:;
{
u64 v703 = At<u64>((void*)m1597, 0x10);
m1605 = m1596;
m1607 = v703;
m1602 = m1594;
m1603 = 0x2;
m1604 = m1595;
m1606 = 0x0;
goto tail10;
}
tail10:;
{
f32 r271 = ((f32 (*)(u64, u64, u64, u64, u64))m1607)(m1602, (u64)m1603, (u64)m1604, (u64)m1606, m1605);
u64 xj271_0 = JUNK_X(0);
f32 nl0 = r271;
u64 nl1 = xj271_0;
l0 = nl0;
l1 = nl1;
continue;
}
}
brk0:;
return Pair2{m1612, m1613};
}
