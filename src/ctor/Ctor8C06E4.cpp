// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor8C06E4.py REAL-EQUAL at 90 % / 87 % (original / compiled), 20 of the 22
// executed mutants caught. Not caught: +0x134 moves a stack address whose contents agree (the stubs leave nothing
// there), +0x8F8 the lowest bit of the tag word 0x434D444C (taken for float rounding). The store [sp, #0x1C8] (the
// LOD bias) was lost by gen_ctor (s9 undefined on one path) and is put back by hand.
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x7100387608=0x90
//   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x71003871E0=2:0,0x710038742C=2:2,0x71004C5C1C=2:0,0x71006A5B30=2:0,0x71008C165C=1:0,0x71008C1748=2:0,0x71008C1814=1:0,0x7100002A50=2:0
//   tools/equiv.py 0x71008C06E4 --real --no-step-in --max-insns 300000 --max-calls 800
// Made with the JI flags plus GEN_CTOR_EXCLANY and GEN_CTOR_SPINLOCK; the generator only knows the lock loop with a
// `mov wV, #1` of its own, here w24 holds the 1 in the whole function (a private copy of gen_ctor took that too).
#include "types.h"
#include "util/HeapFreeSel.h"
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE848[] __asm__("g_71013BE848") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017D7638[] __asm__("g_71017D7638");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C840[] __asm__("g_710182C840") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_71003871E0(u64, void*) __asm__("Fn_71003871E0");
u64 Fn_710038742C(u64, void*, f32, f32) __asm__("_Z14SetModelColorsPK13ImageRendererP11ModelColors");
u64 Fn_71004C5C1C(u64, u64) __asm__("Fn_71004C5C1C");
u64 Fn_71006A5B30(u64, u32) __asm__("Fn_71006A5B30");
void Fn_71008C165C(u64) __asm__("Fn_71008C165C");
void Fn_71008C1748(u64, u64) __asm__("Fn_71008C1748");
void Fn_71008C1814(void*) __asm__("Fn_71008C1814");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(u64, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Create387608(u64, void*, void*, u64) __asm__("_Z13MakeModelNodePK10TSharedPtrI10ImageSceneEPK13ModelNodeDescPK5Mtx34b");
void GenSpinYield() __asm__("_ZN2nn2os11YieldThreadEv");
void GenSpinSleep(u64 ns) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
// the original's spin lock acquire (util/SharedHandle.h SpinLock::Lock, the spin count 4 bytes before the lock
// word) as one inline function (GEN_CTOR_SPINLOCK)
template <class P>
[[gnu::always_inline]] inline void Fn_GenSpinLock(P lock) {
 for (s32 i = 0;; i++) {
  s32 expected = 0;
  if (__atomic_compare_exchange_n((s32*)lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE))
   break;
  s32 n = *(volatile s32*)((u8*)lock - 4);
  if (n == 0) {
   if (i >= 10000)
    GenSpinYield();
  } else if (i < (n >> 2)) {
  } else if (i < (n >> 1)) {
   __builtin_arm_yield();
  } else if (i < n) {
   GenSpinYield();
  } else {
   GenSpinSleep(1000000);
  }
 }
}
void Fn_Get387500(u64, void*, u64) __asm__("_Z9Get387500P9Obj387500mPhf");
void Fn_Holder8C16C0_SetRef(u64, void*) __asm__("_ZN12Holder8C16C06SetRefERK15SharedRef8C16C0");
Result Fn_ScaledMatrix69A9B8(u64) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");
void Fn_TripleVectors_C1ERKS_(u64, void*) __asm__("_ZN13TripleVectorsC1ERKS_");

struct Obj8C06E4 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u8 mPad10[0xD0];
 u32 mUnkE0;  // 0xE0
 u8 mPadE4[0x4];
 u64 mUnkE8;  // 0xE8
};

