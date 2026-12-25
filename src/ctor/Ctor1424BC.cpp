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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Floats4f Fn_71000FBF14(u64, u32, u32, u64) __asm__("Fn_71000FBF14");
Floats4f Fn_71000FE854(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000FE854");
Pair2 Fn_7100144280(void*) __asm__("Fn_7100144280");
Pair2 Fn_7100144350(void*) __asm__("Fn_7100144350");
Floats4f Fn_7100144680(u64, void*, u64, void*) __asm__("Fn_7100144680");
Floats4f Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_710014693C(u64, void*) __asm__("Fn_710014693C");
Floats4f Fn_710036D114(void*, void*, u32, u32) __asm__("Fn_710036D114");
Floats4f Fn_7100BB9F78(u64, u64) __asm__("Fn_7100BB9F78");
Floats4f Fn_7100ECA140(void*, u64) __asm__("Fn_7100ECA140");
u64 Fn_AllocTagged(u64, u32, u32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_DeleteMaybeOwned(void*) __asm__("_Z16DeleteMaybeOwnedP20MaybeOwnedHeapObjectI12SharedArraysE");
Pair2 Fn_DeserializeObject(void*, u64, void*) __asm__("_Z17DeserializeObjectP12ObjectReader");
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_Init143D1C(void*, void*) __asm__("_Z10Init143D1CP9Obj143D1CPh");
Result Fn_Init145830(void*, u64, void*) __asm__("_Z10Init145830P9Obj145830mPh");
Result Fn_Init145CC0(void*, u64, void*) __asm__("_Z10Init145CC0P9Obj145CC0mPh");
Floats4f Fn_Init14626C(void*, u64) __asm__("_Z10Init14626CP9Obj14626Cm");
Pair2 Fn_Init1463C0(u64, u64, void*, u32) __asm__("_Z10Init1463C0P9Obj1463C0mPhmf");
Floats4f Fn_ReserveArenaMaybeOwned14614C(u64, u64) __asm__("_Z28ReserveArenaMaybeOwned14614CP26ArenaMaybeOwnedArray14614Cm");
Floats4f Fn_ReserveArenaPairs11F5E4(void*, u64) __asm__("_Z23ReserveArenaPairs11F5E4P20ArenaPairArray11F5E4m");
Floats4f Fn_ReserveStrings(u64, u64) __asm__("_Z14ReserveStringsP12PolicyVectorI13MovableString16HeapInlinePolicyEm");
u64 Fn__ZnamPKcPv(u64, u64, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj1424BC {
u8 mUnk00;  // 0x00
u8 mPad1[0x7];
u64 mUnk08;  // 0x08
u64 mUnk10;  // 0x10
u64 mUnk18;  // 0x18
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u32 mUnk30;  // 0x30
u32 mUnk34;  // 0x34
u64 mUnk38;  // 0x38
u8 mPad40[0x10];
u32 mUnk50;  // 0x50
u32 mUnk54;  // 0x54
u64 mUnk58;  // 0x58
u8 mPad60[0x10];
u32 mUnk70;  // 0x70
u32 mUnk74;  // 0x74
u64 mUnk78;  // 0x78
u64 mUnk80;  // 0x80
u8 mPad88[0x8];
u32 mUnk90;  // 0x90
u32 mUnk94;  // 0x94
u64 mUnk98;  // 0x98
u64 mUnkA0;  // 0xA0
u8 mPadA8[0x8];
u32 mUnkB0;  // 0xB0
u32 mUnkB4;  // 0xB4
u64 mUnkB8;  // 0xB8
u64 mUnkC0;  // 0xC0
u8 mPadC8[0x8];
u32 mUnkD0;  // 0xD0
u32 mUnkD4;  // 0xD4
u64 mUnkD8;  // 0xD8
u64 mUnkE0;  // 0xE0
u32 mUnkE8;  // 0xE8
u32 mUnkEC;  // 0xEC
u64 mUnkF0;  // 0xF0
u8 mPadF8[0x10];
u32 mUnk108;  // 0x108
u8 mPad10C[0x4];
u64 mUnk110;  // 0x110
u8 mPad118[0x8];
u32 mUnk120;  // 0x120
u32 mUnk124;  // 0x124
u64 mUnk128;  // 0x128
u64 mUnk130;  // 0x130
u8 mPad138[0x8];
u32 mUnk140;  // 0x140
u32 mUnk144;  // 0x144
u64 mUnk148;  // 0x148
};

void Fn_71001424BC(Obj1424BC* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001424BC");

// 0x71001424BC
void Fn_71001424BC(Obj1424BC* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 loc0[0x38];
alignas(8) u8 loc38[0xA8];
Fn_71000FE854((loc38 + 0x48), (u64)(u64)a1, f0, f1, f2, f3, f4, f5, f6, f7);
u32 v0 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x48) = 0x0;
u32 m8;
if (v0 == 0) {
Fn_CInputStream_Read(a1, (loc38 + 0x48), 0x4, 0x0);  // cold
u32 v1 = At<u32>(loc38, 0x48);  // cold
m8 = v1;  // cold
} else {
u64 v2 = At<u64>(a1, 0x20);
u64 v3 = At<u64>(a1, 0x8);
u64 t0 = (u64)((u8*)v2) + v3;
u32 v4 = At<u32>((void*)t0, 0x0);
At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
u64 v5 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
m8 = v4;
}
u32 v6 = At<u32>(a1, 0x38);
u32 m9;
if (v6 == 0) {
u32 t1 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
m9 = t1;  // cold
} else {
m9 = m8;
}
At<u64>(loc38, 0x50) = 0x0;
At<u64>(loc38, 0x58) = 0x0;
u32 t2 = (u32)(0xFFFFFFFFu << (m9 & 31));
u32 t3 = (u32)(~t2);
At<u32>(loc38, 0x20) = 0x0;
At<u32>(loc38, 0x48) = m9;
At<u32>(loc38, 0x4C) = t3;
u32 v7 = (u32)At<u8>(a1, 0x29);
u32 m18;
u32 m17;
if (v7 == 0) {
Fn_CInputStream_Read(a1, (loc38 + 0x20), 0x4, 0x0);  // cold
u32 v8 = At<u32>(loc38, 0x20);  // cold
u32 v9 = At<u32>(a1, 0x38);  // cold
m18 = v9;  // cold
m17 = v8;  // cold
} else {
u64 v10 = At<u64>(a1, 0x20);
u64 v11 = At<u64>(a1, 0x8);
u64 t4 = (u64)((u8*)v10) + v11;
u32 v12 = At<u32>((void*)t4, 0x0);
At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
u64 v13 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
m18 = v6;
m17 = v12;
}
u32 m20;
if (m18 == 0) {
u32 t5 = (u32)((u32)(m17) >> 24 | ((u32)(m17) >> 8 & 0xFF00) | ((u32)(m17) << 8 & 0xFF0000) | (u32)(m17) << 24);  // cold
m20 = t5;  // cold
} else {
m20 = m17;
}
u64 v14 = (u64)(s32)At<u32>(loc38, 0x50);
u64 t6 = (u64)(v14 + (u64)(s32)m20);
Floats4f r3 = Fn_ReserveStrings((u64)(u64)(loc38 + 0x50), t6);
u64 xj3_0 = JUNK_X(0);
u64 xj3_1 = JUNK_X(1);
u64 m83;
u64 m89;
f32 m79;
f32 m80;
f32 m81;
f32 m82;
if ((s32)m20 >= (s32)0x1u) {
u64 m65;  // cold
u64 m70;  // cold
f32 m61;  // cold
f32 m62;  // cold
f32 m63;  // cold
f32 m64;  // cold
u64 l0 = xj3_1;  // cold
u64 l1 = (u64)(u64)G_71013BF994;  // cold
u64 l2 = 0x18;  // cold
u64 l3 = (u64)(u64)G_71013B3A56;  // cold
u64 l4 = (u64)(u32)a3;  // cold
u64 l5 = (u64)(u64)(loc38 + 0x50);  // cold
u64 l6 = (u64)m20;  // cold
for (;;) {  // cold
u32 v15 = (u32)At<u8>(a1, 0x29);  // cold
At<u32>(loc38, 0x20) = 0x0;  // cold
u32 m29;  // cold
u64 m28;  // cold
u64 m27;  // cold
u64 m26;  // cold
u64 m25;  // cold
f32 m21;  // cold
f32 m22;  // cold
f32 m23;  // cold
f32 m24;  // cold
if (v15 == 0) {  // cold
Floats4f r4 = Fn_CInputStream_Read(a1, (loc38 + 0x20), 0x4, 0x0);  // cold
u64 xj4_0 = JUNK_X(0);  // cold
u64 xj4_1 = JUNK_X(1);  // cold
u32 v16 = At<u32>(loc38, 0x20);  // cold
m29 = v16;  // cold
m28 = (u64)(u32)l4;  // cold
m27 = 0x18;  // cold
m26 = xj4_1;  // cold
m25 = xj4_0;  // cold
m21 = r4.f0;  // cold
m22 = r4.f1;  // cold
m23 = r4.f2;  // cold
m24 = r4.f3;  // cold
} else {
u64 v17 = At<u64>(a1, 0x20);  // cold
u64 v18 = At<u64>(a1, 0x8);  // cold
u64 t7 = (u64)((u8*)v17) + v18;  // cold
u32 v19 = At<u32>((void*)t7, 0x0);  // cold
At<void*>(a1, 0x8) = (u8*)v18 + 0x4;  // cold
u64 v20 = At<u64>(a1, 0x30);  // cold
At<void*>(a1, 0x30) = (u8*)v20 + 0x4;  // cold
m29 = v19;  // cold
m28 = l4;  // cold
m27 = l2;  // cold
m26 = l0;  // cold
m25 = JUNK_X(0);  // cold
m21 = JUNK_S(0);  // cold
m22 = JUNK_S(1);  // cold
m23 = JUNK_S(2);  // cold
m24 = JUNK_S(3);  // cold
}
u32 v21 = At<u32>(a1, 0x38);  // cold
u32 m33;  // cold
if (v21 == 0) {  // cold
u32 t8 = (u32)__builtin_bswap32(m29);  // cold
m33 = t8;  // cold
} else {
m33 = m29;  // cold
}
u64 m42;  // cold
u64 m41;  // cold
u64 m40;  // cold
u64 m44;  // cold
u64 m45;  // cold
u64 m43;  // cold
u64 m39;  // cold
u64 m38;  // cold
f32 m34;  // cold
f32 m35;  // cold
f32 m36;  // cold
f32 m37;  // cold
if ((s32)m33 >= (s32)0x1u) {  // cold
u32 t9 = (u32)(m33 + 0x1u);  // cold
At<u64>(loc0, 0x10) = l5;  // cold
u64 t10 = (u64)((u64)t9 + 0x10ull);  // cold
At<u32>(loc0, 0x8) = (u32)m28;  // cold
u64 r5 = Fn__ZnamPKcPv(t10, l3, 0x0);  // cold
At<u64>((void*)r5, 0x0) = (u64)t9;  // cold
At<u32>((void*)r5, 0x8) = 0x1;  // cold
Floats4f r6 = Fn_CInputStream_Read(a1, (u8*)r5 + 0x10, (u64)m33, 0x0);  // cold
u64 xj6_0 = JUNK_X(0);  // cold
u64 xj6_1 = JUNK_X(1);  // cold
u32 v22 = At<u32>(loc0, 0x8);  // cold
u64 v23 = At<u64>(loc0, 0x10);  // cold
u64 t11 = (u64)((u8*)r5 + 0x10) + (u64)(u32)m33;  // cold
At<u8>((void*)t11, 0x0) = 0x0;  // cold
m42 = v23;  // cold
m41 = (u64)v22;  // cold
m40 = 0x18;  // cold
m44 = (u64)m33;  // cold
m45 = (u64)((u64)r5 + 0x10);  // cold
m43 = r5;  // cold
m39 = xj6_1;  // cold
m38 = xj6_0;  // cold
m34 = r6.f0;  // cold
m35 = r6.f1;  // cold
m36 = r6.f2;  // cold
m37 = r6.f3;  // cold
} else {
m42 = l5;  // cold
m41 = m28;  // cold
m40 = m27;  // cold
m44 = 0x0;  // cold
m45 = l1;  // cold
m43 = 0x0;  // cold
m39 = m26;  // cold
m38 = m25;  // cold
m34 = m21;  // cold
m35 = m22;  // cold
m36 = m23;  // cold
m37 = m24;  // cold
}
u32 v24 = At<u32>(loc38, 0x50);  // cold
u32 v25 = At<u32>(loc38, 0x54);  // cold
u32 m59;  // cold
u64 m54;  // cold
u64 m53;  // cold
u64 m55;  // cold
u64 m56;  // cold
u64 m57;  // cold
u64 m52;  // cold
f32 m48;  // cold
f32 m49;  // cold
f32 m50;  // cold
f32 m51;  // cold
if ((s32)v24 >= (s32)v25) {  // cold
u32 t12 = (u32)(v25 << 1);  // cold
u32 t13 = (u32)((v25 == 0x0u) ? 0x4u : t12);  // cold
u64 t14 = (u64)(s32)t13;  // cold
Floats4f r7 = Fn_ReserveStrings(m42, t14);  // cold
u64 xj7_0 = JUNK_X(0);  // cold
u64 xj7_1 = JUNK_X(1);  // cold
u32 v26 = At<u32>(loc38, 0x50);  // cold
m59 = v26;  // cold
m54 = 0x18;  // cold
m53 = xj7_1;  // cold
m55 = (u64)(u64)G_71013B3A56;  // cold
m56 = (u64)(u32)m41;  // cold
m57 = m42;  // cold
m52 = xj7_0;  // cold
m48 = r7.f0;  // cold
m49 = r7.f1;  // cold
m50 = r7.f2;  // cold
m51 = r7.f3;  // cold
} else {
m59 = v24;  // cold
m54 = m40;  // cold
m53 = m39;  // cold
m55 = l3;  // cold
m56 = m41;  // cold
m57 = m42;  // cold
m52 = m38;  // cold
m48 = m34;  // cold
m49 = m35;  // cold
m50 = m36;  // cold
m51 = m37;  // cold
}
u64 v27 = At<u64>(loc38, 0x58);  // cold
u32 t15 = (u32)(m59 + 0x1u);  // cold
u32 t16 = (u32)((u32)l6 - 0x1u);  // cold
At<u32>(loc38, 0x50) = t15;  // cold
u64 t17 = (u64)(v27 + (u64)(s64)(s32)m59 * (u64)(s64)(s32)(u32)m54);  // cold
At<u64>((void*)t17, 0x10) = m44;  // cold
At<u64>((void*)t17, 0x0) = m45;  // cold
At<u64>((void*)t17, 0x8) = m43;  // cold
if ((u32)l6 == 0x1u) {  // cold
m65 = m52;  // cold
m70 = m56;  // cold
m61 = m48;  // cold
m62 = m49;  // cold
m63 = m50;  // cold
m64 = m51;  // cold
break;
} else {
u64 nl0 = m53;  // cold
u64 nl2 = m54;  // cold
u64 nl3 = m55;  // cold
u64 nl4 = m56;  // cold
u64 nl5 = m57;  // cold
u64 nl6 = (u64)t16;  // cold
l0 = nl0;  // cold
l2 = nl2;  // cold
l3 = nl3;  // cold
l4 = nl4;  // cold
l5 = nl5;  // cold
l6 = nl6;  // cold
continue;
}
}
m83 = m65;  // cold
m89 = m70;  // cold
m79 = m61;  // cold
m80 = m62;  // cold
m81 = m63;  // cold
m82 = m64;  // cold
} else {
m83 = xj3_0;
m89 = (u64)(u32)a3;
m79 = r3.f0;
m80 = r3.f1;
m81 = r3.f2;
m82 = r3.f3;
}
u64 v28 = At<u64>(loc38, 0x48);
self->mUnkE0 = v28;
At<void*>(loc0, 0x10) = (u8*)self + 0xE0;
f32 m234;
f32 m235;
f32 m236;
f32 m237;
if ((u64)((u64)self + 0xE0) == (u64)(u64)((loc38 + 0x48))) {
u64 v29 = (u64)(s32)At<u32>(loc38, 0x50);  // cold
u64 v30 = At<u64>(loc38, 0x58);  // cold
u64 m138;  // cold
f32 m128;  // cold
f32 m129;  // cold
f32 m130;  // cold
f32 m131;  // cold
if ((u32)v29 == 0) {  // cold
m138 = v30;  // cold
m128 = m79;  // cold
m129 = m80;  // cold
m130 = m81;  // cold
m131 = m82;  // cold
} else {
u64 t18 = (u64)(v30 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x18u);  // cold
f32 m119;  // cold
f32 m120;  // cold
f32 m121;  // cold
f32 m122;  // cold
u64 l7 = m83;  // cold
u64 l8 = v30;  // cold
for (;;) {  // cold
u64 v31 = At<u64>((void*)l8, 0x8);  // cold
u64 m114;  // cold
f32 m110;  // cold
f32 m111;  // cold
f32 m112;  // cold
f32 m113;  // cold
if (v31 != 0) {  // cold
u32 m100;  // cold
u32 t19 = __atomic_fetch_sub((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m100 = (u32)(t19 != 0x1u);  // cold
u64 m105;  // cold
f32 m101;  // cold
f32 m102;  // cold
f32 m103;  // cold
f32 m104;  // cold
if (m100 != 0) {  // cold
m105 = l7;  // cold
m101 = JUNK_S(0);  // cold
m102 = JUNK_S(1);  // cold
m103 = JUNK_S(2);  // cold
m104 = JUNK_S(3);  // cold
} else {
u64 v32 = At<u64>((void*)l8, 0x8);  // cold
Floats4f r8 = Fn_Free(v32);  // cold
u64 xj8_0 = JUNK_X(0);  // cold
m105 = xj8_0;  // cold
m101 = r8.f0;  // cold
m102 = r8.f1;  // cold
m103 = r8.f2;  // cold
m104 = r8.f3;  // cold
}
m114 = m105;  // cold
m110 = m101;  // cold
m111 = m102;  // cold
m112 = m103;  // cold
m113 = m104;  // cold
} else {
m114 = l7;  // cold
m110 = JUNK_S(0);  // cold
m111 = JUNK_S(1);  // cold
m112 = JUNK_S(2);  // cold
m113 = JUNK_S(3);  // cold
}
if ((u8*)t18 != (u8*)((u64)l8 + 0x18)) {  // cold
u64 nl7 = m114;  // cold
u64 nl8 = (u64)((u64)l8 + 0x18);  // cold
l7 = nl7;  // cold
l8 = nl8;  // cold
continue;
} else {
m119 = m110;  // cold
m120 = m111;  // cold
m121 = m112;  // cold
m122 = m113;  // cold
break;
}
}
u64 v33 = At<u64>(loc38, 0x58);  // cold
m138 = v33;  // cold
m128 = m119;  // cold
m129 = m120;  // cold
m130 = m121;  // cold
m131 = m122;  // cold
}
f32 m154;  // cold
f32 m155;  // cold
f32 m156;  // cold
f32 m157;  // cold
if (m138 == 0) {  // cold
m154 = m128;  // cold
m155 = m129;  // cold
m156 = m130;  // cold
m157 = m131;  // cold
} else {
u64 v34 = At<u64>(G_710182C348, 0x10);  // cold
u64 v35 = At<u64>(G_710182C348, 0);  // cold
u64 t23 = (u64)(m138 - v35);  // cold
u64 t24 = (u64)(t23 >> 17);  // cold
u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);  // cold
u64 t26 = (u64)((u8*)v34) + t25;  // cold
u64 v36 = At<u64>((void*)t26, 0x0);  // cold
u64 v37 = At<u64>(G_710182C348, 0x20);  // cold
u64 t27 = (u64)((v36 == 0x0ull) ? v37 : v36);  // cold
f32 m142;  // cold
f32 m143;  // cold
f32 m144;  // cold
f32 m145;  // cold
if (t27 == 0) {  // cold
m142 = m128;  // cold
m143 = m129;  // cold
m144 = m130;  // cold
m145 = m131;  // cold
} else {
u64 v38 = At<u64>((void*)t27, 0x0);  // cold
u64 v39 = At<u64>((void*)v38, 0x30);  // cold
Floats4f r9 = ((Floats4f (*)(u64, u64))v39)(t27, m138);  // cold
m142 = r9.f0;  // cold
m143 = r9.f1;  // cold
m144 = r9.f2;  // cold
m145 = r9.f3;  // cold
}
m154 = m142;  // cold
m155 = m143;  // cold
m156 = m144;  // cold
m157 = m145;  // cold
}
m234 = m154;  // cold
m235 = m155;  // cold
m236 = m156;  // cold
m237 = m157;  // cold
} else {
u64 v40 = self->mUnkF0;
u64 v41 = (u64)(s32)self->mUnkE8;
u64 m206;
f32 m196;
f32 m197;
f32 m198;
f32 m199;
if ((u32)v41 == 0) {
m206 = v40;
m196 = m79;
m197 = m80;
m198 = m81;
m199 = m82;
} else {
u64 t28 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x18u);
f32 m187;
f32 m188;
f32 m189;
f32 m190;
u64 l9 = m83;
u64 l10 = v40;
for (;;) {
u64 v42 = At<u64>((void*)l10, 0x8);
u64 m182;
f32 m178;
f32 m179;
f32 m180;
f32 m181;
if (v42 != 0) {
u32 m168;
u32 t29 = __atomic_fetch_sub((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m168 = (u32)(t29 != 0x1u);
u64 m173;
f32 m169;
f32 m170;
f32 m171;
f32 m172;
if (m168 != 0) {
m173 = l9;
m169 = JUNK_S(0);
m170 = JUNK_S(1);
m171 = JUNK_S(2);
m172 = JUNK_S(3);
} else {
u64 v43 = At<u64>((void*)l10, 0x8);
Floats4f r10 = Fn_Free(v43);
u64 xj10_0 = JUNK_X(0);
m173 = xj10_0;
m169 = r10.f0;
m170 = r10.f1;
m171 = r10.f2;
m172 = r10.f3;
}
m182 = m173;
m178 = m169;
m179 = m170;
m180 = m171;
m181 = m172;
} else {
m182 = l9;
m178 = JUNK_S(0);
m179 = JUNK_S(1);
m180 = JUNK_S(2);
m181 = JUNK_S(3);
}
if ((u8*)t28 != (u8*)((u64)l10 + 0x18)) {
u64 nl9 = m182;
u64 nl10 = (u64)((u64)l10 + 0x18);
l9 = nl9;
l10 = nl10;
continue;
} else {
m187 = m178;
m188 = m179;
m189 = m180;
m190 = m181;
break;
}
}
u64 v44 = self->mUnkF0;
m206 = v44;
m196 = m187;
m197 = m188;
m198 = m189;
m199 = m190;
}
self->mUnkE8 = 0x0;
f32 m222;
f32 m223;
f32 m224;
f32 m225;
if (m206 != 0) {
u64 v45 = At<u64>(G_710182C348, 0x10);  // cold
u64 v46 = At<u64>(G_710182C348, 0);  // cold
u64 t33 = (u64)(m206 - v46);  // cold
u64 t34 = (u64)(t33 >> 17);  // cold
u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);  // cold
u64 t36 = (u64)((u8*)v45) + t35;  // cold
u64 v47 = At<u64>((void*)t36, 0x0);  // cold
u64 v48 = At<u64>(G_710182C348, 0x20);  // cold
u64 t37 = (u64)((v47 == 0x0ull) ? v48 : v47);  // cold
f32 m210;  // cold
f32 m211;  // cold
f32 m212;  // cold
f32 m213;  // cold
if (t37 == 0) {  // cold
m210 = m196;  // cold
m211 = m197;  // cold
m212 = m198;  // cold
m213 = m199;  // cold
} else {
u64 v49 = At<u64>((void*)t37, 0x0);  // cold
u64 v50 = At<u64>((void*)v49, 0x30);  // cold
Floats4f r11 = ((Floats4f (*)(u64, u64))v50)(t37, m206);  // cold
m210 = r11.f0;  // cold
m211 = r11.f1;  // cold
m212 = r11.f2;  // cold
m213 = r11.f3;  // cold
}
m222 = m210;  // cold
m223 = m211;  // cold
m224 = m212;  // cold
m225 = m213;  // cold
} else {
m222 = m196;
m223 = m197;
m224 = m198;
m225 = m199;
}
u32 v51 = At<u32>(loc38, 0x50);
u32 v52 = At<u32>(loc38, 0x54);
self->mUnkE8 = v51;
self->mUnkEC = v52;
u64 v53 = At<u64>(loc38, 0x58);
self->mUnkF0 = v53;
m234 = m222;
m235 = m223;
m236 = m224;
m237 = m225;
}
u64 m518;
f32 m504;
f32 m505;
f32 m506;
f32 m507;
if ((u32)m89 != 0x1u) {
m518 = JUNK_X(3);
m504 = m234;
m505 = m235;
m506 = m236;
m507 = m237;
} else {
u64 v54 = At<u64>(a1, 0x30);
At<u16>(loc38, 0x70) = 0x100;
u64 v55 = At<u64>(a1, 0x18);
u64 v56 = At<u64>(a1, 0x20);
At<u8>(loc38, 0x72) = 0x0;
At<u64>(loc38, 0x88) = 0x1;
At<u64>(loc38, 0x90) = 0x0;
u64 t38 = (u64)(v56 + v54);
u64 t39 = (u64)(v55 - v54);
At<u64>(loc38, 0x78) = 0x0;
At<u64>(loc38, 0x80) = 0x1;
At<u64>(loc38, 0x68) = t38;
At<u64>(loc38, 0x58) = t39;
At<u64>(loc38, 0x60) = t39;
At<void*>(loc38, 0x48) = G_7101774F80;
At<u64>(loc38, 0x50) = 0x0;
Floats4f r12 = Fn_710036D114((loc38 + 0x20), (loc38 + 0x48), (u32)0x0, (u32)0x0);
Fn_71000FE854((loc38 + 0x0), (u64)(u64)(loc38 + 0x48), r12.f0, r12.f1, r12.f2, r12.f3, 0.0f, 0.0f, 0.0f, 0.0f);
u32 v57 = (u32)At<u8>(loc38, 0x71);
At<u32>(loc0, 0x18) = 0x0;
u32 m254;
if (v57 == 0) {
Fn_CInputStream_Read((loc38 + 0x48), (loc0 + 0x18), 0x4, 0x0);  // cold
u32 v58 = At<u32>(loc0, 0x18);  // cold
m254 = v58;  // cold
} else {
u64 v59 = At<u64>(loc38, 0x68);
u64 v60 = At<u64>(loc38, 0x50);
u64 t40 = (u64)((u8*)v59) + v60;
u32 v61 = At<u32>((void*)t40, 0x0);
u64 v62 = At<u64>(loc38, 0x78);
At<void*>(loc38, 0x50) = (u8*)v60 + 0x4;
At<void*>(loc38, 0x78) = (u8*)v62 + 0x4;
m254 = v61;
}
u32 v63 = At<u32>(loc38, 0x80);
u32 m257;
if (v63 == 0) {
u32 t41 = (u32)((u32)(m254) >> 24 | ((u32)(m254) >> 8 & 0xFF00) | ((u32)(m254) << 8 & 0xFF0000) | (u32)(m254) << 24);  // cold
m257 = t41;  // cold
} else {
m257 = m254;
}
u64 v64 = (u64)(s32)self->mUnk34;
if (!(v64 >= (u64)(u32)m257)) {
u64 v65 = At<u64>(self, 0x28);
u64 t42 = (u64)((u64)m257 << 2);
u64 m269;
if (v65 != 0) {
goto tail0;  // cold
}
{
u64 v66 = self->mUnk20;
if (v66 == 0) {
goto tail0;  // cold
}
u64 v67 = At<u64>((void*)v66, 0x10);
u64 v68 = At<u64>((void*)v66, 0x18);
u64 t43 = (u64)(v67 - v68);
if (t43 < t42) {
goto tail0;  // cold
}
u64 v69 = At<u64>((void*)v66, 0x8);
u64 t44 = (u64)(v69 + v68);
u64 t45 = (u64)(t44 + 0x3ull);
u64 t46 = (u64)(v68 - t44);
u64 t47 = (u64)(t45 & 0xFFFFFFFFFFFFFFFCull);
u64 t48 = (u64)(t46 + t42);
u64 t49 = (u64)(t48 + t47);
At<u64>((void*)v66, 0x18) = t49;
At<u64>(self, 0x28) = t47;
m269 = t47;
goto tail2;
}
tail0:;
{
u64 r15 = Fn__ZnamPKcPv(t42, (u64)(u64)G_71013B3A56, 0x0);
m269 = r15;
}
tail2:;
u64 v70 = self->mUnk38;
u64 v71 = (u64)(s32)self->mUnk30;
u64 m274;
u64 t50 = (u64)(v71 << 2);
u8* e12 = (u8*)((u64)((u8*)v70 + (t50)));
if ((u8*)v70 != e12) {
u8* l11 = (u8*)(v70);  // cold
u64 l13 = m269;  // cold
for (;;) {  // cold
u32 v72 = At<u32>(l11, 0x0);  // cold
At<u32>((void*)l13, 0x0) = v72;  // cold
u8* nl11 = l11 + 0x4;
if ((u8*)e12 != (u8*)nl11) {  // cold
u64 nl13 = (u64)((u64)l13 + 0x4);  // cold
l11 = nl11;  // cold
l13 = nl13;  // cold
continue;
} else {
break;
}
}
u64 v73 = self->mUnk38;  // cold
m274 = v73;  // cold
} else {
m274 = v70;
}
u64 v74 = At<u64>(self, 0x28);
if ((u8*)m274 != (u8*)v74) {
Fn_Free(m274);  // cold
} else {
At<void*>(self, 0x28) = (u8*)self + 0x20;
}
self->mUnk38 = m269;
self->mUnk34 = m257;
}
Fn_Init14626C((u8*)self + 0x40, (u64)m257);
u64 v75 = At<u64>(loc38, 0x88);
self->mUnk108 = m257;
u64 m300;
u64 m301;
if (m257 != 0) {
u64 t52 = (u64)((v75 > 0x8ull) ? v75 : 0x8ull);  // cold
u64 v76 = At<u64>(loc38, 0x90);  // cold
u64 t53 = (u64)((u64)((u64)v76 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
u64 t54 = (u64)(t53 + ((u64)m257 << 4));  // cold
m300 = t52;  // cold
m301 = t54;  // cold
} else {
u64 v77 = At<u64>(loc38, 0x90);
m300 = v75;
m301 = v77;
}
At<u64>(loc38, 0x88) = m300;
At<u64>(loc38, 0x90) = m301;
u32 v78 = (u32)At<u8>(loc38, 0x71);
At<u32>(loc0, 0x18) = 0x0;
u32 m308;
if (v78 == 0) {
Fn_CInputStream_Read((loc38 + 0x48), (loc0 + 0x18), 0x4, 0x0);  // cold
u32 v79 = At<u32>(loc0, 0x18);  // cold
m308 = v79;  // cold
} else {
u64 v80 = At<u64>(loc38, 0x68);
u64 v81 = At<u64>(loc38, 0x50);
u64 t55 = (u64)((u8*)v80) + v81;
u32 v82 = At<u32>((void*)t55, 0x0);
u64 v83 = At<u64>(loc38, 0x78);
At<void*>(loc38, 0x50) = (u8*)v81 + 0x4;
At<void*>(loc38, 0x78) = (u8*)v83 + 0x4;
m308 = v82;
}
u32 v84 = At<u32>(loc38, 0x80);
u32 m311;
if (v84 == 0) {
u32 t56 = (u32)((u32)(m308) >> 24 | ((u32)(m308) >> 8 & 0xFF00) | ((u32)(m308) << 8 & 0xFF0000) | (u32)(m308) << 24);  // cold
m311 = t56;  // cold
} else {
m311 = m308;
}
Fn_ReserveArenaMaybeOwned14614C((u64)((u64)self + 0x60), (u64)m311);
u64 v85 = At<u64>(loc38, 0x88);
u64 m312;
u64 m313;
if (m311 != 0) {
u64 t57 = (u64)((v85 > 0x8ull) ? v85 : 0x8ull);  // cold
u64 v86 = At<u64>(loc38, 0x90);  // cold
u64 t58 = (u64)((u64)((u64)v86 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
u64 t59 = (u64)(t58 + ((u64)m311 << 4));  // cold
m312 = t57;  // cold
m313 = t59;  // cold
} else {
u64 v87 = At<u64>(loc38, 0x90);
m312 = v85;
m313 = v87;
}
At<u64>(loc38, 0x88) = m312;
At<u64>(loc38, 0x90) = m313;
u32 v88 = (u32)At<u8>(loc38, 0x71);
At<u32>(loc0, 0x18) = 0x0;
u32 m321;
if (v88 == 0) {
Fn_CInputStream_Read((loc38 + 0x48), (loc0 + 0x18), 0x4, 0x0);  // cold
u32 v89 = At<u32>(loc0, 0x18);  // cold
m321 = v89;  // cold
} else {
u64 v90 = At<u64>(loc38, 0x68);
u64 v91 = At<u64>(loc38, 0x50);
u64 v92 = At<u64>(loc38, 0x78);
u64 t60 = (u64)((u8*)v90) + v91;
u32 v93 = At<u32>((void*)t60, 0x0);
At<void*>(loc38, 0x50) = (u8*)v91 + 0x4;
At<void*>(loc38, 0x78) = (u8*)v92 + 0x4;
m321 = v93;
}
u32 v94 = At<u32>(loc38, 0x80);
u32 m323;
if (v94 == 0) {
u32 t61 = (u32)((u32)(m321) >> 24 | ((u32)(m321) >> 8 & 0xFF00) | ((u32)(m321) << 8 & 0xFF0000) | (u32)(m321) << 24);  // cold
m323 = t61;  // cold
} else {
m323 = m321;
}
u64 m331;
u64 m330;
if (!(m323 != 0)) {
u64 v101 = At<u64>(loc38, 0x50);
m331 = v101;
m330 = 0x0;
goto tail3;
}
{
u64 v95 = At<u64>(loc38, 0x88);
u64 v96 = At<u64>(loc38, 0x90);
u64 t62 = (u64)(v96 + ((u64)(s32)m323 << 4));
u64 t63 = (u64)((v95 > 0x4ull) ? v95 : 0x4ull);
u64 t64 = (u64)((u64)((s64)(u64)((u64)m323 << 32) >> 32) << 1);
u64 t65 = (u64)(t62 + 0x3ull);
u64 t66 = (u64)(t64 + (u64)(s32)m323);
u64 t67 = (u64)(t65 & 0xFFFFFFFFFFFFFFFCull);
u64 t68 = (u64)(t67 + ((u64)(s32)m323 << 3));
u64 t69 = (u64)(t66 << 3);
At<u64>(loc38, 0x88) = t63;
At<u64>(loc38, 0x90) = t68;
u64 v97 = At<u64>(loc38, 0x50);
u64 v98 = At<u64>(loc38, 0x58);
u64 l14 = t69;
u64 l15 = v97;
for (;;) {
u64 t70 = (u64)(v98 - l15);
u64 t71 = (u64)((l14 < t70) ? l14 : t70);
if (t71 == 0) {
u64 v99 = At<u64>(loc38, 0x48);
u64 v100 = At<u64>((void*)v99, 0x20);
u64 r21 = ((u64 (*)(void*, u64))v100)((loc38 + 0x48), l14);
if ((((u32)r21 >> 0) & 1) != 0) {
m331 = l15;
m330 = t69;
goto tail3;
} else {
break;
}
} else {
u64 t72 = (u64)(t71 + l15);
u64 t73 = (u64)(l14 - t71);
if ((u8*)t71 == (u8*)l14) {
m331 = t72;
m330 = t69;
goto tail3;
} else {
u64 nl14 = t73;
u64 nl15 = t72;
l14 = nl14;
l15 = nl15;
continue;
}
}
}
goto tail4;
}
tail3:;
{
u64 v102 = At<u64>(loc38, 0x78);
At<u64>(loc38, 0x50) = m331;
u64 t74 = (u64)(v102 + m330);
At<u64>(loc38, 0x78) = t74;
}
tail4:;
u64 v103 = At<u64>(loc38, 0x88);
u64 v104 = At<u64>(loc38, 0x90);
Pair2 p22 = Fn_Init1463C0(v103, v104, (loc38 + 0x48), (u64)m257);
u64 r22 = p22.x;
u64 y22 = p22.y;
At<u64>(loc38, 0x88) = r22;
At<u64>(loc38, 0x90) = y22;
Floats4f r23 = Fn_71000FE854((loc0 + 0x18), (u64)(u64)(loc38 + 0x48), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u64 xj23_0 = JUNK_X(0);
u32 v105 = (u32)At<u8>(loc38, 0x71);
At<u32>(loc38, 0x9C) = 0x0;
u32 m349;
u64 m346;
f32 m342;
f32 m343;
f32 m344;
f32 m345;
if (v105 == 0) {
Floats4f r24 = Fn_CInputStream_Read((loc38 + 0x48), (loc38 + 0x9C), 0x4, 0x0);  // cold
u64 xj24_0 = JUNK_X(0);  // cold
u32 v106 = At<u32>(loc38, 0x9C);  // cold
m349 = v106;  // cold
m346 = xj24_0;  // cold
m342 = r24.f0;  // cold
m343 = r24.f1;  // cold
m344 = r24.f2;  // cold
m345 = r24.f3;  // cold
} else {
u64 v107 = At<u64>(loc38, 0x68);
u64 v108 = At<u64>(loc38, 0x50);
u64 v109 = At<u64>(loc38, 0x78);
u64 t75 = (u64)((u8*)v107) + v108;
u32 v110 = At<u32>((void*)t75, 0x0);
At<void*>(loc38, 0x50) = (u8*)v108 + 0x4;
At<void*>(loc38, 0x78) = (u8*)v109 + 0x4;
m349 = v110;
m346 = xj23_0;
m342 = r23.f0;
m343 = r23.f1;
m344 = r23.f2;
m345 = r23.f3;
}
u32 v111 = At<u32>(loc38, 0x80);
u32 m351;
if (v111 == 0) {
u32 t76 = (u32)((u32)(m349) >> 24 | ((u32)(m349) >> 8 & 0xFF00) | ((u32)(m349) << 8 & 0xFF0000) | (u32)(m349) << 24);  // cold
m351 = t76;  // cold
} else {
m351 = m349;
}
f32 m361;
f32 m362;
f32 m363;
f32 m364;
if (m351 == 0) {
m361 = m342;
m362 = m343;
m363 = m344;
m364 = m345;
} else {
u64 l16 = m346;
u64 l17 = (u64)m351;
for (;;) {
Pair2 p25 = Fn_7100144350((loc38 + 0x48));
u64 r25 = p25.x;
u64 y25 = p25.y;
u64 v112 = At<u64>(loc38, 0x88);
u64 m353;
u64 m354;
if (y25 != 0) {
u64 v113 = At<u64>(loc38, 0x90);  // cold
u64 t77 = (u64)(-r25);  // cold
u64 t78 = (u64)((v112 > r25) ? v112 : r25);  // cold
u64 t79 = (u64)(r25 + v113);  // cold
u64 t80 = (u64)(t79 - 0x1ull);  // cold
u64 t81 = (u64)(t80 & t77);  // cold
u64 t82 = (u64)(t81 + y25);  // cold
m353 = t78;  // cold
m354 = t82;  // cold
} else {
u64 v114 = At<u64>(loc38, 0x90);
m353 = v112;
m354 = v114;
}
u64 t83 = (u64)(l17 - 0x1ull);
At<u64>(loc38, 0x88) = m353;
At<u64>(loc38, 0x90) = m354;
if (l17 != 0x1ull) {
u64 nl16 = r25;
u64 nl17 = t83;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
m361 = JUNK_S(0);
m362 = JUNK_S(1);
m363 = JUNK_S(2);
m364 = JUNK_S(3);
}
Floats4f r26 = Fn_71000FE854((loc0 + 0x18), (u64)(u64)(loc38 + 0x48), m361, m362, m363, m364, 0.0f, 0.0f, 0.0f, 0.0f);
u64 xj26_0 = JUNK_X(0);
u32 v115 = (u32)At<u8>(loc38, 0x71);
At<u32>(loc38, 0x9C) = 0x0;
u32 m378;
u64 m375;
f32 m371;
f32 m372;
f32 m373;
f32 m374;
if (v115 == 0) {
Floats4f r27 = Fn_CInputStream_Read((loc38 + 0x48), (loc38 + 0x9C), 0x4, 0x0);  // cold
u64 xj27_0 = JUNK_X(0);  // cold
u32 v116 = At<u32>(loc38, 0x9C);  // cold
m378 = v116;  // cold
m375 = xj27_0;  // cold
m371 = r27.f0;  // cold
m372 = r27.f1;  // cold
m373 = r27.f2;  // cold
m374 = r27.f3;  // cold
} else {
u64 v117 = At<u64>(loc38, 0x68);
u64 v118 = At<u64>(loc38, 0x50);
u64 v119 = At<u64>(loc38, 0x78);
u64 t84 = (u64)((u8*)v117) + v118;
u32 v120 = At<u32>((void*)t84, 0x0);
At<void*>(loc38, 0x50) = (u8*)v118 + 0x4;
At<void*>(loc38, 0x78) = (u8*)v119 + 0x4;
m378 = v120;
m375 = xj26_0;
m371 = r26.f0;
m372 = r26.f1;
m373 = r26.f2;
m374 = r26.f3;
}
u32 v121 = At<u32>(loc38, 0x80);
u32 m380;
if (v121 == 0) {
u32 t85 = (u32)((u32)(m378) >> 24 | ((u32)(m378) >> 8 & 0xFF00) | ((u32)(m378) << 8 & 0xFF0000) | (u32)(m378) << 24);  // cold
m380 = t85;  // cold
} else {
m380 = m378;
}
u64 m394;
f32 m390;
f32 m391;
f32 m392;
f32 m393;
if (m380 == 0) {
m394 = m375;
m390 = m371;
m391 = m372;
m392 = m373;
m393 = m374;
} else {
u64 m384;
u64 l18 = m375;
u64 l19 = (u64)m380;
for (;;) {
Pair2 p28 = Fn_7100144280((loc38 + 0x48));
u64 r28 = p28.x;
u64 y28 = p28.y;
u64 v122 = At<u64>(loc38, 0x88);
u64 m382;
u64 m383;
if (y28 != 0) {
u64 v123 = At<u64>(loc38, 0x90);  // cold
u64 t86 = (u64)(-r28);  // cold
u64 t87 = (u64)((v122 > r28) ? v122 : r28);  // cold
u64 t88 = (u64)(r28 + v123);  // cold
u64 t89 = (u64)(t88 - 0x1ull);  // cold
u64 t90 = (u64)(t89 & t86);  // cold
u64 t91 = (u64)(t90 + y28);  // cold
m382 = t87;  // cold
m383 = t91;  // cold
} else {
u64 v124 = At<u64>(loc38, 0x90);
m382 = v122;
m383 = v124;
}
u64 t92 = (u64)(l19 - 0x1ull);
At<u64>(loc38, 0x88) = m382;
At<u64>(loc38, 0x90) = m383;
if (l19 != 0x1ull) {
u64 nl18 = r28;
u64 nl19 = t92;
l18 = nl18;
l19 = nl19;
continue;
} else {
m384 = r28;
break;
}
}
m394 = m384;
m390 = JUNK_S(0);
m391 = JUNK_S(1);
m392 = JUNK_S(2);
m393 = JUNK_S(3);
}
u64 m408;
u64 m411;
f32 m403;
f32 m404;
f32 m405;
f32 m406;
if ((s32)m311 < (s32)0x1u) {
u64 v125 = At<u64>(loc38, 0x88);  // cold
u64 v126 = At<u64>(loc38, 0x90);  // cold
m408 = v126;  // cold
m411 = v125;  // cold
m403 = m390;  // cold
m404 = m391;  // cold
m405 = m392;  // cold
m406 = m393;  // cold
} else {
u64 m400;
u64 m401;
u64 l20 = m394;
u64 l21 = (u64)m311;
for (;;) {
Pair2 p29 = Fn_Init143D1C((loc38 + 0x88), (loc38 + 0x48));
u64 r29 = p29.x;
u64 y29 = p29.y;
u32 t93 = (u32)((u32)l21 - 0x1u);
At<u64>(loc38, 0x88) = r29;
At<u64>(loc38, 0x90) = y29;
if ((u32)l21 != 0x1u) {
u64 nl20 = r29;
u64 nl21 = (u64)t93;
l20 = nl20;
l21 = nl21;
continue;
} else {
m400 = r29;
m401 = y29;
break;
}
}
m408 = m401;
m411 = m400;
m403 = JUNK_S(0);
m404 = JUNK_S(1);
m405 = JUNK_S(2);
m406 = JUNK_S(3);
}
u64 m461;
f32 m451;
f32 m452;
f32 m453;
f32 m454;
if (m408 == 0) {
m461 = m411;
m451 = m403;
m452 = m404;
m453 = m405;
m454 = m406;
} else {
u64 m448;
f32 m438;
f32 m439;
f32 m440;
f32 m441;
if (m411 == 0) {
m448 = m411;
m438 = m403;
m439 = m404;
m440 = m405;
m441 = m406;
} else {
u64 r30 = Fn_AllocTagged(m408, 0x2, 0x1, m411, G_71013B3A56, G_710139F555);
u64 v127 = At<u64>(loc38, 0x90);
u32 v128 = (u32)self->mUnk00;
u32 t94 = (u32)((r30 != 0x0ull) ? 1 : 0);
f32 m430;
f32 m431;
f32 m432;
f32 m433;
if (v128 != 0) {
u64 v129 = self->mUnk08;  // cold
f32 m422;  // cold
f32 m423;  // cold
f32 m424;  // cold
f32 m425;  // cold
if (v129 == 0) {  // cold
m422 = JUNK_S(0);  // cold
m423 = JUNK_S(1);  // cold
m424 = JUNK_S(2);  // cold
m425 = JUNK_S(3);  // cold
} else {
u64 v130 = At<u64>(G_710182C348, 0x10);  // cold
u64 v131 = At<u64>(G_710182C348, 0);  // cold
u64 t95 = (u64)(v129 - v131);  // cold
u64 t96 = (u64)(t95 >> 17);  // cold
u64 t97 = (u64)(t96 & 0x7FFFFFFFFFF8ull);  // cold
u64 t98 = (u64)((u8*)v130) + t97;  // cold
u64 v132 = At<u64>((void*)t98, 0x0);  // cold
u64 v133 = At<u64>(G_710182C348, 0x20);  // cold
u64 t99 = (u64)((v132 == 0x0ull) ? v133 : v132);  // cold
f32 m414;  // cold
f32 m415;  // cold
f32 m416;  // cold
f32 m417;  // cold
if (t99 == 0) {  // cold
m414 = JUNK_S(0);  // cold
m415 = JUNK_S(1);  // cold
m416 = JUNK_S(2);  // cold
m417 = JUNK_S(3);  // cold
} else {
u64 v134 = At<u64>((void*)t99, 0x0);  // cold
u64 v135 = At<u64>((void*)v134, 0x30);  // cold
Floats4f r31 = ((Floats4f (*)(u64, u64))v135)(t99, v129);  // cold
m414 = r31.f0;  // cold
m415 = r31.f1;  // cold
m416 = r31.f2;  // cold
m417 = r31.f3;  // cold
}
m422 = m414;  // cold
m423 = m415;  // cold
m424 = m416;  // cold
m425 = m417;  // cold
}
m430 = m422;  // cold
m431 = m423;  // cold
m432 = m424;  // cold
m433 = m425;  // cold
} else {
m430 = JUNK_S(0);
m431 = JUNK_S(1);
m432 = JUNK_S(2);
m433 = JUNK_S(3);
}
self->mUnk00 = (u8)t94;
self->mUnk18 = 0x0;
self->mUnk08 = r30;
self->mUnk10 = v127;
m448 = JUNK_X(3);
m438 = m430;
m439 = m431;
m440 = m432;
m441 = m433;
}
m461 = m448;
m451 = m438;
m452 = m439;
m453 = m440;
m454 = m441;
}
At<void*>(loc38, 0x48) = G_71017737E0;
u32 v136 = (u32)At<u8>(loc38, 0x70);
u64 m501;
f32 m494;
f32 m495;
f32 m496;
f32 m497;
if (v136 != 0) {
u32 v137 = (u32)At<u8>(loc38, 0x72);  // cold
u64 v138 = At<u64>(loc38, 0x68);  // cold
u64 m491;  // cold
f32 m484;  // cold
f32 m485;  // cold
f32 m486;  // cold
f32 m487;  // cold
if (v137 != 0) {  // cold
Floats4f r32 = Fn_71000FBF14(v138, (u32)v138, (u32)(JUNK_X(2)), m461);  // cold
m491 = JUNK_X(3);  // cold
m484 = r32.f0;  // cold
m485 = r32.f1;  // cold
m486 = r32.f2;  // cold
m487 = r32.f3;  // cold
} else {
u64 m481;  // cold
f32 m474;  // cold
f32 m475;  // cold
f32 m476;  // cold
f32 m477;  // cold
if (v138 == 0) {  // cold
m481 = m461;  // cold
m474 = m451;  // cold
m475 = m452;  // cold
m476 = m453;  // cold
m477 = m454;  // cold
} else {
u64 v139 = At<u64>(G_710182C348, 0x10);  // cold
u64 v140 = At<u64>(G_710182C348, 0);  // cold
u64 t100 = (u64)(v138 - v140);  // cold
u64 t101 = (u64)(t100 >> 17);  // cold
u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);  // cold
u64 t103 = (u64)((u8*)v139) + t102;  // cold
u64 v141 = At<u64>((void*)t103, 0x0);  // cold
u64 v142 = At<u64>(G_710182C348, 0x20);  // cold
u64 t104 = (u64)((v141 == 0x0ull) ? v142 : v141);  // cold
u64 m471;  // cold
f32 m464;  // cold
f32 m465;  // cold
f32 m466;  // cold
f32 m467;  // cold
if (t104 == 0) {  // cold
m471 = m461;  // cold
m464 = m451;  // cold
m465 = m452;  // cold
m466 = m453;  // cold
m467 = m454;  // cold
} else {
u64 v143 = At<u64>((void*)t104, 0x0);  // cold
u64 v144 = At<u64>((void*)v143, 0x30);  // cold
Floats4f r33 = ((Floats4f (*)(u64, u64, u64, u64))v144)(t104, v138, JUNK_X(2), m461);  // cold
m471 = JUNK_X(3);  // cold
m464 = r33.f0;  // cold
m465 = r33.f1;  // cold
m466 = r33.f2;  // cold
m467 = r33.f3;  // cold
}
m481 = m471;  // cold
m474 = m464;  // cold
m475 = m465;  // cold
m476 = m466;  // cold
m477 = m467;  // cold
}
m491 = m481;  // cold
m484 = m474;  // cold
m485 = m475;  // cold
m486 = m476;  // cold
m487 = m477;  // cold
}
m501 = m491;  // cold
m494 = m484;  // cold
m495 = m485;  // cold
m496 = m486;  // cold
m497 = m487;  // cold
} else {
m501 = m461;
m494 = m451;
m495 = m452;
m496 = m453;
m497 = m454;
}
m518 = m501;
m504 = m494;
m505 = m495;
m506 = m496;
m507 = m497;
}
Floats4f r34 = Fn_710036D114((loc38 + 0x48), a1, (u32)(JUNK_X(2)), (u32)m518);
Fn_71000FE854((loc38 + 0x48), (u64)(u64)a1, r34.f0, r34.f1, r34.f2, r34.f3, 0.0f, 0.0f, 0.0f, 0.0f);
u32 v145 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x48) = 0x0;
u32 m527;
if (v145 == 0) {
Fn_CInputStream_Read(a1, (loc38 + 0x48), 0x4, 0x0);  // cold
u32 v146 = At<u32>(loc38, 0x48);  // cold
m527 = v146;  // cold
} else {
u64 v147 = At<u64>(a1, 0x20);
u64 v148 = At<u64>(a1, 0x8);
u64 t105 = (u64)((u8*)v147) + v148;
u32 v149 = At<u32>((void*)t105, 0x0);
At<void*>(a1, 0x8) = (u8*)v148 + 0x4;
u64 v150 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v150 + 0x4;
m527 = v149;
}
u32 v151 = At<u32>(a1, 0x38);
u32 m530;
if (v151 == 0) {
u32 t106 = (u32)((u32)(m527) >> 24 | ((u32)(m527) >> 8 & 0xFF00) | ((u32)(m527) << 8 & 0xFF0000) | (u32)(m527) << 24);  // cold
m530 = t106;  // cold
} else {
m530 = m527;
}
u64 v152 = (u64)(s32)self->mUnk34;
if (!(v152 >= (u64)(u32)m530)) {
u64 v153 = At<u64>(self, 0x28);
u64 t107 = (u64)((u64)m530 << 2);
u64 m542;
if (v153 != 0) {
goto tail5;  // cold
}
{
u64 v154 = self->mUnk20;
if (v154 == 0) {
goto tail5;  // cold
}
u64 v155 = At<u64>((void*)v154, 0x10);
u64 v156 = At<u64>((void*)v154, 0x18);
u64 t108 = (u64)(v155 - v156);
if (t108 < t107) {
goto tail5;  // cold
}
u64 v157 = At<u64>((void*)v154, 0x8);
u64 t109 = (u64)(v157 + v156);
u64 t110 = (u64)(t109 + 0x3ull);
u64 t111 = (u64)(v156 - t109);
u64 t112 = (u64)(t110 & 0xFFFFFFFFFFFFFFFCull);
u64 t113 = (u64)(t111 + t107);
u64 t114 = (u64)(t113 + t112);
At<u64>((void*)v154, 0x18) = t114;
At<u64>(self, 0x28) = t112;
m542 = t112;
goto tail7;
}
tail5:;
{
u64 r37 = Fn__ZnamPKcPv(t107, (u64)(u64)G_71013B3A56, 0x0);
m542 = r37;
}
tail7:;
u64 v158 = self->mUnk38;
u64 v159 = (u64)(s32)self->mUnk30;
u64 m547;
u64 t115 = (u64)(v159 << 2);
u8* e23 = (u8*)((u64)((u8*)v158 + (t115)));
if ((u8*)v158 != e23) {
u8* l22 = (u8*)(v158);  // cold
u64 l24 = m542;  // cold
for (;;) {  // cold
u32 v160 = At<u32>(l22, 0x0);  // cold
At<u32>((void*)l24, 0x0) = v160;  // cold
u8* nl22 = l22 + 0x4;
if ((u8*)e23 != (u8*)nl22) {  // cold
u64 nl24 = (u64)((u64)l24 + 0x4);  // cold
l22 = nl22;  // cold
l24 = nl24;  // cold
continue;
} else {
break;
}
}
u64 v161 = self->mUnk38;  // cold
m547 = v161;  // cold
} else {
m547 = v158;
}
u64 v162 = At<u64>(self, 0x28);
if ((u8*)m547 != (u8*)v162) {
Fn_Free(m547);  // cold
} else {
At<void*>(self, 0x28) = (u8*)self + 0x20;
}
self->mUnk38 = m542;
self->mUnk34 = m530;
}
Fn_Init14626C((u8*)self + 0x40, (u64)m530);
u32 v163 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x48) = 0x0;
u32 m578;
if (v163 == 0) {
Fn_CInputStream_Read(a1, (loc38 + 0x48), 0x4, 0x0);  // cold
u32 v164 = At<u32>(loc38, 0x48);  // cold
m578 = v164;  // cold
} else {
u64 v165 = At<u64>(a1, 0x20);
u64 v166 = At<u64>(a1, 0x8);
u64 t117 = (u64)((u8*)v165) + v166;
u32 v167 = At<u32>((void*)t117, 0x0);
At<void*>(a1, 0x8) = (u8*)v166 + 0x4;
u64 v168 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v168 + 0x4;
m578 = v167;
}
u32 v169 = At<u32>(a1, 0x38);
u32 m580;
if (v169 == 0) {
u32 t118 = (u32)((u32)(m578) >> 24 | ((u32)(m578) >> 8 & 0xFF00) | ((u32)(m578) << 8 & 0xFF0000) | (u32)(m578) << 24);  // cold
m580 = t118;  // cold
} else {
m580 = m578;
}
At<void*>(loc0, 0x8) = (u8*)self + 0x60;
Floats4f r41 = Fn_ReserveArenaMaybeOwned14614C((u64)((u64)self + 0x60), (u64)m580);
u64 xj41_0 = JUNK_X(0);
u64 xj41_1 = JUNK_X(1);
u32 v170 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x48) = 0x0;
u32 m587;
u64 m585;
u64 m586;
f32 m581;
f32 m582;
f32 m583;
f32 m584;
if (v170 == 0) {
Floats4f r42 = Fn_CInputStream_Read(a1, (loc38 + 0x48), 0x4, 0x0);  // cold
u64 xj42_0 = JUNK_X(0);  // cold
u64 xj42_1 = JUNK_X(1);  // cold
u32 v171 = At<u32>(loc38, 0x48);  // cold
m587 = v171;  // cold
m585 = xj42_0;  // cold
m586 = xj42_1;  // cold
m581 = r42.f0;  // cold
m582 = r42.f1;  // cold
m583 = r42.f2;  // cold
m584 = r42.f3;  // cold
} else {
u64 v172 = At<u64>(a1, 0x20);
u64 v173 = At<u64>(a1, 0x8);
u64 t119 = (u64)((u8*)v172) + v173;
u32 v174 = At<u32>((void*)t119, 0x0);
At<void*>(a1, 0x8) = (u8*)v173 + 0x4;
u64 v175 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v175 + 0x4;
m587 = v174;
m585 = xj41_0;
m586 = xj41_1;
m581 = r41.f0;
m582 = r41.f1;
m583 = r41.f2;
m584 = r41.f3;
}
u32 v176 = At<u32>(a1, 0x38);
At<void*>(loc0, 0x0) = (u8*)self + 0x20;
u32 m590;
if (v176 == 0) {
u32 t120 = (u32)((u32)(m587) >> 24 | ((u32)(m587) >> 8 & 0xFF00) | ((u32)(m587) << 8 & 0xFF0000) | (u32)(m587) << 24);  // cold
m590 = t120;  // cold
} else {
m590 = m587;
}
u32 v177 = self->mUnk94;
u64 t121 = (u64)(s32)m590;
u64 m627;
u64 m628;
f32 m623;
f32 m624;
f32 m625;
f32 m626;
if (v177 >= m590) {
m627 = m585;
m628 = m586;
m623 = m581;
m624 = m582;
m625 = m583;
m626 = m584;
} else {
u64 v178 = At<u64>(self, 0x88);
u64 t122 = (u64)(t121 << 4);
u64 m602;
u64 m599;
f32 m594;
f32 m595;
f32 m596;
f32 m597;
if (v178 != 0) {
goto tail8;  // cold
}
{
u64 v179 = self->mUnk80;
if (v179 == 0) {
goto tail8;  // cold
}
u64 v180 = At<u64>((void*)v179, 0x10);
u64 v181 = At<u64>((void*)v179, 0x18);
u64 t123 = (u64)(v180 - v181);
if (t123 < t122) {
goto tail8;  // cold
}
u64 v182 = At<u64>((void*)v179, 0x8);
u64 t124 = (u64)(v182 + v181);
u64 t125 = (u64)(t124 + 0x3ull);
u64 t126 = (u64)(v181 - t124);
u64 t127 = (u64)(t125 & 0xFFFFFFFFFFFFFFFCull);
u64 t128 = (u64)(t126 + t122);
u64 t129 = (u64)(t128 + t127);
At<u64>((void*)v179, 0x18) = t129;
At<u64>(self, 0x88) = t127;
m602 = t127;
m599 = m586;
m594 = m581;
m595 = m582;
m596 = m583;
m597 = m584;
goto tail10;
}
tail8:;
{
Pair2 p43 = ((Pair2 (*)(u64, u64, u32))Fn__ZnamPKcPv)(t122, (u64)(u64)G_71013B3A56, 0x0);
u64 r43 = p43.x;
u64 y43 = p43.y;
m602 = r43;
m599 = y43;
m594 = JUNK_S(0);
m595 = JUNK_S(1);
m596 = JUNK_S(2);
m597 = JUNK_S(3);
}
tail10:;
u64 v183 = self->mUnk98;
u64 v184 = (u64)(s32)self->mUnk90;
u64 m608;
u64 t130 = (u64)(v184 << 4);
u8* e26 = (u8*)((u64)((u8*)v183 + (t130)));
if ((u8*)v183 != e26) {
u8* l25 = (u8*)(v183);  // cold
u64 l27 = m602;  // cold
for (;;) {  // cold
u64 v185 = At<u64>(l25, 0x0);  // cold
u64 v186 = At<u64>(l25, 0x8);  // cold
At<u64>((void*)l27, 0x0) = v185;  // cold
At<u64>((void*)l27, 0x8) = v186;  // cold
u8* nl25 = l25 + 0x10;
if ((u8*)e26 != (u8*)nl25) {  // cold
u64 nl27 = (u64)((u64)l27 + 0x10);  // cold
l25 = nl25;  // cold
l27 = nl27;  // cold
continue;
} else {
break;
}
}
u64 v187 = self->mUnk98;  // cold
m608 = v187;  // cold
} else {
m608 = v183;
}
u64 v188 = At<u64>(self, 0x88);
u64 m617;
u64 m618;
f32 m613;
f32 m614;
f32 m615;
f32 m616;
if ((u8*)m608 != (u8*)v188) {
Floats4f r44 = Fn_Free(m608);  // cold
u64 xj44_0 = JUNK_X(0);  // cold
u64 xj44_1 = JUNK_X(1);  // cold
m617 = xj44_0;  // cold
m618 = xj44_1;  // cold
m613 = r44.f0;  // cold
m614 = r44.f1;  // cold
m615 = r44.f2;  // cold
m616 = r44.f3;  // cold
} else {
At<void*>(self, 0x88) = (u8*)self + 0x80;
m617 = m608;
m618 = m599;
m613 = m594;
m614 = m595;
m615 = m596;
m616 = m597;
}
self->mUnk98 = m602;
self->mUnk94 = m590;
m627 = m617;
m628 = m618;
m623 = m613;
m624 = m614;
m625 = m615;
m626 = m616;
}
u64 m656;
u64 m657;
f32 m652;
f32 m653;
f32 m654;
f32 m655;
if ((s32)m590 < (s32)0x1u) {
m656 = m627;
m657 = m628;
m652 = m623;
m653 = m624;
m654 = m625;
m655 = m626;
} else {
u64 m646;
u64 m647;
f32 m642;
f32 m643;
f32 m644;
f32 m645;
u64 l28 = m627;
u64 l29 = (u64)m590;
for (;;) {
Floats4f r45 = Fn_7100144F8C((loc38 + 0x48), a1);
u64 xj45_0 = JUNK_X(0);
u64 xj45_1 = JUNK_X(1);
u32 v189 = self->mUnk90;
u32 v190 = self->mUnk94;
u32 m640;
u64 m638;
u64 m639;
f32 m634;
f32 m635;
f32 m636;
f32 m637;
if ((s32)v189 >= (s32)v190) {
u32 t132 = (u32)(v190 << 1);  // cold
u32 t133 = (u32)((v190 == 0x0u) ? 0x4u : t132);  // cold
u64 t134 = (u64)(s32)t133;  // cold
Floats4f r46 = Fn_ReserveArenaPairs11F5E4((u8*)self + 0x80, t134);  // cold
u64 xj46_0 = JUNK_X(0);  // cold
u64 xj46_1 = JUNK_X(1);  // cold
u32 v191 = self->mUnk90;  // cold
m640 = v191;  // cold
m638 = xj46_0;  // cold
m639 = xj46_1;  // cold
m634 = r46.f0;  // cold
m635 = r46.f1;  // cold
m636 = r46.f2;  // cold
m637 = r46.f3;  // cold
} else {
m640 = v189;
m638 = xj45_0;
m639 = xj45_1;
m634 = r45.f0;
m635 = r45.f1;
m636 = r45.f2;
m637 = r45.f3;
}
u64 v192 = self->mUnk98;
u32 t135 = (u32)(m640 + 0x1u);
u32 t136 = (u32)((u32)l29 - 0x1u);
self->mUnk90 = t135;
u64 t137 = (u64)(v192 + ((u64)(s32)m640 << 4));
u64 v193 = At<u64>(loc38, 0x48);
u64 v194 = At<u64>(loc38, 0x50);
At<u64>((void*)t137, 0x0) = v193;
At<u64>((void*)t137, 0x8) = v194;
if ((u32)l29 != 0x1u) {
u64 nl28 = m638;
u64 nl29 = (u64)t136;
l28 = nl28;
l29 = nl29;
continue;
} else {
m646 = m638;
m647 = m639;
m642 = m634;
m643 = m635;
m644 = m636;
m645 = m637;
break;
}
}
m656 = m646;
m657 = m647;
m652 = m642;
m653 = m643;
m654 = m644;
m655 = m645;
}
u32 v195 = self->mUnkB4;
u64 t138 = (u64)(t121 << 2);
u64 m698;
u64 m699;
f32 m694;
f32 m695;
f32 m696;
f32 m697;
if (v195 >= m590) {
m698 = m656;
m699 = m657;
m694 = m652;
m695 = m653;
m696 = m654;
m697 = m655;
} else {
u64 v196 = At<u64>(self, 0xA8);
u64 m675;
u64 m672;
f32 m667;
f32 m668;
f32 m669;
f32 m670;
if (v196 != 0) {
goto tail11;
}
{
u64 v197 = self->mUnkA0;
if (!(v197 != 0)) {
goto tail11;
}
u64 v198 = At<u64>((void*)v197, 0x10);
u64 v199 = At<u64>((void*)v197, 0x18);
u64 t139 = (u64)(v198 - v199);
if (t139 < t138) {
goto tail11;
}
u64 v200 = At<u64>((void*)v197, 0x8);
u64 t140 = (u64)(v200 + v199);
u64 t141 = (u64)(t140 + 0x3ull);
u64 t142 = (u64)(v199 - t140);
u64 t143 = (u64)(t141 & 0xFFFFFFFFFFFFFFFCull);
u64 t144 = (u64)(t142 + t138);
u64 t145 = (u64)(t144 + t143);
At<u64>((void*)v197, 0x18) = t145;
At<u64>(self, 0xA8) = t143;
m675 = t143;
m672 = m657;
m667 = m652;
m668 = m653;
m669 = m654;
m670 = m655;
goto tail13;
}
tail11:;
{
Pair2 p47 = ((Pair2 (*)(u64, u64, u64))Fn__ZnamPKcPv)(t138, (u64)(u64)G_71013B3A56, 0x0);
u64 r47 = p47.x;
u64 y47 = p47.y;
m675 = r47;
m672 = y47;
m667 = JUNK_S(0);
m668 = JUNK_S(1);
m669 = JUNK_S(2);
m670 = JUNK_S(3);
}
tail13:;
u64 v201 = self->mUnkB8;
u64 v202 = (u64)(s32)self->mUnkB0;
u64 m680;
if ((u32)v202 != 0) {
u64 t146 = (u64)(v202 << 2);  // cold
u64 l30 = v201;  // cold
u64 l31 = t146;  // cold
u64 l32 = m675;  // cold
for (;;) {  // cold
u32 v203 = At<u32>((void*)l30, 0x0);  // cold
u64 t147 = (u64)(l31 - 0x4ull);  // cold
At<u32>((void*)l32, 0x0) = v203;  // cold
if (l31 != 0x4ull) {  // cold
u64 nl30 = (u64)((u64)l30 + 0x4);  // cold
u64 nl31 = t147;  // cold
u64 nl32 = (u64)((u64)l32 + 0x4);  // cold
l30 = nl30;  // cold
l31 = nl31;  // cold
l32 = nl32;  // cold
continue;
} else {
break;
}
}
u64 v204 = self->mUnkB8;  // cold
m680 = v204;  // cold
} else {
m680 = v201;
}
u64 v205 = At<u64>(self, 0xA8);
u64 m688;
u64 m689;
f32 m684;
f32 m685;
f32 m686;
f32 m687;
if ((u8*)m680 != (u8*)v205) {
Floats4f r48 = Fn_Free(m680);  // cold
u64 xj48_0 = JUNK_X(0);  // cold
u64 xj48_1 = JUNK_X(1);  // cold
m688 = xj48_0;  // cold
m689 = xj48_1;  // cold
m684 = r48.f0;  // cold
m685 = r48.f1;  // cold
m686 = r48.f2;  // cold
m687 = r48.f3;  // cold
} else {
At<void*>(self, 0xA8) = (u8*)self + 0xA0;
m688 = m680;
m689 = m672;
m684 = m667;
m685 = m668;
m686 = m669;
m687 = m670;
}
self->mUnkB8 = m675;
self->mUnkB4 = m590;
m698 = m688;
m699 = m689;
m694 = m684;
m695 = m685;
m696 = m686;
m697 = m687;
}
u64 m738;
u64 m739;
f32 m734;
f32 m735;
f32 m736;
f32 m737;
if ((s32)m590 < (s32)0x1u) {
m738 = m698;
m739 = m699;
m734 = m694;
m735 = m695;
m736 = m696;
m737 = m697;
} else {
u64 m727;
u64 m728;
f32 m723;
f32 m724;
f32 m725;
f32 m726;
u64 l33 = m698;
u64 l34 = m699;
u64 l35 = (u64)m590;
for (;;) {
u32 v206 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x48) = 0x0;
u32 m711;
f32 m705;
f32 m706;
f32 m707;
f32 m708;
u64 m709;
u64 m710;
if (v206 == 0) {
Floats4f r49 = Fn_CInputStream_Read(a1, (loc38 + 0x48), 0x4, 0x0);  // cold
u64 xj49_0 = JUNK_X(0);  // cold
u64 xj49_1 = JUNK_X(1);  // cold
u32 v207 = At<u32>(loc38, 0x48);  // cold
m711 = v207;  // cold
m705 = r49.f0;  // cold
m706 = r49.f1;  // cold
m707 = r49.f2;  // cold
m708 = r49.f3;  // cold
m709 = xj49_0;  // cold
m710 = xj49_1;  // cold
} else {
u64 v208 = At<u64>(a1, 0x20);
u64 v209 = At<u64>(a1, 0x8);
u64 t148 = (u64)((u8*)v208) + v209;
u32 v210 = At<u32>((void*)t148, 0x0);
At<void*>(a1, 0x8) = (u8*)v209 + 0x4;
u64 v211 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v211 + 0x4;
m711 = v210;
m705 = JUNK_S(0);
m706 = JUNK_S(1);
m707 = JUNK_S(2);
m708 = JUNK_S(3);
m709 = l33;
m710 = l34;
}
u32 v212 = At<u32>(a1, 0x38);
u32 m714;
if (v212 == 0) {
u32 t149 = (u32)((u32)(m711) >> 24 | ((u32)(m711) >> 8 & 0xFF00) | ((u32)(m711) << 8 & 0xFF0000) | (u32)(m711) << 24);  // cold
m714 = t149;  // cold
} else {
m714 = m711;
}
u32 v213 = self->mUnkB0;
u32 v214 = self->mUnkB4;
u32 m721;
u64 m719;
u64 m720;
f32 m715;
f32 m716;
f32 m717;
f32 m718;
if ((s32)v213 >= (s32)v214) {
u32 t150 = (u32)(v214 << 1);  // cold
u32 t151 = (u32)((v214 == 0x0u) ? 0x4u : t150);  // cold
u64 t152 = (u64)(s32)t151;  // cold
Floats4f r50 = Fn_7100ECA140((u8*)self + 0xA0, t152);  // cold
u64 xj50_0 = JUNK_X(0);  // cold
u64 xj50_1 = JUNK_X(1);  // cold
u32 v215 = self->mUnkB0;  // cold
m721 = v215;  // cold
m719 = xj50_0;  // cold
m720 = xj50_1;  // cold
m715 = r50.f0;  // cold
m716 = r50.f1;  // cold
m717 = r50.f2;  // cold
m718 = r50.f3;  // cold
} else {
m721 = v213;
m719 = m709;
m720 = m710;
m715 = m705;
m716 = m706;
m717 = m707;
m718 = m708;
}
u64 v216 = self->mUnkB8;
u32 t153 = (u32)(m721 + 0x1u);
u32 t154 = (u32)((u32)l35 - 0x1u);
self->mUnkB0 = t153;
u64 t155 = (u64)((u8*)v216) + ((u64)(s32)m721 << 2);
At<u32>((void*)t155, 0x0) = m714;
if ((u32)l35 != 0x1u) {
u64 nl33 = m719;
u64 nl34 = m720;
u64 nl35 = (u64)t154;
l33 = nl33;
l34 = nl34;
l35 = nl35;
continue;
} else {
m727 = m719;
m728 = m720;
m723 = m715;
m724 = m716;
m725 = m717;
m726 = m718;
break;
}
}
m738 = m727;
m739 = m728;
m734 = m723;
m735 = m724;
m736 = m725;
m737 = m726;
}
u32 v217 = self->mUnkD4;
u64 v218 = At<u64>(loc0, 0x10);
u64 m781;
u64 m782;
f32 m777;
f32 m778;
f32 m779;
f32 m780;
if (v217 >= m590) {
m781 = m738;
m782 = m739;
m777 = m734;
m778 = m735;
m779 = m736;
m780 = m737;
} else {
u64 v219 = At<u64>(self, 0xC8);
u64 m758;
u64 m755;
f32 m750;
f32 m751;
f32 m752;
f32 m753;
if (v219 != 0) {
goto tail14;
}
{
u64 v220 = self->mUnkC0;
if (!(v220 != 0)) {
goto tail14;
}
u64 v221 = At<u64>((void*)v220, 0x10);
u64 v222 = At<u64>((void*)v220, 0x18);
u64 t156 = (u64)(v221 - v222);
if (t156 < t138) {
goto tail14;
}
u64 v223 = At<u64>((void*)v220, 0x8);
u64 t157 = (u64)(v223 + v222);
u64 t158 = (u64)(t157 + 0x3ull);
u64 t159 = (u64)(v222 - t157);
u64 t160 = (u64)(t158 & 0xFFFFFFFFFFFFFFFCull);
u64 t161 = (u64)(t159 + t138);
u64 t162 = (u64)(t161 + t160);
At<u64>((void*)v220, 0x18) = t162;
At<u64>(self, 0xC8) = t160;
m758 = t160;
m755 = m739;
m750 = m734;
m751 = m735;
m752 = m736;
m753 = m737;
goto tail16;
}
tail14:;
{
Pair2 p51 = ((Pair2 (*)(u64, u64, u32))Fn__ZnamPKcPv)(t138, (u64)(u64)G_71013B3A56, 0x0);
u64 r51 = p51.x;
u64 y51 = p51.y;
m758 = r51;
m755 = y51;
m750 = JUNK_S(0);
m751 = JUNK_S(1);
m752 = JUNK_S(2);
m753 = JUNK_S(3);
}
tail16:;
u64 v224 = self->mUnkD8;
u64 v225 = (u64)(s32)self->mUnkD0;
u64 m763;
if ((u32)v225 != 0) {
u64 t163 = (u64)(v225 << 2);  // cold
u64 l36 = v224;  // cold
u64 l37 = t163;  // cold
u64 l38 = m758;  // cold
for (;;) {  // cold
u32 v226 = At<u32>((void*)l36, 0x0);  // cold
u64 t164 = (u64)(l37 - 0x4ull);  // cold
At<u32>((void*)l38, 0x0) = v226;  // cold
if (l37 != 0x4ull) {  // cold
u64 nl36 = (u64)((u64)l36 + 0x4);  // cold
u64 nl37 = t164;  // cold
u64 nl38 = (u64)((u64)l38 + 0x4);  // cold
l36 = nl36;  // cold
l37 = nl37;  // cold
l38 = nl38;  // cold
continue;
} else {
break;
}
}
u64 v227 = self->mUnkD8;  // cold
m763 = v227;  // cold
} else {
m763 = v224;
}
u64 v228 = At<u64>(self, 0xC8);
u64 m771;
u64 m772;
f32 m767;
f32 m768;
f32 m769;
f32 m770;
if ((u8*)m763 != (u8*)v228) {
Floats4f r52 = Fn_Free(m763);  // cold
u64 xj52_0 = JUNK_X(0);  // cold
u64 xj52_1 = JUNK_X(1);  // cold
m771 = xj52_0;  // cold
m772 = xj52_1;  // cold
m767 = r52.f0;  // cold
m768 = r52.f1;  // cold
m769 = r52.f2;  // cold
m770 = r52.f3;  // cold
} else {
At<void*>(self, 0xC8) = (u8*)self + 0xC0;
m771 = m763;
m772 = m755;
m767 = m750;
m768 = m751;
m769 = m752;
m770 = m753;
}
self->mUnkD8 = m758;
self->mUnkD4 = m590;
m781 = m771;
m782 = m772;
m777 = m767;
m778 = m768;
m779 = m769;
m780 = m770;
}
u64 m821;
f32 m817;
f32 m818;
f32 m819;
f32 m820;
if ((s32)m590 < (s32)0x1u) {
m821 = m781;
m817 = m777;
m818 = m778;
m819 = m779;
m820 = m780;
} else {
u64 m810;
f32 m806;
f32 m807;
f32 m808;
f32 m809;
u64 l39 = m781;
u64 l40 = m782;
u64 l41 = (u64)m590;
for (;;) {
u32 v229 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x48) = 0x0;
u32 m794;
f32 m788;
f32 m789;
f32 m790;
f32 m791;
u64 m792;
u64 m793;
if (v229 == 0) {
Floats4f r53 = Fn_CInputStream_Read(a1, (loc38 + 0x48), 0x4, 0x0);  // cold
u64 xj53_0 = JUNK_X(0);  // cold
u64 xj53_1 = JUNK_X(1);  // cold
u32 v230 = At<u32>(loc38, 0x48);  // cold
m794 = v230;  // cold
m788 = r53.f0;  // cold
m789 = r53.f1;  // cold
m790 = r53.f2;  // cold
m791 = r53.f3;  // cold
m792 = xj53_0;  // cold
m793 = xj53_1;  // cold
} else {
u64 v231 = At<u64>(a1, 0x20);
u64 v232 = At<u64>(a1, 0x8);
u64 t165 = (u64)((u8*)v231) + v232;
u32 v233 = At<u32>((void*)t165, 0x0);
At<void*>(a1, 0x8) = (u8*)v232 + 0x4;
u64 v234 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v234 + 0x4;
m794 = v233;
m788 = JUNK_S(0);
m789 = JUNK_S(1);
m790 = JUNK_S(2);
m791 = JUNK_S(3);
m792 = l39;
m793 = l40;
}
u32 v235 = At<u32>(a1, 0x38);
u32 m797;
if (v235 == 0) {
u32 t166 = (u32)((u32)(m794) >> 24 | ((u32)(m794) >> 8 & 0xFF00) | ((u32)(m794) << 8 & 0xFF0000) | (u32)(m794) << 24);  // cold
m797 = t166;  // cold
} else {
m797 = m794;
}
u32 v236 = self->mUnkD0;
u32 v237 = self->mUnkD4;
u32 m804;
u64 m802;
u64 m803;
f32 m798;
f32 m799;
f32 m800;
f32 m801;
if ((s32)v236 >= (s32)v237) {
u32 t167 = (u32)(v237 << 1);  // cold
u32 t168 = (u32)((v237 == 0x0u) ? 0x4u : t167);  // cold
u64 t169 = (u64)(s32)t168;  // cold
Floats4f r54 = Fn_7100ECA140((u8*)self + 0xC0, t169);  // cold
u64 xj54_0 = JUNK_X(0);  // cold
u64 xj54_1 = JUNK_X(1);  // cold
u32 v238 = self->mUnkD0;  // cold
m804 = v238;  // cold
m802 = xj54_0;  // cold
m803 = xj54_1;  // cold
m798 = r54.f0;  // cold
m799 = r54.f1;  // cold
m800 = r54.f2;  // cold
m801 = r54.f3;  // cold
} else {
m804 = v236;
m802 = m792;
m803 = m793;
m798 = m788;
m799 = m789;
m800 = m790;
m801 = m791;
}
u64 v239 = self->mUnkD8;
u32 t170 = (u32)(m804 + 0x1u);
u32 t171 = (u32)((u32)l41 - 0x1u);
self->mUnkD0 = t170;
u64 t172 = (u64)((u8*)v239) + ((u64)(s32)m804 << 2);
At<u32>((void*)t172, 0x0) = m797;
if ((u32)l41 != 0x1u) {
u64 nl39 = m802;
u64 nl40 = m803;
u64 nl41 = (u64)t171;
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
m810 = m802;
m806 = m798;
m807 = m799;
m808 = m800;
m809 = m801;
break;
}
}
m821 = m810;
m817 = m806;
m818 = m807;
m819 = m808;
m820 = m809;
}
u64 v240 = self->mUnk10;
u64 v241 = self->mUnk18;
At<void*>(loc38, 0x30) = self;
u64 t173 = (u64)(((u8*)v241 == (u8*)v240) ? 0x0ull : (u64)(u64)self);
At<u64>(loc38, 0x20) = t173;
At<u64>(loc38, 0x28) = v218;
u32 v242 = self->mUnk54;
f32 m859;
f32 m860;
f32 m861;
f32 m862;
if ((s32)v242 < (s32)0x1u) {
m859 = m817;
m860 = m818;
m861 = m819;
m862 = m820;
} else {
f32 m847;
f32 m848;
f32 m849;
f32 m850;
u64 l42 = m821;
u64 l43 = 0x0;
for (;;) {
Pair2 p55 = Fn_DeserializeObject(a1, a2, (loc38 + 0x20));
u64 r55 = p55.x;
u64 y55 = p55.y;
u32 v243 = self->mUnk30;
u32 v244 = self->mUnk34;
u32 m836;
u64 m834;
f32 m830;
f32 m831;
f32 m832;
f32 m833;
if ((s32)v243 >= (s32)v244) {
u64 v245 = At<u64>(loc0, 0x0);  // cold
u32 t174 = (u32)(v244 << 1);  // cold
u32 t175 = (u32)((v244 == 0x0u) ? 0x4u : t174);  // cold
u64 t176 = (u64)(s32)t175;  // cold
Floats4f r56 = Fn_7100BB9F78(v245, t176);  // cold
u64 xj56_0 = JUNK_X(0);  // cold
u32 v246 = self->mUnk30;  // cold
m836 = v246;  // cold
m834 = xj56_0;  // cold
m830 = r56.f0;  // cold
m831 = r56.f1;  // cold
m832 = r56.f2;  // cold
m833 = r56.f3;  // cold
} else {
m836 = v243;
m834 = r55;
m830 = JUNK_S(0);
m831 = JUNK_S(1);
m832 = JUNK_S(2);
m833 = JUNK_S(3);
}
u64 v247 = self->mUnk38;
u32 t177 = (u32)(m836 + 0x1u);
self->mUnk30 = t177;
u64 t178 = (u64)((u8*)v247) + ((u64)(s32)m836 << 2);
At<u32>((void*)t178, 0x0) = (u32)r55;
u32 t179 = (u32)((y55 != 0x0ull) ? 1 : 0);
u32 t180 = (u32)(((u8*)v241 != (u8*)v240) ? 0x0u : t179);
u32 v248 = self->mUnk50;
u32 v249 = self->mUnk54;
u32 m845;
u64 m842;
f32 m838;
f32 m839;
f32 m840;
f32 m841;
if ((s32)v248 >= (s32)v249) {
u32 t181 = (u32)(v249 << 1);  // cold
u32 t182 = (u32)((v249 == 0x0u) ? 0x4u : t181);  // cold
u64 t183 = (u64)(s32)t182;  // cold
Floats4f r57 = Fn_Init14626C((u8*)self + 0x40, t183);  // cold
u64 xj57_0 = JUNK_X(0);  // cold
u32 v250 = self->mUnk50;  // cold
m845 = v250;  // cold
m842 = xj57_0;  // cold
m838 = r57.f0;  // cold
m839 = r57.f1;  // cold
m840 = r57.f2;  // cold
m841 = r57.f3;  // cold
} else {
m845 = v248;
m842 = m834;
m838 = m830;
m839 = m831;
m840 = m832;
m841 = m833;
}
u64 v251 = self->mUnk58;
u32 t184 = (u32)(m845 + 0x1u);
u32 t185 = (u32)((u32)l43 + 0x1u);
self->mUnk50 = t184;
u64 t186 = (u64)(v251 + ((u64)(s32)m845 << 4));
At<u8>((void*)t186, 0x0) = (u8)t180;
At<u64>((void*)t186, 0x8) = y55;
u32 v252 = self->mUnk54;
if ((s32)t185 < (s32)v252) {
u64 nl42 = m842;
u64 nl43 = (u64)t185;
l42 = nl42;
l43 = nl43;
continue;
} else {
m847 = m838;
m848 = m839;
m849 = m840;
m850 = m841;
break;
}
}
m859 = m847;
m860 = m848;
m861 = m849;
m862 = m850;
}
f32 m872;
f32 m873;
f32 m874;
f32 m875;
if ((u64)a2 != 0) {
Floats4f r58 = Fn_71000FE854((loc38 + 0x48), a2, m859, m860, m861, m862, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
m872 = r58.f0;  // cold
m873 = r58.f1;  // cold
m874 = r58.f2;  // cold
m875 = r58.f3;  // cold
} else {
m872 = m859;
m873 = m860;
m874 = m861;
m875 = m862;
}
Floats4f r59 = Fn_71000FE854((loc38 + 0x48), (u64)(u64)a1, m872, m873, m874, m875, 0.0f, 0.0f, 0.0f, 0.0f);
u64 xj59_0 = JUNK_X(0);
u32 v253 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x0) = 0x0;
u32 m888;
u64 m886;
f32 m882;
f32 m883;
f32 m884;
f32 m885;
if (v253 == 0) {
Floats4f r60 = Fn_CInputStream_Read(a1, (loc38 + 0x0), 0x4, 0x0);  // cold
u64 xj60_0 = JUNK_X(0);  // cold
u32 v254 = At<u32>(loc38, 0x0);  // cold
m888 = v254;  // cold
m886 = xj60_0;  // cold
m882 = r60.f0;  // cold
m883 = r60.f1;  // cold
m884 = r60.f2;  // cold
m885 = r60.f3;  // cold
} else {
u64 v255 = At<u64>(a1, 0x20);
u64 v256 = At<u64>(a1, 0x8);
u64 t187 = (u64)((u8*)v255) + v256;
u32 v257 = At<u32>((void*)t187, 0x0);
At<void*>(a1, 0x8) = (u8*)v256 + 0x4;
u64 v258 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v258 + 0x4;
m888 = v257;
m886 = xj59_0;
m882 = r59.f0;
m883 = r59.f1;
m884 = r59.f2;
m885 = r59.f3;
}
u32 v259 = At<u32>(a1, 0x38);
u32 t188 = (u32)__builtin_bswap32(m888);
u32 t189 = (u32)((v259 != 0x0u) ? m888 : t188);
u64 v260 = (u64)(s32)self->mUnk120;
u64 v261 = At<u64>(G_7101822E08, 0);
u64 m1029;
f32 m1025;
f32 m1026;
f32 m1027;
f32 m1028;
if (v260 == (u64)(u32)t189) {
m1029 = m886;
m1025 = m882;
m1026 = m883;
m1027 = m884;
m1028 = m885;
} else {
u64 m1013;
f32 m1009;
f32 m1010;
f32 m1011;
f32 m1012;
if (v260 >= (u64)t189) {
u64 v262 = self->mUnk128;  // cold
u64 t190 = (u64)(v262 + (v260 << 4));  // cold
u64 t191 = (u64)(v262 + ((u64)t189 << 4));  // cold
u64 m905;  // cold
f32 m901;  // cold
f32 m902;  // cold
f32 m903;  // cold
f32 m904;  // cold
u64 l44 = m886;  // cold
u64 l45 = t191;  // cold
for (;;) {  // cold
u64 v263 = At<u64>((void*)l45, 0x8);  // cold
u32 m891;  // cold
u32 t193 = __atomic_sub_fetch((u32*)((u8*)v263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m891 = t193;  // cold
u64 m896;  // cold
f32 m892;  // cold
f32 m893;  // cold
f32 m894;  // cold
f32 m895;  // cold
if ((s32)m891 <= (s32)0x0u) {  // cold
u64 v264 = At<u64>((void*)l45, 0x8);  // cold
u64 v265 = At<u64>((void*)v264, 0x0);  // cold
u64 v266 = At<u64>((void*)v265, 0x8);  // cold
Floats4f r61 = ((Floats4f (*)(u64))v266)(v264);  // cold
u64 xj61_0 = JUNK_X(0);  // cold
m896 = xj61_0;  // cold
m892 = r61.f0;  // cold
m893 = r61.f1;  // cold
m894 = r61.f2;  // cold
m895 = r61.f3;  // cold
} else {
m896 = l44;  // cold
m892 = JUNK_S(0);  // cold
m893 = JUNK_S(1);  // cold
m894 = JUNK_S(2);  // cold
m895 = JUNK_S(3);  // cold
}
if ((u8*)t190 != (u8*)((u64)l45 + 0x10)) {  // cold
u64 nl44 = m896;  // cold
u64 nl45 = (u64)((u64)l45 + 0x10);  // cold
l44 = nl44;  // cold
l45 = nl45;  // cold
continue;
} else {
m905 = m896;  // cold
m901 = m892;  // cold
m902 = m893;  // cold
m903 = m894;  // cold
m904 = m895;  // cold
break;
}
}
m1013 = m905;  // cold
m1009 = m901;  // cold
m1010 = m902;  // cold
m1011 = m903;  // cold
m1012 = m904;  // cold
} else {
u64 v267 = (u64)(s32)self->mUnk124;
u64 m991;
u64 m989;
f32 m985;
f32 m986;
f32 m987;
f32 m988;
if (v267 >= (u64)t189) {
m991 = v260;
m989 = m886;
m985 = m882;
m986 = m883;
m987 = m884;
m988 = m885;
} else {
u64 v268 = At<u64>(self, 0x118);
u64 t196 = (u64)((u64)t189 << 4);
u64 m921;
u64 m917;
f32 m913;
f32 m914;
f32 m915;
f32 m916;
if (v268 != 0) {
goto tail17;
}
{
u64 v269 = self->mUnk110;
if (!(v269 != 0)) {
goto tail17;
}
u64 v270 = At<u64>((void*)v269, 0x10);
u64 v271 = At<u64>((void*)v269, 0x18);
u64 t197 = (u64)(v270 - v271);
if (t197 < t196) {
goto tail17;
}
u64 v272 = At<u64>((void*)v269, 0x8);
u64 t198 = (u64)(v272 + v271);
u64 t199 = (u64)(t198 + 0x7ull);
u64 t200 = (u64)(v271 - t198);
u64 t201 = (u64)(t199 & 0xFFFFFFFFFFFFFFF8ull);
u64 t202 = (u64)(t200 + t196);
u64 t203 = (u64)(t202 + t201);
At<u64>((void*)v269, 0x18) = t203;
At<u64>(self, 0x118) = t201;
m921 = t201;
m917 = t196;
m913 = m882;
m914 = m883;
m915 = m884;
m916 = m885;
goto tail19;
}
tail17:;
{
u64 r62 = Fn__ZnamPKcPv(t196, (u64)(u64)G_71013B3A56, 0x0);
m921 = r62;
m917 = r62;
m913 = JUNK_S(0);
m914 = JUNK_S(1);
m915 = JUNK_S(2);
m916 = JUNK_S(3);
}
tail19:;
u64 v273 = self->mUnk128;
u64 v274 = (u64)(s32)self->mUnk120;
u64 m970;
u64 m965;
f32 m961;
f32 m962;
f32 m963;
f32 m964;
if ((u32)v274 != 0) {
u64 t204 = (u64)(v273 + (v274 << 4));  // cold
u64 l46 = v273;  // cold
u64 l47 = m921;  // cold
for (;;) {  // cold
u64 v275 = At<u64>((void*)l46, 0x0);  // cold
At<u64>((void*)l47, 0x0) = v275;  // cold
u64 v276 = At<u64>((void*)l46, 0x8);  // cold
At<u64>((void*)l47, 0x8) = v276;  // cold
At<u64>((void*)l46, 0x0) = 0x0;  // cold
At<u64>((void*)l46, 0x8) = v261;  // cold
__atomic_add_fetch((u32*)((u8*)v261 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
if ((u8*)t204 != (u8*)((u64)l46 + 0x10)) {  // cold
u64 nl46 = (u64)((u64)l46 + 0x10);  // cold
u64 nl47 = (u64)((u64)l47 + 0x10);  // cold
l46 = nl46;  // cold
l47 = nl47;  // cold
continue;
} else {
break;
}
}
u64 v277 = self->mUnk128;  // cold
u64 v278 = (u64)(s32)self->mUnk120;  // cold
u64 m957;  // cold
u64 m952;  // cold
f32 m948;  // cold
f32 m949;  // cold
f32 m950;  // cold
f32 m951;  // cold
if ((u32)v278 == 0) {  // cold
m957 = v277;  // cold
m952 = m917;  // cold
m948 = m913;  // cold
m949 = m914;  // cold
m950 = m915;  // cold
m951 = m916;  // cold
} else {
u64 t209 = (u64)(v277 + (v278 << 4));  // cold
u64 m943;  // cold
f32 m939;  // cold
f32 m940;  // cold
f32 m941;  // cold
f32 m942;  // cold
u64 l48 = m917;  // cold
u64 l49 = v277;  // cold
for (;;) {  // cold
u64 v279 = At<u64>((void*)l49, 0x8);  // cold
u32 m929;  // cold
u32 t211 = __atomic_sub_fetch((u32*)((u8*)v279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m929 = t211;  // cold
u64 m934;  // cold
f32 m930;  // cold
f32 m931;  // cold
f32 m932;  // cold
f32 m933;  // cold
if ((s32)m929 <= (s32)0x0u) {  // cold
u64 v280 = At<u64>((void*)l49, 0x8);  // cold
u64 v281 = At<u64>((void*)v280, 0x0);  // cold
u64 v282 = At<u64>((void*)v281, 0x8);  // cold
Floats4f r63 = ((Floats4f (*)(u64))v282)(v280);  // cold
u64 xj63_0 = JUNK_X(0);  // cold
m934 = xj63_0;  // cold
m930 = r63.f0;  // cold
m931 = r63.f1;  // cold
m932 = r63.f2;  // cold
m933 = r63.f3;  // cold
} else {
m934 = l48;  // cold
m930 = JUNK_S(0);  // cold
m931 = JUNK_S(1);  // cold
m932 = JUNK_S(2);  // cold
m933 = JUNK_S(3);  // cold
}
if ((u8*)t209 != (u8*)((u64)l49 + 0x10)) {  // cold
u64 nl48 = m934;  // cold
u64 nl49 = (u64)((u64)l49 + 0x10);  // cold
l48 = nl48;  // cold
l49 = nl49;  // cold
continue;
} else {
m943 = m934;  // cold
m939 = m930;  // cold
m940 = m931;  // cold
m941 = m932;  // cold
m942 = m933;  // cold
break;
}
}
u64 v283 = self->mUnk128;  // cold
m957 = v283;  // cold
m952 = m943;  // cold
m948 = m939;  // cold
m949 = m940;  // cold
m950 = m941;  // cold
m951 = m942;  // cold
}
m970 = m957;  // cold
m965 = m952;  // cold
m961 = m948;  // cold
m962 = m949;  // cold
m963 = m950;  // cold
m964 = m951;  // cold
} else {
m970 = v273;
m965 = m917;
m961 = m913;
m962 = m914;
m963 = m915;
m964 = m916;
}
u64 v284 = At<u64>(self, 0x118);
u64 m978;
f32 m974;
f32 m975;
f32 m976;
f32 m977;
if ((u8*)m970 != (u8*)v284) {
Floats4f r64 = Fn_Free(m970);  // cold
u64 xj64_0 = JUNK_X(0);  // cold
m978 = xj64_0;  // cold
m974 = r64.f0;  // cold
m975 = r64.f1;  // cold
m976 = r64.f2;  // cold
m977 = r64.f3;  // cold
} else {
At<void*>(self, 0x118) = (u8*)self + 0x110;
m978 = m965;
m974 = m961;
m975 = m962;
m976 = m963;
m977 = m964;
}
u64 v285 = (u64)(s32)self->mUnk120;
self->mUnk128 = m921;
self->mUnk124 = t189;
m991 = v285;
m989 = m978;
m985 = m974;
m986 = m975;
m987 = m976;
m988 = m977;
}
u64 t214 = (u64)((u64)t189 - m991);
if (!((s64)t214 < (s64)0x1ull)) {
u64 v286 = self->mUnk128;
u64 t215 = (u64)(v286 + (m991 << 4));
u64 l50 = t215;
u64 l51 = 0x0;
for (;;) {
At<u64>((void*)l50, 0x0) = 0x0;
At<u64>((void*)l50, 0x8) = v261;
__atomic_add_fetch((u32*)((u8*)v261 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)t214 != (u8*)((u64)l51 + 0x1)) {
u64 nl50 = (u64)((u64)l50 + 0x10);
u64 nl51 = (u64)((u64)l51 + 0x1);
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
}
m1013 = m989;
m1009 = m985;
m1010 = m986;
m1011 = m987;
m1012 = m988;
}
self->mUnk120 = t189;
m1029 = m1013;
m1025 = m1009;
m1026 = m1010;
m1027 = m1011;
m1028 = m1012;
}
f32 m1086;
f32 m1087;
f32 m1088;
f32 m1089;
if (t189 == 0) {
m1086 = m1025;
m1087 = m1026;
m1088 = m1027;
m1089 = m1028;
} else {
f32 m1075;
f32 m1076;
f32 m1077;
f32 m1078;
u64 l52 = m1029;
u64 l53 = 0x0;
for (;;) {
new ((loc38 + 0x0)) Result(Fn_Init145CC0(a1, a2, (loc38 + 0x20)));
u64 v287 = self->mUnk128;
u64 t220 = (u64)(v287 + (l53 << 4));
u64 v288 = At<u64>(loc38, 0x0);
u64 v289 = At<u64>((void*)t220, 0x0);
u64 m1058;
f32 m1054;
f32 m1055;
f32 m1056;
f32 m1057;
if ((u8*)v288 == (u8*)v289) {
m1058 = JUNK_X(0);
m1054 = JUNK_S(0);
m1055 = JUNK_S(1);
m1056 = JUNK_S(2);
m1057 = JUNK_S(3);
} else {
u64 v290 = At<u64>((void*)t220, 0x8);
u32 m1042;
u32 t222 = __atomic_sub_fetch((u32*)((u8*)v290 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1042 = t222;
u64 m1047;
f32 m1043;
f32 m1044;
f32 m1045;
f32 m1046;
if ((s32)m1042 <= (s32)0x0u) {
u64 v291 = At<u64>((void*)t220, 0x8);  // cold
u64 v292 = At<u64>((void*)v291, 0x0);  // cold
u64 v293 = At<u64>((void*)v292, 0x8);  // cold
Floats4f r66 = ((Floats4f (*)(u64))v293)(v291);  // cold
u64 xj66_0 = JUNK_X(0);  // cold
m1047 = xj66_0;  // cold
m1043 = r66.f0;  // cold
m1044 = r66.f1;  // cold
m1045 = r66.f2;  // cold
m1046 = r66.f3;  // cold
} else {
m1047 = JUNK_X(0);
m1043 = JUNK_S(0);
m1044 = JUNK_S(1);
m1045 = JUNK_S(2);
m1046 = JUNK_S(3);
}
u64 v294 = At<u64>(loc38, 0x0);
At<u64>((void*)t220, 0x0) = v294;
u64 v295 = At<u64>(loc38, 0x8);
At<u64>((void*)t220, 0x8) = v295;
__atomic_add_fetch((u32*)((u8*)v295 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1058 = m1047;
m1054 = m1043;
m1055 = m1044;
m1056 = m1045;
m1057 = m1046;
}
u64 v296 = At<u64>(loc38, 0x8);
u32 m1065;
u32 t230 = __atomic_sub_fetch((u32*)((u8*)v296 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1065 = t230;
u64 m1070;
f32 m1066;
f32 m1067;
f32 m1068;
f32 m1069;
if ((s32)m1065 <= (s32)0x0u) {
u64 v297 = At<u64>(loc38, 0x8);  // cold
u64 v298 = At<u64>((void*)v297, 0x0);  // cold
u64 v299 = At<u64>((void*)v298, 0x8);  // cold
Floats4f r67 = ((Floats4f (*)(u64))v299)(v297);  // cold
u64 xj67_0 = JUNK_X(0);  // cold
m1070 = xj67_0;  // cold
m1066 = r67.f0;  // cold
m1067 = r67.f1;  // cold
m1068 = r67.f2;  // cold
m1069 = r67.f3;  // cold
} else {
m1070 = m1058;
m1066 = m1054;
m1067 = m1055;
m1068 = m1056;
m1069 = m1057;
}
if ((u64)((u64)l53 + 0x1) != (u64)t189) {
u64 nl52 = m1070;
u64 nl53 = (u64)((u64)l53 + 0x1);
l52 = nl52;
l53 = nl53;
continue;
} else {
m1075 = m1066;
m1076 = m1067;
m1077 = m1068;
m1078 = m1069;
break;
}
}
m1086 = m1075;
m1087 = m1076;
m1088 = m1077;
m1089 = m1078;
}
f32 m1101;
f32 m1102;
f32 m1103;
f32 m1104;
if ((u64)a2 != 0) {
Floats4f r68 = Fn_71000FE854((loc38 + 0x48), a2, m1086, m1087, m1088, m1089, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
m1101 = r68.f0;  // cold
m1102 = r68.f1;  // cold
m1103 = r68.f2;  // cold
m1104 = r68.f3;  // cold
} else {
m1101 = m1086;
m1102 = m1087;
m1103 = m1088;
m1104 = m1089;
}
u64 r69 = ((u64 (*)(void*, u64))Fn_71000FE854)((loc38 + 0x48), (u64)(u64)a1);
u32 v300 = (u32)At<u8>(a1, 0x29);
At<u32>(loc38, 0x0) = 0x0;
u32 m1119;
u64 m1117;
if (v300 == 0) {
u64 r70 = ((u64 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (loc38 + 0x0), 0x4, 0x0);  // cold
u32 v301 = At<u32>(loc38, 0x0);  // cold
m1119 = v301;  // cold
m1117 = r70;  // cold
} else {
u64 v302 = At<u64>(a1, 0x20);
u64 v303 = At<u64>(a1, 0x8);
u64 t233 = (u64)((u8*)v302) + v303;
u32 v304 = At<u32>((void*)t233, 0x0);
At<void*>(a1, 0x8) = (u8*)v303 + 0x4;
u64 v305 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v305 + 0x4;
m1119 = v304;
m1117 = r69;
}
u32 v306 = At<u32>(a1, 0x38);
u32 m1122;
if (v306 == 0) {
u32 t234 = (u32)((u32)(m1119) >> 24 | ((u32)(m1119) >> 8 & 0xFF00) | ((u32)(m1119) << 8 & 0xFF0000) | (u32)(m1119) << 24);  // cold
m1122 = t234;  // cold
} else {
m1122 = m1119;
}
u64 v307 = (u64)(s32)self->mUnk140;
u64 m1262;
u64 m1271;
if (v307 == (u64)(u32)m1122) {
m1262 = m1117;
m1271 = v218;
} else {
u64 m1246;
u64 m1255;
if (v307 >= (u64)m1122) {
u64 v308 = self->mUnk148;  // cold
u64 t235 = (u64)(v308 + (v307 << 4));  // cold
u64 t236 = (u64)(v308 + ((u64)m1122 << 4));  // cold
u64 m1138;  // cold
u64 l54 = m1117;  // cold
u64 l55 = t236;  // cold
for (;;) {  // cold
u64 v309 = At<u64>((void*)l55, 0x8);  // cold
u32 m1124;  // cold
u32 t238 = __atomic_sub_fetch((u32*)((u8*)v309 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m1124 = t238;  // cold
u64 m1129;  // cold
if ((s32)m1124 <= (s32)0x0u) {  // cold
u64 v310 = At<u64>((void*)l55, 0x8);  // cold
u64 v311 = At<u64>((void*)v310, 0x0);  // cold
u64 v312 = At<u64>((void*)v311, 0x8);  // cold
u64 r71 = ((u64 (*)(u64))v312)(v310);  // cold
m1129 = r71;  // cold
} else {
m1129 = l54;  // cold
}
if ((u8*)t235 != (u8*)((u64)l55 + 0x10)) {  // cold
u64 nl54 = m1129;  // cold
u64 nl55 = (u64)((u64)l55 + 0x10);  // cold
l54 = nl54;  // cold
l55 = nl55;  // cold
continue;
} else {
m1138 = m1129;  // cold
break;
}
}
m1246 = m1138;  // cold
m1255 = v218;  // cold
} else {
u64 v313 = (u64)(s32)self->mUnk144;
u64 m1224;
u64 m1222;
u64 m1230;
if (v313 >= (u64)m1122) {
m1224 = v307;
m1222 = m1117;
m1230 = v218;
} else {
u64 v314 = At<u64>(self, 0x138);
u64 t241 = (u64)((u64)m1122 << 4);
u64 m1154;
u64 m1150;
if (v314 != 0) {
goto tail20;
}
{
u64 v315 = self->mUnk130;
if (!(v315 != 0)) {
goto tail20;
}
u64 v316 = At<u64>((void*)v315, 0x10);
u64 v317 = At<u64>((void*)v315, 0x18);
u64 t242 = (u64)(v316 - v317);
if (t242 < t241) {
goto tail20;
}
u64 v318 = At<u64>((void*)v315, 0x8);
u64 t243 = (u64)(v318 + v317);
u64 t244 = (u64)(t243 + 0x7ull);
u64 t245 = (u64)(v317 - t243);
u64 t246 = (u64)(t244 & 0xFFFFFFFFFFFFFFF8ull);
u64 t247 = (u64)(t245 + t241);
u64 t248 = (u64)(t247 + t246);
At<u64>((void*)v315, 0x18) = t248;
At<u64>(self, 0x138) = t246;
m1154 = t246;
m1150 = t241;
goto tail22;
}
tail20:;
{
u64 r72 = Fn__ZnamPKcPv(t241, (u64)(u64)G_71013B3A56, 0x0);
m1154 = r72;
m1150 = r72;
}
tail22:;
u64 v319 = self->mUnk148;
u64 v320 = (u64)(s32)self->mUnk140;
u64 m1203;
u64 m1198;
u64 m1204;
if ((u32)v320 != 0) {
u64 t249 = (u64)(v319 + (v320 << 4));  // cold
u64 l56 = v319;  // cold
u64 l57 = m1154;  // cold
for (;;) {  // cold
u64 v321 = At<u64>((void*)l56, 0x0);  // cold
At<u64>((void*)l57, 0x0) = v321;  // cold
u64 v322 = At<u64>((void*)l56, 0x8);  // cold
At<u64>((void*)l57, 0x8) = v322;  // cold
At<u64>((void*)l56, 0x0) = 0x0;  // cold
At<u64>((void*)l56, 0x8) = v261;  // cold
__atomic_add_fetch((u32*)((u8*)v261 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
if ((u8*)t249 != (u8*)((u64)l56 + 0x10)) {  // cold
u64 nl56 = (u64)((u64)l56 + 0x10);  // cold
u64 nl57 = (u64)((u64)l57 + 0x10);  // cold
l56 = nl56;  // cold
l57 = nl57;  // cold
continue;
} else {
break;
}
}
u64 v323 = self->mUnk148;  // cold
u64 v324 = (u64)(s32)self->mUnk140;  // cold
u64 m1190;  // cold
u64 m1185;  // cold
if ((u32)v324 == 0) {  // cold
m1190 = v323;  // cold
m1185 = m1150;  // cold
} else {
u64 t254 = (u64)(v323 + (v324 << 4));  // cold
u64 m1176;  // cold
u64 l58 = m1150;  // cold
u64 l59 = v323;  // cold
for (;;) {  // cold
u64 v325 = At<u64>((void*)l59, 0x8);  // cold
u32 m1162;  // cold
u32 t256 = __atomic_sub_fetch((u32*)((u8*)v325 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m1162 = t256;  // cold
u64 m1167;  // cold
if ((s32)m1162 <= (s32)0x0u) {  // cold
u64 v326 = At<u64>((void*)l59, 0x8);  // cold
u64 v327 = At<u64>((void*)v326, 0x0);  // cold
u64 v328 = At<u64>((void*)v327, 0x8);  // cold
u64 r73 = ((u64 (*)(u64))v328)(v326);  // cold
m1167 = r73;  // cold
} else {
m1167 = l58;  // cold
}
if ((u8*)t254 != (u8*)((u64)l59 + 0x10)) {  // cold
u64 nl58 = m1167;  // cold
u64 nl59 = (u64)((u64)l59 + 0x10);  // cold
l58 = nl58;  // cold
l59 = nl59;  // cold
continue;
} else {
m1176 = m1167;  // cold
break;
}
}
u64 v329 = self->mUnk148;  // cold
m1190 = v329;  // cold
m1185 = m1176;  // cold
}
u64 v330 = At<u64>(loc0, 0x10);  // cold
m1203 = m1190;  // cold
m1198 = m1185;  // cold
m1204 = v330;  // cold
} else {
m1203 = v319;
m1198 = m1150;
m1204 = v218;
}
u64 v331 = At<u64>(self, 0x138);
u64 m1211;
if ((u8*)m1203 != (u8*)v331) {
u64 r74 = ((u64 (*)(u64))Fn_Free)(m1203);  // cold
m1211 = r74;  // cold
} else {
At<void*>(self, 0x138) = (u8*)self + 0x130;
m1211 = m1198;
}
u64 v332 = (u64)(s32)self->mUnk140;
self->mUnk148 = m1154;
self->mUnk144 = m1122;
m1224 = v332;
m1222 = m1211;
m1230 = m1204;
}
u64 t259 = (u64)((u64)m1122 - m1224);
if (!((s64)t259 < (s64)0x1ull)) {
u64 v333 = self->mUnk148;
u64 t260 = (u64)(v333 + (m1224 << 4));
u64 l60 = t260;
u64 l61 = 0x0;
for (;;) {
At<u64>((void*)l60, 0x0) = 0x0;
At<u64>((void*)l60, 0x8) = v261;
__atomic_add_fetch((u32*)((u8*)v261 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)t259 != (u8*)((u64)l61 + 0x1)) {
u64 nl60 = (u64)((u64)l60 + 0x10);
u64 nl61 = (u64)((u64)l61 + 0x1);
l60 = nl60;
l61 = nl61;
continue;
} else {
break;
}
}
}
m1246 = m1222;
m1255 = m1230;
}
self->mUnk140 = m1122;
m1262 = m1246;
m1271 = m1255;
}
u64 m1323;
if (m1122 == 0) {
m1323 = m1262;
} else {
u64 m1312;
u64 l62 = m1262;
u64 l63 = 0x0;
for (;;) {
new ((loc38 + 0x0)) Result(Fn_Init145830(a1, a2, (loc38 + 0x20)));
u64 v334 = self->mUnk148;
u64 t265 = (u64)(v334 + (l63 << 4));
u64 v335 = At<u64>(loc38, 0x0);
u64 v336 = At<u64>((void*)t265, 0x0);
u64 m1291;
if ((u8*)v335 == (u8*)v336) {
m1291 = JUNK_X(0);
} else {
u64 v337 = At<u64>((void*)t265, 0x8);
u32 m1275;
u32 t267 = __atomic_sub_fetch((u32*)((u8*)v337 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1275 = t267;
u64 m1280;
if ((s32)m1275 <= (s32)0x0u) {
u64 v338 = At<u64>((void*)t265, 0x8);
u64 v339 = At<u64>((void*)v338, 0x0);
u64 v340 = At<u64>((void*)v339, 0x8);
u64 r76 = ((u64 (*)(u64))v340)(v338);
m1280 = r76;
} else {
m1280 = JUNK_X(0);
}
u64 v341 = At<u64>(loc38, 0x0);
At<u64>((void*)t265, 0x0) = v341;
u64 v342 = At<u64>(loc38, 0x8);
At<u64>((void*)t265, 0x8) = v342;
__atomic_add_fetch((u32*)((u8*)v342 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1291 = m1280;
}
u64 v343 = At<u64>(loc38, 0x8);
u32 m1298;
u32 t275 = __atomic_sub_fetch((u32*)((u8*)v343 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1298 = t275;
u64 m1303;
if ((s32)m1298 <= (s32)0x0u) {
u64 v344 = At<u64>(loc38, 0x8);
u64 v345 = At<u64>((void*)v344, 0x0);
u64 v346 = At<u64>((void*)v345, 0x8);
u64 r77 = ((u64 (*)(u64))v346)(v344);
m1303 = r77;
} else {
m1303 = m1291;
}
if ((u64)((u64)l63 + 0x1) != (u64)m1122) {
u64 nl62 = m1303;
u64 nl63 = (u64)((u64)l63 + 0x1);
l62 = nl62;
l63 = nl63;
continue;
} else {
m1312 = m1303;
break;
}
}
m1323 = m1312;
}
u32 v347 = self->mUnk74;
At<u64>(loc38, 0x48) = 0x0;
At<u64>(loc38, 0x50) = m1271;
At<void*>(loc38, 0x58) = self;
u64 m1367;
if ((s32)v347 < (s32)0x1u) {
m1367 = m1323;
} else {
u64 m1356;
u64 l64 = m1323;
u64 l65 = 0x0;
for (;;) {
u64 v348 = self->mUnk10;
u64 v349 = self->mUnk18;
u64 m1346;
if ((u8*)v349 == (u8*)v348) {
u64 r78 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);  // cold
Floats4f r79 = Fn_7100144680(r78, a1, a2, (loc38 + 0x48));  // cold
u64 v350 = At<u64>(loc0, 0x8);  // cold
At<u8>(loc38, 0x0) = 0x1;  // cold
At<u64>(loc38, 0x8) = r78;  // cold
Fn_710014693C(v350, (loc38 + 0x0));  // cold
u64 r81 = Fn_DeleteMaybeOwned((loc38 + 0x0));  // cold
m1346 = r81;  // cold
} else {
u64 v351 = self->mUnk08;
u64 t278 = (u64)(v351 + v349);
u64 t279 = (u64)(t278 + 0x7ull);
u64 t280 = (u64)(v349 - t278);
u64 t281 = (u64)(t279 & 0xFFFFFFFFFFFFFFF8ull);
u64 t282 = (u64)(t281 + t280);
u64 t283 = (u64)(t282 + 0x60ull);
self->mUnk18 = t283;
u64 r82 = ((u64 (*)(u64, void*, u64, void*))Fn_7100144680)(t281, a1, a2, (loc38 + 0x20));
u32 v352 = self->mUnk70;
u32 v353 = self->mUnk74;
u32 m1340;
u64 m1338;
if ((s32)v352 >= (s32)v353) {
u64 v354 = At<u64>(loc0, 0x8);  // warm 1
u32 t284 = (u32)(v353 << 1);  // warm 1
u32 t285 = (u32)((v353 == 0x0u) ? 0x4u : t284);  // warm 1
u64 t286 = (u64)(s32)t285;  // warm 1
u64 r83 = ((u64 (*)(u64, u64))Fn_ReserveArenaMaybeOwned14614C)(v354, t286);  // warm 1
u32 v355 = self->mUnk70;  // warm 1
m1340 = v355;  // warm 1
m1338 = r83;  // warm 1
} else {
m1340 = v352;
m1338 = r82;
}
u64 v356 = self->mUnk78;
u32 t287 = (u32)(m1340 + 0x1u);
self->mUnk70 = t287;
u64 t288 = (u64)(v356 + ((u64)(s32)m1340 << 4));
At<u8>((void*)t288, 0x0) = 0x0;
At<u64>((void*)t288, 0x8) = t281;
m1346 = m1338;
}
u32 v357 = self->mUnk74;
u32 t289 = (u32)((u32)l65 + 0x1u);
if ((s32)t289 < (s32)v357) {
u64 nl64 = m1346;
u64 nl65 = (u64)t289;
l64 = nl64;
l65 = nl65;
continue;
} else {
m1356 = m1346;
break;
}
}
m1367 = m1356;
}
}
