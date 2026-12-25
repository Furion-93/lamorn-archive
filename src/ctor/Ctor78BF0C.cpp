// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71005343E4[] __asm__("g_71005343E4");
extern u8 G_7100604124[] __asm__("g_7100604124");
extern u8 G_710098AEB0[] __asm__("g_710098AEB0");
extern u8 G_71009AF910[] __asm__("g_71009AF910");
extern u8 G_7100C04100[] __asm__("g_7100C04100");
extern u8 G_7100F6AC20[] __asm__("g_7100F6AC20");
extern u8 G_7100F6ACF8[] __asm__("g_7100F6ACF8");
extern u8 G_7100F6AD24[] __asm__("g_7100F6AD24");
extern u8 G_7100F6AD5C[] __asm__("g_7100F6AD5C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B7988[] __asm__("g_71017B7988");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_71003AFF20(u64, void*) __asm__("Fn_71003AFF20");
u64 Fn_71005FE218(u64, void*, u64) __asm__("Fn_71005FE218");
void _ZN16CDamageComponent12RecordRecentEv(u64) __asm__("_ZN16CDamageComponent12RecordRecentEv");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
void _ZN16CHealthComponent12RecordRecentEv(u64) __asm__("_ZN16CHealthComponent12RecordRecentEv");
void Fn_710078CF50(u64, void*) __asm__("Fn_710078CF50");
Result Fn_710078D5F0(void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_710078D5F0");
void Fn_CallbackHolder62DD04_AddCallback(u64, void*) __asm__("_ZN20CallbackHolder62DD0411AddCallbackERK14InlineCallback");
u64 Fn_CastEntity48FC5C(u64) __asm__("_Z16CastEntity48FC5CP10EntityBase");
u64 Fn_CastEntity4CB07C(u64) __asm__("_Z16CastEntity4CB07CP10EntityBase");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
void Fn_Init67B5B8(u64, void*) __asm__("_Z10Init67B5B8P9Obj67B5B8Ph");
void Fn_Init78CBF4(u64, void*) __asm__("_Z10Init78CBF4P9Obj78CBF4Ph");
void Fn_Init78CDA4(u64, void*) __asm__("_Z10Init78CDA4P9Obj78CDA4Ph");
void Fn_Init78D6EC(u64, void*, void*) __asm__("_Z10Init78D6ECP9Obj78D6ECPhS1_");
Result Fn_MakeOptional67D684(void*) __asm__("_Z18MakeOptional67D684P12Source67D684");
void Fn_ParamIndices_Load78CFC8(void*, u64) __asm__("_ZN12ParamIndices10Load78CFC8Ev");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj78BF0C {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u64 mUnk80;  // 0x80
 u32 mUnk88;  // 0x88
 u32 mUnk8C;  // 0x8C
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u8 mPad98[0xC];
 u32 mUnkA4;  // 0xA4
 u8 mPadA8[0x4];
 u32 mUnkAC;  // 0xAC
 u8 mPadB0[0x8];
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x5AC];
 u64 mUnk668;  // 0x668
 u64 mUnk670;  // 0x670
 u64 mUnk678;  // 0x678
 u64 mUnk680;  // 0x680
 u8 mPad688[0x16C];
 u32 mUnk7F4;  // 0x7F4
};

u64 Init78BF0C(Obj78BF0C* self, u8* a1, f32 f0);

// 0x710078BF0C
u64 Init78BF0C(Obj78BF0C* self, u8* a1, f32 f0) {
 alignas(16) u8 loc30[0x80];
 alignas(4) u8 loc2C[0x4];
 alignas(8) u8 loc18[0x14];
 alignas(8) u8 loc8[0x10];
 alignas(4) u8 loc4[0x4];
 alignas(4) u8 loc0[0x4];
 u64 v0 = self->mUnk10;
 u32 v1 = At<u32>((void*)v0, 0x50);
 u64 m25;
 if (v1 != 0) {
  u64 v2 = At<u64>((void*)v0, 0x58);
  u64 m10;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = v2;
  u64 l3 = 0x0;
  u64 l4 = 0x0;
  u64 l5 = (u64)v1;
  u64 l6 = v2;
  for (;;) {
   u32 v3 = (u32)At<u8>((void*)l2, 0x28);
   u64 m6;
   u64 m7;
   u64 m2;
   f32 m0;
   u64 m1;
   u64 m4;
   u64 m5;
   if (((v3 >> 1) & 1) == 0) {
    u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
    u64 v4 = At<u64>((void*)v0, 0x58);  // cold
    u32 v5 = At<u32>((void*)v0, 0x50);  // cold
    m6 = (u64)v5;  // cold
    m7 = v4;  // cold
    m2 = r0;  // cold
    m0 = 0.0f;  // cold
    m1 = r0;  // cold
    m4 = 0x0;  // cold
    m5 = 0x0;  // cold
   } else {
    m6 = l5;
    m7 = l6;
    m2 = (u64)((u64)l2 + 0x30);
    m0 = l0;
    m1 = l1;
    m4 = l3;
    m5 = l4;
   }
   u64 t0 = (u64)(m7 + (u64)(s64)(s32)(u32)m6 * (u64)(s64)(s32)0x30u);
   if (m2 == t0) {
    m10 = m2;
    break;
   } else {
    f32 nl0 = m0;
    u64 nl1 = m1;
    u64 nl2 = m2;
    u64 nl3 = m4;
    u64 nl4 = m5;
    u64 nl5 = m6;
    u64 nl6 = m7;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    l6 = nl6;
    continue;
   }
  }
  m25 = m10;
 } else {
  m25 = (u64)(u64)a1;
 }
 u64 v6 = self->mUnk20;
 u64 v7 = At<u64>((void*)v6, 0xF0);
 u64 v8 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m42;
 u64 m49;
 if ((u32)v8 == 0) {
  m42 = v7;
  goto tail0;
 }
 {
  u64 t1 = (u64)(v8 << 2);
  u64 l7 = v7;
  u64 l8 = t1;
  for (;;) {
   u32 v9 = At<u32>((void*)l7, 0x0);
   if (v9 == 0xBCA078F7u) {
    m42 = l7;
    goto tail0;
   } else {
    u64 t2 = (u64)(l8 - 0x4ull);
    if (l8 != 0x4ull) {
     u64 nl7 = (u64)((u64)l7 + 0x4);
     u64 nl8 = t2;
     l7 = nl7;
     l8 = nl8;
     continue;
    } else {
     break;
    }
   }
  }
  m49 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t3 = (u64)&((f32*)(v7))[v8];
  u64 m46;
  if (m42 == t3) {
   m46 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v10 = At<u64>((void*)v6, 0xB0);
   u64 t4 = (u64)(m42 - v7);
   u64 t5 = (u64)(v10 + t4);
   m46 = t5;
  }
  m49 = m46;
 }
 tail1:;
 u32 v11 = At<u32>((void*)m49, 0x0);
 self->mUnk88 = v11;
 u64 v12 = At<u64>((void*)v6, 0xF0);
 u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xE8);
 u64 m57;
 u64 m65;
 if ((u32)v13 == 0) {
  m57 = v12;
  goto tail2;
 }
 {
  u64 t6 = (u64)(v13 << 2);
  u64 l9 = v12;
  u64 l10 = t6;
  for (;;) {
   u32 v14 = At<u32>((void*)l9, 0x0);
   if (v14 == 0x4A8D8E14u) {
    m57 = l9;
    goto tail2;
   } else {
    u64 t7 = (u64)(l10 - 0x4ull);
    if (l10 != 0x4ull) {
     u64 nl9 = (u64)((u64)l9 + 0x4);
     u64 nl10 = t7;
     l9 = nl9;
     l10 = nl10;
     continue;
    } else {
     break;
    }
   }
  }
  m65 = (u64)(u64)G_71013CE3C0;
  goto tail3;
 }
 tail2:;
 {
  u64 t8 = (u64)&((f32*)(v12))[v13];
  u64 m61;
  if (m57 == t8) {
   m61 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v15 = At<u64>((void*)v6, 0xB0);
   u64 t9 = (u64)(m57 - v12);
   u64 t10 = (u64)(v15 + t9);
   m61 = t10;
  }
  m65 = m61;
 }
 tail3:;
 u32 v16 = At<u32>((void*)m65, 0x0);
 self->mUnk8C = v16;
 if ((u32)(v11 + 0x1u) == 0) {
  goto tail4;  // cold
 } else {
  if ((u32)(v16 + 0x1u) == 0) {
   goto tail4;  // cold
  } else {
   Fn_ParamIndices_Load78CFC8(self, m25);
   u32 v17 = self->mUnk94;
   if (!((u32)(v17 + 0x1u) == 0)) {
    u64 t11 = (u64)((u64)v17 & 0x1FFFFull);
    u64 t12 = (u64)((Stride<16>*)(u64)a1 + t11);
    u64 t13 = (u64)((u8*)t12) + 0x570160ull;
    u64 v18 = At<u64>((void*)t13, 0x0);
    if (!(v18 == 0)) {
     u32 v19 = At<u32>((void*)v18, 0x18);
     if (!(v19 != v17)) {
      u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
      u32 t14 = (u32)(v20 & 0x6u);
      if (!(t14 != 0x2u)) {
       u64 v21 = At<u64>((void*)v18, 0x0);
       u64 v22 = At<u64>((void*)v21, 0x10);
       u64 r2 = ((u64 (*)(u64))v22)(v18);
       if (!((u32)r2 != 0x21C57D2Bu)) {
        u64 v23 = self->mUnk30;
        u32 v24 = (u32)At<u8>((void*)v23, 0x1EB);
        u64 m123;
        if (v24 != 0) {
         new ((loc30 + 0x10)) Result(Fn_MakeOptional67D684((u8*)v23 + 0x178));
         u64 v25 = At<u64>(loc30, 0x18);
         u64 v26 = At<u64>((void*)v25, 0x0);
         u64 v27 = At<u64>((void*)v26, 0x20);
         new ((loc30 + 0x0)) Result(((Result (*)(u64, u64))v27)(v25, v18));
         u64 v28 = self->mUnk668;
         u64 v29 = At<u64>(loc30, 0x0);
         if (!(v28 == v29)) {
          u64 v30 = self->mUnk670;
          u32 m71;
          u32 t16 = __atomic_sub_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m71 = t16;
          if ((s32)m71 <= (s32)0x0u) {
           u64 v31 = self->mUnk670;
           u64 v32 = At<u64>((void*)v31, 0x0);
           u64 v33 = At<u64>((void*)v32, 0x8);
           ((void (*)(u64))v33)(v31);
          }
          u64 v34 = At<u64>(loc30, 0x0);
          u64 v35 = At<u64>(loc30, 0x8);
          self->mUnk668 = v34;
          self->mUnk670 = v35;
          __atomic_add_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         }
         u64 v36 = At<u64>(loc30, 0x8);
         u32 m91;
         u32 t24 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m91 = t24;
         if ((s32)m91 <= (s32)0x0u) {
          u64 v37 = At<u64>(loc30, 0x8);
          u64 v38 = At<u64>((void*)v37, 0x0);
          u64 v39 = At<u64>((void*)v38, 0x8);
          ((void (*)(u64))v39)(v37);
         }
         u32 v40 = (u32)At<u8>(loc30, 0x10);
         if (!(v40 == 0)) {
          u64 v41 = At<u64>(loc30, 0x18);
          if (!(v41 == 0)) {
           u64 v42 = At<u64>((void*)v41, 0x0);
           u64 v43 = At<u64>((void*)v42, 0x8);
           ((void (*)(u64))v43)(v41);
          }
         }
         u64 v44 = self->mUnk30;
         m123 = v44;
        } else {
         m123 = v23;
        }
        u32 v45 = (u32)At<u8>((void*)m123, 0x1F2);
        u64 m178;
        if (v45 != 0) {
         new ((loc30 + 0x10)) Result(Fn_MakeOptional67D684((u8*)m123 + 0x190));
         u64 v46 = At<u64>(loc30, 0x18);
         u64 v47 = At<u64>((void*)v46, 0x0);
         u64 v48 = At<u64>((void*)v47, 0x20);
         new ((loc30 + 0x0)) Result(((Result (*)(u64, u64))v48)(v46, v18));
         u64 v49 = self->mUnk678;
         u64 v50 = At<u64>(loc30, 0x0);
         if (!(v49 == v50)) {
          u64 v51 = self->mUnk680;
          u32 m126;
          u32 t28 = __atomic_sub_fetch((u32*)((u8*)v51 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m126 = t28;
          if ((s32)m126 <= (s32)0x0u) {
           u64 v52 = self->mUnk680;
           u64 v53 = At<u64>((void*)v52, 0x0);
           u64 v54 = At<u64>((void*)v53, 0x8);
           ((void (*)(u64))v54)(v52);
          }
          u64 v55 = At<u64>(loc30, 0x0);
          u64 v56 = At<u64>(loc30, 0x8);
          self->mUnk678 = v55;
          self->mUnk680 = v56;
          __atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         }
         u64 v57 = At<u64>(loc30, 0x8);
         u32 m146;
         u32 t36 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m146 = t36;
         if ((s32)m146 <= (s32)0x0u) {
          u64 v58 = At<u64>(loc30, 0x8);
          u64 v59 = At<u64>((void*)v58, 0x0);
          u64 v60 = At<u64>((void*)v59, 0x8);
          ((void (*)(u64))v60)(v58);
         }
         u32 v61 = (u32)At<u8>(loc30, 0x10);
         if (!(v61 == 0)) {
          u64 v62 = At<u64>(loc30, 0x18);
          if (!(v62 == 0)) {
           u64 v63 = At<u64>((void*)v62, 0x0);
           u64 v64 = At<u64>((void*)v63, 0x8);
           ((void (*)(u64))v64)(v62);
          }
         }
         u64 v65 = self->mUnk30;
         m178 = v65;
        } else {
         m178 = m123;
        }
        u32 v66 = (u32)At<u8>((void*)m178, 0x1F6);
        if (v66 != 0) {
         At<u8>(loc30, 0x4C) = 0x1;
         At<u8>(loc30, 0x48) = 0x1;
         u64 v67 = (u64)Got_7101822E08;
         At<u8>(loc2C, 0x0) = 0x1;
         At<u64>(loc18, 0x0) = 0x0;
         At<u64>(loc18, 0x8) = v67;
         __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         At<u64>(loc8, 0x0) = 0x0;
         At<u64>(loc8, 0x8) = v67;
         __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         At<u32>(loc0, 0x0) = 0x1;
         At<u32>(loc4, 0x0) = 0x0;
         new ((loc30 + 0x0)) Result(Fn_710078D5F0((loc18 + 0x0), (loc8 + 0x0), (loc4 + 0x0), (loc0 + 0x0), (loc30 + 0x4C), (loc30 + 0x48), (loc2C + 0x0)));
         u64 v68 = At<u64>(loc30, 0x0);
         u64 v69 = At<u64>(loc30, 0x8);
         At<u64>(loc30, 0x0) = 0x0;
         At<u64>(loc30, 0x8) = v67;
         At<u64>(loc30, 0x10) = v68;
         At<u64>(loc30, 0x18) = v69;
         __atomic_add_fetch((u32*)((u8*)v67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v70 = At<u64>(loc30, 0x8);
         u32 m187;
         u32 t52 = __atomic_sub_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m187 = t52;
         if ((s32)m187 <= (s32)0x0u) {
          u64 v71 = At<u64>(loc30, 0x8);  // cold
          u64 v72 = At<u64>((void*)v71, 0x0);  // cold
          u64 v73 = At<u64>((void*)v72, 0x8);  // cold
          ((void (*)(u64))v73)(v71);  // cold
         }
         u64 v74 = At<u64>(loc8, 0x8);
         u32 m197;
         u32 t56 = __atomic_sub_fetch((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m197 = t56;
         if ((s32)m197 <= (s32)0x0u) {
          u64 v75 = At<u64>(loc8, 0x8);  // cold
          u64 v76 = At<u64>((void*)v75, 0x0);  // cold
          u64 v77 = At<u64>((void*)v76, 0x8);  // cold
          ((void (*)(u64))v77)(v75);  // cold
         }
         u64 v78 = At<u64>(loc18, 0x8);
         u32 m207;
         u32 t60 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m207 = t60;
         if ((s32)m207 <= (s32)0x0u) {
          u64 v79 = At<u64>(loc18, 0x8);  // cold
          u64 v80 = At<u64>((void*)v79, 0x0);  // cold
          u64 v81 = At<u64>((void*)v80, 0x8);  // cold
          ((void (*)(u64))v81)(v79);  // cold
         }
         Fn_Init78D6EC(v18, a1, (loc30 + 0x10));
         u64 v82 = At<u64>(loc30, 0x18);
         u32 m217;
         u32 t64 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m217 = t64;
         if (!((s32)m217 > (s32)0x0u)) {
          u64 v83 = At<u64>(loc30, 0x18);
          u64 v84 = At<u64>((void*)v83, 0x0);
          u64 v85 = At<u64>((void*)v84, 0x8);
          ((void (*)(u64))v85)(v83);
         }
        }
       }
      }
     }
    }
   }
   u64 v86 = self->mUnk30;
   u32 v87 = (u32)At<u8>((void*)v86, 0x1E6);
   if (!(v87 == 0)) {
    u32 v88 = (u32)At<u8>((void*)v86, 0x1E7);
    if (!(v88 == 0)) {
     u64 v89 = At<u64>((void*)v86, 0x160);
     if (!(v89 == 0)) {
      u32 v90 = self->mUnk88;
      u64 t67 = (u64)((u64)v90 & 0x1FFFFull);
      u64 t68 = (u64)((Stride<16>*)(u64)a1 + t67);
      u64 t69 = (u64)((u8*)t68) + 0x570160ull;
      u64 v91 = At<u64>((void*)t69, 0x0);
      u64 v92 = At<u64>((void*)v91, 0x0);
      u64 v93 = At<u64>((void*)v92, 0x10);
      ((void (*)(u64))v93)(v91);
      u64 v94 = At<u64>((void*)v91, 0x260);
      u64 v95 = At<u64>((void*)v94, 0xF8);
      u64 v96 = self->mUnk30;
      u64 v97 = At<u64>((void*)v96, 0x150);
      u32 m282;
      u64 l11 = 0xFFFFFFFF;
      u64 l12 = v97;
      for (;;) {
       u32 v98 = (u32)At<u8>((void*)l12, 0x0);
       u32 t70 = (u32)((u32)l11 + 0x1u);
       if (v98 != 0) {
        u64 nl11 = (u64)t70;
        u64 nl12 = (u64)((u64)l12 + 0x1);
        l11 = nl11;
        l12 = nl12;
        continue;
       } else {
        m282 = t70;
        break;
       }
      }
      u32 m291;
      if ((s32)m282 < (s32)0x1u) {
       m291 = 0x811C9DC5;
      } else {
       u32 m286;
       u64 l13 = v97;
       u64 l14 = (u64)m282;
       u64 l15 = 0x811C9DC5;
       for (;;) {
        u32 v99 = (u32)At<u8>((void*)l13, 0x0);
        u32 t71 = (u32)((u32)l14 - 0x1u);
        u32 t72 = (u32)((u32)l15 ^ v99);
        u32 t73 = (u32)(t72 * 0x1000193u);
        if ((u32)l14 != 0x1u) {
         u64 nl13 = (u64)((u64)l13 + 0x1);
         u64 nl14 = (u64)t71;
         u64 nl15 = (u64)t73;
         l13 = nl13;
         l14 = nl14;
         l15 = nl15;
         continue;
        } else {
         m286 = t73;
         break;
        }
       }
       m291 = m286;
      }
      u64 v100 = At<u64>((void*)v95, 0x8);
      u64 v101 = At<u64>((void*)v100, 0x18);
      u64 v102 = At<u64>((void*)v101, 0x18);
      u64 v103 = At<u64>((void*)v102, 0x8);
      u32 v104 = (u32)At<u16>((void*)v103, 0x0);
      u32 m314;
      if ((u64)v104 == 0) {
       goto tail5;
      }
      {
       u32 m293;
       u8* l17 = (u8*)v102 + 0x10;
       u64 l18 = (u64)((u64)v103 + 0x8);
       u8* e16 = (u8*)((u64)(l17 + ((u64)v104) * 0x4));
       for (;;) {
        u32 v105 = At<u32>((void*)l18, 0x0);
        if (v105 == m291) {
         u32 v106 = At<u32>(l17, 0x0);
         if ((u32)(v106 + 0x1u) == 0) {
          goto tail5;
         } else {
          m293 = v106;
          break;
         }
        } else {
         u8* nl17 = l17 + 0x4;
         if (nl17 != e16) {
          u64 nl18 = (u64)((u64)l18 + 0x4);
          l17 = nl17;
          l18 = nl18;
          continue;
         } else {
          goto tail5;
         }
        }
       }
       m314 = m293;
       goto tail6;
      }
      tail5:;
      {
       u64 v107 = At<u64>((void*)v100, 0x28);
       u32 m309;
       if (!(v107 != 0)) {
        goto tail7;
       }
       {
        u64 v108 = At<u64>((void*)v107, 0x8);
        u64 v109 = At<u64>((void*)v108, 0x8);
        u32 v110 = (u32)At<u16>((void*)v109, 0x0);
        if ((u64)v110 == 0) {
         goto tail7;
        }
        u32 m301;
        u64 l19 = (u64)((u64)v109 + 0x8);
        u64 l20 = (u64)v110;
        u64 l21 = (u64)((u64)v108 + 0x10);
        for (;;) {
         u32 v111 = At<u32>((void*)l19, 0x0);
         if (v111 == m291) {
          u32 v112 = At<u32>((void*)l21, 0x0);
          m301 = v112;
          break;
         } else {
          u64 t75 = (u64)(l20 - 0x1ull);
          if (l20 != 0x1ull) {
           u64 nl19 = (u64)((u64)l19 + 0x4);
           u64 nl20 = t75;
           u64 nl21 = (u64)((u64)l21 + 0x4);
           l19 = nl19;
           l20 = nl20;
           l21 = nl21;
           continue;
          } else {
           m301 = 0xFFFFFFFF;
           break;
          }
         }
        }
        m309 = m301;
        goto tail8;
       }
       tail7:;
       {
        m309 = 0xFFFFFFFF;
       }
       tail8:;
       m314 = m309;
      }
      tail6:;
      self->mUnk7F4 = m314;
     }
    }
   }
   u64 v113 = self->mUnk20;
   u64 v114 = At<u64>((void*)v113, 0xF0);
   u64 v115 = (u64)(s32)At<u32>((void*)v113, 0xE8);
   u64 m354;
   u64 m360;
   if ((u32)v115 == 0) {
    m354 = v114;
    goto tail9;
   }
   {
    u64 t76 = (u64)(v115 << 2);
    u64 l22 = v114;
    u64 l23 = t76;
    for (;;) {
     u32 v116 = At<u32>((void*)l22, 0x0);
     if (v116 == 0x8F6C4769u) {
      m354 = l22;
      goto tail9;
     } else {
      u64 t77 = (u64)(l23 - 0x4ull);
      if (l23 != 0x4ull) {
       u64 nl22 = (u64)((u64)l22 + 0x4);
       u64 nl23 = t77;
       l22 = nl22;
       l23 = nl23;
       continue;
      } else {
       break;
      }
     }
    }
    m360 = (u64)(u64)G_71013CE3C0;
    goto tail10;
   }
   tail9:;
   {
    u64 t78 = (u64)&((f32*)(v114))[v115];
    u64 m357;
    if (m354 == t78) {
     m357 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v117 = At<u64>((void*)v113, 0xB0);
     u64 t79 = (u64)(m354 - v114);
     u64 t80 = (u64)(v117 + t79);
     m357 = t80;
    }
    m360 = m357;
   }
   tail10:;
   u32 v118 = At<u32>((void*)m360, 0x0);
   if (!((u32)(v118 + 0x1u) == 0)) {
    u64 t81 = (u64)((u64)v118 & 0x1FFFFull);
    u64 t82 = (u64)((Stride<16>*)(u64)a1 + t81);
    u64 t83 = (u64)((u8*)t82) + 0x570160ull;
    u64 v119 = At<u64>((void*)t83, 0x0);
    if (!(v119 == 0)) {
     u32 v120 = At<u32>((void*)v119, 0x18);
     if (!(v120 != v118)) {
      u32 v121 = (u32)At<u8>((void*)v119, 0x1C);
      u32 t84 = (u32)(v121 & 0x6u);
      if (!(t84 != 0x2u)) {
       u64 v122 = At<u64>((void*)v119, 0x0);
       u64 v123 = At<u64>((void*)v122, 0x10);
       u64 r20 = ((u64 (*)(u64))v123)(v119);
       if (!((u32)r20 != 0x8F6C4769u)) {
        At<void*>(loc30, 0x10) = self;
        At<void*>(loc30, 0x18) = G_7100C04100;
        At<u64>(loc30, 0x20) = 0x0;
        At<u64>(loc30, 0x28) = 0x0;
        Fn_IdCallbackOwner40DB38_Add(v119, (loc30 + 0x10), 0x1);
       }
      }
     }
    }
   }
   u64 v124 = At<u64>((void*)v113, 0xF0);
   u64 v125 = (u64)(s32)At<u32>((void*)v113, 0xE8);
   u64 m420;
   u64 m426;
   if ((u32)v125 == 0) {
    m420 = v124;
    goto tail11;
   }
   {
    u64 t85 = (u64)(v125 << 2);
    u64 l24 = v124;
    u64 l25 = t85;
    for (;;) {
     u32 v126 = At<u32>((void*)l24, 0x0);
     if (v126 == 0x4A8D8E14u) {
      m420 = l24;
      goto tail11;
     } else {
      u64 t86 = (u64)(l25 - 0x4ull);
      if (l25 != 0x4ull) {
       u64 nl24 = (u64)((u64)l24 + 0x4);
       u64 nl25 = t86;
       l24 = nl24;
       l25 = nl25;
       continue;
      } else {
       break;
      }
     }
    }
    m426 = (u64)(u64)G_71013CE3C0;
    goto tail12;
   }
   tail11:;
   {
    u64 t87 = (u64)&((f32*)(v124))[v125];
    u64 m423;
    if (m420 == t87) {
     m423 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v127 = At<u64>((void*)v113, 0xB0);
     u64 t88 = (u64)(m420 - v124);
     u64 t89 = (u64)(v127 + t88);
     m423 = t89;
    }
    m426 = m423;
   }
   tail12:;
   u32 v128 = At<u32>((void*)m426, 0x0);
   if (!((u32)(v128 + 0x1u) == 0)) {
    u64 t90 = (u64)((u64)v128 & 0x1FFFFull);
    u64 t91 = (u64)((Stride<16>*)(u64)a1 + t90);
    u64 t92 = (u64)((u8*)t91) + 0x570160ull;
    u64 v129 = At<u64>((void*)t92, 0x0);
    if (!(v129 == 0)) {
     u32 v130 = At<u32>((void*)v129, 0x18);
     if (!(v130 != v128)) {
      u32 v131 = (u32)At<u8>((void*)v129, 0x1C);
      u32 t93 = (u32)(v131 & 0x6u);
      if (!(t93 != 0x2u)) {
       u64 v132 = At<u64>((void*)v129, 0x0);
       u64 v133 = At<u64>((void*)v132, 0x10);
       u64 r22 = ((u64 (*)(u64))v133)(v129);
       if (!((u32)r22 != 0x4A8D8E14u)) {
        At<void*>(loc30, 0x10) = self;
        At<void*>(loc30, 0x18) = G_7100604124;
        At<u64>(loc30, 0x20) = 0x0;
        At<u64>(loc30, 0x28) = 0x0;
        Fn_Init67B5B8(v129, (loc30 + 0x10));
        At<void*>((void*)v129, 0x1EA0) = self;
        At<void*>((void*)v129, 0x1EA8) = G_71009AF910;
        At<void*>((void*)v129, 0x1EC8) = G_71009AF910;
        At<u64>((void*)v129, 0x1EB0) = 0x0;
        At<u64>((void*)v129, 0x1EB8) = 0x0;
        At<void*>((void*)v129, 0x1EC0) = self;
        At<u64>((void*)v129, 0x1ED0) = 0x0;
        At<u64>((void*)v129, 0x1ED8) = 0x0;
        At<void*>(loc30, 0x10) = self;
        At<void*>(loc30, 0x18) = G_7100F6ACF8;
        At<u64>(loc30, 0x20) = 0x0;
        At<u64>(loc30, 0x28) = 0x0;
        Fn_Init78CBF4(v129, (loc30 + 0x10));
       }
      }
     }
    }
   }
   u64 v134 = At<u64>((void*)v113, 0xF0);
   u64 v135 = (u64)(s32)At<u32>((void*)v113, 0xE8);
   u64 m486;
   u64 m492;
   if ((u32)v135 == 0) {
    m486 = v134;
    goto tail13;
   }
   {
    u64 t94 = (u64)(v135 << 2);
    u64 l26 = v134;
    u64 l27 = t94;
    for (;;) {
     u32 v136 = At<u32>((void*)l26, 0x0);
     if (v136 == 0xBCA078F7u) {
      m486 = l26;
      goto tail13;
     } else {
      u64 t95 = (u64)(l27 - 0x4ull);
      if (l27 != 0x4ull) {
       u64 nl26 = (u64)((u64)l26 + 0x4);
       u64 nl27 = t95;
       l26 = nl26;
       l27 = nl27;
       continue;
      } else {
       break;
      }
     }
    }
    m492 = (u64)(u64)G_71013CE3C0;
    goto tail14;
   }
   tail13:;
   {
    u64 t96 = (u64)&((f32*)(v134))[v135];
    u64 m489;
    if (m486 == t96) {
     m489 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v137 = At<u64>((void*)v113, 0xB0);
     u64 t97 = (u64)(m486 - v134);
     u64 t98 = (u64)(v137 + t97);
     m489 = t98;
    }
    m492 = m489;
   }
   tail14:;
   u32 v138 = At<u32>((void*)m492, 0x0);
   if (!((u32)(v138 + 0x1u) == 0)) {
    u64 t99 = (u64)((u64)v138 & 0x1FFFFull);
    u64 t100 = (u64)((Stride<16>*)(u64)a1 + t99);
    u64 t101 = (u64)((u8*)t100) + 0x570160ull;
    u64 v139 = At<u64>((void*)t101, 0x0);
    if (!(v139 == 0)) {
     u32 v140 = At<u32>((void*)v139, 0x18);
     if (!(v140 != v138)) {
      u32 v141 = (u32)At<u8>((void*)v139, 0x1C);
      u32 t102 = (u32)(v141 & 0x6u);
      if (!(t102 != 0x2u)) {
       u64 v142 = At<u64>((void*)v139, 0x0);
       u64 v143 = At<u64>((void*)v142, 0x10);
       u64 r25 = ((u64 (*)(u64))v143)(v139);
       if (!((u32)r25 != 0xBCA078F7u)) {
        u64 r26 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r26, 0x0) = G_71017B7988;
        At<u64>((void*)r26, 0x8) = 0x0;
        At<u64>((void*)r26, 0x10) = 0x0;
        At<void*>((void*)r26, 0x18) = self;
        At<void*>((void*)r26, 0x20) = (G_7100F6ACF8 + 0x8);
        At<u64>((void*)r26, 0x28) = 0x0;
        At<u64>((void*)r26, 0x30) = 0x0;
        At<void*>((void*)r26, 0x38) = (u8*)v139 + 0x3E8;
        u64 v144 = At<u64>((void*)v139, 0x3F0);
        At<u64>((void*)r26, 0x8) = v144;
        At<u64>((void*)r26, 0x10) = 0x0;
        if (!(v144 == 0)) {
         At<u64>((void*)v144, 0x10) = r26;
        }
        u64 v145 = At<u64>((void*)v139, 0x3F8);
        At<void*>((void*)v139, 0x3F8) = (u8*)v145 + 0x1;
        u64 v146 = At<u64>((void*)v139, 0x3E8);
        if (!(v146 != 0)) {
         At<u64>((void*)v139, 0x3E8) = r26;
        }
        u64 v147 = At<u64>((void*)v139, 0x3F0);
        if (!(v147 != v144)) {
         At<u64>((void*)v139, 0x3F0) = r26;
        }
        u64 v148 = self->mUnk80;
        if (v148 != r26) {
         self->mUnk80 = r26;
         if (!(v148 == 0)) {
          u64 v149 = At<u64>((void*)v148, 0x0);
          u64 v150 = At<u64>((void*)v149, 0x8);
          ((void (*)(u64))v150)(v148);
         }
        }
       }
      }
     }
    }
   }
   u32 v151 = self->mUnkA4;
   if (!((u32)(v151 + 0x1u) == 0)) {
    u64 t103 = (u64)((u64)v151 & 0x1FFFFull);
    u64 t104 = (u64)((Stride<16>*)(u64)a1 + t103);
    u64 t105 = (u64)((u8*)t104) + 0x570160ull;
    u64 v152 = At<u64>((void*)t105, 0x0);
    if (!(v152 == 0)) {
     u32 v153 = At<u32>((void*)v152, 0x18);
     if (!(v153 != v151)) {
      u32 v154 = (u32)At<u8>((void*)v152, 0x1C);
      u32 t106 = (u32)(v154 & 0x6u);
      if (!(t106 != 0x2u)) {
       u64 v155 = At<u64>((void*)v152, 0x0);
       u64 v156 = At<u64>((void*)v155, 0x10);
       u64 r28 = ((u64 (*)(u64))v156)(v152);
       if (!((u32)r28 != 0xC8308724u)) {
        At<void*>(loc30, 0x10) = self;
        At<void*>(loc30, 0x18) = G_7100F6AD24;
        At<u64>(loc30, 0x20) = 0x0;
        At<u64>(loc30, 0x28) = 0x0;
        Fn_Init78CDA4(v152, (loc30 + 0x10));
       }
      }
     }
    }
   }
   u64 v157 = At<u64>((void*)v113, 0xF0);
   u64 v158 = (u64)(s32)At<u32>((void*)v113, 0xE8);
   u64 m627;
   u64 m633;
   if ((u32)v158 == 0) {
    m627 = v157;
    goto tail15;
   }
   {
    u64 t107 = (u64)(v158 << 2);
    u64 l28 = v157;
    u64 l29 = t107;
    for (;;) {
     u32 v159 = At<u32>((void*)l28, 0x0);
     if (v159 == 0x7DB10F4Cu) {
      m627 = l28;
      goto tail15;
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
    m633 = (u64)(u64)G_71013CE3C0;
    goto tail16;
   }
   tail15:;
   {
    u64 t109 = (u64)&((f32*)(v157))[v158];
    u64 m630;
    if (m627 == t109) {
     m630 = (u64)(u64)G_71013CE3C0;  // cold
    } else {
     u64 v160 = At<u64>((void*)v113, 0xB0);
     u64 t110 = (u64)(m627 - v157);
     u64 t111 = (u64)(v160 + t110);
     m630 = t111;
    }
    m633 = m630;
   }
   tail16:;
   u32 v161 = At<u32>((void*)m633, 0x0);
   if (!((u32)(v161 + 0x1u) == 0)) {
    u64 t112 = (u64)((u64)v161 & 0x1FFFFull);
    u64 t113 = (u64)((Stride<16>*)(u64)a1 + t112);
    u64 t114 = (u64)((u8*)t113) + 0x570160ull;
    u64 v162 = At<u64>((void*)t114, 0x0);
    if (!(v162 == 0)) {
     u32 v163 = At<u32>((void*)v162, 0x18);
     if (!(v163 != v161)) {
      u32 v164 = (u32)At<u8>((void*)v162, 0x1C);
      u32 t115 = (u32)(v164 & 0x6u);
      if (!(t115 != 0x2u)) {
       u64 v165 = At<u64>((void*)v162, 0x0);
       u64 v166 = At<u64>((void*)v165, 0x10);
       u64 r30 = ((u64 (*)(u64))v166)(v162);
       if (!((u32)r30 != 0x7DB10F4Cu)) {
        At<void*>(loc30, 0x10) = self;
        At<void*>(loc30, 0x18) = G_7100F6AC20;
        At<u64>(loc30, 0x20) = 0x0;
        At<u64>(loc30, 0x28) = 0x0;
        Fn_71003AFF20(v162, (loc30 + 0x10));
       }
      }
     }
    }
   }
   u32 v167 = self->mUnk90;
   if (!((u32)(v167 + 0x1u) == 0)) {
    u64 t116 = (u64)((u64)v167 & 0x1FFFFull);
    u64 t117 = (u64)((Stride<16>*)(u64)a1 + t116);
    u64 t118 = (u64)((u8*)t117) + 0x570160ull;
    u64 v168 = At<u64>((void*)t118, 0x0);
    if (!(v168 == 0)) {
     u32 v169 = At<u32>((void*)v168, 0x18);
     if (!(v169 != v167)) {
      u32 v170 = (u32)At<u8>((void*)v168, 0x1C);
      u32 t119 = (u32)(v170 & 0x6u);
      if (!(t119 != 0x2u)) {
       u64 v171 = At<u64>((void*)v168, 0x0);
       u64 v172 = At<u64>((void*)v171, 0x10);
       u64 r32 = ((u64 (*)(u64))v172)(v168);
       if (!((u32)r32 != 0xA60A6693u)) {
        At<void*>(loc30, 0x10) = self;
        At<void*>(loc30, 0x18) = G_71005343E4;
        At<u64>(loc30, 0x20) = 0x0;
        At<u64>(loc30, 0x28) = 0x0;
        Fn_CallbackHolder62DD04_AddCallback(v168, (loc30 + 0x10));
       }
      }
     }
    }
   }
   u64 v173 = self->mUnk30;
   u32 v174 = (u32)At<u8>((void*)v173, 0x219);
   if (v174 != 0) {
    goto tail17;  // cold
   }
   {
    u32 v175 = (u32)At<u8>((void*)v173, 0x21A);
    if (v175 != 0) {
     goto tail17;  // cold
    }
    goto tail18;
   }
   tail17:;
   {
    u32 v176 = self->mUnkB8;
    u64 m746;
    if ((u32)(v176 + 0x1u) == 0) {
     goto tail19;
    }
    {
     u64 t120 = (u64)((u64)v176 & 0x1FFFFull);
     u64 t121 = (u64)((Stride<16>*)(u64)a1 + t120);
     u64 t122 = (u64)((u8*)t121) + 0x570160ull;
     u64 v177 = At<u64>((void*)t122, 0x0);
     if (v177 == 0) {
      goto tail19;
     }
     u32 v178 = At<u32>((void*)v177, 0x18);
     if (v178 != v176) {
      goto tail19;
     }
     u32 v179 = (u32)At<u8>((void*)v177, 0x1C);
     u32 t123 = (u32)(v179 & 0x6u);
     if (t123 != 0x2u) {
      goto tail19;
     }
     m746 = v177;
     goto tail21;
    }
    tail19:;
    {
     m746 = 0x0;
    }
    tail21:;
    u64 r34 = Fn_CastEntity48FC5C(m746);
    u64 m776;
    if (r34 != 0) {
     _ZN16CHealthComponent12RecordRecentEv(r34);
     u64 v180 = At<u64>((void*)r34, 0xD0);
     if (v180 != 0) {
      m776 = v180;
      goto tail22;
     }
    } else {
     u32 v181 = self->mUnkAC;
     u64 m754;
     if ((u32)(v181 + 0x1u) == 0) {
      goto tail23;
     }
     {
      u64 t124 = (u64)((u64)v181 & 0x1FFFFull);
      u64 t125 = (u64)((Stride<16>*)(u64)a1 + t124);
      u64 t126 = (u64)((u8*)t125) + 0x570160ull;
      u64 v182 = At<u64>((void*)t126, 0x0);
      if (v182 == 0) {
       goto tail23;
      }
      u32 v183 = At<u32>((void*)v182, 0x18);
      if (v183 != v181) {
       goto tail23;
      }
      u32 v184 = (u32)At<u8>((void*)v182, 0x1C);
      u32 t127 = (u32)(v184 & 0x6u);
      if (t127 != 0x2u) {
       goto tail23;
      }
      m754 = v182;
      goto tail25;
     }
     tail23:;
     {
      m754 = 0x0;
     }
     tail25:;
     u64 r36 = Fn_CastEntity4CB07C(m754);
     if (!(r36 == 0)) {
      _ZN16CDamageComponent12RecordRecentEv(r36);
      u64 v185 = At<u64>((void*)r36, 0x960);
      if (!(v185 == 0)) {
       m776 = v185;
       goto tail22;
      }
     }
    }
    goto tail26;
    tail22:;
    {
     At<void*>(loc30, 0x10) = self;
     At<void*>(loc30, 0x18) = G_710098AEB0;
     At<u64>(loc30, 0x20) = 0x0;
     At<u64>(loc30, 0x28) = 0x0;
     Fn_710078CF50(m776, (loc30 + 0x10));
    }
    tail26:;
   }
   tail18:;
   u32 v186 = self->mUnk88;
   u64 t128 = (u64)((u64)v186 & 0x1FFFFull);
   u64 t129 = (u64)((Stride<16>*)(u64)a1 + t128);
   u64 t130 = (u64)((u8*)t129) + 0x570160ull;
   u64 v187 = At<u64>((void*)t130, 0x0);
   u64 v188 = At<u64>((void*)v187, 0x0);
   u64 v189 = At<u64>((void*)v188, 0x10);
   ((void (*)(u64))v189)(v187);
   At<void*>(loc30, 0x10) = self;
   At<void*>(loc30, 0x18) = G_7100F6AD5C;
   At<u64>(loc30, 0x20) = 0x0;
   At<u64>(loc30, 0x28) = 0x0;
   u64 r40 = Fn_71005FE218(v187, (loc30 + 0x10), 0x2);
   return r40;
  }
 }
 tail4:;
 {
  return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
 }
}
