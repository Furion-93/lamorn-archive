// build-flags: -Os
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor132E8EC.py), 700 states, 95 % / 94 %
// covered, no differences and no notes; mutants: 24 of 24 caught. Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=2:0,0x8=1:0,0x10=1:0,0x18=1:0,0x30=2:0,0x68=4:1
// MP4_EQUIV_ARITY=0x710011D1C8=4:0,0x71000C4DC4=1:0 tools/equiv.py 0x710132E8EC --real --no-step-in --max-insns 60000
// --max-calls 1500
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

extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_71013A255C[] __asm__("g_71013A255C");  // "Healthbar"
extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013A9AFD[] __asm__("g_71013A9AFD");  // "HealBuddy"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE6DC[] __asm__("g_71013BE6DC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF458[] __asm__("g_71013BF458") __attribute__((aligned(8)));
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013C1A40[] __asm__("g_71013C1A40");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFA08[] __asm__("g_71013CFA08") __attribute__((aligned(8)));
extern u8 G_71013D1560[] __asm__("g_71013D1560");
extern u8 G_71013D1564[] __asm__("g_71013D1564");
extern u8 G_71013D1568[] __asm__("g_71013D1568");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71017C3D70[] __asm__("g_71017C3D70");
extern u8 G_71017DE650[] __asm__("g_71017DE650");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101851460[] __asm__("g_7101851460") __attribute__((aligned(8)));
extern u8 G_7101A9E4C0[] __asm__("g_7101A9E4C0") __attribute__((aligned(8)));
extern u8 G_7101A9E4D0[] __asm__("g_7101A9E4D0") __attribute__((aligned(8)));
extern u8 G_7101A9E4D4[] __asm__("g_7101A9E4D4") __attribute__((aligned(4)));
extern u8 G_7101AA0000[] __asm__("g_7101AA0000");
extern u8 G_7101AA0180[] __asm__("g_7101AA0180");
extern u8 G_7101AA0188[] __asm__("g_7101AA0188");
extern u8 G_7101AA018C[] __asm__("g_7101AA018C");
extern u8 G_7101AA0190[] __asm__("g_7101AA0190") __attribute__((aligned(8)));
extern u8 G_7101AA0194[] __asm__("g_7101AA0194") __attribute__((aligned(4)));
extern u8 G_7101AA0198[] __asm__("g_7101AA0198") __attribute__((aligned(8)));
extern u8 G_7101AA019C[] __asm__("g_7101AA019C") __attribute__((aligned(4)));
extern u8 G_7101AA01A0[] __asm__("g_7101AA01A0") __attribute__((aligned(8)));
extern u8 G_7101AA01A4[] __asm__("g_7101AA01A4") __attribute__((aligned(4)));
extern u8 G_7101AA01A8[] __asm__("g_7101AA01A8") __attribute__((aligned(8)));
extern u8 G_7101AA01AC[] __asm__("g_7101AA01AC") __attribute__((aligned(4)));
extern u8 G_7101AA01B0[] __asm__("g_7101AA01B0") __attribute__((aligned(8)));
extern u8 G_7101AA01B4[] __asm__("g_7101AA01B4") __attribute__((aligned(4)));
extern u8 G_7101AA01B8[] __asm__("g_7101AA01B8") __attribute__((aligned(8)));
extern u8 G_7101AA01BC[] __asm__("g_7101AA01BC") __attribute__((aligned(4)));
extern u8 G_7101AA01C0[] __asm__("g_7101AA01C0") __attribute__((aligned(8)));
extern u8 G_7101AA01C4[] __asm__("g_7101AA01C4") __attribute__((aligned(4)));
extern u8 G_7101AA01C8[] __asm__("g_7101AA01C8") __attribute__((aligned(8)));
extern u8 G_7101AA01CC[] __asm__("g_7101AA01CC") __attribute__((aligned(4)));
extern u8 G_7101AA01D0[] __asm__("g_7101AA01D0") __attribute__((aligned(8)));
extern u8 G_7101AA01D4[] __asm__("g_7101AA01D4") __attribute__((aligned(4)));
extern u8 G_7101AA01D8[] __asm__("g_7101AA01D8");
extern u8 G_7101AA01DC[] __asm__("g_7101AA01DC");
extern u8 G_7101AA01E0[] __asm__("g_7101AA01E0") __attribute__((aligned(8)));
extern u8 G_7101AA0248[] __asm__("g_7101AA0248") __attribute__((aligned(8)));
extern u8 G_7101AA024C[] __asm__("g_7101AA024C") __attribute__((aligned(4)));
extern u8 G_7101AA0250[] __asm__("g_7101AA0250");
extern u8 G_7101AA0258[] __asm__("g_7101AA0258") __attribute__((aligned(8)));
extern u8 G_7101AA0260[] __asm__("g_7101AA0260") __attribute__((aligned(8)));
extern u8 G_7101AA0264[] __asm__("g_7101AA0264");
extern u8 G_7101AA0270[] __asm__("g_7101AA0270") __attribute__((aligned(8)));
extern u8 G_7101AA0278[] __asm__("g_7101AA0278") __attribute__((aligned(8)));
extern u8 G_7101AA027C[] __asm__("g_7101AA027C");
extern u8 G_7101AA0284[] __asm__("g_7101AA0284");
extern u8 G_7101AA0288[] __asm__("g_7101AA0288") __attribute__((aligned(8)));
extern u8 G_7101AA0290[] __asm__("g_7101AA0290") __attribute__((aligned(8)));
extern u8 G_7101AA0294[] __asm__("g_7101AA0294");
extern u8 G_7101AA02A0[] __asm__("g_7101AA02A0") __attribute__((aligned(8)));
extern u8 G_7101AA02A8[] __asm__("g_7101AA02A8") __attribute__((aligned(8)));
extern u8 G_7101AA02B0[] __asm__("g_7101AA02B0");
extern u8 G_7101AA02C0[] __asm__("g_7101AA02C0") __attribute__((aligned(8)));
extern u8 G_7101AA02C8[] __asm__("g_7101AA02C8") __attribute__((aligned(8)));
extern u8 G_7101AA02D0[] __asm__("g_7101AA02D0");
extern u8 G_7101AA02E0[] __asm__("g_7101AA02E0") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100067A8C(u64, u64, u32, f32) __asm__("Fn_7100067A8C");
void Fn_71000BC8FC(u64, u64, f32) __asm__("Fn_71000BC8FC");
void Fn_71000C4DC4(void*, u64, u64) __asm__("Fn_71000C4DC4");
void Fn_710011D1C8(u64, u64, u64, void*, f32, f32, f32) __asm__("_ZN20CIntCounterComponent8SetValueEP12StateContextiP10SenderInfo");
void Fn_710018AE34(u64, u64, u64, void*) __asm__("Fn_710018AE34");
void Fn_71003C747C(u64, u64, void*) __asm__("_ZN20CBoolSwitchComponent9FireValueEP12StateContextP10SenderInfo");
void Fn_71004061D4(u64, u64, void*) __asm__("_ZN20CIntCounterComponent9FireValueEP12StateContextP10SenderInfo");
void Fn_71005D466C(u64, u64) __asm__("Fn_71005D466C");
void Fn_71005D4B04(u64, u64, void*) __asm__("Fn_71005D4B04");
u32 Fn_710075A5B0(void*, void*, u32) __asm__("Fn_710075A5B0");
Pair2 Fn_71008F3CF4(u64, u32, u32) __asm__("Fn_71008F3CF4");
void Fn_7100D16EC8(void*, void*) __asm__("Fn_7100D16EC8");
void Fn_7100DDB1C4(void*, void*, u64) __asm__("Fn_7100DDB1C4");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u32 Fn_GetD16E00(u64) __asm__("_Z9GetD16E00P9ObjD16E00");
void Fn_Init68160(u64, u64, f32) __asm__("_Z9Init68160P8Obj68160mf");
Result Fn_InitAACE00(void*, void*, void*) __asm__("_Z10InitAACE00P9ObjAACE00Phm");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
u32 Fn___cxa_guard_acquire(void*, u64, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(u64, u64, u64, f32) __asm__("cosf");
Floats4f Fn_memcpy(u64, u64, u32) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj132E8EC {
u8 mPad0[0x18];
u32 mUnk18;  // 0x18
u8 mPad1C[0x11C];
u8 mUnk138;  // 0x138
};

void Init132E8EC(Obj132E8EC* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710132E8EC
void Init132E8EC(Obj132E8EC* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x310
alignas(16) u8 frame[0x310];
u64 v0 = At<u64>(a1, 0x10);
At<u8>(frame, 0xDC) = 0x0;
u32 v1 = self->mUnk18;
u64 v2 = At<u64>((void*)v0, 0x8);
At<u32>(frame, 0xA8) = v1;
u64 t0 = (u64)((u8*)v2) + 0x7F5D0ull;
u64 v3 = At<u64>((void*)t0, 0x0);
u64 v4 = At<u64>(G_7101822E08, 0);
At<void*>(frame, 0x58) = a1;
At<void*>(frame, 0x278) = self;
u64 v5 = At<u64>((void*)v3, 0x1A0);
u64 m1951;
u64 m1950;
if (v5 == 0) {
m1951 = (u64)(u64)a1;
m1950 = (u64)(u64)self;
} else {
u32 r0 = Fn_710075A5B0(self, a1, 0x0);
At<u32>(frame, 0xC) = r0;
At<u64>(frame, 0x50) = v5;
u64 t1 = (u64)(v5 + 0x20FCull);
u32 v6 = (u32)self->mUnk138;
At<u64>(frame, 0x30) = t1;
u64 m36;
u64 l0 = t1;
u64 l1 = v5;
u64 l2 = (u64)(u64)self;
u64 l3 = 0x0;
u64 l4 = (u64)v6;
for (;;) {
u32 v7 = (u32)At<u8>((void*)l0, 0x0);
u32 t2 = (u32)(0x1u << ((u32)l3 & 31));
u32 t3 = (u32)(t2 & v7);
u32 t4 = (u32)(((u32)(t2 & v7) != 0) ? 1 : 0);
u32 t5 = (u32)(((u32)(t2 & (u32)l4) != 0) ? 1 : 0);
u64 m29;
u64 m30;
u64 m31;
u64 m32;
if (t4 == t5) {
m29 = l0;
m30 = l1;
m31 = l2;
m32 = l4;
} else {
u64 v8 = At<u64>((void*)l2, 0x10);
At<u32>(frame, 0x40) = t3;
u64 t6 = (u64)((t3 != 0x0u) ? (u64)(u64)G_7101AA018C : (u64)(u64)G_7101AA0188);
u32 v9 = At<u32>((void*)t6, 0x0);
u32 v10 = At<u32>((void*)v8, 0x30);
u64 v11 = At<u64>((void*)v8, 0x38);
u64 t7 = (u64)(s32)v10;
u64 t8 = (u64)(v11 + (t7 << 6));
u32 m15;
u64 m13;
u64 m12;
u64 m14;
u32 m11;
u64 m9;
u64 m8;
u64 m10;
if (v9 == 0) {
if (v10 == 0) {
goto tail0;
}
u64 t9 = (u64)(t7 << 6);
u64 m2;
u64 m4;
u64 l5 = t7;
u64 l6 = t9;
u64 l7 = v11;
for (;;) {
u64 v12 = At<u64>((void*)l7, 0x20);
if (v12 == 0) {
goto tail1;
} else {
u64 v13 = At<u64>((void*)v12, 0x0);
u64 v14 = At<u64>((void*)v13, 0x10);
u32 r1 = ((u32 (*)(u64))v14)(v12);
if (r1 == 0xE65F6844u) {
m2 = l6;
m4 = l7;
break;
} else {
goto tail1;
}
}
tail1:;
{
u64 t10 = (u64)(l6 - 0x40ull);
if (l6 != 0x40ull) {
u64 nl6 = t10;
u64 nl7 = (u64)((u64)l7 + 0x40);
l6 = nl6;
l7 = nl7;
continue;
} else {
m2 = t10;
m4 = t8;
break;
}
}
}
u64 v15 = At<u64>((void*)v8, 0x38);
u32 v16 = At<u32>((void*)v8, 0x30);
m11 = v16;
m9 = v15;
m8 = m2;
m10 = m4;
} else {
if (v10 == 0) {
goto tail0;
}
u64 t11 = (u64)(t7 << 6);
u64 m6;
u64 l8 = 0x0;
for (;;) {
u64 t12 = (u64)((u8*)v11) + l8;
u32 v17 = At<u32>((void*)t12, 0x0);
if (v9 == v17) {
u64 t13 = (u64)(v11 + l8);
m6 = t13;
break;
} else {
if (t11 != (u64)((u64)l8 + 0x40)) {
l8 = (u64)((u64)l8 + 0x40);
continue;
} else {
m6 = t8;
break;
}
}
}
m11 = v10;
m9 = v11;
m8 = l1;
m10 = m6;
}
m15 = m11;
m13 = m9;
m12 = m8;
m14 = m10;
goto tail3;
tail0:;
{
m15 = v10;
m13 = v11;
m12 = l1;
m14 = v11;
}
tail3:;
u64 t14 = (u64)(s32)m15;
u64 t15 = (u64)(m13 + (t14 << 6));
u64 l9 = m12;
u64 l10 = m14;
for (;;) {
cont3:;
if (l10 == t15) {
break;
} else {
u64 v18 = At<u64>((void*)l10, 0x20);
u32 v19 = At<u32>((void*)v18, 0x8);
if (!(v19 != (u32)l3)) {
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v20 = At<u64>(frame, 0x278);
At<u8>(frame, 0x114) = 0x1;
u64 v21 = At<u64>((void*)v20, 0x20);
u32 v22 = At<u32>((void*)v20, 0x18);
u64 v23 = At<u64>((void*)v21, 0x38);
At<u32>(frame, 0xE0) = v22;
Fn_memcpy((u64)(u64)(frame + 0xE4), v23, 0x30);
u64 v24 = At<u64>(frame, 0x58);
Fn_FireConnection(v20, v24, l10, (frame + 0x60), (frame + 0xE0));
u64 v25 = At<u64>(frame, 0x68);
u32 m19;
u32 t21 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m19 = t21;
if ((s32)m19 <= (s32)0x0u) {
u64 v26 = At<u64>(frame, 0x68);
u64 v27 = At<u64>((void*)v26, 0x0);
u64 v28 = At<u64>((void*)v27, 0x8);
((void (*)(u64))v28)(v26);
}
}
u64 v29 = At<u64>((void*)v8, 0x38);
u64 v30 = (u64)(s32)At<u32>((void*)v8, 0x30);
u64 t24 = (u64)(v29 + (v30 << 6));
u32 v31 = At<u32>(G_7101A9E4C0, 0);
if (v9 == v31) {
if ((u64)((u64)l10 + 0x40) == t24) {
u64 nl9 = t24;
u64 nl10 = (u64)((u64)l10 + 0x40);
l9 = nl9;
l10 = nl10;
continue;
} else {
u64 l11 = (u64)((u64)l10 + 0x40);
for (;;) {
u64 v32 = At<u64>((void*)l11, 0x20);
if (v32 == 0) {
goto tail5;
} else {
u64 v33 = At<u64>((void*)v32, 0x0);
u64 v34 = At<u64>((void*)v33, 0x10);
u32 r5 = ((u32 (*)(u64))v34)(v32);
if (r5 == 0xE65F6844u) {
u64 nl9 = t24;
u64 nl10 = l11;
l9 = nl9;
l10 = nl10;
goto cont3;
} else {
goto tail5;
}
}
tail5:;
{
if ((u64)((u64)l11 + 0x40) != t24) {
l11 = (u64)((u64)l11 + 0x40);
continue;
} else {
goto tail4;
}
}
}
}
} else {
if ((u64)((u64)l10 + 0x40) == t24) {
u64 nl9 = t24;
u64 nl10 = (u64)((u64)l10 + 0x40);
l9 = nl9;
l10 = nl10;
continue;
} else {
u64 l12 = (u64)((u64)l10 + 0x40);
for (;;) {
u32 v35 = At<u32>((void*)l12, 0x0);
if (v9 == v35) {
u64 nl9 = t24;
u64 nl10 = l12;
l9 = nl9;
l10 = nl10;
goto cont3;
} else {
if ((u64)((u64)l12 + 0x40) != t24) {
l12 = (u64)((u64)l12 + 0x40);
continue;
} else {
goto tail4;
}
}
}
}
}
tail4:;
{
u64 nl9 = t24;
u64 nl10 = t24;
l9 = nl9;
l10 = nl10;
continue;
}
}
}
u64 v36 = At<u64>(frame, 0x278);
u32 v37 = At<u32>(frame, 0x40);
u32 v38 = (u32)At<u8>((void*)v36, 0x138);
u32 t25 = (u32)((v37 != 0x0u) ? 1 : 0);
u32 t26 = (u32)(t25 << ((u32)l3 & 31));
u32 t27 = (u32)(v38 & ~ t2);
u32 t28 = (u32)(t27 | t26);
u32 t29 = (u32)(t28 & 0xFFu);
At<u8>((void*)v36, 0x138) = (u8)t28;
u32 v39 = At<u32>((void*)v36, 0x130);
if (!((u32)l3 != v39)) {
At<u8>((void*)v36, 0x144) = 0x1;
}
u64 v40 = At<u64>(frame, 0x30);
m29 = v40;
m30 = l9;
m31 = v36;
m32 = (u64)t29;
}
u32 t30 = (u32)((u32)l3 + 0x1u);
if (t30 != 0x9u) {
u64 nl0 = m29;
u64 nl1 = m30;
u64 nl2 = m31;
u64 nl3 = (u64)t30;
u64 nl4 = m32;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
m36 = m31;
break;
}
}
u64 v41 = At<u64>(frame, 0x50);
u32 v42 = (u32)At<u8>((void*)m36, 0x144);
u32 v43 = At<u32>((void*)v41, 0x2100);
u32 v44 = At<u32>((void*)v41, 0x2104);
u64 m52;
u64 m54;
u64 m51;
u64 m56;
u64 m76;
u64 m78;
u32 m83;
u32 m89;
u64 m84;
u64 m53;
u64 m73;
u64 m86;
u64 m79;
u64 m85;
u64 m82;
u64 m88;
u64 m104;
u64 m102;
u32 m55;
u32 m75;
u32 m81;
u32 m87;
u32 m103;
u64 m121;
u64 m120;
u64 m118;
u64 m141;
u64 m147;
u64 m100;
u64 m119;
u64 m140;
u64 m145;
u64 m123;
u64 m144;
u64 m149;
u32 m122;
u32 m143;
u32 m148;
u64 m181;
u64 m187;
u64 m188;
if (v42 != 0) {
goto tail8;
}
{
u32 v45 = At<u32>((void*)m36, 0x130);
if (!(v43 == v45)) {
goto tail8;
}
m187 = m36;
m188 = v41;
goto tail18;
}
tail8:;
{
u64 v46 = At<u64>((void*)m36, 0x10);
u32 v47 = At<u32>(G_7101AA0190, 0);
u32 v48 = At<u32>((void*)v46, 0x30);
u64 v49 = At<u64>((void*)v46, 0x38);
u64 t31 = (u64)(s32)v48;
u64 t32 = (u64)(v49 + (t31 << 6));
if (v47 == 0) {
if (v48 == 0) {
u64 v50 = At<u64>(frame, 0x278);
m78 = v49;
m83 = v48;
m79 = v50;
m82 = v46;
m81 = v47;
goto tail11;
} else {
u64 t33 = (u64)(t31 << 6);
u64 l13 = v49;
u64 l14 = t33;
for (;;) {
u64 v51 = At<u64>((void*)l13, 0x20);
if (v51 == 0) {
m52 = l13;
m54 = l14;
m51 = v51;
m56 = v46;
m53 = t32;
m55 = v47;
goto tail9;
} else {
u64 v52 = At<u64>((void*)v51, 0x0);
u64 v53 = At<u64>((void*)v52, 0x10);
u64 r6 = ((u64 (*)(u64))v53)(v51);
if ((u32)r6 == 0xE65F6844u) {
break;
} else {
m52 = l13;
m54 = l14;
m51 = r6;
m56 = v46;
m53 = t32;
m55 = v47;
goto tail9;
}
}
}
m76 = v46;
m73 = l13;
m75 = v47;
goto tail10;
}
}
if (v48 == 0) {
m78 = v49;
m83 = v48;
m79 = m36;
m82 = v46;
m81 = v47;
goto tail11;
}
u64 t34 = (u64)(t31 << 6);
u64 m49;
u64 l15 = 0x0;
for (;;) {
u64 t35 = (u64)((u8*)v49) + l15;
u32 v54 = At<u32>((void*)t35, 0x0);
if (v47 == v54) {
u64 t36 = (u64)(v49 + l15);
m49 = t36;
break;
} else {
if (t34 != (u64)((u64)l15 + 0x40)) {
l15 = (u64)((u64)l15 + 0x40);
continue;
} else {
m49 = t32;
break;
}
}
}
m89 = v48;
m84 = v49;
m86 = m49;
m85 = m36;
m88 = v46;
m87 = v47;
goto tail12;
}
tail9:;
{
u64 t37 = (u64)(m54 - 0x40ull);
u64 m69;
if (!(m54 != 0x40ull)) {
goto tail20;
}
{
u64 l16 = m51;
u64 l17 = (u64)((u64)m52 + 0x40);
u64 l18 = t37;
for (;;) {
u64 v55 = At<u64>((void*)l17, 0x20);
u64 m57;
if (v55 == 0) {
m57 = v55;
goto tail21;
} else {
u64 v56 = At<u64>((void*)v55, 0x0);
u64 v57 = At<u64>((void*)v56, 0x10);
u64 r7 = ((u64 (*)(u64))v57)(v55);
if ((u32)r7 == 0xE65F6844u) {
break;
} else {
m57 = r7;
goto tail21;
}
}
tail21:;
{
u64 t38 = (u64)(l18 - 0x40ull);
if (l18 != 0x40ull) {
u64 nl16 = m57;
u64 nl17 = (u64)((u64)l17 + 0x40);
u64 nl18 = t38;
l16 = nl16;
l17 = nl17;
l18 = nl18;
continue;
} else {
goto tail20;
}
}
}
m69 = l17;
goto tail23;
}
tail20:;
{
m69 = m53;
}
tail23:;
m76 = m56;
m73 = m69;
m75 = m55;
goto tail10;
}
tail10:;
{
u64 v58 = At<u64>((void*)m76, 0x38);
u32 v59 = At<u32>((void*)m76, 0x30);
u64 v60 = At<u64>(frame, 0x278);
m89 = v59;
m84 = v58;
m86 = m73;
m85 = v60;
m88 = m76;
m87 = m75;
goto tail12;
}
tail11:;
{
m89 = m83;
m84 = m78;
m86 = m78;
m85 = m79;
m88 = m82;
m87 = m81;
goto tail12;
}
tail12:;
{
u64 t39 = (u64)(s32)m89;
u64 t40 = (u64)(m84 + (t39 << 6));
if (!(m86 == t40)) {
u64 l19 = m85;
u64 l20 = m86;
for (;;) {
u64 v61 = At<u64>((void*)l20, 0x20);
u32 v62 = At<u32>((void*)v61, 0x8);
if (!(v62 != v43)) {
u32 v63 = At<u32>((void*)v61, 0xC);
if (!((v63 != v44) ? v63 != 0x0u : 0)) {
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v64 = At<u64>((void*)l19, 0x20);
u32 v65 = At<u32>((void*)l19, 0x18);
At<u8>(frame, 0x114) = 0x1;
At<u32>(frame, 0xE0) = v65;
u64 v66 = At<u64>((void*)v64, 0x38);
Fn_memcpy((u64)(u64)(frame + 0xE4), v66, 0x30);
u64 v67 = At<u64>(frame, 0x58);
Fn_FireConnection(l19, v67, l20, (frame + 0x60), (frame + 0xE0));
u64 v68 = At<u64>(frame, 0x68);
u32 m93;
u32 t46 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m93 = t46;
if ((s32)m93 <= (s32)0x0u) {
u64 v69 = At<u64>(frame, 0x68);
u64 v70 = At<u64>((void*)v69, 0x0);
u64 v71 = At<u64>((void*)v70, 0x8);
((void (*)(u64))v71)(v69);
}
}
}
m104 = m88;
m102 = l20;
m103 = m87;
m100 = t40;
goto tail13;
}
}
m181 = m85;
goto tail17;
}
tail13:;
{
u64 v72 = At<u64>((void*)m104, 0x38);
u64 v73 = (u64)(s32)At<u32>((void*)m104, 0x30);
u64 t49 = (u64)(v72 + (v73 << 6));
u32 v74 = At<u32>(G_7101A9E4C0, 0);
u64 m116;
if (m103 == v74) {
u64 m111;
if ((u64)((u64)m102 + 0x40) == t49) {
m111 = (u64)((u64)m102 + 0x40);
} else {
u64 l21 = (u64)((u64)m102 + 0x40);
for (;;) {
u64 v75 = At<u64>((void*)l21, 0x20);
if (v75 == 0) {
m121 = l21;
m120 = t49;
m118 = v75;
m119 = m100;
m123 = m104;
m122 = m103;
goto tail14;
} else {
u64 v76 = At<u64>((void*)v75, 0x0);
u64 v77 = At<u64>((void*)v76, 0x10);
u64 r11 = ((u64 (*)(u64))v77)(v75);
if ((u32)r11 == 0xE65F6844u) {
break;
} else {
m121 = l21;
m120 = t49;
m118 = r11;
m119 = m100;
m123 = m104;
m122 = m103;
goto tail14;
}
}
}
m111 = l21;
}
m116 = m111;
} else {
u64 m114;
if ((u64)((u64)m102 + 0x40) == t49) {
m114 = (u64)((u64)m102 + 0x40);
} else {
u64 l22 = (u64)((u64)m102 + 0x40);
for (;;) {
u32 v78 = At<u32>((void*)l22, 0x0);
if (m103 == v78) {
break;
} else {
if ((u64)((u64)l22 + 0x40) != t49) {
l22 = (u64)((u64)l22 + 0x40);
continue;
} else {
m141 = t49;
m140 = m100;
m144 = m104;
m143 = m103;
goto tail15;
}
}
}
m114 = l22;
}
m116 = m114;
}
m147 = m116;
m145 = m100;
m149 = m104;
m148 = m103;
goto tail16;
}
tail14:;
{
u64 m139;
if (!((u64)((u64)m121 + 0x40) != m120)) {
goto tail25;
}
{
u64 l23 = m118;
u64 l24 = (u64)((u64)m121 + 0x40);
for (;;) {
u64 v79 = At<u64>((void*)l24, 0x20);
u64 m124;
if (v79 == 0) {
m124 = v79;
goto tail26;
} else {
u64 v80 = At<u64>((void*)v79, 0x0);
u64 v81 = At<u64>((void*)v80, 0x10);
u64 r12 = ((u64 (*)(u64))v81)(v79);
if ((u32)r12 == 0xE65F6844u) {
break;
} else {
m124 = r12;
goto tail26;
}
}
tail26:;
{
if ((u64)((u64)l24 + 0x40) != m120) {
u64 nl23 = m124;
u64 nl24 = (u64)((u64)l24 + 0x40);
l23 = nl23;
l24 = nl24;
continue;
} else {
goto tail25;
}
}
}
m139 = l24;
goto tail28;
}
tail25:;
{
m141 = m120;
m140 = m119;
m144 = m123;
m143 = m122;
goto tail15;
}
tail28:;
m147 = m139;
m145 = m119;
m149 = m123;
m148 = m122;
goto tail16;
}
tail15:;
{
m147 = m141;
m145 = m140;
m149 = m144;
m148 = m143;
goto tail16;
}
tail16:;
{
u64 v82 = At<u64>(frame, 0x278);
u64 m178;
if (m147 != m145) {
u64 m176;
u64 l25 = v82;
u64 l26 = m147;
for (;;) {
u64 v83 = At<u64>((void*)l26, 0x20);
u32 v84 = At<u32>((void*)v83, 0x8);
if (!(v84 != v43)) {
u32 v85 = At<u32>((void*)v83, 0xC);
if (!((v85 != v44) ? v85 != 0x0u : 0)) {
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v86 = At<u64>((void*)l25, 0x20);
u32 v87 = At<u32>((void*)l25, 0x18);
At<u8>(frame, 0x114) = 0x1;
At<u32>(frame, 0xE0) = v87;
u64 v88 = At<u64>((void*)v86, 0x38);
Fn_memcpy((u64)(u64)(frame + 0xE4), v88, 0x30);
u64 v89 = At<u64>(frame, 0x58);
Fn_FireConnection(l25, v89, l26, (frame + 0x60), (frame + 0xE0));
u64 v90 = At<u64>(frame, 0x68);
u32 m153;
u32 t55 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m153 = t55;
if ((s32)m153 <= (s32)0x0u) {
u64 v91 = At<u64>(frame, 0x68);
u64 v92 = At<u64>((void*)v91, 0x0);
u64 v93 = At<u64>((void*)v92, 0x8);
((void (*)(u64))v93)(v91);
}
}
}
u64 v94 = At<u64>((void*)m149, 0x38);
u64 v95 = (u64)(s32)At<u32>((void*)m149, 0x30);
u64 t58 = (u64)(v94 + (v95 << 6));
u32 v96 = At<u32>(G_7101A9E4C0, 0);
u64 m175;
u64 m172;
if (m148 == v96) {
u64 m167;
if ((u64)((u64)l26 + 0x40) == t58) {
m167 = (u64)((u64)l26 + 0x40);
} else {
u64 l27 = (u64)((u64)l26 + 0x40);
for (;;) {
u64 v97 = At<u64>((void*)l27, 0x20);
if (v97 == 0) {
goto tail30;
} else {
u64 v98 = At<u64>((void*)v97, 0x0);
u64 v99 = At<u64>((void*)v98, 0x10);
u32 r16 = ((u32 (*)(u64))v99)(v97);
if (r16 == 0xE65F6844u) {
break;
} else {
goto tail30;
}
}
tail30:;
{
if ((u64)((u64)l27 + 0x40) != t58) {
l27 = (u64)((u64)l27 + 0x40);
continue;
} else {
goto tail29;
}
}
}
m167 = l27;
}
m172 = m167;
} else {
u64 m170;
if ((u64)((u64)l26 + 0x40) == t58) {
m170 = (u64)((u64)l26 + 0x40);
} else {
u64 l28 = (u64)((u64)l26 + 0x40);
for (;;) {
u32 v100 = At<u32>((void*)l28, 0x0);
if (m148 == v100) {
break;
} else {
if ((u64)((u64)l28 + 0x40) != t58) {
l28 = (u64)((u64)l28 + 0x40);
continue;
} else {
goto tail29;
}
}
}
m170 = l28;
}
m172 = m170;
}
m175 = m172;
goto tail32;
tail29:;
{
m175 = t58;
}
tail32:;
u64 v101 = At<u64>(frame, 0x278);
if (m175 != m145) {
u64 nl25 = v101;
u64 nl26 = m175;
l25 = nl25;
l26 = nl26;
continue;
} else {
m176 = v101;
break;
}
}
m178 = m176;
} else {
m178 = v82;
}
m181 = m178;
goto tail17;
}
tail17:;
{
u64 v102 = At<u64>(frame, 0x50);
At<u32>((void*)m181, 0x130) = v43;
At<u32>((void*)m181, 0x134) = v44;
At<u8>((void*)m181, 0x144) = 0x0;
m187 = m181;
m188 = v102;
goto tail18;
}
tail18:;
u64 v103 = At<u64>(frame, 0x58);
u64 v104 = At<u64>((void*)v103, 0x10);
u64 v105 = At<u64>((void*)v104, 0x8);
u64 t59 = (u64)((u8*)v105) + 0x7F5F0ull;
u64 v106 = At<u64>((void*)t59, 0x0);
u64 v107 = At<u64>((void*)m187, 0x30);
u64 v108 = At<u64>((void*)v106, 0x50);
u64 v109 = (u64)(s32)At<u32>((void*)v106, 0x48);
u64 t60 = (u64)(v108 + (u64)(s64)(s32)(u32)v109 * (u64)(s64)(s32)0x14u);
u64 t61 = (u64)(v109 + (v109 << 2));
u64 m197;
if ((s32)(u32)v109 < (s32)0x1u) {
m197 = v108;
} else {
u64 t62 = (u64)(t61 << 2);
u32 v110 = At<u32>((void*)v107, 0x8);
u64 t63 = (u64)(((unsigned __int128)(u64)t62 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t64 = (u64)(t63 >> 4);
u64 m193;
u64 l29 = v108;
u64 l30 = t64;
for (;;) {
u64 t65 = (u64)(l30 >> 1);
u64 t66 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l30 >> 1));
u64 t67 = (u64)(l30 + t66);
u64 t68 = (u64)(l29 + t65 * 0x14ull);
u32 v111 = At<u32>((void*)t68, 0x0);
u64 t69 = (u64)((v111 < v110) ? t67 : t65);
u64 t70 = (u64)((v111 < v110) ? (u64)((u64)t68 + 0x14) : l29);
if ((s64)t69 > (s64)0x0ull) {
u64 nl29 = t70;
u64 nl30 = t69;
l29 = nl29;
l30 = nl30;
continue;
} else {
m193 = t70;
break;
}
}
m197 = m193;
}
f32 m205;
if (t60 == m197) {
m205 = 0.0f;
} else {
u32 v112 = At<u32>((void*)v107, 0x8);
u32 v113 = At<u32>((void*)m197, 0x0);
f32 m201;
if (v112 >= v113) {
u64 v114 = At<u64>((void*)v106, 0x60);
f32 m198;
if (v114 == 0) {
m198 = 0.0f;
} else {
u64 t71 = (u64)(m197 - v108);
u64 t72 = (u64)((s64)t71 >> 2);
u64 t73 = (u64)(t72 * 0x3333333333333338ull);
u64 t74 = (u64)((u8*)v114) + t73;
f32 v115 = At<f32>((void*)t74, 0x0);
m198 = v115;
}
m201 = m198;
} else {
m201 = 0.0f;
}
m205 = m201;
}
u64 m213;
if ((s32)(u32)v109 < (s32)0x1u) {
m213 = v108;
} else {
u64 t75 = (u64)(t61 << 2);
u32 v116 = At<u32>((void*)v107, 0x8);
u64 t76 = (u64)(((unsigned __int128)(u64)t75 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t77 = (u64)(t76 >> 4);
u64 m209;
u64 l31 = v108;
u64 l32 = t77;
for (;;) {
u64 t78 = (u64)(l32 >> 1);
u64 t79 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l32 >> 1));
u64 t80 = (u64)(l32 + t79);
u64 t81 = (u64)(l31 + t78 * 0x14ull);
u32 v117 = At<u32>((void*)t81, 0x0);
u64 t82 = (u64)((v117 < v116) ? t80 : t78);
u64 t83 = (u64)((v117 < v116) ? (u64)((u64)t81 + 0x14) : l31);
if ((s64)t82 > (s64)0x0ull) {
u64 nl31 = t83;
u64 nl32 = t82;
l31 = nl31;
l32 = nl32;
continue;
} else {
m209 = t83;
break;
}
}
m213 = m209;
}
f32 m221;
if (t60 == m213) {
m221 = 0.0f;
} else {
u32 v118 = At<u32>((void*)v107, 0x8);
u32 v119 = At<u32>((void*)m213, 0x0);
f32 m217;
if (v118 >= v119) {
u64 v120 = At<u64>((void*)v106, 0x60);
f32 m214;
if (v120 == 0) {
m214 = 0.0f;
} else {
u64 t84 = (u64)(m213 - v108);
u64 t85 = (u64)((s64)t84 >> 2);
u64 t86 = (u64)(v120 + t85 * 0x3333333333333338ull);
f32 v121 = At<f32>((void*)t86, 0xC);
m214 = v121;
}
m217 = m214;
} else {
m217 = 0.0f;
}
m221 = m217;
}
u64 m229;
if ((s32)(u32)v109 < (s32)0x1u) {
m229 = v108;
} else {
u64 t87 = (u64)(t61 << 2);
u32 v122 = At<u32>((void*)v107, 0x1C);
u64 t88 = (u64)(((unsigned __int128)(u64)t87 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t89 = (u64)(t88 >> 4);
u64 m225;
u64 l33 = v108;
u64 l34 = t89;
for (;;) {
u64 t90 = (u64)(l34 >> 1);
u64 t91 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l34 >> 1));
u64 t92 = (u64)(l34 + t91);
u64 t93 = (u64)(l33 + t90 * 0x14ull);
u32 v123 = At<u32>((void*)t93, 0x0);
u64 t94 = (u64)((v123 < v122) ? t92 : t90);
u64 t95 = (u64)((v123 < v122) ? (u64)((u64)t93 + 0x14) : l33);
if ((s64)t94 > (s64)0x0ull) {
u64 nl33 = t95;
u64 nl34 = t94;
l33 = nl33;
l34 = nl34;
continue;
} else {
m225 = t95;
break;
}
}
m229 = m225;
}
f32 m237;
if (t60 == m229) {
m237 = 0.0f;
} else {
u32 v124 = At<u32>((void*)v107, 0x1C);
u32 v125 = At<u32>((void*)m229, 0x0);
f32 m233;
if (v124 >= v125) {
u64 v126 = At<u64>((void*)v106, 0x60);
f32 m230;
if (v126 == 0) {
m230 = 0.0f;
} else {
u64 t96 = (u64)(m229 - v108);
u64 t97 = (u64)((s64)t96 >> 2);
u64 t98 = (u64)(t97 * 0x3333333333333338ull);
u64 t99 = (u64)((u8*)v126) + t98;
f32 v127 = At<f32>((void*)t99, 0x0);
m230 = v127;
}
m233 = m230;
} else {
m233 = 0.0f;
}
m237 = m233;
}
f32 t100 = m221 + 0.5f;
u64 m245;
if ((s32)(u32)v109 < (s32)0x1u) {
m245 = v108;
} else {
u64 t101 = (u64)(t61 << 2);
u32 v128 = At<u32>((void*)v107, 0x1C);
u64 t102 = (u64)(((unsigned __int128)(u64)t101 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t103 = (u64)(t102 >> 4);
u64 m239;
u64 l35 = v108;
u64 l36 = t103;
for (;;) {
u64 t104 = (u64)(l36 >> 1);
u64 t105 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l36 >> 1));
u64 t106 = (u64)(l36 + t105);
u64 t107 = (u64)(l35 + t104 * 0x14ull);
u32 v129 = At<u32>((void*)t107, 0x0);
u64 t108 = (u64)((v129 < v128) ? t106 : t104);
u64 t109 = (u64)((v129 < v128) ? (u64)((u64)t107 + 0x14) : l35);
if ((s64)t108 > (s64)0x0ull) {
u64 nl35 = t109;
u64 nl36 = t108;
l35 = nl35;
l36 = nl36;
continue;
} else {
m239 = t109;
break;
}
}
m245 = m239;
}
u32 t110 = (u32)(__builtin_floorf(t100) != __builtin_floorf(t100) ? 0 : __builtin_floorf(t100) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t100) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t100));
f32 m255;
if (t60 == m245) {
m255 = 0.0f;
} else {
u32 v130 = At<u32>((void*)v107, 0x1C);
u32 v131 = At<u32>((void*)m245, 0x0);
f32 m251;
if (v130 >= v131) {
u64 v132 = At<u64>((void*)v106, 0x60);
f32 m248;
if (v132 == 0) {
m248 = 0.0f;
} else {
u64 t111 = (u64)(m245 - v108);
u64 t112 = (u64)((s64)t111 >> 2);
u64 t113 = (u64)(v132 + t112 * 0x3333333333333338ull);
f32 v133 = At<f32>((void*)t113, 0xC);
m248 = v133;
}
m251 = m248;
} else {
m251 = 0.0f;
}
m255 = m251;
}
f32 t114 = m255 + 0.5f;
u32 t115 = (u32)(__builtin_floorf(t114) != __builtin_floorf(t114) ? 0 : __builtin_floorf(t114) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t114) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t114));
u32 m265;
if ((s32)t110 < (s32)0x1u) {
m265 = 0x0;
} else {
f32 t116 = m205 + 0.5f;
u32 t117 = (u32)(__builtin_floorf(t116) != __builtin_floorf(t116) ? 0 : __builtin_floorf(t116) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t116) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t116));
u32 m261;
if (t117 == 0) {
m261 = 0x2;
} else {
f32 t118 = (f32)(s32)t117;
f32 t119 = (f32)(s32)t110;
f32 t120 = t118 / t119;
f32 v134 = At<f32>(G_71013BE964, 0);
u32 t121 = (u32)((t120 <= v134) ? 1 : 0);
m261 = t121;
}
m265 = m261;
}
u32 m273;
if ((s32)t115 < (s32)0x1u) {
m273 = 0x0;
} else {
f32 t122 = m237 + 0.5f;
u32 t123 = (u32)(__builtin_floorf(t122) != __builtin_floorf(t122) ? 0 : __builtin_floorf(t122) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t122) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t122));
u32 m269;
if (t123 == 0) {
m269 = 0x2;
} else {
f32 t124 = (f32)(s32)t123;
f32 t125 = (f32)(s32)t115;
f32 t126 = t124 / t125;
f32 v135 = At<f32>(G_71013BE964, 0);
u32 t127 = (u32)((t126 <= v135) ? 1 : 0);
m269 = t127;
}
m273 = m269;
}
u32 v136 = At<u32>((void*)m187, 0x13C);
u64 m306;
u64 m307;
if (m265 == v136) {
m306 = m187;
m307 = m188;
} else {
u8 t128 = __atomic_load_n((u8*)(G_7101AA0258), __ATOMIC_ACQUIRE);
if ((((u32)t128 >> 0) & 1) == 0) {
u32 r17 = Fn___cxa_guard_acquire(G_7101AA0258, JUNK_X(1), 0x0);
if (!(r17 == 0)) {
u32 v137 = At<u32>(G_7101AA019C, 0);
u32 v138 = At<u32>(G_7101AA0194, 0);
At<u32>(G_7101AA024C, 0) = v137;
At<u32>(G_7101AA0250, 0) = v138;
u32 v139 = At<u32>(G_7101AA0198, 0);
At<u32>(G_7101AA024C, 0x8) = v139;
Fn___cxa_guard_release(G_7101AA0258);
}
}
u64 v140 = At<u64>(frame, 0x278);
u64 t129 = (u64)(G_7101AA024C) + ((u64)(u32)m265 << 2);
u32 v141 = At<u32>((void*)t129, 0x0);
u32 v142 = At<u32>((void*)v140, 0x18);
u64 v143 = At<u64>((void*)v140, 0x20);
u64 v144 = At<u64>((void*)v143, 0x38);
At<u32>(frame, 0xE0) = v142;
At<u8>(frame, 0x114) = 0x1;
Floats4f r19 = Fn_memcpy((u64)(u64)(frame + 0xE4), v144, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v145 = At<u64>(frame, 0x278);
u64 v146 = At<u64>((void*)v145, 0x10);
u64 v147 = (u64)(s32)At<u32>((void*)v146, 0x30);
if (!((u32)v147 == 0)) {
u64 v148 = At<u64>((void*)v146, 0x38);
u64 t134 = (u64)(v147 << 6);
f32 l37 = r19.f1;
f32 l38 = r19.f2;
f32 l39 = r19.f3;
u64 l40 = t134;
u64 l41 = v148;
for (;;) {
u32 v149 = At<u32>((void*)l41, 0x0);
if (!(v149 != v141)) {
u64 v150 = At<u64>(frame, 0x278);
Fn_FireConnection(v150, v103, l41, (frame + 0x60), (frame + 0xE0));
}
u64 t135 = (u64)(l40 - 0x40ull);
if (l40 != 0x40ull) {
u64 nl40 = t135;
u64 nl41 = (u64)((u64)l41 + 0x40);
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
}
u64 v151 = At<u64>(frame, 0x68);
u32 m300;
u32 t137 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m300 = t137;
u64 v152 = At<u64>(frame, 0x278);
if ((s32)m300 <= (s32)0x0u) {
u64 v153 = At<u64>(frame, 0x68);
u64 v154 = At<u64>((void*)v153, 0x0);
u64 v155 = At<u64>((void*)v154, 0x8);
((void (*)(u64))v155)(v153);
}
At<u32>((void*)v152, 0x13C) = m265;
m306 = v152;
m307 = m188;
}
u32 v156 = At<u32>((void*)m306, 0x140);
u64 m339;
if (m273 == v156) {
m339 = m306;
} else {
u8 t140 = __atomic_load_n((u8*)(G_7101AA0270), __ATOMIC_ACQUIRE);
if ((((u32)t140 >> 0) & 1) == 0) {
u32 r22 = Fn___cxa_guard_acquire(G_7101AA0270, JUNK_X(1), 0x0);
if (!(r22 == 0)) {
u32 v157 = At<u32>(G_7101AA01A8, 0);
u32 v158 = At<u32>(G_7101AA01A0, 0);
At<u32>(G_7101AA0260, 0) = v157;
At<u32>(G_7101AA0264, 0) = v158;
u32 v159 = At<u32>(G_7101AA01A4, 0);
At<u32>(G_7101AA0260, 0x8) = v159;
Fn___cxa_guard_release(G_7101AA0270);
}
}
u64 v160 = At<u64>((void*)m306, 0x20);
u32 v161 = At<u32>((void*)m306, 0x18);
At<u32>(frame, 0xE0) = v161;
u64 v162 = At<u64>((void*)v160, 0x38);
u64 t141 = (u64)(G_7101AA0260) + ((u64)(u32)m273 << 2);
u32 v163 = At<u32>((void*)t141, 0x0);
At<u8>(frame, 0x114) = 0x1;
Floats4f r24 = Fn_memcpy((u64)(u64)(frame + 0xE4), v162, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v164 = At<u64>((void*)m306, 0x10);
u64 v165 = (u64)(s32)At<u32>((void*)v164, 0x30);
if (!((u32)v165 == 0)) {
u64 v166 = At<u64>((void*)v164, 0x38);
u64 t146 = (u64)(v165 << 6);
f32 l42 = r24.f1;
f32 l43 = r24.f2;
f32 l44 = r24.f3;
u64 l45 = t146;
u64 l46 = v166;
for (;;) {
u32 v167 = At<u32>((void*)l46, 0x0);
if (!(v167 != v163)) {
u64 v168 = At<u64>(frame, 0x278);
Fn_FireConnection(v168, v103, l46, (frame + 0x60), (frame + 0xE0));
}
u64 t147 = (u64)(l45 - 0x40ull);
if (l45 != 0x40ull) {
u64 nl45 = t147;
u64 nl46 = (u64)((u64)l46 + 0x40);
l45 = nl45;
l46 = nl46;
continue;
} else {
break;
}
}
}
u64 v169 = At<u64>(frame, 0x68);
u32 m332;
u32 t149 = __atomic_sub_fetch((u32*)((u8*)v169 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m332 = t149;
u64 v170 = At<u64>(frame, 0x278);
if ((s32)m332 <= (s32)0x0u) {
u64 v171 = At<u64>(frame, 0x68);
u64 v172 = At<u64>((void*)v171, 0x0);
u64 v173 = At<u64>((void*)v172, 0x8);
((void (*)(u64))v173)(v171);
}
At<u32>((void*)v170, 0x140) = m273;
m339 = v170;
}
u64 v174 = At<u64>((void*)v106, 0x50);
u64 v175 = (u64)(s32)At<u32>((void*)v106, 0x48);
u64 t152 = (u64)(v174 + (u64)(s64)(s32)(u32)v175 * (u64)(s64)(s32)0x14u);
u64 v176 = At<u64>((void*)m339, 0x30);
u64 t153 = (u64)(v175 + (v175 << 2));
u64 m347;
if ((s32)(u32)v175 < (s32)0x1u) {
m347 = v174;
} else {
u64 t154 = (u64)(t153 << 2);
u32 v177 = At<u32>((void*)v176, 0x30);
u64 t155 = (u64)(((unsigned __int128)(u64)t154 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t156 = (u64)(t155 >> 4);
u64 m343;
u64 l47 = v174;
u64 l48 = t156;
for (;;) {
u64 t157 = (u64)(l48 >> 1);
u64 t158 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l48 >> 1));
u64 t159 = (u64)(l48 + t158);
u64 t160 = (u64)(l47 + t157 * 0x14ull);
u32 v178 = At<u32>((void*)t160, 0x0);
u64 t161 = (u64)((v178 < v177) ? t159 : t157);
u64 t162 = (u64)((v178 < v177) ? (u64)((u64)t160 + 0x14) : l47);
if ((s64)t161 > (s64)0x0ull) {
u64 nl47 = t162;
u64 nl48 = t161;
l47 = nl47;
l48 = nl48;
continue;
} else {
m343 = t162;
break;
}
}
m347 = m343;
}
f32 m355;
if (t152 == m347) {
m355 = 0.0f;
} else {
u32 v179 = At<u32>((void*)v176, 0x30);
u32 v180 = At<u32>((void*)m347, 0x0);
f32 m351;
if (v179 >= v180) {
u64 v181 = At<u64>((void*)v106, 0x60);
f32 m348;
if (v181 == 0) {
m348 = 0.0f;
} else {
u64 t163 = (u64)(m347 - v174);
u64 t164 = (u64)((s64)t163 >> 2);
u64 t165 = (u64)(t164 * 0x3333333333333338ull);
u64 t166 = (u64)((u8*)v181) + t165;
f32 v182 = At<f32>((void*)t166, 0x0);
m348 = v182;
}
m351 = m348;
} else {
m351 = 0.0f;
}
m355 = m351;
}
f32 t167 = m355 + 0.5f;
u64 m363;
if ((s32)(u32)v175 < (s32)0x1u) {
m363 = v174;
} else {
u64 t168 = (u64)(t153 << 2);
u32 v183 = At<u32>((void*)v176, 0x30);
u64 t169 = (u64)(((unsigned __int128)(u64)t168 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u64 t170 = (u64)(t169 >> 4);
u64 m357;
u64 l49 = v174;
u64 l50 = t170;
for (;;) {
u64 t171 = (u64)(l50 >> 1);
u64 t172 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l50 >> 1));
u64 t173 = (u64)(l50 + t172);
u64 t174 = (u64)(l49 + t171 * 0x14ull);
u32 v184 = At<u32>((void*)t174, 0x0);
u64 t175 = (u64)((v184 < v183) ? t173 : t171);
u64 t176 = (u64)((v184 < v183) ? (u64)((u64)t174 + 0x14) : l49);
if ((s64)t175 > (s64)0x0ull) {
u64 nl49 = t176;
u64 nl50 = t175;
l49 = nl49;
l50 = nl50;
continue;
} else {
m357 = t176;
break;
}
}
m363 = m357;
}
u32 t177 = (u32)(__builtin_floorf(t167) != __builtin_floorf(t167) ? 0 : __builtin_floorf(t167) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t167) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t167));
f32 m373;
if (t152 == m363) {
m373 = 0.0f;
} else {
u32 v185 = At<u32>((void*)v176, 0x30);
u32 v186 = At<u32>((void*)m363, 0x0);
f32 m369;
if (v185 >= v186) {
u64 v187 = At<u64>((void*)v106, 0x60);
f32 m366;
if (v187 == 0) {
m366 = 0.0f;
} else {
u64 t178 = (u64)(m363 - v174);
u64 t179 = (u64)((s64)t178 >> 2);
u64 t180 = (u64)(v187 + t179 * 0x3333333333333338ull);
f32 v188 = At<f32>((void*)t180, 0xC);
m366 = v188;
}
m369 = m366;
} else {
m369 = 0.0f;
}
m373 = m369;
}
f32 t181 = m373 + 0.5f;
u32 v189 = At<u32>((void*)m339, 0x15C);
u32 t182 = (u32)(__builtin_floorf(t181) != __builtin_floorf(t181) ? 0 : __builtin_floorf(t181) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t181) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t181));
u64 m395;
u64 m416;
u32 m397;
u32 m418;
u64 m425;
u64 m430;
u64 m435;
u64 m436;
u32 m429;
u32 m434;
u32 m439;
f32 m445;
v4f m449;
u64 m455;
u64 m471;
void* m476;
u64 m488;
u32 m487;
u64 m489;
f32 m450;
f32 m466;
f32 m485;
f32 m498;
f32 m510;
f32 m520;
v4f m519;
void* m453;
void* m469;
void* m486;
void* m499;
void* m511;
void* m521;
void* m537;
u64 m502;
u64 m514;
u64 m523;
u64 m532;
u64 m548;
u64 m549;
u64 m550;
void* m530;
void* m547;
void* m559;
void* m570;
void* m580;
f32 m529;
f32 m546;
f32 m558;
f32 m569;
f32 m579;
u64 m454;
u64 m522;
u64 m581;
u64 m589;
u64 m456;
u64 m472;
u64 m490;
u64 m503;
u64 m515;
u64 m524;
u64 m533;
u64 m551;
u64 m563;
u64 m574;
u64 m583;
u64 m591;
v4f m578;
v4f m587;
u64 m602;
f32 m597;
u64 m600;
u64 m609;
u32 m428;
u32 m433;
u32 m438;
u32 m458;
u32 m474;
u32 m492;
u32 m505;
u32 m517;
u32 m526;
u32 m535;
u32 m553;
u32 m565;
u32 m576;
u32 m585;
u32 m593;
u32 m604;
u32 m613;
u32 m621;
u64 m617;
u32 m459;
u32 m475;
u32 m493;
u32 m506;
u32 m518;
u32 m527;
u32 m536;
u32 m554;
u32 m566;
u32 m577;
u32 m586;
u32 m594;
u32 m605;
u32 m614;
u32 m622;
u32 m427;
u32 m432;
u32 m437;
u32 m457;
u32 m473;
u32 m491;
u32 m504;
u32 m516;
u32 m525;
u32 m534;
u32 m552;
u32 m564;
u32 m575;
u32 m584;
u32 m592;
u32 m603;
u32 m612;
u32 m620;
u64 m562;
u64 m573;
u64 m582;
u64 m590;
u64 m601;
u64 m610;
u64 m618;
f32 m635;
u64 m640;
u64 m653;
void* m658;
u64 m667;
u64 m669;
u32 m668;
u64 m666;
f32 m637;
f32 m650;
f32 m663;
f32 m675;
f32 m686;
f32 m695;
void* m638;
void* m651;
void* m664;
void* m676;
void* m687;
void* m696;
u64 m678;
u64 m689;
u64 m698;
u64 m707;
void* m712;
u64 m720;
u64 m722;
u32 m721;
u64 m719;
void* m705;
void* m717;
void* m729;
void* m740;
void* m749;
f32 m704;
f32 m716;
f32 m728;
f32 m739;
f32 m748;
u64 m627;
u64 m639;
u64 m697;
u64 m750;
u64 m758;
u32 m764;
u32 m772;
u32 m771;
u32 m773;
u32 m770;
u64 m767;
f32 m765;
u32 m782;
u32 m781;
u64 m768;
u64 m778;
u64 m788;
f32 m775;
f32 m785;
f32 m796;
u64 m801;
u64 m814;
void* m819;
u64 m835;
u64 m832;
u32 m836;
u64 m833;
f32 m798;
f32 m811;
f32 m830;
f32 m842;
f32 m853;
f32 m862;
void* m799;
void* m812;
void* m831;
void* m843;
void* m854;
void* m863;
u64 m845;
u64 m856;
u64 m865;
u64 m874;
void* m879;
u64 m894;
u64 m891;
u32 m895;
u64 m892;
void* m872;
void* m890;
void* m902;
void* m913;
void* m922;
f32 m871;
f32 m889;
f32 m901;
f32 m912;
f32 m921;
u64 m611;
u64 m619;
u64 m769;
u64 m779;
u64 m789;
u64 m802;
u64 m815;
u64 m834;
u64 m846;
u64 m857;
u64 m866;
u64 m875;
u64 m893;
u64 m905;
u64 m916;
u64 m925;
u64 m933;
u64 m777;
u64 m787;
u64 m800;
u64 m864;
u64 m923;
u64 m931;
u64 m946;
u64 m945;
u32 m944;
u32 m792;
u32 m805;
u32 m818;
u32 m837;
u32 m849;
u32 m860;
u32 m869;
u32 m878;
u32 m896;
u32 m908;
u32 m919;
u32 m928;
u32 m936;
u32 m950;
u32 m961;
u32 m971;
u64 m947;
u64 m958;
u64 m968;
u64 m979;
f32 m974;
u64 m988;
f32 m797;
f32 m810;
f32 m829;
f32 m841;
f32 m852;
f32 m861;
f32 m870;
f32 m888;
f32 m900;
f32 m911;
f32 m920;
f32 m929;
f32 m943;
f32 m954;
f32 m964;
f32 m975;
f32 m984;
f32 m973;
f32 m983;
u64 m628;
u64 m731;
u64 m742;
u64 m751;
u64 m759;
u64 m995;
f32 m625;
f32 m636;
f32 m649;
f32 m662;
f32 m674;
f32 m685;
f32 m694;
f32 m703;
f32 m715;
f32 m727;
f32 m738;
f32 m747;
f32 m756;
f32 m992;
u64 m994;
u64 m1013;
u64 m1011;
u32 m1010;
u64 m1012;
u64 m986;
u64 m1042;
u64 m1051;
u64 m1050;
u64 m1056;
if (v189 != t177) {
goto tail33;
}
{
u32 v190 = At<u32>((void*)m339, 0x160);
if (!(v190 == t182)) {
goto tail33;
}
m1051 = m307;
m1050 = m339;
m1056 = v103;
goto tail92;
}
tail33:;
{
u64 t183 = (u64)((u64)(s64)(s32)t177 * (u64)(s64)(s32)0x51EB851Fu);
u64 t184 = (u64)(t183 >> 63);
u64 t185 = (u64)((s64)t183 >> 37);
u32 t186 = (u32)((u32)t185 + (u32)t184);
u32 v191 = At<u32>((void*)m339, 0x154);
u64 m393;
if ((u32)(v191 + 0x1u) == 0) {
m393 = m339;
} else {
u64 t187 = (u64)((u64)v191 & 0x1FFFFull);
u64 t188 = (u64)(v103 + (t187 << 4));
u64 t189 = (u64)((u8*)t188) + 0x570160ull;
u64 v192 = At<u64>((void*)t189, 0x0);
u64 m392;
if (v192 == 0) {
m392 = m339;
} else {
u32 v193 = At<u32>((void*)v192, 0x18);
u64 m391;
if (v193 != v191) {
m391 = m339;
} else {
u32 v194 = (u32)At<u8>((void*)v192, 0x1C);
u32 t190 = (u32)(v194 & 0x6u);
u64 m390;
if (t190 != 0x2u) {
m390 = m339;
} else {
u64 v195 = At<u64>((void*)v192, 0x0);
u64 v196 = At<u64>((void*)v195, 0x10);
u32 r27 = ((u32 (*)(u64, u64, f32, f32, f32))v196)(v192, JUNK_X(1), t181, JUNK_S(1), JUNK_S(2));
u64 m389;
if (r27 != 0xA7DB53C1u) {
m389 = m339;
} else {
u32 v197 = (u32)At<u8>((void*)v192, 0x1C);
u32 t191 = (u32)(v197 & 0xF8u);
u64 m386;
if (t191 != 0xD8u) {
m386 = m339;
} else {
u32 v198 = At<u32>((void*)v192, 0x50);
Fn_710011D1C8(v192, v103, (u64)t186, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v199 = At<u32>((void*)v192, 0x50);
u64 v200 = At<u64>(frame, 0x278);
if (v198 != v199) {
Fn_71004061D4(v192, v103, (frame + 0xA8));
}
m386 = v200;
}
m389 = m386;
}
m390 = m389;
}
m391 = m390;
}
m392 = m391;
}
m393 = m392;
}
m395 = m393;
m397 = t186;
goto tail34;
}
tail34:;
{
u32 v201 = At<u32>((void*)m395, 0x158);
if (!((u32)(v201 + 0x1u) == 0)) {
u64 t192 = (u64)((u64)v201 & 0x1FFFFull);
u64 t193 = (u64)(v103 + (t192 << 4));
u64 t194 = (u64)((u8*)t193) + 0x570160ull;
u64 v202 = At<u64>((void*)t194, 0x0);
if (!(v202 == 0)) {
u32 v203 = At<u32>((void*)v202, 0x18);
if (!(v203 != v201)) {
u32 v204 = (u32)At<u8>((void*)v202, 0x1C);
u32 t195 = (u32)(v204 & 0x6u);
if (!(t195 != 0x2u)) {
u64 v205 = At<u64>((void*)v202, 0x0);
u64 v206 = At<u64>((void*)v205, 0x10);
u32 r30 = ((u32 (*)(u64, u64, f32, f32, f32))v206)(v202, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (!(r30 != 0xA7DB53C1u)) {
u32 v207 = (u32)At<u8>((void*)v202, 0x1C);
u32 t196 = (u32)(v207 & 0xF8u);
if (!(t196 != 0xD8u)) {
u64 t197 = (u64)((u64)(s64)(s32)t182 * (u64)(s64)(s32)0x51EB851Fu);
u32 v208 = At<u32>((void*)v202, 0x50);
u64 t198 = (u64)(t197 >> 63);
u64 t199 = (u64)((s64)t197 >> 37);
u32 t200 = (u32)((u32)t199 + (u32)t198);
Fn_710011D1C8(v202, v103, (u64)t200, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v209 = At<u32>((void*)v202, 0x50);
if (v208 != v209) {
Fn_71004061D4(v202, v103, (frame + 0xA8));
}
}
}
}
}
}
}
m416 = m395;
m418 = m397;
goto tail35;
}
tail35:;
{
u64 v210 = (u64)(s32)At<u32>((void*)m416, 0x15C);
u32 t201 = (u32)(t177 - m418 * 0x64u);
At<u32>(frame, 0x40) = t182;
u64 t202 = (u64)((u64)(s64)(s32)(u32)v210 * (u64)(s64)(s32)0x51EB851Fu);
u64 t203 = (u64)(t202 >> 63);
u64 t204 = (u64)((s64)t202 >> 37);
u32 t205 = (u32)((u32)t204 + (u32)t203);
u32 t206 = (u32)((u32)v210 - t205 * 0x64u);
if (!(t201 == t206)) {
u32 v211 = At<u32>((void*)m416, 0x148);
if (!((u32)(v211 + 0x1u) == 0)) {
u64 v212 = At<u64>(frame, 0x58);
u64 t207 = (u64)((u64)v211 & 0x1FFFFull);
u64 t208 = (u64)(v212 + (t207 << 4));
u64 t209 = (u64)((u8*)t208) + 0x570160ull;
u64 v213 = At<u64>((void*)t209, 0x0);
if (!(v213 == 0)) {
u32 v214 = At<u32>((void*)v213, 0x18);
if (!(v214 != v211)) {
u32 v215 = (u32)At<u8>((void*)v213, 0x1C);
u32 t210 = (u32)(v215 & 0x6u);
if (!(t210 != 0x2u)) {
u64 v216 = At<u64>((void*)v213, 0x0);
u64 v217 = At<u64>((void*)v216, 0x10);
u32 r33 = ((u32 (*)(u64, u64, f32, f32, f32))v217)(v213, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (!(r33 != 0xA7DB53C1u)) {
u32 v218 = (u32)At<u8>((void*)v213, 0x1C);
u32 t211 = (u32)(v218 & 0xF8u);
if (!(t211 != 0xD8u)) {
u64 v219 = At<u64>(frame, 0x58);
Fn_710011D1C8(v213, v219, (u64)t201, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
}
}
}
}
}
m425 = m416;
m429 = t206;
m428 = t201;
m427 = m418;
goto tail36;
}
m1042 = m416;
goto tail91;
}
tail36:;
{
u32 v220 = At<u32>((void*)m425, 0x14C);
if ((u32)(v220 + 0x1u) == 0) {
m430 = m425;
m434 = m429;
m433 = m428;
m432 = m427;
goto tail37;
}
u64 v221 = At<u64>(frame, 0x58);
u64 t212 = (u64)((u64)v220 & 0x1FFFFull);
u64 t213 = (u64)(v221 + (t212 << 4));
u64 t214 = (u64)((u8*)t213) + 0x570160ull;
u64 v222 = At<u64>((void*)t214, 0x0);
if (v222 == 0) {
m430 = m425;
m434 = m429;
m433 = m428;
m432 = m427;
goto tail37;
}
u32 v223 = At<u32>((void*)v222, 0x18);
if (v223 != v220) {
m430 = m425;
m434 = m429;
m433 = m428;
m432 = m427;
goto tail37;
}
u32 v224 = (u32)At<u8>((void*)v222, 0x1C);
u32 t215 = (u32)(v224 & 0x6u);
if (t215 != 0x2u) {
m430 = m425;
m434 = m429;
m433 = m428;
m432 = m427;
goto tail37;
}
u64 v225 = At<u64>((void*)v222, 0x0);
u64 v226 = At<u64>((void*)v225, 0x10);
u32 r35 = ((u32 (*)(u64, u64, f32, f32, f32))v226)(v222, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (r35 != 0xAD2098FAu) {
m430 = m425;
m434 = m429;
m433 = m428;
m432 = m427;
goto tail37;
}
m435 = m425;
m436 = v222;
m439 = m429;
m438 = m428;
m437 = m427;
goto tail38;
}
tail37:;
{
m435 = m430;
m436 = 0x0;
m439 = m434;
m438 = m433;
m437 = m432;
goto tail38;
}
tail38:;
{
u32 v227 = At<u32>((void*)m435, 0x150);
if (!((u32)(v227 + 0x1u) == 0)) {
u64 v228 = At<u64>(frame, 0x58);
u64 t216 = (u64)((u64)v227 & 0x1FFFFull);
u64 t217 = (u64)(v228 + (t216 << 4));
u64 t218 = (u64)((u8*)t217) + 0x570160ull;
u64 v229 = At<u64>((void*)t218, 0x0);
if (!(v229 == 0)) {
u32 v230 = At<u32>((void*)v229, 0x18);
if (!(v230 != v227)) {
u32 v231 = (u32)At<u8>((void*)v229, 0x1C);
u32 t219 = (u32)(v231 & 0x6u);
if (!(t219 != 0x2u)) {
u64 v232 = At<u64>((void*)v229, 0x0);
u64 v233 = At<u64>((void*)v232, 0x10);
u32 r36 = ((u32 (*)(u64, u64, f32, f32, f32))v233)(v229, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (!(m436 == 0)) {
if (!(r36 != 0xAD2098FAu)) {
u32 v234 = At<u32>((void*)m435, 0x164);
if (!(v234 == 0)) {
f32 t220 = (f32)(s32)m439;
v4f t221 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 v235 = At<f32>(G_7101AA0248, 0);
At<f32>((void*)m436, 0xA0) = v235;
At<f32>((void*)m436, 0xA4) = v235;
At<f32>((void*)m436, 0x9C) = t220;
if (!(v235 > 0.0f)) {
f32 v236 = At<f32>((void*)m436, 0xB0);
At<u32>((void*)m436, 0xA8) = 0x0;
if (!(v236 == 0.0f)) {
m445 = v236;
m449 = t221;
m455 = m436;
m450 = 0.0f;
m453 = (u8*)m436 + 0xB0;
m454 = m435;
m456 = v229;
m458 = m438;
m459 = m439;
m457 = m437;
goto tail39;
}
} else {
v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v235, vdupq_n_f32(0), 0), 0), t221, 0);
v4f t223 = vcombine_f32(vget_low_f32(vrecpeq_f32(t222)), vdup_n_f32(0));
v4f t224 = vcombine_f32(vget_low_f32(vrecpsq_f32(t223, t222)), vdup_n_f32(0));
v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t223, t224)), vdup_n_f32(0));
v4f t226 = vcombine_f32(vget_low_f32(vrecpsq_f32(t225, t222)), vdup_n_f32(0));
v4f t227 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t226)), vdup_n_f32(0));
f32 v237 = At<f32>((void*)m436, 0xB0);
f32 t228 = t220 * vgetq_lane_f32(t227, 0);
At<f32>((void*)m436, 0xA8) = t228;
if (!(v237 == t228)) {
if (t228 == 1.0f) {
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t221), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t221), 1);
m471 = m436;
m476 = G_71013D1560;
m466 = 1.0f;
m469 = (u8*)m436 + 0xB0;
m472 = v229;
m474 = m438;
m475 = m439;
m473 = m437;
goto tail40;
} else {
m445 = v237;
m449 = t221;
m455 = m436;
m450 = t228;
m453 = (u8*)m436 + 0xB0;
m454 = m435;
m456 = v229;
m458 = m438;
m459 = m439;
m457 = m437;
goto tail39;
}
}
}
m589 = m435;
m591 = v229;
m587 = t221;
m593 = m438;
m594 = m439;
m592 = m437;
m590 = m436;
goto tail50;
}
m621 = m438;
m617 = m435;
m622 = m439;
m620 = m437;
m618 = m436;
m619 = v229;
goto tail53;
}
}
}
}
}
}
m1042 = m435;
goto tail91;
}
tail39:;
{
if (m445 == 1.0f) {
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m449), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m449), 1);
m471 = m455;
m476 = G_71013D1564;
m466 = m450;
m469 = m453;
m472 = m456;
m474 = m458;
m475 = m459;
m473 = m457;
goto tail40;
}
m520 = m450;
m519 = m449;
m521 = m453;
m523 = m455;
m522 = m454;
m524 = m456;
m526 = m458;
m527 = m459;
m525 = m457;
goto tail44;
}
tail40:;
{
u64 v238 = At<u64>((void*)m471, 0x20);
u32 v239 = At<u32>((void*)m476, 0x0);
u32 v240 = At<u32>((void*)m471, 0x18);
At<u32>(frame, 0xE0) = v240;
u64 v241 = At<u64>((void*)v238, 0x38);
At<u8>(frame, 0x114) = 0x1;
Floats4f r37 = Fn_memcpy((u64)(u64)(frame + 0xE4), v241, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v242 = At<u64>((void*)m471, 0x10);
u64 v243 = (u64)(s32)At<u32>((void*)v242, 0x30);
if (!((u32)v243 == 0)) {
u64 v244 = At<u64>((void*)v242, 0x38);
u64 t233 = (u64)(v243 << 6);
At<u64>(frame, 0x30) = v244;
f32 l51 = r37.f1;
f32 l52 = r37.f2;
f32 l53 = r37.f3;
u64 l54 = t233;
for (;;) {
u64 v245 = At<u64>(frame, 0x30);
u32 v246 = At<u32>((void*)v245, 0x0);
if (!(v246 != v239)) {
u64 v247 = At<u64>(frame, 0x58);
u64 v248 = At<u64>(frame, 0x30);
Fn_FireConnection(m471, v247, v248, (frame + 0x60), (frame + 0xE0));
}
m488 = l54;
m487 = v239;
m489 = m471;
m485 = m466;
m486 = m469;
m490 = m472;
m492 = m474;
m493 = m475;
m491 = m473;
goto tail41;
}
}
m498 = m466;
m499 = m469;
m502 = m471;
m503 = m472;
m505 = m474;
m506 = m475;
m504 = m473;
goto tail42;
}
tail41:;
{
u64 v249 = At<u64>(frame, 0x30);
u64 t234 = (u64)(m488 - 0x40ull);
At<void*>(frame, 0x30) = (u8*)v249 + 0x40;
if (m488 != 0x40ull) {
u64 l55 = t234;
for (;;) {
u64 v250 = At<u64>(frame, 0x30);
u32 v251 = At<u32>((void*)v250, 0x0);
if (!(v251 != m487)) {
u64 v252 = At<u64>(frame, 0x58);
u64 v253 = At<u64>(frame, 0x30);
Fn_FireConnection(m489, v252, v253, (frame + 0x60), (frame + 0xE0));
}
u64 v254 = At<u64>(frame, 0x30);
u64 t235 = (u64)(l55 - 0x40ull);
At<void*>(frame, 0x30) = (u8*)v254 + 0x40;
if (l55 != 0x40ull) {
l55 = t235;
continue;
} else {
break;
}
}
}
m498 = m485;
m499 = m486;
m502 = m489;
m503 = m490;
m505 = m492;
m506 = m493;
m504 = m491;
goto tail42;
}
tail42:;
{
u64 v255 = At<u64>(frame, 0x68);
u32 m509;
u32 t237 = __atomic_sub_fetch((u32*)((u8*)v255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m509 = t237;
if ((s32)m509 <= (s32)0x0u) {
u64 v256 = At<u64>(frame, 0x68);
u64 v257 = At<u64>((void*)v256, 0x0);
u64 v258 = At<u64>((void*)v257, 0x8);
((void (*)(u64))v258)(v256);
}
m510 = m498;
m511 = m499;
m514 = m502;
m515 = m503;
m517 = m505;
m518 = m506;
m516 = m504;
goto tail43;
}
tail43:;
{
u64 v259 = At<u64>(frame, 0x20);
u64 v260 = At<u64>(frame, 0x28);
u64 v261 = At<u64>(frame, 0x278);
m520 = m510;
m519 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260)));
m521 = m511;
m523 = m514;
m522 = v261;
m524 = m515;
m526 = m517;
m527 = m518;
m525 = m516;
goto tail44;
}
tail44:;
{
if (m520 == 0.0f) {
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m519), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m519), 1);
m537 = G_71013D1568;
m532 = m523;
m530 = m521;
m529 = m520;
m533 = m524;
m535 = m526;
m536 = m527;
m534 = m525;
goto tail45;
}
f32 v262 = At<f32>((void*)m521, 0x0);
if (v262 == 0.0f) {
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m519), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m519), 1);
m537 = (G_71013D1568 + 0x4);
m532 = m523;
m530 = m521;
m529 = m520;
m533 = m524;
m535 = m526;
m536 = m527;
m534 = m525;
goto tail45;
}
m580 = m521;
m579 = m520;
m581 = m522;
m583 = m524;
m578 = m519;
m585 = m526;
m586 = m527;
m584 = m525;
m582 = m523;
goto tail49;
}
tail45:;
{
u32 v263 = At<u32>((void*)m537, 0x0);
At<u32>(frame, 0x30) = v263;
u64 v264 = At<u64>((void*)m532, 0x20);
u32 v265 = At<u32>((void*)m532, 0x18);
u64 v266 = At<u64>((void*)v264, 0x38);
At<u32>(frame, 0xE0) = v265;
At<u8>(frame, 0x114) = 0x1;
Floats4f r41 = Fn_memcpy((u64)(u64)(frame + 0xE4), v266, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v267 = At<u64>((void*)m532, 0x10);
u64 v268 = (u64)(s32)At<u32>((void*)v267, 0x30);
if (!((u32)v268 == 0)) {
u64 v269 = At<u64>((void*)v267, 0x38);
u64 t244 = (u64)(v268 << 6);
f32 l56 = r41.f1;
f32 l57 = r41.f2;
f32 l58 = r41.f3;
u64 l59 = v269;
u64 l60 = t244;
for (;;) {
u32 v270 = At<u32>((void*)l59, 0x0);
u32 v271 = At<u32>(frame, 0x30);
if (!(v270 != v271)) {
u64 v272 = At<u64>(frame, 0x58);
Fn_FireConnection(m532, v272, l59, (frame + 0x60), (frame + 0xE0));
}
m548 = l59;
m549 = l60;
m550 = m532;
m547 = m530;
m546 = m529;
m551 = m533;
m553 = m535;
m554 = m536;
m552 = m534;
goto tail46;
}
}
m559 = m530;
m558 = m529;
m563 = m533;
m565 = m535;
m566 = m536;
m564 = m534;
m562 = m532;
goto tail47;
}
tail46:;
{
u64 t245 = (u64)(m549 - 0x40ull);
if (m549 != 0x40ull) {
u64 l61 = (u64)((u64)m548 + 0x40);
u64 l62 = t245;
for (;;) {
u32 v273 = At<u32>((void*)l61, 0x0);
u32 v274 = At<u32>(frame, 0x30);
if (!(v273 != v274)) {
u64 v275 = At<u64>(frame, 0x58);
Fn_FireConnection(m550, v275, l61, (frame + 0x60), (frame + 0xE0));
}
u64 t246 = (u64)(l62 - 0x40ull);
if (l62 != 0x40ull) {
u64 nl61 = (u64)((u64)l61 + 0x40);
u64 nl62 = t246;
l61 = nl61;
l62 = nl62;
continue;
} else {
break;
}
}
}
m559 = m547;
m558 = m546;
m563 = m551;
m565 = m553;
m566 = m554;
m564 = m552;
m562 = m550;
goto tail47;
}
tail47:;
{
u64 v276 = At<u64>(frame, 0x68);
u32 m568;
u32 t248 = __atomic_sub_fetch((u32*)((u8*)v276 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m568 = t248;
if ((s32)m568 <= (s32)0x0u) {
u64 v277 = At<u64>(frame, 0x68);
u64 v278 = At<u64>((void*)v277, 0x0);
u64 v279 = At<u64>((void*)v278, 0x8);
((void (*)(u64))v279)(v277);
}
m570 = m559;
m569 = m558;
m574 = m563;
m576 = m565;
m577 = m566;
m575 = m564;
m573 = m562;
goto tail48;
}
tail48:;
{
u64 v280 = At<u64>(frame, 0x20);
u64 v281 = At<u64>(frame, 0x28);
u64 v282 = At<u64>(frame, 0x278);
m580 = m570;
m579 = m569;
m581 = v282;
m583 = m574;
m578 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v280), vcreate_u64(v281)));
m585 = m576;
m586 = m577;
m584 = m575;
m582 = m573;
goto tail49;
}
tail49:;
{
At<f32>((void*)m580, 0x0) = m579;
m589 = m581;
m591 = m583;
m587 = m578;
m593 = m585;
m594 = m586;
m592 = m584;
m590 = m582;
goto tail50;
}
tail50:;
{
u32 v283 = At<u32>((void*)m589, 0x164);
if (!(v283 != 0x1u)) {
f32 v284 = At<f32>(G_7101AA0248, 0);
At<f32>((void*)m591, 0x9C) = v284;
At<f32>((void*)m591, 0xA0) = v284;
At<f32>((void*)m591, 0xA4) = v284;
f32 m595;
if (!(v284 > 0.0f)) {
m595 = 0.0f;
} else {
v4f t251 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v284, vdupq_n_f32(0), 0), 0), m587, 0);
v4f t252 = vcombine_f32(vget_low_f32(vrecpeq_f32(t251)), vdup_n_f32(0));
v4f t253 = vcombine_f32(vget_low_f32(vrecpsq_f32(t252, t251)), vdup_n_f32(0));
v4f t254 = vcombine_f32(vget_low_f32(vmulq_f32(t252, t253)), vdup_n_f32(0));
v4f t255 = vcombine_f32(vget_low_f32(vrecpsq_f32(t254, t251)), vdup_n_f32(0));
v4f t256 = vcombine_f32(vget_low_f32(vmulq_f32(t254, t255)), vdup_n_f32(0));
f32 t257 = v284 * vgetq_lane_f32(t256, 0);
m595 = t257;
}
m602 = m591;
m597 = m595;
m600 = m589;
m604 = m593;
m605 = m594;
m603 = m592;
m601 = m590;
goto tail51;
}
m609 = m589;
m613 = m593;
m614 = m594;
m612 = m592;
m610 = m590;
m611 = m591;
goto tail52;
}
tail51:;
{
f32 v285 = At<f32>((void*)m602, 0xB0);
At<f32>((void*)m602, 0xA8) = m597;
if (!(v285 == m597)) {
At<f32>((void*)m602, 0xB0) = m597;
}
m609 = m600;
m613 = m604;
m614 = m605;
m612 = m603;
m610 = m601;
m611 = m602;
goto tail52;
}
tail52:;
{
At<u32>((void*)m609, 0x164) = 0x0;
m621 = m613;
m617 = m609;
m622 = m614;
m620 = m612;
m618 = m610;
m619 = m611;
goto tail53;
}
tail53:;
{
f32 t258 = (f32)(s32)m621;
u64 v286 = (u64)(s32)At<u32>((void*)m617, 0x15C);
u64 t259 = (u64)((u64)(s64)(s32)(u32)v286 * (u64)(s64)(s32)0x51EB851Fu);
u64 t260 = (u64)(t259 >> 63);
u64 t261 = (u64)((s64)t259 >> 37);
u32 t262 = (u32)((u32)t261 + (u32)t260);
if ((s32)m622 < (s32)m621) {
m772 = m622;
m771 = m621;
m773 = t262;
m770 = m620;
m767 = m617;
m765 = t258;
m768 = m618;
m769 = m619;
goto tail67;
} else {
if ((s32)t262 >= (s32)m620) {
m772 = m622;
m771 = m621;
m773 = t262;
m770 = m620;
m767 = m617;
m765 = t258;
m768 = m618;
m769 = m619;
goto tail67;
} else {
f32 v287 = At<f32>(G_7101AA0248, 0);
if (!(m622 != 0x63u)) {
At<u32>((void*)m618, 0x9C) = 0x0;
At<f32>((void*)m618, 0xA0) = v287;
At<f32>((void*)m618, 0xA4) = v287;
if (!(v287 > 0.0f)) {
f32 v288 = At<f32>((void*)m618, 0xB0);
At<u32>((void*)m618, 0xA8) = 0x0;
if (!(v288 == 0.0f)) {
u64 v289 = At<u64>(frame, 0x278);
m635 = v288;
m640 = m618;
m637 = 0.0f;
m638 = (u8*)m618 + 0xB0;
m639 = v289;
m636 = t258;
goto tail55;
} else {
u64 v290 = At<u64>(frame, 0x278);
m627 = v290;
m628 = m618;
m625 = t258;
goto tail54;
}
} else {
v4f t263 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t264 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v287, vdupq_n_f32(0), 0), 0), t263, 0);
v4f t265 = vcombine_f32(vget_low_f32(vrecpeq_f32(t264)), vdup_n_f32(0));
v4f t266 = vcombine_f32(vget_low_f32(vrecpsq_f32(t265, t264)), vdup_n_f32(0));
v4f t267 = vcombine_f32(vget_low_f32(vmulq_f32(t265, t266)), vdup_n_f32(0));
v4f t268 = vcombine_f32(vget_low_f32(vrecpsq_f32(t267, t264)), vdup_n_f32(0));
v4f t269 = vcombine_f32(vget_low_f32(vmulq_f32(t267, t268)), vdup_n_f32(0));
f32 t270 = 0.0f * vgetq_lane_f32(t269, 0);
f32 v291 = At<f32>((void*)m618, 0xB0);
At<f32>((void*)m618, 0xA8) = t270;
if (!(v291 == t270)) {
if (t270 == 1.0f) {
m653 = m618;
m658 = G_71013D1560;
m650 = 1.0f;
m651 = (u8*)m618 + 0xB0;
m649 = t258;
goto tail56;
} else {
m635 = v291;
m640 = m618;
m637 = t270;
m638 = (u8*)m618 + 0xB0;
m639 = m617;
m636 = t258;
goto tail55;
}
} else {
m627 = m617;
m628 = m618;
m625 = t258;
goto tail54;
}
}
}
m758 = m617;
m764 = 0x2;
m759 = m618;
m756 = v287;
goto tail66;
}
}
}
tail54:;
{
m758 = m627;
m764 = 0x0;
m759 = m628;
m756 = m625;
goto tail66;
}
tail55:;
{
if (m635 == 1.0f) {
m653 = m640;
m658 = G_71013D1564;
m650 = m637;
m651 = m638;
m649 = m636;
goto tail56;
}
m695 = m637;
m696 = m638;
m698 = m640;
m697 = m639;
m694 = m636;
goto tail60;
}
tail56:;
{
u64 v292 = At<u64>((void*)m653, 0x20);
u32 v293 = At<u32>((void*)m658, 0x0);
u32 v294 = At<u32>((void*)m653, 0x18);
At<u32>(frame, 0xE0) = v294;
u64 v295 = At<u64>((void*)v292, 0x38);
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v295, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v296 = At<u64>((void*)m653, 0x10);
u64 v297 = (u64)(s32)At<u32>((void*)v296, 0x30);
if (!((u32)v297 == 0)) {
u64 v298 = At<u64>((void*)v296, 0x38);
u64 t275 = (u64)(v297 << 6);
u64 l63 = v298;
u64 l64 = t275;
for (;;) {
u32 v299 = At<u32>((void*)l63, 0x0);
if (!(v299 != v293)) {
u64 v300 = At<u64>(frame, 0x58);
Fn_FireConnection(m653, v300, l63, (frame + 0x60), (frame + 0xE0));
}
m667 = l63;
m669 = l64;
m668 = v293;
m666 = m653;
m663 = m650;
m664 = m651;
m662 = m649;
goto tail57;
}
}
m675 = m650;
m676 = m651;
m678 = m653;
m674 = m649;
goto tail58;
}
tail57:;
{
u64 t276 = (u64)(m669 - 0x40ull);
if (m669 != 0x40ull) {
u64 l65 = (u64)((u64)m667 + 0x40);
u64 l66 = t276;
for (;;) {
u32 v301 = At<u32>((void*)l65, 0x0);
if (!(v301 != m668)) {
u64 v302 = At<u64>(frame, 0x58);
Fn_FireConnection(m666, v302, l65, (frame + 0x60), (frame + 0xE0));
}
u64 t277 = (u64)(l66 - 0x40ull);
if (l66 != 0x40ull) {
u64 nl65 = (u64)((u64)l65 + 0x40);
u64 nl66 = t277;
l65 = nl65;
l66 = nl66;
continue;
} else {
break;
}
}
}
m675 = m663;
m676 = m664;
m678 = m666;
m674 = m662;
goto tail58;
}
tail58:;
{
u64 v303 = At<u64>(frame, 0x68);
u32 m684;
u32 t279 = __atomic_sub_fetch((u32*)((u8*)v303 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m684 = t279;
if ((s32)m684 <= (s32)0x0u) {
u64 v304 = At<u64>(frame, 0x68);
u64 v305 = At<u64>((void*)v304, 0x0);
u64 v306 = At<u64>((void*)v305, 0x8);
((void (*)(u64))v306)(v304);
}
m686 = m675;
m687 = m676;
m689 = m678;
m685 = m674;
goto tail59;
}
tail59:;
{
u64 v307 = At<u64>(frame, 0x278);
m695 = m686;
m696 = m687;
m698 = m689;
m697 = v307;
m694 = m685;
goto tail60;
}
tail60:;
{
if (m695 == 0.0f) {
m707 = m698;
m712 = G_71013D1568;
m705 = m696;
m704 = m695;
m703 = m694;
goto tail61;
}
f32 v308 = At<f32>((void*)m696, 0x0);
if (v308 == 0.0f) {
m707 = m698;
m712 = (G_71013D1568 + 0x4);
m705 = m696;
m704 = m695;
m703 = m694;
goto tail61;
}
m749 = m696;
m748 = m695;
m750 = m697;
m751 = m698;
m747 = m694;
goto tail65;
}
tail61:;
{
u64 v309 = At<u64>((void*)m707, 0x20);
u32 v310 = At<u32>((void*)m712, 0x0);
u32 v311 = At<u32>((void*)m707, 0x18);
At<u32>(frame, 0xE0) = v311;
u64 v312 = At<u64>((void*)v309, 0x38);
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v312, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v313 = At<u64>((void*)m707, 0x10);
u64 v314 = (u64)(s32)At<u32>((void*)v313, 0x30);
if (!((u32)v314 == 0)) {
u64 v315 = At<u64>((void*)v313, 0x38);
u64 t286 = (u64)(v314 << 6);
u64 l67 = v315;
u64 l68 = t286;
for (;;) {
u32 v316 = At<u32>((void*)l67, 0x0);
if (!(v316 != v310)) {
u64 v317 = At<u64>(frame, 0x58);
Fn_FireConnection(m707, v317, l67, (frame + 0x60), (frame + 0xE0));
}
m720 = l67;
m722 = l68;
m721 = v310;
m719 = m707;
m717 = m705;
m716 = m704;
m715 = m703;
goto tail62;
}
}
m729 = m705;
m728 = m704;
m731 = m707;
m727 = m703;
goto tail63;
}
tail62:;
{
u64 t287 = (u64)(m722 - 0x40ull);
if (m722 != 0x40ull) {
u64 l69 = (u64)((u64)m720 + 0x40);
u64 l70 = t287;
for (;;) {
u32 v318 = At<u32>((void*)l69, 0x0);
if (!(v318 != m721)) {
u64 v319 = At<u64>(frame, 0x58);
Fn_FireConnection(m719, v319, l69, (frame + 0x60), (frame + 0xE0));
}
u64 t288 = (u64)(l70 - 0x40ull);
if (l70 != 0x40ull) {
u64 nl69 = (u64)((u64)l69 + 0x40);
u64 nl70 = t288;
l69 = nl69;
l70 = nl70;
continue;
} else {
break;
}
}
}
m729 = m717;
m728 = m716;
m731 = m719;
m727 = m715;
goto tail63;
}
tail63:;
{
u64 v320 = At<u64>(frame, 0x68);
u32 m737;
u32 t290 = __atomic_sub_fetch((u32*)((u8*)v320 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m737 = t290;
if ((s32)m737 <= (s32)0x0u) {
u64 v321 = At<u64>(frame, 0x68);
u64 v322 = At<u64>((void*)v321, 0x0);
u64 v323 = At<u64>((void*)v322, 0x8);
((void (*)(u64))v323)(v321);
}
m740 = m729;
m739 = m728;
m742 = m731;
m738 = m727;
goto tail64;
}
tail64:;
{
u64 v324 = At<u64>(frame, 0x278);
m749 = m740;
m748 = m739;
m750 = v324;
m751 = m742;
m747 = m738;
goto tail65;
}
tail65:;
{
At<f32>((void*)m749, 0x0) = m748;
m758 = m750;
m764 = 0x0;
m759 = m751;
m756 = m747;
goto tail66;
}
tail66:;
{
At<u32>((void*)m758, 0x164) = m764;
m995 = m759;
m992 = m756;
m994 = m758;
goto tail87;
}
tail67:;
{
if ((s32)m772 >= (s32)m771) {
m782 = m772;
m781 = m771;
m778 = m768;
m775 = m765;
m779 = m769;
m777 = m767;
goto tail68;
} else {
if ((s32)m773 <= (s32)m770) {
m782 = m772;
m781 = m771;
m778 = m768;
m775 = m765;
m779 = m769;
m777 = m767;
goto tail68;
} else {
u32 t293 = (u32)((m772 != 0x0u) ? 1 : 0);
u32 t294 = (u32)((m772 != 0x0u) ? m772 : 0x63u);
At<u32>((void*)m767, 0x164) = t293;
f32 t295 = (m772 != 0x0u) ? 0.0f : m765;
m788 = m768;
m785 = t295;
m789 = m769;
m787 = m767;
m792 = t294;
goto tail69;
}
}
}
tail68:;
{
if ((s32)m782 < (s32)m781) {
m995 = m778;
m992 = m775;
m994 = m777;
goto tail87;
} else {
m788 = m778;
m785 = m775;
m789 = m779;
m787 = m777;
m792 = m782;
goto tail69;
}
}
tail69:;
{
f32 v325 = At<f32>(G_7101AA0248, 0);
At<f32>((void*)m788, 0x9C) = m785;
At<f32>((void*)m788, 0xA0) = v325;
At<f32>((void*)m788, 0xA4) = v325;
if (!(v325 > 0.0f)) {
f32 v326 = At<f32>((void*)m788, 0xB0);
At<u32>((void*)m788, 0xA8) = 0x0;
if (!(v326 == 0.0f)) {
m796 = v326;
m801 = m788;
m798 = 0.0f;
m799 = (u8*)m788 + 0xB0;
m802 = m789;
m800 = m787;
m805 = m792;
m797 = m785;
goto tail70;
}
} else {
v4f t296 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t297 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v325, vdupq_n_f32(0), 0), 0), t296, 0);
v4f t298 = vcombine_f32(vget_low_f32(vrecpeq_f32(t297)), vdup_n_f32(0));
v4f t299 = vcombine_f32(vget_low_f32(vrecpsq_f32(t298, t297)), vdup_n_f32(0));
v4f t300 = vcombine_f32(vget_low_f32(vmulq_f32(t298, t299)), vdup_n_f32(0));
v4f t301 = vcombine_f32(vget_low_f32(vrecpsq_f32(t300, t297)), vdup_n_f32(0));
v4f t302 = vcombine_f32(vget_low_f32(vmulq_f32(t300, t301)), vdup_n_f32(0));
f32 v327 = At<f32>((void*)m788, 0xB0);
f32 t303 = m785 * vgetq_lane_f32(t302, 0);
At<f32>((void*)m788, 0xA8) = t303;
if (!(v327 == t303)) {
if (t303 == 1.0f) {
m814 = m788;
m819 = G_71013D1560;
m811 = 1.0f;
m812 = (u8*)m788 + 0xB0;
m815 = m789;
m818 = m792;
m810 = m785;
goto tail71;
} else {
m796 = v327;
m801 = m788;
m798 = t303;
m799 = (u8*)m788 + 0xB0;
m802 = m789;
m800 = m787;
m805 = m792;
m797 = m785;
goto tail70;
}
}
}
m933 = m789;
m931 = m787;
m936 = m792;
m929 = m785;
goto tail81;
}
tail70:;
{
if (m796 == 1.0f) {
m814 = m801;
m819 = G_71013D1564;
m811 = m798;
m812 = m799;
m815 = m802;
m818 = m805;
m810 = m797;
goto tail71;
}
m862 = m798;
m863 = m799;
m865 = m801;
m866 = m802;
m864 = m800;
m869 = m805;
m861 = m797;
goto tail75;
}
tail71:;
{
u64 v328 = At<u64>((void*)m814, 0x20);
u32 v329 = At<u32>((void*)m819, 0x0);
u32 v330 = At<u32>((void*)m814, 0x18);
At<u32>(frame, 0xE0) = v330;
u64 v331 = At<u64>((void*)v328, 0x38);
At<u8>(frame, 0x114) = 0x1;
Floats4f r53 = Fn_memcpy((u64)(u64)(frame + 0xE4), v331, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v332 = At<u64>((void*)m814, 0x10);
u64 v333 = (u64)(s32)At<u32>((void*)v332, 0x30);
if (!((u32)v333 == 0)) {
u64 v334 = At<u64>((void*)v332, 0x38);
u64 t308 = (u64)(v333 << 6);
f32 l71 = r53.f1;
f32 l72 = r53.f2;
f32 l73 = r53.f3;
u64 l74 = t308;
u64 l75 = v334;
for (;;) {
u32 v335 = At<u32>((void*)l75, 0x0);
if (!(v335 != v329)) {
u64 v336 = At<u64>(frame, 0x58);
Fn_FireConnection(m814, v336, l75, (frame + 0x60), (frame + 0xE0));
}
m835 = l75;
m832 = l74;
m836 = v329;
m833 = m814;
m830 = m811;
m831 = m812;
m834 = m815;
m837 = m818;
m829 = m810;
goto tail72;
}
}
m842 = m811;
m843 = m812;
m845 = m814;
m846 = m815;
m849 = m818;
m841 = m810;
goto tail73;
}
tail72:;
{
u64 t309 = (u64)(m832 - 0x40ull);
if (m832 != 0x40ull) {
u64 l76 = t309;
u64 l77 = (u64)((u64)m835 + 0x40);
for (;;) {
u32 v337 = At<u32>((void*)l77, 0x0);
if (!(v337 != m836)) {
u64 v338 = At<u64>(frame, 0x58);
Fn_FireConnection(m833, v338, l77, (frame + 0x60), (frame + 0xE0));
}
u64 t310 = (u64)(l76 - 0x40ull);
if (l76 != 0x40ull) {
u64 nl76 = t310;
u64 nl77 = (u64)((u64)l77 + 0x40);
l76 = nl76;
l77 = nl77;
continue;
} else {
break;
}
}
}
m842 = m830;
m843 = m831;
m845 = m833;
m846 = m834;
m849 = m837;
m841 = m829;
goto tail73;
}
tail73:;
{
u64 v339 = At<u64>(frame, 0x68);
u32 m851;
u32 t312 = __atomic_sub_fetch((u32*)((u8*)v339 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m851 = t312;
if ((s32)m851 <= (s32)0x0u) {
u64 v340 = At<u64>(frame, 0x68);
u64 v341 = At<u64>((void*)v340, 0x0);
u64 v342 = At<u64>((void*)v341, 0x8);
((void (*)(u64))v342)(v340);
}
m853 = m842;
m854 = m843;
m856 = m845;
m857 = m846;
m860 = m849;
m852 = m841;
goto tail74;
}
tail74:;
{
u64 v343 = At<u64>(frame, 0x278);
m862 = m853;
m863 = m854;
m865 = m856;
m866 = m857;
m864 = v343;
m869 = m860;
m861 = m852;
goto tail75;
}
tail75:;
{
if (m862 == 0.0f) {
m874 = m865;
m879 = G_71013D1568;
m872 = m863;
m871 = m862;
m875 = m866;
m878 = m869;
m870 = m861;
goto tail76;
}
f32 v344 = At<f32>((void*)m863, 0x0);
if (v344 == 0.0f) {
m874 = m865;
m879 = (G_71013D1568 + 0x4);
m872 = m863;
m871 = m862;
m875 = m866;
m878 = m869;
m870 = m861;
goto tail76;
}
m922 = m863;
m921 = m862;
m925 = m866;
m923 = m864;
m928 = m869;
m920 = m861;
goto tail80;
}
tail76:;
{
u64 v345 = At<u64>((void*)m874, 0x20);
u32 v346 = At<u32>((void*)m879, 0x0);
u32 v347 = At<u32>((void*)m874, 0x18);
At<u32>(frame, 0xE0) = v347;
u64 v348 = At<u64>((void*)v345, 0x38);
At<u8>(frame, 0x114) = 0x1;
Floats4f r57 = Fn_memcpy((u64)(u64)(frame + 0xE4), v348, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v349 = At<u64>((void*)m874, 0x10);
u64 v350 = (u64)(s32)At<u32>((void*)v349, 0x30);
if (!((u32)v350 == 0)) {
u64 v351 = At<u64>((void*)v349, 0x38);
u64 t319 = (u64)(v350 << 6);
f32 l78 = r57.f1;
f32 l79 = r57.f2;
f32 l80 = r57.f3;
u64 l81 = t319;
u64 l82 = v351;
for (;;) {
u32 v352 = At<u32>((void*)l82, 0x0);
if (!(v352 != v346)) {
u64 v353 = At<u64>(frame, 0x58);
Fn_FireConnection(m874, v353, l82, (frame + 0x60), (frame + 0xE0));
}
m894 = l82;
m891 = l81;
m895 = v346;
m892 = m874;
m890 = m872;
m889 = m871;
m893 = m875;
m896 = m878;
m888 = m870;
goto tail77;
}
}
m902 = m872;
m901 = m871;
m905 = m875;
m908 = m878;
m900 = m870;
goto tail78;
}
tail77:;
{
u64 t320 = (u64)(m891 - 0x40ull);
if (m891 != 0x40ull) {
u64 l83 = t320;
u64 l84 = (u64)((u64)m894 + 0x40);
for (;;) {
u32 v354 = At<u32>((void*)l84, 0x0);
if (!(v354 != m895)) {
u64 v355 = At<u64>(frame, 0x58);
Fn_FireConnection(m892, v355, l84, (frame + 0x60), (frame + 0xE0));
}
u64 t321 = (u64)(l83 - 0x40ull);
if (l83 != 0x40ull) {
u64 nl83 = t321;
u64 nl84 = (u64)((u64)l84 + 0x40);
l83 = nl83;
l84 = nl84;
continue;
} else {
break;
}
}
}
m902 = m890;
m901 = m889;
m905 = m893;
m908 = m896;
m900 = m888;
goto tail78;
}
tail78:;
{
u64 v356 = At<u64>(frame, 0x68);
u32 m910;
u32 t323 = __atomic_sub_fetch((u32*)((u8*)v356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m910 = t323;
if ((s32)m910 <= (s32)0x0u) {
u64 v357 = At<u64>(frame, 0x68);
u64 v358 = At<u64>((void*)v357, 0x0);
u64 v359 = At<u64>((void*)v358, 0x8);
((void (*)(u64))v359)(v357);
}
m913 = m902;
m912 = m901;
m916 = m905;
m919 = m908;
m911 = m900;
goto tail79;
}
tail79:;
{
u64 v360 = At<u64>(frame, 0x278);
m922 = m913;
m921 = m912;
m925 = m916;
m923 = v360;
m928 = m919;
m920 = m911;
goto tail80;
}
tail80:;
{
At<f32>((void*)m922, 0x0) = m921;
m933 = m925;
m931 = m923;
m936 = m928;
m929 = m920;
goto tail81;
}
tail81:;
{
u32 v361 = (u32)At<u8>((void*)m933, 0x1C);
u32 t326 = (u32)(v361 & 0xF8u);
if (t326 != 0xD8u) {
u64 v362 = At<u64>((void*)m931, 0x20);
u32 v363 = At<u32>(G_7101AA01BC, 0);
u32 v364 = At<u32>((void*)m931, 0x18);
At<u32>(frame, 0xE0) = v364;
u64 v365 = At<u64>((void*)v362, 0x38);
At<u8>(frame, 0x114) = 0x1;
Floats4f r61 = Fn_memcpy((u64)(u64)(frame + 0xE4), v365, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v366 = At<u64>((void*)m931, 0x10);
u64 v367 = (u64)(s32)At<u32>((void*)v366, 0x30);
if (!((u32)v367 == 0)) {
u64 v368 = At<u64>((void*)v366, 0x38);
u64 t331 = (u64)(v367 << 6);
f32 l85 = r61.f2;
f32 l86 = r61.f3;
u64 l87 = t331;
u64 l88 = v368;
for (;;) {
u32 v369 = At<u32>((void*)l88, 0x0);
if (!(v369 != v363)) {
u64 v370 = At<u64>(frame, 0x278);
u64 v371 = At<u64>(frame, 0x58);
Fn_FireConnection(v370, v371, l88, (frame + 0x60), (frame + 0xE0));
}
m946 = l88;
m945 = l87;
m944 = v363;
m950 = m936;
m947 = m933;
m943 = m929;
goto tail82;
}
}
m961 = m936;
m958 = m933;
m954 = m929;
goto tail83;
}
f32 v372 = At<f32>(G_7101AA0248, 0);
m988 = m933;
m984 = m929;
m983 = v372;
m986 = m931;
goto tail86;
}
tail82:;
{
u64 t332 = (u64)(m945 - 0x40ull);
if (m945 != 0x40ull) {
u64 l89 = t332;
u64 l90 = (u64)((u64)m946 + 0x40);
for (;;) {
u32 v373 = At<u32>((void*)l90, 0x0);
if (!(v373 != m944)) {
u64 v374 = At<u64>(frame, 0x278);
u64 v375 = At<u64>(frame, 0x58);
Fn_FireConnection(v374, v375, l90, (frame + 0x60), (frame + 0xE0));
}
u64 t333 = (u64)(l89 - 0x40ull);
if (l89 != 0x40ull) {
u64 nl89 = t333;
u64 nl90 = (u64)((u64)l90 + 0x40);
l89 = nl89;
l90 = nl90;
continue;
} else {
break;
}
}
}
m961 = m950;
m958 = m947;
m954 = m943;
goto tail83;
}
tail83:;
{
u64 v376 = At<u64>(frame, 0x68);
u32 m963;
u32 t335 = __atomic_sub_fetch((u32*)((u8*)v376 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m963 = t335;
if ((s32)m963 <= (s32)0x0u) {
u64 v377 = At<u64>(frame, 0x68);
u64 v378 = At<u64>((void*)v377, 0x0);
u64 v379 = At<u64>((void*)v378, 0x8);
((void (*)(u64))v379)(v377);
}
m971 = m961;
m968 = m958;
m964 = m954;
goto tail84;
}
tail84:;
{
f32 v380 = At<f32>(G_7101AA0248, 0);
f32 m972;
if (!(v380 > 0.0f)) {
m972 = 0.0f;
} else {
v4f t338 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 t339 = (f32)(s32)m971;
v4f t340 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v380, vdupq_n_f32(0), 0), 0), t338, 0);
v4f t341 = vcombine_f32(vget_low_f32(vrecpeq_f32(t340)), vdup_n_f32(0));
v4f t342 = vcombine_f32(vget_low_f32(vrecpsq_f32(t341, t340)), vdup_n_f32(0));
v4f t343 = vcombine_f32(vget_low_f32(vmulq_f32(t341, t342)), vdup_n_f32(0));
v4f t344 = vcombine_f32(vget_low_f32(vrecpsq_f32(t343, t340)), vdup_n_f32(0));
v4f t345 = vcombine_f32(vget_low_f32(vmulq_f32(t343, t344)), vdup_n_f32(0));
f32 t346 = t339 * vgetq_lane_f32(t345, 0);
m972 = t346;
}
m979 = m968;
m974 = m972;
m975 = m964;
m973 = v380;
goto tail85;
}
tail85:;
{
f32 v381 = At<f32>((void*)m979, 0xB0);
At<f32>((void*)m979, 0xA8) = m974;
u64 v382 = At<u64>(frame, 0x278);
if (!(v381 == m974)) {
At<f32>((void*)m979, 0xB0) = m974;
}
m988 = m979;
m984 = m975;
m983 = m973;
m986 = v382;
goto tail86;
}
tail86:;
{
At<f32>((void*)m988, 0x9C) = m984;
At<f32>((void*)m988, 0xA0) = m983;
At<f32>((void*)m988, 0xA4) = m983;
m1042 = m986;
goto tail91;
}
tail87:;
{
f32 v383 = At<f32>(G_7101AA0248, 0);
u32 v384 = At<u32>(G_7101AA01C0, 0);
At<f32>((void*)m995, 0x9C) = m992;
At<f32>((void*)m995, 0xA0) = v383;
At<f32>((void*)m995, 0xA4) = v383;
u64 v385 = At<u64>((void*)m994, 0x20);
u32 v386 = At<u32>((void*)m994, 0x18);
u64 v387 = At<u64>((void*)v385, 0x38);
At<u32>(frame, 0xE0) = v386;
At<u8>(frame, 0x114) = 0x1;
Floats4f r65 = Fn_memcpy((u64)(u64)(frame + 0xE4), v387, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v388 = At<u64>((void*)m994, 0x10);
u64 v389 = At<u64>(frame, 0x58);
u64 v390 = (u64)(s32)At<u32>((void*)v388, 0x30);
if (!((u32)v390 == 0)) {
u64 v391 = At<u64>((void*)v388, 0x38);
u64 t351 = (u64)(v390 << 6);
f32 l91 = r65.f1;
f32 l92 = r65.f2;
f32 l93 = r65.f3;
u64 l94 = t351;
u64 l95 = v391;
for (;;) {
u32 v392 = At<u32>((void*)l95, 0x0);
if (!(v392 != v384)) {
u64 v393 = At<u64>(frame, 0x278);
Fn_FireConnection(v393, v389, l95, (frame + 0x60), (frame + 0xE0));
}
m1013 = l95;
m1011 = l94;
m1010 = v384;
m1012 = v389;
goto tail88;
}
}
goto tail89;
}
tail88:;
{
u64 t352 = (u64)(m1011 - 0x40ull);
if (m1011 != 0x40ull) {
u64 l96 = t352;
u64 l97 = (u64)((u64)m1013 + 0x40);
for (;;) {
u32 v394 = At<u32>((void*)l97, 0x0);
if (!(v394 != m1010)) {
u64 v395 = At<u64>(frame, 0x278);
Fn_FireConnection(v395, m1012, l97, (frame + 0x60), (frame + 0xE0));
}
u64 t353 = (u64)(l96 - 0x40ull);
if (l96 != 0x40ull) {
u64 nl96 = t353;
u64 nl97 = (u64)((u64)l97 + 0x40);
l96 = nl96;
l97 = nl97;
continue;
} else {
break;
}
}
}
goto tail89;
}
tail89:;
{
u64 v396 = At<u64>(frame, 0x68);
u32 m1031;
u32 t355 = __atomic_sub_fetch((u32*)((u8*)v396 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1031 = t355;
if ((s32)m1031 <= (s32)0x0u) {
u64 v397 = At<u64>(frame, 0x68);
u64 v398 = At<u64>((void*)v397, 0x0);
u64 v399 = At<u64>((void*)v398, 0x8);
((void (*)(u64))v399)(v397);
}
goto tail90;
}
tail90:;
{
u64 v400 = At<u64>(frame, 0x278);
m1042 = v400;
goto tail91;
}
tail91:;
{
u32 v401 = At<u32>(frame, 0x40);
At<u32>((void*)m1042, 0x15C) = t177;
At<u32>((void*)m1042, 0x160) = v401;
u64 v402 = At<u64>(frame, 0x50);
u64 v403 = At<u64>(frame, 0x58);
m1051 = v402;
m1050 = m1042;
m1056 = v403;
goto tail92;
}
tail92:;
f32 v404 = At<f32>((void*)m1051, 0x2108);
f32 v405 = At<f32>((void*)m1050, 0x178);
if (!(v404 == v405)) {
u32 v406 = At<u32>((void*)m1050, 0x170);
if (!((u32)(v406 + 0x1u) == 0)) {
u64 t358 = (u64)((u64)v406 & 0x1FFFFull);
u64 t359 = (u64)(m1056 + (t358 << 4));
u64 t360 = (u64)((u8*)t359) + 0x570160ull;
u64 v407 = At<u64>((void*)t360, 0x0);
if (!(v407 == 0)) {
u32 v408 = At<u32>((void*)v407, 0x18);
if (!(v408 != v406)) {
u32 v409 = (u32)At<u8>((void*)v407, 0x1C);
u32 t361 = (u32)(v409 & 0x6u);
if (!(t361 != 0x2u)) {
u64 v410 = At<u64>((void*)v407, 0x0);
u64 v411 = At<u64>((void*)v410, 0x18);
u32 r69 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32))v411)(v407, JUNK_X(1), v405, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if (!(r69 != 0x25D40AC3u)) {
u64 v412 = At<u64>((void*)v407, 0x0);
u64 v413 = At<u64>((void*)v412, 0x68);
((void (*)(u64, u64, void*, void*, f32))v413)(v407, m1056, (frame + 0xA8), G_71013CB294, v404);
}
}
}
}
}
u32 v414 = At<u32>((void*)m1050, 0x174);
if (!((u32)(v414 + 0x1u) == 0)) {
u64 t362 = (u64)((u64)v414 & 0x1FFFFull);
u64 t363 = (u64)(m1056 + (t362 << 4));
u64 t364 = (u64)((u8*)t363) + 0x570160ull;
u64 v415 = At<u64>((void*)t364, 0x0);
if (!(v415 == 0)) {
u32 v416 = At<u32>((void*)v415, 0x18);
if (!(v416 != v414)) {
u32 v417 = (u32)At<u8>((void*)v415, 0x1C);
u32 t365 = (u32)(v417 & 0x6u);
if (!(t365 != 0x2u)) {
u64 v418 = At<u64>((void*)v415, 0x0);
u64 v419 = At<u64>((void*)v418, 0x10);
u32 r71 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32))v419)(v415, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if (!(r71 != 0x38ACAAF1u)) {
u64 v420 = At<u64>(frame, 0x50);
u64 v421 = At<u64>((void*)v415, 0x20);
f32 v422 = At<f32>((void*)v420, 0x210C);
u64 t366 = (u64)((v404 > v422) ? (u64)(u64)G_7101A9E4D0 : (u64)(u64)G_7101A9E4D4);
u32 v423 = At<u32>((void*)t366, 0x0);
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v424 = At<u32>((void*)v421, 0x18);
At<u32>(frame, 0xE0) = v424;
At<u32>(frame, 0xE4) = v424;
u64 v425 = At<u64>((void*)v421, 0x20);
At<u32>(frame, 0xE8) = v424;
u64 v426 = At<u64>((void*)v425, 0x90);
At<u8>(frame, 0x11C) = 0x0;
At<u32>(frame, 0x120) = v423;
u32 v427 = At<u32>(G_71013CFA08, 0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = v4;
At<u32>(frame, 0x124) = v427;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v428 = At<u64>((void*)v426, 0x3FF0);
u64 v429 = At<u64>((void*)v426, 0x3FF8);
u64 v430 = At<u64>((void*)v426, 0x4000);
u64 t375 = (u64)(v428 + (u64)((s64)v430 >> 1));
u64 m1073;
if ((((u32)v430 >> 0) & 1) == 0) {
m1073 = v429;
} else {
u64 v431 = At<u64>((void*)t375, 0x0);
u64 t376 = (u64)((u8*)v431) + v429;
u64 v432 = At<u64>((void*)t376, 0x0);
m1073 = v432;
}
((void (*)(u64, void*, f32))m1073)(t375, (frame + 0xE0), v422);
u64 v433 = At<u64>(frame, 0x130);
u32 m1076;
u32 t378 = __atomic_sub_fetch((u32*)((u8*)v433 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1076 = t378;
if ((s32)m1076 <= (s32)0x0u) {
u64 v434 = At<u64>(frame, 0x130);
u64 v435 = At<u64>((void*)v434, 0x0);
u64 v436 = At<u64>((void*)v435, 0x8);
((void (*)(u64))v436)(v434);
}
u32 m1084;
u32 t382 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1084 = t382;
if ((s32)m1084 <= (s32)0x0u) {
u64 v437 = At<u64>((void*)v4, 0x0);
u64 v438 = At<u64>((void*)v437, 0x8);
((void (*)(u64))v438)(v4);
}
}
}
}
}
}
At<f32>((void*)m1050, 0x178) = v404;
}
u32 v439 = At<u32>((void*)m1050, 0x180);
u64 m1289;
u64 m1290;
if ((s32)v439 < (s32)0x1u) {
m1289 = m1050;
m1290 = m1051;
} else {
u32 v440 = At<u32>((void*)m1050, 0x128);
f64 v441 = At<f64>(G_71013BF458, 0);
u64 v442 = At<u64>(frame, 0x58);
f32 v443 = At<f32>(G_71013BE478, 0);
v4f t385 = vcombine_f32(vget_low_f32(vrecpeq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v441, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
At<void*>(frame, 0x20) = (frame + 0xE4);
v4f t386 = vcombine_f32(vget_low_f32(vrecpsq_f32(t385, vreinterpretq_f32_f64(vsetq_lane_f64(v441, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t387 = vcombine_f32(vget_low_f32(vmulq_f32(t385, t386)), vdup_n_f32(0));
v4f t388 = vcombine_f32(vget_low_f32(vrecpsq_f32(t387, vreinterpretq_f32_f64(vsetq_lane_f64(v441, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t389 = vcombine_f32(vget_low_f32(vmulq_f32(t387, t388)), vdup_n_f32(0));
v4f t390 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t391 = vcombine_f32(vget_low_f32(vrecpeq_f32(t390)), vdup_n_f32(0));
v4f t392 = vcombine_f32(vget_low_f32(vrecpsq_f32(t391, t390)), vdup_n_f32(0));
v4f t393 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t392)), vdup_n_f32(0));
v4f t394 = vcombine_f32(vget_low_f32(vrecpsq_f32(t393, t390)), vdup_n_f32(0));
v4f t395 = vcombine_f32(vget_low_f32(vmulq_f32(t393, t394)), vdup_n_f32(0));
At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t395), 0);
At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t395), 1);
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t389), 0);
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t389), 1);
u64 m1287;
v4f l98 = t395;
v4f l99 = t393;
v4f l100 = t392;
v4f l101 = t389;
u64 l102 = m1050;
u64 l103 = 0x0;
for (;;) {
u64 v444 = At<u64>((void*)l102, 0x188);
u64 t396 = (u64)((u8*)v444) + (l103 << 2);
u32 v445 = At<u32>((void*)t396, 0x0);
u64 m1286;
if ((u32)(v445 + 0x1u) == 0) {
m1286 = l102;
} else {
u64 t397 = (u64)((u64)v445 & 0x1FFFFull);
u64 t399 = (u64)&((Elem10*)((u8*)v442 + 0x570160))[t397];
u64 v446 = At<u64>((void*)t399, 0x0);
u64 m1285;
if (v446 == 0) {
m1285 = l102;
} else {
u32 v447 = At<u32>((void*)v446, 0x18);
u64 m1284;
if (v447 != v445) {
m1284 = l102;
} else {
u32 v448 = (u32)At<u8>((void*)v446, 0x1C);
u32 t400 = (u32)(v448 & 0x6u);
u64 m1283;
if (t400 != 0x2u) {
m1283 = l102;
} else {
u64 v449 = At<u64>((void*)v446, 0x0);
u64 v450 = At<u64>((void*)v449, 0x10);
Pair2 p75 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v450)(v446, JUNK_X(1), vgetq_lane_f32(l98, 0), vgetq_lane_f32(l99, 0), vgetq_lane_f32(l100, 0), vgetq_lane_f32(l101, 0), JUNK_S(4));
u64 r75 = p75.x;
u64 y75 = p75.y;
u64 m1282;
if ((u32)r75 != 0xD8726471u) {
m1282 = l102;
} else {
u64 v451 = At<u64>((void*)v446, 0x20);
u32 v452 = (u32)At<u8>((void*)v451, 0x1C);
u32 t401 = (u32)(v452 & 0xF8u);
u64 m1256;
u64 m1253;
u64 m1280;
if (v440 > 0x2u) {
goto tail107;
}
{
u64 v453 = At<u64>(frame, 0x50);
u64 v454 = (u64)(s32)At<u32>((void*)v453, 0x1DA0);
if ((s64)l103 >= (s64)v454) {
goto tail107;
}
u64 m1130;
u64 m1131;
if (t401 == 0xD8u) {
m1130 = r75;
m1131 = y75;
} else {
u32 v455 = At<u32>(G_7101A9E4D0, 0);
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v456 = At<u32>((void*)v451, 0x18);
At<u32>(frame, 0xE0) = v456;
At<u32>(frame, 0xE4) = v456;
u64 v457 = At<u64>((void*)v451, 0x20);
At<u32>(frame, 0xE8) = v456;
u64 v458 = At<u64>((void*)v457, 0x90);
At<u8>(frame, 0x11C) = 0x0;
At<u32>(frame, 0x120) = v455;
u32 v459 = At<u32>(G_71013CFA08, 0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = v4;
At<u32>(frame, 0x124) = v459;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v460 = At<u64>((void*)v458, 0x3FF0);
u64 v461 = At<u64>((void*)v458, 0x3FF8);
u64 v462 = At<u64>((void*)v458, 0x4000);
u64 t410 = (u64)(v460 + (u64)((s64)v462 >> 1));
u64 m1108;
if ((((u32)v462 >> 0) & 1) == 0) {
m1108 = v461;
} else {
u64 v463 = At<u64>((void*)t410, 0x0);
u64 t411 = (u64)((u8*)v463) + v461;
u64 v464 = At<u64>((void*)t411, 0x0);
m1108 = v464;
}
Pair2 p76 = ((Pair2 (*)(u64, void*))m1108)(t410, (frame + 0xE0));
u64 r76 = p76.x;
u64 y76 = p76.y;
u64 v465 = At<u64>(frame, 0x130);
u32 m1111;
u32 t413 = __atomic_sub_fetch((u32*)((u8*)v465 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1111 = t413;
u64 m1116;
u64 m1117;
if ((s32)m1111 <= (s32)0x0u) {
u64 v466 = At<u64>(frame, 0x130);
u64 v467 = At<u64>((void*)v466, 0x0);
u64 v468 = At<u64>((void*)v467, 0x8);
Pair2 p77 = ((Pair2 (*)(u64))v468)(v466);
u64 r77 = p77.x;
u64 y77 = p77.y;
m1116 = r77;
m1117 = y77;
} else {
m1116 = r76;
m1117 = y76;
}
u32 m1119;
u32 t417 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1119 = t417;
u64 m1124;
u64 m1125;
if ((s32)m1119 <= (s32)0x0u) {
u64 v469 = At<u64>((void*)v4, 0x0);
u64 v470 = At<u64>((void*)v469, 0x8);
Pair2 p78 = ((Pair2 (*)(u64))v470)(v4);
u64 r78 = p78.x;
u64 y78 = p78.y;
m1124 = r78;
m1125 = y78;
} else {
m1124 = m1116;
m1125 = m1117;
}
m1130 = m1124;
m1131 = m1125;
}
u64 v471 = At<u64>(frame, 0x50);
u64 v472 = At<u64>(frame, 0x40);
u64 v473 = At<u64>(frame, 0x48);
u64 v474 = At<u64>((void*)v471, 0x1DA8);
u32 v475 = At<u32>((void*)v446, 0x90);
u32 v476 = At<u32>((void*)v446, 0x94);
u32 t420 = (u32)(v476 - 0x1u);
u64 t421 = (u64)(v474 + l103 * 0x18ull);
f32 v477 = At<f32>((void*)t421, 0x14);
f32 t422 = v477 * __builtin_bit_cast(f32, (u32)v472);
u32 t423 = (u32)(t422 != t422 ? 0 : t422 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t422 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t422);
u32 t424 = (u32)(((s32)t420 < (s32)t423) ? t420 : t423);
u32 t425 = (u32)(((s32)t423 < (s32)0x0u) ? 0x0u : t424);
u64 m1139;
u64 m1137;
u64 m1138;
if (t425 == v475) {
m1139 = v474;
m1137 = m1130;
m1138 = m1131;
} else {
u64 v478 = At<u64>((void*)l102, 0x20);
void* m1132;
if (v478 != 0) {
m1132 = (u8*)v478 + 0x18;
} else {
m1132 = G_71013CE3C0;
}
u32 v479 = At<u32>((void*)m1132, 0x0);
Pair2 p79 = Fn_71008F3CF4(v446, (u64)v479, (u64)t425);
u64 r79 = p79.x;
u64 y79 = p79.y;
u64 v480 = At<u64>(frame, 0x50);
u64 v481 = At<u64>((void*)v480, 0x1DA8);
m1139 = v481;
m1137 = r79;
m1138 = y79;
}
u64 t426 = (u64)(m1139 + l103 * 0x18ull);
f32 v482 = At<f32>((void*)t426, 0xC);
f32 t427 = v482 * v443;
f32 t428 = t427 * 0.5f;
f32 r80 = Fn_cosf(m1137, m1138, JUNK_X(2), t428);
f32 r81 = Fn_sinf(t428);
f32 t429 = r81 * 0.0f;
f32 t430 = r81 + r81;
u64 v483 = At<u64>((void*)v451, 0x38);
f32 t431 = t429 + t429;
f32 t432 = r80 * t430;
f32 t433 = t429 * t431;
f32 t434 = r81 * t431;
f32 t435 = r81 * t430;
f32 t436 = r80 * t431;
f32 t437 = 1.0f - t433;
f32 t438 = t433 - t432;
f32 t439 = t432 + t433;
f32 t440 = t434 + t436;
f32 t441 = t434 - t436;
f32 t442 = t437 - t435;
f32 t443 = t437 - t433;
f32 v484 = At<f32>((void*)v483, 0x0);
f32 v485 = At<f32>((void*)v483, 0x44);
f32 v486 = At<f32>((void*)v483, 0x3C);
f32 v487 = At<f32>((void*)v483, 0x40);
f32 t444 = __builtin_fabsf(t442 - v484);
u64 m1152;
u64 m1153;
u64 m1150;
f32 m1143;
f32 m1144;
f32 m1145;
f32 m1146;
f32 m1147;
f32 m1148;
f32 m1149;
if (!(t444 < 1.1920928955078125e-07f)) {
goto tail110;
}
{
f32 v488 = At<f32>((void*)v483, 0x4);
f32 t445 = __builtin_fabsf(t438 - v488);
if (!(t445 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v489 = At<f32>((void*)v483, 0x8);
f32 t446 = __builtin_fabsf(t440 - v489);
if (!(t446 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v490 = At<f32>((void*)v483, 0xC);
f32 t447 = __builtin_fabsf(v486 - v490);
if (!(t447 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v491 = At<f32>((void*)v483, 0x10);
f32 t448 = __builtin_fabsf(t439 - v491);
if (!(t448 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v492 = At<f32>((void*)v483, 0x14);
f32 t449 = __builtin_fabsf(t442 - v492);
if (!(t449 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v493 = At<f32>((void*)v483, 0x18);
f32 t450 = __builtin_fabsf(t441 - v493);
if (!(t450 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v494 = At<f32>((void*)v483, 0x1C);
f32 t451 = __builtin_fabsf(v487 - v494);
if (!(t451 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v495 = At<f32>((void*)v483, 0x20);
f32 t452 = __builtin_fabsf(t441 - v495);
if (!(t452 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v496 = At<f32>((void*)v483, 0x24);
f32 t453 = __builtin_fabsf(t440 - v496);
if (!(t453 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v497 = At<f32>((void*)v483, 0x28);
f32 t454 = __builtin_fabsf(t443 - v497);
if (!(t454 < 1.1920928955078125e-07f)) {
goto tail110;
}
f32 v498 = At<f32>((void*)v483, 0x2C);
f32 t455 = __builtin_fabsf(v485 - v498);
if (!(t455 < 1.1920928955078125e-07f)) {
goto tail110;
}
goto tail122;
}
tail110:;
{
At<f32>((void*)v483, 0x0) = t442;
At<f32>((void*)v483, 0x4) = t438;
At<f32>((void*)v483, 0x8) = t440;
At<f32>((void*)v483, 0xC) = v486;
At<f32>((void*)v483, 0x10) = t439;
At<f32>((void*)v483, 0x14) = t442;
At<f32>((void*)v483, 0x18) = t441;
At<f32>((void*)v483, 0x1C) = v487;
At<f32>((void*)v483, 0x20) = t441;
At<f32>((void*)v483, 0x24) = t440;
At<f32>((void*)v483, 0x28) = t443;
At<f32>((void*)v483, 0x2C) = v485;
u64 v499 = At<u64>((void*)v451, 0x38);
At<f32>((void*)v499, 0x3C) = v486;
At<f32>((void*)v499, 0x40) = v487;
At<f32>((void*)v499, 0x44) = v485;
u64 v500 = At<u64>((void*)v451, 0x178);
if (!(v500 == 0)) {
f32 l104 = v487;
f32 l105 = v486;
f32 l106 = t440;
f32 l107 = v485;
f32 l108 = t442;
f32 l109 = t441;
f32 l110 = t443;
u64 l111 = v500;
for (;;) {
u64 v501 = At<u64>((void*)l111, 0x18);
u64 v502 = At<u64>((void*)l111, 0x20);
u64 v503 = At<u64>((void*)l111, 0x28);
u64 t456 = (u64)(v501 + (u64)((s64)v503 >> 1));
u64 m1141;
if ((((u32)v503 >> 0) & 1) == 0) {
m1141 = v502;
} else {
u64 v504 = At<u64>((void*)t456, 0x0);
u64 t457 = (u64)((u8*)v504) + v502;
u64 v505 = At<u64>((void*)t457, 0x0);
m1141 = v505;
}
m1152 = l111;
m1153 = m1141;
m1150 = t456;
m1143 = l104;
m1144 = l105;
m1145 = l106;
m1146 = l107;
m1147 = l108;
m1148 = l109;
m1149 = l110;
goto tail111;
}
}
goto tail122;
}
tail111:;
{
u64 v506 = At<u64>((void*)m1152, 0x10);
Floats4f r82 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m1153)(m1150, v451, m1143, m1144, m1145, m1146, m1147, m1148, m1149, JUNK_S(7));
if (v506 != 0) {
f32 l112 = r82.f1;
f32 l113 = r82.f2;
f32 l114 = r82.f3;
u64 l115 = v506;
for (;;) {
u64 v507 = At<u64>((void*)l115, 0x18);
u64 v508 = At<u64>((void*)l115, 0x20);
u64 v509 = At<u64>((void*)l115, 0x28);
u64 t458 = (u64)(v507 + (u64)((s64)v509 >> 1));
u64 m1155;
if ((((u32)v509 >> 0) & 1) == 0) {
m1155 = v508;
} else {
u64 v510 = At<u64>((void*)t458, 0x0);
u64 t459 = (u64)((u8*)v510) + v508;
u64 v511 = At<u64>((void*)t459, 0x0);
m1155 = v511;
}
u64 v512 = At<u64>((void*)l115, 0x10);
Floats4f r83 = ((Floats4f (*)(u64, u64))m1155)(t458, v451);
if (v512 != 0) {
f32 nl112 = r83.f1;
f32 nl113 = r83.f2;
f32 nl114 = r83.f3;
u64 nl115 = v512;
l112 = nl112;
l113 = nl113;
l114 = nl114;
l115 = nl115;
continue;
} else {
break;
}
}
}
goto tail122;
}
tail122:;
u64 v513 = At<u64>((void*)l102, 0x198);
u64 t460 = (u64)((u8*)v513) + (l103 << 2);
u32 v514 = At<u32>((void*)t460, 0x0);
if (!((u32)(v514 + 0x1u) == 0)) {
u64 t461 = (u64)((u64)v514 & 0x1FFFFull);
u64 t463 = (u64)&((Elem10*)((u8*)v442 + 0x570160))[t461];
u64 v515 = At<u64>((void*)t463, 0x0);
if (!(v515 == 0)) {
u32 v516 = At<u32>((void*)v515, 0x18);
if (!(v516 != v514)) {
u32 v517 = (u32)At<u8>((void*)v515, 0x1C);
u32 t464 = (u32)(v517 & 0x6u);
if (!(t464 != 0x2u)) {
u64 v518 = At<u64>((void*)v515, 0x0);
u64 v519 = At<u64>((void*)v518, 0x10);
u32 r84 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v519)(v515, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r84 != 0xB85D6790u)) {
u64 v520 = At<u64>(frame, 0x50);
u64 v521 = At<u64>(frame, 0x58);
u64 v522 = At<u64>(frame, 0x30);
u64 v523 = At<u64>(frame, 0x38);
u64 v524 = At<u64>((void*)v520, 0x1DA8);
u64 t465 = (u64)(v524 + l103 * 0x18ull);
f32 v525 = At<f32>((void*)t465, 0x10);
f32 t466 = v525 * __builtin_bit_cast(f32, (u32)v522);
Fn_Init68160(v515, v521, t466);
}
}
}
}
}
u64 v526 = At<u64>(frame, 0x50);
u64 v527 = At<u64>((void*)v526, 0x1DA8);
u64 t467 = (u64)(v527 + l103 * 0x18ull);
f32 v528 = At<f32>((void*)t467, 0x10);
u64 m1245;
if (!(v528 == 1.0f)) {
m1245 = l102;
} else {
u8 t468 = __atomic_load_n((u8*)(G_7101AA0288), __ATOMIC_ACQUIRE);
if ((((u32)t468 >> 0) & 1) == 0) {
u32 r86 = Fn___cxa_guard_acquire(G_7101AA0288, 0x0, 0x0);
if (!(r86 == 0)) {
u32 v529 = At<u32>(G_7101AA01AC, 0);
u32 v530 = At<u32>(G_7101AA01B0, 0);
u32 v531 = At<u32>(G_7101AA01B4, 0);
At<u32>(G_7101AA0278, 0) = v529;
At<u32>(G_7101AA027C, 0) = v530;
u32 v532 = At<u32>(G_7101AA01B8, 0);
At<u32>(G_7101AA0278, 0x8) = v531;
At<u32>(G_7101AA0284, 0) = v532;
Fn___cxa_guard_release(G_7101AA0288);
}
}
u64 v533 = At<u64>(frame, 0x50);
u64 v534 = At<u64>((void*)v533, 0x1DA8);
u64 t469 = (u64)(v534 + l103 * 0x18ull);
u32 r88 = Fn_GetD16E00(t469);
u64 m1243;
if ((u32)(r88 + 0x1u) == 0) {
m1243 = l102;
} else {
u64 v535 = At<u64>((void*)l102, 0x20);
u32 v536 = At<u32>((void*)l102, 0x18);
At<u32>(frame, 0xE0) = v536;
u64 t470 = (u64)(G_7101AA0278) + ((u64)(u32)r88 << 2);
u32 v537 = At<u32>((void*)t470, 0x0);
u64 v538 = At<u64>((void*)v535, 0x38);
u64 v539 = At<u64>(frame, 0x20);
At<u8>(frame, 0x114) = 0x1;
Floats4f r89 = Fn_memcpy(v539, v538, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v540 = At<u64>((void*)l102, 0x10);
u64 v541 = (u64)(s32)At<u32>((void*)v540, 0x30);
if (!((u32)v541 == 0)) {
u64 v542 = At<u64>((void*)v540, 0x38);
u64 t475 = (u64)(v541 << 6);
f32 l116 = r89.f0;
f32 l117 = r89.f1;
f32 l118 = r89.f2;
f32 l119 = r89.f3;
u64 l120 = t475;
u64 l121 = v542;
for (;;) {
u32 v543 = At<u32>((void*)l121, 0x0);
if (!(v543 != v537)) {
u64 v544 = At<u64>(frame, 0x278);
u64 v545 = At<u64>(frame, 0x58);
Fn_FireConnection(v544, v545, l121, (frame + 0x60), (frame + 0xE0));
}
u64 t476 = (u64)(l120 - 0x40ull);
if (l120 != 0x40ull) {
u64 nl120 = t476;
u64 nl121 = (u64)((u64)l121 + 0x40);
l120 = nl120;
l121 = nl121;
continue;
} else {
break;
}
}
}
u64 v546 = At<u64>(frame, 0x68);
u32 m1238;
u32 t478 = __atomic_sub_fetch((u32*)((u8*)v546 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1238 = t478;
if ((s32)m1238 <= (s32)0x0u) {
u64 v547 = At<u64>(frame, 0x68);
u64 v548 = At<u64>((void*)v547, 0x0);
u64 v549 = At<u64>((void*)v548, 0x8);
((void (*)(u64))v549)(v547);
}
u64 v550 = At<u64>(frame, 0x278);
m1243 = v550;
}
m1245 = m1243;
}
m1280 = m1245;
goto tail123;
}
tail107:;
{
if (!(t401 != 0xD8u)) {
u32 v551 = At<u32>(G_7101A9E4D4, 0);
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v552 = At<u32>((void*)v451, 0x18);
At<u32>(frame, 0xE0) = v552;
At<u32>(frame, 0xE4) = v552;
u64 v553 = At<u64>((void*)v451, 0x20);
At<u32>(frame, 0xE8) = v552;
u64 v554 = At<u64>((void*)v553, 0x90);
At<u8>(frame, 0x11C) = 0x0;
At<u32>(frame, 0x120) = v551;
u32 v555 = At<u32>(G_71013CFA08, 0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = v4;
At<u32>(frame, 0x124) = v555;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v556 = At<u64>((void*)v554, 0x3FF0);
u64 v557 = At<u64>((void*)v554, 0x3FF8);
u64 v558 = At<u64>((void*)v554, 0x4000);
u64 t489 = (u64)(v556 + (u64)((s64)v558 >> 1));
u64 m1251;
if ((((u32)v558 >> 0) & 1) == 0) {
m1251 = v557;
} else {
u64 v559 = At<u64>((void*)t489, 0x0);
u64 t490 = (u64)((u8*)v559) + v557;
u64 v560 = At<u64>((void*)t490, 0x0);
m1251 = v560;
}
m1256 = m1251;
m1253 = t489;
goto tail108;
}
m1280 = l102;
goto tail123;
}
tail108:;
{
((void (*)(u64, void*))m1256)(m1253, (frame + 0xE0));
u64 v561 = At<u64>(frame, 0x130);
u32 m1259;
u32 t492 = __atomic_sub_fetch((u32*)((u8*)v561 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1259 = t492;
if ((s32)m1259 <= (s32)0x0u) {
u64 v562 = At<u64>(frame, 0x130);
u64 v563 = At<u64>((void*)v562, 0x0);
u64 v564 = At<u64>((void*)v563, 0x8);
((void (*)(u64))v564)(v562);
}
goto tail109;
}
tail109:;
{
u32 m1273;
u32 t496 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1273 = t496;
if ((s32)m1273 <= (s32)0x0u) {
u64 v565 = At<u64>((void*)v4, 0x0);
u64 v566 = At<u64>((void*)v565, 0x8);
((void (*)(u64))v566)(v4);
}
m1280 = l102;
goto tail123;
}
tail123:;
m1282 = m1280;
}
m1283 = m1282;
}
m1284 = m1283;
}
m1285 = m1284;
}
m1286 = m1285;
}
u64 v567 = (u64)(s32)At<u32>((void*)m1286, 0x180);
if ((s64)(u64)((u64)l103 + 0x1) < (s64)v567) {
u64 nl102 = m1286;
u64 nl103 = (u64)((u64)l103 + 0x1);
l102 = nl102;
l103 = nl103;
continue;
} else {
m1287 = m1286;
break;
}
}
m1289 = m1287;
m1290 = (u64)(u64)G_7101AA0278;
}
u32 v568 = At<u32>((void*)m1289, 0x244);
u64 v569 = At<u64>(frame, 0x58);
if (!((u32)(v568 + 0x1u) == 0)) {
u64 t499 = (u64)((u64)v568 & 0x1FFFFull);
u64 t501 = (u64)&((Elem10*)((u8*)v569 + 0x570160))[t499];
u64 v570 = At<u64>((void*)t501, 0x0);
if (!(v570 == 0)) {
u32 v571 = At<u32>((void*)v570, 0x18);
if (!(v571 != v568)) {
u32 v572 = (u32)At<u8>((void*)v570, 0x1C);
u32 t502 = (u32)(v572 & 0x6u);
if (!(t502 != 0x2u)) {
u64 v573 = At<u64>((void*)v570, 0x0);
u64 v574 = At<u64>((void*)v573, 0x10);
u32 r95 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v574)(v570, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r95 != 0x2C4F2D31u)) {
u32 v575 = At<u32>((void*)m1289, 0x24C);
if (!((u32)(v575 + 0x1u) == 0)) {
u64 t503 = (u64)((u64)v575 & 0x1FFFFull);
u64 t505 = (u64)&((Elem10*)((u8*)v569 + 0x570160))[t503];
u64 v576 = At<u64>((void*)t505, 0x0);
if (!(v576 == 0)) {
u32 v577 = At<u32>((void*)v576, 0x18);
if (!(v577 != v575)) {
u32 v578 = (u32)At<u8>((void*)v576, 0x1C);
u32 t506 = (u32)(v578 & 0x6u);
if (!(t506 != 0x2u)) {
u64 v579 = At<u64>((void*)v576, 0x0);
u64 v580 = At<u64>((void*)v579, 0x10);
u32 r96 = ((u32 (*)(u64))v580)(v576);
if (!(r96 != 0x4A284A1Du)) {
u64 v581 = At<u64>((void*)v569, 0x10);
u64 v582 = At<u64>((void*)v581, 0x8);
u64 v583 = At<u64>((void*)v582, 0x7F5D8);
u64 v584 = (u64)(s32)At<u32>((void*)v583, 0x0);
u64 m1305;
if ((u32)v584 == 0) {
goto tail124;
}
{
u64 v585 = At<u64>(frame, 0x50);
u64 v586 = At<u64>((void*)v583, 0x8);
u64 t507 = (u64)((u64)(s64)(s32)(u32)v584 * (u64)(s64)(s32)0x258u);
u64 m1297;
u64 l122 = (u64)((u64)v585 + 0x40);
for (;;) {
cont84:;
u64 v587 = At<u64>((void*)l122, 0x0);
u64 v588 = At<u64>((void*)l122, 0x8);
u64 l123 = v586;
u64 l124 = t507;
for (;;) {
u64 v589 = At<u64>((void*)l123, 0x0);
if (v589 == v587) {
u64 v590 = At<u64>((void*)l123, 0x8);
if (v590 != v588) {
goto tail125;
} else {
u32 v591 = At<u32>((void*)l123, 0x2C);
if (v591 == 0x1u) {
m1297 = l123;
goto brk84;
} else {
l122 = (u64)((u64)l123 + 0xA0);
goto cont84;
}
}
} else {
goto tail125;
}
tail125:;
{
u64 t508 = (u64)(l124 - 0x258ull);
if (l124 != 0x258ull) {
u64 nl123 = (u64)((u64)l123 + 0x258);
u64 nl124 = t508;
l123 = nl123;
l124 = nl124;
continue;
} else {
goto tail124;
}
}
}
}
brk84:;
m1305 = m1297;
goto tail127;
}
tail124:;
{
m1305 = 0x0;
}
tail127:;
u64 t509 = (u64)((m1305 == 0x0ull) ? (u64)(u64)G_71013C1A40 : m1305);
u64 v592 = At<u64>((void*)t509, 0x0);
u64 m1307;
u64 m1315;
u32 m1313;
u64 m1309;
f32 m1338;
v4f m1339;
f32 m1318;
f32 m1342;
f32 m1351;
f32 m1352;
u32 m1365;
u32 m1367;
u64 m1363;
void* m1364;
f32 m1358;
f32 m1359;
f32 m1353;
f32 m1360;
f32 m1354;
f32 m1361;
f32 m1362;
f32 m1372;
f32 m1403;
if (!(v592 == 0)) {
u64 v594 = At<u64>((void*)t509, 0x8);
m1307 = v594;
goto tail128;
}
{
u64 v593 = At<u64>((void*)t509, 0x8);
if (v593 != 0) {
m1307 = v593;
goto tail128;
}
goto tail137;
}
tail128:;
{
u64 v595 = At<u64>((void*)v576, 0x30);
u32 v596 = At<u32>((void*)v595, 0x308);
if (!((s32)v596 < (s32)0x1u)) {
u64 v597 = At<u64>((void*)v595, 0x310);
u64 v598 = At<u64>((void*)v597, 0x0);
u64 v599 = At<u64>((void*)v597, 0x8);
if ((v598 == v592) ? v599 == m1307 : 0) {
m1315 = v595;
m1313 = 0x0;
m1309 = 0x0;
goto tail129;
}
u64 l125 = 0x0;
for (;;) {
u32 t510 = (u32)((u32)l125 + 0x1u);
if ((s32)v596 <= (s32)(u32)(u8)t510) {
break;
} else {
u32 t511 = (u32)(t510 & 0xFFu);
u64 t512 = (u64)(v597 + ((u64)(u32)t511 << 4));
u64 v600 = At<u64>((void*)t512, 0x0);
u64 v601 = At<u64>((void*)t512, 0x8);
if ((v600 == v592) ? v601 != m1307 : 1) {
l125 = (u64)t510;
continue;
} else {
m1315 = v595;
m1313 = t511;
m1309 = (u64)t511;
goto tail129;
}
}
}
}
m1318 = 0.0f;
goto tail130;
}
tail129:;
{
u32 v602 = At<u32>((void*)m1315, 0x328);
f32 m1316;
if ((s32)v602 <= (s32)m1313) {
m1316 = 0.0f;
} else {
u64 v603 = At<u64>((void*)m1315, 0x330);
u64 t513 = (u64)((u8*)v603) + (m1309 << 2);
f32 v604 = At<f32>((void*)t513, 0x0);
m1316 = v604;
}
m1318 = m1316;
goto tail130;
}
tail130:;
{
u64 v605 = At<u64>((void*)v582, 0x7F5D0);
f32 v606 = At<f32>((void*)v605, 0x8);
u32 t514 = __builtin_bit_cast(u32, v606);
f32 m1332;
v4f m1333;
if ((u32)(0x7F800000u & (u32)~t514) == 0) {
m1332 = 0.0f;
m1333 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 v607 = At<f32>((void*)v605, 0x28);
u32 t515 = __builtin_bit_cast(u32, v607);
f32 m1327;
v4f m1328;
if ((u32)(0x7F800000u & (u32)~t515) == 0) {
m1327 = 0.0f;
m1328 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t516 = __builtin_elementwise_fma(v606, v606, 0.0f);
f32 t517 = __builtin_elementwise_fma(v607, v607, t516);
f32 v608 = At<f32>(G_71013BE960, 0);
f32 m1323;
v4f m1324;
if (!(t517 >= v608)) {
m1323 = 0.0f;
m1324 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f64 t518 = __builtin_bit_cast(f64, (u64)t515);
v4f t519 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v606, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t520 = vcombine_f32(vget_low_f32(vmulq_f32(t519, t519)), vdup_n_f32(0));
v4f t521 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t518, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t519), 1));
v4f t522 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t518, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t518, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t523 = vcombine_f32(vget_low_f32(vaddq_f32(t522, t520)), vdup_n_f32(0));
v4f t524 = vcombine_f32(vpadd_f32(vget_low_f32(t523), vget_low_f32(t523)), vdup_n_f32(0));
v4f t525 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t524)), vdup_n_f32(0));
v4f t526 = vcombine_f32(vget_low_f32(vmulq_f32(t525, t525)), vdup_n_f32(0));
v4f t527 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t524, t526)), vdup_n_f32(0));
v4f t528 = vcombine_f32(vget_low_f32(vmulq_f32(t525, t527)), vdup_n_f32(0));
v4f t529 = vcombine_f32(vget_low_f32(vmulq_f32(t528, t528)), vdup_n_f32(0));
v4f t530 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t524, t529)), vdup_n_f32(0));
v4f t531 = vcombine_f32(vget_low_f32(vmulq_f32(t528, t530)), vdup_n_f32(0));
v4f t532 = vmulxq_laneq_f32(t521, t531, 0);
f32 t533 = vgetq_lane_f32(t532, 2);
m1323 = t533;
m1324 = t532;
}
m1327 = m1323;
m1328 = m1324;
}
m1332 = m1327;
m1333 = m1328;
}
m1338 = m1332;
m1339 = m1333;
m1342 = m1318;
goto tail131;
}
tail131:;
{
f32 r97 = Fn_atan2f(m1338, vgetq_lane_f32(m1339, 0));
f32 v609 = At<f32>(G_71013BE6DC, 0);
f32 t534 = m1342 * v609;
f32 v610 = At<f32>(G_71013BE478, 0);
f32 t535 = t534 * v610;
f32 v611 = At<f32>(G_71013BEE04, 0);
f32 t536 = r97 + t535;
f32 t537 = t536 * v611;
f32 t538 = __builtin_bit_cast(f32, (u32)(t537 != t537 ? 0 : t537 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t537 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t537));
f32 t539 = (f32)__builtin_bit_cast(s32, t538);
f32 t540 = __builtin_elementwise_fma(-(t539), v610, t536);
f32 v612 = At<f32>(G_71013BED30, 0);
f32 m1349;
f32 m1350;
if (t540 > v612) {
f32 v613 = At<f32>(G_71013BEC34, 0);
f32 t541 = t540 + v613;
m1349 = t541;
m1350 = v613;
} else {
f32 v614 = At<f32>(G_71013BEB2C, 0);
f32 m1348;
if (t540 < v614) {
f32 t542 = t540 + v610;
m1348 = t542;
} else {
m1348 = t540;
}
m1349 = m1348;
m1350 = v614;
}
m1351 = m1349;
m1352 = v610;
m1353 = m1350;
m1354 = t535;
goto tail132;
}
tail132:;
{
f32 t543 = m1351 / m1352;
u64 v615 = At<u64>((void*)v570, 0x48);
At<u8>((void*)v570, 0x188) = 0x1;
u32 v616 = (u32)At<u8>((void*)v570, 0x1C);
u32 t544 = (u32)(v616 & 0xF8u);
u32 v617 = At<u32>((void*)v570, 0x148);
if (!(v615 == 0)) {
m1365 = v617;
m1367 = (u32)(t544 == 0xD8u);
m1363 = v615;
m1364 = (u8*)v570 + 0x40;
m1358 = m1351;
m1359 = m1352;
m1360 = m1353;
m1361 = m1354;
m1362 = t543;
goto tail133;
}
u64 v618 = At<u64>((void*)v570, 0x88);
if (!(v618 == 0)) {
m1365 = v617;
m1367 = (u32)(t544 == 0xD8u);
m1363 = v618;
m1364 = (u8*)v570 + 0x80;
m1358 = m1351;
m1359 = m1352;
m1360 = m1353;
m1361 = m1354;
m1362 = t543;
goto tail133;
}
m1372 = t543;
goto tail134;
}
tail133:;
{
u64 v619 = At<u64>((void*)m1363, 0x0);
u32 t545 = (u32)(((m1367 != 0) ? m1365 != 0x0u : 0) ? 1 : 0);
u64 v620 = At<u64>((void*)v619, 0x10);
((void (*)(u64, void*, u32, f32, f32, f32, f32))v620)(m1363, m1364, (u64)t545, m1358, m1359, m1360, m1361);
m1372 = m1362;
goto tail134;
}
tail134:;
{
f32 t546 = m1372 + 0.5f;
u32 v621 = (u32)At<u8>((void*)v570, 0x185);
u32 v622 = (u32)At<u8>((void*)v570, 0x188);
u32 t547 = (u32)(v621 | v622);
if (!(t547 == 0)) {
u32 v623 = (u32)At<u8>((void*)v570, 0x1C);
u32 t548 = (u32)(v623 & 0xF8u);
if (!(t548 != 0xD8u)) {
u32 v624 = At<u32>((void*)v570, 0x148);
if (!(v624 == 0)) {
u64 v625 = At<u64>((void*)v570, 0xC8);
if (!(v625 == 0)) {
u64 v626 = At<u64>((void*)v625, 0x0);
u64 v627 = At<u64>((void*)v626, 0x10);
((void (*)(u64, void*, u32, f32, f32, f32, f32))v627)(v625, (u8*)v570 + 0xC0, 0x1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
}
}
}
m1403 = t546;
goto tail135;
}
tail135:;
{
f32 v628 = At<f32>((void*)v570, 0x178);
f32 t549 = m1403 * v628;
f32 v629 = At<f32>((void*)v570, 0x170);
Fn_7100067A8C(v570, v569, 0x1, t549);
f32 v630 = At<f32>((void*)v570, 0x170);
f32 t550 = __builtin_fabsf(v629 - v630);
f32 v631 = At<f32>(G_71013BEEAC, 0);
if (!(t550 < v631)) {
u32 t551 = (u32)((v629 < v630) ? 1 : 0);
At<u8>((void*)v570, 0x186) = (u8)t551;
}
goto tail136;
}
tail136:;
{
At<u8>((void*)v570, 0x18B) = 0x1;
Fn_71000BC8FC(v570, v569, 0.0f);
goto tail137;
}
tail137:;
}
}
}
}
}
}
}
}
}
}
u64 v632 = At<u64>(frame, 0x50);
f32 v633 = At<f32>((void*)m1289, 0x1A8);
f32 v634 = At<f32>((void*)v632, 0x78);
if (!(v634 == v633)) {
u32 v635 = At<u32>((void*)m1289, 0x1A0);
u64 m1476;
if ((u32)(v635 + 0x1u) == 0) {
goto tail140;
}
{
u64 t552 = (u64)((u64)v635 & 0x1FFFFull);
u64 t553 = (u64)(v569 + (t552 << 4));
u64 t554 = (u64)((u8*)t553) + 0x570160ull;
u64 v636 = At<u64>((void*)t554, 0x0);
if (v636 == 0) {
goto tail140;
}
u32 v637 = At<u32>((void*)v636, 0x18);
if (v637 != v635) {
goto tail140;
}
u32 v638 = (u32)At<u8>((void*)v636, 0x1C);
u32 t555 = (u32)(v638 & 0x6u);
if (t555 != 0x2u) {
goto tail140;
}
m1476 = v636;
goto tail142;
}
tail140:;
{
m1476 = 0x0;
}
tail142:;
u64 v639 = At<u64>((void*)m1476, 0x0);
u64 v640 = At<u64>((void*)v639, 0x18);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v640)(m1476, JUNK_X(1), v633, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u32 v641 = (u32)At<u8>((void*)m1476, 0x1C);
u32 t556 = (u32)(v641 & 0xF8u);
if (!(t556 != 0xD8u)) {
u64 v642 = At<u64>((void*)m1476, 0x0);
u64 v643 = At<u64>((void*)v642, 0x68);
((void (*)(u64, u64, void*, void*, f32))v643)(m1476, v569, (frame + 0xA8), G_71013CB294, v634);
u32 v644 = At<u32>((void*)m1289, 0x1A4);
u64 m1480;
if ((u32)(v644 + 0x1u) == 0) {
goto tail143;
}
{
u64 t557 = (u64)((u64)v644 & 0x1FFFFull);
u64 t558 = (u64)(v569 + (t557 << 4));
u64 t559 = (u64)((u8*)t558) + 0x570160ull;
u64 v645 = At<u64>((void*)t559, 0x0);
if (v645 == 0) {
goto tail143;
}
u32 v646 = At<u32>((void*)v645, 0x18);
if (v646 != v644) {
goto tail143;
}
u32 v647 = (u32)At<u8>((void*)v645, 0x1C);
u32 t560 = (u32)(v647 & 0x6u);
if (t560 != 0x2u) {
goto tail143;
}
m1480 = v645;
goto tail145;
}
tail143:;
{
m1480 = 0x0;
}
tail145:;
u64 v648 = At<u64>((void*)m1480, 0x0);
u64 v649 = At<u64>((void*)v648, 0x18);
((void (*)(u64))v649)(m1480);
u32 v650 = (u32)At<u8>((void*)m1480, 0x1C);
u32 t561 = (u32)(v650 & 0xF8u);
if (!(t561 != 0xD8u)) {
u64 v651 = At<u64>((void*)m1480, 0x0);
u64 v652 = At<u64>((void*)v651, 0x68);
((void (*)(u64, u64, void*, void*, f32))v652)(m1480, v569, (frame + 0xA8), G_71013CB294, v634);
}
At<f32>((void*)m1289, 0x1A8) = v634;
}
}
u32 v653 = At<u32>((void*)m1289, 0x1AC);
u64 m1556;
u64 m1559;
u64 m1557;
if ((u32)(v653 + 0x1u) == 0) {
m1556 = m1289;
m1559 = v569;
m1557 = m1290;
} else {
u64 t562 = (u64)((u64)v653 & 0x1FFFFull);
u64 t563 = (u64)(v569 + (t562 << 4));
u64 t564 = (u64)((u8*)t563) + 0x570160ull;
u64 v654 = At<u64>((void*)t564, 0x0);
u64 m1551;
u64 m1554;
u64 m1552;
if (v654 == 0) {
m1551 = m1289;
m1554 = v569;
m1552 = m1290;
} else {
u32 v655 = At<u32>((void*)v654, 0x18);
u64 m1546;
u64 m1549;
u64 m1547;
if (v655 != v653) {
m1546 = m1289;
m1549 = v569;
m1547 = m1290;
} else {
u32 v656 = (u32)At<u8>((void*)v654, 0x1C);
u32 t565 = (u32)(v656 & 0x6u);
u64 m1541;
u64 m1544;
u64 m1542;
if (t565 != 0x2u) {
m1541 = m1289;
m1544 = v569;
m1542 = m1290;
} else {
u64 v657 = At<u64>((void*)v654, 0x0);
u64 v658 = At<u64>((void*)v657, 0x10);
u32 r106 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v658)(v654, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 m1536;
u64 m1539;
u64 m1537;
if (r106 != 0x38ACAAF1u) {
m1536 = m1289;
m1539 = v569;
m1537 = m1290;
} else {
u64 v659 = At<u64>(frame, 0x50);
u64 v660 = At<u64>((void*)v654, 0xD0);
u64 v661 = At<u64>((void*)v654, 0xE0);
u64 v662 = At<u64>((void*)v659, 0x60);
u64 v663 = At<u64>((void*)v659, 0x70);
u64 m1499;
u64 m1511;
u64 m1512;
u64 m1531;
u64 m1529;
u64 m1534;
u64 m1527;
u64 m1532;
if (v662 != v660) {
goto tail146;
}
{
if (!(v663 == v661)) {
goto tail146;
}
m1531 = m1289;
m1534 = v569;
m1532 = m1290;
goto tail151;
}
tail146:;
{
if (v663 == 0) {
m1499 = 0x0;
goto tail147;
}
u64 l126 = 0x0;
for (;;) {
if (v661 == l126) {
m1499 = v661;
goto tail147;
} else {
u64 t566 = (u64)((u8*)v662) + l126;
u32 v664 = (u32)At<u8>((void*)t566, 0x0);
u64 t567 = (u64)((u8*)v660) + l126;
u32 v665 = (u32)At<u8>((void*)t567, 0x0);
if (v664 != v665) {
goto tail148;
} else {
if (v663 != (u64)((u64)l126 + 0x1)) {
l126 = (u64)((u64)l126 + 0x1);
continue;
} else {
if (v663 == v661) {
break;
} else {
goto tail148;
}
}
}
}
}
m1531 = m1289;
m1534 = v569;
m1532 = m1290;
goto tail151;
}
tail147:;
{
u32 t568 = (u32)((m1499 != v663) ? 1 : 0);
u32 t569 = (u32)((v663 != v661) ? t568 : 0x0u + 1);
if (m1499 != v663) {
goto tail148;
}
if (!(t569 != 0)) {
goto tail148;
}
m1531 = m1289;
m1534 = v569;
m1532 = m1290;
goto tail151;
}
tail148:;
{
u64 v666 = At<u64>(frame, 0x50);
At<u32>(frame, 0xE0) = 0x0;
Fn_710018AE34(v654, v569, (u64)((u64)v666 + 0x60), (frame + 0xE0));
u32 v667 = At<u32>(frame, 0xE0);
if ((s32)v667 >= (s32)0x1u) {
u64 l127 = 0x0;
u64 l128 = v569;
for (;;) {
u64 t570 = (u64)((u64)(u64)((frame + 0xE8)) + (l127 << 6));
u32 v668 = (u32)At<u8>((void*)t570, 0x38);
u64 m1510;
if (v668 != 0) {
u64 v669 = At<u64>((void*)t570, 0x28);
u64 m1509;
if (v669 == 0) {
m1509 = l128;
} else {
u32 m1505;
u32 t571 = __atomic_fetch_sub((u32*)((u8*)v669 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1505 = (u32)(t571 != 0x1u);
u64 v670 = At<u64>(frame, 0x58);
if (!(m1505 != 0)) {
u64 v671 = At<u64>((void*)t570, 0x28);
if (!(v671 == 0)) {
u64 v672 = At<u64>(G_710182C348, 0);
u64 t575 = (u64)(v671 - v672);
u64 v673 = At<u64>(G_710182C348, 0x10);
u64 t576 = (u64)(t575 >> 17);
u64 t577 = (u64)(t576 & 0x7FFFFFFFFFF8ull);
u64 t578 = (u64)((u8*)v673) + t577;
u64 v674 = At<u64>((void*)t578, 0x0);
u64 v675 = At<u64>(G_710182C348, 0x20);
u64 t579 = (u64)((v674 == 0x0ull) ? v675 : v674);
if (!(t579 == 0)) {
u64 v676 = At<u64>((void*)t579, 0x0);
u64 v677 = At<u64>((void*)v676, 0x30);
((void (*)(u64, u64))v677)(t579, v671);
}
}
}
m1509 = v670;
}
m1510 = m1509;
} else {
m1510 = l128;
}
m1511 = l127;
m1512 = m1510;
goto tail149;
}
}
m1529 = v569;
m1527 = m1290;
goto tail150;
}
tail149:;
{
u64 v678 = (u64)(s32)At<u32>(frame, 0xE0);
u64 m1524;
if ((s64)(u64)((u64)m1511 + 0x1) >= (s64)v678) {
m1524 = m1512;
} else {
u64 m1521;
u64 l129 = (u64)((u64)m1511 + 0x1);
u64 l130 = m1512;
for (;;) {
u64 t580 = (u64)((u64)(u64)((frame + 0xE8)) + (l129 << 6));
u32 v679 = (u32)At<u8>((void*)t580, 0x38);
u64 m1520;
if (v679 != 0) {
u64 v680 = At<u64>((void*)t580, 0x28);
u64 m1519;
if (v680 == 0) {
m1519 = l130;
} else {
u32 m1515;
u32 t581 = __atomic_fetch_sub((u32*)((u8*)v680 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1515 = (u32)(t581 != 0x1u);
u64 v681 = At<u64>(frame, 0x58);
if (!(m1515 != 0)) {
u64 v682 = At<u64>((void*)t580, 0x28);
if (!(v682 == 0)) {
u64 v683 = At<u64>(G_710182C348, 0);
u64 t585 = (u64)(v682 - v683);
u64 v684 = At<u64>(G_710182C348, 0x10);
u64 t586 = (u64)(t585 >> 17);
u64 t587 = (u64)(t586 & 0x7FFFFFFFFFF8ull);
u64 t588 = (u64)((u8*)v684) + t587;
u64 v685 = At<u64>((void*)t588, 0x0);
u64 v686 = At<u64>(G_710182C348, 0x20);
u64 t589 = (u64)((v685 == 0x0ull) ? v686 : v685);
if (!(t589 == 0)) {
u64 v687 = At<u64>((void*)t589, 0x0);
u64 v688 = At<u64>((void*)v687, 0x30);
((void (*)(u64, u64))v688)(t589, v682);
}
}
}
m1519 = v681;
}
m1520 = m1519;
} else {
m1520 = l130;
}
u64 v689 = (u64)(s32)At<u32>(frame, 0xE0);
if ((s64)(u64)((u64)l129 + 0x1) >= (s64)v689) {
m1521 = m1520;
break;
} else {
u64 nl129 = (u64)((u64)l129 + 0x1);
u64 nl130 = m1520;
l129 = nl129;
l130 = nl130;
continue;
}
}
m1524 = m1521;
}
m1529 = m1524;
m1527 = (u64)(u64)G_710182C000;
goto tail150;
}
tail150:;
{
u64 v690 = At<u64>(frame, 0x278);
m1531 = v690;
m1534 = m1529;
m1532 = m1527;
goto tail151;
}
tail151:;
m1536 = m1531;
m1539 = m1534;
m1537 = m1532;
}
m1541 = m1536;
m1544 = m1539;
m1542 = m1537;
}
m1546 = m1541;
m1549 = m1544;
m1547 = m1542;
}
m1551 = m1546;
m1554 = m1549;
m1552 = m1547;
}
m1556 = m1551;
m1559 = m1554;
m1557 = m1552;
}
u32 v691 = At<u32>((void*)m1556, 0x128);
u64 v692 = At<u64>(frame, 0x50);
u64 m1827;
u64 m1825;
u64 m1829;
if (v691 > 0x8u) {
m1827 = v692;
m1825 = m1556;
m1829 = m1559;
} else {
At<u64>(frame, 0x70) = 0x0;
At<void*>(frame, 0x60) = G_71013BF994;
At<u64>(frame, 0x68) = 0x0;
u32 v693 = At<u32>((void*)m1556, 0x1B0);
u64 m1738;
u64 m1742;
if ((s32)v693 < (s32)0x1u) {
At<u32>(frame, 0x1C) = 0x0;
m1738 = m1556;
m1742 = m1559;
} else {
u64 v694 = At<u64>((void*)m1559, 0x10);
At<u32>(frame, 0x1C) = 0x0;
At<void*>(frame, 0x10) = (frame + 0x98);
At<void*>(frame, 0x40) = (u8*)m1559 + 0x570160;
u64 v695 = At<u64>((void*)v694, 0x8);
At<void*>(frame, 0x0) = (frame + 0xE8);
At<void*>(frame, 0x30) = (u8*)m1556 + 0x1F4;
u64 t590 = (u64)((u8*)v695) + 0x7F5D0ull;
u64 v696 = At<u64>((void*)t590, 0x0);
At<u64>(frame, 0x20) = v696;
u64 m1732;
u64 m1735;
u64 l131 = v696;
u64 l132 = m1556;
u64 l133 = m1557;
u64 l134 = 0x0;
u64 l135 = m1559;
u64 l136 = 0x0;
for (;;) {
u32 v697 = At<u32>((void*)l131, 0x170);
u64 t591 = (u64)(s32)(u32)l136;
u32 m1564;
u64 m1565;
if (v697 <= (u32)l136) {
m1564 = (u32)l136;
m1565 = t591;
} else {
u64 v698 = At<u64>((void*)l131, 0x188);
u64 t592 = (u64)(v698 + (u64)(s64)(s32)(u32)t591 * (u64)(s64)(s32)0x28u);
u64 t593 = (u64)(t592 + 0x24ull);
u32 m1561;
u64 m1562;
u64 l137 = t591;
u64 l138 = t593;
for (;;) {
u32 v699 = (u32)At<u8>((void*)l138, 0x0);
if (v699 != 0) {
m1561 = (u32)l137;
m1562 = l137;
break;
} else {
if (v697 > (u32)(u64)((u64)l137 + 0x1)) {
u64 nl137 = (u64)((u64)l137 + 0x1);
u64 nl138 = (u64)((u64)l138 + 0x28);
l137 = nl137;
l138 = nl138;
continue;
} else {
m1561 = v697;
m1562 = (u64)((u64)l137 + 0x1);
break;
}
}
}
m1564 = m1561;
m1565 = m1562;
}
u64 v700 = At<u64>((void*)l132, 0x1B8);
u64 t594 = (u64)((u8*)v700) + (l134 << 2);
u32 v701 = At<u32>((void*)t594, 0x0);
u64 m1728;
u64 m1727;
u64 m1729;
u64 m1730;
if ((u32)(v701 + 0x1u) == 0) {
goto tail154;
}
{
u64 v702 = At<u64>(frame, 0x40);
u64 t595 = (u64)((u64)v701 & 0x1FFFFull);
u64 t597 = (u64)&((Elem10*)((u8*)v702))[t595];
u64 v703 = At<u64>((void*)t597, 0x0);
if (v703 == 0) {
goto tail154;
}
u32 v704 = At<u32>((void*)v703, 0x18);
if (v704 != v701) {
goto tail154;
}
u32 v705 = (u32)At<u8>((void*)v703, 0x1C);
u32 t598 = (u32)(v705 & 0x6u);
if (t598 != 0x2u) {
goto tail154;
}
u32 v706 = At<u32>(G_7101A9E4C0, 0);
u64 v707 = At<u64>((void*)v703, 0x0);
u64 v708 = At<u64>((void*)v707, 0x18);
u32 r110 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v708)(v703, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 m1723;
u64 m1722;
u64 m1724;
u64 m1725;
if (r110 != 0x25D40AC3u) {
u64 v709 = At<u64>(frame, 0x58);
u64 v710 = At<u64>(frame, 0x278);
m1723 = v710;
m1722 = l131;
m1724 = l133;
m1725 = v709;
} else {
u32 v711 = At<u32>((void*)l131, 0x170);
u32 m1641;
u64 m1639;
u64 m1642;
u32 m1640;
if (v711 <= m1564) {
u32 v712 = (u32)At<u8>((void*)v703, 0x1C);
u32 t599 = (u32)(v712 & 0xF8u);
u32 v713 = At<u32>(G_7101AA01C8, 0);
u64 v714 = At<u64>(frame, 0x58);
u32 t600 = (u32)((t599 == 0xD8u) ? v713 : v706);
u64 v715 = At<u64>(frame, 0x278);
u64 v716 = At<u64>((void*)v715, 0x1C8);
u64 t601 = (u64)((u8*)v716) + (l134 << 2);
u32 v717 = At<u32>((void*)t601, 0x0);
if (!((u32)(v717 + 0x1u) == 0)) {
u64 v718 = At<u64>(frame, 0x40);
u64 t602 = (u64)((u64)v717 & 0x1FFFFull);
u64 t604 = (u64)&((Elem10*)((u8*)v718))[t602];
u64 v719 = At<u64>((void*)t604, 0x0);
if (!(v719 == 0)) {
u32 v720 = At<u32>((void*)v719, 0x18);
if (!(v720 != v717)) {
u32 v721 = (u32)At<u8>((void*)v719, 0x1C);
u32 t605 = (u32)(v721 & 0x6u);
if (!(t605 != 0x2u)) {
u64 v722 = At<u64>((void*)v719, 0x0);
u64 v723 = At<u64>((void*)v722, 0x10);
u32 r111 = ((u32 (*)(u64))v723)(v719);
if (!(r111 != 0x38ACAAF1u)) {
At<u32>(frame, 0xE0) = 0x0;
At<void*>(frame, 0x90) = G_71013BF994;
u64 v724 = At<u64>(frame, 0x10);
At<u64>((void*)v724, 0x0) = 0x0;
At<u64>((void*)v724, 0x8) = 0x0;
Fn_710018AE34(v719, v714, (u64)(u64)(frame + 0x90), (frame + 0xE0));
u32 v725 = At<u32>(frame, 0xE0);
if ((s32)v725 >= (s32)0x1u) {
u64 l139 = 0x0;
for (;;) {
u64 v726 = At<u64>(frame, 0x0);
u64 t606 = (u64)(v726 + (l139 << 6));
u32 v727 = (u32)At<u8>((void*)t606, 0x38);
if (v727 != 0) {
u64 v728 = At<u64>((void*)t606, 0x28);
if (!(v728 == 0)) {
u32 m1569;
u32 t607 = __atomic_fetch_sub((u32*)((u8*)v728 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1569 = (u32)(t607 != 0x1u);
if (!(m1569 != 0)) {
u64 v729 = At<u64>((void*)t606, 0x28);
if (!(v729 == 0)) {
u64 v730 = At<u64>(G_710182C348, 0x10);
u64 v731 = At<u64>(G_710182C348, 0);
u64 t611 = (u64)(v729 - v731);
u64 t612 = (u64)(t611 >> 17);
u64 t613 = (u64)(t612 & 0x7FFFFFFFFFF8ull);
u64 t614 = (u64)((u8*)v730) + t613;
u64 v732 = At<u64>((void*)t614, 0x0);
u64 v733 = At<u64>(G_710182C348, 0x20);
u64 t615 = (u64)((v732 == 0x0ull) ? v733 : v732);
if (!(t615 == 0)) {
u64 v734 = At<u64>((void*)t615, 0x0);
u64 v735 = At<u64>((void*)v734, 0x30);
((void (*)(u64, u64))v735)(t615, v729);
}
}
}
}
}
u64 v736 = (u64)(s32)At<u32>(frame, 0xE0);
if ((s64)(u64)((u64)l139 + 0x1) >= (s64)v736) {
break;
} else {
l139 = (u64)((u64)l139 + 0x1);
continue;
}
}
}
}
}
}
}
}
u64 v737 = At<u64>((void*)v715, 0x1E8);
u64 t616 = (u64)((u8*)v737) + (l134 << 2);
At<u32>((void*)t616, 0x0) = 0xFFFFFFFF;
m1641 = t600;
m1639 = l133;
m1642 = v714;
m1640 = 0x0;
} else {
u64 v738 = At<u64>((void*)l131, 0x188);
u32 v739 = At<u32>(G_7101AA01C4, 0);
u64 v740 = At<u64>(frame, 0x58);
u64 t617 = (u64)(v738 + m1565 * 0x28ull);
u32 v741 = (u32)At<u8>((void*)v703, 0x1C);
u32 t618 = (u32)(v741 & 0xF8u);
u64 v742 = At<u64>((void*)v703, 0x0);
f32 v743 = At<f32>((void*)t617, 0x1C);
u32 t619 = (u32)((t618 == 0xD8u) ? v706 : v739);
u64 v744 = At<u64>((void*)v742, 0x68);
((void (*)(u64, u64, void*, void*, f32))v744)(v703, v740, (frame + 0xA8), G_71013CB294, v743);
u64 v745 = At<u64>(frame, 0x278);
u64 v746 = At<u64>((void*)l131, 0x178);
u64 v747 = At<u64>((void*)v745, 0x1E8);
u64 t620 = (u64)((u8*)v746) + (m1565 << 2);
u32 v748 = At<u32>((void*)t620, 0x0);
u64 t621 = (u64)((u8*)v747) + (l134 << 2);
u32 v749 = At<u32>((void*)t621, 0x0);
if (!(v749 == v748)) {
u64 t622 = (u64)((u8*)v747) + (l134 << 2);
At<u32>((void*)t622, 0x0) = v748;
u64 v750 = At<u64>((void*)v745, 0x1C8);
u64 t623 = (u64)((u8*)v750) + (l134 << 2);
u32 v751 = At<u32>((void*)t623, 0x0);
u64 m1603;
if ((u32)(v751 + 0x1u) == 0) {
m1603 = v745;
} else {
u64 v752 = At<u64>(frame, 0x40);
u64 t624 = (u64)((u64)v751 & 0x1FFFFull);
u64 t626 = (u64)&((Elem10*)((u8*)v752))[t624];
u64 v753 = At<u64>((void*)t626, 0x0);
u64 m1601;
if (v753 == 0) {
m1601 = v745;
} else {
u32 v754 = At<u32>((void*)v753, 0x18);
u64 m1599;
if (v754 != v751) {
m1599 = v745;
} else {
u32 v755 = (u32)At<u8>((void*)v753, 0x1C);
u32 t627 = (u32)(v755 & 0x6u);
u64 m1597;
if (t627 != 0x2u) {
m1597 = v745;
} else {
u64 v756 = At<u64>((void*)v753, 0x0);
u64 v757 = At<u64>((void*)v756, 0x10);
u32 r115 = ((u32 (*)(u64))v757)(v753);
u64 m1595;
if (r115 != 0x38ACAAF1u) {
m1595 = v745;
} else {
u64 v758 = At<u64>(frame, 0x58);
At<u32>(frame, 0xE0) = 0x0;
Fn_710018AE34(v753, v758, t617, (frame + 0xE0));
u32 v759 = At<u32>(frame, 0xE0);
if ((s32)v759 >= (s32)0x1u) {
u64 l140 = 0x0;
for (;;) {
u64 v760 = At<u64>(frame, 0x0);
u64 t628 = (u64)(v760 + (l140 << 6));
u32 v761 = (u32)At<u8>((void*)t628, 0x38);
if (v761 != 0) {
u64 v762 = At<u64>((void*)t628, 0x28);
if (!(v762 == 0)) {
u32 m1588;
u32 t629 = __atomic_fetch_sub((u32*)((u8*)v762 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1588 = (u32)(t629 != 0x1u);
if (!(m1588 != 0)) {
u64 v763 = At<u64>((void*)t628, 0x28);
if (!(v763 == 0)) {
u64 v764 = At<u64>(G_710182C348, 0x10);
u64 v765 = At<u64>(G_710182C348, 0);
u64 t633 = (u64)(v763 - v765);
u64 t634 = (u64)(t633 >> 17);
u64 t635 = (u64)(t634 & 0x7FFFFFFFFFF8ull);
u64 t636 = (u64)((u8*)v764) + t635;
u64 v766 = At<u64>((void*)t636, 0x0);
u64 v767 = At<u64>(G_710182C348, 0x20);
u64 t637 = (u64)((v766 == 0x0ull) ? v767 : v766);
if (!(t637 == 0)) {
u64 v768 = At<u64>((void*)t637, 0x0);
u64 v769 = At<u64>((void*)v768, 0x30);
((void (*)(u64, u64))v769)(t637, v763);
}
}
}
}
}
u64 v770 = (u64)(s32)At<u32>(frame, 0xE0);
if ((s64)(u64)((u64)l140 + 0x1) >= (s64)v770) {
break;
} else {
l140 = (u64)((u64)l140 + 0x1);
continue;
}
}
}
u64 v771 = At<u64>(frame, 0x278);
m1595 = v771;
}
m1597 = m1595;
}
m1599 = m1597;
}
m1601 = m1599;
}
m1603 = m1601;
}
u64 v772 = At<u64>((void*)m1603, 0x1D8);
u64 t638 = (u64)((u8*)v772) + (l134 << 2);
u32 v773 = At<u32>((void*)t638, 0x0);
if (!((u32)(v773 + 0x1u) == 0)) {
u64 v774 = At<u64>(frame, 0x40);
u64 t639 = (u64)((u64)v773 & 0x1FFFFull);
u64 t641 = (u64)&((Elem10*)((u8*)v774))[t639];
u64 v775 = At<u64>((void*)t641, 0x0);
if (!(v775 == 0)) {
u32 v776 = At<u32>((void*)v775, 0x18);
if (!(v776 != v773)) {
u32 v777 = (u32)At<u8>((void*)v775, 0x1C);
u32 t642 = (u32)(v777 & 0x6u);
if (!(t642 != 0x2u)) {
u64 v778 = At<u64>((void*)v775, 0x0);
u64 v779 = At<u64>((void*)v778, 0x10);
u32 r118 = ((u32 (*)(u64, u64))v779)(v775, JUNK_X(1));
if (!(r118 != 0xD8726471u)) {
u64 t643 = (u64)(v738 + m1565 * 0x28ull);
u32 v780 = At<u32>((void*)t643, 0x18);
u32 v781 = At<u32>((void*)v775, 0x90);
if (!(v780 == v781)) {
u64 v782 = At<u64>((void*)m1603, 0x20);
void* m1606;
if (v782 != 0) {
m1606 = (u8*)v782 + 0x18;
} else {
m1606 = G_71013CE3C0;
}
u32 v783 = At<u32>((void*)m1606, 0x0);
Fn_71008F3CF4(v775, (u64)v783, (u64)v780);
}
}
}
}
}
}
}
u64 t644 = (u64)(v738 + m1565 * 0x28ull);
u32 v784 = At<u32>((void*)t644, 0x20);
u64 m1635;
if (v784 == 0) {
u64 v785 = At<u64>(frame, 0x58);
m1635 = v785;
} else {
u32 v786 = At<u32>(frame, 0x1C);
u32 t645 = (u32)(0x1u << ((u32)l134 & 31));
u64 v787 = At<u64>(frame, 0x58);
u32 t646 = (u32)(t645 | v786);
u64 v788 = At<u64>((void*)t617, 0x8);
At<u32>(frame, 0x1C) = t646;
u64 v789 = At<u64>(frame, 0x68);
u64 m1628;
if (v789 == 0) {
goto tail156;
}
{
if (!(v789 == v788)) {
goto tail156;
}
u64 v790 = At<u64>((void*)t617, 0x0);
At<u64>(frame, 0x60) = v790;
u64 v791 = At<u64>((void*)t617, 0x10);
At<u64>(frame, 0x70) = v791;
goto tail159;
}
tail156:;
{
if (v789 != 0) {
u32 m1624;
u32 t647 = __atomic_fetch_sub((u32*)((u8*)v789 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1624 = (u32)(t647 == 0x1u);
if (m1624 != 0) {
u64 v792 = At<u64>(frame, 0x68);
if (!(v792 == 0)) {
u64 v793 = At<u64>(G_710182C348, 0x10);
u64 v794 = At<u64>(G_710182C348, 0);
u64 t651 = (u64)(v792 - v794);
u64 t652 = (u64)(t651 >> 17);
u64 t653 = (u64)(t652 & 0x7FFFFFFFFFF8ull);
u64 t654 = (u64)((u8*)v793) + t653;
u64 v795 = At<u64>((void*)t654, 0x0);
u64 v796 = At<u64>(G_710182C348, 0x20);
u64 t655 = (u64)((v795 == 0x0ull) ? v796 : v795);
if (!(t655 == 0)) {
u64 v797 = At<u64>((void*)t655, 0x0);
u64 v798 = At<u64>((void*)v797, 0x30);
((void (*)(u64, u64, u64))v798)(t655, v792, JUNK_X(2));
}
}
}
goto tail157;
}
m1628 = v788;
goto tail158;
}
tail157:;
{
u64 v799 = At<u64>((void*)t617, 0x8);
m1628 = v799;
goto tail158;
}
tail158:;
{
At<u64>(frame, 0x68) = m1628;
u64 v800 = At<u64>((void*)t617, 0x0);
At<u64>(frame, 0x60) = v800;
u64 v801 = At<u64>((void*)t617, 0x10);
At<u64>(frame, 0x70) = v801;
if (!(m1628 == 0)) {
__atomic_add_fetch((u32*)((u8*)m1628 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
goto tail159;
}
tail159:;
m1635 = v787;
}
m1641 = t619;
m1639 = l131;
m1642 = m1635;
m1640 = v784;
}
u32 v802 = At<u32>(G_7101A9E4C0, 0);
u64 m1680;
u64 m1679;
if (m1641 != v802) {
u64 v803 = At<u64>(frame, 0x278);
u64 v804 = At<u64>((void*)v803, 0x10);
u32 v805 = At<u32>((void*)v804, 0x30);
u64 v806 = At<u64>((void*)v804, 0x38);
u64 t660 = (u64)(s32)v805;
u64 t661 = (u64)(v806 + (t660 << 6));
u32 m1662;
u64 m1658;
u64 m1659;
u64 m1660;
u64 m1657;
u64 m1661;
u32 m1656;
u64 m1652;
u64 m1653;
u64 m1654;
u64 m1655;
if (m1641 == 0) {
if (v805 == 0) {
u64 v807 = At<u64>(frame, 0x58);
m1657 = v807;
goto tail160;
}
u64 t662 = (u64)(t660 << 6);
u64 m1647;
u64 m1648;
u64 l141 = t660;
u64 l142 = v806;
u64 l143 = t662;
for (;;) {
u64 v808 = At<u64>((void*)l142, 0x20);
if (v808 == 0) {
goto tail161;
} else {
u64 v809 = At<u64>((void*)v808, 0x0);
u64 v810 = At<u64>((void*)v809, 0x10);
u32 r121 = ((u32 (*)(u64, u64, u64))v810)(v808, JUNK_X(1), JUNK_X(2));
if (r121 == 0xCEAE520u) {
m1647 = l143;
m1648 = l142;
break;
} else {
goto tail161;
}
}
tail161:;
{
u64 t663 = (u64)(l143 - 0x40ull);
if (l143 != 0x40ull) {
u64 nl142 = (u64)((u64)l142 + 0x40);
u64 nl143 = t663;
l142 = nl142;
l143 = nl143;
continue;
} else {
m1647 = t663;
m1648 = t661;
break;
}
}
}
u64 v811 = At<u64>((void*)v804, 0x38);
u32 v812 = At<u32>((void*)v804, 0x30);
u64 v813 = At<u64>(frame, 0x58);
m1656 = v812;
m1652 = v811;
m1653 = m1647;
m1654 = m1648;
m1655 = v813;
} else {
if (v805 == 0) {
m1657 = m1642;
goto tail160;
}
u64 t664 = (u64)(t660 << 6);
u64 m1650;
u64 l144 = 0x0;
for (;;) {
u64 t665 = (u64)((u8*)v806) + l144;
u32 v814 = At<u32>((void*)t665, 0x0);
if (m1641 == v814) {
u64 t666 = (u64)(v806 + l144);
m1650 = t666;
break;
} else {
if (t664 != (u64)((u64)l144 + 0x40)) {
l144 = (u64)((u64)l144 + 0x40);
continue;
} else {
m1650 = t661;
break;
}
}
}
m1656 = v805;
m1652 = v806;
m1653 = m1639;
m1654 = m1650;
m1655 = m1642;
}
m1662 = m1656;
m1658 = m1652;
m1659 = m1653;
m1660 = m1654;
m1661 = m1655;
goto tail163;
tail160:;
{
m1662 = v805;
m1658 = v806;
m1659 = m1639;
m1660 = v806;
m1661 = m1657;
}
tail163:;
u64 t667 = (u64)(s32)m1662;
u64 t668 = (u64)(m1658 + (t667 << 6));
u64 l145 = m1659;
u64 l146 = m1660;
u64 l147 = m1661;
for (;;) {
cont102:;
if (l146 == t668) {
break;
} else {
u64 v815 = At<u64>((void*)l146, 0x20);
u32 v816 = At<u32>((void*)v815, 0x8);
if (!(l134 != (u64)v816)) {
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0xE8) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v817 = At<u64>(frame, 0x278);
Fn_FireConnection(v817, l147, l146, (frame + 0xE0), (frame + 0xA8));
u64 v818 = At<u64>(frame, 0xE8);
u32 m1666;
u32 t674 = __atomic_sub_fetch((u32*)((u8*)v818 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1666 = t674;
if ((s32)m1666 <= (s32)0x0u) {
u64 v819 = At<u64>(frame, 0xE8);
u64 v820 = At<u64>((void*)v819, 0x0);
u64 v821 = At<u64>((void*)v820, 0x8);
((void (*)(u64))v821)(v819);
}
}
u64 v822 = At<u64>((void*)v804, 0x38);
u64 v823 = (u64)(s32)At<u32>((void*)v804, 0x30);
u64 t677 = (u64)(v822 + (v823 << 6));
u32 v824 = At<u32>(G_7101A9E4C0, 0);
if (m1641 == v824) {
u64 m1676;
if ((u64)((u64)l146 + 0x40) == t677) {
m1676 = (u64)((u64)l146 + 0x40);
} else {
u64 m1675;
u64 l148 = (u64)((u64)l146 + 0x40);
for (;;) {
u64 v825 = At<u64>((void*)l148, 0x20);
if (v825 == 0) {
goto tail164;
} else {
u64 v826 = At<u64>((void*)v825, 0x0);
u64 v827 = At<u64>((void*)v826, 0x10);
u32 r124 = ((u32 (*)(u64, u64, u64))v827)(v825, JUNK_X(1), JUNK_X(2));
if (r124 == 0xCEAE520u) {
m1675 = l148;
break;
} else {
goto tail164;
}
}
tail164:;
{
if ((u64)((u64)l148 + 0x40) != t677) {
l148 = (u64)((u64)l148 + 0x40);
continue;
} else {
m1675 = t677;
break;
}
}
}
m1676 = m1675;
}
u64 v828 = At<u64>(frame, 0x58);
u64 nl145 = t677;
u64 nl146 = m1676;
u64 nl147 = v828;
l145 = nl145;
l146 = nl146;
l147 = nl147;
continue;
} else {
if ((u64)((u64)l146 + 0x40) == t677) {
u64 nl145 = t677;
u64 nl146 = (u64)((u64)l146 + 0x40);
l145 = nl145;
l146 = nl146;
continue;
} else {
u64 l149 = (u64)((u64)l146 + 0x40);
for (;;) {
u32 v829 = At<u32>((void*)l149, 0x0);
if (m1641 == v829) {
u64 nl145 = t677;
u64 nl146 = l149;
l145 = nl145;
l146 = nl146;
goto cont102;
} else {
if ((u64)((u64)l149 + 0x40) != t677) {
l149 = (u64)((u64)l149 + 0x40);
continue;
} else {
u64 nl145 = t677;
u64 nl146 = t677;
l145 = nl145;
l146 = nl146;
goto cont102;
}
}
}
}
}
}
}
m1680 = l147;
m1679 = l145;
} else {
m1680 = m1642;
m1679 = m1639;
}
u64 v830 = At<u64>(frame, 0x30);
u64 t678 = (u64)((u8*)v830) + (l134 << 2);
u32 v831 = At<u32>((void*)t678, 0x0);
u64 m1720;
u64 m1721;
if (v831 != m1640) {
u64 t679 = (u64)((u8*)v830) + (l134 << 2);
At<u32>((void*)t679, 0x0) = m1640;
u8 t680 = __atomic_load_n((u8*)(G_7101AA02A0), __ATOMIC_ACQUIRE);
u64 v832 = At<u64>(frame, 0x278);
if ((((u32)t680 >> 0) & 1) == 0) {
u32 r125 = Fn___cxa_guard_acquire(G_7101AA02A0, JUNK_X(1), JUNK_X(2));
if (!(r125 == 0)) {
u32 v833 = At<u32>(G_7101AA01CC, 0);
u32 v834 = At<u32>(G_7101AA01D0, 0);
At<u32>(G_7101AA0290, 0) = v833;
At<u32>(G_7101AA0294, 0) = v834;
u32 v835 = At<u32>(G_7101AA01D4, 0);
At<u32>(G_7101AA0290, 0x8) = v835;
Fn___cxa_guard_release(G_7101AA02A0);
}
}
u64 v836 = At<u64>((void*)v832, 0x10);
u64 t681 = (u64)(G_7101AA0290) + ((u64)(s32)m1640 << 2);
u32 v837 = At<u32>((void*)t681, 0x0);
u32 v838 = At<u32>((void*)v836, 0x30);
u64 v839 = At<u64>((void*)v836, 0x38);
u64 t682 = (u64)(s32)v838;
u64 t683 = (u64)(v839 + (t682 << 6));
u32 m1703;
u64 m1700;
u64 m1701;
u64 m1699;
u64 m1702;
u32 m1698;
u64 m1695;
u64 m1696;
u64 m1697;
if (v837 == 0) {
if (v838 == 0) {
u64 v840 = At<u64>(frame, 0x58);
m1699 = v840;
goto tail166;
}
u64 t684 = (u64)(t682 << 6);
u64 m1690;
u64 l150 = v839;
u64 l151 = t684;
for (;;) {
u64 v841 = At<u64>((void*)l150, 0x20);
if (v841 == 0) {
goto tail167;
} else {
u64 v842 = At<u64>((void*)v841, 0x0);
u64 v843 = At<u64>((void*)v842, 0x10);
u32 r127 = ((u32 (*)(u64, u64, u64))v843)(v841, JUNK_X(1), JUNK_X(2));
if (r127 == 0xCEAE520u) {
m1690 = l150;
break;
} else {
goto tail167;
}
}
tail167:;
{
u64 t685 = (u64)(l151 - 0x40ull);
if (l151 != 0x40ull) {
u64 nl150 = (u64)((u64)l150 + 0x40);
u64 nl151 = t685;
l150 = nl150;
l151 = nl151;
continue;
} else {
m1690 = t683;
break;
}
}
}
u64 v844 = At<u64>((void*)v836, 0x38);
u32 v845 = At<u32>((void*)v836, 0x30);
u64 v846 = At<u64>(frame, 0x58);
m1698 = v845;
m1695 = v844;
m1696 = m1690;
m1697 = v846;
} else {
if (v838 == 0) {
m1699 = m1680;
goto tail166;
}
u64 t686 = (u64)(t682 << 6);
u64 m1693;
u64 l152 = 0x0;
for (;;) {
u64 t687 = (u64)((u8*)v839) + l152;
u32 v847 = At<u32>((void*)t687, 0x0);
if (v837 == v847) {
u64 t688 = (u64)(v839 + l152);
m1693 = t688;
break;
} else {
if (t686 != (u64)((u64)l152 + 0x40)) {
l152 = (u64)((u64)l152 + 0x40);
continue;
} else {
m1693 = t683;
break;
}
}
}
m1698 = v838;
m1695 = v839;
m1696 = m1693;
m1697 = m1680;
}
m1703 = m1698;
m1700 = m1695;
m1701 = m1696;
m1702 = m1697;
goto tail169;
tail166:;
{
m1703 = v838;
m1700 = v839;
m1701 = v839;
m1702 = m1699;
}
tail169:;
u64 t689 = (u64)(s32)m1703;
u64 t690 = (u64)(m1700 + (t689 << 6));
u64 l153 = m1701;
u64 l154 = m1702;
for (;;) {
cont109:;
if (l153 == t690) {
break;
} else {
u64 v848 = At<u64>((void*)l153, 0x20);
u32 v849 = At<u32>((void*)v848, 0x8);
if (!(l134 != (u64)v849)) {
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0xE8) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v850 = At<u64>(frame, 0x278);
Fn_FireConnection(v850, l154, l153, (frame + 0xE0), (frame + 0xA8));
u64 v851 = At<u64>(frame, 0xE8);
u32 m1707;
u32 t696 = __atomic_sub_fetch((u32*)((u8*)v851 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1707 = t696;
if ((s32)m1707 <= (s32)0x0u) {
u64 v852 = At<u64>(frame, 0xE8);
u64 v853 = At<u64>((void*)v852, 0x0);
u64 v854 = At<u64>((void*)v853, 0x8);
((void (*)(u64))v854)(v852);
}
}
u64 v855 = At<u64>((void*)v836, 0x38);
u64 v856 = (u64)(s32)At<u32>((void*)v836, 0x30);
u64 t699 = (u64)(v855 + (v856 << 6));
u32 v857 = At<u32>(G_7101A9E4C0, 0);
if (v837 == v857) {
u64 m1717;
if ((u64)((u64)l153 + 0x40) == t699) {
m1717 = (u64)((u64)l153 + 0x40);
} else {
u64 m1716;
u64 l155 = (u64)((u64)l153 + 0x40);
for (;;) {
u64 v858 = At<u64>((void*)l155, 0x20);
if (v858 == 0) {
goto tail170;
} else {
u64 v859 = At<u64>((void*)v858, 0x0);
u64 v860 = At<u64>((void*)v859, 0x10);
u32 r130 = ((u32 (*)(u64, u64, u64))v860)(v858, JUNK_X(1), JUNK_X(2));
if (r130 == 0xCEAE520u) {
m1716 = l155;
break;
} else {
goto tail170;
}
}
tail170:;
{
if ((u64)((u64)l155 + 0x40) != t699) {
l155 = (u64)((u64)l155 + 0x40);
continue;
} else {
m1716 = t699;
break;
}
}
}
m1717 = m1716;
}
u64 v861 = At<u64>(frame, 0x58);
u64 nl153 = m1717;
u64 nl154 = v861;
l153 = nl153;
l154 = nl154;
continue;
} else {
if ((u64)((u64)l153 + 0x40) == t699) {
l153 = (u64)((u64)l153 + 0x40);
continue;
} else {
u64 l156 = (u64)((u64)l153 + 0x40);
for (;;) {
u32 v862 = At<u32>((void*)l156, 0x0);
if (v837 == v862) {
l153 = l156;
goto cont109;
} else {
if ((u64)((u64)l156 + 0x40) != t699) {
l156 = (u64)((u64)l156 + 0x40);
continue;
} else {
l153 = t699;
goto cont109;
}
}
}
}
}
}
}
m1720 = v836;
m1721 = l154;
} else {
m1720 = m1679;
m1721 = m1680;
}
u64 v863 = At<u64>(frame, 0x278);
u64 v864 = At<u64>(frame, 0x20);
m1723 = v863;
m1722 = v864;
m1724 = m1720;
m1725 = m1721;
}
m1728 = m1723;
m1727 = m1722;
m1729 = m1724;
m1730 = m1725;
goto tail172;
}
tail154:;
{
u64 v865 = At<u64>(frame, 0x58);
m1728 = l132;
m1727 = l131;
m1729 = l133;
m1730 = v865;
}
tail172:;
u64 v866 = (u64)(s32)At<u32>((void*)m1728, 0x1B0);
u32 t700 = (u32)(m1564 + 0x1u);
if ((s64)(u64)((u64)l134 + 0x1) < (s64)v866) {
u64 nl131 = m1727;
u64 nl132 = m1728;
u64 nl133 = m1729;
u64 nl134 = (u64)((u64)l134 + 0x1);
u64 nl135 = m1730;
u64 nl136 = (u64)t700;
l131 = nl131;
l132 = nl132;
l133 = nl133;
l134 = nl134;
l135 = nl135;
l136 = nl136;
continue;
} else {
m1732 = m1728;
m1735 = m1730;
break;
}
}
m1738 = m1732;
m1742 = m1735;
}
u32 v867 = At<u32>((void*)m1738, 0x208);
u32 v868 = At<u32>(frame, 0x1C);
if (!(v868 == v867)) {
At<u64>(frame, 0x148) = 0x0;
At<u16>(frame, 0x150) = 0x0;
At<void*>(frame, 0xE0) = G_71017DF7C8;
At<void*>(frame, 0xE8) = G_71013A57F2;
u64 v869 = At<u64>(G_71013CB294, 0);
u64 v870 = At<u64>(G_71013CB294, 0x8);
u32 v871 = At<u32>(G_71013CB294, 0x10);
At<u64>(frame, 0xF0) = 0x0;
At<u64>(frame, 0xF8) = 0x0;
At<u32>(frame, 0x140) = v871;
At<u64>(frame, 0x130) = v869;
At<u64>(frame, 0x138) = v870;
u32 t701 = (u32)(v868 - 0x1u);
At<u32>(frame, 0x144) = 0x1;
At<u64>(frame, 0x100) = 0x0;
At<u64>(frame, 0x108) = 0x0;
At<u64>(frame, 0x110) = 0x0;
At<u64>(frame, 0x118) = 0x0;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0x128) = 0x0;
u64 m1809;
if ((u32)(v868 & t701) != 0) {
u64 v872 = At<u64>((void*)m1738, 0x30);
u64 v873 = At<u64>((void*)v872, 0x60);
u64 v874 = At<u64>((void*)v872, 0x68);
u64 v875 = At<u64>((void*)v872, 0x70);
At<u64>(frame, 0xE8) = v873;
At<u64>(frame, 0xF0) = v874;
At<u64>(frame, 0xF8) = v875;
u32 m1747;
if (v874 != 0) {
__atomic_add_fetch((u32*)((u8*)v874 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v876 = At<u32>(frame, 0x144);
m1747 = v876;
} else {
m1747 = 0x1;
}
u64 t706 = (u64)(m1738 + ((u64)(s32)m1747 << 2));
m1809 = t706;
goto tail173;
}
{
if (!(v868 == 0)) {
u8 t711 = __atomic_load_n((u8*)(G_7101AA02C0), __ATOMIC_ACQUIRE);
if ((((u32)t711 >> 0) & 1) == 0) {
u32 r133 = Fn___cxa_guard_acquire(G_7101AA02C0, JUNK_X(1), JUNK_X(2));
if (!(r133 == 0)) {
At<void*>(G_7101AA02A8, 0) = G_71013A255C;
At<u64>(G_7101AA02B0, 0) = 0x0;
At<u64>(G_7101AA02A8, 0x10) = 0x9;
Fn_7100015B50(G_710097F080, G_7101AA02A8, G_71017725E0);
Fn___cxa_guard_release(G_7101AA02C0);
}
}
u8 t712 = __atomic_load_n((u8*)(G_7101AA02E0), __ATOMIC_ACQUIRE);
if ((((u32)t712 >> 0) & 1) == 0) {
u32 r136 = Fn___cxa_guard_acquire(G_7101AA02E0, JUNK_X(1), JUNK_X(2));
if (!(r136 == 0)) {
At<void*>(G_7101AA02C8, 0) = G_71013A9AFD;
At<u64>(G_7101AA02D0, 0) = 0x0;
At<u64>(G_7101AA02C8, 0x10) = 0x9;
Fn_7100015B50(G_710097F080, G_7101AA02C8, G_71017725E0);
Fn___cxa_guard_release(G_7101AA02E0);
}
}
u64 v883 = At<u64>((void*)m1738, 0x30);
u64 v884 = At<u64>(frame, 0xF0);
u64 v885 = At<u64>((void*)v883, 0x50);
u64 m1774;
if (v884 == 0) {
goto tail174;
}
{
if (!(v884 == v885)) {
goto tail174;
}
u64 v886 = At<u64>((void*)v883, 0x48);
At<u64>(frame, 0xE8) = v886;
u64 v887 = At<u64>((void*)v883, 0x58);
At<u64>(frame, 0xF8) = v887;
goto tail177;
}
tail174:;
{
if (v884 != 0) {
u32 m1770;
u32 t713 = __atomic_fetch_sub((u32*)((u8*)v884 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1770 = (u32)(t713 == 0x1u);
if (m1770 != 0) {
u64 v888 = At<u64>(frame, 0xF0);
if (!(v888 == 0)) {
u64 v889 = At<u64>(G_710182C348, 0x10);
u64 v890 = At<u64>(G_710182C348, 0);
u64 t717 = (u64)(v888 - v890);
u64 t718 = (u64)(t717 >> 17);
u64 t719 = (u64)(t718 & 0x7FFFFFFFFFF8ull);
u64 t720 = (u64)((u8*)v889) + t719;
u64 v891 = At<u64>((void*)t720, 0x0);
u64 v892 = At<u64>(G_710182C348, 0x20);
u64 t721 = (u64)((v891 == 0x0ull) ? v892 : v891);
if (!(t721 == 0)) {
u64 v893 = At<u64>((void*)t721, 0x0);
u64 v894 = At<u64>((void*)v893, 0x30);
((void (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v894)(t721, v888, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
}
goto tail175;
}
m1774 = v885;
goto tail176;
}
tail175:;
{
u64 v895 = At<u64>((void*)v883, 0x50);
m1774 = v895;
goto tail176;
}
tail176:;
{
u64 v896 = At<u64>((void*)v883, 0x48);
At<u64>(frame, 0xE8) = v896;
At<u64>(frame, 0xF0) = m1774;
u64 v897 = At<u64>((void*)v883, 0x58);
At<u64>(frame, 0xF8) = v897;
if (!(m1774 == 0)) {
__atomic_add_fetch((u32*)((u8*)m1774 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
goto tail177;
}
tail177:;
new ((frame + 0x90)) Result(Fn_InitAACE00((frame + 0x60), G_7101AA02A8, G_7101AA02C8));
Fn_7100D16EC8((frame + 0x100), (frame + 0x90));
u64 v898 = At<u64>(frame, 0x98);
if (v898 != 0) {
u32 m1783;
u32 t726 = __atomic_fetch_sub((u32*)((u8*)v898 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1783 = (u32)(t726 != 0x1u);
if (!(m1783 != 0)) {
u64 v899 = At<u64>(frame, 0x98);
if (!(v899 == 0)) {
u64 v900 = At<u64>(G_710182C348, 0x10);
u64 v901 = At<u64>(G_710182C348, 0);
u64 t730 = (u64)(v899 - v901);
u64 t731 = (u64)(t730 >> 17);
u64 t732 = (u64)(t731 & 0x7FFFFFFFFFF8ull);
u64 t733 = (u64)((u8*)v900) + t732;
u64 v902 = At<u64>((void*)t733, 0x0);
u64 v903 = At<u64>(G_710182C348, 0x20);
u64 t734 = (u64)((v902 == 0x0ull) ? v903 : v902);
if (!(t734 == 0)) {
u64 v904 = At<u64>((void*)t734, 0x0);
u64 v905 = At<u64>((void*)v904, 0x30);
((void (*)(u64, u64))v905)(t734, v899);
}
}
}
}
u64 v906 = (u64)(s32)At<u32>(frame, 0x144);
u64 t735 = (u64)(m1738 + (v906 << 2));
m1809 = t735;
goto tail173;
}
u32 v877 = At<u32>((void*)m1738, 0xD8);
if (!((u32)(v877 + 0x1u) == 0)) {
u64 t707 = (u64)((u64)v877 & 0x1FFFFull);
u64 t708 = (u64)(m1742 + (t707 << 4));
u64 t709 = (u64)((u8*)t708) + 0x570160ull;
u64 v878 = At<u64>((void*)t709, 0x0);
if (!(v878 == 0)) {
u32 v879 = At<u32>((void*)v878, 0x18);
if (!(v879 != v877)) {
u32 v880 = (u32)At<u8>((void*)v878, 0x1C);
u32 t710 = (u32)(v880 & 0x6u);
if (!(t710 != 0x2u)) {
u64 v881 = At<u64>((void*)v878, 0x0);
u64 v882 = At<u64>((void*)v881, 0x10);
u32 r131 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v882)(v878, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r131 != 0x78ADD45Fu)) {
Fn_71005D466C(v878, m1742);
}
}
}
}
}
goto tail178;
}
tail173:;
{
u32 v907 = At<u32>((void*)m1809, 0xD4);
if (!((u32)(v907 + 0x1u) == 0)) {
u64 t736 = (u64)((u64)v907 & 0x1FFFFull);
u64 t737 = (u64)(m1742 + (t736 << 4));
u64 t738 = (u64)((u8*)t737) + 0x570160ull;
u64 v908 = At<u64>((void*)t738, 0x0);
if (!(v908 == 0)) {
u32 v909 = At<u32>((void*)v908, 0x18);
if (!(v909 != v907)) {
u32 v910 = (u32)At<u8>((void*)v908, 0x1C);
u32 t739 = (u32)(v910 & 0x6u);
if (!(t739 != 0x2u)) {
u64 v911 = At<u64>((void*)v908, 0x0);
u64 v912 = At<u64>((void*)v911, 0x10);
u32 r143 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v912)(v908, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r143 != 0x78ADD45Fu)) {
Fn_71005D4B04(v908, m1742, (frame + 0xE0));
}
}
}
}
}
}
tail178:;
At<u32>((void*)m1738, 0x208) = v868;
Fn_71000C4DC4((frame + 0xE0), (JUNK_X(1)), JUNK_X(2));
}
u64 v913 = At<u64>(frame, 0x68);
u64 v914 = At<u64>(frame, 0x50);
if (v913 != 0) {
u32 m1821;
u32 t740 = __atomic_fetch_sub((u32*)((u8*)v913 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1821 = (u32)(t740 != 0x1u);
if (!(m1821 != 0)) {
u64 v915 = At<u64>(frame, 0x68);
if (!(v915 == 0)) {
u64 v916 = At<u64>(G_710182C348, 0x10);
u64 v917 = At<u64>(G_710182C348, 0);
u64 t744 = (u64)(v915 - v917);
u64 t745 = (u64)(t744 >> 17);
u64 t746 = (u64)(t745 & 0x7FFFFFFFFFF8ull);
u64 t747 = (u64)((u8*)v916) + t746;
u64 v918 = At<u64>((void*)t747, 0x0);
u64 v919 = At<u64>(G_710182C348, 0x20);
u64 t748 = (u64)((v918 == 0x0ull) ? v919 : v918);
if (!(t748 == 0)) {
u64 v920 = At<u64>((void*)t748, 0x0);
u64 v921 = At<u64>((void*)v920, 0x30);
((void (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v921)(t748, v915, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
}
}
m1827 = v914;
m1825 = m1738;
m1829 = m1742;
}
u32 v922 = At<u32>(frame, 0xC);
u64 m1920;
u64 m1922;
if (v922 != 0x4u) {
u32 t749 = (u32)(v922 - 0x5u);
u64 m1890;
u64 m1892;
if (t749 > 0x1u) {
m1890 = m1825;
m1892 = m1827;
} else {
f32 v923 = At<f32>((void*)m1827, 0x212C);
f32 v924 = At<f32>((void*)m1825, 0x240);
u64 m1884;
u64 m1886;
if (v923 == v924) {
m1884 = m1825;
m1886 = m1827;
} else {
f32 v925 = At<f32>((void*)m1827, 0x2130);
f32 t750 = __builtin_fabsf(v925);
f32 v926 = At<f32>(G_71013BEEAC, 0);
u64 m1878;
u64 m1880;
if (t750 < v926) {
m1878 = m1825;
m1880 = m1827;
} else {
u64 v927 = (u64)(s32)At<u32>((void*)m1825, 0x230);
if (!((u32)v927 == 0)) {
f32 t751 = v923 / v925;
u64 v928 = At<u64>(frame, 0x278);
u64 t752 = (u64)(v927 << 2);
u64 v929 = At<u64>((void*)v928, 0x238);
f32 l157 = t750;
f32 l158 = v926;
u64 l159 = v929;
u64 l160 = t752;
for (;;) {
u32 v930 = At<u32>((void*)l159, 0x0);
if (!((u32)(v930 + 0x1u) == 0)) {
u64 t753 = (u64)((u64)v930 & 0x1FFFFull);
u64 t755 = (u64)&((Elem10*)((u8*)m1829 + 0x570160))[t753];
u64 v931 = At<u64>((void*)t755, 0x0);
if (!(v931 == 0)) {
u32 v932 = At<u32>((void*)v931, 0x18);
if (!(v932 != v930)) {
u32 v933 = (u32)At<u8>((void*)v931, 0x1C);
u32 t756 = (u32)(v933 & 0x6u);
if (!(t756 != 0x2u)) {
u64 v934 = At<u64>((void*)v931, 0x0);
u64 v935 = At<u64>((void*)v934, 0x18);
u32 r147 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v935)(v931, JUNK_X(1), JUNK_X(2), l157, l158, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r147 != 0x25D40AC3u)) {
u64 v936 = At<u64>((void*)v931, 0x0);
u64 v937 = At<u64>((void*)v936, 0x68);
((void (*)(u64, u64, void*, void*, f32))v937)(v931, m1829, (frame + 0xA8), G_71013CB294, t751);
}
}
}
}
}
u64 t757 = (u64)(l160 - 0x4ull);
if (l160 != 0x4ull) {
u64 nl159 = (u64)((u64)l159 + 0x4);
u64 nl160 = t757;
l159 = nl159;
l160 = nl160;
continue;
} else {
break;
}
}
}
u64 v938 = At<u64>(frame, 0x278);
u32 v939 = At<u32>((void*)v938, 0x22C);
if (!((u32)(v939 + 0x1u) == 0)) {
u64 t758 = (u64)((u64)v939 & 0x1FFFFull);
u64 t759 = (u64)(m1829 + (t758 << 4));
u64 t760 = (u64)((u8*)t759) + 0x570160ull;
u64 v940 = At<u64>((void*)t760, 0x0);
if (!(v940 == 0)) {
u32 v941 = At<u32>((void*)v940, 0x18);
if (!(v941 != v939)) {
u32 v942 = (u32)At<u8>((void*)v940, 0x1C);
u32 t761 = (u32)(v942 & 0x6u);
if (!(t761 != 0x2u)) {
u64 v943 = At<u64>((void*)v940, 0x0);
u64 v944 = At<u64>((void*)v943, 0x10);
u32 r149 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v944)(v940, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r149 != 0xA7DB53C1u)) {
u32 v945 = (u32)At<u8>((void*)v940, 0x1C);
u32 t762 = (u32)(v945 & 0xF8u);
if (!(t762 != 0xD8u)) {
u32 t763 = (u32)(v923 != v923 ? 0 : v923 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v923 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v923);
Fn_710011D1C8(v940, m1829, (u64)t763, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
}
}
}
}
}
f32 v946 = At<f32>((void*)v938, 0x240);
void* m1858;
u64 m1863;
u64 m1862;
u32 m1861;
u64 m1875;
if (!(v923 > v925)) {
goto tail179;
} else {
if (!(v946 <= v925)) {
goto tail179;
} else {
m1858 = G_7101AA0180;
goto tail180;
}
}
tail179:;
{
if (!(!(v923 <= v925))) {
if (!(!(v946 > v925))) {
m1858 = (G_7101AA0180 + 0x4);
goto tail180;
}
}
m1875 = v938;
goto tail185;
}
tail180:;
{
u64 v947 = At<u64>((void*)v938, 0x20);
u32 v948 = At<u32>((void*)m1858, 0x0);
u32 v949 = At<u32>((void*)v938, 0x18);
At<u32>(frame, 0xE0) = v949;
u64 v950 = At<u64>((void*)v947, 0x38);
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v950, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v951 = At<u64>((void*)v938, 0x10);
u64 v952 = (u64)(s32)At<u32>((void*)v951, 0x30);
if (!((u32)v952 == 0)) {
u64 v953 = At<u64>((void*)v951, 0x38);
u64 t768 = (u64)(v952 << 6);
u64 l161 = t768;
u64 l162 = v953;
for (;;) {
u32 v954 = At<u32>((void*)l162, 0x0);
if (!(v954 != v948)) {
u64 v955 = At<u64>(frame, 0x278);
Fn_FireConnection(v955, m1829, l162, (frame + 0x60), (frame + 0xE0));
}
m1863 = l162;
m1862 = l161;
m1861 = v948;
goto tail181;
}
}
goto tail182;
}
tail181:;
{
u64 t769 = (u64)(m1862 - 0x40ull);
if (m1862 != 0x40ull) {
u64 l163 = t769;
u64 l164 = (u64)((u64)m1863 + 0x40);
for (;;) {
u32 v956 = At<u32>((void*)l164, 0x0);
if (!(v956 != m1861)) {
u64 v957 = At<u64>(frame, 0x278);
Fn_FireConnection(v957, m1829, l164, (frame + 0x60), (frame + 0xE0));
}
u64 t770 = (u64)(l163 - 0x40ull);
if (l163 != 0x40ull) {
u64 nl163 = t770;
u64 nl164 = (u64)((u64)l164 + 0x40);
l163 = nl163;
l164 = nl164;
continue;
} else {
break;
}
}
}
goto tail182;
}
tail182:;
{
u64 v958 = At<u64>(frame, 0x68);
u32 m1871;
u32 t772 = __atomic_sub_fetch((u32*)((u8*)v958 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1871 = t772;
if ((s32)m1871 <= (s32)0x0u) {
u64 v959 = At<u64>(frame, 0x68);
u64 v960 = At<u64>((void*)v959, 0x0);
u64 v961 = At<u64>((void*)v960, 0x8);
((void (*)(u64))v961)(v959);
}
goto tail183;
}
tail183:;
{
u64 v962 = At<u64>(frame, 0x278);
m1875 = v962;
goto tail185;
}
tail185:;
At<f32>((void*)m1875, 0x240) = v923;
m1878 = m1875;
m1880 = m1827;
}
m1884 = m1878;
m1886 = m1880;
}
m1890 = m1884;
m1892 = m1886;
}
m1920 = m1890;
m1922 = m1892;
} else {
u32 v963 = At<u32>((void*)m1827, 0x2118);
u32 v964 = At<u32>((void*)m1825, 0x210);
u64 m1899;
if (v963 == v964) {
m1899 = m1827;
} else {
u32 v965 = At<u32>((void*)m1825, 0x20C);
if (!((u32)(v965 + 0x1u) == 0)) {
u64 t775 = (u64)((u64)v965 & 0x1FFFFull);
u64 t776 = (u64)(m1829 + (t775 << 4));
u64 t777 = (u64)((u8*)t776) + 0x570160ull;
u64 v966 = At<u64>((void*)t777, 0x0);
if (!(v966 == 0)) {
u32 v967 = At<u32>((void*)v966, 0x18);
if (!(v967 != v965)) {
u32 v968 = (u32)At<u8>((void*)v966, 0x1C);
u32 t778 = (u32)(v968 & 0x6u);
if (!(t778 != 0x2u)) {
u64 v969 = At<u64>((void*)v966, 0x0);
u64 v970 = At<u64>((void*)v969, 0x10);
u32 r155 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v970)(v966, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r155 != 0xA7DB53C1u)) {
u32 v971 = (u32)At<u8>((void*)v966, 0x1C);
u32 t779 = (u32)(v971 & 0xF8u);
if (!(t779 != 0xD8u)) {
Fn_710011D1C8(v966, m1829, (u64)v963, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
}
}
}
}
}
At<u32>((void*)m1825, 0x210) = v963;
m1899 = m1827;
}
u32 v972 = At<u32>((void*)m1899, 0x211C);
u32 v973 = At<u32>((void*)m1825, 0x218);
u64 m1905;
if (v972 == v973) {
m1905 = m1899;
} else {
u32 v974 = At<u32>((void*)m1825, 0x214);
if (!((u32)(v974 + 0x1u) == 0)) {
u64 t780 = (u64)((u64)v974 & 0x1FFFFull);
u64 t781 = (u64)(m1829 + (t780 << 4));
u64 t782 = (u64)((u8*)t781) + 0x570160ull;
u64 v975 = At<u64>((void*)t782, 0x0);
if (!(v975 == 0)) {
u32 v976 = At<u32>((void*)v975, 0x18);
if (!(v976 != v974)) {
u32 v977 = (u32)At<u8>((void*)v975, 0x1C);
u32 t783 = (u32)(v977 & 0x6u);
if (!(t783 != 0x2u)) {
u64 v978 = At<u64>((void*)v975, 0x0);
u64 v979 = At<u64>((void*)v978, 0x10);
u32 r157 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v979)(v975, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r157 != 0xA7DB53C1u)) {
u32 v980 = (u32)At<u8>((void*)v975, 0x1C);
u32 t784 = (u32)(v980 & 0xF8u);
if (!(t784 != 0xD8u)) {
Fn_710011D1C8(v975, m1829, (u64)v972, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
}
}
}
}
}
At<u32>((void*)m1825, 0x218) = v972;
m1905 = m1899;
}
u32 v981 = At<u32>((void*)m1905, 0x2120);
u32 v982 = At<u32>((void*)m1825, 0x220);
u64 m1911;
if (v981 == v982) {
m1911 = m1905;
} else {
u32 v983 = At<u32>((void*)m1825, 0x21C);
if (!((u32)(v983 + 0x1u) == 0)) {
u64 t785 = (u64)((u64)v983 & 0x1FFFFull);
u64 t786 = (u64)(m1829 + (t785 << 4));
u64 t787 = (u64)((u8*)t786) + 0x570160ull;
u64 v984 = At<u64>((void*)t787, 0x0);
if (!(v984 == 0)) {
u32 v985 = At<u32>((void*)v984, 0x18);
if (!(v985 != v983)) {
u32 v986 = (u32)At<u8>((void*)v984, 0x1C);
u32 t788 = (u32)(v986 & 0x6u);
if (!(t788 != 0x2u)) {
u64 v987 = At<u64>((void*)v984, 0x0);
u64 v988 = At<u64>((void*)v987, 0x10);
u32 r159 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v988)(v984, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r159 != 0xA7DB53C1u)) {
u32 v989 = (u32)At<u8>((void*)v984, 0x1C);
u32 t789 = (u32)(v989 & 0xF8u);
if (!(t789 != 0xD8u)) {
Fn_710011D1C8(v984, m1829, (u64)v981, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
}
}
}
}
}
At<u32>((void*)m1825, 0x220) = v981;
m1911 = m1905;
}
u32 v990 = At<u32>((void*)m1911, 0x2124);
u32 v991 = At<u32>((void*)m1825, 0x228);
u64 m1917;
if (v990 == v991) {
m1917 = m1911;
} else {
u32 v992 = At<u32>((void*)m1825, 0x224);
if (!((u32)(v992 + 0x1u) == 0)) {
u64 t790 = (u64)((u64)v992 & 0x1FFFFull);
u64 t791 = (u64)(m1829 + (t790 << 4));
u64 t792 = (u64)((u8*)t791) + 0x570160ull;
u64 v993 = At<u64>((void*)t792, 0x0);
if (!(v993 == 0)) {
u32 v994 = At<u32>((void*)v993, 0x18);
if (!(v994 != v992)) {
u32 v995 = (u32)At<u8>((void*)v993, 0x1C);
u32 t793 = (u32)(v995 & 0x6u);
if (!(t793 != 0x2u)) {
u64 v996 = At<u64>((void*)v993, 0x0);
u64 v997 = At<u64>((void*)v996, 0x10);
u32 r161 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v997)(v993, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r161 != 0xA7DB53C1u)) {
u32 v998 = (u32)At<u8>((void*)v993, 0x1C);
u32 t794 = (u32)(v998 & 0xF8u);
if (!(t794 != 0xD8u)) {
Fn_710011D1C8(v993, m1829, (u64)v990, (frame + 0xA8), JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
}
}
}
}
}
At<u32>((void*)m1825, 0x228) = v990;
m1917 = m1911;
}
m1920 = m1825;
m1922 = m1917;
}
u32 v999 = At<u32>((void*)m1920, 0x248);
if (!((u32)(v999 + 0x1u) == 0)) {
u64 t795 = (u64)((u64)v999 & 0x1FFFFull);
u64 t796 = (u64)(m1829 + (t795 << 4));
u64 t797 = (u64)((u8*)t796) + 0x570160ull;
u64 v1000 = At<u64>((void*)t797, 0x0);
if (!(v1000 == 0)) {
u32 v1001 = At<u32>((void*)v1000, 0x18);
if (!(v1001 != v999)) {
u32 v1002 = (u32)At<u8>((void*)v1000, 0x1C);
u32 t798 = (u32)(v1002 & 0x6u);
if (!(t798 != 0x2u)) {
u64 v1003 = At<u64>((void*)v1000, 0x0);
u64 v1004 = At<u64>((void*)v1003, 0x10);
u32 r163 = ((u32 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v1004)(v1000, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r163 != 0x5DD288Eu)) {
u64 t799 = (u64)((u8*)m1922) + 0x2138ull;
u32 v1005 = (u32)At<u8>((void*)t799, 0x0);
u32 m1924;
if (((v1005 >> 1) & 1) != 0) {
m1924 = 0x1;
} else {
u64 t800 = (u64)((u8*)m1922) + 0x213Cull;
u32 v1006 = (u32)At<u8>((void*)t800, 0x0);
u32 t801 = (u32)((v1006 >> 1) & 0x1);
m1924 = t801;
}
u32 v1007 = (u32)At<u8>((void*)v1000, 0x38);
if (v1007 != m1924) {
u32 v1008 = (u32)At<u8>((void*)v1000, 0x39);
if (!(v1008 != 0)) {
u64 v1009 = At<u64>((void*)v1000, 0x40);
At<u8>((void*)v1000, 0x38) = (u8)m1924;
At<u8>((void*)v1000, 0x39) = 0x1;
if (!(v1009 == 0)) {
u64 l165 = v1009;
for (;;) {
u64 v1010 = At<u64>((void*)l165, 0x18);
u64 v1011 = At<u64>((void*)l165, 0x20);
u64 v1012 = At<u64>((void*)l165, 0x28);
u64 t802 = (u64)(v1010 + (u64)((s64)v1012 >> 1));
u64 m1925;
if ((((u32)v1012 >> 0) & 1) == 0) {
m1925 = v1011;
} else {
u64 v1013 = At<u64>((void*)t802, 0x0);
u64 t803 = (u64)((u8*)v1013) + v1011;
u64 v1014 = At<u64>((void*)t803, 0x0);
m1925 = v1014;
}
u64 v1015 = At<u64>((void*)l165, 0x10);
((void (*)(u64, u64))m1925)(t802, m1829);
if (v1015 != 0) {
l165 = v1015;
continue;
} else {
break;
}
}
}
u64 v1016 = At<u64>((void*)v1000, 0x30);
u32 v1017 = (u32)At<u8>((void*)v1016, 0xA);
if (v1017 != 0) {
u64 v1018 = At<u64>((void*)v1000, 0x20);
u32 v1019 = At<u32>((void*)v1000, 0x18);
At<u32>(frame, 0xE0) = v1019;
u64 v1020 = At<u64>((void*)v1018, 0x38);
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v1020, 0x30);
Fn_71003C747C(v1000, m1829, (frame + 0xE0));
}
At<u8>((void*)v1000, 0x39) = 0x0;
}
}
}
}
}
}
}
m1951 = m1829;
m1950 = m1920;
}
u64 v1021 = At<u64>((void*)m1951, 0x10);
u64 v1022 = At<u64>((void*)v1021, 0x8);
u64 t804 = (u64)((u8*)v1022) + 0x7F5D0ull;
u64 v1023 = At<u64>((void*)t804, 0x0);
u32 v1024 = At<u32>((void*)v1023, 0x160);
u32 t805 = (u32)(v1024 & 0x2u);
u32 v1025 = (u32)At<u8>((void*)m1950, 0x250);
u64 m1958;
u64 m1957;
if (v1025 == (t805 >> 1)) {
m1958 = v1023;
m1957 = m1950;
} else {
u64 t806 = (u64)((t805 == 0x0u) ? (u64)(u64)G_7101AA01DC : (u64)(u64)G_7101AA01D8);
u32 v1026 = At<u32>((void*)t806, 0x0);
u32 v1027 = At<u32>((void*)m1950, 0x18);
u64 v1028 = At<u64>((void*)m1950, 0x20);
u64 v1029 = At<u64>((void*)v1028, 0x38);
At<u32>(frame, 0xE0) = v1027;
At<u8>(frame, 0x114) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0xE4), v1029, 0x30);
At<u64>(frame, 0x60) = 0x0;
At<u64>(frame, 0x68) = v4;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1030 = At<u64>(frame, 0x278);
u64 v1031 = At<u64>((void*)v1030, 0x10);
u64 v1032 = (u64)(s32)At<u32>((void*)v1031, 0x30);
if (!((u32)v1032 == 0)) {
u64 v1033 = At<u64>((void*)v1031, 0x38);
u64 t811 = (u64)(v1032 << 6);
u64 l166 = v1033;
u64 l167 = t811;
for (;;) {
u32 v1034 = At<u32>((void*)l166, 0x0);
if (!(v1034 != v1026)) {
u64 v1035 = At<u64>(frame, 0x278);
Fn_FireConnection(v1035, m1951, l166, (frame + 0x60), (frame + 0xE0));
}
u64 t812 = (u64)(l167 - 0x40ull);
if (l167 != 0x40ull) {
u64 nl166 = (u64)((u64)l166 + 0x40);
u64 nl167 = t812;
l166 = nl166;
l167 = nl167;
continue;
} else {
break;
}
}
}
u64 v1036 = At<u64>(frame, 0x68);
u32 m1956;
u32 t814 = __atomic_sub_fetch((u32*)((u8*)v1036 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1956 = t814;
u64 v1037 = At<u64>(frame, 0x278);
if ((s32)m1956 <= (s32)0x0u) {
u64 v1038 = At<u64>(frame, 0x68);
u64 v1039 = At<u64>((void*)v1038, 0x0);
u64 v1040 = At<u64>((void*)v1039, 0x8);
((void (*)(u64))v1040)(v1038);
}
u32 t817 = (u32)(t805 >> 1);
At<u8>((void*)v1037, 0x250) = (u8)t817;
u64 v1041 = At<u64>((void*)m1951, 0x10);
u64 v1042 = At<u64>((void*)v1041, 0x8);
u64 t818 = (u64)((u8*)v1042) + 0x7F5D0ull;
u64 v1043 = At<u64>((void*)t818, 0x0);
m1958 = v1043;
m1957 = v1037;
}
u32 v1044 = (u32)At<u8>((void*)m1958, 0x15A);
u32 v1045 = (u32)At<u8>((void*)m1957, 0x251);
if (!(v1045 == v1044)) {
u64 v1046 = At<u64>((void*)m1957, 0x10);
u64 v1047 = (u64)(s32)At<u32>((void*)v1046, 0x30);
if (!((u32)v1047 == 0)) {
u64 v1048 = At<u64>((void*)v1046, 0x38);
u64 t819 = (u64)(v1047 << 6);
u32 v1049 = At<u32>(G_7101AA01E0, 0);
u64 l168 = v1048;
u64 l169 = t819;
for (;;) {
u32 v1050 = At<u32>((void*)l168, 0x0);
if (v1050 == v1049) {
u64 r170 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u8>((void*)r170, 0x18) = (u8)v1044;
At<u32>((void*)r170, 0x8) = 0x1;
At<void*>((void*)r170, 0x0) = G_71017C3D70;
At<void*>((void*)r170, 0x10) = G_71017DE650;
At<void*>(frame, 0xE0) = (u8*)r170 + 0x10;
At<u64>(frame, 0xE8) = r170;
__atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1051 = At<u64>(frame, 0x278);
u64 v1052 = At<u64>((void*)v1051, 0x10);
u64 v1053 = (u64)(s32)At<u32>((void*)v1052, 0x30);
if (!((u32)v1053 == 0)) {
u64 v1054 = At<u64>((void*)v1052, 0x38);
u64 t824 = (u64)(v1053 << 6);
u64 l170 = v1054;
u64 l171 = t824;
for (;;) {
u32 v1055 = At<u32>((void*)l170, 0x0);
if (!(v1055 != v1049)) {
u64 v1056 = At<u64>(frame, 0x278);
Fn_FireConnection(v1056, m1951, l170, (frame + 0xE0), (frame + 0xA8));
}
u64 t825 = (u64)(l171 - 0x40ull);
if (l171 != 0x40ull) {
u64 nl170 = (u64)((u64)l170 + 0x40);
u64 nl171 = t825;
l170 = nl170;
l171 = nl171;
continue;
} else {
break;
}
}
}
u64 v1057 = At<u64>(frame, 0xE8);
u32 m1964;
u32 t827 = __atomic_sub_fetch((u32*)((u8*)v1057 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1964 = t827;
if ((s32)m1964 <= (s32)0x0u) {
u64 v1058 = At<u64>(frame, 0xE8);
u64 v1059 = At<u64>((void*)v1058, 0x0);
u64 v1060 = At<u64>((void*)v1059, 0x8);
((void (*)(u64))v1060)(v1058);
}
u32 m1966;
u32 t831 = __atomic_sub_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1966 = t831;
if ((s32)m1966 > (s32)0x0u) {
break;
} else {
u64 v1061 = At<u64>((void*)v4, 0x0);
u64 v1062 = At<u64>((void*)v1061, 0x8);
((void (*)(u64))v1062)(v4);
break;
}
} else {
u64 t834 = (u64)(l169 - 0x40ull);
if (l169 != 0x40ull) {
u64 nl168 = (u64)((u64)l168 + 0x40);
u64 nl169 = t834;
l168 = nl168;
l169 = nl169;
continue;
} else {
break;
}
}
}
}
u64 v1063 = At<u64>(frame, 0x278);
At<u8>((void*)v1063, 0x251) = (u8)v1044;
}
At<u8>(frame, 0x60) = 0x0;
At<void*>(frame, 0x68) = G_71013BF994;
At<u64>(frame, 0x70) = 0x0;
u32 v1064 = (u32)At<u8>(G_7101851460, 0);
At<u32>(frame, 0x64) = 0x0;
At<u64>(frame, 0x88) = 0x0;
At<u64>(frame, 0x78) = 0x0;
At<u64>(frame, 0x80) = 0x0;
if (v1064 != 0) {
Fn_7100DDB1C4((frame + 0x60), G_7101851460, JUNK_X(2));
At<u8>(G_7101851460, 0) = 0x0;
u64 v1065 = At<u64>(G_71013CB294, 0);
u64 v1066 = At<u64>(G_71013CB294, 0x8);
At<u64>(frame, 0x100) = 0x0;
At<u64>(frame, 0x108) = 0x0;
At<u64>(frame, 0x110) = 0x0;
At<u64>(frame, 0x118) = 0x0;
At<u64>(frame, 0x148) = 0x0;
At<u16>(frame, 0x150) = 0x0;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = v1065;
At<u64>(frame, 0x138) = v1066;
u32 v1067 = At<u32>(G_71013CB294, 0x10);
At<u32>(frame, 0x144) = 0x3;
At<u32>(frame, 0x140) = v1067;
u64 v1068 = At<u64>(frame, 0x68);
u64 v1069 = At<u64>(frame, 0x70);
At<void*>(frame, 0xE0) = G_71017DF7C8;
At<u64>(frame, 0xE8) = v1068;
u64 v1070 = At<u64>(frame, 0x78);
At<u64>(frame, 0xF0) = v1069;
At<u64>(frame, 0xF8) = v1070;
u64 m1973;
if (v1069 == 0) {
m1973 = 0x3;
} else {
__atomic_add_fetch((u32*)((u8*)v1069 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1071 = (u64)(s32)At<u32>(frame, 0x144);
m1973 = v1071;
}
f32 v1072 = At<f32>(frame, 0x64);
At<u8>(frame, 0x151) = 0x1;
u64 v1073 = At<u64>(frame, 0x278);
u64 t839 = (u64)(v1073 + (m1973 << 2));
At<f32>(frame, 0x14C) = v1072;
u32 v1074 = At<u32>((void*)t839, 0xD4);
if (!((u32)(v1074 + 0x1u) == 0)) {
u64 v1075 = At<u64>(frame, 0x58);
u64 t840 = (u64)((u64)v1074 & 0x1FFFFull);
u64 t841 = (u64)(v1075 + (t840 << 4));
u64 t842 = (u64)((u8*)t841) + 0x570160ull;
u64 v1076 = At<u64>((void*)t842, 0x0);
if (!(v1076 == 0)) {
u32 v1077 = At<u32>((void*)v1076, 0x18);
if (!(v1077 != v1074)) {
u32 v1078 = (u32)At<u8>((void*)v1076, 0x1C);
u32 t843 = (u32)(v1078 & 0x6u);
if (!(t843 != 0x2u)) {
u64 v1079 = At<u64>((void*)v1076, 0x0);
u64 v1080 = At<u64>((void*)v1079, 0x10);
u32 r175 = ((u32 (*)(u64, f32))v1080)(v1076, v1072);
if (!(r175 != 0x78ADD45Fu)) {
u64 v1081 = At<u64>(frame, 0x58);
Fn_71005D4B04(v1076, v1081, (frame + 0xE0));
}
}
}
}
}
Fn_71000C4DC4((frame + 0xE0), (u32)0x0, 0x0);
u64 v1082 = At<u64>(frame, 0x70);
if (!(v1082 == 0)) {
u32 m1996;
u32 t844 = __atomic_fetch_sub((u32*)((u8*)v1082 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1996 = (u32)(t844 != 0x1u);
if (!(m1996 != 0)) {
u64 v1083 = At<u64>(frame, 0x70);
if (!(v1083 == 0)) {
u64 v1084 = At<u64>(G_710182C348, 0x10);
u64 v1085 = At<u64>(G_710182C348, 0);
u64 t848 = (u64)(v1083 - v1085);
u64 t849 = (u64)(t848 >> 17);
u64 t850 = (u64)(t849 & 0x7FFFFFFFFFF8ull);
u64 t851 = (u64)((u8*)v1084) + t850;
u64 v1086 = At<u64>((void*)t851, 0x0);
u64 v1087 = At<u64>(G_710182C348, 0x20);
u64 t852 = (u64)((v1086 == 0x0ull) ? v1087 : v1086);
if (!(t852 == 0)) {
u64 v1088 = At<u64>((void*)t852, 0x0);
u64 v1089 = At<u64>((void*)v1088, 0x30);
((void (*)(u64, u64))v1089)(t852, v1083);
}
}
}
}
}
}
