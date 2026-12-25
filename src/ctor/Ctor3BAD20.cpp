// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor3BAD20.py REAL-EQUAL at 92 % / 93 % (original / compiled), 24 of 24
// mutants caught. The verdict is INCONCLUSIVE only for one weak note: ResizeEm gets a buffer whose bytes past the
// used part hold an old stack address. One mutant shows as the same weak note kind.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x71000FE854=2:0,0x7100101D14=3:0,0x71001024D4=1:0,0x7100131530=1:0,0x71001392A0=4:0,0x7100144F8C=2:0,0x7100157020=4:0,0x7100186000=3:0,0x7100186820=2:0,0x710036D114=2:0,0x71003BC464=2:0,0x71003BCACC=1:0,0x71003BCE10=2:0,0x71003BCFBC=1:0,0x71003BCFC4=1:0,0x71003BCFCC=2:0,0x71005523C4=1:0,0x71007AB3E0=2:0,0x7100DA6140=2:0
//   tools/equiv.py 0x71003BAD20 --real --no-step-in --max-insns 100000 --max-calls 800
// Made with the JI flags plus GEN_CTOR_EXCLANY and GEN_CTOR_SPINLOCK.
#include "types.h"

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_7101776658[] __asm__("g_7101776658");
extern u8 G_7101777908[] __asm__("g_7101777908");
extern u8 G_7101777928[] __asm__("g_7101777928");
extern u8 G_71017838B8[] __asm__("g_71017838B8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101822F70[] __asm__("g_7101822F70") __attribute__((aligned(8)));
extern u8 G_7101823188[] __asm__("g_7101823188") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182F098[] __asm__("g_710182F098");
extern u8 G_710182F510[] __asm__("g_710182F510");
extern u8 G_710182F558[] __asm__("g_710182F558");
extern u8 G_710182F568[] __asm__("g_710182F568");
extern u8 G_710182F570[] __asm__("g_710182F570");
extern u64 G_710182F578 __asm__("g_710182F578");
extern u8 G_710182F580[] __asm__("g_710182F580") __attribute__((aligned(8)));
extern u64 G_710182FB28 __asm__("g_710182FB28");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
void Fn_7100101D14(void*, void*, u64) __asm__("Fn_7100101D14");
u64 Fn_71001024D4(void*, u64) __asm__("Fn_71001024D4");
Result Fn_71001392A0(void*, void*, u64, u32) __asm__("Fn_71001392A0");
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
void Fn_7100157020(void*, u32, void*, void*) __asm__("Fn_7100157020");
u64 Fn_7100186000(void*, u32, void*) __asm__("Fn_7100186000");
void Fn_7100186820(u64, u64) __asm__("Fn_7100186820");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
u64 Fn_71003BC464(void*, void*) __asm__("Fn_71003BC464");
u64 Fn_71003BCACC(u64) __asm__("Fn_71003BCACC");
void Fn_71003BCE10(void*, void*) __asm__("Fn_71003BCE10");
u64 Fn_71003BCFBC(u64) __asm__("Fn_71003BCFBC");
u64 Fn_71003BCFC4(u64) __asm__("Fn_71003BCFC4");
void Fn_71003BCFCC(void*, u64) __asm__("Fn_71003BCFCC");
u64 Fn_71005523C4(void*, u64) __asm__("Fn_71005523C4");
void Fn_71007AB3E0(void*, void*) __asm__("Fn_71007AB3E0");
Pair2 Fn_7100DA6140(void*, u64) __asm__("Fn_7100DA6140");
Pair2 Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
Pair2 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_Init3BC680(u64, void*, void*, void*, void*, void*, u32, u32, u32, u32) __asm__("_Z10Init3BC680P9Obj3BC680PhS1_S1_S1_S1_mmhj");
u64 Fn_Init3BC7F4(void*, void*) __asm__("_Z10Init3BC7F4P9Obj3BC7F4Ph");
void Fn_Init9F18B0(void*, void*) __asm__("_Z10Init9F18B0P9Obj9F18B0Phf");
u64 Fn_NodePool18638C_Add(void*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj");
void Fn_NodePool31F8EC_Add(void*, void*) __asm__("_ZN14NodePool31F8EC3AddEPP17OwnedObject31F8EC");
Pair2 Fn_PeekLongAEDB68(void*) __asm__("_Z14PeekLongAEDB68P12CInputStream");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Pair2 Fn_ReadRecord3BCAD4(u64, void*) __asm__("_Z16ReadRecord3BCAD4P12Record3BCAD4R12CInputStream");
void Fn_ReadU32x4(void*, void*) __asm__("_Z9ReadU32x4PjR12CInputStream");
u64 Fn_SmallByteBuffer186660_Resize(u64, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn__ZnwmPKcPv(u32, void*, u32) __asm__("_ZnwmPKcPv");
u64 Fn___cxa_guard_acquire(void*, u64) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 Fn_fn_7100131530(void*) __asm__("fn_7100131530");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj3BAD20 {
u8 mData[1];
};

struct Ret3BAD20 {
u8 mUnk00;  // 0x00
u8 mPad1[0x7];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
};

Ret3BAD20 Init3BAD20(Obj3BAD20* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003BAD20
Ret3BAD20 Init3BAD20(Obj3BAD20* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x680
alignas(16) u8 frame[0x680];
Ret3BAD20 ret;
At<u64>(frame, 0x60) = a2;
u64 r0 = Fn_GetThreadAllocFlagsOutline();
u32 t0 = (u32)((u32)r0 | 0x400u);
Pair2 p1 = Fn_AllocFlagsScope_C1Et((frame + 0x566), (u64)t0);
u64 r1 = p1.x;
u64 y1 = p1.y;
u32 v0 = At<u32>(a1, 0x38);
u32 m10;
u64 m9;
if (v0 == 0) {
Pair2 p2 = Fn_PeekLongAEDB68(a1);  // cold
u64 r2 = p2.x;  // cold
u64 y2 = p2.y;  // cold
u32 t1 = (u32)__builtin_bswap32((u32)r2);  // cold
m10 = t1;  // cold
m9 = y2;  // cold
} else {
u32 v1 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x70) = 0x0;
u32 m6;
u64 m5;
if (v1 == 0) {
Pair2 p3 = Fn_CInputStream_Read(a1, (frame + 0x70), 0x4, 0x1);  // warm 1
u64 r3 = p3.x;  // warm 1
u64 y3 = p3.y;  // warm 1
u32 v2 = At<u32>(a1, 0x38);  // warm 1
u32 v3 = At<u32>(frame, 0x70);  // warm 1
u32 t2 = (u32)__builtin_bswap32(v3);  // warm 1
u32 t3 = (u32)((v2 == 0x0u) ? t2 : v3);  // warm 1
m6 = t3;  // warm 1
m5 = y3;  // warm 1
} else {
u64 v4 = At<u64>(a1, 0x20);
u64 v5 = At<u64>(a1, 0x8);
u64 t4 = (u64)((u8*)v4) + v5;
u32 v6 = At<u32>((void*)t4, 0x0);
m6 = v6;
m5 = y1;
}
m10 = m6;
m9 = m5;
}
u64 m581;
if (m10 != 0x4D524652u) {
ret.mUnk00 = 0x0;  // warm 1
ret.mUnk08 = 0x0;  // warm 1
m581 = m9;  // warm 1
} else {
Fn_710036D114((frame + 0x538), a1);
Fn_71000FE854((frame + 0x518), a1);
Fn_7100144F8C((frame + 0x508), a1);
Fn_7100144F8C((frame + 0x4F8), a1);
u32 v7 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x70) = 0x0;
u64 m34;
u64 m35;
u64 m33;
u32 m42;
if (!(v7 == 0)) {
u64 v20 = At<u64>(a1, 0x20);
u64 v21 = At<u64>(a1, 0x8);
u64 t6 = (u64)((u8*)v20) + v21;
u32 v22 = (u32)At<u8>((void*)t6, 0x0);
At<u8>(frame, 0x70) = 0x0;
At<void*>(a1, 0x8) = (u8*)v21 + 0x1;
At<u32>(frame, 0x34) = v22;
u64 v23 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v23 + 0x1;
m34 = v20;
m35 = (u64)((u64)v21 + 0x1);
m33 = (u64)((u64)v23 + 0x1);
goto tail0;
}
{
Fn_CInputStream_Read(a1, (frame + 0x70), 0x1, 0x0);
u32 v8 = (u32)At<u8>(frame, 0x70);
At<u8>(frame, 0x70) = 0x0;
At<u32>(frame, 0x34) = v8;
u32 v9 = (u32)At<u8>(a1, 0x29);
u64 m18;
u64 m19;
u64 m17;
u32 m26;
if (v9 != 0) {
u64 v10 = At<u64>(a1, 0x20);  // warm 1
u64 v11 = At<u64>(a1, 0x8);  // warm 1
u64 v12 = At<u64>(a1, 0x30);  // warm 1
m34 = v10;  // warm 1
m35 = v11;  // warm 1
m33 = v12;  // warm 1
goto tail0;  // warm 1
}
{
Fn_CInputStream_Read(a1, (frame + 0x70), 0x1, 0x0);
u32 v13 = (u32)At<u8>(frame, 0x70);
At<u32>(frame, 0x70) = 0x0;
At<u32>(frame, 0x30) = v13;
u32 v14 = (u32)At<u8>(a1, 0x29);
if (!(v14 == 0)) {
u64 v16 = At<u64>(a1, 0x20);
u64 v17 = At<u64>(a1, 0x8);
u64 v18 = At<u64>(a1, 0x30);
m18 = v16;
m19 = v17;
m17 = v18;
goto tail1;
}
Fn_CInputStream_Read(a1, (frame + 0x70), 0x4, 0x0);
u32 v15 = At<u32>(frame, 0x70);
m26 = v15;
goto tail2;
}
tail1:;
{
u64 t5 = (u64)((u8*)m18) + m19;
u32 v19 = At<u32>((void*)t5, 0x0);
At<void*>(a1, 0x8) = (u8*)m19 + 0x4;
At<void*>(a1, 0x30) = (u8*)m17 + 0x4;
m26 = v19;
}
tail2:;
m42 = m26;
goto tail3;
}
tail0:;
{
u64 t7 = (u64)((u8*)m34) + m35;
u32 v24 = (u32)At<u8>((void*)t7, 0x0);
At<void*>(a1, 0x8) = (u8*)m35 + 0x1;
At<void*>(a1, 0x30) = (u8*)m33 + 0x1;
At<u32>(frame, 0x70) = 0x0;
At<u32>(frame, 0x30) = v24;
u64 t8 = (u64)((u8*)m34) + (u64)((u64)m35 + 0x1);
u32 v25 = At<u32>((void*)t8, 0x0);
At<void*>(a1, 0x8) = (u8*)m35 + 0x5;
At<void*>(a1, 0x30) = (u8*)m33 + 0x5;
m42 = v25;
}
tail3:;
u32 v26 = At<u32>(a1, 0x38);
u32 m43;
if (v26 == 0) {
u32 t9 = (u32)__builtin_bswap32(m42);  // warm 1
m43 = t9;  // warm 1
} else {
m43 = m42;
}
u32 v27 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x70) = 0x0;
u32 m51;
u32 m50;
if (v27 == 0) {
Fn_CInputStream_Read(a1, (frame + 0x70), 0x4, 0x0);
u32 v28 = At<u32>(frame, 0x70);
u32 v29 = At<u32>(a1, 0x38);
m51 = v29;
m50 = v28;
} else {
u64 v30 = At<u64>(a1, 0x20);
u64 v31 = At<u64>(a1, 0x8);
u64 t10 = (u64)((u8*)v30) + v31;
u32 v32 = At<u32>((void*)t10, 0x0);
At<void*>(a1, 0x8) = (u8*)v31 + 0x4;
u64 v33 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v33 + 0x4;
m51 = v26;
m50 = v32;
}
u32 m52;
if (m51 == 0) {
u32 t11 = (u32)__builtin_bswap32(m50);  // warm 1
m52 = t11;  // warm 1
} else {
m52 = m50;
}
At<u32>(frame, 0x28) = m52;
At<u32>(frame, 0x2C) = m43;
At<u64>(frame, 0x4F0) = 0x0;
At<u64>(frame, 0x4E8) = 0x0;
u64 r12 = Fn_Init3BC7F4((frame + 0x4E8), a1);
u32 v34 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x70) = 0x0;
At<u32>(frame, 0x590) = 0x0;
At<u8>(frame, 0x5C0) = 0x0;
u32 m59;
u64 m57;
if (v34 == 0) {
u64 r13 = ((u64 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x5C0), 0x1, 0x0);
u32 v35 = (u32)At<u8>(frame, 0x5C0);
m59 = v35;
m57 = r13;
} else {
u64 v36 = At<u64>(a1, 0x20);
u64 v37 = At<u64>(a1, 0x8);
u64 t12 = (u64)((u8*)v36) + v37;
u32 v38 = (u32)At<u8>((void*)t12, 0x0);
At<void*>(a1, 0x8) = (u8*)v37 + 0x1;
u64 v39 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v39 + 0x1;
m59 = v38;
m57 = r12;
}
At<void*>(frame, 0x38) = &ret;
u32 m92;
u64 m91;
if (m59 != 0) {
At<void*>(frame, 0x50) = (frame + 0x5E0);
At<void*>(frame, 0x58) = (frame + 0x5D0);
u32 m85;
u64 m84;
u64 l0 = m57;
u64 l1 = 0x0;
u64 l2 = 0x0;
u64 l3 = 0x0;
for (;;) {
u32 v40 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x5C0) = 0x0;
u32 m61;
u64 m60;
if (v40 == 0) {
u64 r14 = ((u64 (*)(void*, void*, u32, u64))Fn_CInputStream_Read)(a1, (frame + 0x5C0), 0x1, 0x0);
u32 v41 = (u32)At<u8>(frame, 0x5C0);
m61 = v41;
m60 = r14;
} else {
u64 v42 = At<u64>(a1, 0x20);
u64 v43 = At<u64>(a1, 0x8);
u64 t13 = (u64)((u8*)v42) + v43;
u32 v44 = (u32)At<u8>((void*)t13, 0x0);
At<void*>(a1, 0x8) = (u8*)v43 + 0x1;
u64 v45 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v45 + 0x1;
m61 = v44;
m60 = l0;
}
u32 t14 = (u32)(m61 >> 1);
u32 t15 = (u32)(m61 & 0x55555555u);
u32 t16 = (u32)(t14 & 0x55555555u);
u32 t17 = (u32)(t16 + t15);
u32 t18 = (u32)(t17 & 0x33333333u);
u32 t19 = (u32)(t17 >> 2);
u32 t20 = (u32)(t19 & 0xFFFFFFF3u);
u32 t21 = (u32)(t20 + t18);
u32 t22 = (u32)(t21 & 0x7u);
u32 t23 = (u32)(t22 + (t21 >> 4));
u64 m75;
if ((u32)(t22 + (t21 >> 4)) == 0) {
m75 = m60;
} else {
u64 m68;
u64 l4 = m60;
u64 l5 = (u64)t23;
for (;;) {
u64 r15 = Fn_ReadKeyList1E2D58((frame + 0x5C0), a1, 0x0);
u64 v46 = (u64)(s32)At<u32>(frame, 0x70);
u64 t24 = (u64)((u64)(u64)((frame + 0x78)) + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x30u);
u64 v47 = At<u64>(frame, 0x5C0);
u64 v48 = At<u64>(frame, 0x5C8);
At<u64>((void*)t24, 0x0) = v47;
At<u64>((void*)t24, 0x8) = 0x0;
if (v48 != 0) {
if (v48 == (u64)(u64)((frame + 0x5C0))) {
At<u64>((void*)t24, 0x8) = t24;
} else {
At<void*>(frame, 0x5C8) = (frame + 0x5C0);
At<u64>((void*)t24, 0x8) = v48;
}
} else {
At<void*>(frame, 0x5C8) = (frame + 0x5C0);
}
u32 v49 = At<u32>(frame, 0x5D0);
u32 v50 = At<u32>(frame, 0x5D4);
u64 t25 = (u64)((u64)(u64)((frame + 0x78)) + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0x30u);
u32 t26 = (u32)((u32)l5 - 0x1u);
At<u32>((void*)t24, 0x10) = v49;
At<u32>((void*)t24, 0x14) = v50;
u64 v51 = At<u64>(frame, 0x5D8);
At<u64>((void*)t24, 0x18) = v51;
u64 v52 = At<u64>(frame, 0x50);
u64 v53 = At<u64>(frame, 0x58);
At<u64>((void*)v53, 0x0) = 0x0;
At<u64>((void*)v53, 0x8) = 0x0;
u32 v54 = At<u32>((void*)v52, 0x7);
At<u32>((void*)t25, 0x27) = v54;
u64 v55 = At<u64>((void*)v52, 0x0);
At<u64>((void*)t25, 0x20) = v55;
u32 v56 = At<u32>(frame, 0x70);
u32 t27 = (u32)(v56 + 0x1u);
At<u32>(frame, 0x70) = t27;
if ((u32)l5 != 0x1u) {
u64 nl4 = r15;
u64 nl5 = (u64)t26;
l4 = nl4;
l5 = nl5;
continue;
} else {
m68 = r15;
break;
}
}
m75 = m68;
}
u64 m79;
if (((m61 >> 0) & 1) != 0) {
u64 t28 = (u64)((frame + 0x594)) + (u64)(s32)(u32)l1;
At<u8>((void*)t28, 0x0) = (u8)(u32)l2;
u32 t29 = (u32)((u32)l2 + 0x1u);
m79 = (u64)t29;
} else {
u64 t30 = (u64)((frame + 0x594)) + (u64)(s32)(u32)l1;
At<u8>((void*)t30, 0x0) = 0xFF;
m79 = l2;
}
u64 v57 = (u64)(s32)At<u32>(frame, 0x590);
At<u32>(frame, 0x590) = (u32)(u64)((u64)v57 + 0x1);
u64 m80;
if (((m61 >> 1) & 1) != 0) {
u64 t31 = (u64)((frame + 0x594)) + (u64)((u64)v57 + 0x1);
At<u8>((void*)t31, 0x0) = (u8)(u32)m79;
u32 t32 = (u32)((u32)m79 + 0x1u);
m80 = (u64)t32;
} else {
u64 t33 = (u64)((frame + 0x594)) + (u64)((u64)v57 + 0x1);
At<u8>((void*)t33, 0x0) = 0xFF;
m80 = m79;
}
u64 v58 = (u64)(s32)At<u32>(frame, 0x590);
At<u32>(frame, 0x590) = (u32)(u64)((u64)v58 + 0x1);
u64 m81;
if (((m61 >> 2) & 1) != 0) {
u64 t34 = (u64)((frame + 0x594)) + (u64)((u64)v58 + 0x1);
At<u8>((void*)t34, 0x0) = (u8)(u32)m80;
u32 t35 = (u32)((u32)m80 + 0x1u);
m81 = (u64)t35;
} else {
u64 t36 = (u64)((frame + 0x594)) + (u64)((u64)v58 + 0x1);
At<u8>((void*)t36, 0x0) = 0xFF;
m81 = m80;
}
u64 v59 = (u64)(s32)At<u32>(frame, 0x590);
At<u32>(frame, 0x590) = (u32)(u64)((u64)v59 + 0x1);
u64 m82;
if (((m61 >> 3) & 1) != 0) {
u64 t37 = (u64)((frame + 0x594)) + (u64)((u64)v59 + 0x1);
At<u8>((void*)t37, 0x0) = (u8)(u32)m81;
u32 t38 = (u32)((u32)m81 + 0x1u);
m82 = (u64)t38;
} else {
u64 t39 = (u64)((frame + 0x594)) + (u64)((u64)v59 + 0x1);
At<u8>((void*)t39, 0x0) = 0xFF;
m82 = m81;
}
u64 v60 = (u64)(s32)At<u32>(frame, 0x590);
At<u32>(frame, 0x590) = (u32)(u64)((u64)v60 + 0x1);
u64 m83;
if (((m61 >> 4) & 1) != 0) {
u64 t40 = (u64)((frame + 0x594)) + (u64)((u64)v60 + 0x1);
At<u8>((void*)t40, 0x0) = (u8)(u32)m82;
u32 t41 = (u32)((u32)m82 + 0x1u);
m83 = (u64)t41;
} else {
u64 t42 = (u64)((frame + 0x594)) + (u64)((u64)v60 + 0x1);
At<u8>((void*)t42, 0x0) = 0xFF;
m83 = m82;
}
u32 v61 = At<u32>(frame, 0x590);
u32 t43 = (u32)((u32)l3 + 0x1u);
u32 t44 = (u32)(v61 + 0x1u);
At<u32>(frame, 0x590) = t44;
if (t43 != m59) {
u64 nl0 = m75;
u64 nl1 = (u64)t44;
u64 nl2 = m83;
u64 nl3 = (u64)t43;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
} else {
m85 = t44;
m84 = m75;
break;
}
}
m92 = m85;
m91 = m84;
} else {
m92 = 0x0;
m91 = m57;
}
u32 v62 = At<u32>(frame, 0x70);
At<u64>(frame, 0x5C0) = 0x0;
At<u64>(frame, 0x5C8) = 0x0;
u32 m110;
u64 m109;
if (v62 != 0) {
u64 t45 = (u64)(s32)v62;
u64 t46 = (u64)(t45 + (t45 << 1));
u64 t47 = (u64)(t46 << 4);
Pair2 p16 = Fn_AllocTagged(t47, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 r16 = p16.x;
u64 y16 = p16.y;
u64 v63 = (u64)(s32)At<u32>(frame, 0x70);
At<u64>(frame, 0x5C8) = r16;
At<u32>(frame, 0x5C4) = v62;
u32 m106;
u64 m104;
if ((u32)v63 == 0) {
m106 = m92;
m104 = r16;
} else {
u64 t48 = (u64)(v63 + (v63 << 1));
u64 t49 = (u64)(t48 << 4);
u64 m96;
u64 l6 = r16;
u64 l7 = y16;
u64 l8 = (u64)(u64)(frame + 0x88);
u64 l9 = t49;
u64 l10 = 0x0;
for (;;) {
u32 v64 = At<u32>(frame, 0x5C4);
u32 m95;
u64 m93;
u64 m94;
if ((s32)(u32)l10 >= (s32)v64) {
u32 t50 = (u32)(v64 << 1);  // warm 1
u32 t51 = (u32)((v64 == 0x0u) ? 0x4u : t50);  // warm 1
u64 t52 = (u64)(s32)t51;  // warm 1
Pair2 p17 = Fn_7100DA6140((frame + 0x5C0), t52);  // warm 1
u64 r17 = p17.x;  // warm 1
u64 y17 = p17.y;  // warm 1
u32 v65 = At<u32>(frame, 0x5C0);  // warm 1
u64 v66 = At<u64>(frame, 0x5C8);  // warm 1
m95 = v65;  // warm 1
m93 = v66;  // warm 1
m94 = y17;  // warm 1
} else {
m95 = (u32)l10;
m93 = l6;
m94 = l7;
}
u64 v67 = At<u64>((void*)l8, -0x10);
u64 t53 = (u64)(m93 + (u64)(s64)(s32)m95 * (u64)(s64)(s32)0x30u);
u32 t54 = (u32)(m95 + 0x1u);
At<u32>(frame, 0x5C0) = t54;
At<u64>((void*)t53, 0x0) = v67;
At<u64>((void*)t53, 0x8) = 0x0;
u64 v68 = At<u64>((void*)l8, -0x8);
if (v68 != 0) {
if ((u64)((u64)l8 - 0x10) == v68) {
At<u64>((void*)t53, 0x8) = t53;
} else {
At<void*>((void*)l8, -0x8) = (u8*)l8 - 0x10;
At<u64>((void*)t53, 0x8) = v68;
}
} else {
At<void*>((void*)l8, -0x8) = (u8*)l8 - 0x10;
}
u32 v69 = At<u32>((void*)l8, 0x0);
u64 t55 = (u64)(s32)m95;
u64 t56 = (u64)(l9 - 0x30ull);
u64 t57 = (u64)(m93 + (u64)(s64)(s32)(u32)t55 * (u64)(s64)(s32)0x30u);
At<u32>((void*)t53, 0x10) = v69;
u32 v70 = At<u32>((void*)l8, 0x4);
At<u32>((void*)t53, 0x14) = v70;
u64 v71 = At<u64>((void*)l8, 0x8);
At<u64>((void*)t53, 0x18) = v71;
u64 v72 = At<u64>((void*)l8, 0x10);
u32 v73 = At<u32>((void*)l8, 0x17);
At<u64>((void*)l8, 0x0) = 0x0;
At<u64>((void*)l8, 0x8) = 0x0;
At<u32>((void*)t57, 0x27) = v73;
At<u64>((void*)t57, 0x20) = v72;
if (l9 != 0x30ull) {
u64 nl6 = m93;
u64 nl7 = m94;
u64 nl8 = (u64)((u64)l8 + 0x30);
u64 nl9 = t56;
u64 nl10 = (u64)t54;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
m96 = m93;
break;
}
}
u32 v74 = At<u32>(frame, 0x590);
m106 = v74;
m104 = m96;
}
m110 = m106;
m109 = m104;
} else {
m110 = m92;
m109 = m91;
}
u64 m114;
u64 m113;
u64 m112;
if (m110 != 0) {
u64 t58 = (u64)(s32)m110;
u64 r18 = ((u64 (*)(u64, u32, u32, u32, void*, void*))Fn_AllocTagged)(t58, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
m114 = r18;
m113 = t58;
m112 = r18;
} else {
m114 = 0x0;
m113 = 0x0;
m112 = m109;
}
u64 t59 = (u64)(m114 - m114);
if ((s64)(m114 - m114) < 0) {
u64 l11 = t59;  // warm 1
u64 l12 = (u64)((u64)m114 - 0x1);  // warm 1
for (;;) {  // warm 1
u32 v75 = (u32)At<u8>((void*)l12, 0x0);  // warm 1
u64 t60 = (u64)(l11 + 0x1ull);  // warm 1
u64 t61 = (u64)((u8*)l12) + m113;  // warm 1
At<u8>((void*)t61, 0x0) = (u8)v75;  // warm 1
if (((u64)(l11 + 0x1ull) < l11)) {  // warm 1
break;
} else {
u64 nl11 = t60;  // warm 1
u64 nl12 = (u64)((u64)l12 - 0x1);  // warm 1
l11 = nl11;  // warm 1
l12 = nl12;  // warm 1
continue;
}
}
}
u64 m117;
if (m113 != 0) {
u64 t62 = (u64)(m114 + t59);
u64 r19 = Fn_memcpy(t62, (frame + 0x594), m113);
m117 = r19;
} else {
m117 = m112;
}
u32 v76 = (u32)At<u8>(a1, 0x29);
At<u64>(frame, 0x578) = 0x0;
At<u8>(frame, 0x4B0) = 0x0;
u32 m119;
u64 m118;
if (v76 == 0) {
u64 r20 = ((u64 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x4B0), 0x1, 0x0);
u32 v77 = (u32)At<u8>(frame, 0x4B0);
m119 = v77;
m118 = r20;
} else {
u64 v78 = At<u64>(a1, 0x20);
u64 v79 = At<u64>(a1, 0x8);
u64 t63 = (u64)((u8*)v78) + v79;
u32 v80 = (u32)At<u8>((void*)t63, 0x0);
At<void*>(a1, 0x8) = (u8*)v79 + 0x1;
u64 v81 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v81 + 0x1;
m119 = v80;
m118 = m117;
}
u32 m136;
u32 m134;
u64 m135;
u64 m132;
if (m119 != 0) {
u64 t64 = (u64)(((u64)m119 & 0xFFFFFFFF) << 5);
Pair2 p21 = Fn_AllocTagged(t64, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 r21 = p21.x;
u64 y21 = p21.y;
At<u64>(frame, 0x580) = r21;
At<u32>(frame, 0x57C) = m119;
u32 m130;
u64 m131;
u64 m127;
u64 l13 = y21;
u64 l14 = (u64)m119;
u64 l15 = 0x0;
u64 l16 = r21;
for (;;) {
u32 v82 = At<u32>(frame, 0x57C);
u64 m121;
u64 m122;
if ((s32)(u32)l15 >= (s32)v82) {
u32 t65 = (u32)(v82 << 1);
u32 t66 = (u32)((v82 == 0x0u) ? 0x4u : t65);
u64 t67 = (u64)(s32)t66;
Fn_71003BCFCC((frame + 0x578), t67);
u32 v83 = At<u32>(frame, 0x578);
u64 v84 = At<u64>(frame, 0x580);
m121 = (u64)v83;
m122 = v84;
} else {
m121 = l15;
m122 = l16;
}
u64 t68 = (u64)(s32)(u32)m121;
u32 t69 = (u32)((u32)m121 + 0x1u);
u64 t70 = (u64)(m122 + (t68 << 5));
At<u32>(frame, 0x578) = t69;
Pair2 p23 = Fn_ReadRecord3BCAD4(t70, a1);
u64 r23 = p23.x;
u64 y23 = p23.y;
u32 t71 = (u32)((u32)l14 - 0x1u);
if ((u32)l14 != 0x1u) {
u64 nl13 = y23;
u64 nl14 = (u64)t71;
u64 nl15 = (u64)t69;
u64 nl16 = m122;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
m130 = t69;
m131 = m122;
m127 = r23;
break;
}
}
u32 v85 = At<u32>(frame, 0x57C);
m136 = v85;
m134 = m130;
m135 = m131;
m132 = m127;
} else {
m136 = 0x0;
m134 = 0x0;
m135 = 0x0;
m132 = m118;
}
u32 v86 = At<u32>(frame, 0x5C0);
u32 v87 = At<u32>(frame, 0x5C4);
At<u32>(frame, 0x4D4) = m136;
u64 t72 = (u64)((u64)(u64)(u32)(u32)m113 * (u64)(u64)(u32)0xCCCCCCCDu);
u64 v88 = At<u64>(frame, 0x5C8);
At<u32>(frame, 0x4B0) = (u32)m113;
At<u32>(frame, 0x4B4) = m110;
At<u64>(frame, 0x4B8) = m114;
At<u32>(frame, 0x4D0) = m134;
At<u64>(frame, 0x4D8) = m135;
At<u32>(frame, 0x4C0) = v86;
u64 t73 = (u64)(t72 >> 34);
u32 v89 = At<u32>(frame, 0x70);
At<u32>(frame, 0x4C4) = v87;
At<u64>(frame, 0x4C8) = v88;
At<u32>(frame, 0x4E0) = (u32)t73;
u32 m152;
u64 m155;
u64 m149;
if ((s32)v89 >= (s32)0x1u) {
u64 m146;
u64 l17 = m132;
u64 l18 = 0x0;
u64 l19 = (u64)(u64)(frame + 0x80);
u64 l20 = (u64)v89;
for (;;) {
u64 v90 = At<u64>((void*)l19, 0x10);
u64 v91 = At<u64>((void*)l19, 0x0);
u64 m145;
u64 m143;
if (v91 != v90) {
u64 m142;
u64 m140;
if (v90 == 0) {
m142 = l20;
m140 = l17;
} else {
u64 v92 = At<u64>(G_710182C348, 0);
u64 t74 = (u64)(v90 - v92);
u64 v93 = At<u64>(G_710182C348, 0x10);
u64 t75 = (u64)(t74 >> 17);
u64 t76 = (u64)(t75 & 0x7FFFFFFFFFF8ull);
u64 t77 = (u64)((u8*)v93) + t76;
u64 v94 = At<u64>((void*)t77, 0x0);
u64 v95 = At<u64>(G_710182C348, 0x20);
u64 t78 = (u64)((v94 == 0x0ull) ? v95 : v94);
u64 m139;
u64 m137;
if (t78 == 0) {
m139 = l20;
m137 = t78;
} else {
u64 v96 = At<u64>((void*)t78, 0x0);
u64 v97 = At<u64>((void*)v96, 0x30);
u64 r24 = ((u64 (*)(u64, u64))v97)(t78, v90);
u32 v98 = At<u32>(frame, 0x70);
m139 = (u64)v98;
m137 = r24;
}
m142 = m139;
m140 = m137;
}
m145 = m142;
m143 = m140;
} else {
At<void*>((void*)l19, 0x0) = (u8*)l19 - 0x8;
m145 = l20;
m143 = l17;
}
if ((s64)(u64)((u64)l18 + 0x1) >= (s64)(u64)(s32)(u32)m145) {
m146 = m143;
break;
} else {
u64 nl17 = m143;
u64 nl18 = (u64)((u64)l18 + 0x1);
u64 nl19 = (u64)((u64)l19 + 0x30);
u64 nl20 = m145;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
}
}
u32 v99 = At<u32>(frame, 0x4D0);
u32 v100 = At<u32>(frame, 0x4E0);
m152 = v99;
m155 = (u64)v100;
m149 = m146;
} else {
m152 = m134;
m155 = t73;
m149 = m132;
}
At<u64>(frame, 0x70) = 0x0;
At<u32>(frame, 0x78) = 0x0;
At<u8>(frame, 0x7C) = 0x0;
At<u32>(frame, 0x80) = 0x0;
At<void*>(frame, 0x4A0) = (frame + 0x8C);
u32 t79 = (u32)(m152 | (u32)m155);
At<u8>(frame, 0x84) = 0x0;
At<u32>(frame, 0x88) = 0x0;
At<u64>(frame, 0x490) = 0x0;
At<u64>(frame, 0x498) = 0x0;
At<u32>(frame, 0x4A8) = 0x0;
u64 m158;
if (t79 != 0) {
u64 r25 = Fn__ZnwmPKcPv(0x78, G_71013B3A56, 0x0);
u64 v101 = At<u64>(G_7101822F70, 0);
At<u32>((void*)r25, 0x70) = 0x0;
At<void*>((void*)r25, 0x0) = (u8*)v101 + 0x10;
At<u64>((void*)r25, 0x8) = 0x50000005D;
At<u64>(frame, 0x5C0) = r25;
At<u64>((void*)r25, 0x10) = 0x3F80000000000000;
At<u64>((void*)r25, 0x18) = 0x0;
At<u64>((void*)r25, 0x20) = 0x0;
At<u64>((void*)r25, 0x28) = 0x3F800000;
At<u64>((void*)r25, 0x30) = 0x3F80000000000000;
At<u64>((void*)r25, 0x38) = 0x0;
At<u64>((void*)r25, 0x40) = 0x0;
At<u64>((void*)r25, 0x48) = 0x3F800000;
At<u64>((void*)r25, 0x50) = 0x3F80000000000000;
At<u64>((void*)r25, 0x58) = 0x0;
At<u64>((void*)r25, 0x60) = 0x0;
At<u64>((void*)r25, 0x68) = 0x3F800000;
Fn_NodePool31F8EC_Add((frame + 0x70), (frame + 0x5C0));
u64 v102 = At<u64>(frame, 0x5C0);
u64 m156;
if (v102 == 0) {
m156 = v102;
} else {
u64 v103 = At<u64>((void*)v102, 0x0);
u64 v104 = At<u64>((void*)v103, 0x8);
u64 r27 = ((u64 (*)(u64))v104)(v102);
m156 = r27;
}
m158 = m156;
} else {
m158 = m149;
}
u32 v105 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x5C0) = 0x0;
u32 m160;
u64 m159;
if (v105 == 0) {
u64 r28 = ((u64 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x5C0), 0x4, 0x0);
u32 v106 = At<u32>(frame, 0x5C0);
m160 = v106;
m159 = r28;
} else {
u64 v107 = At<u64>(a1, 0x20);
u64 v108 = At<u64>(a1, 0x8);
u64 t80 = (u64)((u8*)v107) + v108;
u32 v109 = At<u32>((void*)t80, 0x0);
At<void*>(a1, 0x8) = (u8*)v108 + 0x4;
u64 v110 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v110 + 0x4;
m160 = v109;
m159 = m158;
}
u32 v111 = At<u32>(a1, 0x38);
u32 m161;
if (v111 == 0) {
u32 t81 = (u32)__builtin_bswap32(m160);  // warm 1
m161 = t81;  // warm 1
} else {
m161 = m160;
}
At<void*>(frame, 0x58) = (u8*)self + 0x14;
u64 m471;
if (m161 == 0) {
m471 = m159;
} else {
u64 t82 = (u64)((u64)(u64)((frame + 0x5C0)) | 0x4ull);
At<u64>(frame, 0x50) = t82;
At<void*>(frame, 0x40) = (frame + 0x80);
At<void*>(frame, 0x48) = (frame + 0x5D4);
At<void*>(frame, 0x20) = (G_7101825338 + 0x8);
u64 m463;
u64 l21 = m159;
u64 l22 = 0x0;
u64 l23 = (u64)(u64)(frame + 0x70);
u64 l24 = (u64)(u64)G_710182F568;
u64 l25 = 0xFFFFFFFF;
u64 l26 = (u64)m161;
u64 l27 = (u64)(u64)G_710182F558;
for (;;) {
u32 v112 = At<u32>(a1, 0x38);
u32 m167;
u64 m166;
if (v112 == 0) {
u64 r29 = Fn_71001024D4(a1, (JUNK_X(1)));  // warm 1
u32 t83 = (u32)__builtin_bswap32((u32)r29);  // warm 1
m167 = t83;  // warm 1
m166 = r29;  // warm 1
} else {
u32 v113 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x5C0) = 0x0;
u32 m164;
u64 m163;
if (v113 == 0) {
u64 r30 = ((u64 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x5C0), 0x4, 0x0);
u32 v114 = At<u32>(a1, 0x38);
u32 v115 = At<u32>(frame, 0x5C0);
u32 m162;
if (v114 != 0) {
m162 = v115;
} else {
u32 t84 = (u32)__builtin_bswap32(v115);
m162 = t84;
}
m164 = m162;
m163 = r30;
} else {
u64 v116 = At<u64>(a1, 0x20);
u64 v117 = At<u64>(a1, 0x8);
u64 t85 = (u64)((u8*)v116) + v117;
u32 v118 = At<u32>((void*)t85, 0x0);
At<void*>(a1, 0x8) = (u8*)v117 + 0x4;
u64 v119 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v119 + 0x4;
m164 = v118;
m163 = l21;
}
m167 = m164;
m166 = m163;
}
u8 t86 = __atomic_load_n((u8*)((u8*)l24), __ATOMIC_ACQUIRE);
u64 m174;
if ((((u32)t86 >> 0) & 1) == 0) {
u64 r31 = Fn___cxa_guard_acquire(G_710182F568, JUNK_X(1));
u64 m172;
if ((u32)r31 == 0) {
m172 = r31;
} else {
At<u64>((void*)l27, 0x0) = 0x0;
At<u64>((void*)l27, 0x8) = 0x0;
Fn_71007AB3E0(G_710182F098, (G_710182F098 + 0x390));
At<void*>((void*)l27, 0x0) = G_710182F098;
At<u64>((void*)l27, 0x8) = 0x72;
u64 r33 = Fn___cxa_guard_release(G_710182F568);
m172 = r33;
}
m174 = m172;
} else {
m174 = m166;
}
u64 v120 = At<u64>((void*)l27, 0x0);
u64 v121 = At<u64>((void*)l27, 0x8);
u64 m181;
if ((s64)v121 < (s64)0x1ull) {
m181 = v120;
} else {
u64 t87 = (u64)(v121 & 0x1FFFFFFFFFFFFFFFull);
u64 m180;
u64 l28 = t87;
u64 l29 = v120;
for (;;) {
u64 t88 = (u64)(l28 >> 1);
u64 t89 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l28 >> 1));
u64 t90 = (u64)(l28 + t89);
u64 t91 = (u64)(l29 + (t88 << 3));
u32 v122 = At<u32>((void*)t91, 0x4);
u64 t92 = (u64)(t91 + 0x8ull);
u64 t93 = (u64)((v122 < m167) ? t90 : t88);
u64 t94 = (u64)((v122 < m167) ? t92 : l29);
if ((s64)t93 > (s64)0x0ull) {
u64 nl28 = t93;
u64 nl29 = t94;
l28 = nl28;
l29 = nl29;
continue;
} else {
m180 = t94;
break;
}
}
m181 = m180;
}
u64 t95 = (u64)(v120 + (v121 << 3));
u32 m224;
u64 m222;
u64 m462;
u64 m456;
u64 m457;
u64 m458;
u64 m223;
u64 m459;
if (m181 == t95) {
m224 = (u32)l25;  // warm 1
m222 = l24;  // warm 1
m223 = l25;  // warm 1
goto tail4;  // warm 1
}
{
u32 v123 = At<u32>((void*)m181, 0x4);
if (!(v123 <= m167)) {
m224 = (u32)l25;
m222 = l24;
m223 = l25;
goto tail4;
}
u32 v124 = At<u32>((void*)m181, 0x0);
u32 t96 = (u32)(v124 - 0x54u);
u64 m214;
u64 m218;
void* m216;
void* m220;
if (t96 > 0x1Du) {
m224 = v124;
m222 = (u64)(u64)G_710182F568;
m223 = 0xFFFFFFFF;
goto tail4;
} else {
u64 r34 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u64>((void*)r34, 0x10) = 0x0;
u64 v125 = At<u64>(G_7101823188, 0);
At<u32>((void*)r34, 0x8) = v124;
At<u32>((void*)r34, 0xC) = 0x5;
At<u64>((void*)r34, 0x18) = 0x0;
At<void*>((void*)r34, 0x0) = (u8*)v125 + 0x10;
At<u64>(frame, 0x5C0) = 0x0;
At<u64>(frame, 0x5C8) = 0x0;
Fn_7100101D14((frame + 0x5C0), a1, (JUNK_X(2)));
if ((u64)((u64)r34 + 0x10) == (u64)(u64)((frame + 0x5C0))) {
u64 v126 = At<u64>(frame, 0x5C8);
if (!(v126 == 0)) {
u64 v127 = At<u64>(G_710182C348, 0x10);
u64 v128 = At<u64>(G_710182C348, 0);
u64 t97 = (u64)(v126 - v128);
u64 t98 = (u64)(t97 >> 17);
u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);
u64 t100 = (u64)((u8*)v127) + t99;
u64 v129 = At<u64>((void*)t100, 0x0);
u64 v130 = At<u64>(G_710182C348, 0x20);
u64 t101 = (u64)((v129 == 0x0ull) ? v130 : v129);
if (!(t101 == 0)) {
u64 v131 = At<u64>((void*)t101, 0x0);
u64 v132 = At<u64>((void*)v131, 0x30);
((void (*)(u64, u64))v132)(t101, v126);
}
}
} else {
u64 v133 = At<u64>((void*)r34, 0x18);
At<u32>((void*)r34, 0x10) = 0x0;
if (v133 != 0) {
u64 v134 = At<u64>(G_710182C348, 0x10);
u64 v135 = At<u64>(G_710182C348, 0);
u64 t102 = (u64)(v133 - v135);
u64 t103 = (u64)(t102 >> 17);
u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);
u64 t105 = (u64)((u8*)v134) + t104;
u64 v136 = At<u64>((void*)t105, 0x0);
u64 v137 = At<u64>(G_710182C348, 0x20);
u64 t106 = (u64)((v136 == 0x0ull) ? v137 : v136);
if (!(t106 == 0)) {
u64 v138 = At<u64>((void*)t106, 0x0);
u64 v139 = At<u64>((void*)v138, 0x30);
((void (*)(u64, u64))v139)(t106, v133);
}
}
u32 v140 = At<u32>(frame, 0x5C0);
u32 v141 = At<u32>(frame, 0x5C4);
At<u32>((void*)r34, 0x10) = v140;
At<u32>((void*)r34, 0x14) = v141;
u64 v142 = At<u64>(frame, 0x5C8);
At<u64>((void*)r34, 0x18) = v142;
}
At<u64>(frame, 0x5C0) = r34;
Fn_NodePool31F8EC_Add((frame + 0x70), (frame + 0x5C0));
u64 v143 = At<u64>(frame, 0x5C0);
u64 m212;
if (v143 != 0) {
u64 v144 = At<u64>((void*)v143, 0x0);
u64 v145 = At<u64>((void*)v144, 0x8);
u64 r39 = ((u64 (*)(u64))v145)(v143);
m212 = r39;
} else {
m212 = v143;
}
m214 = m212;
m216 = (u8*)r34 + 0x10;
goto tail6;
}
tail6:;
{
m218 = m214;
m220 = m216;
}
m462 = l26;
m456 = m218;
m457 = (u64)(u64)m220;
m458 = (u64)(u64)G_710182F568;
m459 = 0xFFFFFFFF;
goto tail8;
}
tail4:;
{
u32 v146 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x5C0) = 0x0;
u32 m228;
u64 m227;
if (v146 == 0) {
u64 r40 = ((u64 (*)(void*, void*, u32, u64))Fn_CInputStream_Read)(a1, (frame + 0x5C0), 0x1, 0x0);
u32 v147 = (u32)At<u8>(frame, 0x5C0);
m228 = v147;
m227 = r40;
} else {
u64 v148 = At<u64>(a1, 0x20);
u64 v149 = At<u64>(a1, 0x8);
u64 t107 = (u64)((u8*)v148) + v149;
u32 v150 = (u32)At<u8>((void*)t107, 0x0);
At<void*>(a1, 0x8) = (u8*)v149 + 0x1;
u64 v151 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v151 + 0x1;
m228 = v150;
m227 = m174;
}
u32 t108 = (u32)(s8)m228;
u32 t109 = (u32)(t108 - 0x2u);
u64 m455;
u64 m450;
u64 m451;
u64 m452;
u64 m453;
if (t109 > 0xAu) {
m455 = l26;
m450 = m227;
m451 = (u64)t108;
m452 = m222;
m453 = m223;
} else {
u64 m449;
u64 m444;
u64 m445;
u64 m446;
u64 m447;
switch (t109) {
case 3:
case 4:
case 5:
case 6:
{
Fn_7100144F8C((frame + 0x5B0), a1);
u64 r42 = Fn_71003BC464((frame + 0x590), a1);
u64 v152 = At<u64>(frame, 0x5B0);
u64 v153 = At<u64>(frame, 0x5B8);
u64 t110 = (u64)(v152 | v153);
u64 m420;
u64 m415;
u64 m417;
u64 m418;
if (t110 == 0) {
u64 v154 = At<u64>(frame, 0x20);
__atomic_add_fetch((u32*)((u8*)v154), 0x1u, __ATOMIC_ACQ_REL);
u64 v155 = At<u64>(G_7101822E08, 0);
u32 m372;
u64 m371;
u64 m407;
u64 m408;
u64 m368;
u64 m403;
u64 m405;
u64 m366;
u64 m367;
u64 m362;
u64 m364;
if (t108 != 0x7u) {
u64 m319;
u64 m358;
u64 m359;
u64 m354;
u64 m356;
u64 m313;
u64 m314;
u64 m309;
u64 m311;
if (t108 != 0x5u) {
u64 m306;
u64 m303;
if (t108 != 0x6u) {
u64 v156 = At<u64>(G_7101822E08, 0);
u64 m268;
u64 m265;
if (t108 != 0x8u) {
m268 = v156;
m265 = r42;
} else {
u64 v157 = G_710182FB28;
u64 r43 = Fn_71003BCFC4(v157);
u64 v158 = At<u64>((void*)r43, 0x0);
u64 m264;
u64 m261;
if (v158 == 0) {
m264 = v156;  // warm 1
m261 = r43;  // warm 1
} else {
u32 m232;
u32 t116 = __atomic_sub_fetch((u32*)((u8*)v156 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m232 = t116;
if (!((s32)m232 > (s32)0x0u)) {
m319 = r43;
goto tail10;
}
u64 v159 = At<u64>((void*)r43, 0x0);
u64 v160 = At<u64>((void*)r43, 0x8);
__atomic_add_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 m259;
if (v159 == 0) {
m259 = r43;
} else {
At<u64>(frame, 0x5C0) = v159;
At<u64>(frame, 0x5C8) = v160;
__atomic_add_fetch((u32*)((u8*)v160 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>(frame, 0x5F0) = 0x0;
At<u8>(frame, 0x610) = 0x0;
u64 r44 = Fn_7100186000((frame + 0x70), (u64)m224, (frame + 0x5C0));
u32 v161 = (u32)At<u8>(frame, 0x610);
u64 m249;
if (v161 != 0) {
u64 v162 = At<u64>(frame, 0x600);
u32 m238;
u32 t128 = __atomic_sub_fetch((u32*)((u8*)v162 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m238 = t128;
u64 m243;
if ((s32)m238 > (s32)0x0u) {
m243 = r44;
} else {
u64 v163 = At<u64>(frame, 0x600);
u64 v164 = At<u64>((void*)v163, 0x0);
u64 v165 = At<u64>((void*)v164, 0x8);
u64 r45 = ((u64 (*)(u64))v165)(v163);
m243 = r45;
}
m249 = m243;
} else {
m249 = r44;
}
u64 v166 = At<u64>(frame, 0x5C8);
u32 m252;
u32 t132 = __atomic_sub_fetch((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m252 = t132;
u64 m257;
if ((s32)m252 <= (s32)0x0u) {
u64 v167 = At<u64>(frame, 0x5C8);
u64 v168 = At<u64>((void*)v167, 0x0);
u64 v169 = At<u64>((void*)v168, 0x8);
u64 r46 = ((u64 (*)(u64))v169)(v167);
m257 = r46;
} else {
m257 = m249;
}
m259 = m257;
}
m264 = v160;
m261 = m259;
}
m268 = m264;
m265 = m261;
}
m306 = m268;
m303 = m265;
} else {
u64 v170 = G_710182FB28;
u64 r47 = Fn_71003BCFBC(v170);
u64 v171 = At<u64>((void*)r47, 0x0);
u64 v172 = At<u64>(G_7101822E08, 0);
u64 m302;
u64 m299;
if (v171 == 0) {
m302 = v172;  // warm 1
m299 = r47;  // warm 1
} else {
u32 m270;
u32 t136 = __atomic_sub_fetch((u32*)((u8*)v172 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m270 = t136;
if (!((s32)m270 >= (s32)0x1u)) {
m319 = r47;
goto tail10;
}
u64 v173 = At<u64>((void*)r47, 0x0);
u64 v174 = At<u64>((void*)r47, 0x8);
__atomic_add_fetch((u32*)((u8*)v174 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 m297;
if (v173 == 0) {
m297 = r47;
} else {
At<u64>(frame, 0x5C0) = v173;
At<u64>(frame, 0x5C8) = v174;
__atomic_add_fetch((u32*)((u8*)v174 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>(frame, 0x5F0) = 0x0;
At<u8>(frame, 0x610) = 0x0;
u64 r48 = Fn_7100186000((frame + 0x70), (u64)m224, (frame + 0x5C0));
u32 v175 = (u32)At<u8>(frame, 0x610);
u64 m287;
if (v175 != 0) {
u64 v176 = At<u64>(frame, 0x600);
u32 m276;
u32 t148 = __atomic_sub_fetch((u32*)((u8*)v176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m276 = t148;
u64 m281;
if ((s32)m276 > (s32)0x0u) {
m281 = r48;
} else {
u64 v177 = At<u64>(frame, 0x600);
u64 v178 = At<u64>((void*)v177, 0x0);
u64 v179 = At<u64>((void*)v178, 0x8);
u64 r49 = ((u64 (*)(u64))v179)(v177);
m281 = r49;
}
m287 = m281;
} else {
m287 = r48;
}
u64 v180 = At<u64>(frame, 0x5C8);
u32 m290;
u32 t152 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m290 = t152;
u64 m295;
if ((s32)m290 <= (s32)0x0u) {
u64 v181 = At<u64>(frame, 0x5C8);
u64 v182 = At<u64>((void*)v181, 0x0);
u64 v183 = At<u64>((void*)v182, 0x8);
u64 r50 = ((u64 (*)(u64))v183)(v181);
m295 = r50;
} else {
m295 = m287;
}
m297 = m295;
}
m302 = v174;
m299 = m297;
}
m306 = m302;
m303 = m299;
}
m313 = m306;
m314 = (u64)(u32)l26;
m309 = m303;
m311 = (u64)(u64)G_710182F568;
} else {
u64 v184 = G_710182FB28;
u64 r51 = Fn_71003BCACC(v184);
u64 v185 = At<u64>((void*)r51, 0x0);
if (!(v185 == 0)) {
u32 m308;
u32 t156 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m308 = t156;
m372 = m308;
m371 = r51;
m368 = r51;
goto tail9;
}
m313 = (u64)(u64)G_7101825338;
m314 = l26;
m309 = r51;
m311 = m222;
}
m358 = m313;
m359 = m314;
m354 = m309;
m356 = m311;
goto tail12;
tail10:;
{
u64 v186 = At<u64>(G_7101825338, 0);
u64 v187 = At<u64>((void*)v186, 0x8);
u64 r52 = ((u64 (*)(void*))v187)(G_7101825338);
u64 v188 = At<u64>((void*)m319, 0x0);
u64 v189 = At<u64>((void*)m319, 0x8);
__atomic_add_fetch((u32*)((u8*)v189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 m352;
if (v188 == 0) {
m352 = r52;
} else {
At<u64>(frame, 0x5C0) = v188;
At<u64>(frame, 0x5C8) = v189;
__atomic_add_fetch((u32*)((u8*)v189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>(frame, 0x5F0) = 0x0;
At<u8>(frame, 0x610) = 0x0;
u64 r53 = Fn_7100186000((frame + 0x70), (u64)m224, (frame + 0x5C0));
u32 v190 = (u32)At<u8>(frame, 0x610);
u64 m338;
if (v190 != 0) {
u64 v191 = At<u64>(frame, 0x600);
u32 m327;
u32 t168 = __atomic_sub_fetch((u32*)((u8*)v191 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m327 = t168;
u64 m332;
if ((s32)m327 > (s32)0x0u) {
m332 = r53;
} else {
u64 v192 = At<u64>(frame, 0x600);
u64 v193 = At<u64>((void*)v192, 0x0);
u64 v194 = At<u64>((void*)v193, 0x8);
u64 r54 = ((u64 (*)(u64))v194)(v192);
m332 = r54;
}
m338 = m332;
} else {
m338 = r53;
}
u64 v195 = At<u64>(frame, 0x5C8);
u32 m341;
u32 t172 = __atomic_sub_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m341 = t172;
u64 m346;
if ((s32)m341 <= (s32)0x0u) {
u64 v196 = At<u64>(frame, 0x5C8);
u64 v197 = At<u64>((void*)v196, 0x0);
u64 v198 = At<u64>((void*)v197, 0x8);
u64 r55 = ((u64 (*)(u64))v198)(v196);
m346 = r55;
} else {
m346 = m338;
}
m352 = m346;
}
m358 = v189;
m359 = (u64)(u32)l26;
m354 = m352;
m356 = (u64)(u64)G_710182F568;
}
tail12:;
m366 = m358;
m367 = m359;
m362 = m354;
m364 = m356;
} else {
u64 v199 = G_710182FB28;
u64 v200 = At<u64>((void*)v199, 0x50);
if (!(v200 == 0)) {
u32 m361;
u32 t176 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m361 = t176;
m372 = m361;
m371 = (u64)((u64)v199 + 0x50);
m368 = r42;
goto tail9;
}
m366 = v155;
m367 = l26;
m362 = r42;
m364 = m222;
}
m407 = m366;
m408 = m367;
m403 = m362;
m405 = m364;
goto tail13;
tail9:;
{
u64 m373;
if ((s32)m372 < (s32)0x1u) {
u64 v201 = At<u64>((void*)v155, 0x0);
u64 v202 = At<u64>((void*)v201, 0x8);
u64 r56 = ((u64 (*)(u64))v202)(v155);
m373 = r56;
} else {
m373 = m368;
}
u64 v203 = At<u64>((void*)m371, 0x0);
u64 v204 = At<u64>((void*)m371, 0x8);
__atomic_add_fetch((u32*)((u8*)v204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 m401;
if (v203 == 0) {
m401 = m373;
} else {
At<u64>(frame, 0x5C0) = v203;
At<u64>(frame, 0x5C8) = v204;
__atomic_add_fetch((u32*)((u8*)v204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>(frame, 0x5F0) = 0x0;
At<u8>(frame, 0x610) = 0x0;
u64 r57 = Fn_7100186000((frame + 0x70), (u64)m224, (frame + 0x5C0));
u32 v205 = (u32)At<u8>(frame, 0x610);
u64 m391;
if (v205 != 0) {
u64 v206 = At<u64>(frame, 0x600);
u32 m380;
u32 t188 = __atomic_sub_fetch((u32*)((u8*)v206 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m380 = t188;
u64 m385;
if ((s32)m380 > (s32)0x0u) {
m385 = r57;
} else {
u64 v207 = At<u64>(frame, 0x600);
u64 v208 = At<u64>((void*)v207, 0x0);
u64 v209 = At<u64>((void*)v208, 0x8);
u64 r58 = ((u64 (*)(u64))v209)(v207);
m385 = r58;
}
m391 = m385;
} else {
m391 = r57;
}
u64 v210 = At<u64>(frame, 0x5C8);
u32 m394;
u32 t192 = __atomic_sub_fetch((u32*)((u8*)v210 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m394 = t192;
u64 m399;
if ((s32)m394 <= (s32)0x0u) {
u64 v211 = At<u64>(frame, 0x5C8);
u64 v212 = At<u64>((void*)v211, 0x0);
u64 v213 = At<u64>((void*)v212, 0x8);
u64 r59 = ((u64 (*)(u64))v213)(v211);
m399 = r59;
} else {
m399 = m391;
}
m401 = m399;
}
m407 = v204;
m408 = l26;
m403 = m401;
m405 = m222;
}
tail13:;
u32 m410;
u32 t196 = __atomic_sub_fetch((u32*)((u8*)m407 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m410 = t196;
u64 m411;
if ((s32)m410 > (s32)0x0u) {
m411 = m403;
} else {
u64 v214 = At<u64>((void*)m407, 0x0);
u64 v215 = At<u64>((void*)v214, 0x8);
u64 r60 = ((u64 (*)(u64))v215)(m407);
m411 = r60;
}
m420 = m408;
m415 = m411;
m417 = m405;
m418 = 0xFFFFFFFF;
} else {
u32 v216 = At<u32>(frame, 0x598);
if (v216 == 0x4u) {
goto tail14;
}
{
u32 v217 = At<u32>(frame, 0x59C);
if (v217 == 0x4u) {
goto tail14;
}
u32 v218 = At<u32>(frame, 0x5A0);
if (v218 == 0x4u) {
goto tail14;
}
goto tail16;
}
tail14:;
{
u32 v219 = At<u32>(frame, 0x5A8);
if (!((u32)(v219 + 0x1u) != 0)) {
At<u32>(frame, 0x5A8) = 0x0;
}
}
tail16:;
u64 v220 = At<u64>(frame, 0x50);
At<u32>(frame, 0x5C0) = 0x54585452;
u64 v221 = At<u64>(frame, 0x5B0);
u64 v222 = At<u64>(frame, 0x5B8);
At<u64>(frame, 0x5E8) = 0x0;
At<u64>((void*)v220, 0x0) = v221;
At<u64>((void*)v220, 0x8) = v222;
u64 v223 = At<u64>(frame, 0x48);
u64 v224 = At<u64>(frame, 0x58);
u64 v225 = At<u64>(frame, 0x60);
u64 v226 = At<u64>((void*)v224, 0x0);
u64 v227 = At<u64>((void*)v224, 0x8);
At<u64>((void*)v223, 0x0) = v226;
At<u64>((void*)v223, 0x8) = v227;
u64 v228 = At<u64>((void*)v225, 0x0);
u64 v229 = At<u64>((void*)v228, 0x20);
new ((frame + 0x568)) Result(((Result (*)(u64, void*))v229)(v225, (frame + 0x5C0)));
Fn_AssetRef_C1ERKS_((frame + 0x578), (frame + 0x568));
At<u64>(frame, 0x588) = 0x0;
Fn_7100019F00((frame + 0x568));
Fn_7100157020((frame + 0x70), (u64)m224, (frame + 0x578), (frame + 0x590));
u64 r65 = Fn_7100019F00((frame + 0x578));
m420 = l26;
m415 = r65;
m417 = m222;
m418 = m223;
}
m449 = m420;
m444 = m415;
m445 = (u64)t108;
m446 = m417;
m447 = m418;
}
break;
case 1:
case 2:
case 10:
{
Fn_ReadU32x4((frame + 0x5C0), a1);
u64 v230 = (u64)(s32)At<u32>(frame, 0x80);
u32 v231 = (u32)At<u8>(frame, 0x84);
u64 t199 = (u64)((u64)((u64)v230 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
u64 t200 = (u64)(t199 + 0x28ull);
u64 m422;
if (v231 != 0) {
u64 v232 = (u64)(s32)At<u32>(frame, 0x494);
if (!(t200 <= v232)) {
u64 t201 = (u64)(v232 << 1);
m422 = t201;
goto tail17;
}
} else {
if (t200 > 0x400ull) {
m422 = 0x800;
goto tail17;
}
}
goto tail18;
tail17:;
{
u64 t202 = (u64)(t200 - v230);
u64 t203 = (u64)((t202 > m422) ? t202 : m422);
u64 l30 = t203;
for (;;) {
u64 t204 = (u64)(l30 << 1);
if (l30 < t200) {
l30 = t204;
continue;
} else {
break;
}
}
u64 v233 = At<u64>(frame, 0x40);
Fn_7100186820(v233, l30);
}
tail18:;
u64 v234 = At<u64>(frame, 0x40);
u64 r68 = Fn_SmallByteBuffer186660_Resize(v234, t200);
u64 v235 = At<u64>(frame, 0x4A0);
u64 t205 = (u64)(v235 + t199);
At<u32>((void*)t205, 0x8) = m224;
At<u32>((void*)t205, 0xC) = 0xFFFF0003;
At<u16>((void*)t205, 0x10) = 0x0;
At<void*>((void*)t205, 0x0) = G_7101777908;
u64 v236 = At<u64>(frame, 0x5C0);
u64 v237 = At<u64>(frame, 0x5C8);
At<u64>((void*)t205, 0x1C) = v237;
At<u64>((void*)t205, 0x14) = v236;
u32 v238 = At<u32>(frame, 0x78);
u32 m430;
if (v238 == 0) {
m430 = 0x1;
} else {
u64 v239 = At<u64>(frame, 0x70);
u64 v240 = At<u64>(frame, 0x4A0);
u64 t206 = (u64)(v240 + v239);
At<u16>((void*)t206, 0xE) = (u16)(u32)t199;
u64 t207 = (u64)((u64)((u64)v230 + 0x7) & 0xFFF8ull);
At<u64>(frame, 0x70) = t207;
u32 v241 = At<u32>(frame, 0x78);
u32 t208 = (u32)(v241 + 0x1u);
m430 = t208;
}
At<u32>(frame, 0x78) = m430;
m449 = (u64)(u32)l26;
m444 = r68;
m445 = (u64)((u64)v230 + 0x7);
m446 = m222;
m447 = 0xFFFFFFFF;
}
break;
case 7:
case 9:
{
m449 = l26;
m444 = m227;
m445 = (u64)t108;
m446 = m222;
m447 = m223;
}
break;
case 8:
{
Fn_71003BCE10((frame + 0x5C0), a1);
u64 v242 = (u64)(s32)At<u32>(frame, 0x80);
At<void*>(frame, 0x18) = (u8*)v242 + 0x7;
u64 t209 = (u64)((u64)((u64)v242 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
u32 v243 = (u32)At<u8>(frame, 0x84);
u64 t210 = (u64)(t209 + 0x28ull);
u64 m433;
u64 m441;
if (v243 != 0) {
u64 v244 = (u64)(s32)At<u32>(frame, 0x494);  // warm 1
if (!(t210 <= v244)) {  // warm 1
u64 t211 = (u64)(v244 << 1);  // warm 1
m433 = t211;  // warm 1
goto tail19;  // warm 1
}
} else {
if (t210 > 0x400ull) {
m433 = 0x800;  // warm 1
goto tail19;  // warm 1
}
}
m441 = m223;
goto tail20;
tail19:;
{
u64 t212 = (u64)(t210 - v242);
u64 t213 = (u64)((t212 > m433) ? t212 : m433);
u64 l31 = t213;
for (;;) {
u64 t214 = (u64)(l31 << 1);
if (l31 < t210) {
l31 = t214;
continue;
} else {
break;
}
}
u64 v245 = At<u64>(frame, 0x40);
Fn_7100186820(v245, l31);
m441 = 0xFFFFFFFF;
}
tail20:;
u64 v246 = At<u64>(frame, 0x40);
u64 r71 = Fn_SmallByteBuffer186660_Resize(v246, t210);
u64 v247 = At<u64>(frame, 0x4A0);
u64 t215 = (u64)(v247 + t209);
At<u32>((void*)t215, 0x8) = m224;
At<u32>((void*)t215, 0xC) = 0xFFFF0002;
At<u16>((void*)t215, 0x10) = 0x0;
At<void*>((void*)t215, 0x0) = G_7101777928;
u64 v248 = At<u64>(frame, 0x5C0);
u64 v249 = At<u64>(frame, 0x5C8);
At<u64>((void*)t215, 0x1C) = v249;
At<u64>((void*)t215, 0x14) = v248;
u32 v250 = At<u32>(frame, 0x78);
u32 m442;
if (v250 == 0) {
m442 = 0x1;
} else {
u64 v251 = At<u64>(frame, 0x70);
u64 v252 = At<u64>(frame, 0x4A0);
u64 t216 = (u64)(v252 + v251);
At<u16>((void*)t216, 0xE) = (u16)(u32)t209;
u64 v253 = At<u64>(frame, 0x18);
u64 t217 = (u64)(v253 & 0xFFF8ull);
At<u64>(frame, 0x70) = t217;
u32 v254 = At<u32>(frame, 0x78);
u32 t218 = (u32)(v254 + 0x1u);
m442 = t218;
}
At<u32>(frame, 0x78) = m442;
m449 = l26;
m444 = r71;
m445 = t209;
m446 = m222;
m447 = m441;
}
break;
case 0:
{
u64 r72 = Fn_71005523C4(a1, (JUNK_X(1)));
u64 r73 = Fn_NodePool18638C_Add((frame + 0x70), (u64)m224, (u64)(u32)r72);
m449 = l26;
m444 = r73;
m445 = (u64)t108;
m446 = m222;
m447 = m223;
}
break;
}
m455 = m449;
m450 = m444;
m451 = m445;
m452 = m446;
m453 = m447;
}
m462 = m455;
m456 = m450;
m457 = m451;
m458 = m452;
m459 = m453;
}
tail8:;
u32 t219 = (u32)((u32)l22 + 0x1u);
if (t219 != (u32)m462) {
u64 nl21 = m456;
u64 nl22 = (u64)t219;
u64 nl23 = m457;
u64 nl24 = m458;
u64 nl25 = m459;
u64 nl26 = m462;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
m463 = m456;
break;
}
}
m471 = m463;
}
u32 v255 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x5C0) = 0x0;
u32 m481;
u64 m480;
if (v255 == 0) {
u64 r74 = ((u64 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x5C0), 0x4, 0x0);
u32 v256 = At<u32>(frame, 0x5C0);
m481 = v256;
m480 = r74;
} else {
u64 v257 = At<u64>(a1, 0x20);
u64 v258 = At<u64>(a1, 0x8);
u64 t220 = (u64)((u8*)v257) + v258;
u32 v259 = At<u32>((void*)t220, 0x0);
At<void*>(a1, 0x8) = (u8*)v258 + 0x4;
u64 v260 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v260 + 0x4;
m481 = v259;
m480 = m471;
}
u32 v261 = At<u32>(a1, 0x38);
u32 m482;
if (v261 == 0) {
u32 t221 = (u32)__builtin_bswap32(m481);  // warm 1
m482 = t221;  // warm 1
} else {
m482 = m481;
}
u64 m511;
if (m482 != 0) {
u64 m505;
u64 l32 = m480;
u64 l33 = 0x0;
u64 l34 = 0x0;
for (;;) {
u32 v262 = At<u32>(a1, 0x38);
u32 m488;
u64 m487;
if (v262 == 0) {
u64 r75 = Fn_71001024D4(a1, (JUNK_X(1)));  // warm 1
u32 t222 = (u32)__builtin_bswap32((u32)r75);  // warm 1
m488 = t222;  // warm 1
m487 = r75;  // warm 1
} else {
u32 v263 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x5C0) = 0x0;
u32 m485;
u64 m484;
if (v263 == 0) {
u64 r76 = ((u64 (*)(void*, void*, u32, u32))Fn_CInputStream_Read)(a1, (frame + 0x5C0), 0x4, 0x0);
u32 v264 = At<u32>(a1, 0x38);
u32 v265 = At<u32>(frame, 0x5C0);
u32 m483;
if (v264 != 0) {
m483 = v265;
} else {
u32 t223 = (u32)__builtin_bswap32(v265);
m483 = t223;
}
m485 = m483;
m484 = r76;
} else {
u64 v266 = At<u64>(a1, 0x20);
u64 v267 = At<u64>(a1, 0x8);
u64 t224 = (u64)((u8*)v266) + v267;
u32 v268 = At<u32>((void*)t224, 0x0);
At<void*>(a1, 0x8) = (u8*)v267 + 0x4;
u64 v269 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v269 + 0x4;
m485 = v268;
m484 = l32;
}
m488 = m485;
m487 = m484;
}
u8 t225 = __atomic_load_n((u8*)(G_710182F580), __ATOMIC_ACQUIRE);
u64 m495;
if ((((u32)t225 >> 0) & 1) == 0) {
u64 r77 = Fn___cxa_guard_acquire(G_710182F580, JUNK_X(1));  // warm 1
u64 m493;  // warm 1
if ((u32)r77 == 0) {  // warm 1
m493 = r77;  // warm 1
} else {
At<u64>(G_710182F570, 0) = 0x0;  // warm 1
G_710182F578 = 0x0;  // warm 1
Fn_Init9F18B0((G_710182F098 + 0x390), G_710182F510);  // warm 1
At<void*>(G_710182F570, 0) = (G_710182F098 + 0x390);  // warm 1
G_710182F578 = 0x1D;  // warm 1
u64 r79 = Fn___cxa_guard_release(G_710182F580);  // warm 1
m493 = r79;  // warm 1
}
m495 = m493;  // warm 1
} else {
m495 = m487;
}
u64 v270 = At<u64>(G_710182F570, 0);
u64 v271 = G_710182F578;
u64 m502;
if ((s64)v271 < (s64)0x1ull) {
m502 = v270;
} else {
u64 t226 = (u64)(v271 & 0x1FFFFFFFFFFFFFFFull);
u64 m496;
u64 l35 = v270;
u64 l36 = t226;
for (;;) {
u64 t227 = (u64)(l36 >> 1);
u64 t228 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l36 >> 1));
u64 t229 = (u64)(l36 + t228);
u64 t230 = (u64)(l35 + (t227 << 3));
u32 v272 = At<u32>((void*)t230, 0x4);
u64 t231 = (u64)(t230 + 0x8ull);
u64 t232 = (u64)((v272 < m488) ? t229 : t227);
u64 t233 = (u64)((v272 < m488) ? t231 : l35);
if ((s64)t232 > (s64)0x0ull) {
u64 nl35 = t233;
u64 nl36 = t232;
l35 = nl35;
l36 = nl36;
continue;
} else {
m496 = t233;
break;
}
}
m502 = m496;
}
u64 t234 = (u64)(v270 + (v271 << 3));
if (m502 == t234) {
m505 = l33;
break;
} else {
u32 v273 = At<u32>((void*)m502, 0x4);
if (v273 > m488) {
m505 = l33;
break;
} else {
u32 v274 = At<u32>((void*)m502, 0x0);
if ((u32)(v274 + 0x1u) == 0) {
m505 = l33;
break;
} else {
u32 t235 = (u32)((u32)l34 + 0x1u);
u32 t236 = (u32)(0x1u << (v274 & 31));
u32 t237 = (u32)(t236 | (u32)l33);
if (t235 == m482) {
m505 = (u64)t237;
break;
} else {
u64 nl32 = m495;
u64 nl33 = (u64)t237;
u64 nl34 = (u64)t235;
l32 = nl32;
l33 = nl33;
l34 = nl34;
continue;
}
}
}
}
}
m511 = m505;
} else {
m511 = 0x0;
}
new ((frame + 0x68)) Result(Fn_71001392A0((frame + 0x70), (frame + 0x508), (u64)(u32)m511, 0x0));
At<u32>(frame, 0x5A8) = 0x0;
At<u64>(frame, 0x598) = 0x0;
At<u64>(frame, 0x5A0) = 0x0;
u64 r81 = Fn_fn_7100131530((frame + 0x508));
u64 v275 = At<u64>(frame, 0x500);
At<u8>(frame, 0x588) = 0x0;
At<u32>(frame, 0x5AC) = (u32)r81;
At<void*>(frame, 0x590) = (G_7101776658 + 0x10);
u64 v276 = At<u64>(frame, 0x4F8);
u64 t238 = (u64)(v276 | v275);
if (!(t238 == 0)) {
u64 v277 = At<u64>(frame, 0x500);
At<u32>(frame, 0x5C0) = 0x4D54524C;
u64 v278 = At<u64>(frame, 0x4F8);
At<u64>(frame, 0x5E8) = 0x0;
At<u64>(frame, 0x5CC) = v277;
u64 v279 = At<u64>(frame, 0x58);
u64 v280 = At<u64>(frame, 0x60);
At<u64>(frame, 0x5C4) = v278;
u64 v281 = At<u64>((void*)v279, 0x0);
u64 v282 = At<u64>((void*)v279, 0x8);
At<u64>(frame, 0x5DC) = v282;
At<u64>(frame, 0x5D4) = v281;
u64 v283 = At<u64>((void*)v280, 0x0);
u64 v284 = At<u64>((void*)v283, 0x20);
new ((frame + 0x568)) Result(((Result (*)(u64, void*))v284)(v280, (frame + 0x5C0)));
Fn_AssetRef_C1ERKS_((frame + 0x5B0), (frame + 0x568));
u64 v285 = At<u64>(frame, 0x5B0);
At<u64>(frame, 0x5B0) = 0x0;
u32 v286 = (u32)At<u8>(frame, 0x5B8);
At<u8>(frame, 0x5B8) = 0x0;
At<u64>(frame, 0x578) = v285;
At<u8>(frame, 0x580) = (u8)v286;
At<u8>(frame, 0x588) = 0x1;
Fn_7100019F00((frame + 0x5B0));
Fn_7100019F00((frame + 0x568));
}
u64 r86 = Fn__ZnwmPKcPv(0x98, G_71013B3A56, 0x0);
u32 v287 = At<u32>(frame, 0x34);
u32 v288 = At<u32>(frame, 0x30);
u32 v289 = At<u32>(frame, 0x28);
u32 v290 = At<u32>(frame, 0x2C);
Fn_Init3BC680(r86, (frame + 0x68), (frame + 0x590), (frame + 0x578), (frame + 0x4E8), (frame + 0x4B0), (u64)v287, (u64)v288, (u64)v290, (u64)v289);
u64 r88 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
u64 v291 = At<u64>(frame, 0x38);
At<void*>((void*)r88, 0x0) = G_71017838B8;
At<u64>((void*)r88, 0x8) = r86;
At<u8>((void*)v291, 0x0) = 0x1;
u32 v292 = (u32)At<u8>(frame, 0x588);
At<u64>((void*)v291, 0x8) = r88;
if (!(v292 == 0)) {
Fn_7100019F00((frame + 0x578));
}
u64 v293 = At<u64>(frame, 0x68);
u64 m522;
if (v293 == 0) {
m522 = v293;
} else {
At<u64>(frame, 0x68) = 0x0;
u64 v294 = At<u64>((void*)v293, 0x0);
u64 v295 = At<u64>((void*)v294, 0x8);
u64 r90 = ((u64 (*)(u64))v295)(v293);
m522 = r90;
}
u32 v296 = At<u32>(frame, 0x78);
u64 m539;
if (v296 == 0) {
m539 = m522;
} else {
u64 v297 = At<u64>(frame, 0x4A0);
u64 m533;
if (v297 == 0) {
m533 = v297;
} else {
u64 m528;
u64 l37 = v297;
for (;;) {
u64 v298 = At<u64>((void*)l37, 0x0);
u32 v299 = (u32)At<u16>((void*)l37, 0xE);
u64 v300 = At<u64>(frame, 0x4A0);
u64 t239 = (u64)(v300 + (u64)v299);
u64 v301 = At<u64>((void*)v298, 0x0);
((void (*)(u64))v301)(l37);
if (((u64)v299 != 0xFFFFull) ? v300 != 0x0ull : 0) {
l37 = t239;
continue;
} else {
m528 = t239;
break;
}
}
m533 = m528;
}
m539 = m533;
}
u64 v302 = At<u64>(frame, 0x498);
u64 m547;
if (v302 != 0) {
u64 v303 = At<u64>(G_710182C348, 0x10);
u64 v304 = At<u64>(G_710182C348, 0);
u64 t240 = (u64)(v302 - v304);
u64 t241 = (u64)(t240 >> 17);
u64 t242 = (u64)(t241 & 0x7FFFFFFFFFF8ull);
u64 t243 = (u64)((u8*)v303) + t242;
u64 v305 = At<u64>((void*)t243, 0x0);
u64 v306 = At<u64>(G_710182C348, 0x20);
u64 t244 = (u64)((v305 == 0x0ull) ? v306 : v305);
u64 m545;
if (t244 == 0) {
m545 = t244;
} else {
u64 v307 = At<u64>((void*)t244, 0x0);
u64 v308 = At<u64>((void*)v307, 0x30);
u64 r92 = ((u64 (*)(u64, u64))v308)(t244, v302);
m545 = r92;
}
m547 = m545;
} else {
m547 = m539;
}
u64 v309 = At<u64>(frame, 0x4D8);
u64 m551;
if (v309 != 0) {
u64 v310 = At<u64>(G_710182C348, 0x10);
u64 v311 = At<u64>(G_710182C348, 0);
u64 t245 = (u64)(v309 - v311);
u64 t246 = (u64)(t245 >> 17);
u64 t247 = (u64)(t246 & 0x7FFFFFFFFFF8ull);
u64 t248 = (u64)((u8*)v310) + t247;
u64 v312 = At<u64>((void*)t248, 0x0);
u64 v313 = At<u64>(G_710182C348, 0x20);
u64 t249 = (u64)((v312 == 0x0ull) ? v313 : v312);
u64 m549;
if (t249 == 0) {
m549 = t249;
} else {
u64 v314 = At<u64>((void*)t249, 0x0);
u64 v315 = At<u64>((void*)v314, 0x30);
u64 r93 = ((u64 (*)(u64, u64))v315)(t249, v309);
m549 = r93;
}
m551 = m549;
} else {
m551 = m547;
}
u64 v316 = At<u64>(frame, 0x4C8);
u64 v317 = (u64)(s32)At<u32>(frame, 0x4C0);
u64 m564;
if ((u32)v317 != 0) {
u64 t250 = (u64)(v317 + (v317 << 1));
u64 t251 = (u64)(t250 << 4);
u64 l38 = m551;
u64 l39 = v316;
u64 l40 = t251;
for (;;) {
u64 v318 = At<u64>((void*)l39, 0x18);
u64 v319 = At<u64>((void*)l39, 0x8);
u64 m557;
if (v319 != v318) {
u64 m555;
if (v318 == 0) {
m555 = l38;
} else {
u64 v320 = At<u64>(G_710182C348, 0);
u64 t252 = (u64)(v318 - v320);
u64 v321 = At<u64>(G_710182C348, 0x10);
u64 t253 = (u64)(t252 >> 17);
u64 t254 = (u64)(t253 & 0x7FFFFFFFFFF8ull);
u64 t255 = (u64)((u8*)v321) + t254;
u64 v322 = At<u64>((void*)t255, 0x0);
u64 v323 = At<u64>(G_710182C348, 0x20);
u64 t256 = (u64)((v322 == 0x0ull) ? v323 : v322);
u64 m553;
if (t256 == 0) {
m553 = t256;
} else {
u64 v324 = At<u64>((void*)t256, 0x0);
u64 v325 = At<u64>((void*)v324, 0x30);
u64 r94 = ((u64 (*)(u64, u64))v325)(t256, v318);
m553 = r94;
}
m555 = m553;
}
m557 = m555;
} else {
At<u64>((void*)l39, 0x8) = l39;
m557 = l38;
}
u64 t257 = (u64)(l40 - 0x30ull);
if (l40 == 0x30ull) {
break;
} else {
u64 nl38 = m557;
u64 nl39 = (u64)((u64)l39 + 0x30);
u64 nl40 = t257;
l38 = nl38;
l39 = nl39;
l40 = nl40;
continue;
}
}
u64 v326 = At<u64>(frame, 0x4C8);
m564 = v326;
} else {
m564 = v316;
}
if (m564 != 0) {
u64 v327 = At<u64>(G_710182C348, 0x10);
u64 v328 = At<u64>(G_710182C348, 0);
u64 t258 = (u64)(m564 - v328);
u64 t259 = (u64)(t258 >> 17);
u64 t260 = (u64)(t259 & 0x7FFFFFFFFFF8ull);
u64 t261 = (u64)((u8*)v327) + t260;
u64 v329 = At<u64>((void*)t261, 0x0);
u64 v330 = At<u64>(G_710182C348, 0x20);
u64 t262 = (u64)((v329 == 0x0ull) ? v330 : v329);
if (!(t262 == 0)) {
u64 v331 = At<u64>((void*)t262, 0x0);
u64 v332 = At<u64>((void*)v331, 0x30);
((void (*)(u64, u64))v332)(t262, m564);
}
}
u64 v333 = At<u64>(frame, 0x4B8);
if (v333 != 0) {
u64 v334 = At<u64>(G_710182C348, 0x10);
u64 v335 = At<u64>(G_710182C348, 0);
u64 t263 = (u64)(v333 - v335);
u64 t264 = (u64)(t263 >> 17);
u64 t265 = (u64)(t264 & 0x7FFFFFFFFFF8ull);
u64 t266 = (u64)((u8*)v334) + t265;
u64 v336 = At<u64>((void*)t266, 0x0);
u64 v337 = At<u64>(G_710182C348, 0x20);
u64 t267 = (u64)((v336 == 0x0ull) ? v337 : v336);
if (!(t267 == 0)) {
u64 v338 = At<u64>((void*)t267, 0x0);
u64 v339 = At<u64>((void*)v338, 0x30);
((void (*)(u64, u64))v339)(t267, v333);
}
}
u64 v340 = At<u64>(frame, 0x4F0);
u64 m579;
if (v340 != 0) {
u64 v341 = At<u64>(G_710182C348, 0x10);
u64 v342 = At<u64>(G_710182C348, 0);
u64 t268 = (u64)(v340 - v342);
u64 t269 = (u64)(t268 >> 17);
u64 t270 = (u64)(t269 & 0x7FFFFFFFFFF8ull);
u64 t271 = (u64)((u8*)v341) + t270;
u64 v343 = At<u64>((void*)t271, 0x0);
u64 v344 = At<u64>(G_710182C348, 0x20);
u64 t272 = (u64)((v343 == 0x0ull) ? v344 : v343);
u64 m577;
if (t272 == 0) {
m577 = v340;
} else {
u64 v345 = At<u64>((void*)t272, 0x0);
u64 v346 = At<u64>((void*)v345, 0x30);
Pair2 p97 = ((Pair2 (*)(u64, u64))v346)(t272, v340);
u64 r97 = p97.x;
u64 y97 = p97.y;
m577 = y97;
}
m579 = m577;
} else {
m579 = v340;
}
m581 = m579;
}
Fn_AllocFlagsScope_D1Ev((frame + 0x566), m581);
return ret;
}
