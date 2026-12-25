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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BED90[] __asm__("g_71013BED90") __attribute__((aligned(8)));
extern u8 G_71013BEEB0[] __asm__("g_71013BEEB0") __attribute__((aligned(8)));
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823318[] __asm__("g_7101823318") __attribute__((aligned(8)));
extern u8 G_71018233D0[] __asm__("g_71018233D0") __attribute__((aligned(8)));
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182E520[] __asm__("g_710182E520") __attribute__((aligned(8)));
extern u8 G_710182ED38[] __asm__("g_710182ED38") __attribute__((aligned(8)));
extern u8 G_710182EDB8[] __asm__("g_710182EDB8") __attribute__((aligned(8)));
extern u8 G_710182EDC8[] __asm__("g_710182EDC8") __attribute__((aligned(8)));
extern u32 G_710182EDCC __asm__("g_710182EDCC");
extern u8 G_710182EDD8[] __asm__("g_710182EDD8") __attribute__((aligned(8)));
extern u8 G_710182EDE8[] __asm__("g_710182EDE8") __attribute__((aligned(8)));
Floats4f Fn_71001A97CC(u64, f32, f32, f32, f32) __asm__("Fn_71001A97CC");
Floats4f Fn_71001A9844(u64) __asm__("Fn_71001A9844");
Floats4f Fn_71001A98BC(void*, u64) __asm__("Fn_71001A98BC");
Floats4f Fn_71001A9964(void*, u64) __asm__("Fn_71001A9964");
Floats4f Fn_71001A99C8(u64) __asm__("Fn_71001A99C8");
Floats4f Fn_71001A9A30(u64) __asm__("Fn_71001A9A30");
Floats4f Fn_7100A1FA40(void*, u64) __asm__("Fn_7100A1FA40");
Floats4f Fn_7100A1FB14(void*, u64) __asm__("Fn_7100A1FB14");
Floats4f Fn_7100A1FBE8(void*, u64) __asm__("Fn_7100A1FBE8");
Floats4f Fn_7100A1FCBC(void*, u64) __asm__("Fn_7100A1FCBC");
Floats4f Fn_7100A1FD90(void*, u64) __asm__("Fn_7100A1FD90");
Floats4f Fn_7100A1FEB0(void*, u64) __asm__("Fn_7100A1FEB0");
Pair2 Fn_7100A1FFDC(void*, u64) __asm__("Fn_7100A1FFDC");
Floats4f Fn_NvnObjectOwner_Reset(u64) __asm__("_ZN14NvnObjectOwner5ResetEv");
Floats4f Fn_ReserveGlobalOwnedPtrs1A9A98(u64) __asm__("_Z28ReserveGlobalOwnedPtrs1A9A98m");
Floats4f Fn_ReserveTaggedShared1A9604(void*, u64) __asm__("_Z25ReserveTaggedShared1A9604P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats4f Fn_nn_os_1(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_18(u64) __asm__("_ZN2nn2os13GetSystemTickEv");

struct Obj1A8290 {
u8 mPad0[0x60];
u32 mUnk60;  // 0x60
u8 mPad64[0x4];
u64 mUnk68;  // 0x68
u32 mUnk70;  // 0x70
u8 mPad74[0x4];
u64 mUnk78;  // 0x78
};

void Fn_71001A8290(Obj1A8290* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001A8290");

// 0x71001A8290
void Fn_71001A8290(Obj1A8290* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x80];
u64 v0 = At<u64>(G_710182E520, 0);
void* m69;
f32 m58;
f32 m59;
f32 m60;
f32 m61;
f32 m62;
f32 m63;
f32 m64;
f32 m65;
u64 m66;
u64 m67;
if (v0 == 0) {
m69 = self;
m58 = f0;
m59 = f1;
m60 = f2;
m61 = f3;
m62 = f4;
m63 = f5;
m64 = f6;
m65 = f7;
m66 = (u64)(u64)self;
m67 = a1;
} else {
u32 v1 = self->mUnk60;
f32 m9;
f32 m10;
f32 m11;
f32 m12;
f32 m13;
f32 m14;
f32 m15;
f32 m16;
u64 m17;
u64 m18;
if (v1 == 0) {
m9 = f0;
m10 = f1;
m11 = f2;
m12 = f3;
m13 = f4;
m14 = f5;
m15 = f6;
m16 = f7;
m17 = (u64)(u64)self;
m18 = a1;
} else {
u64 v2 = self->mUnk68;
Fn_nn_os((u8*)v0 + 0xA0);
u64 l0 = (u64)v1;
u64 l1 = v2;
for (;;) {
u32 v3 = At<u32>((void*)l1, 0x0);
if (!((u32)(v3 + 0x1u) == 0)) {
u32 v4 = At<u32>((void*)v0, 0x10);
u32 t0 = (u32)(v3 - v4);
u64 v5 = At<u64>((void*)v0, 0x28);
u32 t1 = (u32)(t0 >> 5);
u32 t2 = (u32)(0x1u << (t0 & 31));
u64 t3 = (u64)&((f32*)(v5))[(u64)(u32)t1];
u32 v6 = At<u32>((void*)t3, 0x0);
u32 t4 = (u32)(v6 & ~ t2);
u64 t5 = (u64)((u8*)v5) + ((u64)(u32)t1 << 2);
At<u32>((void*)t5, 0x0) = t4;
u32 v7 = At<u32>((void*)v0, 0x30);
u32 t6 = (u32)(v7 - 0x1u);
At<u32>((void*)v0, 0x30) = t6;
}
u64 t7 = (u64)(l0 - 0x1ull);
if (l0 != 0x1ull) {
u64 nl0 = t7;
u64 nl1 = (u64)((u64)l1 + 0x4);
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
Floats4f r1 = Fn_nn_os_1((u8*)v0 + 0xA0);
u64 xj1_0 = JUNK_X(0);
u64 xj1_1 = JUNK_X(1);
m9 = r1.f0;
m10 = r1.f1;
m11 = r1.f2;
m12 = r1.f3;
m13 = JUNK_S(4);
m14 = JUNK_S(5);
m15 = JUNK_S(6);
m16 = JUNK_S(7);
m17 = xj1_0;
m18 = xj1_1;
}
u32 v8 = self->mUnk70;
self->mUnk60 = 0x0;
f32 m38;
f32 m39;
f32 m40;
f32 m41;
f32 m42;
f32 m43;
f32 m44;
f32 m45;
u64 m46;
u64 m47;
if (v8 != 0) {
u64 v9 = self->mUnk78;
Fn_nn_os((u8*)v0 + 0xA0);
u64 l2 = (u64)v8;
u64 l3 = v9;
for (;;) {
u32 v10 = At<u32>((void*)l3, 0x0);
if (!((u32)(v10 + 0x1u) == 0)) {
u32 v11 = At<u32>((void*)v0, 0x38);
u32 t8 = (u32)(v10 - v11);
u64 v12 = At<u64>((void*)v0, 0x50);
u32 t9 = (u32)(t8 >> 5);
u32 t10 = (u32)(0x1u << (t8 & 31));
u64 t11 = (u64)((u8*)v12) + ((u64)(u32)t9 << 2);
u32 v13 = At<u32>((void*)t11, 0x0);
u32 t12 = (u32)(v13 & ~ t10);
u64 t13 = (u64)((u8*)v12) + ((u64)(u32)t9 << 2);
At<u32>((void*)t13, 0x0) = t12;
u32 v14 = At<u32>((void*)v0, 0x58);
u32 t14 = (u32)(v14 - 0x1u);
At<u32>((void*)v0, 0x58) = t14;
}
u64 t15 = (u64)(l2 - 0x1ull);
if (l2 != 0x1ull) {
u64 nl2 = t15;
u64 nl3 = (u64)((u64)l3 + 0x4);
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
Floats4f r3 = Fn_nn_os_1((u8*)v0 + 0xA0);
u64 xj3_0 = JUNK_X(0);
u64 xj3_1 = JUNK_X(1);
m38 = r3.f0;
m39 = r3.f1;
m40 = r3.f2;
m41 = r3.f3;
m42 = JUNK_S(4);
m43 = JUNK_S(5);
m44 = JUNK_S(6);
m45 = JUNK_S(7);
m46 = xj3_0;
m47 = xj3_1;
} else {
m38 = m9;
m39 = m10;
m40 = m11;
m41 = m12;
m42 = m13;
m43 = m14;
m44 = m15;
m45 = m16;
m46 = m17;
m47 = m18;
}
self->mUnk70 = 0x0;
m69 = self;
m58 = m38;
m59 = m39;
m60 = m40;
m61 = m41;
m62 = m42;
m63 = m43;
m64 = m44;
m65 = m45;
m66 = m46;
m67 = m47;
}
u32 v15 = At<u32>((void*)m69, 0x0);
u64 v16 = (u64)(s32)At<u32>(G_710182ED38, 0);
u64 v17 = (u64)(s32)At<u32>(G_710182ED38, 0x4);
u64 t16 = (u64)(v16 + (u64)(s32)v15);
u32 m97;
u64 m98;
u64 m88;
u64 m89;
f32 m80;
f32 m81;
f32 m82;
f32 m83;
f32 m84;
f32 m85;
f32 m86;
f32 m87;
if (t16 > v17) {
u32 t17 = (u32)((u32)v17 << 1);  // cold
u32 t18 = (u32)((v15 > ((u32)v17 << 1)) ? v15 : t17);  // cold
u64 t19 = (u64)(s32)t18;  // cold
u64 l4 = t19;  // cold
for (;;) {  // cold
u64 t20 = (u64)(l4 << 1);  // cold
if (l4 < t16) {  // cold
l4 = t20;  // cold
continue;
} else {
break;
}
}
Floats4f r4 = Fn_7100A1FA40(G_710182ED38, l4);  // cold
u64 xj4_0 = JUNK_X(0);  // cold
u64 xj4_1 = JUNK_X(1);  // cold
u32 v18 = At<u32>((void*)m69, 0x0);  // cold
u64 t21 = (u64)(s32)v18;  // cold
m97 = v18;  // cold
m98 = t21;  // cold
m88 = xj4_0;  // cold
m89 = xj4_1;  // cold
m80 = r4.f0;  // cold
m81 = r4.f1;  // cold
m82 = r4.f2;  // cold
m83 = r4.f3;  // cold
m84 = JUNK_S(4);  // cold
m85 = JUNK_S(5);  // cold
m86 = JUNK_S(6);  // cold
m87 = JUNK_S(7);  // cold
} else {
u64 t22 = (u64)(s32)v15;
m97 = v15;
m98 = t22;
m88 = m66;
m89 = m67;
m80 = m58;
m81 = m59;
m82 = m60;
m83 = m61;
m84 = m62;
m85 = m63;
m86 = m64;
m87 = m65;
}
u64 v19 = At<u64>(G_7101822E08, 0);
f32 m201;
f32 m202;
f32 m203;
f32 m204;
f32 m205;
f32 m206;
f32 m207;
f32 m208;
u64 m209;
u64 m210;
u64 m212;
if (m97 != 0) {
u64 v20 = At<u64>((void*)m69, 0x8);
u64 t23 = (u64)(m98 << 3);
u64 m112;
u64 m113;
u64 m115;
f32 m108;
f32 m109;
f32 m110;
f32 m111;
u64 l5 = m88;
u64 l6 = m89;
u64 l7 = 0x0;
u64 l8 = v20;
u64 l9 = t23;
for (;;) {
u32 v21 = At<u32>(G_710182ED38, 0);
u32 v22 = At<u32>(G_710182ED38, 0x4);
u32 m106;
u64 m103;
u64 m104;
u64 m105;
f32 m99;
f32 m100;
f32 m101;
f32 m102;
if ((s32)v21 >= (s32)v22) {
u32 t24 = (u32)(v22 << 1);  // cold
u32 t25 = (u32)((v22 == 0x0u) ? 0x4u : t24);  // cold
u64 t26 = (u64)(s32)t25;  // cold
Floats4f r5 = Fn_7100A1FA40(G_710182ED38, t26);  // cold
u64 xj5_0 = JUNK_X(0);  // cold
u64 xj5_1 = JUNK_X(1);  // cold
u32 v23 = At<u32>(G_710182ED38, 0);  // cold
m106 = v23;  // cold
m103 = xj5_0;  // cold
m104 = xj5_1;  // cold
m105 = 0x0;  // cold
m99 = r5.f0;  // cold
m100 = r5.f1;  // cold
m101 = r5.f2;  // cold
m102 = r5.f3;  // cold
} else {
m106 = v21;
m103 = l5;
m104 = l6;
m105 = l7;
m99 = JUNK_S(0);
m100 = JUNK_S(1);
m101 = JUNK_S(2);
m102 = JUNK_S(3);
}
u32 t27 = (u32)(m106 + 0x1u);
u64 v24 = At<u64>(G_710182ED38, 0x8);
u64 t28 = (u64)(l9 - 0x8ull);
At<u32>(G_710182ED38, 0) = t27;
u64 v25 = At<u64>((void*)l8, 0x0);
At<u64>((void*)l8, 0x0) = 0x0;
u64 t29 = (u64)((u8*)v24) + ((u64)(s32)m106 << 3);
At<u64>((void*)t29, 0x0) = v25;
if (l9 != 0x8ull) {
u64 nl5 = m103;
u64 nl6 = m104;
u64 nl7 = m105;
u64 nl8 = (u64)((u64)l8 + 0x8);
u64 nl9 = t28;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m112 = m103;
m113 = m104;
m115 = m105;
m108 = m99;
m109 = m100;
m110 = m101;
m111 = m102;
break;
}
}
u64 v26 = (u64)(s32)At<u32>((void*)m69, 0x0);
f32 m185;
f32 m186;
f32 m187;
f32 m188;
u64 m189;
u64 m190;
u64 m192;
if ((u32)v26 == 0) {
m185 = m108;
m186 = m109;
m187 = m110;
m188 = m111;
m189 = m112;
m190 = m113;
m192 = m115;
} else {
u64 v27 = At<u64>((void*)m69, 0x8);
u64 v28 = At<u64>(G_71018233D0, 0);
u64 t30 = (u64)(v27 + (v26 << 3));
f32 m174;
f32 m175;
f32 m176;
f32 m177;
u64 m178;
u64 m179;
u64 m181;
u64 l10 = m112;
u64 l11 = m113;
u64 l12 = m115;
u64 l13 = v27;
for (;;) {
u64 v29 = At<u64>((void*)l13, 0x0);
u64 m168;
u64 m169;
u64 m171;
f32 m164;
f32 m165;
f32 m166;
f32 m167;
if (v29 != 0) {
At<u64>((void*)l13, 0x0) = 0x0;
u32 v30 = (u32)At<u8>((void*)v29, 0x58);
u64 m137;
u64 m139;
f32 m132;
f32 m133;
f32 m134;
f32 m135;
if (v30 == 0) {
m137 = l11;
m139 = l12;
m132 = JUNK_S(0);
m133 = JUNK_S(1);
m134 = JUNK_S(2);
m135 = JUNK_S(3);
} else {
u64 v31 = At<u64>((void*)v28, 0x0);
Floats4f r6 = ((Floats4f (*)(u64))v31)(v29);
u64 xj6_1 = JUNK_X(1);
u64 v32 = At<u64>((void*)v29, 0x38);
At<u64>((void*)v29, 0x40) = 0x0;
At<u64>((void*)v29, 0x48) = 0x0;
u32 m120;
u32 t32 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m120 = t32;
u64 m126;
f32 m121;
f32 m122;
f32 m123;
f32 m124;
if ((s32)m120 <= (s32)0x0u) {
u64 v33 = At<u64>((void*)v29, 0x38);
u64 v34 = At<u64>((void*)v33, 0x0);
u64 v35 = At<u64>((void*)v34, 0x8);
Floats4f r7 = ((Floats4f (*)(u64))v35)(v33);
u64 xj7_1 = JUNK_X(1);
m126 = xj7_1;
m121 = r7.f0;
m122 = r7.f1;
m123 = r7.f2;
m124 = r7.f3;
} else {
m126 = xj6_1;
m121 = r6.f0;
m122 = r6.f1;
m123 = r6.f2;
m124 = r6.f3;
}
At<u64>((void*)v29, 0x30) = 0x0;
At<u64>((void*)v29, 0x38) = v19;
__atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)v29, 0x50) = 0x0;
At<u8>((void*)v29, 0x58) = 0x0;
m137 = m126;
m139 = 0x0;
m132 = m121;
m133 = m122;
m134 = m123;
m135 = m124;
}
u64 v36 = At<u64>((void*)v29, 0x38);
u32 m143;
u32 t40 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m143 = t40;
u64 m149;
u64 m151;
f32 m144;
f32 m145;
f32 m146;
f32 m147;
if ((s32)m143 <= (s32)0x0u) {
u64 v37 = At<u64>((void*)v29, 0x38);
u64 v38 = At<u64>((void*)v37, 0x0);
u64 v39 = At<u64>((void*)v38, 0x8);
Floats4f r8 = ((Floats4f (*)(u64))v39)(v37);
u64 xj8_1 = JUNK_X(1);
m149 = xj8_1;
m151 = 0x0;
m144 = r8.f0;
m145 = r8.f1;
m146 = r8.f2;
m147 = r8.f3;
} else {
m149 = m137;
m151 = m139;
m144 = m132;
m145 = m133;
m146 = m134;
m147 = m135;
}
u64 v40 = At<u64>(G_710182C348, 0);
u64 t43 = (u64)(v29 - v40);
u64 v41 = At<u64>(G_710182C348, 0x10);
u64 t44 = (u64)(t43 >> 17);
u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
u64 t46 = (u64)((u8*)v41) + t45;
u64 v42 = At<u64>((void*)t46, 0x0);
u64 v43 = At<u64>(G_710182C368, 0);
u64 t47 = (u64)((v42 == 0x0ull) ? v43 : v42);
u64 m158;
u64 m159;
u64 m161;
f32 m154;
f32 m155;
f32 m156;
f32 m157;
if (t47 == 0) {
m158 = t47;
m159 = m149;
m161 = m151;
m154 = m144;
m155 = m145;
m156 = m146;
m157 = m147;
} else {
u64 v44 = At<u64>((void*)t47, 0x0);
u64 v45 = At<u64>((void*)v44, 0x30);
Floats4f r9 = ((Floats4f (*)(u64, u64))v45)(t47, v29);
u64 xj9_0 = JUNK_X(0);
u64 xj9_1 = JUNK_X(1);
m158 = xj9_0;
m159 = xj9_1;
m161 = 0x0;
m154 = r9.f0;
m155 = r9.f1;
m156 = r9.f2;
m157 = r9.f3;
}
m168 = m158;
m169 = m159;
m171 = m161;
m164 = m154;
m165 = m155;
m166 = m156;
m167 = m157;
} else {
m168 = l10;
m169 = l11;
m171 = l12;
m164 = JUNK_S(0);
m165 = JUNK_S(1);
m166 = JUNK_S(2);
m167 = JUNK_S(3);
}
if ((u64)((u64)l13 + 0x8) == t30) {
m174 = m164;
m175 = m165;
m176 = m166;
m177 = m167;
m178 = m168;
m179 = m169;
m181 = m171;
break;
} else {
u64 nl10 = m168;
u64 nl11 = m169;
u64 nl12 = m171;
u64 nl13 = (u64)((u64)l13 + 0x8);
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
}
}
m185 = m174;
m186 = m175;
m187 = m176;
m188 = m177;
m189 = m178;
m190 = m179;
m192 = m181;
}
m201 = m185;
m202 = m186;
m203 = m187;
m204 = m188;
m205 = JUNK_S(4);
m206 = JUNK_S(5);
m207 = JUNK_S(6);
m208 = JUNK_S(7);
m209 = m189;
m210 = m190;
m212 = m192;
} else {
m201 = m80;
m202 = m81;
m203 = m82;
m204 = m83;
m205 = m84;
m206 = m85;
m207 = m86;
m208 = m87;
m209 = m88;
m210 = m89;
m212 = 0x0;
}
At<u32>((void*)m69, 0x0) = 0x0;
u64 v46 = (u64)(s32)At<u32>(G_710182ED38, 0x10);
u64 v47 = (u64)(s32)At<u32>(G_710182ED38, 0x14);
u32 v48 = At<u32>((void*)m69, 0x10);
u64 t48 = (u64)(v46 + (u64)(s32)v48);
u32 m246;
u64 m247;
u64 m236;
f32 m228;
f32 m229;
f32 m230;
f32 m231;
f32 m232;
f32 m233;
f32 m234;
f32 m235;
u64 m237;
u64 m239;
if (t48 > v47) {
u32 t49 = (u32)((u32)v47 << 1);
u32 t50 = (u32)((v48 > ((u32)v47 << 1)) ? v48 : t49);
u64 t51 = (u64)(s32)t50;
u64 l14 = t51;
for (;;) {
u64 t52 = (u64)(l14 << 1);
if (l14 < t48) {
l14 = t52;
continue;
} else {
break;
}
}
Floats4f r10 = Fn_7100A1FB14((G_710182ED38 + 0x10), l14);
u64 xj10_0 = JUNK_X(0);
u64 xj10_1 = JUNK_X(1);
u32 v49 = At<u32>((void*)m69, 0x10);
u64 t53 = (u64)(s32)v49;
m246 = v49;
m247 = t53;
m236 = xj10_0;
m228 = r10.f0;
m229 = r10.f1;
m230 = r10.f2;
m231 = r10.f3;
m232 = JUNK_S(4);
m233 = JUNK_S(5);
m234 = JUNK_S(6);
m235 = JUNK_S(7);
m237 = xj10_1;
m239 = 0x0;
} else {
u64 t54 = (u64)(s32)v48;
m246 = v48;
m247 = t54;
m236 = m209;
m228 = m201;
m229 = m202;
m230 = m203;
m231 = m204;
m232 = m205;
m233 = m206;
m234 = m207;
m235 = m208;
m237 = m210;
m239 = m212;
}
f32 m271;
f32 m272;
f32 m273;
f32 m274;
f32 m275;
f32 m276;
f32 m277;
f32 m278;
u64 m279;
u64 m280;
u64 m282;
if (m246 != 0) {
u64 v50 = At<u64>((void*)m69, 0x18);
u64 t55 = (u64)(m247 << 3);
u64 m252;
f32 m248;
f32 m249;
f32 m250;
f32 m251;
u64 m253;
u64 l15 = m236;
u64 l16 = v50;
u64 l17 = t55;
for (;;) {
Floats4f r11 = Fn_71001A99C8(l16);
u64 xj11_0 = JUNK_X(0);
u64 xj11_1 = JUNK_X(1);
u64 t56 = (u64)(l17 - 0x8ull);
if (l17 != 0x8ull) {
u64 nl15 = xj11_0;
u64 nl16 = (u64)((u64)l16 + 0x8);
u64 nl17 = t56;
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
m252 = xj11_0;
m248 = r11.f0;
m249 = r11.f1;
m250 = r11.f2;
m251 = r11.f3;
m253 = xj11_1;
break;
}
}
u64 v51 = (u64)(s32)At<u32>((void*)m69, 0x10);
f32 m262;
f32 m263;
f32 m264;
f32 m265;
u64 m266;
u64 m267;
u64 v52 = At<u64>((void*)m69, 0x18);
u64 t57 = (u64)(v51 << 3);
u8* e20 = (u8*)((u64)((u8*)v52 + (t57)));
if ((u8*)v52 == e20) {
m262 = m248;
m263 = m249;
m264 = m250;
m265 = m251;
m266 = m252;
m267 = m253;
} else {
f32 m255;
f32 m256;
f32 m257;
f32 m258;
u64 m259;
u64 m260;
u64 l18 = m252;
u8* l19 = (u8*)(v52);
for (;;) {
Floats4f r12 = Fn_71001A97CC((u64)l19, 0.0f, 0.0f, 0.0f, 0.0f);
u64 xj12_0 = JUNK_X(0);
u64 xj12_1 = JUNK_X(1);
u8* nl19 = l19 + 0x8;
if (nl19 == e20) {
m255 = r12.f0;
m256 = r12.f1;
m257 = r12.f2;
m258 = r12.f3;
m259 = xj12_0;
m260 = xj12_1;
break;
} else {
u64 nl18 = xj12_0;
l18 = nl18;
l19 = nl19;
continue;
}
}
m262 = m255;
m263 = m256;
m264 = m257;
m265 = m258;
m266 = m259;
m267 = m260;
}
m271 = m262;
m272 = m263;
m273 = m264;
m274 = m265;
m275 = JUNK_S(4);
m276 = JUNK_S(5);
m277 = JUNK_S(6);
m278 = JUNK_S(7);
m279 = m266;
m280 = m267;
m282 = 0x0;
} else {
m271 = m228;
m272 = m229;
m273 = m230;
m274 = m231;
m275 = m232;
m276 = m233;
m277 = m234;
m278 = m235;
m279 = m236;
m280 = m237;
m282 = m239;
}
At<u32>((void*)m69, 0x10) = 0x0;
u64 v53 = (u64)(s32)At<u32>(G_710182ED38, 0x20);
u64 v54 = (u64)(s32)At<u32>(G_710182ED38, 0x24);
u32 v55 = At<u32>((void*)m69, 0x20);
u64 t59 = (u64)(v53 + (u64)(s32)v55);
u32 m313;
u64 m314;
u64 m303;
f32 m295;
f32 m296;
f32 m297;
f32 m298;
f32 m299;
f32 m300;
f32 m301;
f32 m302;
u64 m304;
u64 m306;
if (t59 > v54) {
u32 t60 = (u32)((u32)v54 << 1);
u32 t61 = (u32)((v55 > ((u32)v54 << 1)) ? v55 : t60);
u64 t62 = (u64)(s32)t61;
u64 l21 = t62;
for (;;) {
u64 t63 = (u64)(l21 << 1);
if (l21 < t59) {
l21 = t63;
continue;
} else {
break;
}
}
Floats4f r13 = Fn_7100A1FBE8((G_710182ED38 + 0x20), l21);
u64 xj13_0 = JUNK_X(0);
u64 xj13_1 = JUNK_X(1);
u32 v56 = At<u32>((void*)m69, 0x20);
u64 t64 = (u64)(s32)v56;
m313 = v56;
m314 = t64;
m303 = xj13_0;
m295 = r13.f0;
m296 = r13.f1;
m297 = r13.f2;
m298 = r13.f3;
m299 = JUNK_S(4);
m300 = JUNK_S(5);
m301 = JUNK_S(6);
m302 = JUNK_S(7);
m304 = xj13_1;
m306 = 0x0;
} else {
u64 t65 = (u64)(s32)v55;
m313 = v55;
m314 = t65;
m303 = m279;
m295 = m271;
m296 = m272;
m297 = m273;
m298 = m274;
m299 = m275;
m300 = m276;
m301 = m277;
m302 = m278;
m304 = m280;
m306 = m282;
}
f32 m338;
f32 m339;
f32 m340;
f32 m341;
f32 m342;
f32 m343;
f32 m344;
f32 m345;
u64 m346;
u64 m347;
u64 m349;
if (m313 != 0) {
u64 v57 = At<u64>((void*)m69, 0x28);
u64 t66 = (u64)(m314 << 3);
u64 m319;
f32 m315;
f32 m316;
f32 m317;
f32 m318;
u64 m320;
u64 l22 = m303;
u8* l23 = (u8*)(v57);
u8* e24 = (u8*)((u64)(l23 + (t66)));
for (;;) {
Floats4f r14 = Fn_71001A98BC((G_710182ED38 + 0x20), (u64)l23);
u64 xj14_0 = JUNK_X(0);
u64 xj14_1 = JUNK_X(1);
u8* nl23 = l23 + 0x8;
if (nl23 != e24) {
u64 nl22 = xj14_0;
l22 = nl22;
l23 = nl23;
continue;
} else {
m319 = xj14_0;
m315 = r14.f0;
m316 = r14.f1;
m317 = r14.f2;
m318 = r14.f3;
m320 = xj14_1;
break;
}
}
u64 v58 = (u64)(s32)At<u32>((void*)m69, 0x20);
f32 m329;
f32 m330;
f32 m331;
f32 m332;
u64 m333;
u64 m334;
u64 v59 = At<u64>((void*)m69, 0x28);
u64 t68 = (u64)(v58 << 3);
u8* e27 = (u8*)((u64)((u8*)v59 + (t68)));
if ((u8*)v59 == e27) {
m329 = m315;
m330 = m316;
m331 = m317;
m332 = m318;
m333 = m319;
m334 = m320;
} else {
f32 m322;
f32 m323;
f32 m324;
f32 m325;
u64 m326;
u64 m327;
u64 l25 = m319;
u8* l26 = (u8*)(v59);
for (;;) {
Floats4f r15 = Fn_NvnObjectOwner_Reset((u64)l26);
u64 xj15_0 = JUNK_X(0);
u64 xj15_1 = JUNK_X(1);
u8* nl26 = l26 + 0x8;
if (nl26 == e27) {
m322 = r15.f0;
m323 = r15.f1;
m324 = r15.f2;
m325 = r15.f3;
m326 = xj15_0;
m327 = xj15_1;
break;
} else {
u64 nl25 = xj15_0;
l25 = nl25;
l26 = nl26;
continue;
}
}
m329 = m322;
m330 = m323;
m331 = m324;
m332 = m325;
m333 = m326;
m334 = m327;
}
m338 = m329;
m339 = m330;
m340 = m331;
m341 = m332;
m342 = JUNK_S(4);
m343 = JUNK_S(5);
m344 = JUNK_S(6);
m345 = JUNK_S(7);
m346 = m333;
m347 = m334;
m349 = 0x0;
} else {
m338 = m295;
m339 = m296;
m340 = m297;
m341 = m298;
m342 = m299;
m343 = m300;
m344 = m301;
m345 = m302;
m346 = m303;
m347 = m304;
m349 = m306;
}
At<u32>((void*)m69, 0x20) = 0x0;
u64 v60 = (u64)(s32)At<u32>(G_710182ED38, 0x30);
u64 v61 = (u64)(s32)At<u32>(G_710182ED38, 0x34);
u32 v62 = At<u32>((void*)m69, 0x30);
u64 t70 = (u64)(v60 + (u64)(s32)v62);
u32 m381;
u64 m382;
u64 m371;
u64 m372;
u64 m374;
f32 m363;
f32 m364;
f32 m365;
f32 m366;
f32 m367;
f32 m368;
f32 m369;
f32 m370;
if (t70 > v61) {
u32 t71 = (u32)((u32)v61 << 1);  // cold
u32 t72 = (u32)((v62 > ((u32)v61 << 1)) ? v62 : t71);  // cold
u64 t73 = (u64)(s32)t72;  // cold
u64 l28 = t73;  // cold
for (;;) {  // cold
u64 t74 = (u64)(l28 << 1);  // cold
if (l28 < t70) {  // cold
l28 = t74;  // cold
continue;
} else {
break;
}
}
Floats4f r16 = Fn_7100A1FCBC((G_710182ED38 + 0x30), l28);  // cold
u64 xj16_0 = JUNK_X(0);  // cold
u64 xj16_1 = JUNK_X(1);  // cold
u32 v63 = At<u32>((void*)m69, 0x30);  // cold
u64 t75 = (u64)(s32)v63;  // cold
m381 = v63;  // cold
m382 = t75;  // cold
m371 = xj16_0;  // cold
m372 = xj16_1;  // cold
m374 = 0x0;  // cold
m363 = r16.f0;  // cold
m364 = r16.f1;  // cold
m365 = r16.f2;  // cold
m366 = r16.f3;  // cold
m367 = JUNK_S(4);  // cold
m368 = JUNK_S(5);  // cold
m369 = JUNK_S(6);  // cold
m370 = JUNK_S(7);  // cold
} else {
u64 t76 = (u64)(s32)v62;
m381 = v62;
m382 = t76;
m371 = m346;
m372 = m347;
m374 = m349;
m363 = m338;
m364 = m339;
m365 = m340;
m366 = m341;
m367 = m342;
m368 = m343;
m369 = m344;
m370 = m345;
}
f32 m456;
f32 m457;
f32 m458;
f32 m459;
f32 m460;
f32 m461;
f32 m462;
f32 m463;
u64 m464;
u64 m465;
if (m381 != 0) {
u64 v64 = At<u64>((void*)m69, 0x38);
u64 t77 = (u64)(m382 << 3);
u64 m396;
u64 m397;
u64 m399;
f32 m392;
f32 m393;
f32 m394;
f32 m395;
u64 l29 = m371;
u64 l30 = m372;
u64 l31 = m374;
u64 l32 = v64;
u64 l33 = t77;
for (;;) {
u32 v65 = At<u32>(G_710182ED38, 0x30);
u32 v66 = At<u32>(G_710182ED38, 0x34);
u32 m390;
u64 m387;
u64 m388;
u64 m389;
f32 m383;
f32 m384;
f32 m385;
f32 m386;
if ((s32)v65 >= (s32)v66) {
u32 t78 = (u32)(v66 << 1);  // cold
u32 t79 = (u32)((v66 == 0x0u) ? 0x4u : t78);  // cold
u64 t80 = (u64)(s32)t79;  // cold
Floats4f r17 = Fn_7100A1FCBC((G_710182ED38 + 0x30), t80);  // cold
u64 xj17_0 = JUNK_X(0);  // cold
u64 xj17_1 = JUNK_X(1);  // cold
u32 v67 = At<u32>(G_710182ED38, 0x30);  // cold
m390 = v67;  // cold
m387 = xj17_0;  // cold
m388 = xj17_1;  // cold
m389 = 0x0;  // cold
m383 = r17.f0;  // cold
m384 = r17.f1;  // cold
m385 = r17.f2;  // cold
m386 = r17.f3;  // cold
} else {
m390 = v65;
m387 = l29;
m388 = l30;
m389 = l31;
m383 = JUNK_S(0);
m384 = JUNK_S(1);
m385 = JUNK_S(2);
m386 = JUNK_S(3);
}
u32 t81 = (u32)(m390 + 0x1u);
u64 v68 = At<u64>(G_710182ED38, 0x38);
u64 t82 = (u64)(l33 - 0x8ull);
At<u32>(G_710182ED38, 0x30) = t81;
u64 v69 = At<u64>((void*)l32, 0x0);
At<u64>((void*)l32, 0x0) = 0x0;
u64 t83 = (u64)((u8*)v68) + ((u64)(s32)m390 << 3);
At<u64>((void*)t83, 0x0) = v69;
if (l33 != 0x8ull) {
u64 nl29 = m387;
u64 nl30 = m388;
u64 nl31 = m389;
u64 nl32 = (u64)((u64)l32 + 0x8);
u64 nl33 = t82;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
m396 = m387;
m397 = m388;
m399 = m389;
m392 = m383;
m393 = m384;
m394 = m385;
m395 = m386;
break;
}
}
u64 v70 = (u64)(s32)At<u32>((void*)m69, 0x30);
f32 m440;
f32 m441;
f32 m442;
f32 m443;
u64 m444;
u64 m445;
if ((u32)v70 == 0) {
m440 = m392;
m441 = m393;
m442 = m394;
m443 = m395;
m444 = m396;
m445 = m397;
} else {
u64 t84 = (u64)(v70 << 3);
u64 v71 = At<u64>(G_7101823318, 0);
u64 v72 = At<u64>((void*)m69, 0x38);
f32 m429;
f32 m430;
f32 m431;
f32 m432;
u64 m433;
u64 m434;
u64 l34 = m396;
u64 l35 = m397;
u64 l36 = m399;
u64 l37 = t84;
u64 l38 = v72;
for (;;) {
u64 v73 = At<u64>((void*)l38, 0x0);
u64 m424;
u64 m425;
u64 m426;
f32 m420;
f32 m421;
f32 m422;
f32 m423;
if (v73 != 0) {
At<u64>((void*)l38, 0x0) = 0x0;
u32 v74 = (u32)At<u8>((void*)v73, 0x80);
u64 m408;
u64 m409;
f32 m403;
f32 m404;
f32 m405;
f32 m406;
if (v74 == 0) {
m408 = l35;
m409 = l36;
m403 = JUNK_S(0);
m404 = JUNK_S(1);
m405 = JUNK_S(2);
m406 = JUNK_S(3);
} else {
u64 v75 = At<u64>((void*)v71, 0x0);
Floats4f r18 = ((Floats4f (*)(u64))v75)(v73);
u64 xj18_1 = JUNK_X(1);
At<u8>((void*)v73, 0x80) = 0x0;
m408 = xj18_1;
m409 = 0x0;
m403 = r18.f0;
m404 = r18.f1;
m405 = r18.f2;
m406 = r18.f3;
}
u64 v76 = At<u64>(G_710182C348, 0);
u64 t85 = (u64)(v73 - v76);
u64 v77 = At<u64>(G_710182C348, 0x10);
u64 t86 = (u64)(t85 >> 17);
u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
u64 t88 = (u64)((u8*)v77) + t87;
u64 v78 = At<u64>((void*)t88, 0x0);
u64 v79 = At<u64>(G_710182C368, 0);
u64 t89 = (u64)((v78 == 0x0ull) ? v79 : v78);
u64 m415;
u64 m416;
u64 m417;
f32 m411;
f32 m412;
f32 m413;
f32 m414;
if (t89 == 0) {
m415 = t89;
m416 = m408;
m417 = m409;
m411 = m403;
m412 = m404;
m413 = m405;
m414 = m406;
} else {
u64 v80 = At<u64>((void*)t89, 0x0);
u64 v81 = At<u64>((void*)v80, 0x30);
Floats4f r19 = ((Floats4f (*)(u64, u64))v81)(t89, v73);
u64 xj19_0 = JUNK_X(0);
u64 xj19_1 = JUNK_X(1);
m415 = xj19_0;
m416 = xj19_1;
m417 = 0x0;
m411 = r19.f0;
m412 = r19.f1;
m413 = r19.f2;
m414 = r19.f3;
}
m424 = m415;
m425 = m416;
m426 = m417;
m420 = m411;
m421 = m412;
m422 = m413;
m423 = m414;
} else {
m424 = l34;
m425 = l35;
m426 = l36;
m420 = JUNK_S(0);
m421 = JUNK_S(1);
m422 = JUNK_S(2);
m423 = JUNK_S(3);
}
u64 t90 = (u64)(l37 - 0x8ull);
if (l37 == 0x8ull) {
m429 = m420;
m430 = m421;
m431 = m422;
m432 = m423;
m433 = m424;
m434 = m425;
break;
} else {
u64 nl34 = m424;
u64 nl35 = m425;
u64 nl36 = m426;
u64 nl37 = t90;
u64 nl38 = (u64)((u64)l38 + 0x8);
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
continue;
}
}
m440 = m429;
m441 = m430;
m442 = m431;
m443 = m432;
m444 = m433;
m445 = m434;
}
m456 = m440;
m457 = m441;
m458 = m442;
m459 = m443;
m460 = JUNK_S(4);
m461 = JUNK_S(5);
m462 = JUNK_S(6);
m463 = JUNK_S(7);
m464 = m444;
m465 = m445;
} else {
m456 = m363;
m457 = m364;
m458 = m365;
m459 = m366;
m460 = m367;
m461 = m368;
m462 = m369;
m463 = m370;
m464 = m371;
m465 = m372;
}
At<u32>((void*)m69, 0x30) = 0x0;
u64 v82 = (u64)(s32)At<u32>(G_710182ED38, 0x40);
u64 v83 = (u64)(s32)At<u32>(G_710182ED38, 0x44);
u32 v84 = At<u32>((void*)m69, 0x40);
u64 t91 = (u64)(v82 + (u64)(s32)v84);
u32 m501;
u64 m502;
u64 m491;
f32 m483;
f32 m484;
f32 m485;
f32 m486;
f32 m487;
f32 m488;
f32 m489;
f32 m490;
u64 m492;
if (t91 > v83) {
u32 t92 = (u32)((u32)v83 << 1);
u32 t93 = (u32)((v84 > ((u32)v83 << 1)) ? v84 : t92);
u64 t94 = (u64)(s32)t93;
u64 l39 = t94;
for (;;) {
u64 t95 = (u64)(l39 << 1);
if (l39 < t91) {
l39 = t95;
continue;
} else {
break;
}
}
Floats4f r20 = Fn_7100A1FD90((G_710182ED38 + 0x40), l39);
u64 xj20_0 = JUNK_X(0);
u64 xj20_1 = JUNK_X(1);
u32 v85 = At<u32>((void*)m69, 0x40);
u64 t96 = (u64)(s32)v85;
m501 = v85;
m502 = t96;
m491 = xj20_0;
m483 = r20.f0;
m484 = r20.f1;
m485 = r20.f2;
m486 = r20.f3;
m487 = JUNK_S(4);
m488 = JUNK_S(5);
m489 = JUNK_S(6);
m490 = JUNK_S(7);
m492 = xj20_1;
} else {
u64 t97 = (u64)(s32)v84;
m501 = v84;
m502 = t97;
m491 = m464;
m483 = m456;
m484 = m457;
m485 = m458;
m486 = m459;
m487 = m460;
m488 = m461;
m489 = m462;
m490 = m463;
m492 = m465;
}
u64 m534;
f32 m526;
f32 m527;
f32 m528;
f32 m529;
f32 m530;
f32 m531;
f32 m532;
f32 m533;
u64 m535;
if (m501 != 0) {
u64 v86 = At<u64>((void*)m69, 0x48);
u64 t98 = (u64)(m502 << 3);
u64 m507;
f32 m503;
f32 m504;
f32 m505;
f32 m506;
u64 m508;
u64 l40 = m491;
u64 l41 = v86;
u64 l42 = t98;
for (;;) {
Floats4f r21 = Fn_71001A9964((G_710182ED38 + 0x40), l41);
u64 xj21_0 = JUNK_X(0);
u64 xj21_1 = JUNK_X(1);
u64 t99 = (u64)(l42 - 0x8ull);
if (l42 != 0x8ull) {
u64 nl40 = xj21_0;
u64 nl41 = (u64)((u64)l41 + 0x8);
u64 nl42 = t99;
l40 = nl40;
l41 = nl41;
l42 = nl42;
continue;
} else {
m507 = xj21_0;
m503 = r21.f0;
m504 = r21.f1;
m505 = r21.f2;
m506 = r21.f3;
m508 = xj21_1;
break;
}
}
u64 v87 = (u64)(s32)At<u32>((void*)m69, 0x40);
u64 m521;
f32 m517;
f32 m518;
f32 m519;
f32 m520;
u64 m522;
if ((u32)v87 == 0) {
m521 = m507;
m517 = m503;
m518 = m504;
m519 = m505;
m520 = m506;
m522 = m508;
} else {
u64 v88 = At<u64>((void*)m69, 0x48);
u64 t100 = (u64)(v87 << 3);
u64 m514;
f32 m510;
f32 m511;
f32 m512;
f32 m513;
u64 m515;
u64 l43 = m507;
u64 l44 = v88;
u64 l45 = t100;
for (;;) {
Floats4f r22 = Fn_71001A9844(l44);
u64 xj22_0 = JUNK_X(0);
u64 xj22_1 = JUNK_X(1);
u64 t101 = (u64)(l45 - 0x8ull);
if (l45 == 0x8ull) {
m514 = xj22_0;
m510 = r22.f0;
m511 = r22.f1;
m512 = r22.f2;
m513 = r22.f3;
m515 = xj22_1;
break;
} else {
u64 nl43 = xj22_0;
u64 nl44 = (u64)((u64)l44 + 0x8);
u64 nl45 = t101;
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
}
}
m521 = m514;
m517 = m510;
m518 = m511;
m519 = m512;
m520 = m513;
m522 = m515;
}
m534 = m521;
m526 = m517;
m527 = m518;
m528 = m519;
m529 = m520;
m530 = JUNK_S(4);
m531 = JUNK_S(5);
m532 = JUNK_S(6);
m533 = JUNK_S(7);
m535 = m522;
} else {
m534 = m491;
m526 = m483;
m527 = m484;
m528 = m485;
m529 = m486;
m530 = m487;
m531 = m488;
m532 = m489;
m533 = m490;
m535 = m492;
}
At<u32>((void*)m69, 0x40) = 0x0;
u64 v89 = (u64)(s32)At<u32>(G_710182ED38, 0x50);
u64 v90 = (u64)(s32)At<u32>(G_710182ED38, 0x54);
u32 v91 = At<u32>((void*)m69, 0x50);
u64 t102 = (u64)(v89 + (u64)(s32)v91);
u32 m569;
u64 m570;
u64 m559;
f32 m551;
f32 m552;
f32 m553;
f32 m554;
f32 m555;
f32 m556;
f32 m557;
f32 m558;
u64 m560;
u64 m562;
if (t102 > v90) {
u32 t103 = (u32)((u32)v90 << 1);
u32 t104 = (u32)((v91 > ((u32)v90 << 1)) ? v91 : t103);
u64 t105 = (u64)(s32)t104;
u64 l46 = m534;
u64 l47 = t105;
for (;;) {
u64 t106 = (u64)(l47 << 1);
if (l47 < t102) {
u64 nl46 = l47;
u64 nl47 = t106;
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
Floats4f r23 = Fn_ReserveGlobalOwnedPtrs1A9A98(l47);
u64 xj23_0 = JUNK_X(0);
u64 xj23_1 = JUNK_X(1);
u32 v92 = At<u32>((void*)m69, 0x50);
u64 t107 = (u64)(s32)v92;
m569 = v92;
m570 = t107;
m559 = xj23_0;
m551 = r23.f0;
m552 = r23.f1;
m553 = r23.f2;
m554 = r23.f3;
m555 = JUNK_S(4);
m556 = JUNK_S(5);
m557 = JUNK_S(6);
m558 = JUNK_S(7);
m560 = xj23_1;
m562 = 0x0;
} else {
u64 t108 = (u64)(s32)v91;
m569 = v91;
m570 = t108;
m559 = m534;
m551 = m526;
m552 = m527;
m553 = m528;
m554 = m529;
m555 = m530;
m556 = m531;
m557 = m532;
m558 = m533;
m560 = m535;
m562 = v89;
}
f32 m603;
f32 m604;
f32 m605;
f32 m606;
f32 m607;
f32 m608;
f32 m609;
f32 m610;
u64 m611;
u64 m612;
u64 m614;
if (m569 != 0) {
u64 v93 = At<u64>((void*)m69, 0x58);
u64 t109 = (u64)(m570 << 3);
u64 m575;
u64 m576;
f32 m571;
f32 m572;
f32 m573;
f32 m574;
u64 l48 = m559;
u64 l49 = v93;
u64 l50 = t109;
for (;;) {
Floats4f r24 = Fn_71001A9A30(l49);
u64 xj24_0 = JUNK_X(0);
u64 xj24_1 = JUNK_X(1);
u64 t110 = (u64)(l50 - 0x8ull);
if (l50 != 0x8ull) {
u64 nl48 = xj24_0;
u64 nl49 = (u64)((u64)l49 + 0x8);
u64 nl50 = t110;
l48 = nl48;
l49 = nl49;
l50 = nl50;
continue;
} else {
m575 = xj24_0;
m576 = xj24_1;
m571 = r24.f0;
m572 = r24.f1;
m573 = r24.f2;
m574 = r24.f3;
break;
}
}
u64 v94 = (u64)(s32)At<u32>((void*)m69, 0x50);
f32 m593;
f32 m594;
f32 m595;
f32 m596;
u64 m597;
u64 m598;
u64 m599;
if ((u32)v94 == 0) {
m593 = m571;
m594 = m572;
m595 = m573;
m596 = m574;
m597 = m575;
m598 = m576;
m599 = 0x0;
} else {
u64 v95 = At<u64>((void*)m69, 0x58);
u64 t111 = (u64)(v94 << 3);
f32 m585;
f32 m586;
f32 m587;
f32 m588;
u64 m589;
u64 m590;
u64 m591;
u64 l51 = m575;
u64 l52 = m576;
u64 l53 = 0x0;
u64 l54 = v95;
u64 l55 = t111;
for (;;) {
u64 v96 = At<u64>((void*)l54, 0x0);
u64 m582;
u64 m583;
u64 m584;
f32 m578;
f32 m579;
f32 m580;
f32 m581;
if (v96 == 0) {
m582 = v96;
m583 = l52;
m584 = l53;
m578 = JUNK_S(0);
m579 = JUNK_S(1);
m580 = JUNK_S(2);
m581 = JUNK_S(3);
} else {
At<u64>((void*)l54, 0x0) = 0x0;
u64 v97 = At<u64>((void*)v96, 0x0);
u64 v98 = At<u64>((void*)v97, 0x8);
Floats4f r25 = ((Floats4f (*)(u64))v98)(v96);
u64 xj25_0 = JUNK_X(0);
u64 xj25_1 = JUNK_X(1);
m582 = xj25_0;
m583 = xj25_1;
m584 = 0x0;
m578 = r25.f0;
m579 = r25.f1;
m580 = r25.f2;
m581 = r25.f3;
}
u64 t112 = (u64)(l55 - 0x8ull);
if (l55 == 0x8ull) {
m585 = m578;
m586 = m579;
m587 = m580;
m588 = m581;
m589 = m582;
m590 = m583;
m591 = m584;
break;
} else {
u64 nl51 = m582;
u64 nl52 = m583;
u64 nl53 = m584;
u64 nl54 = (u64)((u64)l54 + 0x8);
u64 nl55 = t112;
l51 = nl51;
l52 = nl52;
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
}
}
m593 = m585;
m594 = m586;
m595 = m587;
m596 = m588;
m597 = m589;
m598 = m590;
m599 = m591;
}
m603 = m593;
m604 = m594;
m605 = m595;
m606 = m596;
m607 = JUNK_S(4);
m608 = JUNK_S(5);
m609 = JUNK_S(6);
m610 = JUNK_S(7);
m611 = m597;
m612 = m598;
m614 = m599;
} else {
m603 = m551;
m604 = m552;
m605 = m553;
m606 = m554;
m607 = m555;
m608 = m556;
m609 = m557;
m610 = m558;
m611 = m559;
m612 = m560;
m614 = m562;
}
At<u32>((void*)m69, 0x50) = 0x0;
u64 v99 = (u64)(s32)At<u32>(G_710182EDB8, 0);
u64 v100 = (u64)(s32)At<u32>(G_710182EDB8, 0x4);
u32 v101 = At<u32>((void*)m69, 0x80);
u64 t113 = (u64)(v99 + (u64)(s32)v101);
u32 m646;
u64 m647;
u64 m636;
u64 m637;
u64 m639;
f32 m628;
f32 m629;
f32 m630;
f32 m631;
f32 m632;
f32 m633;
f32 m634;
f32 m635;
if (t113 > v100) {
u32 t114 = (u32)((u32)v100 << 1);
u32 t115 = (u32)((v101 > ((u32)v100 << 1)) ? v101 : t114);
u64 t116 = (u64)(s32)t115;
u64 l56 = t116;
for (;;) {
u64 t117 = (u64)(l56 << 1);
if (l56 < t113) {
l56 = t117;
continue;
} else {
break;
}
}
Floats4f r26 = Fn_7100A1FEB0(G_710182EDB8, l56);
u64 xj26_0 = JUNK_X(0);
u64 xj26_1 = JUNK_X(1);
u32 v102 = At<u32>((void*)m69, 0x80);
u64 t118 = (u64)(s32)v102;
m646 = v102;
m647 = t118;
m636 = xj26_0;
m637 = xj26_1;
m639 = 0x0;
m628 = r26.f0;
m629 = r26.f1;
m630 = r26.f2;
m631 = r26.f3;
m632 = JUNK_S(4);
m633 = JUNK_S(5);
m634 = JUNK_S(6);
m635 = JUNK_S(7);
} else {
u64 t119 = (u64)(s32)v101;
m646 = v101;
m647 = t119;
m636 = m611;
m637 = m612;
m639 = m614;
m628 = m603;
m629 = m604;
m630 = m605;
m631 = m606;
m632 = m607;
m633 = m608;
m634 = m609;
m635 = m610;
}
u64 m710;
u64 m711;
u64 m713;
f32 m702;
f32 m703;
f32 m704;
f32 m705;
f32 m706;
f32 m707;
f32 m708;
f32 m709;
if (m646 == 0) {
m710 = m636;
m711 = m637;
m713 = m639;
m702 = m628;
m703 = m629;
m704 = m630;
m705 = m631;
m706 = m632;
m707 = m633;
m708 = m634;
m709 = m635;
} else {
u64 v103 = At<u64>((void*)m69, 0x88);
u64 t120 = (u64)(v103 + (m647 << 4));
u64 m663;
u64 m664;
u64 m666;
f32 m659;
f32 m660;
f32 m661;
f32 m662;
u64 l57 = m636;
u64 l58 = m637;
u64 l59 = m639;
u64 l60 = v103;
for (;;) {
u32 v104 = At<u32>(G_710182EDB8, 0);
u32 v105 = At<u32>(G_710182EDB8, 0x4);
u32 m655;
u64 m652;
u64 m653;
u64 m654;
f32 m648;
f32 m649;
f32 m650;
f32 m651;
if ((s32)v104 >= (s32)v105) {
u32 t121 = (u32)(v105 << 1);  // cold
u32 t122 = (u32)((v105 == 0x0u) ? 0x4u : t121);  // cold
u64 t123 = (u64)(s32)t122;  // cold
Floats4f r27 = Fn_7100A1FEB0(G_710182EDB8, t123);  // cold
u64 xj27_0 = JUNK_X(0);  // cold
u64 xj27_1 = JUNK_X(1);  // cold
u32 v106 = At<u32>(G_710182EDB8, 0);  // cold
m655 = v106;  // cold
m652 = xj27_0;  // cold
m653 = xj27_1;  // cold
m654 = 0x0;  // cold
m648 = r27.f0;  // cold
m649 = r27.f1;  // cold
m650 = r27.f2;  // cold
m651 = r27.f3;  // cold
} else {
m655 = v104;
m652 = l57;
m653 = l58;
m654 = l59;
m648 = JUNK_S(0);
m649 = JUNK_S(1);
m650 = JUNK_S(2);
m651 = JUNK_S(3);
}
u64 v107 = At<u64>(G_710182EDB8, 0x8);
u32 t124 = (u32)(m655 + 0x1u);
At<u32>(G_710182EDB8, 0) = t124;
u64 t125 = (u64)(v107 + ((u64)(s32)m655 << 4));
u64 v108 = At<u64>((void*)l60, 0x0);
At<u64>((void*)t125, 0x0) = v108;
u64 v109 = At<u64>((void*)l60, 0x8);
At<u64>((void*)t125, 0x8) = v109;
At<u64>((void*)l60, 0x0) = 0x0;
At<u64>((void*)l60, 0x8) = v19;
__atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l60 + 0x10) != t120) {
u64 nl57 = m652;
u64 nl58 = m653;
u64 nl59 = m654;
u64 nl60 = (u64)((u64)l60 + 0x10);
l57 = nl57;
l58 = nl58;
l59 = nl59;
l60 = nl60;
continue;
} else {
m663 = m652;
m664 = m653;
m666 = m654;
m659 = m648;
m660 = m649;
m661 = m650;
m662 = m651;
break;
}
}
u64 v110 = (u64)(s32)At<u32>((void*)m69, 0x80);
u64 m694;
u64 m695;
u64 m697;
f32 m690;
f32 m691;
f32 m692;
f32 m693;
if ((u32)v110 != 0) {
u64 v111 = At<u64>((void*)m69, 0x88);
u64 t130 = (u64)(v111 + (v110 << 4));
u64 m684;
u64 m685;
u64 m687;
f32 m680;
f32 m681;
f32 m682;
f32 m683;
u64 l61 = m663;
u64 l62 = m664;
u64 l63 = m666;
u64 l64 = v111;
for (;;) {
u64 v112 = At<u64>((void*)l64, 0x8);
u32 m669;
u32 t132 = __atomic_sub_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m669 = t132;
u64 m674;
u64 m675;
u64 m677;
f32 m670;
f32 m671;
f32 m672;
f32 m673;
if ((s32)m669 <= (s32)0x0u) {
u64 v113 = At<u64>((void*)l64, 0x8);
u64 v114 = At<u64>((void*)v113, 0x0);
u64 v115 = At<u64>((void*)v114, 0x8);
Floats4f r28 = ((Floats4f (*)(u64))v115)(v113);
u64 xj28_0 = JUNK_X(0);
u64 xj28_1 = JUNK_X(1);
m674 = xj28_0;
m675 = xj28_1;
m677 = 0x0;
m670 = r28.f0;
m671 = r28.f1;
m672 = r28.f2;
m673 = r28.f3;
} else {
m674 = l61;
m675 = l62;
m677 = l63;
m670 = JUNK_S(0);
m671 = JUNK_S(1);
m672 = JUNK_S(2);
m673 = JUNK_S(3);
}
if ((u64)((u64)l64 + 0x10) == t130) {
m684 = m674;
m685 = m675;
m687 = m677;
m680 = m670;
m681 = m671;
m682 = m672;
m683 = m673;
break;
} else {
u64 nl61 = m674;
u64 nl62 = m675;
u64 nl63 = m677;
u64 nl64 = (u64)((u64)l64 + 0x10);
l61 = nl61;
l62 = nl62;
l63 = nl63;
l64 = nl64;
continue;
}
}
m694 = m684;
m695 = m685;
m697 = m687;
m690 = m680;
m691 = m681;
m692 = m682;
m693 = m683;
} else {
m694 = m663;
m695 = m664;
m697 = m666;
m690 = m659;
m691 = m660;
m692 = m661;
m693 = m662;
}
m710 = m694;
m711 = m695;
m713 = m697;
m702 = m690;
m703 = m691;
m704 = m692;
m705 = m693;
m706 = JUNK_S(4);
m707 = JUNK_S(5);
m708 = JUNK_S(6);
m709 = JUNK_S(7);
}
At<u32>((void*)m69, 0x80) = 0x0;
u64 v116 = (u64)(s32)At<u32>(G_710182EDC8, 0);
u64 v117 = (u64)(s32)G_710182EDCC;
u32 v118 = At<u32>((void*)m69, 0x90);
u64 t135 = (u64)(v116 + (u64)(s32)v118);
u32 m745;
u64 m746;
u64 m735;
u64 m736;
u64 m738;
f32 m727;
f32 m728;
f32 m729;
f32 m730;
f32 m731;
f32 m732;
f32 m733;
f32 m734;
if (t135 > v117) {
u32 t136 = (u32)((u32)v117 << 1);
u32 t137 = (u32)((v118 > ((u32)v117 << 1)) ? v118 : t136);
u64 t138 = (u64)(s32)t137;
u64 l65 = t138;
for (;;) {
u64 t139 = (u64)(l65 << 1);
if (l65 < t135) {
l65 = t139;
continue;
} else {
break;
}
}
Floats4f r29 = Fn_ReserveTaggedShared1A9604(G_710182EDC8, l65);
u64 xj29_0 = JUNK_X(0);
u64 xj29_1 = JUNK_X(1);
u32 v119 = At<u32>((void*)m69, 0x90);
u64 t140 = (u64)(s32)v119;
m745 = v119;
m746 = t140;
m735 = xj29_0;
m736 = xj29_1;
m738 = 0x0;
m727 = r29.f0;
m728 = r29.f1;
m729 = r29.f2;
m730 = r29.f3;
m731 = JUNK_S(4);
m732 = JUNK_S(5);
m733 = JUNK_S(6);
m734 = JUNK_S(7);
} else {
u64 t141 = (u64)(s32)v118;
m745 = v118;
m746 = t141;
m735 = m710;
m736 = m711;
m738 = m713;
m727 = m702;
m728 = m703;
m729 = m704;
m730 = m705;
m731 = m706;
m732 = m707;
m733 = m708;
m734 = m709;
}
f32 m801;
f32 m802;
f32 m803;
f32 m804;
f32 m805;
f32 m806;
f32 m807;
f32 m808;
u64 m809;
u64 m810;
if (m745 != 0) {
u64 v120 = At<u64>((void*)m69, 0x98);
u64 t142 = (u64)(v120 + (m746 << 4));
u64 m762;
u64 m763;
u64 m765;
f32 m758;
f32 m759;
f32 m760;
f32 m761;
u64 l66 = m735;
u64 l67 = m736;
u64 l68 = m738;
u64 l69 = v120;
for (;;) {
u32 v121 = At<u32>(G_710182EDC8, 0);
u32 v122 = G_710182EDCC;
u32 m754;
u64 m751;
u64 m752;
u64 m753;
f32 m747;
f32 m748;
f32 m749;
f32 m750;
if ((s32)v121 >= (s32)v122) {
u32 t143 = (u32)(v122 << 1);  // cold
u32 t144 = (u32)((v122 == 0x0u) ? 0x4u : t143);  // cold
u64 t145 = (u64)(s32)t144;  // cold
Floats4f r30 = Fn_ReserveTaggedShared1A9604(G_710182EDC8, t145);  // cold
u64 xj30_0 = JUNK_X(0);  // cold
u64 xj30_1 = JUNK_X(1);  // cold
u32 v123 = At<u32>(G_710182EDC8, 0);  // cold
m754 = v123;  // cold
m751 = xj30_0;  // cold
m752 = xj30_1;  // cold
m753 = 0x0;  // cold
m747 = r30.f0;  // cold
m748 = r30.f1;  // cold
m749 = r30.f2;  // cold
m750 = r30.f3;  // cold
} else {
m754 = v121;
m751 = l66;
m752 = l67;
m753 = l68;
m747 = JUNK_S(0);
m748 = JUNK_S(1);
m749 = JUNK_S(2);
m750 = JUNK_S(3);
}
u64 v124 = At<u64>(G_710182EDC8, 0x8);
u32 t146 = (u32)(m754 + 0x1u);
At<u32>(G_710182EDC8, 0) = t146;
u64 t147 = (u64)(v124 + ((u64)(s32)m754 << 4));
u64 v125 = At<u64>((void*)l69, 0x0);
At<u64>((void*)t147, 0x0) = v125;
u64 v126 = At<u64>((void*)l69, 0x8);
At<u64>((void*)t147, 0x8) = v126;
At<u64>((void*)l69, 0x0) = 0x0;
At<u64>((void*)l69, 0x8) = v19;
__atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l69 + 0x10) != t142) {
u64 nl66 = m751;
u64 nl67 = m752;
u64 nl68 = m753;
u64 nl69 = (u64)((u64)l69 + 0x10);
l66 = nl66;
l67 = nl67;
l68 = nl68;
l69 = nl69;
continue;
} else {
m762 = m751;
m763 = m752;
m765 = m753;
m758 = m747;
m759 = m748;
m760 = m749;
m761 = m750;
break;
}
}
u64 v127 = (u64)(s32)At<u32>((void*)m69, 0x90);
f32 m789;
f32 m790;
f32 m791;
f32 m792;
u64 m793;
u64 m794;
if ((u32)v127 == 0) {
m789 = m758;
m790 = m759;
m791 = m760;
m792 = m761;
m793 = m762;
m794 = m763;
} else {
u64 v128 = At<u64>((void*)m69, 0x98);
u64 t152 = (u64)(v128 + (v127 << 4));
f32 m779;
f32 m780;
f32 m781;
f32 m782;
u64 m783;
u64 m784;
u64 l70 = m762;
u64 l71 = m763;
u64 l72 = m765;
u64 l73 = v128;
for (;;) {
u64 v129 = At<u64>((void*)l73, 0x8);
u32 m768;
u32 t154 = __atomic_sub_fetch((u32*)((u8*)v129 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m768 = t154;
u64 m773;
u64 m774;
u64 m776;
f32 m769;
f32 m770;
f32 m771;
f32 m772;
if ((s32)m768 <= (s32)0x0u) {
u64 v130 = At<u64>((void*)l73, 0x8);
u64 v131 = At<u64>((void*)v130, 0x0);
u64 v132 = At<u64>((void*)v131, 0x8);
Floats4f r31 = ((Floats4f (*)(u64))v132)(v130);
u64 xj31_0 = JUNK_X(0);
u64 xj31_1 = JUNK_X(1);
m773 = xj31_0;
m774 = xj31_1;
m776 = 0x0;
m769 = r31.f0;
m770 = r31.f1;
m771 = r31.f2;
m772 = r31.f3;
} else {
m773 = l70;
m774 = l71;
m776 = l72;
m769 = JUNK_S(0);
m770 = JUNK_S(1);
m771 = JUNK_S(2);
m772 = JUNK_S(3);
}
if ((u64)((u64)l73 + 0x10) == t152) {
m779 = m769;
m780 = m770;
m781 = m771;
m782 = m772;
m783 = m773;
m784 = m774;
break;
} else {
u64 nl70 = m773;
u64 nl71 = m774;
u64 nl72 = m776;
u64 nl73 = (u64)((u64)l73 + 0x10);
l70 = nl70;
l71 = nl71;
l72 = nl72;
l73 = nl73;
continue;
}
}
m789 = m779;
m790 = m780;
m791 = m781;
m792 = m782;
m793 = m783;
m794 = m784;
}
m801 = m789;
m802 = m790;
m803 = m791;
m804 = m792;
m805 = JUNK_S(4);
m806 = JUNK_S(5);
m807 = JUNK_S(6);
m808 = JUNK_S(7);
m809 = m793;
m810 = m794;
} else {
m801 = m727;
m802 = m728;
m803 = m729;
m804 = m730;
m805 = m731;
m806 = m732;
m807 = m733;
m808 = m734;
m809 = m735;
m810 = m736;
}
At<u32>((void*)m69, 0x90) = 0x0;
u64 v133 = (u64)(s32)At<u32>(G_710182EDD8, 0);
u64 v134 = (u64)(s32)At<u32>(G_710182EDD8, 0x4);
u32 v135 = At<u32>((void*)m69, 0xA0);
u64 t157 = (u64)(v133 + (u64)(s32)v135);
u32 m844;
u64 m845;
u64 m834;
u64 m835;
if (t157 > v134) {
u32 t158 = (u32)((u32)v134 << 1);  // cold
u32 t159 = (u32)((v135 > ((u32)v134 << 1)) ? v135 : t158);  // cold
u64 t160 = (u64)(s32)t159;  // cold
u64 l74 = t160;  // cold
for (;;) {  // cold
u64 t161 = (u64)(l74 << 1);  // cold
if (l74 < t157) {  // cold
l74 = t161;  // cold
continue;
} else {
break;
}
}
Pair2 p32 = Fn_7100A1FFDC(G_710182EDD8, l74);  // cold
u64 r32 = p32.x;  // cold
u64 y32 = p32.y;  // cold
u32 v136 = At<u32>((void*)m69, 0xA0);  // cold
u64 t162 = (u64)(s32)v136;  // cold
m844 = v136;  // cold
m845 = t162;  // cold
m834 = r32;  // cold
m835 = y32;  // cold
} else {
u64 t163 = (u64)(s32)v135;
m844 = v135;
m845 = t163;
m834 = m809;
m835 = m810;
}
u64 m903;
if (m844 != 0) {
u64 v137 = At<u64>((void*)m69, 0xA8);
u64 t164 = (u64)(v137 + (m845 << 4));
u64 m860;
u64 l75 = m834;
u64 l76 = m835;
u64 l77 = v137;
for (;;) {
u32 v138 = At<u32>(G_710182EDD8, 0);
u32 v139 = At<u32>(G_710182EDD8, 0x4);
u32 m852;
u64 m850;
u64 m851;
if ((s32)v138 >= (s32)v139) {
u32 t165 = (u32)(v139 << 1);  // cold
u32 t166 = (u32)((v139 == 0x0u) ? 0x4u : t165);  // cold
u64 t167 = (u64)(s32)t166;  // cold
Pair2 p33 = Fn_7100A1FFDC(G_710182EDD8, t167);  // cold
u64 r33 = p33.x;  // cold
u64 y33 = p33.y;  // cold
u32 v140 = At<u32>(G_710182EDD8, 0);  // cold
m852 = v140;  // cold
m850 = r33;  // cold
m851 = y33;  // cold
} else {
m852 = v138;
m850 = l75;
m851 = l76;
}
u64 v141 = At<u64>(G_710182EDD8, 0x8);
u32 t168 = (u32)(m852 + 0x1u);
At<u32>(G_710182EDD8, 0) = t168;
u64 t169 = (u64)(v141 + ((u64)(s32)m852 << 4));
u64 v142 = At<u64>((void*)l77, 0x0);
At<u64>((void*)t169, 0x0) = v142;
u64 v143 = At<u64>((void*)l77, 0x8);
At<u64>((void*)t169, 0x8) = v143;
At<u64>((void*)l77, 0x0) = 0x0;
At<u64>((void*)l77, 0x8) = v19;
__atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l77 + 0x10) != t164) {
u64 nl75 = m850;
u64 nl76 = m851;
u64 nl77 = (u64)((u64)l77 + 0x10);
l75 = nl75;
l76 = nl76;
l77 = nl77;
continue;
} else {
m860 = m850;
break;
}
}
u64 v144 = (u64)(s32)At<u32>((void*)m69, 0xA0);
u64 m888;
if ((u32)v144 == 0) {
m888 = m860;
} else {
u64 v145 = At<u64>((void*)m69, 0xA8);
u64 t174 = (u64)(v145 + (v144 << 4));
u64 m879;
u64 l78 = m860;
u64 l79 = v145;
for (;;) {
u64 v146 = At<u64>((void*)l79, 0x8);
u32 m865;
u32 t176 = __atomic_sub_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m865 = t176;
u64 m870;
if ((s32)m865 <= (s32)0x0u) {
u64 v147 = At<u64>((void*)l79, 0x8);
u64 v148 = At<u64>((void*)v147, 0x0);
u64 v149 = At<u64>((void*)v148, 0x8);
u64 r34 = ((u64 (*)(u64))v149)(v147);
m870 = r34;
} else {
m870 = l78;
}
if ((u64)((u64)l79 + 0x10) == t174) {
m879 = m870;
break;
} else {
u64 nl78 = m870;
u64 nl79 = (u64)((u64)l79 + 0x10);
l78 = nl78;
l79 = nl79;
continue;
}
}
m888 = m879;
}
m903 = m888;
} else {
m903 = m834;
}
At<u32>((void*)m69, 0xA0) = 0x0;
u64 r35 = Fn_nn_os_18(m903);
f32 v150 = At<f32>(G_71013BED90, 0);
f32 v151 = At<f32>(G_71013BEEB0, 0);
f32 t179 = ((u32)((u32)a1 & 0x1u) != 0) ? v151 : v150;
u64 r36 = Fn_nn_os_18(0x0);
u64 t180 = (u64)(r36 - r35);
f32 v152 = At<f32>(G_710182A050, 0);
f32 t181 = (f32)(s64)t180;
f32 t182 = v152 * t181;
f32 m924;
u64 m926;
if (!(t182 < t179)) {
m924 = t182;
m926 = r36;
} else {
f32 m919;
u64 m921;
f32 l80 = t182;
for (;;) {
u64 v153 = (u64)(s32)At<u32>(G_710182ED38, 0x40);
if ((u32)v153 != 0) {
u64 v154 = At<u64>(G_710182ED38, 0x48);
u64 t183 = (u64)(v154 + (v153 << 3));
u64 t184 = (u64)(t183 - 0x8ull);
Fn_71001A9844(t184);
u32 v155 = At<u32>(G_710182ED38, 0x40);
u32 t185 = (u32)(v155 - 0x1u);
At<u32>(G_710182ED38, 0x40) = t185;
u64 r38 = Fn_nn_os_18(0x0);
u64 t186 = (u64)(r38 - r35);
f32 v156 = At<f32>(G_710182A050, 0);
f32 t187 = (f32)(s64)t186;
f32 t188 = v156 * t187;
if (t188 < t179) {
l80 = t188;
continue;
} else {
m919 = t188;
m921 = r38;
break;
}
} else {
m919 = l80;
m921 = JUNK_X(0);
break;
}
}
m924 = m919;
m926 = m921;
}
u32 v157 = At<u32>(G_710182EDE8, 0);
At<void*>(frame, 0x18) = (u8*)v19 + 0x8;
u64 m1132;
f32 l81 = m924;
u64 l82 = m926;
u64 l83 = (u64)(u64)(G_710182ED38 + 0x20);
for (;;) {
u64 r39 = Fn_nn_os_18(0x0);
u64 t189 = (u64)(r39 - r35);
f32 v158 = At<f32>(G_710182A050, 0);
f32 t190 = (f32)(s64)t189;
f32 t191 = v158 * t190;
if (!(t191 < t179)) {
m1132 = r39;
break;
} else {
u32 v159 = At<u32>(G_710182EDE8, 0);
u32 t192 = (u32)(v159 - 0x1u);
f32 m1123;
u64 m1125;
u64 m1127;
if (t192 > 0x7u) {
m1123 = t191;
m1125 = r39;
m1127 = l83;
} else {
f32 m1114;
u64 m1118;
u64 m1120;
switch (t192) {
case 0:
{
f32 m981;
u64 m985;
f32 l84 = t191;
for (;;) {
u64 r40 = Fn_nn_os_18(0x0);
u64 t193 = (u64)(r40 - r35);
f32 v160 = At<f32>(G_710182A050, 0);
f32 t194 = (f32)(s64)t193;
f32 t195 = v160 * t194;
if (!(t195 < t179)) {
m981 = t195;
m985 = r40;
break;
} else {
u32 v161 = At<u32>(G_710182ED38, 0);
if (v161 == 0) {
m981 = t195;
m985 = r40;
break;
} else {
u64 t196 = (u64)(s32)v161;
u64 v162 = At<u64>(G_710182ED38, 0x8);
u64 t197 = (u64)(v162 + (t196 << 3));
u64 v163 = At<u64>((void*)t197, -0x8);
u32 m979;
if (v163 != 0) {
At<u64>((void*)t197, -0x8) = 0x0;
u32 v164 = (u32)At<u8>((void*)v163, 0x58);
At<u64>(frame, 0x8) = v163;
u64 m948;
if (v164 == 0) {
m948 = v163;
} else {
u64 v165 = At<u64>(G_71018233D0, 0);
u64 v166 = At<u64>((void*)v165, 0x0);
((void (*)(u64, u64, f32, f32))v166)(v163, v163, t195, v160);
u64 v167 = At<u64>(frame, 0x8);
At<u64>((void*)v167, 0x40) = 0x0;
At<u64>((void*)v167, 0x48) = 0x0;
u64 v168 = At<u64>((void*)v167, 0x38);
u32 m931;
u32 t199 = __atomic_sub_fetch((u32*)((u8*)v168 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m931 = t199;
u64 v169 = At<u64>(frame, 0x18);
u64 m937;
u64 m938;
if ((s32)m931 <= (s32)0x0u) {
u64 v170 = At<u64>((void*)v167, 0x38);
u64 v171 = At<u64>((void*)v170, 0x0);
u64 v172 = At<u64>((void*)v171, 0x8);
((void (*)(u64, u64))v172)(v170, v167);
u64 v173 = At<u64>(frame, 0x8);
u64 v174 = At<u64>(frame, 0x18);
m937 = v173;
m938 = v174;
} else {
m937 = v167;
m938 = v169;
}
At<u64>((void*)m937, 0x30) = 0x0;
At<u64>((void*)m937, 0x38) = v19;
__atomic_add_fetch((u32*)((u8*)m938), 0x1u, __ATOMIC_ACQ_REL);
At<u64>((void*)m937, 0x50) = 0x0;
At<u8>((void*)m937, 0x58) = 0x0;
m948 = m937;
}
u64 v175 = At<u64>((void*)m948, 0x38);
u32 m953;
u32 t207 = __atomic_sub_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m953 = t207;
u64 m959;
if ((s32)m953 <= (s32)0x0u) {
u64 v176 = At<u64>((void*)m948, 0x38);
u64 v177 = At<u64>((void*)v176, 0x0);
u64 v178 = At<u64>((void*)v177, 0x8);
((void (*)(u64, u64, f32, f32))v178)(v176, m948, JUNK_S(0), JUNK_S(1));
u64 v179 = At<u64>(frame, 0x8);
m959 = v179;
} else {
m959 = m948;
}
u64 v180 = At<u64>(G_710182C348, 0x10);
u64 v181 = At<u64>(G_710182C348, 0);
u64 t210 = (u64)(m959 - v181);
u64 t211 = (u64)(t210 >> 17);
u64 t212 = (u64)(t211 & 0x7FFFFFFFFFF8ull);
u64 t213 = (u64)((u8*)v180) + t212;
u64 v182 = At<u64>((void*)t213, 0x0);
u64 v183 = At<u64>(G_710182C368, 0);
u64 t214 = (u64)((v182 == 0x0ull) ? v183 : v182);
if (!(t214 == 0)) {
u64 v184 = At<u64>((void*)t214, 0x0);
u64 v185 = At<u64>((void*)v184, 0x30);
((void (*)(u64, u64, f32, f32))v185)(t214, m959, JUNK_S(0), JUNK_S(1));
}
u32 v186 = At<u32>(G_710182ED38, 0);
m979 = v186;
} else {
m979 = v161;
}
u32 t215 = (u32)(m979 - 0x1u);
At<u32>(G_710182ED38, 0) = t215;
continue;
}
}
}
m1114 = m981;
m1118 = m985;
m1120 = l83;
}
break;
case 5:
{
f32 m1000;
u64 m1004;
f32 l85 = t191;
for (;;) {
u64 r45 = Fn_nn_os_18(0x0);
u64 t216 = (u64)(r45 - r35);
f32 v187 = At<f32>(G_710182A050, 0);
f32 t217 = (f32)(s64)t216;
f32 t218 = v187 * t217;
if (!(t218 < t179)) {
m1000 = t218;
m1004 = r45;
break;
} else {
u64 v188 = (u64)(s32)At<u32>(G_710182EDB8, 0);
if ((u32)v188 != 0) {
u64 v189 = At<u64>(G_710182EDB8, 0x8);
u64 t219 = (u64)(v189 + (v188 << 4));
u64 v190 = At<u64>((void*)t219, -0x8);
u32 m988;
u32 t221 = __atomic_sub_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m988 = t221;
if ((s32)m988 <= (s32)0x0u) {
u64 v191 = At<u64>((void*)t219, -0x8);
u64 v192 = At<u64>((void*)v191, 0x0);
u64 v193 = At<u64>((void*)v192, 0x8);
((void (*)(u64, f32, f32))v193)(v191, t218, v187);
}
u32 v194 = At<u32>(G_710182EDB8, 0);
u32 t224 = (u32)(v194 - 0x1u);
At<u32>(G_710182EDB8, 0) = t224;
continue;
} else {
m1000 = t218;
m1004 = r45;
break;
}
}
}
m1114 = m1000;
m1118 = m1004;
m1120 = l83;
}
break;
case 3:
{
f32 m1034;
u64 m1038;
f32 l86 = t191;
for (;;) {
u64 r47 = Fn_nn_os_18(0x0);
u64 t225 = (u64)(r47 - r35);
f32 v195 = At<f32>(G_710182A050, 0);
f32 t226 = (f32)(s64)t225;
f32 t227 = v195 * t226;
if (!(t227 < t179)) {
m1034 = t227;
m1038 = r47;
break;
} else {
u32 v196 = At<u32>(G_710182ED38, 0x30);
if (v196 == 0) {
m1034 = t227;
m1038 = r47;
break;
} else {
u64 t228 = (u64)(s32)v196;
u64 v197 = At<u64>(G_710182ED38, 0x38);
u64 t229 = (u64)(v197 + (t228 << 3));
u64 v198 = At<u64>((void*)t229, -0x8);
u32 m1032;
if (v198 != 0) {
At<u64>((void*)t229, -0x8) = 0x0;
u32 v199 = (u32)At<u8>((void*)v198, 0x80);
u64 m1012;
if (v199 == 0) {
m1012 = v198;
} else {
u64 v200 = At<u64>(G_7101823318, 0);
At<u64>(frame, 0x8) = v198;
u64 v201 = At<u64>((void*)v200, 0x0);
((void (*)(u64, u64, f32, f32))v201)(v198, v198, t227, v195);
u64 v202 = At<u64>(frame, 0x8);
At<u8>((void*)v202, 0x80) = 0x0;
m1012 = v202;
}
u64 v203 = At<u64>(G_710182C348, 0x10);
u64 v204 = At<u64>(G_710182C348, 0);
u64 t230 = (u64)(m1012 - v204);
u64 t231 = (u64)(t230 >> 17);
u64 t232 = (u64)(t231 & 0x7FFFFFFFFFF8ull);
u64 t233 = (u64)((u8*)v203) + t232;
u64 v205 = At<u64>((void*)t233, 0x0);
u64 v206 = At<u64>(G_710182C368, 0);
u64 t234 = (u64)((v205 == 0x0ull) ? v206 : v205);
if (!(t234 == 0)) {
u64 v207 = At<u64>((void*)t234, 0x0);
u64 v208 = At<u64>((void*)v207, 0x30);
((void (*)(u64, u64, f32, f32))v208)(t234, m1012, JUNK_S(0), JUNK_S(1));
}
u32 v209 = At<u32>(G_710182ED38, 0x30);
m1032 = v209;
} else {
m1032 = v196;
}
u32 t235 = (u32)(m1032 - 0x1u);
At<u32>(G_710182ED38, 0x30) = t235;
continue;
}
}
}
m1114 = m1034;
m1118 = m1038;
m1120 = l83;
}
break;
case 7:
{
f32 m1053;
u64 m1057;
f32 l87 = t191;
for (;;) {
u64 r50 = Fn_nn_os_18(0x0);
u64 t236 = (u64)(r50 - r35);
f32 v210 = At<f32>(G_710182A050, 0);
f32 t237 = (f32)(s64)t236;
f32 t238 = v210 * t237;
if (!(t238 < t179)) {
m1053 = t238;
m1057 = r50;
break;
} else {
u64 v211 = (u64)(s32)At<u32>(G_710182EDD8, 0);
if ((u32)v211 == 0) {
m1053 = t238;
m1057 = r50;
break;
} else {
u64 v212 = At<u64>(G_710182EDD8, 0x8);
u64 t239 = (u64)(v212 + (v211 << 4));
u64 v213 = At<u64>((void*)t239, -0x8);
u32 m1041;
u32 t241 = __atomic_sub_fetch((u32*)((u8*)v213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1041 = t241;
if ((s32)m1041 <= (s32)0x0u) {
u64 v214 = At<u64>((void*)t239, -0x8);
u64 v215 = At<u64>((void*)v214, 0x0);
u64 v216 = At<u64>((void*)v215, 0x8);
((void (*)(u64, f32, f32))v216)(v214, t238, v210);
}
u32 v217 = At<u32>(G_710182EDD8, 0);
u32 t244 = (u32)(v217 - 0x1u);
At<u32>(G_710182EDD8, 0) = t244;
continue;
}
}
}
m1114 = m1053;
m1118 = m1057;
m1120 = l83;
}
break;
case 1:
{
f32 m1060;
u64 m1062;
f32 l88 = t191;
for (;;) {
u64 r52 = Fn_nn_os_18(0x0);
u64 t245 = (u64)(r52 - r35);
f32 v218 = At<f32>(G_710182A050, 0);
f32 t246 = (f32)(s64)t245;
f32 t247 = v218 * t246;
if (!(t247 < t179)) {
m1060 = t247;
m1062 = r52;
break;
} else {
u64 v219 = (u64)(s32)At<u32>(G_710182ED38, 0x10);
if ((u32)v219 == 0) {
m1060 = t247;
m1062 = r52;
break;
} else {
u64 v220 = At<u64>(G_710182ED38, 0x18);
u64 t248 = (u64)(v220 + (v219 << 3));
u64 t249 = (u64)(t248 - 0x8ull);
f32 r53 = ((f32 (*)(u64))Fn_71001A97CC)(t249);
u32 v221 = At<u32>(G_710182ED38, 0x10);
u32 t250 = (u32)(v221 - 0x1u);
At<u32>(G_710182ED38, 0x10) = t250;
l88 = r53;
continue;
}
}
}
m1114 = m1060;
m1118 = m1062;
m1120 = l83;
}
break;
case 2:
{
f32 m1065;
u64 m1069;
f32 l89 = t191;
for (;;) {
u64 r54 = Fn_nn_os_18(0x0);
u64 t251 = (u64)(r54 - r35);
f32 v222 = At<f32>(G_710182A050, 0);
f32 t252 = (f32)(s64)t251;
f32 t253 = v222 * t252;
if (!(t253 < t179)) {
m1065 = t253;
m1069 = r54;
break;
} else {
u64 v223 = (u64)(s32)At<u32>(G_710182ED38, 0x20);
if ((u32)v223 == 0) {
m1065 = t253;
m1069 = r54;
break;
} else {
u64 v224 = At<u64>((void*)l83, 0x8);
u64 t254 = (u64)(v224 + (v223 << 3));
u64 t255 = (u64)(t254 - 0x8ull);
f32 r55 = ((f32 (*)(u64))Fn_NvnObjectOwner_Reset)(t255);
u32 v225 = At<u32>((void*)l83, 0x0);
u32 t256 = (u32)(v225 - 0x1u);
At<u32>((void*)l83, 0x0) = t256;
l89 = r55;
continue;
}
}
}
m1114 = m1065;
m1118 = m1069;
m1120 = l83;
}
break;
case 4:
{
u64 r56 = Fn_nn_os_18(0x0);
u64 t257 = (u64)(r56 - r35);
f32 v226 = At<f32>(G_710182A050, 0);
f32 t258 = (f32)(s64)t257;
f32 t259 = v226 * t258;
f32 m1088;
u64 m1090;
u64 m1092;
if (!(t259 < t179)) {
m1088 = t259;
m1090 = r56;
m1092 = l83;
} else {
f32 m1081;
u64 m1083;
u64 m1085;
f32 l90 = t259;
u64 l91 = l83;
u64 l92 = 0x0;
for (;;) {
u32 v227 = At<u32>(G_710182ED38, 0x50);
if (v227 != 0) {
u64 t260 = (u64)(s32)v227;  // cold
u64 v228 = At<u64>(G_710182ED38, 0x58);  // cold
u64 t261 = (u64)(v228 + (t260 << 3));  // cold
u64 v229 = At<u64>((void*)t261, -0x8);  // cold
u32 m1079;  // cold
u64 m1076;  // cold
if (v229 == 0) {  // cold
m1079 = v227;  // cold
m1076 = v229;  // cold
} else {
At<u64>((void*)t261, -0x8) = 0x0;  // cold
u64 v230 = At<u64>((void*)v229, 0x0);  // cold
u64 v231 = At<u64>((void*)v230, 0x8);  // cold
u64 r57 = ((u64 (*)(u64, f32, f32))v231)(v229, l90, JUNK_S(1));  // cold
u32 v232 = At<u32>(G_710182ED38, 0x50);  // cold
m1079 = v232;  // cold
m1076 = r57;  // cold
}
u32 t262 = (u32)(m1079 - 0x1u);  // cold
At<u32>(G_710182ED38, 0x50) = t262;  // cold
u64 r58 = Fn_nn_os_18(m1076);  // cold
u64 t263 = (u64)(r58 - r35);  // cold
f32 v233 = At<f32>(G_710182A050, 0);  // cold
f32 t264 = (f32)(s64)t263;  // cold
f32 t265 = v233 * t264;  // cold
if (t265 < t179) {  // cold
f32 nl90 = t265;  // cold
u64 nl91 = (u64)(u64)(G_710182ED38 + 0x20);  // cold
l90 = nl90;  // cold
l91 = nl91;  // cold
continue;
} else {
m1081 = t265;  // cold
m1083 = r58;  // cold
m1085 = (u64)(u64)(G_710182ED38 + 0x20);  // cold
break;
}
} else {
m1081 = l90;
m1083 = JUNK_X(0);
m1085 = l91;
break;
}
}
m1088 = m1081;
m1090 = m1083;
m1092 = m1085;
}
m1114 = m1088;
m1118 = m1090;
m1120 = m1092;
}
break;
case 6:
{
f32 m1107;
u64 m1111;
f32 l93 = t191;
for (;;) {
u64 r59 = Fn_nn_os_18(0x0);
u64 t266 = (u64)(r59 - r35);
f32 v234 = At<f32>(G_710182A050, 0);
f32 t267 = (f32)(s64)t266;
f32 t268 = v234 * t267;
if (!(t268 < t179)) {
m1107 = t268;
m1111 = r59;
break;
} else {
u64 v235 = (u64)(s32)At<u32>(G_710182EDC8, 0);
if ((u32)v235 == 0) {
m1107 = t268;
m1111 = r59;
break;
} else {
u64 v236 = At<u64>(G_710182EDC8, 0x8);
u64 t269 = (u64)(v236 + (v235 << 4));
u64 v237 = At<u64>((void*)t269, -0x8);
u32 m1095;
u32 t271 = __atomic_sub_fetch((u32*)((u8*)v237 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1095 = t271;
if (!((s32)m1095 > (s32)0x0u)) {
u64 v238 = At<u64>((void*)t269, -0x8);
u64 v239 = At<u64>((void*)v238, 0x0);
u64 v240 = At<u64>((void*)v239, 0x8);
((void (*)(u64, f32, f32))v240)(v238, t268, v234);
}
u32 v241 = At<u32>(G_710182EDC8, 0);
u32 t274 = (u32)(v241 - 0x1u);
At<u32>(G_710182EDC8, 0) = t274;
continue;
}
}
}
m1114 = m1107;
m1118 = m1111;
m1120 = l83;
}
break;
}
m1123 = m1114;
m1125 = m1118;
m1127 = m1120;
}
u32 v242 = At<u32>(G_710182EDE8, 0);
u32 t275 = (u32)(v242 + 0x1u);
u32 t276 = (u32)((t275 == 0x9u) ? 0x0u : v242 + 1);
At<u32>(G_710182EDE8, 0) = t276;
if (t276 != v157) {
f32 nl81 = m1123;
u64 nl82 = m1125;
u64 nl83 = m1127;
l81 = nl81;
l82 = nl82;
l83 = nl83;
continue;
} else {
m1132 = m1125;
break;
}
}
}
}