u64 Fn_71008C06E4(Obj8C06E4* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71008C06E4");

// 0x71008C06E4
u64 Fn_71008C06E4(Obj8C06E4* self, u64 a1, u8* a2, u64 a3) {
 // frame: entry sp - 0x340
 alignas(16) u8 frame[0x340];
 u64 v0 = At<u64>(a2, 0x20);
 At<u64>(frame, 0x10) = a1;
 At<void*>(frame, 0x88) = a2;
 new ((frame + 0x238)) Result(Fn_ScaledMatrix69A9B8(v0));
 At<u64>(frame, 0x80) = v0;
 u64 v1 = At<u64>(G_71013C2E70, 0);
 u64 v2 = At<u64>(G_71013C2E70, 0x8);
 u32 v3 = At<u32>(G_71013C2E70, 0x10);
 u64 v4 = At<u64>((void*)v0, 0x90);
 At<u32>(frame, 0x230) = v3;
 u64 v5 = (u64)(s32)self->mUnkE0;
 u64 v6 = self->mUnk08;
 At<u64>(frame, 0x220) = v1;
 At<u64>(frame, 0x228) = v2;
 if (!((u32)v5 == 0)) {
  u64 v7 = self->mUnkE8;
  u64 t0 = (u64)(v5 << 6);
  u64 t1 = (u64)(t0 - (v5 << 3));
  u8* l1 = (u8*)(v7);
  u8* e0 = (u8*)((u64)(l1 + (t1)));
  for (;;) {
   Fn_71008C165C((u64)l1);
   u8* nl1 = l1 + 0x38;
   if (nl1 != e0) {
    l1 = nl1;
    continue;
   } else {
    break;
   }
  }
 }
 self->mUnkE0 = 0x0;
 u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x18);
 Fn_71008C1748((u64)((u64)self + 0xE0), v8);
 u64 v9 = (u64)(s32)At<u32>((void*)v6, 0x18);
 u64 m116;
 if ((u32)v9 == 0) {
  f32 v10 = At<f32>(G_71013BE848, 0);
  At<u64>(frame, 0xF0) = (u64)__builtin_bit_cast(u32, v10);
  At<u64>(frame, 0xF8) = 0x0;
  m116 = (u64)(u64)self;
 } else {
  u64 v11 = At<u64>((void*)v6, 0x20);
  At<void*>(frame, 0xD8) = (u8*)v4 + 0x10;
  f32 v12 = At<f32>(G_71013BE848, 0);
  At<void*>(frame, 0x60) = (u8*)self + 0xD0;
  At<void*>(frame, 0x68) = (u8*)v6 + 0x28;
  u64 t3 = (u64)(v11 + (v9 << 4));
  At<void*>(frame, 0x58) = (frame + 0x140);
  At<void*>(frame, 0xD0) = (frame + 0x170);
  u64 t4 = (u64)((u64)(u64)((frame + 0x150)) | 0x4ull);
  At<void*>(frame, 0x8) = (u8*)self + 0xE0;
  At<u64>(frame, 0x78) = t3;
  f32 v13 = At<f32>(G_71013BEEAC, 0);
  f32 lod = JUNK_S(9);  // the value at +0x48, only set when it counts (the flag behind it at +0x1CC says so)
  At<void*>(frame, 0x48) = (frame + 0x164);
  At<u64>(frame, 0x50) = t4;
  At<void*>(frame, 0x38) = (frame + 0x198);
  At<void*>(frame, 0x40) = (frame + 0x160);
  u64 t5 = (u64)((u64)(u64)((frame + 0x268)) | 0x4ull);
  At<void*>(frame, 0x28) = (frame + 0x27C);
  At<u64>(frame, 0x30) = t5;
  At<u64>(frame, 0xF0) = (u64)__builtin_bit_cast(u32, v12);
  At<u64>(frame, 0xF8) = 0x0;
  u64 v14 = (u64)Got_7101823BD8;
  At<void*>(frame, 0x70) = self;
  u64 t6 = (u64)((u64)(u64)((frame + 0x220)) | 0x8ull);
  At<u64>(frame, 0xE0) = v6;
  At<u64>(frame, 0xE8) = a3;
  At<u64>(frame, 0x18) = t6;
  At<void*>(frame, 0x20) = (u8*)v14 + 0x10;
  u64 m110;
  u64 l3 = v6;
  u64 l4 = v11;
  u64 l5 = (u64)(u64)self;
  u64 l6 = a3;
  u64 l7 = 0x434D444C;
  for (;;) {
   u64 v15 = At<u64>((void*)l4, 0x0);
   u64 m104;
   u64 m103;
   u64 m105;
   u64 m106;
   u64 m107;
   if (!(v15 == 0)) {
    goto tail0;
   }
   {
    u64 v16 = At<u64>((void*)l4, 0x8);
    if (v16 != 0) {
     goto tail0;
    }
    m104 = l4;
    m103 = l3;
    m105 = l5;
    m106 = l6;
    m107 = l7;
    goto tail1;
   }
   tail0:;
   {
    u64 v17 = At<u64>(frame, 0x88);
    u64 v18 = At<u64>((void*)v17, 0x20);
    u64 v19 = At<u64>((void*)v18, 0x90);
    u64 r3 = Fn_71003871E0(l6, (u8*)v19 + 0x10);
    u64 v20 = At<u64>(frame, 0x68);
    At<u64>(frame, 0x210) = 0x0;
    At<u64>(frame, 0x218) = 0x0;
    At<u64>(frame, 0x200) = 0x0;
    At<u64>(frame, 0x208) = 0x0;
    At<u64>(frame, 0x1F0) = 0x0;
    At<u64>(frame, 0x1F8) = 0x0;
    Fn_Get387500(v17, (frame + 0x1F0), v20);
    f32 v21 = At<f32>((void*)l3, 0x48);
    f32 t7 = __builtin_fabsf(v21);
    u32 m8;
    if (!(t7 < v13)) {
     lod = v21;
     m8 = 0x1;  // cold
    } else {
     m8 = 0x0;
    }
    At<u32>(frame, 0x150) = (u32)l7;
    u64 v22 = At<u64>(frame, 0x50);
    u64 v23 = At<u64>(frame, 0xD8);
    At<u64>(frame, 0xC8) = l4;
    u64 v24 = At<u64>((void*)l4, 0x0);
    u64 v25 = At<u64>((void*)l4, 0x8);
    u64 v26 = At<u64>(G_7101874E00, 0);
    At<u64>((void*)v22, 0x0) = v24;
    At<u64>((void*)v22, 0x8) = v25;
    u64 v27 = At<u64>(frame, 0x48);
    u64 v28 = At<u64>((void*)v23, 0x0);
    u64 v29 = At<u64>((void*)v23, 0x8);
    At<u64>(frame, 0x178) = 0x0;
    At<u64>((void*)v27, 0x0) = v28;
    At<u64>((void*)v27, 0x8) = v29;
    u64 v30 = At<u64>((void*)v26, 0x0);
    u64 v31 = At<u64>((void*)v30, 0x20);
    new ((frame + 0x118)) Result(((Result (*)(u64, void*, f32, f32))v31)(v26, (frame + 0x150), v21, t7));
    Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x1E0), (frame + 0x118));
    Fn_7100019F00((u64)(u64)(frame + 0x118));
    u32 v32 = At<u32>((void*)l3, 0x60);
    u32 v33 = (u32)At<u8>((void*)l3, 0x55);
    u32 v34 = (u32)At<u8>((void*)l3, 0x56);
    u32 v35 = (u32)At<u8>((void*)l3, 0x58);
    u32 v36 = (u32)At<u8>((void*)l3, 0x59);
    u32 t8 = (u32)((v33 & 0x1F) << 3);
    u32 t9 = (u32)((v34 & 0xF) << 4);
    u32 t10 = (u32)((v35 & 0x7) << 5);
    u32 t11 = (u32)((v36 & 0x3) << 6);
    u32 t12 = (u32)((v32 == 0x1u) ? 1 : 0);
    u32 v37 = (u32)At<u8>((void*)l3, 0x4E);
    u32 t13 = (u32)(t8 | t9);
    u32 t14 = (u32)((v32 == 0x2u) ? 1 : 0);
    u32 v38 = (u32)At<u8>((void*)l3, 0x5A);
    u32 t15 = (u32)(t13 | t10);
    u32 t16 = (u32)(t12 | (t14 << 1));
    u32 v39 = (u32)At<u8>((void*)l3, 0x5B);
    u32 t17 = (u32)(t15 | t11);
    u32 t18 = (u32)((v38 & 0x1) << 7);
    u32 t19 = (u32)((t16 & ~((u32)0x3F << 2)) | ((v37 & 0x3F) << 2));
    u32 v40 = (u32)At<u8>((void*)l3, 0x4F);
    u32 v41 = (u32)At<u8>((void*)l3, 0x5C);
    u32 t20 = (u32)(t17 | t18);
    u64 v42 = At<u64>(G_7101874E00, 0);
    u32 t21 = (u32)(t19 | t20);
    u64 v43 = At<u64>(frame, 0xD0);
    u32 t22 = (u32)(t21 | (v39 << 8));
    u32 t23 = (u32)((v41 == 0x0u) ? 1 : 0);
    u32 v44 = At<u32>((void*)l3, 0x6C);
    u32 t24 = (u32)(t22 | (v40 << 9));
    u32 t25 = (u32)(t24 | (t23 << 11));
    u64 v45 = At<u64>(frame, 0x20);
    u64 v46 = At<u64>(frame, 0x40);
    At<u64>(frame, 0x150) = v45;
    At<u64>(frame, 0x158) = v42;
    u64 v47 = At<u64>((void*)v23, 0x0);
    u64 v48 = At<u64>((void*)v23, 0x8);
    At<u64>((void*)v46, 0x0) = v47;
    At<u64>((void*)v46, 0x8) = v48;
    Fn_AssetRef_C1ERKS_(v43, (frame + 0x1E0));
    u64 v49 = At<u64>(frame, 0x38);
    At<u64>(frame, 0x180) = r3;
    At<u64>(frame, 0x188) = 0x0;
    At<u64>(frame, 0x190) = 0xBF800000;
    Fn_TripleVectors_C1ERKS_(v49, (frame + 0x1F0));
    u64 v50 = At<u64>(frame, 0x60);
    At<f32>(frame, 0x1C8) = lod;
    At<u8>(frame, 0x1CC) = (u8)m8;
    At<u16>(frame, 0x1D0) = (u16)t25;
    At<u64>(frame, 0x1D4) = 0xFFFFFFFF00000000;
    At<u8>(frame, 0x1DC) = (u8)v44;
    u64 r10 = Fn_Create387608(v50, (frame + 0x150), (frame + 0x238), 0x0);
    u64 m15;
    if (r10 == 0) {
     u64 m10;  // cold
     for (;;) {  // cold
      u64 v51 = (u64)Got_7101822E08;  // cold
      u32 t26 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);  // cold
      u32 t27 = (u32)(t26 + 0x1u);  // cold
      u32 t28 = t26;  // cold
      u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
      if (t29 != 0) {  // cold
       continue;
      } else {
       m10 = v51;  // cold
       break;
      }
     }
     m15 = m10;  // cold
    } else {
     u64 r11 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);
     At<u32>((void*)r11, 0x8) = 0x1;
     At<void*>((void*)r11, 0x0) = G_71017D7638;
     At<u64>((void*)r11, 0x10) = r10;
     m15 = r11;
    }
    u64 v52 = At<u64>(frame, 0xE8);
    At<u64>(frame, 0x118) = 0x0;
    u32 v53 = (u32)At<u8>((void*)r10, 0x96);
    u32 t30 = (u32)(v53 & 0xFFFFFFFDu);
    u32 v54 = (u32)At<u8>((void*)v52, 0x39);
    u32 v55 = (u32)At<u8>((void*)l5, 0x110);
    u32 t31 = (u32)((v55 & 0x1) << 5);
    u32 t32 = (u32)(t30 | (v54 << 1));
    At<u8>((void*)r10, 0x96) = (u8)t32;
    u32 t33 = (u32)(t32 & 0xFFFFFFFBu);
    u32 v56 = (u32)At<u8>((void*)v52, 0x38);
    u64 v57 = At<u64>(frame, 0xE0);
    u32 t34 = (u32)(t33 | (v56 << 2));
    At<u8>((void*)r10, 0x96) = (u8)t34;
    u32 t35 = (u32)(t34 & 0xFFFFFFF7u);
    u32 v58 = (u32)At<u8>((void*)v57, 0x57);
    u32 t36 = (u32)(t35 | (v58 << 3));
    At<u8>((void*)r10, 0x96) = (u8)t36;
    u32 t37 = (u32)(t36 & 0xFFFFFF9Fu);
    u32 v59 = (u32)At<u8>((void*)v57, 0x56);
    u32 t38 = (u32)(t37 | (v59 << 6));
    u32 t39 = (u32)(t38 | t31);
    At<u8>((void*)r10, 0x96) = (u8)t39;
    u64 v60 = (u64)Got_7101822E08;
    At<u64>(frame, 0x120) = v60;
    __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_GenSpinLock(G_710182C840 + 0xC);
    u32 v61 = At<u32>(G_710182C840, 0x10);
    u32 t44 = (u32)(v61 + 0x1u);
    At<u32>(G_710182C840, 0x10) = t44;
    (__atomic_store_n((u32*)(G_710182C840 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    At<void*>(frame, 0x128) = G_710182C840;
    At<u64>(frame, 0x130) = 0x0;
    Fn_GenSpinLock(G_710182C840 + 0xC);
    u32 v62 = At<u32>(G_710182C840, 0x10);
    u32 t46 = (u32)(v62 + 0x1u);
    At<u32>(G_710182C840, 0x10) = t46;
    (__atomic_store_n((u32*)(G_710182C840 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    At<void*>(frame, 0x138) = G_710182C840;
    At<u64>(frame, 0xC0) = m15;
    u64 v63 = At<u64>(frame, 0x58);
    At<u64>((void*)v63, 0x0) = 0x0;
    At<u64>((void*)v63, 0x8) = 0x0;
    u64 v64 = At<u64>(frame, 0x118);
    u64 m23;
    if (v64 == r10) {
     m23 = r10;
    } else {
     u64 v65 = At<u64>(frame, 0x120);
     u32 m20;
     u32 t49 = __atomic_sub_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m20 = t49;
     if ((s32)m20 <= (s32)0x0u) {
      u64 v66 = At<u64>(frame, 0x120);
      u64 v67 = At<u64>((void*)v66, 0x0);
      u64 v68 = At<u64>((void*)v67, 0x8);
      ((void (*)(u64))v68)(v66);
     }
     At<u64>(frame, 0x118) = r10;
     At<u64>(frame, 0x120) = m15;
     __atomic_add_fetch((u32*)((u8*)m15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v69 = At<u64>(frame, 0x118);
     m23 = v69;
    }
    Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x100), (u8*)m23 + 0x128);
    u64 r16 = Fn_AssetRef_Get((frame + 0x100));
    u64 v70 = At<u64>((void*)r16, 0x8);
    At<u64>(frame, 0x110) = v70;
    u64 v71 = (u64)(s32)At<u32>((void*)v70, 0x90);
    u64 v72 = At<u64>((void*)v70, 0x98);
    u64 t56 = (u64)(v71 << 4);
    u8* e9 = (u8*)((u64)((u8*)v72 + (t56)));
    if ((u8*)v72 != e9) {
     u8* l8 = (u8*)(v72);
     for (;;) {
      u64 v73 = At<u64>(l8, 0x0);
      u64 v74 = At<u64>((void*)v73, 0x0);
      u64 v75 = At<u64>((void*)v74, 0x20);
      u64 r17 = ((u64 (*)(u64, u64))v75)(v73, 0x56554143);
      if ((((u32)r17 >> 0) & 1) != 0) {
       Fn_71008C1814((frame + 0x118));  // cold
       break;
      } else {
       u8* nl8 = l8 + 0x10;
       if (nl8 == e9) {
        break;
       } else {
        l8 = nl8;
        continue;
       }
      }
     }
    }
    u32 v76 = At<u32>((void*)l5, 0xE0);
    u32 v77 = At<u32>((void*)l5, 0xE4);
    u32 m41;
    if ((s32)v76 >= (s32)v77) {
     u64 v78 = At<u64>(frame, 0x8);  // cold
     u32 t58 = (u32)(v77 << 1);  // cold
     u32 t59 = (u32)((v77 == 0x0u) ? 0x4u : t58);  // cold
     u64 t60 = (u64)(s32)t59;  // cold
     Fn_71008C1748(v78, t60);  // cold
     u32 v79 = At<u32>((void*)v78, 0x0);  // cold
     m41 = v79;  // cold
    } else {
     m41 = v76;
    }
    u64 v80 = At<u64>((void*)l5, 0xE8);
    u32 t61 = (u32)(m41 + 0x1u);
    u64 t62 = (u64)(s32)m41;
    At<u32>((void*)l5, 0xE0) = t61;
    u64 t63 = (u64)(v80 + (u64)(s64)(s32)m41 * (u64)(s64)(s32)0x38u);
    u64 v81 = At<u64>(frame, 0x118);
    At<u64>((void*)t63, 0x0) = v81;
    u64 v82 = At<u64>(frame, 0x120);
    At<u64>((void*)t63, 0x8) = v82;
    __atomic_add_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v83 = At<u64>(frame, 0x128);
    Fn_GenSpinLock((u8*)v83 + 0xC);
    u32 v84 = At<u32>((void*)v83, 0x10);
    u64 t68 = (u64)(v80 + (u64)(s64)(s32)(u32)t62 * (u64)(s64)(s32)0x38u);
    u64 t69 = (u64)(v80 + (u64)(s64)(s32)(u32)t62 * (u64)(s64)(s32)0x38u);
    u32 t70 = (u32)(v84 + 0x1u);
    At<u32>((void*)v83, 0x10) = t70;
    (__atomic_store_n((u32*)((u8*)v83 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    u64 v85 = At<u64>(frame, 0x130);
    At<u64>((void*)t69, 0x18) = v85;
    At<u64>((void*)t68, 0x10) = v83;
    u64 v86 = At<u64>(frame, 0x138);
    Fn_GenSpinLock((u8*)v86 + 0xC);
    u32 v87 = At<u32>((void*)v86, 0x10);
    u64 t72 = (u64)(t69 + 0x20ull);
    u32 t73 = (u32)(v87 + 0x1u);
    At<u32>((void*)v86, 0x10) = t73;
    (__atomic_store_n((u32*)((u8*)v86 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    u64 v88 = At<u64>(frame, 0x140);
    At<u64>((void*)t72, 0x0) = v86;
    u64 v89 = At<u64>(frame, 0x30);
    u64 t75 = (u64)(v80 + (u64)(s64)(s32)(u32)t62 * (u64)(s64)(s32)0x38u);
    u64 v90 = At<u64>(frame, 0xC8);
    At<u64>((void*)t75, 0x28) = v88;
    u64 v91 = At<u64>(frame, 0x148);
    At<u64>((void*)t75, 0x30) = v91;
    At<u32>(frame, 0x268) = 0x434D444C;
    u64 v92 = At<u64>(G_7101874E00, 0);
    u64 v93 = At<u64>((void*)v90, 0x0);
    u64 v94 = At<u64>((void*)v90, 0x8);
    At<u64>((void*)v89, 0x0) = v93;
    At<u64>((void*)v89, 0x8) = v94;
    u64 v95 = At<u64>(frame, 0xD8);
    u64 v96 = At<u64>(frame, 0x28);
    u64 v97 = At<u64>((void*)v95, 0x0);
    u64 v98 = At<u64>((void*)v95, 0x8);
    At<u64>(frame, 0x290) = 0x0;
    At<u64>((void*)v96, 0x0) = v97;
    At<u64>((void*)v96, 0x8) = v98;
    u64 v99 = At<u64>((void*)v92, 0x0);
    u64 v100 = At<u64>((void*)v99, 0x20);
    new ((frame + 0x298)) Result(((Result (*)(u64, void*))v100)(v92, (frame + 0x268)));
    Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x2A8), (frame + 0x298));
    u64 r24 = Fn_AssetRef_Get((frame + 0x2A8));
    u64 v101 = At<u64>((void*)r24, 0x8);
    At<u64>(frame, 0x2B8) = v101;
    Fn_7100019F00((u64)(u64)(frame + 0x298));
    Fn_7100019F00((u64)(u64)(frame + 0x2A8));
    u64 v102 = At<u64>(frame, 0x80);
    f32 v103 = At<f32>((void*)v101, 0x78);
    f32 v104 = At<f32>((void*)v101, 0x7C);
    f32 v105 = At<f32>((void*)v101, 0x80);
    f32 v106 = At<f32>((void*)v101, 0x84);
    u64 v107 = At<u64>(frame, 0x18);
    u64 v108 = At<u64>((void*)v102, 0x38);
    f32 v109 = At<f32>((void*)v108, 0x30);
    f32 v110 = At<f32>((void*)v108, 0x34);
    f32 v111 = At<f32>((void*)v108, 0x38);
    f32 t76 = v104 * v110;
    f32 t77 = v103 * v109;
    f32 t78 = v106 * v109;
    f32 t79 = v105 * v111;
    v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 1);
    v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, t79);
    At<u64>(frame, 0x98) = 0x0;
    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), t80, 1);
    f32 v112 = At<f32>((void*)v101, 0x88);
    f32 v113 = At<f32>((void*)v101, 0x8C);
    f32 t84 = v113 * v111;
    f32 t85 = v112 * v110;
    u64 v114 = At<u64>(frame, 0x220);
    u64 v115 = At<u64>(frame, 0x228);
    v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t83, 2);
    f64 v116 = At<f64>(frame, 0x22C);
    v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t82, 1);
    v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v116, vdupq_n_f64(0), 0)), t81)), vdup_n_f32(0));
    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 1);
    At<f64>(frame, 0x22C) = vgetq_lane_f64(vreinterpretq_f64_f32(t88), 0);
    v4f t90 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), t86);
    At<f64>(frame, 0x220) = vgetq_lane_f64(vreinterpretq_f64_f32(t90), 0);
    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t84, vdupq_n_f32(0), 0), 0), t87, 2);
    At<f32>((void*)v107, 0x0) = vgetq_lane_f32(t90, 2);
    u64 v117 = At<u64>(frame, 0x220);
    u64 v118 = At<u64>(frame, 0x228);
    v4f t92 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118))), t91);
    At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 0);
    At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 1);
    At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 0);
    At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t91), 1);
    At<f64>(frame, 0x220) = vgetq_lane_f64(vreinterpretq_f64_f32(t92), 0);
    At<f32>((void*)v107, 0x0) = vgetq_lane_f32(t92, 2);
    v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, t89)), vdup_n_f32(0));
    At<f64>(frame, 0x22C) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
    Fn_7100019F00((u64)(u64)(frame + 0x100));
    u64 v119 = At<u64>(frame, 0x138);
    u64 v120 = At<u64>(frame, 0x70);
    u64 v121 = At<u64>(frame, 0xE8);
    Fn_GenSpinLock((u8*)v119 + 0xC);
    u64 v122 = At<u64>(frame, 0x138);
    u32 v123 = At<u32>((void*)v122, 0x10);
    u32 t94 = (u32)(v123 - 0x1u);
    At<u32>((void*)v122, 0x10) = t94;
    u64 v124 = At<u64>(frame, 0x138);
    u64 m46;
    u64 m47;
    u64 m48;
    if (v123 == 0x1u) {
     if (!(v124 == 0)) {  // cold
      u64 v125 = At<u64>((void*)v124, 0x0);  // cold
      u64 v126 = At<u64>((void*)v125, 0x8);  // cold
      ((void (*)(u64))v126)(v124);  // cold
     }
     u64 v127 = At<u64>(frame, 0x70);  // cold
     At<u64>(frame, 0x138) = 0x0;  // cold
     u64 v128 = At<u64>(frame, 0xE8);  // cold
     u64 v129 = At<u64>(frame, 0xC8);  // cold
     m46 = v129;  // cold
     m47 = v127;  // cold
     m48 = v128;  // cold
    } else {
     (__atomic_store_n((u32*)((u8*)v124 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
     m46 = v90;
     m47 = v120;
     m48 = v121;
    }
    u64 v130 = At<u64>(frame, 0x128);
    Fn_GenSpinLock((u8*)v130 + 0xC);
    u64 v131 = At<u64>(frame, 0x128);
    u32 v132 = At<u32>((void*)v131, 0x10);
    u32 t96 = (u32)(v132 - 0x1u);
    At<u32>((void*)v131, 0x10) = t96;
    u64 v133 = At<u64>(frame, 0x128);
    u64 m52;
    u64 m51;
    u64 m53;
    u64 m54;
    if (v132 == 0x1u) {
     if (!(v133 == 0)) {
      u64 v134 = At<u64>((void*)v133, 0x0);  // cold
      u64 v135 = At<u64>((void*)v134, 0x8);  // cold
      ((u64 (*)(u64))v135)(v133);  // cold
     }
     u64 v136 = At<u64>(frame, 0x70);  // cold
     At<u64>(frame, 0x128) = 0x0;  // cold
     u64 v137 = At<u64>(frame, 0xE0);  // cold
     u64 v138 = At<u64>(frame, 0xE8);  // cold
     u64 v139 = At<u64>(frame, 0xC8);  // cold
     m52 = v139;  // cold
     m51 = v137;  // cold
     m53 = v136;  // cold
     m54 = v138;  // cold
    } else {
     (__atomic_store_n((u32*)((u8*)v133 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
     u64 v140 = At<u64>(frame, 0xE0);
     m52 = m46;
     m51 = v140;
     m53 = m47;
     m54 = m48;
    }
    u64 v141 = At<u64>(frame, 0xF0);
    u64 v142 = At<u64>(frame, 0xF8);
    u64 v143 = At<u64>(frame, 0x120);
    u64 v144 = At<u64>(frame, 0xC0);
    v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v141), vcreate_u64(v142))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    u64 v145 = At<u64>(frame, 0x90);
    u64 v146 = At<u64>(frame, 0x98);
    v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t100 = vcombine_f32(vget_low_f32(vmaxq_f32(t98, t99)), vdup_n_f32(0));
    u64 v147 = At<u64>(frame, 0xA0);
    u64 v148 = At<u64>(frame, 0xA8);
    v4f t101 = vsetq_lane_f32(0.0f, t100, 1);
    v4f t102 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t101), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148)))), 1));
    u64 v149 = At<u64>(frame, 0xB0);
    u64 v150 = At<u64>(frame, 0xB8);
    v4f t103 = vmaxq_f32(t102, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))));
    f32 t104 = vgetq_lane_f32(t103, 2);
    At<u64>(frame, 0xF0) = (u64)__builtin_bit_cast(u32, t104);
    At<u64>(frame, 0xF8) = 0x0;
    u32 m56;
    u32 t106 = __atomic_sub_fetch((u32*)((u8*)v143 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m56 = t106;
    if ((s32)m56 <= (s32)0x0u) {
     u64 v151 = At<u64>(frame, 0x120);
     u64 v152 = At<u64>((void*)v151, 0x0);
     u64 v153 = At<u64>((void*)v152, 0x8);
     ((u64 (*)(u64, f32, f32, f32))v153)(v151, t104, vgetq_lane_f32(t102, 0), __builtin_bit_cast(f32, (u32)v145));
    }
    u32 m62;
    u32 t110 = __atomic_sub_fetch((u32*)((u8*)v144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m62 = t110;
    if ((s32)m62 <= (s32)0x0u) {
     u64 v154 = At<u64>((void*)v144, 0x0);
     u64 v155 = At<u64>((void*)v154, 0x8);
     ((u64 (*)(u64, f32, f32, f32))v155)(v144, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    }
    u64 v156 = At<u64>(frame, 0x1C0);
    u64 v157 = (u64)(s32)At<u32>(frame, 0x1B8);
    u64 m73;
    u64 m75;
    u64 m74;
    u64 m76;
    u64 m77;
    if ((u32)v157 != 0) {
     u64 t113 = (u64)(v156 + (v157 << 4));  // cold
     u64 l11 = v156;  // cold
     for (;;) {  // cold
      u64 v158 = At<u64>((void*)l11, 0x8);  // cold
      u32 m68;  // cold
      u32 t115 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
      m68 = t115;  // cold
      if (!((s32)m68 > (s32)0x0u)) {
       u64 v159 = At<u64>((void*)l11, 0x8);  // cold
       u64 v160 = At<u64>((void*)v159, 0x0);  // cold
       u64 v161 = At<u64>((void*)v160, 0x8);  // cold
       ((u64 (*)(u64, f32, f32, f32))v161)(v159, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // cold
      }
      if ((u64)((u64)l11 + 0x10) != t113) {  // cold
       u64 nl11 = (u64)((u64)l11 + 0x10);  // cold
       l11 = nl11;  // cold
       continue;
      } else {
       break;
      }
     }
     u64 v162 = At<u64>(frame, 0x1C0);  // cold
     u64 v163 = At<u64>(frame, 0x70);  // cold
     u64 v164 = At<u64>(frame, 0xE0);  // cold
     u64 v165 = At<u64>(frame, 0xE8);  // cold
     u64 v166 = At<u64>(frame, 0xC8);  // cold
     m73 = v162;  // cold
     m75 = v166;  // cold
     m74 = v164;  // cold
     m76 = v163;  // cold
     m77 = v165;  // cold
    } else {
     m73 = v156;
     m75 = m52;
     m74 = m51;
     m76 = m53;
     m77 = m54;
    }
    if (m73 != 0) {
     HeapFree((void*)m73);
    }
    u64 v173 = At<u64>(frame, 0x1B0);
    if (v173 != 0) {
     HeapFree((void*)v173);
    }
    u64 v180 = At<u64>(frame, 0x1A0);
    if (v180 != 0) {
     HeapFree((void*)v180);
    }
    u64 v187 = At<u64>(frame, 0xD0);
    Fn_7100019F00(v187);
    Fn_7100019F00((u64)(u64)(frame + 0x1E0));
    u64 v188 = At<u64>(frame, 0x218);
    u64 v189 = (u64)(s32)At<u32>(frame, 0x210);
    u64 m91;
    u64 m93;
    u64 m92;
    u64 m94;
    u64 m95;
    if ((u32)v189 != 0) {
     u64 t133 = (u64)(v188 + (v189 << 4));  // cold
     u64 l12 = v188;  // cold
     for (;;) {  // cold
      u64 v190 = At<u64>((void*)l12, 0x8);  // cold
      u32 m89;  // cold
      u32 t135 = __atomic_sub_fetch((u32*)((u8*)v190 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
      m89 = t135;  // cold
      if (!((s32)m89 > (s32)0x0u)) {  // cold
       u64 v191 = At<u64>((void*)l12, 0x8);  // cold
       u64 v192 = At<u64>((void*)v191, 0x0);  // cold
       u64 v193 = At<u64>((void*)v192, 0x8);  // cold
       ((void (*)(u64))v193)(v191);  // cold
      }
      if ((u64)((u64)l12 + 0x10) != t133) {  // cold
       l12 = (u64)((u64)l12 + 0x10);  // cold
       continue;
      } else {
       break;
      }
     }
     u64 v194 = At<u64>(frame, 0x218);  // cold
     u64 v195 = At<u64>(frame, 0x70);  // cold
     u64 v196 = At<u64>(frame, 0xE0);  // cold
     u64 v197 = At<u64>(frame, 0xE8);  // cold
     u64 v198 = At<u64>(frame, 0xC8);  // cold
     m91 = v194;  // cold
     m93 = v198;  // cold
     m92 = v196;  // cold
     m94 = v195;  // cold
     m95 = v197;  // cold
    } else {
     m91 = v188;
     m93 = m75;
     m92 = m74;
     m94 = m76;
     m95 = m77;
    }
    if (m91 != 0) {
     HeapFree((void*)m91);
    }
    u64 v205 = At<u64>(frame, 0x208);
    if (v205 != 0) {
     HeapFree((void*)v205);
    }
    u64 v212 = At<u64>(frame, 0x1F8);
    if (v212 != 0) {
     HeapFreeSel((void*)v212);  // inline HeapFreeSel
    }
    m104 = m93;
    m103 = m92;
    m105 = m94;
    m106 = m95;
    m107 = 0x434D444C;
   }
   tail1:;
   u64 v219 = At<u64>(frame, 0x78);
   if ((u64)((u64)m104 + 0x10) != v219) {
    u64 nl3 = m103;
    u64 nl4 = (u64)((u64)m104 + 0x10);
    u64 nl5 = m105;
    u64 nl6 = m106;
    u64 nl7 = m107;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    continue;
   } else {
    m110 = m105;
    break;
   }
  }
  m116 = m110;
 }
 u64 v220 = At<u64>(frame, 0x220);
 u64 v221 = At<u64>(frame, 0x228);
 u64 v222 = At<u64>(frame, 0xF0);
 At<u64>((void*)m116, 0xB8) = v220;
 At<u64>((void*)m116, 0xC0) = v221;
 u32 v224 = At<u32>(frame, 0x230);
 u32 v225 = At<u32>((void*)m116, 0xE0);
 At<u32>((void*)m116, 0xC8) = v224;
 At<u32>((void*)m116, 0xCC) = (u32)v222;
 u64 m133;
 if (v225 == 0) {
  u64 v226 = At<u64>(frame, 0x10);  // cold
  u64 v227 = At<u64>(frame, 0x88);  // cold
  u64 r44 = Fn_71004C5C1C(v226, v227);  // cold
  m133 = r44;  // cold
 } else {
  u32 v228 = At<u32>((void*)m116, 0xF0);
  u64 v229 = At<u64>((void*)m116, 0xE8);
  u64 t153 = (u64)(v229 + (u64)(u64)(u32)v228 * (u64)(u64)(u32)0x38u);
  u64 v230 = At<u64>((void*)t153, 0x0);
  At<u64>(frame, 0x150) = v230;
  u64 v231 = At<u64>((void*)t153, 0x8);
  At<u64>(frame, 0x158) = v231;
  __atomic_add_fetch((u32*)((u8*)v231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  Fn_Holder8C16C0_SetRef(m116, (frame + 0x150));
  u64 v232 = At<u64>(frame, 0x158);
  u32 m122;
  u32 t159 = __atomic_sub_fetch((u32*)((u8*)v232 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m122 = t159;
  if ((s32)m122 <= (s32)0x0u) {
   u64 v233 = At<u64>(frame, 0x158);  // cold
   u64 v234 = At<u64>((void*)v233, 0x0);  // cold
   u64 v235 = At<u64>((void*)v234, 0x8);  // cold
   ((void (*)(u64))v235)(v233);  // cold
  }
  u32 v236 = At<u32>((void*)m116, 0xF0);
  u64 v237 = At<u64>((void*)m116, 0xE8);
  u64 t162 = (u64)((u64)(u64)(u32)v236 * (u64)(u64)(u32)0x38u);
  u64 t163 = (u64)((u8*)v237) + t162;
  u64 v238 = At<u64>((void*)t163, 0x0);
  u64 r47 = Fn_71006A5B30(v238, 0x0);
  m133 = r47;
 }
 u64 v239 = (u64)(s32)At<u32>((void*)m116, 0xE0);
 u64 m146;
 if ((u32)v239 == 0) {
  m146 = m133;
 } else {
  u64 v240 = At<u64>((void*)m116, 0xE8);
  u64 t164 = (u64)(v239 << 6);
  u64 t165 = (u64)(t164 - (v239 << 3));
  u64 m139;
  u8* l14 = (u8*)(v240);
  u8* e15 = (u8*)((u64)(l14 + (t165)));
  for (;;) {
   u64 v241 = At<u64>(l14, 0x0);
   u32 v242 = (u32)At<u8>((void*)v241, 0x99);
   u32 t166 = (u32)(v242 | 0x1u);
   At<u8>((void*)v241, 0x99) = (u8)t166;
   u64 r48 = Fn_710038742C(m116, (u8*)v241 + 0x9C, JUNK_S(0), JUNK_S(1));
   u8* nl14 = l14 + 0x38;
   if (nl14 != e15) {
    l14 = nl14;
    continue;
   } else {
    m139 = r48;
    break;
   }
  }
  m146 = m139;
 }
 return m146;
}
