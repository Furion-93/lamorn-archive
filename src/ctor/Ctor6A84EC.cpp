// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_71017B4928[] __asm__("g_71017B4928");
extern u8 G_71017BDA38[] __asm__("g_71017BDA38");
extern u8 G_71017BDAD8[] __asm__("g_71017BDAD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
u64 Fn_71001CCA10(void*, void*, u64, void*) __asm__("Fn_71001CCA10");
u64 Fn_71001E3D30(void*, void*, u64, void*, void*) __asm__("Fn_71001E3D30");
Result Fn_710026DA00(void*) __asm__("Fn_710026DA00");
void Fn_710026DE94(void*, u64) __asm__("Fn_710026DE94");
void Fn_710026DF44(u64, void*, u64, void*) __asm__("Fn_710026DF44");
void Fn_71002DF2CC(void*, u64, u64, u64) __asm__("Fn_71002DF2CC");
void Fn_71003777E4(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003777E4");
void Fn_7100378B54(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100378B54");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void Fn_710066A5A8(void*, void*, u32) __asm__("Fn_710066A5A8");
void Fn_71006A92A0(void*, void*) __asm__("Fn_71006A92A0");
void Fn_71006A9318(void*, u64) __asm__("Fn_71006A9318");
u64 Fn_71006A93DC(u64) __asm__("Fn_71006A93DC");
u64 Fn_71006A9408(void*, void*) __asm__("Fn_71006A9408");
u64 Fn_71006A948C(u64) __asm__("Fn_71006A948C");
Result Fn_71006A95D0(void*, void*) __asm__("Fn_71006A95D0");
u64 Fn_71006A9858(void*, u64, void*) __asm__("Fn_71006A9858");
Result Fn_71006A9CE0(void*) __asm__("Fn_71006A9CE0");
Result Fn_7100743300(u64, void*, void*) __asm__("Fn_7100743300");
u64 Fn_CastEntity6A9394(u64) __asm__("_Z16CastEntity6A9394P10EntityBase");
u64 Fn_FindCastEntity6A94CC(u64, void*) __asm__("_Z20FindCastEntity6A94CCRK8ParamSetP11EntityWorld");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_Init379980(void*) __asm__("_Z10Init379980P9Obj379980");
u64 Fn_Init6A9680(u64, void*, void*) __asm__("_Z10Init6A9680P9Obj6A9680PhS1_");
u64 Fn_Init6A9C50(u64, u64, u64, u64, u64) __asm__("_Z10Init6A9C50P9Obj6A9C50mmmm");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
u64 Fn_ResolveParamObject062890(u64, void*, u64) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6A84EC {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x138];
 u8 mUnk170;  // 0x170
 u8 mPad171[0x47];
 u64 mUnk1B8;  // 0x1B8
 u64 mUnk1C0;  // 0x1C0
 u8 mPad1C8[0x18];
 u64 mUnk1E0;  // 0x1E0
 u64 mUnk1E8;  // 0x1E8
 u64 mUnk1F0;  // 0x1F0
 u8 mPad1F8[0x124];
 f32 mUnk31C;  // 0x31C
 f32 mUnk320;  // 0x320
 u8 mPad324[0xC];
 u32 mUnk330;  // 0x330
 u8 mUnk334;  // 0x334
 u8 mPad335[0x3];
 u32 mUnk338;  // 0x338
 u8 mUnk33C;  // 0x33C
 u8 mPad33D[0x3];
 u32 mUnk340;  // 0x340
 u8 mUnk344;  // 0x344
 u8 mPad345[0x3];
 u32 mUnk348;  // 0x348
 u8 mPad34C[0xC];
 u32 mUnk358;  // 0x358
 u32 mUnk35C;  // 0x35C
 u64 mUnk360;  // 0x360
 u64 mUnk368;  // 0x368
};

u64 Init6A84EC(Obj6A84EC* self, u8* a1);

// 0x71006A84EC
u64 Init6A84EC(Obj6A84EC* self, u8* a1) {
 alignas(8) u8 loc8[0x10];
 alignas(8) u8 loc18[0x10];
 alignas(8) u8 loc28[0x108];
 Fn_GuidRefOwner_ResolveHandles(self, a1);
 u64 v0 = self->mUnk30;
 u64 v1 = At<u64>(a1, 0x6F0288);
 u32 v2 = (u32)At<u8>((void*)v0, 0x1D8);
 u32 m118;
 if (v2 != 0) {
  u64 r1 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
  At<u32>((void*)r1, 0x8) = 0x1;
  At<void*>((void*)r1, 0x0) = G_710179F8C0;
  At<void*>((void*)r1, 0x10) = G_710179FB90;
  u64 v3 = At<u64>(self, 0x1D8);
  u64 v4 = (u64)Got_7101822E08;
  u64 m20;
  if (v3 == (u64)((u64)r1 + 0x10)) {
   m20 = r1;
  } else {
   u64 v5 = self->mUnk1E0;
   u32 m1;
   u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m1 = t1;
   if ((s32)m1 <= (s32)0x0u) {
    u64 v6 = self->mUnk1E0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x8);
    ((void (*)(u64))v8)(v6);
   }
   At<void*>(self, 0x1D8) = (u8*)r1 + 0x10;
   self->mUnk1E0 = r1;
   __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m20 = v4;
  }
  u32 m24;
  u32 t9 = __atomic_sub_fetch((u32*)((u8*)m20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m24 = t9;
  if ((s32)m24 <= (s32)0x0u) {
   u64 v9 = At<u64>((void*)m20, 0x0);
   u64 v10 = At<u64>((void*)v9, 0x8);
   ((void (*)(u64))v10)(m20);
  }
  u64 v11 = self->mUnk30;
  new ((loc28 + 0x0)) Result(Fn_7100743300(v1, (u8*)v11 + 0x118, self));
  u64 v12 = self->mUnk1E8;
  u64 v13 = At<u64>(loc28, 0x0);
  if (v12 != v13) {
   u64 v14 = self->mUnk1F0;
   u32 m35;
   u32 t13 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m35 = t13;
   if ((s32)m35 <= (s32)0x0u) {
    u64 v15 = self->mUnk1F0;
    u64 v16 = At<u64>((void*)v15, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x8);
    ((void (*)(u64))v17)(v15);
   }
   u64 v18 = At<u64>(loc28, 0x0);
   u64 v19 = At<u64>(loc28, 0x8);
   At<u64>(loc28, 0x0) = 0x0;
   At<u64>(loc28, 0x8) = v4;
   self->mUnk1E8 = v18;
   self->mUnk1F0 = v19;
   __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v20 = At<u64>(loc28, 0x8);
  u32 m55;
  u32 t21 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m55 = t21;
  m118 = m55;
 } else {
  u64 v21 = At<u64>(a1, 0x6F0290);
  new ((loc28 + 0x0)) Result(Fn_71003B8780(v1, v21, (u8*)v0 + 0x98, self));
  u64 v22 = At<u64>(self, 0x1D8);
  u64 v23 = At<u64>(loc28, 0x0);
  if (v22 != v23) {
   u64 v24 = self->mUnk1E0;
   u32 m57;
   u32 t25 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m57 = t25;
   if ((s32)m57 <= (s32)0x0u) {
    u64 v25 = self->mUnk1E0;
    u64 v26 = At<u64>((void*)v25, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x8);
    ((void (*)(u64))v27)(v25);
   }
   u64 v28 = At<u64>(loc28, 0x0);
   u64 v29 = At<u64>(loc28, 0x8);
   At<u64>(self, 0x1D8) = v28;
   self->mUnk1E0 = v29;
   __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v30 = self->mUnk1E8;
  u64 v31 = At<u64>(loc28, 0x10);
  if (v30 != v31) {
   u64 v32 = self->mUnk1F0;
   u32 m77;
   u32 t33 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m77 = t33;
   if ((s32)m77 <= (s32)0x0u) {
    u64 v33 = self->mUnk1F0;
    u64 v34 = At<u64>((void*)v33, 0x0);
    u64 v35 = At<u64>((void*)v34, 0x8);
    ((void (*)(u64))v35)(v33);
   }
   u64 v36 = At<u64>(loc28, 0x10);
   u64 v37 = At<u64>(loc28, 0x18);
   self->mUnk1E8 = v36;
   self->mUnk1F0 = v37;
   __atomic_add_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v38 = At<u64>(loc28, 0x18);
  u32 m97;
  u32 t41 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m97 = t41;
  if ((s32)m97 <= (s32)0x0u) {
   u64 v39 = At<u64>(loc28, 0x18);
   u64 v40 = At<u64>((void*)v39, 0x0);
   u64 v41 = At<u64>((void*)v40, 0x8);
   ((void (*)(u64))v41)(v39);
  }
  u64 v42 = At<u64>(loc28, 0x8);
  u32 m107;
  u32 t45 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m107 = t45;
  m118 = m107;
 }
 if ((s32)m118 <= (s32)0x0u) {
  u64 v43 = At<u64>(loc28, 0x8);
  u64 v44 = At<u64>((void*)v43, 0x0);
  u64 v45 = At<u64>((void*)v44, 0x8);
  ((void (*)(u64))v45)(v43);
 }
 At<u64>(loc28, 0xD8) = 0x0;
 At<u64>(loc28, 0xE0) = 0x0;
 At<u64>(loc28, 0xC8) = 0x0;
 At<u64>(loc28, 0xD0) = 0x0;
 At<u64>(loc28, 0xB8) = 0x0;
 At<u64>(loc28, 0xC0) = 0x0;
 Fn_71001CCA10(self, a1, 0xEA49A2EF, (loc28 + 0xC8));
 u64 v46 = self->mUnk30;
 u32 v47 = (u32)At<u8>((void*)v46, 0x1DA);
 if (!(v47 == 0)) {
  u64 v48 = self->mUnk20;
  u64 r12 = Fn_FindCastEntity6A94CC(v48, a1);
  u64 r13 = Fn_CastEntity6A9394(r12);
  if (!(r13 == 0)) {
   Fn_Init6A9680(r13, a1, (loc28 + 0xB8));
  }
 }
 u32 v49 = At<u32>(loc28, 0xC8);
 u32 v50 = At<u32>(loc28, 0xB8);
 void* m145;
 if ((s32)v49 >= (s32)0x1u) {
  if (!((s32)v50 >= (s32)0x1u)) {
   m145 = (loc28 + 0xC8);
   goto tail0;
  }
  u64 t48 = (u64)((u64)v50 + (u64)v49);
  Fn_71006A9858((loc28 + 0xD8), t48, G_71013CE3C0);
  u64 v51 = At<u64>(loc28, 0xD0);
  u64 v52 = (u64)(s32)At<u32>(loc28, 0xC8);
  u64 t49 = (u64)&((f32*)(v51))[v52];
  u64 v53 = At<u64>(loc28, 0xC0);
  u64 v54 = (u64)(s32)At<u32>(loc28, 0xB8);
  u64 v55 = At<u64>(loc28, 0xE0);
  u64 t50 = (u64)&((f32*)(v53))[v54];
  u64 r16 = Fn_Init6A9C50(v51, t49, v53, t50, v55);
  u64 v56 = At<u64>(loc28, 0xE0);
  u64 t51 = (u64)(r16 - v56);
  u64 t52 = (u64)((s64)t51 >> 2);
  Fn_71006A9858((loc28 + 0xD8), t52, G_71013CE3C0);
 } else {
  if ((s32)v50 >= (s32)0x1u) {
   m145 = (loc28 + 0xB8);
   goto tail0;
  }
 }
 goto tail1;
 tail0:;
 {
  Fn_71006A9408((loc28 + 0xD8), m145);
 }
 tail1:;
 u32 v57 = At<u32>(loc28, 0xD8);
 if ((s32)v57 >= (s32)0x1u) {
  u64 t53 = (u64)((u64)v57 << 1);
  At<u64>(loc28, 0xA8) = 0x0;
  At<u64>(loc28, 0xB0) = 0x0;
  Fn_ReserveU32HeapArray((loc28 + 0xA8), t53);
  u64 v58 = (u64)(s32)At<u32>(loc28, 0xD8);
  if (!((u32)v58 == 0)) {
   u64 v59 = At<u64>(loc28, 0xE0);
   u64 t54 = (u64)(v58 << 2);
   u64 l0 = v59;
   u64 l1 = t54;
   for (;;) {
    u32 v60 = At<u32>((void*)l0, 0x0);
    if (!((u32)(v60 + 0x1u) == 0)) {
     u64 t55 = (u64)((u64)v60 & 0x1FFFFull);
     u64 t56 = (u64)(t55 << 4);
     u64 t57 = (u64)((u8*)a1 + 0x570160) + t56;
     u64 v61 = At<u64>((void*)t57, 0x0);
     if (!(v61 == 0)) {
      u32 v62 = At<u32>((void*)v61, 0x18);
      if (!(v62 != v60)) {
       u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
       u32 t58 = (u32)(v63 & 0x6u);
       if (!(t58 != 0x2u)) {
        u64 v64 = At<u64>((void*)v61, 0x20);
        if (!(v64 == 0)) {
         At<u32>(loc28, 0x0) = 0x0;
         At<u8>(loc28, 0x4) = 0x0;
         At<u32>(loc28, 0x8) = 0x0;
         At<void*>(loc28, 0xA0) = (loc28 + 0xC);
         At<u64>(loc28, 0x90) = 0x0;
         At<u64>(loc28, 0x98) = 0x0;
         Fn_710026DF44(v64, (u8*)a1 + 0x38, 0xFBBDACD, (loc28 + 0x0));
         u64 v65 = (u64)(s32)At<u32>(loc28, 0x0);
         Fn_710026DE94((loc28 + 0xA8), v65);
         u64 v66 = At<u64>(loc28, 0xB0);
         u64 v67 = (u64)(s32)At<u32>(loc28, 0xA8);
         u64 t59 = (u64)&((f32*)(v66))[v67];
         u64 v68 = At<u64>(loc28, 0xA0);
         u64 v69 = (u64)(s32)At<u32>(loc28, 0x0);
         Fn_71002DF2CC((loc28 + 0xA8), t59, v69, v68);
         u64 v70 = At<u64>(loc28, 0x98);
         Fn_Free(v70);
        }
       }
      }
     }
    }
    u64 t60 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t60;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  u32 v71 = At<u32>(loc28, 0xA8);
  if (!((s32)v71 <= (s32)0x0u)) {
   new ((loc18 + 0x0)) Result(Fn_710026DA00((loc28 + 0xA8)));
   u64 v72 = At<u64>(loc18, 0x0);
   u64 v73 = At<u64>(loc18, 0x8);
   u64 v74 = (u64)Got_7101822E08;
   At<u64>(loc28, 0x0) = v72;
   At<u64>(loc28, 0x8) = v73;
   At<u64>(loc18, 0x0) = 0x0;
   At<u64>(loc18, 0x8) = v74;
   __atomic_add_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v75 = At<u64>(loc18, 0x8);
   u32 m223;
   u32 t66 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m223 = t66;
   if ((s32)m223 <= (s32)0x0u) {
    u64 v76 = At<u64>(loc18, 0x8);
    u64 v77 = At<u64>((void*)v76, 0x0);
    u64 v78 = At<u64>((void*)v77, 0x8);
    ((void (*)(u64))v78)(v76);
   }
   new ((loc18 + 0x0)) Result(Fn_71006A95D0((u8*)self + 0x1D8, (loc28 + 0x0)));
   u64 v79 = At<u64>(self, 0x1D8);
   u64 v80 = At<u64>(loc18, 0x0);
   if (!(v79 == v80)) {
    u64 v81 = self->mUnk1E0;
    u32 m233;
    u32 t70 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m233 = t70;
    if ((s32)m233 <= (s32)0x0u) {
     u64 v82 = self->mUnk1E0;
     u64 v83 = At<u64>((void*)v82, 0x0);
     u64 v84 = At<u64>((void*)v83, 0x8);
     ((void (*)(u64))v84)(v82);
    }
    u64 v85 = At<u64>(loc18, 0x0);
    u64 v86 = At<u64>(loc18, 0x8);
    At<u64>(loc18, 0x0) = 0x0;
    At<u64>(loc18, 0x8) = v74;
    At<u64>(self, 0x1D8) = v85;
    self->mUnk1E0 = v86;
    __atomic_add_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   }
   u64 v87 = At<u64>(loc18, 0x8);
   u32 m253;
   u32 t78 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m253 = t78;
   if ((s32)m253 <= (s32)0x0u) {
    u64 v88 = At<u64>(loc18, 0x8);
    u64 v89 = At<u64>((void*)v88, 0x0);
    u64 v90 = At<u64>((void*)v89, 0x8);
    ((void (*)(u64))v90)(v88);
   }
   u64 v91 = At<u64>(loc28, 0x8);
   u32 m263;
   u32 t82 = __atomic_sub_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m263 = t82;
   if ((s32)m263 <= (s32)0x0u) {
    u64 v92 = At<u64>(loc28, 0x8);
    u64 v93 = At<u64>((void*)v92, 0x0);
    u64 v94 = At<u64>((void*)v93, 0x8);
    ((void (*)(u64))v94)(v92);
   }
  }
  u64 v95 = At<u64>(loc28, 0xB0);
  Fn_Free(v95);
 }
 u64 v96 = At<u64>(loc28, 0xC0);
 if (v96 != 0) {
  HeapFree((void*)v96);
 }
 u64 v103 = At<u64>(loc28, 0xD0);
 if (v103 != 0) {
  HeapFree((void*)v103);
 }
 u64 v110 = At<u64>(loc28, 0xE0);
 if (v110 != 0) {
  HeapFree((void*)v110);
 }
 u64 v117 = self->mUnk30;
 self->mUnk340 = 0x0;
 self->mUnk348 = 0x0;
 self->mUnk358 = 0x0;
 u32 v118 = (u32)At<u8>((void*)v117, 0x1DD);
 u64 m590;
 u64 m582;
 if (v118 == 0) {
  m590 = v117;
  m582 = 0x0;
 } else {
  u64 v119 = self->mUnk10;
  At<void*>(loc28, 0xE0) = self;
  At<void*>(loc28, 0xE8) = (u8*)a1 + 0x38;
  At<u32>(loc28, 0xF0) = 0x7206164C;
  At<void*>(loc28, 0x10) = (loc28 + 0xD8);
  u64 v120 = At<u64>((void*)v119, 0x58);
  u64 v121 = (u64)(s32)At<u32>((void*)v119, 0x50);
  At<u64>(loc28, 0xF8) = 0x0;
  At<u8>(loc28, 0x30) = 0x0;
  u64 t100 = (u64)(v120 + (u64)(s64)(s32)(u32)v121 * (u64)(s64)(s32)0x30u);
  At<u32>(loc28, 0x38) = 0xFFFFFFFF;
  At<u64>(loc28, 0x40) = 0x0;
  At<u64>(loc28, 0x48) = 0x0;
  At<void*>(loc28, 0xD8) = (u8*)v119 + 0x40;
  At<u32>(loc28, 0x60) = 0xFFFFFFFF;
  At<u64>(loc28, 0x50) = 0x0;
  At<u64>(loc28, 0x58) = 0x0;
  At<u64>(loc28, 0x0) = v120;
  At<u64>(loc28, 0x8) = t100;
  u64 m354;
  u64 m353;
  if ((u32)v121 == 0) {
   m354 = v120;
   m353 = t100;
  } else {
   Fn_7100065950((u64)(u64)(loc28 + 0xD8), (loc28 + 0x0), t100, (loc28 + 0x18));
   u64 v122 = At<u64>(loc28, 0x0);
   u64 v123 = At<u64>(loc28, 0x8);
   m354 = v122;
   m353 = v123;
  }
  u64 m563;
  if (m354 == m353) {
   m563 = m353;
  } else {
   for (;;) {
    u32 v124 = At<u32>(loc28, 0x60);
    u64 r35 = Fn_ResolveParamObject062890((u64)v124, a1, JUNK_X(2));
    if (!(r35 == 0)) {
     u64 v125 = At<u64>((void*)r35, 0xF0);
     u64 v126 = (u64)(s32)At<u32>((void*)r35, 0xE8);
     u64 m358;
     u64 m366;
     if ((u32)v126 == 0) {
      m358 = v125;
      goto tail2;
     }
     {
      u64 t101 = (u64)(v126 << 2);
      u64 l3 = v125;
      u64 l4 = t101;
      for (;;) {
       u32 v127 = At<u32>((void*)l3, 0x0);
       if (v127 == 0x21C57D2Bu) {
        m358 = l3;
        goto tail2;
       } else {
        u64 t102 = (u64)(l4 - 0x4ull);
        if (l4 != 0x4ull) {
         u64 nl3 = (u64)((u64)l3 + 0x4);
         u64 nl4 = t102;
         l3 = nl3;
         l4 = nl4;
         continue;
        } else {
         break;
        }
       }
      }
      m366 = (u64)(u64)G_71013CE3C0;
      goto tail3;
     }
     tail2:;
     {
      u64 t103 = (u64)&((f32*)(v125))[v126];
      u64 m361;
      if (m358 == t103) {
       m361 = (u64)(u64)G_71013CE3C0;
      } else {
       u64 v128 = At<u64>((void*)r35, 0xB0);
       u64 t104 = (u64)(m358 - v125);
       u64 t105 = (u64)(v128 + t104);
       m361 = t105;
      }
      m366 = m361;
     }
     tail3:;
     u32 v129 = At<u32>((void*)m366, 0x0);
     u32 m383;
     if (!((u32)(v129 + 0x1u) == 0)) {
      m383 = v129;
      goto tail4;
     }
     {
      u64 v130 = At<u64>((void*)r35, 0xD0);
      u64 v131 = (u64)(s32)At<u32>((void*)r35, 0xC8);
      u64 m370;
      u64 m379;
      if ((u32)v131 == 0) {
       m370 = v130;
       goto tail5;
      }
      {
       u64 t106 = (u64)(v131 << 2);
       u64 l5 = v130;
       u64 l6 = t106;
       for (;;) {
        u32 v132 = At<u32>((void*)l5, 0x0);
        if (v132 == 0xFBBDACDu) {
         m370 = l5;
         goto tail5;
        } else {
         u64 t107 = (u64)(l6 - 0x4ull);
         if (l6 != 0x4ull) {
          u64 nl5 = (u64)((u64)l5 + 0x4);
          u64 nl6 = t107;
          l5 = nl5;
          l6 = nl6;
          continue;
         } else {
          break;
         }
        }
       }
       m379 = (u64)(u64)G_71013CE3C0;
       goto tail6;
      }
      tail5:;
      {
       u64 t108 = (u64)&((f32*)(v130))[v131];
       u64 m374;
       if (m370 == t108) {
        m374 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v133 = At<u64>((void*)r35, 0xB0);
        u64 t109 = (u64)(m370 - v130);
        u64 t110 = (u64)(v133 + t109);
        m374 = t110;
       }
       m379 = m374;
      }
      tail6:;
      u32 v134 = At<u32>((void*)m379, 0x0);
      if ((u32)(v134 + 0x1u) != 0) {
       m383 = v134;
       goto tail4;
      }
      goto tail7;
     }
     tail4:;
     {
      u32 t111 = (u32)(m383 & 0x1FFFFu);
      u64 t112 = (u64)(((u64)t111 & 0xFFFFFFFF) << 4);
      u64 t113 = (u64)((u8*)a1 + 0x570160) + t112;
      u64 v135 = At<u64>((void*)t113, 0x0);
      if (!(v135 == 0)) {
       u32 v136 = At<u32>((void*)v135, 0x18);
       if (!(v136 != m383)) {
        u32 v137 = (u32)At<u8>((void*)v135, 0x1C);
        u32 t114 = (u32)(v137 & 0x6u);
        if (!(t114 != 0x2u)) {
         u64 v138 = At<u64>((void*)v135, 0x0);
         u64 v139 = At<u64>((void*)v138, 0x18);
         u64 r36 = ((u64 (*)(u64))v139)(v135);
         if (!((u32)r36 != 0xFBBDACDu)) {
          u64 v140 = At<u64>((void*)v135, 0x0);
          u64 v141 = At<u64>((void*)v140, 0x80);
          u64 r37 = ((u64 (*)(u64, void*))v141)(v135, a1);
          if (!(r37 == 0)) {
           u32 v142 = (u32)self->mUnk344;
           if (v142 == 0) {
            u32 v143 = self->mUnk340;
            if (!(v143 != 0x2u)) {
             Fn_71006A9318((u8*)self + 0x340, 0x4);
            }
           } else {
            u32 v144 = self->mUnk358;
            u64 t115 = (u64)(s32)v144;
            u64 v145 = (u64)(s32)self->mUnk35C;
            u64 t116 = (u64)(t115 + 0x1ull);
            if (t116 > v145) {
             u32 t117 = (u32)((u32)v145 << 1);
             u32 t118 = (u32)((t117 > 0x1u) ? t117 : 0x0u + 1);
             u64 t119 = (u64)(s32)t118;
             u64 l7 = t119;
             for (;;) {
              u64 t120 = (u64)(l7 << 1);
              if (l7 < t116) {
               l7 = t120;
               continue;
              } else {
               break;
              }
             }
             if (!(l7 <= v145)) {
              u64 t121 = (u64)(l7 << 2);
              At<u64>(loc8, 0x8) = l7;
              u32 m404;
              u64 m403;
              u64 m400;
              if (t121 == 0) {
               m404 = v144;
               m403 = t115;
               m400 = 0x0;
              } else {
               u64 r39 = Fn__ZnamPKcPv(t121, G_71013B3A56, 0x0);
               u32 v146 = self->mUnk358;
               u64 t122 = (u64)(s32)v146;
               m404 = v146;
               m403 = t122;
               m400 = r39;
              }
              u64 v147 = self->mUnk360;
              u64 m407;
              if (m404 == 0) {
               m407 = v147;
              } else {
               u64 t123 = (u64)(m403 << 2);
               u64 l8 = v147;
               u8* l10 = (u8*)(m400);
               u8* e9 = (u8*)((u64)(l10 + (t123)));
               for (;;) {
                u32 v148 = At<u32>((void*)l8, 0x0);
                At<u32>(l10, 0x0) = v148;
                u8* nl10 = l10 + 0x4;
                if (nl10 != e9) {
                 u64 nl8 = (u64)((u64)l8 + 0x4);
                 l8 = nl8;
                 l10 = nl10;
                 continue;
                } else {
                 break;
                }
               }
               u64 v149 = self->mUnk360;
               m407 = v149;
              }
              u64 m430;
              if (m407 != 0) {
               u64 v150 = At<u64>(G_710182C348, 0x10);
               u64 v151 = At<u64>(G_710182C348, 0);
               u64 t125 = (u64)(m407 - v151);
               u64 t126 = (u64)(t125 >> 17);
               u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
               u64 t128 = (u64)((u8*)v150) + t127;
               u64 v152 = At<u64>((void*)t128, 0x0);
               u64 v153 = At<u64>(G_710182C348, 0x20);
               u64 t129 = (u64)((v152 == 0x0ull) ? v153 : v152);
               u64 m418;
               if (t129 == 0) {
                m418 = m400;
               } else {
                u64 v154 = At<u64>((void*)t129, 0x0);
                At<u64>(loc8, 0x0) = m400;
                u64 v155 = At<u64>((void*)v154, 0x30);
                ((void (*)(u64, u64))v155)(t129, m407);
                u64 v156 = At<u64>(loc8, 0x0);
                m418 = v156;
               }
               m430 = m418;
              } else {
               m430 = m400;
              }
              u64 v157 = At<u64>(loc8, 0x8);
              self->mUnk360 = m430;
              self->mUnk35C = (u32)v157;
             }
            }
            u64 v158 = self->mUnk360;
            self->mUnk368 = v158;
           }
           u32 v159 = At<u32>((void*)r37, 0x0);
           At<u32>(loc28, 0xC8) = v159;
           Fn_71006A92A0((u8*)self + 0x340, (loc28 + 0xC8));
          }
         }
        }
       }
      }
     }
     tail7:;
    }
    u64 v160 = At<u64>(loc28, 0x8);
    u64 v161 = At<u64>(loc28, 0x10);
    Fn_7100065950(v161, (loc28 + 0x0), v160, (loc28 + 0x18));
    u64 v162 = At<u64>(loc28, 0x0);
    u64 v163 = At<u64>(loc28, 0x8);
    if (v162 != v163) {
     continue;
    } else {
     break;
    }
   }
   m563 = 0x0;
  }
  u64 v164 = self->mUnk30;
  m590 = v164;
  m582 = m563;
 }
 u32 v165 = (u32)At<u8>((void*)m590, 0x1D4);
 u64 m601;
 if (v165 == 0) {
  m601 = m582;
 } else {
  Fn_710066A5A8(self, a1, 0x0);
  m601 = 0x0;
 }
 Fn_71003777E4(self, a1, m601, JUNK_S(0), JUNK_S(1), JUNK_S(2));
 Fn_Init379980(self);
 u64 v166 = self->mUnk30;
 f32 v167 = At<f32>((void*)v166, 0x1BC);
 f32 v168 = At<f32>(G_71013BEEAC, 0);
 f32 t130 = __builtin_fabsf(v167);
 if (!(t130 < v168)) {
  f32 v169 = self->mUnk31C;
  f32 v170 = self->mUnk320;
  At<void*>(loc28, 0x0) = G_71017B4928;
  At<u64>(loc28, 0x8) = 0x0;
  At<u32>(loc28, 0x10) = 0x0;
  f32 t131 = v169 * 0.0f;
  f32 t132 = v167 + v170;
  At<f32>(loc28, 0x14) = t131;
  At<f32>(loc28, 0x18) = t131;
  At<f32>(loc28, 0x1C) = v169;
  At<f32>(loc28, 0x20) = t132;
  Fn_memcpy((loc28 + 0x24), (u64)(u64)G_71013C0168, 0x30);
  At<u8>(loc28, 0x54) = 0x1;
  new ((loc28 + 0xD8)) Result(Fn_71006A9CE0((loc28 + 0x0)));
  u64 v171 = self->mUnk1B8;
  u64 v172 = At<u64>(loc28, 0xD8);
  if (!(v171 == v172)) {
   u64 v173 = self->mUnk1C0;
   u32 m605;
   u32 t134 = __atomic_sub_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m605 = t134;
   if ((s32)m605 <= (s32)0x0u) {
    u64 v174 = self->mUnk1C0;
    u64 v175 = At<u64>((void*)v174, 0x0);
    u64 v176 = At<u64>((void*)v175, 0x8);
    ((void (*)(u64))v176)(v174);
   }
   u64 v177 = At<u64>(loc28, 0xD8);
   u64 v178 = At<u64>(loc28, 0xE0);
   u64 v179 = (u64)Got_7101822E08;
   self->mUnk1B8 = v177;
   self->mUnk1C0 = v178;
   At<u64>(loc28, 0xD8) = 0x0;
   At<u64>(loc28, 0xE0) = v179;
   __atomic_add_fetch((u32*)((u8*)v179 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  }
  u64 v180 = At<u64>(loc28, 0xE0);
  u32 m626;
  u32 t142 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m626 = t142;
  if (!((s32)m626 > (s32)0x0u)) {
   u64 v181 = At<u64>(loc28, 0xE0);
   u64 v182 = At<u64>((void*)v181, 0x0);
   u64 v183 = At<u64>((void*)v182, 0x8);
   ((void (*)(u64))v183)(v181);
  }
 }
 Fn_7100378B54(self, a1, 0x0, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
 u64 v184 = self->mUnk30;
 u32 v185 = (u32)At<u8>((void*)v184, 0x1DB);
 if (v185 != 0) {
  u64 v186 = self->mUnk20;
  u32 v187 = (u32)self->mUnk170;
  u64 v188 = At<u64>((void*)v186, 0x38);
  Fn_memcpy((u8*)self + 0x140, v188, 0x30);
  if (!(v187 != 0)) {
   self->mUnk170 = 0x1;
  }
 }
 At<u8>(loc28, 0xC) = 0x1;
 At<void*>(loc28, 0x0) = G_71017BDA38;
 At<u32>(loc28, 0x8) = 0x1D641BC;
 At<u8>(loc28, 0x14) = 0x0;
 At<void*>(loc28, 0xD8) = G_71017BDAD8;
 u64 r52 = Fn_71001E3D30(self, a1, 0xC935B21, (loc28 + 0x0), (loc28 + 0xD8));
 u64 m807;
 if ((u32)((u32)r52 + 0x1u) == 0) {
  m807 = r52;
 } else {
  u32 t145 = (u32)((u32)r52 & 0x1FFFFu);
  u64 t146 = (u64)(((u64)t145 & 0xFFFFFFFF) << 4);
  u64 t147 = (u64)((u8*)a1 + 0x570160) + t146;
  u64 v189 = At<u64>((void*)t147, 0x0);
  u64 m791;
  if (v189 == 0) {
   m791 = r52;
  } else {
   u32 v190 = At<u32>((void*)v189, 0x18);
   u64 m775;
   if (v190 != (u32)r52) {
    m775 = r52;
   } else {
    u32 v191 = (u32)At<u8>((void*)v189, 0x1C);
    u32 t148 = (u32)(v191 & 0x6u);
    u64 m759;
    if (t148 != 0x2u) {
     m759 = r52;
    } else {
     u64 v192 = At<u64>((void*)v189, 0x20);
     u64 m743;
     if (v192 != 0) {
      u64 v193 = At<u64>((void*)v192, 0xD0);
      u64 v194 = (u64)(s32)At<u32>((void*)v192, 0xC8);
      u64 m657;
      u64 m665;
      if ((u32)v194 == 0) {
       m657 = v193;
       goto tail8;
      }
      {
       u64 t149 = (u64)(v194 << 2);
       u64 l11 = v193;
       u64 l12 = t149;
       for (;;) {
        u32 v195 = At<u32>((void*)l11, 0x0);
        if (v195 == 0x1D641BCu) {
         m657 = l11;
         goto tail8;
        } else {
         u64 t150 = (u64)(l12 - 0x4ull);
         if (l12 != 0x4ull) {
          u64 nl11 = (u64)((u64)l11 + 0x4);
          u64 nl12 = t150;
          l11 = nl11;
          l12 = nl12;
          continue;
         } else {
          break;
         }
        }
       }
       m665 = (u64)(u64)G_71013CE3C0;
       goto tail9;
      }
      tail8:;
      {
       u64 t151 = (u64)&((f32*)(v193))[v194];
       u64 m661;
       if (m657 != t151) {
        u64 v196 = At<u64>((void*)v192, 0xB0);
        u64 t152 = (u64)(m657 - v193);
        u64 t153 = (u64)(v196 + t152);
        m661 = t153;
       } else {
        m661 = (u64)(u64)G_71013CE3C0;
       }
       m665 = m661;
      }
      tail9:;
      u32 v197 = At<u32>((void*)m665, 0x0);
      u64 m727;
      if ((u32)(v197 + 0x1u) == 0) {
       m727 = r52;
      } else {
       u64 t154 = (u64)((u64)v197 & 0x1FFFFull);
       u64 t155 = (u64)(t154 << 4);
       u64 t156 = (u64)((u8*)a1 + 0x570160) + t155;
       u64 v198 = At<u64>((void*)t156, 0x0);
       u64 m712;
       if (v198 == 0) {
        m712 = r52;
       } else {
        u32 v199 = At<u32>((void*)v198, 0x18);
        u64 m697;
        if (v199 != v197) {
         m697 = r52;
        } else {
         u32 v200 = (u32)At<u8>((void*)v198, 0x1C);
         u32 t157 = (u32)(v200 & 0x6u);
         u64 m682;
         if (t157 != 0x2u) {
          m682 = r52;
         } else {
          u64 v201 = At<u64>((void*)v198, 0x0);
          u64 v202 = At<u64>((void*)v201, 0x10);
          u64 r53 = ((u64 (*)(u64))v202)(v198);
          u64 m674;
          if ((u32)r53 != 0x1D641BCu) {
           m674 = r53;
          } else {
           u64 r54 = Fn_71006A948C(v198);
           self->mUnk338 = (u32)r54;
           u64 t158 = (u64)(r54 >> 32);
           self->mUnk33C = (u8)(u32)t158;
           u64 r55 = Fn_71006A93DC(v198);
           u64 t159 = (u64)(r55 >> 32);
           self->mUnk330 = (u32)r55;
           self->mUnk334 = (u8)(u32)t159;
           m674 = r55;
          }
          m682 = m674;
         }
         m697 = m682;
        }
        m712 = m697;
       }
       m727 = m712;
      }
      m743 = m727;
     } else {
      m743 = r52;
     }
     m759 = m743;
    }
    m775 = m759;
   }
   m791 = m775;
  }
  m807 = m791;
 }
 u64 v203 = self->mUnk30;
 u32 v204 = (u32)At<u8>((void*)v203, 0x1DC);
 if (v204 != 0) {
  u32 v205 = (u32)self->mUnk33C;
  if (v205 == 0) {
   goto tail10;
  }
  {
   u32 v206 = (u32)self->mUnk334;
   if (!(v206 != 0)) {
    goto tail10;
   }
   goto tail11;
  }
  tail10:;
  {
   u32 v207 = At<u32>((void*)v203, 0x1C8);
   self->mUnk334 = 0x1;
   u32 t160 = (u32)(v207 + 0x1u);
   self->mUnk330 = t160;
   u32 v208 = At<u32>(a1, 0x6F0924);
   self->mUnk33C = 0x1;
   u32 t161 = (u32)(t160 == 0 ? 0 : v208 / t160);
   u32 t162 = (u32)(v208 - t161 * t160);
   self->mUnk338 = t162;
  }
  tail11:;
 }
 return m807;
}
