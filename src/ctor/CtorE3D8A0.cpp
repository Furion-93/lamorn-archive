// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/CtorE3D8A0.py), 95 % / 78 % covered, 477
// of 480 states (the others fault or loop in the original too), no notes; 19 of 21 executed mutants differ, the others
// are a store moved by 4 bytes (+0x65C, weak note) and a branch to a second copy of the same growth code (+0x494).
// Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=2:0,0x18=1:0,0x28=3:0,0x30=2:0,0x40=1:0,0x58=1:0,0x60=1:0,0x68=1:0
// tools/equiv.py 0x7100E3D8A0 --real --no-step-in --max-insns 12000 --max-calls 400
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B794B[] __asm__("g_71013B794B");  // "uint8_t"
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013CF0F8[] __asm__("g_71013CF0F8");
extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_71017B1CD0[] __asm__("g_71017B1CD0");
extern u8 G_71017B1CF0[] __asm__("g_71017B1CF0");
extern u8 G_71017B1D20[] __asm__("g_71017B1D20");
extern u8 G_71017B1D80[] __asm__("g_71017B1D80");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101822E58[] __asm__("g_7101822E58") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
Pair2 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
Pair2 Fn_710029EC8C(u64, void*) __asm__("Fn_710029EC8C");
u64 Fn_710036CF30(void*, u64, void*) __asm__("Fn_710036CF30");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
void Fn_7100865780(u64, void*) __asm__("Fn_7100865780");
void Fn_7100DA8450(void*, void*) __asm__("Fn_7100DA8450");
void Fn_7100E3EF90(void*, u64) __asm__("Fn_7100E3EF90");
void Fn_7100E3F020(void*, u64) __asm__("Fn_7100E3F020");
u64 Fn_7100E3F114(u64, u64) __asm__("Fn_7100E3F114");
Pair2 Fn_7100E3F214(void*, u64) __asm__("Fn_7100E3F214");
void Fn_7100E3FECC(void*, void*) __asm__("Fn_7100E3FECC");
void Fn_AllocFlagsScope_C1Et(void*, u64) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");
Pair2 Fn_ReadRecord0036DE54(u64, void*) __asm__("_Z18ReadRecord0036DE54P14Record0036DE54R12CInputStream");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
void Fn_UnpackStep(void*, u64) __asm__("_Z10UnpackStepP12PackUnpackerj");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjE3D8A0 {
u8 mData[1];
};

struct RetE3D8A0 {
u8 mPad0[0x18];
};

RetE3D8A0 InitE3D8A0(ObjE3D8A0* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100E3D8A0
RetE3D8A0 InitE3D8A0(ObjE3D8A0* self, u64 a1, u64 a2, u64 a3, u64 a4) {
// frame: entry sp - 0x200
alignas(16) u8 loc0[0x68];
alignas(8) u8 loc68[0x138];
RetE3D8A0 ret;
At<u64>(loc0, 0x20) = a1;
At<u64>(loc0, 0x28) = a2;
f32 t0 = __builtin_bit_cast(f32, (u32)a4);
At<void*>(loc0, 0x8) = &ret;
u64 r0 = Fn_nn_os();
u64 t1 = (u64)((u64)a4 & 0xFF00000000ull);
At<u64>(loc0, 0x0) = r0;
At<u64>(loc0, 0x30) = t1;
At<void*>(loc0, 0x18) = self;
At<void*>(loc0, 0x40) = (loc68 + 0x48);
u64 m468;
u64 l0 = t1;
u64 l1 = (u64)(u64)G_71013CF0F8;
u64 l2 = (u64)(u64)G_71017737E0;
u64 l3 = (u64)(u64)self;
u64 l4 = 0xA000;
for (;;) {
if (l0 != 0) {
u64 r1 = Fn_nn_os();
u64 v0 = At<u64>(loc0, 0x0);
u64 t2 = (u64)(r1 - v0);
f32 t3 = (f32)(s64)t2;
f32 v1 = At<f32>(G_710182A050, 0);
f32 t4 = v1 * t3;
if (t4 < t0) {
goto tail0;
} else {
u64 v2 = At<u64>(loc0, 0x8);
At<u8>((void*)v2, 0x0) = 0x0;
At<u64>((void*)v2, 0x8) = 0x0;
m468 = r1;
break;
}
} else {
goto tail0;
}
tail0:;
{
u32 v3 = (u32)At<u8>((void*)l3, 0x8);
if (v3 > 0x7u) {
continue;
} else {
switch (v3) {
case 0:
{
u64 r2 = Fn__ZnwmPKcPv(0x128, G_71013B3A56, 0x0);
At<u32>((void*)r2, 0x8) = 0x1;
At<void*>((void*)r2, 0x0) = G_71017B1CF0;
At<u64>((void*)r2, 0x1C) = 0x0;
At<u32>((void*)r2, 0x18) = 0xFFFFFFFF;
At<u64>((void*)r2, 0x48) = 0x0;
At<u64>((void*)r2, 0x50) = 0x0;
At<u32>((void*)r2, 0x4C) = 0x2;
u64 v4 = At<u64>(G_71013BFAC4, 0);
u32 v5 = At<u32>(G_71013BFAC4, 0x8);
At<u64>((void*)r2, 0x24) = 0x0;
At<u64>((void*)r2, 0x2C) = 0x0;
At<u32>((void*)r2, 0x80) = v5;
At<u64>((void*)r2, 0x78) = v4;
At<u64>((void*)r2, 0x38) = 0x0;
At<u64>((void*)r2, 0x40) = 0x0;
At<u64>((void*)r2, 0x34) = 0x0;
At<u64>((void*)r2, 0x58) = 0x0;
At<u64>((void*)r2, 0x60) = 0x0;
At<u64>((void*)r2, 0x68) = 0x0;
At<u64>((void*)r2, 0x70) = 0x0;
Fn_memset((u8*)r2 + 0x84, 0x0, 0x94);
At<void*>((void*)r2, 0x10) = G_71017B1D20;
At<u64>((void*)r2, 0x118) = 0x0;
At<u64>((void*)r2, 0x120) = 0x0;
u64 v6 = At<u64>((void*)l3, 0x10);
u64 m17;
if (v6 == (u64)((u64)r2 + 0x10)) {
m17 = r2;
} else {
u64 v7 = At<u64>((void*)l3, 0x18);
u64 v8 = At<u64>(G_7101822E08, 0);
u32 m1;
u32 t6 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1 = t6;
u64 m8;
if ((s32)m1 > (s32)0x0u) {
m8 = v8;
} else {
u64 v9 = At<u64>((void*)l3, 0x18);
u64 v10 = At<u64>((void*)v9, 0x0);
u64 v11 = At<u64>((void*)v10, 0x8);
((void (*)(u64))v11)(v9);
m8 = (u64)(u64)G_7101825338;
}
At<void*>((void*)l3, 0x10) = (u8*)r2 + 0x10;
At<u64>((void*)l3, 0x18) = r2;
__atomic_add_fetch((u32*)((u8*)m8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m17 = m8;
}
u32 m20;
u32 t14 = __atomic_sub_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m20 = t14;
if ((s32)m20 <= (s32)0x0u) {
u64 v12 = At<u64>((void*)m17, 0x0);
u64 v13 = At<u64>((void*)v12, 0x8);
((void (*)(u64))v13)(m17);
}
u64 v14 = At<u64>(loc0, 0x28);
u64 v15 = At<u64>((void*)v14, 0x0);
u64 v16 = At<u64>((void*)l3, 0x10);
u64 v17 = At<u64>((void*)v15, 0x58);
u64 r6 = ((u64 (*)(u64))v17)(v14);
u64 v18 = At<u64>((void*)v14, 0x0);
u64 v19 = At<u64>((void*)v18, 0x60);
u64 r7 = ((u64 (*)(u64))v19)(v14);
At<u64>(loc68, 0x50) = r7;
At<u64>(loc68, 0x58) = r7;
At<u16>(loc68, 0x68) = 0x100;
At<u64>(loc68, 0x60) = r6;
At<u8>(loc68, 0x6A) = 0x0;
At<u64>(loc68, 0x70) = 0x0;
At<u64>(loc68, 0x78) = 0x1;
At<void*>(loc68, 0x40) = G_7101774F80;
At<u64>(loc68, 0x48) = 0x0;
Fn_7100E3FECC((loc68 + 0x0), (loc68 + 0x40));
u64 v20 = At<u64>(loc68, 0x0);
u64 v21 = At<u64>(loc0, 0x20);
At<u64>((void*)v16, 0x3C) = v20;
Fn_memcpy((u8*)v16 + 0x8, v21, 0x30);
u64 v22 = At<u64>((void*)v14, 0x0);
u64 v23 = At<u64>((void*)v22, 0x68);
u64 r10 = ((u64 (*)(u64))v23)(v14);
At<u32>((void*)v16, 0x38) = (u32)r10;
u64 v24 = At<u64>((void*)v14, 0x0);
u64 v25 = At<u64>((void*)v24, 0x40);
u64 r11 = ((u64 (*)(u64))v25)(v14);
At<u64>((void*)l3, 0x38) = r11;
u32 v26 = At<u32>((void*)v16, 0x38);
u64 r12 = Fn_AllocTagged(r11, 0x2, 0x1, (u64)v26, G_71013B3A56, G_71013B794B);
u64 v27 = At<u64>((void*)l3, 0x30);
u64 m36;
u64 m35;
if ((u8*)v27 != (u8*)r12) {
u64 v28 = At<u64>(loc0, 0x30);
At<u64>((void*)l3, 0x30) = r12;
u64 m32;
if (v27 == 0) {
m32 = r12;
} else {
u64 v29 = At<u64>(G_710182C348, 0x10);
u64 v30 = At<u64>(G_710182C348, 0);
u64 t17 = (u64)(v27 - v30);
u64 t18 = (u64)(t17 >> 17);
u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
u64 t20 = (u64)((u8*)v29) + t19;
u64 v31 = At<u64>((void*)t20, 0x0);
u64 v32 = At<u64>(G_710182C368, 0);
u64 t21 = (u64)((v31 == 0x0ull) ? v32 : v31);
u64 m29;
if (t21 == 0) {
m29 = r12;
} else {
u64 v33 = At<u64>((void*)t21, 0x0);
u64 v34 = At<u64>((void*)v33, 0x30);
((void (*)(u64, u64))v34)(t21, v27);
u64 v35 = At<u64>((void*)l3, 0x30);
m29 = v35;
}
m32 = m29;
}
m36 = m32;
m35 = v28;
} else {
u64 v36 = At<u64>(loc0, 0x30);
m36 = r12;
m35 = v36;
}
u64 v37 = At<u64>(loc0, 0x28);
u64 v38 = At<u64>((void*)l3, 0x38);
u64 v39 = At<u64>((void*)v37, 0x0);
u64 v40 = At<u64>((void*)v39, 0x28);
new ((loc68 + 0x0)) Result(((Result (*)(u64, u64, u64))v40)(v37, m36, v38));
u64 v41 = At<u64>((void*)l3, 0x20);
u64 v42 = At<u64>(loc68, 0x0);
u64 v43 = At<u64>(G_7101822E08, 0);
if (!((u8*)v41 == (u8*)v42)) {
u64 v44 = At<u64>((void*)l3, 0x28);
u32 m38;
u32 t23 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m38 = t23;
u64 m39;
if ((s32)m38 <= (s32)0x0u) {
u64 v45 = At<u64>((void*)l3, 0x28);
u64 v46 = At<u64>((void*)v45, 0x0);
u64 v47 = At<u64>((void*)v46, 0x8);
((void (*)(u64))v47)(v45);
m39 = (u64)(u64)G_7101825338;
} else {
m39 = v43;
}
u64 v48 = At<u64>(loc68, 0x0);
u64 v49 = At<u64>(loc68, 0x8);
At<u64>(loc68, 0x0) = 0x0;
At<u64>(loc68, 0x8) = m39;
At<u64>((void*)l3, 0x20) = v48;
At<u64>((void*)l3, 0x28) = v49;
__atomic_add_fetch((u32*)((u8*)m39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v50 = At<u64>(loc68, 0x8);
u32 m46;
u32 t31 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m46 = t31;
if ((s32)m46 <= (s32)0x0u) {
u64 v51 = At<u64>(loc68, 0x8);
u64 v52 = At<u64>((void*)v51, 0x0);
u64 v53 = At<u64>((void*)v52, 0x8);
((void (*)(u64))v53)(v51);
}
u32 v54 = (u32)At<u8>((void*)l3, 0x8);
At<u64>(loc68, 0x40) = l2;
u32 t34 = (u32)(v54 + 0x1u);
At<u8>((void*)l3, 0x8) = (u8)t34;
u32 v55 = (u32)At<u8>(loc68, 0x68);
if (v55 == 0) {
u64 nl0 = m35;
u64 nl1 = (u64)(u64)G_71013CF0F8;
l0 = nl0;
l1 = nl1;
continue;
} else {
u32 v56 = (u32)At<u8>(loc68, 0x6A);
u64 v57 = At<u64>(loc68, 0x60);
if (v56 != 0) {
Fn_71000FBF14(v57, v57);
u64 nl0 = m35;
u64 nl1 = (u64)(u64)G_71013CF0F8;
l0 = nl0;
l1 = nl1;
continue;
} else {
if (v57 == 0) {
u64 nl0 = m35;
u64 nl1 = (u64)(u64)G_71013CF0F8;
l0 = nl0;
l1 = nl1;
continue;
} else {
u64 v58 = At<u64>(G_710182C348, 0x10);
u64 v59 = At<u64>(G_710182C348, 0);
u64 t35 = (u64)(v57 - v59);
u64 t36 = (u64)(t35 >> 17);
u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
u64 t38 = (u64)((u8*)v58) + t37;
u64 v60 = At<u64>((void*)t38, 0x0);
u64 v61 = At<u64>(G_710182C368, 0);
u64 t39 = (u64)((v60 == 0x0ull) ? v61 : v60);
if (t39 == 0) {
u64 nl0 = m35;
u64 nl1 = (u64)(u64)G_71013CF0F8;
l0 = nl0;
l1 = nl1;
continue;
} else {
u64 v62 = At<u64>((void*)t39, 0x0);
u64 v63 = At<u64>((void*)v62, 0x30);
((void (*)(u64, u64))v63)(t39, v57);
u64 nl0 = m35;
u64 nl1 = (u64)(u64)G_71013CF0F8;
l0 = nl0;
l1 = nl1;
continue;
}
}
}
}
}
case 4:
{
u64 v64 = At<u64>((void*)l3, 0x10);
u32 v65 = At<u32>((void*)v64, 0xC8);
u32 m58;
u64 m56;
u64 m57;
if (v65 == 0) {
m58 = 0x4;
m56 = l0;
m57 = l1;
} else {
u64 v66 = At<u64>((void*)l3, 0x30);
u64 l5 = 0x0;
u64 l6 = (u64)v65;
for (;;) {
u64 v67 = At<u64>((void*)v64, 0xD0);
u64 t40 = (u64)(v67 + l5 * 0x70ull);
u64 v68 = At<u64>((void*)v64, 0xE0);
u64 t41 = (u64)((u8*)v68) + (l5 << 3);
u64 v69 = At<u64>((void*)t41, 0x0);
u64 v70 = At<u64>((void*)v64, 0x50);
u64 t42 = (u64)((u8*)v70) + (l5 << 3);
u64 v71 = At<u64>((void*)t42, 0x0);
u64 t43 = (u64)(v66 + v69);
u32 v72 = At<u32>((void*)t40, 0x40);
u32 v73 = At<u32>((void*)t40, 0x44);
u64 t44 = (u64)(t40 + (u64)(u64)(u32)v72 * (u64)(u64)(u32)0xCu);
u32 t45 = (u32)(v73 - 0x4u);
u32 v74 = At<u32>((void*)t40, 0x4C);
u32 v75 = At<u32>((void*)t44, 0x20);
At<u32>(loc68, 0x48) = t45;
At<u64>(loc68, 0x50) = 0x0;
u64 t46 = (u64)(t43 + (u64)v75);
u64 t47 = (u64)(t46 + 0x4ull);
At<u64>(loc68, 0x40) = t47;
u64 t48 = (u64)(v71 + (u64)v74);
u32 v76 = (u32)At<u8>((void*)t46, 0x0);
At<u8>(loc68, 0x70) = 0x0;
At<u64>(loc68, 0x60) = v71;
At<u64>(loc68, 0x68) = t48;
At<u32>(loc68, 0x74) = 0x0;
At<u32>(loc68, 0x78) = v74;
At<u32>(loc68, 0x58) = v76;
u64 m54;
if (v74 == 0) {
m54 = l6;
} else {
for (;;) {
Fn_UnpackStep((loc68 + 0x40), (u64)(u32)l4);
u32 v77 = At<u32>(loc68, 0x78);
if (v77 != 0) {
continue;
} else {
break;
}
}
u32 v78 = At<u32>((void*)v64, 0xC8);
m54 = (u64)v78;
}
if ((u64)((u64)l5 + 0x1) < (u64)(s32)(u32)m54) {
u64 nl5 = (u64)((u64)l5 + 0x1);
u64 nl6 = m54;
l5 = nl5;
l6 = nl6;
continue;
} else {
break;
}
}
u32 v79 = (u32)At<u8>((void*)l3, 0x8);
u64 v80 = At<u64>(loc0, 0x30);
m58 = v79;
m56 = v80;
m57 = (u64)(u64)G_71013CF0F8;
}
u32 t49 = (u32)(m58 + 0x1u);
At<u8>((void*)l3, 0x8) = (u8)t49;
u64 nl0 = m56;
u64 nl1 = m57;
l0 = nl0;
l1 = nl1;
continue;
}
case 2:
{
u64 v81 = At<u64>((void*)l3, 0x30);
u64 v82 = At<u64>((void*)l3, 0x38);
u64 v83 = At<u64>((void*)l3, 0x10);
At<u8>(loc68, 0x2A) = 0x0;
At<u64>(loc68, 0x20) = v81;
At<u64>(loc68, 0x10) = v82;
At<u64>(loc68, 0x18) = v82;
At<u16>(loc68, 0x28) = 0x100;
At<void*>(loc0, 0x50) = (u8*)v83 + 0x8;
At<u64>(loc68, 0x30) = 0x0;
At<u64>(loc68, 0x38) = 0x1;
u64 v84 = At<u64>((void*)v83, 0x30);
At<void*>(loc68, 0x0) = G_7101774F80;
At<u64>(loc68, 0x8) = 0x0;
Fn_PushAllocScope((loc68 + 0xF0), v84, (u8*)v83 + 0x8, (u8*)v83 + 0xC, (u8*)v83 + 0x1C);
u64 r21 = Fn_GetThreadAllocFlagsOutline();
u32 t50 = (u32)((u32)r21 | 0x400u);
Fn_AllocFlagsScope_C1Et((loc68 + 0x136), (u64)t50);
Fn_710036D114((loc68 + 0xC8), (loc68 + 0x0));
Fn_71000FE854((loc68 + 0xA8), (loc68 + 0x0));
u32 v85 = (u32)At<u8>(loc68, 0x29);
At<u32>(loc68, 0x40) = 0x0;
if (!(v85 == 0)) {
u64 v87 = At<u64>(loc68, 0x8);
u64 v88 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v87 + 0x4;
At<void*>(loc68, 0x30) = (u8*)v88 + 0x4;
goto tail2;
}
{
Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x4, 0x0);
u32 v86 = (u32)At<u8>(loc68, 0x29);
At<u32>(loc68, 0x40) = 0x0;
if (v86 != 0) {
goto tail2;
}
Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x4, 0x0);
goto tail3;
}
tail2:;
{
u64 v89 = At<u64>(loc68, 0x8);
u64 v90 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v89 + 0x4;
At<void*>(loc68, 0x30) = (u8*)v90 + 0x4;
}
tail3:;
Fn_ReadVector3((loc68 + 0x40), (loc68 + 0x0));
u64 v91 = At<u64>(loc68, 0x40);
At<u64>((void*)v83, 0x68) = v91;
u32 v92 = At<u32>(loc68, 0x48);
At<u32>((void*)v83, 0x70) = v92;
Fn_7100DA8450((loc68 + 0x40), (loc68 + 0x0));
u32 v93 = At<u32>(loc68, 0x40);
At<u32>((void*)v83, 0x74) = v93;
u32 v94 = (u32)At<u16>(loc68, 0x44);
At<u16>((void*)v83, 0x78) = (u16)v94;
Fn_7100DA8450((loc68 + 0x40), (loc68 + 0x0));
u32 v95 = At<u32>(loc68, 0x40);
At<u32>((void*)v83, 0x7A) = v95;
u32 v96 = (u32)At<u16>(loc68, 0x44);
At<u16>((void*)v83, 0x7E) = (u16)v96;
Pair2 p30 = Fn_71000FE854((loc68 + 0x88), (loc68 + 0x0));
u64 r30 = p30.x;
u64 y30 = p30.y;
u32 v97 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m78;
u64 m76;
u64 m77;
if (v97 == 0) {
Pair2 p31 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r31 = p31.x;
u64 y31 = p31.y;
u64 v98 = At<u64>(loc68, 0x40);
m78 = v98;
m76 = r31;
m77 = y31;
} else {
u64 v99 = At<u64>(loc68, 0x20);
u64 v100 = At<u64>(loc68, 0x8);
u64 t51 = (u64)((u8*)v99) + v100;
u64 v101 = At<u64>((void*)t51, 0x0);
u64 v102 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v100 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v102 + 0x8;
m78 = v101;
m76 = r30;
m77 = y30;
}
u32 v103 = At<u32>(loc68, 0x38);
u64 m79;
if (v103 == 0) {
u64 t52 = (u64)__builtin_bswap64(m78);
m79 = t52;
} else {
m79 = m78;
}
At<u64>((void*)v83, 0x80) = m79;
u32 v104 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m94;
u32 m95;
u32 m103;
u64 m102;
u64 m92;
u64 m100;
u64 m93;
u64 m101;
u32 m87;
u64 m86;
u64 m84;
u64 m85;
if (v104 == 0) {
Pair2 p32 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r32 = p32.x;
u64 y32 = p32.y;
u64 v105 = At<u64>(loc68, 0x40);
u32 v106 = At<u32>(loc68, 0x38);
if (!(v106 != 0)) {
m94 = v105;
m95 = v106;
m92 = r32;
m93 = y32;
goto tail4;
}
m87 = v106;
m86 = v105;
m84 = r32;
m85 = y32;
} else {
u64 v107 = At<u64>(loc68, 0x20);
u64 v108 = At<u64>(loc68, 0x8);
u64 t53 = (u64)((u8*)v107) + v108;
u64 v109 = At<u64>((void*)t53, 0x0);
u64 v110 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v108 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v110 + 0x8;
if (v103 == 0) {
m94 = v109;
m95 = v103;
m92 = m76;
m93 = m77;
goto tail4;
}
m87 = v103;
m86 = v109;
m84 = m76;
m85 = m77;
}
m103 = m87;
m102 = m86;
m100 = m84;
m101 = m85;
goto tail5;
tail4:;
{
u64 t54 = (u64)__builtin_bswap64(m94);
m103 = m95;
m102 = t54;
m100 = m92;
m101 = m93;
}
tail5:;
u32 v111 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m118;
u32 m119;
u32 m127;
u64 m126;
u64 m116;
u64 m124;
u64 m117;
u64 m125;
u32 m111;
u64 m110;
u64 m108;
u64 m109;
if (v111 == 0) {
Pair2 p33 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r33 = p33.x;
u64 y33 = p33.y;
u64 v112 = At<u64>(loc68, 0x40);
u32 v113 = At<u32>(loc68, 0x38);
if (!(v113 != 0)) {
m118 = v112;
m119 = v113;
m116 = r33;
m117 = y33;
goto tail6;
}
m111 = v113;
m110 = v112;
m108 = r33;
m109 = y33;
} else {
u64 v114 = At<u64>(loc68, 0x20);
u64 v115 = At<u64>(loc68, 0x8);
u64 t55 = (u64)((u8*)v114) + v115;
u64 v116 = At<u64>((void*)t55, 0x0);
u64 v117 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v115 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v117 + 0x8;
if (m103 == 0) {
m118 = v116;
m119 = m103;
m116 = m100;
m117 = m101;
goto tail6;
}
m111 = m103;
m110 = v116;
m108 = m100;
m109 = m101;
}
m127 = m111;
m126 = m110;
m124 = m108;
m125 = m109;
goto tail7;
tail6:;
{
u64 t56 = (u64)__builtin_bswap64(m118);
m127 = m119;
m126 = t56;
m124 = m116;
m125 = m117;
}
tail7:;
u32 v118 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m142;
u32 m143;
u32 m151;
u64 m150;
u64 m140;
u64 m148;
u64 m141;
u64 m149;
u32 m135;
u64 m134;
u64 m132;
u64 m133;
if (v118 == 0) {
Pair2 p34 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r34 = p34.x;
u64 y34 = p34.y;
u64 v119 = At<u64>(loc68, 0x40);
u32 v120 = At<u32>(loc68, 0x38);
if (!(v120 != 0)) {
m142 = v119;
m143 = v120;
m140 = r34;
m141 = y34;
goto tail8;
}
m135 = v120;
m134 = v119;
m132 = r34;
m133 = y34;
} else {
u64 v121 = At<u64>(loc68, 0x20);
u64 v122 = At<u64>(loc68, 0x8);
u64 t57 = (u64)((u8*)v121) + v122;
u64 v123 = At<u64>((void*)t57, 0x0);
u64 v124 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v122 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v124 + 0x8;
if (m127 == 0) {
m142 = v123;
m143 = m127;
m140 = m124;
m141 = m125;
goto tail8;
}
m135 = m127;
m134 = v123;
m132 = m124;
m133 = m125;
}
m151 = m135;
m150 = m134;
m148 = m132;
m149 = m133;
goto tail9;
tail8:;
{
u64 t58 = (u64)__builtin_bswap64(m142);
m151 = m143;
m150 = t58;
m148 = m140;
m149 = m141;
}
tail9:;
u32 v125 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m166;
u32 m167;
u32 m175;
u64 m174;
u64 m164;
u64 m172;
u64 m165;
u64 m173;
u32 m159;
u64 m158;
u64 m156;
u64 m157;
if (v125 == 0) {
Pair2 p35 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r35 = p35.x;
u64 y35 = p35.y;
u64 v126 = At<u64>(loc68, 0x40);
u32 v127 = At<u32>(loc68, 0x38);
if (!(v127 != 0)) {
m166 = v126;
m167 = v127;
m164 = r35;
m165 = y35;
goto tail10;
}
m159 = v127;
m158 = v126;
m156 = r35;
m157 = y35;
} else {
u64 v128 = At<u64>(loc68, 0x20);
u64 v129 = At<u64>(loc68, 0x8);
u64 t59 = (u64)((u8*)v128) + v129;
u64 v130 = At<u64>((void*)t59, 0x0);
u64 v131 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v129 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v131 + 0x8;
if (m151 == 0) {
m166 = v130;
m167 = m151;
m164 = m148;
m165 = m149;
goto tail10;
}
m159 = m151;
m158 = v130;
m156 = m148;
m157 = m149;
}
m175 = m159;
m174 = m158;
m172 = m156;
m173 = m157;
goto tail11;
tail10:;
{
u64 t60 = (u64)__builtin_bswap64(m166);
m175 = m167;
m174 = t60;
m172 = m164;
m173 = m165;
}
tail11:;
u32 v132 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m190;
u32 m191;
u32 m199;
u64 m198;
u64 m188;
u64 m196;
u64 m189;
u64 m197;
u32 m183;
u64 m182;
u64 m180;
u64 m181;
if (v132 == 0) {
Pair2 p36 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r36 = p36.x;
u64 y36 = p36.y;
u64 v133 = At<u64>(loc68, 0x40);
u32 v134 = At<u32>(loc68, 0x38);
if (!(v134 != 0)) {
m190 = v133;
m191 = v134;
m188 = r36;
m189 = y36;
goto tail12;
}
m183 = v134;
m182 = v133;
m180 = r36;
m181 = y36;
} else {
u64 v135 = At<u64>(loc68, 0x20);
u64 v136 = At<u64>(loc68, 0x8);
u64 t61 = (u64)((u8*)v135) + v136;
u64 v137 = At<u64>((void*)t61, 0x0);
u64 v138 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v136 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v138 + 0x8;
if (m175 == 0) {
m190 = v137;
m191 = m175;
m188 = m172;
m189 = m173;
goto tail12;
}
m183 = m175;
m182 = v137;
m180 = m172;
m181 = m173;
}
m199 = m183;
m198 = m182;
m196 = m180;
m197 = m181;
goto tail13;
tail12:;
{
u64 t62 = (u64)__builtin_bswap64(m190);
m199 = m191;
m198 = t62;
m196 = m188;
m197 = m189;
}
tail13:;
u32 v139 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m215;
u64 m223;
u64 m212;
u64 m220;
u64 m213;
u64 m221;
u64 m207;
u64 m204;
u64 m205;
if (v139 == 0) {
Pair2 p37 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r37 = p37.x;
u64 y37 = p37.y;
u64 v140 = At<u64>(loc68, 0x40);
u32 v141 = At<u32>(loc68, 0x38);
if (!(v141 != 0)) {
m215 = v140;
m212 = r37;
m213 = y37;
goto tail14;
}
m207 = v140;
m204 = r37;
m205 = y37;
} else {
u64 v142 = At<u64>(loc68, 0x20);
u64 v143 = At<u64>(loc68, 0x8);
u64 v144 = At<u64>(loc68, 0x30);
u64 t63 = (u64)((u8*)v142) + v143;
u64 v145 = At<u64>((void*)t63, 0x0);
At<void*>(loc68, 0x8) = (u8*)v143 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v144 + 0x8;
if (m199 == 0) {
m215 = v145;
m212 = m196;
m213 = m197;
goto tail14;
}
m207 = v145;
m204 = m196;
m205 = m197;
}
m223 = m207;
m220 = m204;
m221 = m205;
goto tail15;
tail14:;
{
u64 t64 = (u64)__builtin_bswap64(m215);
m223 = t64;
m220 = m212;
m221 = m213;
}
tail15:;
At<u64>((void*)v83, 0x98) = m150;
At<u64>((void*)v83, 0xA0) = m174;
u64 v146 = At<u64>((void*)v83, 0x80);
u64 v147 = (u64)(s32)At<u32>((void*)v83, 0xBC);
At<u64>((void*)v83, 0x88) = m102;
At<u64>((void*)v83, 0x90) = m126;
At<u64>((void*)v83, 0xA8) = m198;
At<u64>((void*)v83, 0xB0) = m223;
u64 m243;
u64 m240;
u64 m241;
if (v146 <= v147) {
m243 = v146;
m240 = m220;
m241 = m221;
} else {
u64 t65 = (u64)(v146 << 5);
u64 m226;
u64 m224;
if (t65 == 0) {
m226 = 0x0;
m224 = t65;
} else {
u64 r38 = Fn__ZnamPKcPv(t65, G_71013B3A56, 0x0);
m226 = r38;
m224 = r38;
}
u64 v148 = At<u64>((void*)v83, 0xC0);
u64 v149 = (u64)(s32)At<u32>((void*)v83, 0xB8);
u64 m234;
u64 m238;
u64 m239;
u64 m232;
if ((u32)v149 != 0) {
u64 t66 = (u64)(v149 << 5);
u64 l7 = v148;
u64 l8 = t66;
u64 l9 = m226;
for (;;) {
u64 v150 = At<u64>((void*)l7, 0x0);
u64 v151 = At<u64>((void*)l7, 0x8);
u64 t67 = (u64)(l8 - 0x20ull);
u64 v152 = At<u64>((void*)l7, 0x10);
u64 v153 = At<u64>((void*)l7, 0x18);
At<u64>((void*)l9, 0x10) = v152;
At<u64>((void*)l9, 0x18) = v153;
At<u64>((void*)l9, 0x0) = v150;
At<u64>((void*)l9, 0x8) = v151;
if (l8 != 0x20ull) {
u64 nl7 = (u64)((u64)l7 + 0x20);
u64 nl8 = t67;
u64 nl9 = (u64)((u64)l9 + 0x20);
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
u64 v154 = At<u64>((void*)v83, 0xC0);
if (!(v154 == 0)) {
m234 = v154;
goto tail16;
}
m232 = v154;
} else {
if (v148 != 0) {
m234 = v148;
goto tail16;
}
m232 = v148;
}
m238 = m224;
m239 = m232;
goto tail17;
tail16:;
{
u64 v155 = At<u64>(G_710182C348, 0x10);
u64 v156 = At<u64>(G_710182C348, 0);
u64 t68 = (u64)(m234 - v156);
u64 t69 = (u64)(t68 >> 17);
u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);
u64 t71 = (u64)((u8*)v155) + t70;
u64 v157 = At<u64>((void*)t71, 0x0);
u64 v158 = At<u64>(G_710182C368, 0);
u64 t72 = (u64)((v157 == 0x0ull) ? v158 : v157);
u64 m236;
u64 m237;
if (t72 == 0) {
m236 = t72;
m237 = m234;
} else {
u64 v159 = At<u64>((void*)t72, 0x0);
u64 v160 = At<u64>((void*)v159, 0x30);
Pair2 p39 = ((Pair2 (*)(u64, u64))v160)(t72, m234);
u64 r39 = p39.x;
u64 y39 = p39.y;
m236 = r39;
m237 = y39;
}
m238 = m236;
m239 = m237;
}
tail17:;
At<u32>((void*)v83, 0xBC) = (u32)v146;
u64 v161 = At<u64>((void*)v83, 0x80);
At<u64>((void*)v83, 0xC0) = m226;
m243 = v161;
m240 = m238;
m241 = m239;
}
u64 m254;
u64 m255;
if (m243 == 0) {
m254 = m240;
m255 = m241;
} else {
u64 m251;
u64 m252;
u64 l10 = m240;
u64 l11 = m241;
u64 l12 = 0x0;
for (;;) {
u32 v162 = At<u32>((void*)v83, 0xB8);
u32 v163 = At<u32>((void*)v83, 0xBC);
u32 m246;
if ((s32)v162 >= (s32)v163) {
u32 t73 = (u32)(v163 << 1);
u32 t74 = (u32)((v163 == 0x0u) ? 0x4u : t73);
u64 t75 = (u64)(s32)t74;
Fn_7100E3EF90((u8*)v83 + 0xB8, t75);
u32 v164 = At<u32>((void*)v83, 0xB8);
m246 = v164;
} else {
m246 = v162;
}
u64 v165 = At<u64>((void*)v83, 0xC0);
u32 t76 = (u32)(m246 + 0x1u);
u64 t77 = (u64)(s32)m246;
At<u32>((void*)v83, 0xB8) = t76;
u64 t78 = (u64)(v165 + (t77 << 5));
Pair2 p41 = Fn_710029EC8C(t78, (loc68 + 0x0));
u64 r41 = p41.x;
u64 y41 = p41.y;
u64 v166 = At<u64>((void*)v83, 0x80);
if ((u64)((u64)l12 + 0x1) < v166) {
u64 nl10 = r41;
u64 nl11 = y41;
u64 nl12 = (u64)((u64)l12 + 0x1);
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
m251 = r41;
m252 = y41;
break;
}
}
m254 = m251;
m255 = m252;
}
u32 v167 = (u32)At<u8>(loc68, 0x29);
At<u64>(loc68, 0x40) = 0x0;
u64 m260;
u64 m258;
u64 m259;
if (v167 == 0) {
Pair2 p42 = Fn_CInputStream_Read((loc68 + 0x0), (loc68 + 0x40), 0x8, 0x0);
u64 r42 = p42.x;
u64 y42 = p42.y;
u64 v168 = At<u64>(loc68, 0x40);
m260 = v168;
m258 = r42;
m259 = y42;
} else {
u64 v169 = At<u64>(loc68, 0x20);
u64 v170 = At<u64>(loc68, 0x8);
u64 t79 = (u64)((u8*)v169) + v170;
u64 v171 = At<u64>((void*)t79, 0x0);
u64 v172 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v170 + 0x8;
At<void*>(loc68, 0x30) = (u8*)v172 + 0x8;
m260 = v171;
m258 = m254;
m259 = m255;
}
u32 v173 = At<u32>(loc68, 0x38);
u64 m261;
if (v173 == 0) {
u64 t80 = (u64)__builtin_bswap64(m260);
m261 = t80;
} else {
m261 = m260;
}
u64 v174 = (u64)(s32)At<u32>((void*)v83, 0xCC);
u64 m295;
u64 m296;
if (m261 <= v174) {
m295 = m258;
m296 = m259;
} else {
u64 t81 = (u64)(m261 << 7);
u64 t82 = (u64)(t81 - (m261 << 4));
u64 m264;
u64 m262;
u64 m263;
if (t81 == (m261 << 4)) {
m264 = 0x0;
m262 = t82;
m263 = m259;
} else {
Pair2 p43 = ((Pair2 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t82, G_71013B3A56, 0x0);
u64 r43 = p43.x;
u64 y43 = p43.y;
m264 = r43;
m262 = r43;
m263 = y43;
}
u64 v175 = At<u64>((void*)v83, 0xD0);
u64 v176 = (u64)(s32)At<u32>((void*)v83, 0xC8);
u64 m285;
u64 m290;
u64 m284;
u64 m291;
u64 m278;
u64 m279;
if ((u32)v176 != 0) {
u64 t83 = (u64)(v175 + (u64)(s64)(s32)(u32)v176 * (u64)(s64)(s32)0x70u);
u64 m276;
u64 m277;
u64 l13 = m262;
u64 l14 = v175;
u64 l15 = m264;
for (;;) {
u64 v177 = At<u64>((void*)l14, 0x0);
u64 v178 = At<u64>((void*)l14, 0x8);
u64 v179 = At<u64>((void*)l14, 0x10);
At<u64>((void*)l15, 0x8) = v178;
At<u64>((void*)l15, 0x10) = v179;
At<u64>((void*)l15, 0x0) = v177;
u64 v180 = (u64)(s32)At<u32>((void*)l14, 0x18);
At<u32>((void*)l15, 0x18) = (u32)v180;
if (!((s32)(u32)v180 < (s32)0x1u)) {
u64 l16 = v180;
u64 l17 = 0x1C;
for (;;) {
u64 t84 = (u64)(l14 + l17);
u64 t85 = (u64)(l15 + l17);
u64 v181 = At<u64>((void*)t84, 0x0);
u32 v182 = At<u32>((void*)t84, 0x8);
u64 t86 = (u64)(l16 - 0x1ull);
At<u32>((void*)t85, 0x8) = v182;
At<u64>((void*)t85, 0x0) = v181;
if (l16 != 0x1ull) {
u64 nl16 = t86;
u64 nl17 = (u64)((u64)l17 + 0xC);
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
At<u32>((void*)l14, 0x18) = 0x0;
Pair2 p44 = Fn_memcpy((u8*)l15 + 0x40, (u64)((u64)l14 + 0x40), 0x30);
u64 r44 = p44.x;
u64 y44 = p44.y;
if ((u8*)((u64)l14 + 0x70) != (u8*)t83) {
u64 nl13 = r44;
u64 nl14 = (u64)((u64)l14 + 0x70);
u64 nl15 = (u64)((u64)l15 + 0x70);
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m276 = r44;
m277 = y44;
break;
}
}
u64 v183 = At<u64>((void*)v83, 0xD0);
if (!(v183 == 0)) {
m285 = v183;
m284 = m277;
goto tail18;
}
m278 = m276;
m279 = m277;
} else {
if (v175 != 0) {
m285 = v175;
m284 = m263;
goto tail18;
}
m278 = m262;
m279 = m263;
}
m290 = m278;
m291 = m279;
goto tail19;
tail18:;
{
u64 v184 = At<u64>(G_710182C348, 0x10);
u64 v185 = At<u64>(G_710182C348, 0);
u64 t87 = (u64)(m285 - v185);
u64 t88 = (u64)(t87 >> 17);
u64 t89 = (u64)(t88 & 0x7FFFFFFFFFF8ull);
u64 t90 = (u64)((u8*)v184) + t89;
u64 v186 = At<u64>((void*)t90, 0x0);
u64 v187 = At<u64>(G_710182C368, 0);
u64 t91 = (u64)((v186 == 0x0ull) ? v187 : v186);
u64 m288;
u64 m289;
if (t91 == 0) {
m288 = t91;
m289 = m284;
} else {
u64 v188 = At<u64>((void*)t91, 0x0);
u64 v189 = At<u64>((void*)v188, 0x30);
Pair2 p45 = ((Pair2 (*)(u64, u64))v189)(t91, m285);
u64 r45 = p45.x;
u64 y45 = p45.y;
m288 = r45;
m289 = y45;
}
m290 = m288;
m291 = m289;
}
tail19:;
At<u64>((void*)v83, 0xD0) = m264;
At<u32>((void*)v83, 0xCC) = (u32)m261;
m295 = m290;
m296 = m291;
}
u64 m311;
u64 m313;
if (m261 == 0) {
m311 = m295;
m313 = m261;
} else {
u64 m308;
u64 m310;
u64 l18 = m295;
u64 l19 = m296;
u64 l20 = m261;
for (;;) {
u32 v190 = At<u32>((void*)v83, 0xC8);
u32 v191 = At<u32>((void*)v83, 0xCC);
u32 m303;
if ((s32)v190 >= (s32)v191) {
u32 t92 = (u32)(v191 << 1);
u32 t93 = (u32)((v191 == 0x0u) ? 0x4u : t92);
u64 t94 = (u64)(s32)t93;
Fn_7100E3F020((u8*)v83 + 0xC8, t94);
u32 v192 = At<u32>((void*)v83, 0xC8);
m303 = v192;
} else {
m303 = v190;
}
u64 v193 = At<u64>((void*)v83, 0xD0);
u32 t95 = (u32)(m303 + 0x1u);
At<u32>((void*)v83, 0xC8) = t95;
u64 t96 = (u64)(v193 + (u64)(s64)(s32)m303 * (u64)(s64)(s32)0x70u);
Pair2 p47 = Fn_ReadRecord0036DE54(t96, (loc68 + 0x0));
u64 r47 = p47.x;
u64 y47 = p47.y;
u64 t97 = (u64)(l20 - 0x1ull);
if (l20 != 0x1ull) {
u64 nl18 = r47;
u64 nl19 = y47;
u64 nl20 = t97;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m308 = r47;
m310 = t97;
break;
}
}
m311 = m308;
m313 = m310;
}
u64 v194 = (u64)(s32)At<u32>((void*)v83, 0xDC);
u64 m327;
u64 m329;
if (m261 <= v194) {
m327 = m311;
m329 = m313;
} else {
u64 t98 = (u64)(m261 << 3);
u64 m316;
u64 m314;
if (t98 == 0) {
m316 = 0x0;
m314 = t98;
} else {
u64 r48 = Fn__ZnamPKcPv(t98, G_71013B3A56, 0x0);
m316 = r48;
m314 = r48;
}
u64 v195 = At<u64>((void*)v83, 0xE0);
u64 v196 = (u64)(s32)At<u32>((void*)v83, 0xD8);
u64 m321;
u64 m325;
if ((u32)v196 != 0) {
u64 t99 = (u64)(v196 << 3);
u64 l21 = v195;
u64 l22 = t99;
u64 l23 = m316;
for (;;) {
u64 v197 = At<u64>((void*)l21, 0x0);
u64 t100 = (u64)(l22 - 0x8ull);
At<u64>((void*)l23, 0x0) = v197;
if (l22 != 0x8ull) {
u64 nl21 = (u64)((u64)l21 + 0x8);
u64 nl22 = t100;
u64 nl23 = (u64)((u64)l23 + 0x8);
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
break;
}
}
u64 v198 = At<u64>((void*)v83, 0xE0);
if (!(v198 == 0)) {
m321 = v198;
goto tail20;
}
} else {
if (!(v195 == 0)) {
m321 = v195;
goto tail20;
}
}
m325 = m314;
goto tail21;
tail20:;
{
u64 v199 = At<u64>(G_710182C348, 0x10);
u64 v200 = At<u64>(G_710182C348, 0);
u64 t101 = (u64)(m321 - v200);
u64 t102 = (u64)(t101 >> 17);
u64 t103 = (u64)(t102 & 0x7FFFFFFFFFF8ull);
u64 t104 = (u64)((u8*)v199) + t103;
u64 v201 = At<u64>((void*)t104, 0x0);
u64 v202 = At<u64>(G_710182C368, 0);
u64 t105 = (u64)((v201 == 0x0ull) ? v202 : v201);
u64 m323;
if (t105 == 0) {
m323 = t105;
} else {
u64 v203 = At<u64>((void*)t105, 0x0);
u64 v204 = At<u64>((void*)v203, 0x30);
u64 r49 = ((u64 (*)(u64, u64))v204)(t105, m321);
m323 = r49;
}
m325 = m323;
}
tail21:;
At<u64>((void*)v83, 0xE0) = m316;
At<u32>((void*)v83, 0xDC) = (u32)m261;
m327 = m325;
m329 = m316;
}
u64 m354;
if (m261 == 0) {
m354 = m327;
} else {
u64 m347;
u64 l24 = m327;
u64 l25 = m329;
u64 l26 = 0x0;
for (;;) {
u32 v205 = (u32)At<u8>(loc68, 0x29);
At<u32>(loc68, 0x40) = 0x0;
u32 m331;
u64 m330;
if (v205 == 0) {
u64 r50 = ((u64 (*)(void*, void*, u64, u64))Fn_CInputStream_Read)((loc68 + 0x0), (loc68 + 0x40), 0x4, 0x0);
u32 v206 = At<u32>(loc68, 0x40);
m331 = v206;
m330 = r50;
} else {
u64 v207 = At<u64>(loc68, 0x20);
u64 v208 = At<u64>(loc68, 0x8);
u64 t106 = (u64)((u8*)v207) + v208;
u32 v209 = At<u32>((void*)t106, 0x0);
u64 v210 = At<u64>(loc68, 0x30);
At<void*>(loc68, 0x8) = (u8*)v208 + 0x4;
At<void*>(loc68, 0x30) = (u8*)v210 + 0x4;
m331 = v209;
m330 = l24;
}
u32 v211 = At<u32>(loc68, 0x38);
u32 m332;
if (v211 == 0) {
u32 t107 = (u32)__builtin_bswap32(m331);
m332 = t107;
} else {
m332 = m331;
}
u32 v212 = At<u32>((void*)v83, 0xD8);
u32 v213 = At<u32>((void*)v83, 0xDC);
u32 m346;
u64 m344;
u64 m345;
if ((s32)v212 >= (s32)v213) {
u32 t108 = (u32)(v213 << 1);
u32 t109 = (u32)((v213 == 0x0u) ? 0x4u : t108);
u32 m343;
u64 m341;
u64 m342;
if (v213 >= t109) {
m343 = v212;
m341 = m330;
m342 = l25;
} else {
u64 t110 = (u64)((u64)((s64)(u64)((u64)t109 << 32) >> 32) << 3);
u64 r51 = Fn__ZnamPKcPv(t110, G_71013B3A56, 0x0);
u64 v214 = At<u64>((void*)v83, 0xE0);
u64 v215 = (u64)(s32)At<u32>((void*)v83, 0xD8);
u64 m335;
if ((u32)v215 == 0) {
m335 = v214;
} else {
u64 t111 = (u64)(v215 << 3);
u64 l27 = v214;
u64 l28 = t111;
u64 l29 = r51;
for (;;) {
u64 v216 = At<u64>((void*)l27, 0x0);
u64 t112 = (u64)(l28 - 0x8ull);
At<u64>((void*)l29, 0x0) = v216;
if (l28 != 0x8ull) {
u64 nl27 = (u64)((u64)l27 + 0x8);
u64 nl28 = t112;
u64 nl29 = (u64)((u64)l29 + 0x8);
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
u64 v217 = At<u64>((void*)v83, 0xE0);
m335 = v217;
}
u64 m339;
if (m335 != 0) {
u64 v218 = At<u64>(G_710182C348, 0x10);
u64 v219 = At<u64>(G_710182C348, 0);
u64 t113 = (u64)(m335 - v219);
u64 t114 = (u64)(t113 >> 17);
u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
u64 t116 = (u64)((u8*)v218) + t115;
u64 v220 = At<u64>((void*)t116, 0x0);
u64 v221 = At<u64>(G_710182C368, 0);
u64 t117 = (u64)((v220 == 0x0ull) ? v221 : v220);
u64 m337;
if (t117 == 0) {
m337 = t117;
} else {
u64 v222 = At<u64>((void*)t117, 0x0);
u64 v223 = At<u64>((void*)v222, 0x30);
u64 r52 = ((u64 (*)(u64, u64))v223)(t117, m335);
m337 = r52;
}
m339 = m337;
} else {
m339 = r51;
}
u32 v224 = At<u32>((void*)v83, 0xD8);
At<u64>((void*)v83, 0xE0) = r51;
At<u32>((void*)v83, 0xDC) = t109;
m343 = v224;
m341 = m339;
m342 = r51;
}
m346 = m343;
m344 = m341;
m345 = m342;
} else {
m346 = v212;
m344 = m330;
m345 = l25;
}
u64 v225 = At<u64>((void*)v83, 0xE0);
u32 t118 = (u32)(m346 + 0x1u);
At<u32>((void*)v83, 0xD8) = t118;
u64 t119 = (u64)((u8*)v225) + ((u64)(s32)m346 << 3);
At<u64>((void*)t119, 0x0) = (u64)m332;
if ((u8*)((u64)l26 + 0x1) != (u8*)m261) {
u64 nl24 = m344;
u64 nl25 = m345;
u64 nl26 = (u64)((u64)l26 + 0x1);
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
m347 = m344;
break;
}
}
m354 = m347;
}
u64 v226 = (u64)(s32)At<u32>((void*)v83, 0xEC);
u64 m383;
if (m261 <= v226) {
m383 = m354;
} else {
u64 t120 = (u64)(m261 + (m261 << 3));
u64 t121 = (u64)(t120 << 3);
u64 m359;
u64 m358;
if (t121 == 0) {
m359 = 0x0;
m358 = t121;
} else {
u64 r53 = Fn__ZnamPKcPv(t121, G_71013B3A56, 0x0);
m359 = r53;
m358 = r53;
}
u64 v227 = At<u64>((void*)v83, 0xF0);
u64 v228 = (u64)(s32)At<u32>((void*)v83, 0xE8);
u64 m376;
u64 m375;
if ((u32)v228 != 0) {
u64 t122 = (u64)(v227 + (u64)(s64)(s32)(u32)v228 * (u64)(s64)(s32)0x48u);
u64 l30 = v227;
u64 l31 = m359;
for (;;) {
u64 v229 = At<u64>((void*)l30, 0x0);
u64 v230 = At<u64>((void*)l30, 0x8);
u64 v231 = At<u64>((void*)l30, 0x10);
At<u64>((void*)l31, 0x8) = v230;
At<u64>((void*)l31, 0x10) = v231;
At<u64>((void*)l31, 0x0) = v229;
u32 v232 = At<u32>((void*)l30, 0x18);
At<u32>((void*)l31, 0x18) = v232;
u32 v233 = At<u32>((void*)l30, 0x1C);
At<u32>((void*)l31, 0x1C) = v233;
u64 v234 = At<u64>((void*)l30, 0x20);
At<u64>((void*)l31, 0x20) = v234;
At<u64>((void*)l30, 0x18) = 0x0;
At<u64>((void*)l30, 0x20) = 0x0;
u64 v235 = At<u64>((void*)l30, 0x38);
u64 v236 = At<u64>((void*)l30, 0x28);
u64 v237 = At<u64>((void*)l30, 0x30);
u32 v238 = At<u32>((void*)l30, 0x40);
At<u32>((void*)l31, 0x40) = v238;
At<u64>((void*)l31, 0x30) = v237;
At<u64>((void*)l31, 0x38) = v235;
At<u64>((void*)l31, 0x28) = v236;
if ((u8*)((u64)l30 + 0x48) != (u8*)t122) {
u64 nl30 = (u64)((u64)l30 + 0x48);
u64 nl31 = (u64)((u64)l31 + 0x48);
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
u64 v239 = At<u64>((void*)v83, 0xF0);
u64 v240 = (u64)(s32)At<u32>((void*)v83, 0xE8);
u64 m372;
u64 m371;
if ((u32)v240 == 0) {
m372 = v239;
m371 = m358;
} else {
u64 t123 = (u64)(v240 + (v240 << 3));
u64 t124 = (u64)(t123 << 3);
u64 m368;
u64 l32 = m358;
u64 l33 = t124;
u64 l34 = (u64)((u64)v239 + 0x20);
for (;;) {
u64 v241 = At<u64>((void*)l34, 0x0);
u64 m366;
if (v241 != 0) {
u64 v242 = At<u64>(G_710182C348, 0x10);
u64 v243 = At<u64>(G_710182C348, 0);
u64 t125 = (u64)(v241 - v243);
u64 t126 = (u64)(t125 >> 17);
u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
u64 t128 = (u64)((u8*)v242) + t127;
u64 v244 = At<u64>((void*)t128, 0x0);
u64 v245 = At<u64>(G_710182C368, 0);
u64 t129 = (u64)((v244 == 0x0ull) ? v245 : v244);
u64 m364;
if (t129 == 0) {
m364 = t129;
} else {
u64 v246 = At<u64>((void*)t129, 0x0);
u64 v247 = At<u64>((void*)v246, 0x30);
u64 r54 = ((u64 (*)(u64, u64))v247)(t129, v241);
m364 = r54;
}
m366 = m364;
} else {
m366 = l32;
}
u64 t130 = (u64)(l33 - 0x48ull);
if (l33 == 0x48ull) {
m368 = m366;
break;
} else {
u64 nl32 = m366;
u64 nl33 = t130;
u64 nl34 = (u64)((u64)l34 + 0x48);
l32 = nl32;
l33 = nl33;
l34 = nl34;
continue;
}
}
u64 v248 = At<u64>((void*)v83, 0xF0);
m372 = v248;
m371 = m368;
}
m376 = m372;
m375 = m371;
} else {
m376 = v227;
m375 = m358;
}
u64 m381;
if (m376 != 0) {
u64 v249 = At<u64>(G_710182C348, 0x10);
u64 v250 = At<u64>(G_710182C348, 0);
u64 t131 = (u64)(m376 - v250);
u64 t132 = (u64)(t131 >> 17);
u64 t133 = (u64)(t132 & 0x7FFFFFFFFFF8ull);
u64 t134 = (u64)((u8*)v249) + t133;
u64 v251 = At<u64>((void*)t134, 0x0);
u64 v252 = At<u64>(G_710182C368, 0);
u64 t135 = (u64)((v251 == 0x0ull) ? v252 : v251);
u64 m379;
if (t135 == 0) {
m379 = t135;
} else {
u64 v253 = At<u64>((void*)t135, 0x0);
u64 v254 = At<u64>((void*)v253, 0x30);
u64 r55 = ((u64 (*)(u64, u64))v254)(t135, m376);
m379 = r55;
}
m381 = m379;
} else {
m381 = m375;
}
At<u64>((void*)v83, 0xF0) = m359;
At<u32>((void*)v83, 0xEC) = (u32)m261;
m383 = m381;
}
u64 v255 = (u64)(s32)At<u32>((void*)v83, 0xD8);
if ((u32)v255 == 0) {
goto tail22;
} else {
u64 v256 = At<u64>((void*)v83, 0xE0);
At<void*>(loc0, 0x10) = (u8*)v83 + 0xE8;
u64 t136 = (u64)(v256 + (v255 << 3));
u64 l35 = m383;
u64 l36 = v256;
for (;;) {
u64 v257 = At<u64>((void*)l36, 0x0);
u64 v258 = At<u64>(loc68, 0x30);
u64 t137 = (u64)(v257 - v258);
u64 v259 = At<u64>(loc68, 0x8);
u64 m395;
u64 m394;
if ((u8*)v257 == (u8*)v258) {
m395 = v258;
m394 = v259;
goto tail23;
}
{
u64 v260 = At<u64>(loc68, 0x10);
u64 l37 = t137;
u64 l38 = v259;
for (;;) {
u64 t138 = (u64)(v260 - l38);
u64 t139 = (u64)((l37 < t138) ? l37 : t138);
if (t139 == 0) {
u64 v261 = At<u64>(loc68, 0x0);
u64 v262 = At<u64>((void*)v261, 0x20);
u64 r56 = ((u64 (*)(void*, u64))v262)((loc68 + 0x0), l37);
if ((((u32)r56 >> 0) & 1) == 0) {
break;
} else {
u64 v263 = At<u64>(loc68, 0x30);
m395 = v263;
m394 = l38;
goto tail23;
}
} else {
u64 t140 = (u64)(t139 + l38);
u64 t141 = (u64)(l37 - t139);
if ((u8*)l37 != (u8*)t139) {
u64 nl37 = t141;
u64 nl38 = t140;
l37 = nl37;
l38 = nl38;
continue;
} else {
m395 = v258;
m394 = t140;
goto tail23;
}
}
}
goto tail24;
}
tail23:;
{
u64 t142 = (u64)(m395 + t137);
At<u64>(loc68, 0x8) = m394;
At<u64>(loc68, 0x30) = t142;
}
tail24:;
u64 v264 = At<u64>(loc0, 0x50);
At<u64>(loc68, 0x40) = 0xFFFFFFFFFFFFFFFF;
u64 v265 = At<u64>(loc0, 0x40);
At<u64>(loc68, 0x58) = 0x0;
At<u64>(loc68, 0x60) = 0x0;
At<u32>(loc68, 0x68) = 0x0;
At<u64>((void*)v265, 0x0) = 0x0;
At<u64>((void*)v265, 0x8) = 0x0;
At<u32>(loc68, 0x54) = 0x5040302;
At<u64>(loc68, 0x6C) = 0x100000001;
At<u64>(loc68, 0x74) = 0x100000001;
At<u64>(loc68, 0x7C) = 0x1;
u64 r57 = Fn_710036CF30((loc68 + 0x0), v264, (loc68 + 0x40));
if ((((u32)r57 >> 0) & 1) == 0) {
u64 v266 = At<u64>(loc68, 0x60);  // cold
u64 m401;  // cold
if (v266 != 0) {  // cold
u64 v267 = At<u64>(G_710182C348, 0x10);  // cold
u64 v268 = At<u64>(G_710182C348, 0);  // cold
u64 t143 = (u64)(v266 - v268);  // cold
u64 t144 = (u64)(t143 >> 17);  // cold
u64 t145 = (u64)(t144 & 0x7FFFFFFFFFF8ull);  // cold
u64 t146 = (u64)((u8*)v267) + t145;  // cold
u64 v269 = At<u64>((void*)t146, 0x0);  // cold
u64 v270 = At<u64>(G_710182C368, 0);  // cold
u64 t147 = (u64)((v269 == 0x0ull) ? v270 : v269);  // cold
u64 m399;  // cold
if (t147 == 0) {  // cold
m399 = v266;  // cold
} else {
u64 v271 = At<u64>((void*)t147, 0x0);  // warm 1
u64 v272 = At<u64>((void*)v271, 0x30);  // warm 1
Pair2 p58 = ((Pair2 (*)(u64, u64))v272)(t147, v266);  // warm 1
u64 r58 = p58.x;  // warm 1
u64 y58 = p58.y;  // warm 1
m399 = y58;  // warm 1
}
m401 = m399;  // warm 2
} else {
m401 = v266;  // warm 3
}
Fn_AllocFlagsScope_D1Ev((loc68 + 0x136), m401);  // warm 4
u64 r60 = Fn_AllocScopeGuard_D1Ev((loc68 + 0xF0));  // warm 4
u64 v273 = At<u64>(loc0, 0x8);  // warm 4
At<void*>(loc68, 0x0) = G_71017737E0;  // warm 4
At<u8>((void*)v273, 0x0) = 0x0;  // warm 4
At<u64>((void*)v273, 0x8) = 0x0;  // warm 4
u32 v274 = (u32)At<u8>(loc68, 0x28);  // warm 4
if (v274 == 0) {  // warm 4
m468 = r60;  // warm 4
goto brk0;  // warm 4
} else {
u32 v275 = (u32)At<u8>(loc68, 0x2A);  // warm 5
u64 v276 = At<u64>(loc68, 0x20);  // warm 5
if (v275 == 0) {  // warm 5
if (v276 == 0) {  // warm 5
m468 = r60;  // warm 5
goto brk0;  // warm 5
} else {
u64 v277 = At<u64>(G_710182C348, 0x10);  // warm 6
u64 v278 = At<u64>(G_710182C348, 0);  // warm 6
u64 t148 = (u64)(v276 - v278);  // warm 6
u64 t149 = (u64)(t148 >> 17);  // warm 6
u64 t150 = (u64)(t149 & 0x7FFFFFFFFFF8ull);  // warm 6
u64 t151 = (u64)((u8*)v277) + t150;  // warm 6
u64 v279 = At<u64>((void*)t151, 0x0);  // warm 6
u64 v280 = At<u64>(G_710182C368, 0);  // warm 6
u64 t152 = (u64)((v279 == 0x0ull) ? v280 : v279);  // warm 6
if (t152 == 0) {  // warm 6
m468 = t152;  // warm 6
goto brk0;  // warm 6
} else {
u64 v281 = At<u64>((void*)t152, 0x0);  // warm 7
u64 v282 = At<u64>((void*)v281, 0x30);  // warm 7
u64 r61 = ((u64 (*)(u64, u64))v282)(t152, v276);  // warm 7
m468 = r61;  // warm 7
goto brk0;  // warm 7
}
}
} else {
u64 r62 = Fn_71000FBF14(v276, v276);  // warm 8
m468 = r62;  // warm 8
goto brk0;  // warm 8
}
}
} else {
u32 v283 = At<u32>((void*)v83, 0xE8);
u32 v284 = At<u32>((void*)v83, 0xEC);
u32 m405;
u64 m402;
if ((s32)v283 >= (s32)v284) {
u64 v285 = At<u64>(loc0, 0x10);
u32 t153 = (u32)(v284 << 1);
u32 t154 = (u32)((v284 == 0x0u) ? 0x4u : t153);
u64 t155 = (u64)(s32)t154;
u64 r63 = Fn_7100E3F114(v285, t155);
u32 v286 = At<u32>((void*)v285, 0x0);
m405 = v286;
m402 = r63;
} else {
m405 = v283;
m402 = r57;
}
u64 v287 = At<u64>((void*)v83, 0xF0);
u32 t156 = (u32)(m405 + 0x1u);
At<u32>((void*)v83, 0xE8) = t156;
u64 v288 = At<u64>(loc68, 0x50);
u64 t157 = (u64)(v287 + (u64)(s64)(s32)m405 * (u64)(s64)(s32)0x48u);
u64 v289 = At<u64>(loc68, 0x40);
u64 v290 = At<u64>(loc68, 0x48);
At<u64>((void*)t157, 0x8) = v290;
At<u64>((void*)t157, 0x10) = v288;
At<u64>((void*)t157, 0x0) = v289;
u32 v291 = At<u32>(loc68, 0x58);
At<u32>((void*)t157, 0x18) = v291;
u64 v292 = (u64)(s32)At<u32>(loc68, 0x5C);
At<u64>((void*)t157, 0x20) = 0x0;
At<u32>((void*)t157, 0x1C) = (u32)v292;
u32 v293 = At<u32>(loc68, 0x58);
u64 m414;
if (!(v293 == 0)) {
goto tail25;
}
{
u32 v294 = At<u32>(loc68, 0x5C);
if (!(v294 == 0)) {
goto tail25;
}
m414 = m402;
goto tail26;
}
tail25:;
{
u64 m407;
u32 m409;
if ((u32)v292 == 0) {
m407 = 0x0;
m409 = v291;
} else {
u64 t158 = (u64)(v292 << 2);
u64 r64 = Fn__ZnamPKcPv(t158, G_71013B3A56, 0x0);
u32 v295 = At<u32>((void*)t157, 0x18);
m407 = r64;
m409 = v295;
}
At<u64>((void*)t157, 0x20) = m407;
u64 m412;
if (m409 == 0) {
m412 = m407;
} else {
u64 v296 = At<u64>(loc68, 0x60);
u64 t159 = (u64)(s32)m409;
u64 l39 = m407;
u64 l40 = t159;
u64 l41 = v296;
for (;;) {
u32 v297 = At<u32>((void*)l41, 0x0);
u64 t160 = (u64)(l40 - 0x1ull);
At<u32>((void*)l39, 0x0) = v297;
if (l40 != 0x1ull) {
u64 nl39 = (u64)((u64)l39 + 0x4);
u64 nl40 = t160;
u64 nl41 = (u64)((u64)l41 + 0x4);
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
m412 = (u64)((u64)l39 + 0x4);
}
m414 = m412;
}
tail26:;
u64 t161 = (u64)(s32)m405;
u64 v298 = At<u64>(loc68, 0x78);
u64 t162 = (u64)(v287 + (u64)(s64)(s32)(u32)t161 * (u64)(s64)(s32)0x48u);
u64 v299 = At<u64>(loc68, 0x68);
u64 v300 = At<u64>(loc68, 0x70);
u32 v301 = At<u32>(loc68, 0x80);
At<u32>((void*)t162, 0x40) = v301;
At<u64>((void*)t162, 0x28) = v299;
At<u64>((void*)t162, 0x30) = v300;
At<u64>((void*)t162, 0x38) = v298;
u64 v302 = At<u64>(loc68, 0x60);
u64 m419;
if (v302 != 0) {
u64 v303 = At<u64>(G_710182C348, 0x10);
u64 v304 = At<u64>(G_710182C348, 0);
u64 t163 = (u64)(v302 - v304);
u64 t164 = (u64)(t163 >> 17);
u64 t165 = (u64)(t164 & 0x7FFFFFFFFFF8ull);
u64 t166 = (u64)((u8*)v303) + t165;
u64 v305 = At<u64>((void*)t166, 0x0);
u64 v306 = At<u64>(G_710182C368, 0);
u64 t167 = (u64)((v305 == 0x0ull) ? v306 : v305);
u64 m417;
if (t167 == 0) {
m417 = t167;
} else {
u64 v307 = At<u64>((void*)t167, 0x0);
u64 v308 = At<u64>((void*)v307, 0x30);
u64 r65 = ((u64 (*)(u64, u64))v308)(t167, v302);
m417 = r65;
}
m419 = m417;
} else {
m419 = m414;
}
if ((u8*)((u64)l36 + 0x8) != (u8*)t136) {
u64 nl35 = m419;
u64 nl36 = (u64)((u64)l36 + 0x8);
l35 = nl35;
l36 = nl36;
continue;
} else {
goto tail22;
}
}
}
}
tail22:;
{
Fn_AllocFlagsScope_D1Ev((loc68 + 0x136), JUNK_X(1));
Fn_AllocScopeGuard_D1Ev((loc68 + 0xF0));
u64 v309 = At<u64>(loc0, 0x18);
u64 v310 = At<u64>(loc0, 0x30);
At<void*>(loc68, 0x0) = G_71017737E0;
u32 v311 = (u32)At<u8>((void*)v309, 0x8);
u32 t168 = (u32)(v311 + 0x1u);
At<u8>((void*)v309, 0x8) = (u8)t168;
u32 v312 = (u32)At<u8>(loc68, 0x28);
if (v312 == 0) {
u64 nl0 = v310;
u64 nl1 = (u64)(u64)G_71013CF0F8;
u64 nl2 = (u64)(u64)G_71017737E0;
u64 nl3 = v309;
u64 nl4 = (u64)(u32)l4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
u32 v313 = (u32)At<u8>(loc68, 0x2A);
u64 v314 = At<u64>(loc68, 0x20);
if (v313 == 0) {
if (v314 == 0) {
u64 nl0 = v310;
u64 nl1 = (u64)(u64)G_71013CF0F8;
u64 nl2 = (u64)(u64)G_71017737E0;
u64 nl3 = v309;
u64 nl4 = (u64)(u32)l4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
u64 v315 = At<u64>(G_710182C348, 0x10);
u64 v316 = At<u64>(G_710182C348, 0);
u64 t169 = (u64)(v314 - v316);
u64 t170 = (u64)(t169 >> 17);
u64 t171 = (u64)(t170 & 0x7FFFFFFFFFF8ull);
u64 t172 = (u64)((u8*)v315) + t171;
u64 v317 = At<u64>((void*)t172, 0x0);
u64 v318 = At<u64>(G_710182C368, 0);
u64 t173 = (u64)((v317 == 0x0ull) ? v318 : v317);
if (t173 == 0) {
u64 nl0 = v310;
u64 nl1 = (u64)(u64)G_71013CF0F8;
u64 nl2 = (u64)(u64)G_71017737E0;
u64 nl3 = v309;
u64 nl4 = (u64)(u32)l4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
u64 v319 = At<u64>((void*)t173, 0x0);
u64 v320 = At<u64>((void*)v319, 0x30);
((void (*)(u64, u64))v320)(t173, v314);
u64 nl0 = v310;
u64 nl1 = (u64)(u64)G_71013CF0F8;
u64 nl2 = (u64)(u64)G_71017737E0;
u64 nl3 = v309;
u64 nl4 = (u64)(u32)l4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
}
}
} else {
Fn_71000FBF14(v314, v314);
u64 nl0 = v310;
u64 nl1 = (u64)(u64)G_71013CF0F8;
u64 nl2 = (u64)(u64)G_71017737E0;
u64 nl3 = v309;
u64 nl4 = (u64)(u32)l4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
}
}
}
}
case 3:
{
u64 v321 = At<u64>((void*)l3, 0x10);
At<u8>(loc68, 0x44) = 0x0;
u64 v322 = At<u64>((void*)v321, 0x0);
u64 v323 = At<u64>((void*)v322, 0x10);
((void (*)(u64, void*, f32, f32))v323)(v321, (loc68 + 0x40), JUNK_S(0), JUNK_S(1));
u32 v324 = (u32)At<u8>((void*)l3, 0x8);
u32 t174 = (u32)(v324 + 0x1u);
At<u8>((void*)l3, 0x8) = (u8)t174;
continue;
}
case 1:
{
u64 v325 = At<u64>((void*)l3, 0x20);
u64 v326 = At<u64>((void*)v325, 0x0);
u64 v327 = At<u64>((void*)v326, 0x18);
u64 r71 = ((u64 (*)(u64, f32, f32))v327)(v325, JUNK_S(0), JUNK_S(1));
if ((((u32)r71 >> 0) & 1) == 0) {
u64 v328 = At<u64>(loc0, 0x8);
At<u8>((void*)v328, 0x0) = 0x0;
At<u64>((void*)v328, 0x8) = 0x0;
m468 = r71;
goto brk0;
} else {
u64 v329 = At<u64>((void*)l3, 0x10);
u32 v330 = At<u32>((void*)v329, 0x40);
u32 m426;
if (((v330 >> 0) & 1) == 0) {
m426 = v330;
} else {
At<u8>((void*)l3, 0x8) = 0x2;
u32 v331 = At<u32>((void*)v329, 0x40);
m426 = v331;
}
if (((m426 >> 1) & 1) == 0) {
continue;
} else {
At<u8>((void*)l3, 0x8) = 0x7;
continue;
}
}
}
case 5:
{
u64 v332 = At<u64>((void*)l3, 0x10);
At<u8>(loc68, 0x44) = 0x0;
u64 v333 = At<u64>((void*)v332, 0x0);
u64 v334 = At<u64>((void*)v333, 0x18);
((void (*)(u64, void*, f32, f32))v334)(v332, (loc68 + 0x40), JUNK_S(0), JUNK_S(1));
u32 v335 = (u32)At<u8>((void*)l3, 0x8);
u32 t175 = (u32)(v335 + 0x1u);
At<u8>((void*)l3, 0x8) = (u8)t175;
continue;
}
case 7:
{
At<u8>(loc68, 0x6A) = 0x0;
At<u16>(loc68, 0x68) = 0x100;
u64 v336 = At<u64>((void*)l3, 0x30);
u64 v337 = At<u64>((void*)l3, 0x38);
At<u64>(loc68, 0x60) = v336;
At<u64>(loc68, 0x50) = v337;
At<u64>(loc68, 0x58) = v337;
At<u64>(loc68, 0x70) = 0x0;
At<u64>(loc68, 0x78) = 0x1;
At<void*>(loc68, 0x40) = G_7101774F80;
At<u64>(loc68, 0x48) = 0x0;
Fn_710036D114((loc68 + 0x0), (loc68 + 0x40));
Fn_71000FE854((loc68 + 0xF0), (loc68 + 0x40));
u64 r75 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
Fn_7100865780(r75, (loc68 + 0x40));
u64 r77 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
At<void*>((void*)r77, 0x0) = G_71017B1D80;
At<u64>((void*)r77, 0x8) = r75;
u64 v338 = At<u64>(loc0, 0x8);
At<u64>(loc68, 0x40) = l2;
At<u8>((void*)v338, 0x0) = 0x1;
At<u64>((void*)v338, 0x8) = r77;
u32 v339 = (u32)At<u8>(loc68, 0x68);
if (v339 == 0) {
m468 = r77;
goto brk0;
} else {
u32 v340 = (u32)At<u8>(loc68, 0x6A);
u64 v341 = At<u64>(loc68, 0x60);
if (v340 != 0) {
u64 r78 = Fn_71000FBF14(v341, v341);  // warm 9
m468 = r78;  // warm 9
goto brk0;  // warm 9
} else {
if (v341 == 0) {
m468 = r77;
goto brk0;
} else {
u64 v342 = At<u64>(G_710182C348, 0x10);
u64 v343 = At<u64>(G_710182C348, 0);
u64 t176 = (u64)(v341 - v343);
u64 t177 = (u64)(t176 >> 17);
u64 t178 = (u64)(t177 & 0x7FFFFFFFFFF8ull);
u64 t179 = (u64)((u8*)v342) + t178;
u64 v344 = At<u64>((void*)t179, 0x0);
u64 v345 = At<u64>(G_710182C368, 0);
u64 t180 = (u64)((v344 == 0x0ull) ? v345 : v344);
if (t180 == 0) {
m468 = t180;
goto brk0;
} else {
u64 v346 = At<u64>((void*)t180, 0x0);
u64 v347 = At<u64>((void*)v346, 0x30);
u64 r79 = ((u64 (*)(u64, u64))v347)(t180, v341);
m468 = r79;
goto brk0;
}
}
}
}
}
case 6:
{
v4f t181 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u64 v348 = At<u64>((void*)l3, 0x10);
u64 v349 = At<u64>((void*)v348, 0x68);
u64 v350 = At<u64>((void*)v348, 0x80);
f32 v351 = At<f32>((void*)v348, 0x68);
v4f t182 = vsetq_lane_f32(v351, t181, 0);
f32 v352 = At<f32>((void*)v348, 0x6C);
v4f t183 = vsetq_lane_f32(v352, t181, 0);
f32 v353 = At<f32>((void*)v348, 0x70);
v4f t184 = vsetq_lane_f32(v353, t181, 0);
u32 v354 = (u32)At<u16>((void*)v348, 0x78);
At<u64>(loc68, 0xF0) = v349;
At<u16>(loc68, 0xAC) = (u16)v354;
u32 v355 = (u32)At<u16>((void*)v348, 0x7E);
u32 v356 = At<u32>((void*)v348, 0x70);
u32 v357 = At<u32>((void*)v348, 0x74);
At<u32>(loc68, 0xF8) = v356;
At<u32>(loc68, 0xA8) = v357;
v4f t185 = vcombine_f32(vrecpe_f32(vget_low_f32(t182)), vdup_n_f32(0));
v4f t186 = vcombine_f32(vrecpe_f32(vget_low_f32(t183)), vdup_n_f32(0));
At<u16>(loc68, 0x8C) = (u16)v355;
u32 v358 = At<u32>((void*)v348, 0x7A);
v4f t187 = vcombine_f32(vrecps_f32(vget_low_f32(t185), vget_low_f32(t182)), vdup_n_f32(0));
At<u32>(loc68, 0x88) = v358;
v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t187)), vdup_n_f32(0));
v4f t189 = vcombine_f32(vrecps_f32(vget_low_f32(t186), vget_low_f32(t183)), vdup_n_f32(0));
v4f t190 = vcombine_f32(vrecps_f32(vget_low_f32(t188), vget_low_f32(t182)), vdup_n_f32(0));
v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t189)), vdup_n_f32(0));
v4f t192 = vcombine_f32(vrecps_f32(vget_low_f32(t191), vget_low_f32(t183)), vdup_n_f32(0));
v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
v4f t194 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t192)), vdup_n_f32(0));
At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 0);
At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t194), 1);
At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t193), 0);
At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t193), 1);
v4f t195 = vcombine_f32(vrecpe_f32(vget_low_f32(t184)), vdup_n_f32(0));
v4f t196 = vcombine_f32(vrecps_f32(vget_low_f32(t195), vget_low_f32(t184)), vdup_n_f32(0));
v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t196)), vdup_n_f32(0));
v4f t198 = vcombine_f32(vrecps_f32(vget_low_f32(t197), vget_low_f32(t184)), vdup_n_f32(0));
v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t198)), vdup_n_f32(0));
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t199), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t199), 1);
Fn_memcpy((loc68 + 0x40), (u64)((u64)v348 + 0x88), 0x30);
u32 v359 = At<u32>((void*)v348, 0xB8);
At<u64>(loc68, 0x0) = 0x0;
u32 m463;
u32 m462;
u64 m459;
u64 m461;
u64 m467;
if (v359 == 0) {
m459 = 0x0;  // warm 10
goto tail28;  // warm 10
}
{
u64 t200 = (u64)(s32)v359;
u64 t201 = (u64)(t200 << 5);
Pair2 p81 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t201, G_71013B3A56, 0x0);
u64 r81 = p81.x;
u64 y81 = p81.y;
u32 v360 = At<u32>((void*)v348, 0xB8);
At<u64>(loc68, 0x8) = r81;
At<u32>(loc68, 0x4) = v359;
if (v360 == 0) {
m459 = r81;  // warm 11
goto tail28;  // warm 11
}
u64 v361 = At<u64>(G_7101822E08, 0);
u64 v362 = At<u64>(loc0, 0x8);
u64 l42 = y81;
u64 l43 = v361;
u64 l44 = 0x0;
for (;;) {
u64 v363 = At<u64>((void*)v348, 0xC0);
u64 t202 = (u64)(v363 + (l44 << 5));
u64 v364 = At<u64>((void*)v348, 0x100);
u64 v365 = At<u64>((void*)t202, 0x10);
At<u32>(loc68, 0xD0) = 0x0;
At<u64>(loc68, 0xC8) = 0x0;
u64 t203 = (u64)(v364 + (v365 << 4));
__atomic_add_fetch((u32*)((u8*)v361 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v366 = At<u64>((void*)t202, 0x0);
At<u64>(loc68, 0xC8) = v366;
u32 v367 = At<u32>((void*)t202, 0x8);
At<u32>(loc68, 0xD0) = v367;
u32 v368 = At<u32>((void*)t202, 0x18);
u64 v369 = At<u64>((void*)t203, 0x0);
u64 m438;
u64 m439;
u64 m435;
u64 m437;
if (v369 == 0) {
m438 = l43;
m439 = 0x0;
m435 = l42;
m437 = l43;
} else {
u32 m430;
u32 t209 = __atomic_sub_fetch((u32*)((u8*)l43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m430 = t209;
u64 m431;
u64 m432;
if ((s32)m430 <= (s32)0x0u) {
u64 v370 = At<u64>((void*)l43, 0x0);
u64 v371 = At<u64>((void*)v370, 0x8);
u64 v372 = At<u64>(G_7101822E08, 0);
Pair2 p82 = ((Pair2 (*)(u64))v371)(v372);
u64 r82 = p82.x;
u64 y82 = p82.y;
m431 = y82;
m432 = (u64)(u64)G_7101825338;
} else {
m431 = l42;
m432 = l43;
}
u64 v373 = At<u64>((void*)t203, 0x0);
u64 v374 = At<u64>((void*)t203, 0x8);
__atomic_add_fetch((u32*)((u8*)v374 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m438 = v374;
m439 = v373;
m435 = m431;
m437 = m432;
}
u32 v375 = At<u32>(loc68, 0x0);
u32 v376 = At<u32>(loc68, 0x4);
u32 m444;
u64 m442;
u64 m443;
if ((s32)v375 >= (s32)v376) {
u32 t216 = (u32)(v376 << 1);
u32 t217 = (u32)((v376 == 0x0u) ? 0x4u : t216);
u64 t218 = (u64)(s32)t217;
Pair2 p83 = Fn_7100E3F214((loc68 + 0x0), t218);
u64 r83 = p83.x;
u64 y83 = p83.y;
u32 v377 = At<u32>(loc68, 0x0);
m444 = v377;
m442 = y83;
m443 = (u64)(u64)G_7101825338;
} else {
m444 = v375;
m442 = m435;
m443 = m437;
}
u64 v378 = At<u64>(loc68, 0x8);
u64 t219 = (u64)(s32)m444;
u32 t220 = (u32)(m444 + 0x1u);
u64 v379 = At<u64>(loc68, 0xC8);
At<u32>(loc68, 0x0) = t220;
u64 t221 = (u64)(v378 + (t219 << 5));
At<u64>((void*)t221, 0x0) = v379;
u32 v380 = At<u32>(loc68, 0xD0);
At<u32>((void*)t221, 0x8) = v380;
At<u32>((void*)t221, 0xC) = v368;
At<u64>((void*)t221, 0x10) = m439;
At<u64>((void*)t221, 0x18) = m438;
__atomic_add_fetch((u32*)((u8*)m438 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m448;
u32 t227 = __atomic_sub_fetch((u32*)((u8*)m438 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m448 = t227;
u64 m449;
u64 m450;
if ((s32)m448 <= (s32)0x0u) {
u64 v381 = At<u64>((void*)m438, 0x0);
u64 v382 = At<u64>((void*)v381, 0x8);
Pair2 p84 = ((Pair2 (*)(u64))v382)(m438);
u64 r84 = p84.x;
u64 y84 = p84.y;
m449 = y84;
m450 = (u64)(u64)G_7101825338;
} else {
m449 = m442;
m450 = m443;
}
u64 v383 = (u64)(s32)At<u32>((void*)v348, 0xB8);
if ((u64)((u64)l44 + 0x1) < v383) {
u64 nl42 = m449;
u64 nl43 = m450;
u64 nl44 = (u64)((u64)l44 + 0x1);
l42 = nl42;
l43 = nl43;
l44 = nl44;
continue;
} else {
break;
}
}
u32 v384 = At<u32>(loc68, 0x0);
u32 v385 = At<u32>(loc68, 0x4);
u64 v386 = At<u64>(loc68, 0x8);
m463 = v384;
m462 = v385;
m461 = v386;
m467 = v362;
goto tail29;
}
tail28:;
{
u64 v387 = At<u64>(loc0, 0x8);
m463 = 0x0;
m462 = v359;
m461 = m459;
m467 = v387;
}
tail29:;
u64 r85 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
u64 v388 = At<u64>(G_7101822E58, 0);
u64 v389 = At<u64>(loc0, 0x50);
u64 v390 = At<u64>(loc0, 0x58);
At<u64>((void*)r85, 0x30) = v350;
u64 v391 = At<u64>(loc0, 0x40);
u64 v392 = At<u64>(loc0, 0x48);
At<void*>((void*)r85, 0x0) = (u8*)v388 + 0x10;
At<u32>((void*)r85, 0x14) = (u32)v389;
At<u32>((void*)r85, 0x18) = (u32)v391;
u64 v393 = At<u64>(loc0, 0x30);
u64 v394 = At<u64>(loc0, 0x38);
u64 v395 = At<u64>(loc68, 0xF0);
At<u64>((void*)r85, 0x8) = v395;
u32 v396 = At<u32>(loc68, 0xA8);
At<u32>((void*)r85, 0x1C) = (u32)v393;
At<u32>((void*)r85, 0x20) = v396;
u32 v397 = (u32)At<u16>(loc68, 0xAC);
At<u16>((void*)r85, 0x24) = (u16)v397;
u32 v398 = At<u32>(loc68, 0x88);
At<u32>((void*)r85, 0x26) = v398;
u32 v399 = At<u32>(loc68, 0xF8);
At<u32>((void*)r85, 0x10) = v399;
u32 v400 = (u32)At<u16>(loc68, 0x8C);
At<u16>((void*)r85, 0x2A) = (u16)v400;
Fn_memcpy((u8*)r85 + 0x38, (u64)(u64)(loc68 + 0x40), 0x30);
At<u32>((void*)r85, 0x68) = m463;
At<u32>((void*)r85, 0x6C) = m462;
At<u64>((void*)r85, 0x70) = m461;
u64 r87 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
At<u64>((void*)m467, 0x8) = r87;
At<void*>((void*)r87, 0x0) = G_71017B1CD0;
At<u64>((void*)r87, 0x8) = r85;
At<u8>((void*)m467, 0x0) = 0x1;
m468 = r87;
goto brk0;
}
}
}
}
}
brk0:;
return ret;
}
