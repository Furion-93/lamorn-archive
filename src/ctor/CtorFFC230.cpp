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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Floats4f Fn_7100571878(u64, void*) __asm__("Fn_7100571878");
Pair2 Fn_71005823D4(void*, u32) __asm__("Fn_71005823D4");
u64 Fn_710069D914(u64) __asm__("Fn_710069D914");
u64 Fn_710073BFF8(u64, u64, void*) __asm__("Fn_710073BFF8");
u64 Fn_710075FE30(void*, u64) __asm__("Fn_710075FE30");
u64 Fn_710077CB2C(u64, void*) __asm__("Fn_710077CB2C");
u64 Fn_710077CC1C(u64) __asm__("Fn_710077CC1C");
u64 Fn_710077CCC0(u64) __asm__("Fn_710077CCC0");
void Fn_710077CDA4(u32, u64) __asm__("Fn_710077CDA4");
Floats4f Fn_710077CDB0(u64, u64) __asm__("Fn_710077CDB0");
u64 Fn_710077CDFC(u64, u64) __asm__("Fn_710077CDFC");
Floats4f Fn_71007F9868(void*, u64, u64) __asm__("Fn_71007F9868");
void Fn_710086E378(void*, u64) __asm__("Fn_710086E378");
u64 Fn_7100B1FC28(u64) __asm__("Fn_7100B1FC28");
u64 Fn_7100B4B204(void*, u64, f32) __asm__("Fn_7100B4B204");
u64 Fn_7100FFC9E0(u64, u64) __asm__("Fn_7100FFC9E0");
u64 Fn_7100FFCB84(u64, u64, f32, f32) __asm__("Fn_7100FFCB84");
u64 Fn_7100FFD108(u64, u64) __asm__("Fn_7100FFD108");
Floats4f Fn_CEntityComponent_SendState(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 Fn_FindGuidHandle(void*, void*) __asm__("_Z14FindGuidHandlePK13GuidHandleMapPK7GuidKey");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
Floats4f Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");

struct ObjFFC230 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x88];
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 u32 mUnkC8;  // 0xC8
 f32 mUnkCC;  // 0xCC
 u8 mPadD0[0x48];
 u32 mUnk118;  // 0x118
 u8 mPad11C[0x6];
 u8 mUnk122;  // 0x122
 u8 mUnk123;  // 0x123
 u8 mPad124[0x1];
 u8 mUnk125;  // 0x125
 u8 mUnk126;  // 0x126
 u8 mPad127[0x5];
 u8 mUnk12C;  // 0x12C
};

u64 InitFFC230(ObjFFC230* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FFC230
u64 InitFFC230(ObjFFC230* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(8) u8 loc28[0x58];
 alignas(8) u8 loc18[0x10];
 alignas(8) u8 loc8[0x10];
 u32 v0 = (u32)self->mUnk126;
 f32 m23;
 u64 m27;
 if (v0 != 0) {
  u32 v1 = self->mUnkC0;
  f32 m17;
  u64 m21;
  if (v1 != 0) {
   m17 = f0;
   m21 = (u64)((u64)a1 + 0x6F0268);
  } else {
   self->mUnk126 = 0x0;
   u64 v2 = At<u64>(a1, 0x6F0268);
   At<f32>(loc8, 0x8) = f0;
   At<void*>(loc8, 0x0) = (u8*)a1 + 0x6F0268;
   At<u8>((void*)v2, 0xB4) = 0x1;
   u64 v3 = self->mUnk30;
   u32 v4 = (u32)At<u8>((void*)v3, 0x3D);
   u64 m7;
   f32 m0;
   f32 m1;
   f32 m2;
   f32 m3;
   if (v4 == 0) {
    m7 = v3;
    m0 = f0;
    m1 = f1;
    m2 = f2;
    m3 = f3;
   } else {
    Floats4f r0 = Fn_CEntityComponent_SendState((u64)(u64)self, 0xC3D7FFB8, (u64)(u64)a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 v5 = self->mUnk30;
    self->mUnk123 = 0x1;
    m7 = v5;
    m0 = r0.f0;
    m1 = r0.f1;
    m2 = r0.f2;
    m3 = r0.f3;
   }
   u32 v6 = (u32)At<u8>((void*)m7, 0x3C);
   f32 m8;
   f32 m9;
   f32 m10;
   f32 m11;
   if (v6 == 0) {
    m8 = m0;
    m9 = m1;
    m10 = m2;
    m11 = m3;
   } else {
    Floats4f r1 = Fn_CEntityComponent_SendState((u64)(u64)self, 0x65511B27, (u64)(u64)a1, m0, m1, m2, m3, 0.0f, 0.0f, 0.0f, 0.0f);
    self->mUnk122 = 0x1;
    m8 = r1.f0;
    m9 = r1.f1;
    m10 = r1.f2;
    m11 = r1.f3;
   }
   self->mUnk12C = 0x0;
   Fn_CEntityComponent_SendState((u64)(u64)self, 0xD261235B, (u64)(u64)a1, m8, m9, m10, m11, 0.0f, 0.0f, 0.0f, 0.0f);
   f32 v7 = At<f32>(loc8, 0x8);
   u32 v8 = (u32)self->mUnk125;
   self->mUnkC8 = 0x0;
   u64 v9 = At<u64>(loc8, 0x0);
   self->mUnkC0 = 0x1;
   if (!(v8 != 0)) {
    u64 v10 = At<u64>(a1, 0x10);
    u64 v11 = At<u64>((void*)v10, 0x8);
    u64 t0 = (u64)((u8*)v11) + 0x7F5D0ull;
    u64 v12 = At<u64>((void*)t0, 0x0);
    u32 v13 = At<u32>((void*)v12, 0x164);
    u32 t1 = (u32)(v13 + 0x1u);
    At<u32>((void*)v12, 0x164) = t1;
    self->mUnk125 = 0x1;
   }
   m17 = v7;
   m21 = v9;
  }
  m23 = m17;
  m27 = m21;
 } else {
  m23 = f0;
  m27 = (u64)((u64)a1 + 0x6F0268);
 }
 u32 v14 = self->mUnkC0;
 u64 m285;
 if (v14 != 0) {
  u64 v15 = At<u64>(a1, 0x10);
  u64 v16 = At<u64>((void*)v15, 0x8);
  u64 t2 = (u64)((u8*)v16) + 0x7F5D0ull;
  u64 v17 = At<u64>((void*)t2, 0x0);
  u32 v18 = self->mUnk118;
  u32 v19 = (u32)At<u8>((void*)v17, 0x1F4);
  u64 m281;
  if ((v19 == 0x0u) ? v18 != 0x2u : 0) {
   m281 = (u64)(u64)self;
  } else {
   f32 v20 = self->mUnkCC;
   u32 t3 = (u32)(v14 - 0x1u);
   f32 t4 = v20 - m23;
   f32 t5 = 0.0f - t4;
   f32 t6 = (t5 >= 0.0f) ? 0.0f : t4;
   self->mUnkCC = t6;
   u64 m277;
   if (t3 > 0x7u) {
    m277 = (u64)(u64)self;
   } else {
    At<void*>(loc8, 0x0) = a1;
    At<void*>(loc8, 0x8) = self;
    u64 m272;
    switch (t3) {
    case 0:
     {
      u64 v21 = At<u64>(loc8, 0x8);
      f32 v22 = At<f32>((void*)v21, 0xC8);
      f32 t7 = v22 + m23;
      At<f32>((void*)v21, 0xC8) = t7;
      u32 v23 = (u32)At<u8>((void*)v21, 0x12C);
      u32 m31;
      f32 m30;
      if (v18 != 0x2u) {
       u64 v24 = At<u64>(loc8, 0x8);
       u64 v25 = At<u64>((void*)v24, 0x30);
       f32 v26 = At<f32>((void*)v25, 0x8);
       u32 v27 = (u32)At<u8>((void*)v25, 0x10);
       u32 t8 = (u32)((((t7 < v26) ? v27 == 0x0u : 1) ? v23 != 0x0u : 0) ? 1 : 0);
       m31 = t8;
       m30 = v26;
      } else {
       u64 v28 = At<u64>(loc8, 0x8);
       u32 t9 = (u32)((v23 != 0x0u) ? 1 : 0);
       f32 v29 = At<f32>((void*)v28, 0xD4);
       u32 m29;
       if (!(t7 < v29)) {
        m29 = t9;
       } else {
        m29 = 0x0;
       }
       m31 = m29;
       m30 = v29;
      }
      u64 v30 = At<u64>(loc8, 0x0);
      u64 r3 = Fn_710077CB2C(v30, a1);
      u32 v31 = At<u32>((void*)r3, 0x4F8);
      u64 v32 = At<u64>(loc8, 0x8);
      u64 m52;
      if ((u32)(v31 + 0x1u) != 0) {
       m52 = r3;
      } else {
       u64 m43;
       if (m31 == 0) {
        m43 = r3;
       } else {
        u32 v33 = At<u32>((void*)v32, 0x118);
        f32 m34;
        f32 m35;
        f32 m36;
        if (v33 == 0x2u) {
         m34 = m30;
         m35 = 0.0f;
         m36 = t5;
        } else {
         u64 v34 = At<u64>(loc8, 0x8);
         u64 r4 = Fn_7100FFCB84(v34, 0x0, t7, m30);
         Floats4f r5 = Fn_71007F9868((u8*)v17 + 0x200, r4, 0x0);
         m34 = r5.f1;
         m35 = r5.f2;
         m36 = r5.f3;
        }
        Fn_710077CDA4(0x1, 0x0);
        u64 v35 = At<u64>(loc8, 0x0);
        u64 v36 = At<u64>(loc8, 0x8);
        u64 v37 = At<u64>((void*)v36, 0x30);
        At<u8>((void*)v36, 0x124) = 0x1;
        f32 v38 = At<f32>((void*)v37, 0xC);
        At<f32>((void*)v36, 0xCC) = v38;
        u64 r7 = ((u64 (*)(u64, u64, u64))Fn_CEntityComponent_SendState)(v36, 0x3F93581, v35);
        At<u32>((void*)v36, 0xC8) = 0x0;
        At<u32>((void*)v36, 0xC0) = 0x2;
        m43 = r7;
       }
       m52 = m43;
      }
      m272 = m52;
     }
     break;
    case 1:
     {
      u64 v39 = At<u64>(loc8, 0x8);
      f32 v40 = At<f32>((void*)v39, 0xC8);
      f32 t10 = v40 + m23;
      At<f32>((void*)v39, 0xC8) = t10;
      u64 m176;
      if (v18 == 0x2u) {
       u32 v41 = At<u32>((void*)v39, 0x128);
       f32 m73;
       f32 m74;
       f32 m75;
       f32 m76;
       if (v41 == 0x1u) {
        m73 = t10;
        m74 = v40;
        m75 = 0.0f;
        m76 = t5;
       } else {
        u64 v42 = At<u64>((void*)m27, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x20);
        f32 m67;
        f32 m68;
        f32 m69;
        f32 m70;
        if (v43 == 0) {
         m67 = t10;
         m68 = v40;
         m69 = 0.0f;
         m70 = t5;
        } else {
         u64 v44 = At<u64>(loc8, 0x8);
         u32 v45 = At<u32>((void*)v44, 0x18);
         u32 v46 = At<u32>((void*)v43, 0x18);
         At<u64>(loc18, 0x0) = 0x0;
         At<void*>(loc18, 0x8) = G_7101825338;
         __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         new ((loc28 + 0x0)) Result(Fn_MakeMsg5718A0(0x49435456, (u64)v45, (u64)v46, (loc18 + 0x0), 0x0));
         u64 v47 = At<u64>(loc8, 0x8);
         Floats4f r9 = Fn_7100571878(v47, (loc28 + 0x0));
         Floats4f r10 = Fn_ReleaseRef5718E0((loc28 + 0x0));
         u64 v48 = At<u64>(loc18, 0x8);
         u32 m60;
         u32 t16 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m60 = t16;
         f32 m61;
         f32 m62;
         f32 m63;
         f32 m64;
         if ((s32)m60 <= (s32)0x0u) {
          u64 v49 = At<u64>(loc18, 0x8);
          u64 v50 = At<u64>((void*)v49, 0x0);
          u64 v51 = At<u64>((void*)v50, 0x8);
          Floats4f r11 = ((Floats4f (*)(u64))v51)(v49);
          m61 = r11.f0;
          m62 = r11.f1;
          m63 = r11.f2;
          m64 = r11.f3;
         } else {
          m61 = r10.f0;
          m62 = r10.f1;
          m63 = r10.f2;
          m64 = r10.f3;
         }
         m67 = m61;
         m68 = m62;
         m69 = m63;
         m70 = m64;
        }
        m73 = m67;
        m74 = m68;
        m75 = m69;
        m76 = m70;
       }
       u64 v52 = At<u64>(loc8, 0x0);
       u64 v53 = At<u64>(loc8, 0x8);
       u32 r12 = Fn_FindGuidHandle((u8*)v52 + 0x38, (u8*)v53 + 0xD8);
       u64 r13 = Fn_FindAliveEntity31DF70((u8*)v52 + 0x38, (u64)r12);
       u64 r14 = Fn_710077CCC0(r13);
       u64 m79;
       if (r14 == 0) {
        m79 = r14;
       } else {
        u64 v54 = At<u64>((void*)m27, 0x30);
        u64 r15 = Fn_710069D914(v54);
        u64 v55 = At<u64>(loc8, 0x0);
        Floats4f r16 = Fn_710077CDB0(r15, v55);
        u64 xj16_0 = JUNK_X(0);
        u64 v56 = At<u64>((void*)r14, 0x20);
        u64 v57 = At<u64>((void*)v56, 0x38);
        u64 r17 = Fn_710077CDFC(xj16_0, v57);
        m79 = r17;
       }
       u64 v58 = At<u64>(loc8, 0x8);
       At<u32>((void*)v58, 0xC8) = 0x0;
       u32 v59 = At<u32>((void*)v58, 0x118);
       u64 m94;
       if (v59 != 0x1u) {
        u64 v60 = At<u64>(loc8, 0x0);
        u64 v61 = At<u64>(loc8, 0x8);
        Floats4f r18 = Fn_CEntityComponent_SendState(v61, 0xF33A783F, v60, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        At<u64>((void*)v61, 0xC0) = 0x100000003;
        u64 v62 = At<u64>((void*)v60, 0x10);
        u64 v63 = At<u64>((void*)v62, 0x8);
        u64 t19 = (u64)((u8*)v63) + 0x7F5D0ull;
        u64 v64 = At<u64>((void*)t19, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x1A0);
        u64 m92;
        if (v65 == 0) {
         m92 = v65;
        } else {
         u64 r19 = Fn_7100B1FC28(v65);
         u64 v66 = At<u64>(loc8, 0x0);
         u64 m86;
         if ((u32)((u32)r19 + 0x1u) == 0) {
          m86 = r19;
         } else {
          u64 v67 = At<u64>((void*)v66, 0x10);
          u64 v68 = At<u64>((void*)v67, 0x8);
          u64 t20 = (u64)((u8*)v68) + 0x7F5D0ull;
          u64 v69 = At<u64>((void*)t20, 0x0);
          u64 r20 = Fn_710075FE30((u8*)v69 + 0x290, 0x11);
          m86 = r20;
         }
         m92 = m86;
        }
        m94 = m92;
       } else {
        u64 v70 = At<u64>(loc8, 0x8);
        At<u32>((void*)v70, 0xC0) = 0x6;
        m94 = m79;
       }
       m176 = m94;
      } else {
       u64 v71 = At<u64>(loc8, 0x8);
       u64 r21 = Fn_7100FFCB84(v71, (u64)(u64)a1, t10, v40);
       u32 v72 = At<u32>((void*)v17, 0x1E0);
       u32 v73 = At<u32>((void*)r21, 0x0);
       u64 v74 = At<u64>(loc8, 0x8);
       u64 m172;
       if (v72 != v73) {
        u32 v75 = At<u32>((void*)v74, 0x128);
        if (!(v75 == 0x1u)) {
         u64 v76 = At<u64>((void*)m27, 0x0);
         u64 v77 = At<u64>((void*)v76, 0x20);
         if (!(v77 == 0)) {
          u64 v78 = At<u64>(loc8, 0x8);
          u32 v79 = At<u32>((void*)v78, 0x18);
          u32 v80 = At<u32>((void*)v77, 0x18);
          At<u64>(loc18, 0x0) = 0x0;
          At<void*>(loc18, 0x8) = G_7101825338;
          __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          new ((loc28 + 0x0)) Result(Fn_MakeMsg5718A0(0x49435456, (u64)v79, (u64)v80, (loc18 + 0x0), 0x0));
          u64 v81 = At<u64>(loc8, 0x8);
          Floats4f r23 = Fn_7100571878(v81, (loc28 + 0x0));
          Fn_ReleaseRef5718E0((loc28 + 0x0));
          u64 v82 = At<u64>(loc18, 0x8);
          u32 m101;
          u32 t26 = __atomic_sub_fetch((u32*)((u8*)v82 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m101 = t26;
          if ((s32)m101 <= (s32)0x0u) {
           u64 v83 = At<u64>(loc18, 0x8);
           u64 v84 = At<u64>((void*)v83, 0x0);
           u64 v85 = At<u64>((void*)v84, 0x8);
           ((void (*)(u64))v85)(v83);
          }
         }
        }
        u64 v86 = At<u64>(loc8, 0x0);
        u64 v87 = At<u64>(loc8, 0x8);
        u32 r26 = Fn_FindGuidHandle((u8*)v86 + 0x38, (u8*)v87 + 0xD8);
        u64 r27 = Fn_FindAliveEntity31DF70((u8*)v86 + 0x38, (u64)r26);
        u64 r28 = Fn_710077CCC0(r27);
        u64 m112;
        if (r28 == 0) {
         m112 = r28;
        } else {
         u64 v88 = At<u64>((void*)m27, 0x30);
         u64 r29 = Fn_710069D914(v88);
         u64 v89 = At<u64>(loc8, 0x0);
         Floats4f r30 = Fn_710077CDB0(r29, v89);
         u64 xj30_0 = JUNK_X(0);
         u64 v90 = At<u64>((void*)r28, 0x20);
         u64 v91 = At<u64>((void*)v90, 0x38);
         u64 r31 = Fn_710077CDFC(xj30_0, v91);
         m112 = r31;
        }
        u64 v92 = At<u64>(loc8, 0x8);
        At<u32>((void*)v92, 0xC8) = 0x0;
        u32 v93 = At<u32>((void*)v92, 0x118);
        u64 m127;
        if (v93 != 0x1u) {
         u64 v94 = At<u64>(loc8, 0x0);
         u64 v95 = At<u64>(loc8, 0x8);
         Floats4f r32 = Fn_CEntityComponent_SendState(v95, 0xF33A783F, v94, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
         At<u64>((void*)v95, 0xC0) = 0x100000003;
         u64 v96 = At<u64>((void*)v94, 0x10);
         u64 v97 = At<u64>((void*)v96, 0x8);
         u64 t29 = (u64)((u8*)v97) + 0x7F5D0ull;
         u64 v98 = At<u64>((void*)t29, 0x0);
         u64 v99 = At<u64>((void*)v98, 0x1A0);
         u64 m125;
         if (v99 == 0) {
          m125 = v99;
         } else {
          u64 r33 = Fn_7100B1FC28(v99);
          u64 v100 = At<u64>(loc8, 0x0);
          u64 m119;
          if ((u32)((u32)r33 + 0x1u) == 0) {
           m119 = r33;
          } else {
           u64 v101 = At<u64>((void*)v100, 0x10);
           u64 v102 = At<u64>((void*)v101, 0x8);
           u64 t30 = (u64)((u8*)v102) + 0x7F5D0ull;
           u64 v103 = At<u64>((void*)t30, 0x0);
           u64 r34 = Fn_710075FE30((u8*)v103 + 0x290, 0x11);
           m119 = r34;
          }
          m125 = m119;
         }
         m127 = m125;
        } else {
         u64 v104 = At<u64>(loc8, 0x8);
         At<u32>((void*)v104, 0xC0) = 0x6;
         m127 = m112;
        }
        m172 = m127;
       } else {
        u64 v105 = At<u64>(loc8, 0x8);
        u64 r35 = Fn_7100FFCB84(v105, 0x0, 0.0f, 0.0f);
        u64 v106 = At<u64>(loc8, 0x8);
        u32 v107 = (u32)At<u8>((void*)v17, 0x1F5);
        u64 m168;
        if (v107 == 0) {
         m168 = r35;
        } else {
         u32 v108 = At<u32>((void*)v17, 0x1E0);
         u32 v109 = At<u32>((void*)r35, 0x0);
         u64 m164;
         if (v108 != v109) {
          m164 = r35;
         } else {
          u32 v110 = At<u32>((void*)v106, 0x128);
          if (!(v110 == 0x1u)) {
           u64 v111 = At<u64>((void*)m27, 0x0);
           u64 v112 = At<u64>((void*)v111, 0x20);
           if (!(v112 == 0)) {
            u64 v113 = At<u64>(loc8, 0x8);
            u32 v114 = At<u32>((void*)v113, 0x18);
            u32 v115 = At<u32>((void*)v112, 0x18);
            At<u64>(loc18, 0x0) = 0x0;
            At<void*>(loc18, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            new ((loc28 + 0x0)) Result(Fn_MakeMsg5718A0(0x49435456, (u64)v114, (u64)v115, (loc18 + 0x0), 0x0));
            u64 v116 = At<u64>(loc8, 0x8);
            Floats4f r37 = Fn_7100571878(v116, (loc28 + 0x0));
            Fn_ReleaseRef5718E0((loc28 + 0x0));
            u64 v117 = At<u64>(loc18, 0x8);
            u32 m134;
            u32 t36 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m134 = t36;
            if ((s32)m134 <= (s32)0x0u) {
             u64 v118 = At<u64>(loc18, 0x8);
             u64 v119 = At<u64>((void*)v118, 0x0);
             u64 v120 = At<u64>((void*)v119, 0x8);
             ((void (*)(u64))v120)(v118);
            }
           }
          }
          u64 v121 = At<u64>(loc8, 0x0);
          u64 v122 = At<u64>(loc8, 0x8);
          u32 r40 = Fn_FindGuidHandle((u8*)v121 + 0x38, (u8*)v122 + 0xD8);
          u64 r41 = Fn_FindAliveEntity31DF70((u8*)v121 + 0x38, (u64)r40);
          u64 r42 = Fn_710077CCC0(r41);
          u64 m145;
          if (r42 == 0) {
           m145 = r42;
          } else {
           u64 v123 = At<u64>((void*)m27, 0x30);
           u64 r43 = Fn_710069D914(v123);
           u64 v124 = At<u64>(loc8, 0x0);
           Floats4f r44 = Fn_710077CDB0(r43, v124);
           u64 xj44_0 = JUNK_X(0);
           u64 v125 = At<u64>((void*)r42, 0x20);
           u64 v126 = At<u64>((void*)v125, 0x38);
           u64 r45 = Fn_710077CDFC(xj44_0, v126);
           m145 = r45;
          }
          u64 v127 = At<u64>(loc8, 0x8);
          At<u32>((void*)v127, 0xC8) = 0x0;
          u32 v128 = At<u32>((void*)v127, 0x118);
          u64 m160;
          if (v128 != 0x1u) {
           u64 v129 = At<u64>(loc8, 0x0);
           u64 v130 = At<u64>(loc8, 0x8);
           Floats4f r46 = Fn_CEntityComponent_SendState(v130, 0xF33A783F, v129, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
           At<u64>((void*)v130, 0xC0) = 0x100000003;
           u64 v131 = At<u64>((void*)v129, 0x10);
           u64 v132 = At<u64>((void*)v131, 0x8);
           u64 t39 = (u64)((u8*)v132) + 0x7F5D0ull;
           u64 v133 = At<u64>((void*)t39, 0x0);
           u64 v134 = At<u64>((void*)v133, 0x1A0);
           u64 m158;
           if (v134 == 0) {
            m158 = v134;
           } else {
            u64 r47 = Fn_7100B1FC28(v134);
            u64 v135 = At<u64>(loc8, 0x0);
            u64 m152;
            if ((u32)((u32)r47 + 0x1u) == 0) {
             m152 = r47;
            } else {
             u64 v136 = At<u64>((void*)v135, 0x10);
             u64 v137 = At<u64>((void*)v136, 0x8);
             u64 t40 = (u64)((u8*)v137) + 0x7F5D0ull;
             u64 v138 = At<u64>((void*)t40, 0x0);
             u64 r48 = Fn_710075FE30((u8*)v138 + 0x290, 0x11);
             m152 = r48;
            }
            m158 = m152;
           }
           m160 = m158;
          } else {
           u64 v139 = At<u64>(loc8, 0x8);
           At<u32>((void*)v139, 0xC0) = 0x6;
           m160 = m145;
          }
          m164 = m160;
         }
         m168 = m164;
        }
        m172 = m168;
       }
       m176 = m172;
      }
      m272 = m176;
     }
     break;
    case 2:
     {
      u64 v140 = At<u64>(loc8, 0x0);
      u32 t41 = (u32)(((t6 > 0.0f) ? v18 != 0x0u : 1) ? 1 : 0);
      u64 r49 = Fn_7100B4B204((u8*)v140 + 0x38, v140, m23);
      u64 v141 = At<u64>(loc8, 0x8);
      u64 m182;
      if ((((u32)r49 >> 0) & 1) != 0) {
       m182 = r49;
      } else {
       u64 m180;
       if (t41 == 0) {
        m180 = r49;
       } else {
        u64 r50 = ((u64 (*)(u64, u64, u64))Fn_CEntityComponent_SendState)(v141, 0xFD02EDAC, v140);
        At<u32>((void*)v141, 0xC8) = 0x0;
        At<u32>((void*)v141, 0xC0) = 0x4;
        m180 = r50;
       }
       m182 = m180;
      }
      m272 = m182;
     }
     break;
    case 3:
     {
      u64 v142 = At<u64>(loc8, 0x8);
      u32 v143 = At<u32>((void*)v142, 0xC4);
      u64 m195;
      if (v143 != 0) {
       m195 = (u64)(u64)self;
      } else {
       At<u32>((void*)v142, 0xC8) = 0x0;
       u32 v144 = (u32)At<u8>((void*)v142, 0x127);
       u32 m190;
       u64 m188;
       if (v144 == 0) {
        m190 = 0x6;
        m188 = (u64)(u64)self;
       } else {
        u64 v145 = At<u64>(loc8, 0x0);
        u64 v146 = At<u64>((void*)v145, 0x10);
        u64 v147 = At<u64>((void*)v146, 0x8);
        u64 t42 = (u64)((u8*)v147) + 0x7F5D0ull;
        u64 v148 = At<u64>((void*)t42, 0x0);
        u64 r51 = Fn_710075FE30((u8*)v148 + 0x290, 0x6);
        m190 = 0x5;
        m188 = r51;
       }
       u64 v149 = At<u64>(loc8, 0x8);
       At<u32>((void*)v149, 0xC0) = m190;
       m195 = m188;
      }
      m272 = m195;
     }
     break;
    case 4:
     {
      u64 v150 = At<u64>(loc8, 0x0);
      u64 r52 = Fn_710077CB2C(v150, a1);
      u32 v151 = At<u32>((void*)r52, 0x38);
      u64 v152 = At<u64>(loc8, 0x8);
      if (!(v151 != 0x3u)) {
       At<u32>((void*)v152, 0xC8) = 0x0;
       At<u32>((void*)v152, 0xC0) = 0x6;
      }
      m272 = r52;
     }
     break;
    case 5:
     {
      u64 v153 = At<u64>(loc8, 0x8);
      u32 v154 = (u32)At<u8>((void*)v153, 0x123);
      f32 m199;
      f32 m200;
      f32 m201;
      f32 m202;
      if (v154 == 0) {
       m199 = m23;
       m200 = t6;
       m201 = 0.0f;
       m202 = t5;
      } else {
       u64 v155 = At<u64>(loc8, 0x0);
       u64 v156 = At<u64>(loc8, 0x8);
       Floats4f r53 = Fn_CEntityComponent_SendState(v156, 0x9F479C, v155, m23, t6, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
       At<u8>((void*)v156, 0x123) = 0x0;
       m199 = r53.f0;
       m200 = r53.f1;
       m201 = r53.f2;
       m202 = r53.f3;
      }
      u64 v157 = At<u64>(loc8, 0x0);
      u64 v158 = At<u64>(loc8, 0x8);
      u32 r54 = Fn_FindGuidHandle((u8*)v157 + 0x38, (u8*)v158 + 0xD8);
      u64 r55 = Fn_710033F0D8((u8*)v157 + 0x38, (u64)r54);
      u64 r56 = Fn_710077CC1C(r55);
      u64 m206;
      if (r56 == 0) {
       m206 = r56;
      } else {
       u64 v159 = At<u64>(loc8, 0x0);
       u64 v160 = At<u64>(loc8, 0x8);
       u32 v161 = (u32)At<u8>((void*)v160, 0x127);
       At<u32>(loc28, 0x0) = v161;
       u64 r57 = Fn_710073BFF8(r56, v159, (loc28 + 0x0));
       m206 = r57;
      }
      u64 v162 = At<u64>(loc8, 0x8);
      u32 v163 = At<u32>((void*)v162, 0x128);
      u64 m208;
      if (v163 != 0x1u) {
       m208 = m206;
      } else {
       u64 v164 = At<u64>(loc8, 0x0);
       u64 v165 = At<u64>(loc8, 0x8);
       u64 r58 = Fn_7100FFC9E0(v165, v164);
       u64 r59 = Fn_7100FFD108(r58, v164);
       At<u32>((void*)v165, 0x128) = 0x0;
       m208 = r59;
      }
      u64 v166 = At<u64>(loc8, 0x8);
      At<u32>((void*)v166, 0xC8) = 0x0;
      At<u32>((void*)v166, 0xC0) = 0x7;
      m272 = m208;
     }
     break;
    case 6:
     {
      u64 m215;
      if (v18 == 0x2u) {
       m215 = (u64)(u64)a1;
      } else {
       u32 v167 = At<u32>((void*)v17, 0x1E0);
       u32 v168 = At<u32>((void*)v17, 0x1F8);
       u64 m213;
       if ((v167 == 0x1344B4AAu) ? v168 == 0x0u : 0) {
        m213 = (u64)(u64)a1;
       } else {
        Pair2 p60 = Fn_71005823D4((u8*)v17 + 0x200, 0x0);
        u64 r60 = p60.x;
        u64 y60 = p60.y;
        m213 = y60;
       }
       m215 = m213;
      }
      Fn_710077CDA4(0x0, m215);
      u64 v169 = At<u64>(loc8, 0x0);
      u64 v170 = At<u64>(loc8, 0x8);
      At<u8>((void*)v170, 0x124) = 0x0;
      At<u8>((void*)v170, 0x12D) = 0x0;
      u64 r62 = ((u64 (*)(u64, u64, u64))Fn_CEntityComponent_SendState)(v170, 0x278C290B, v169);
      At<u32>((void*)v170, 0xC8) = 0x0;
      At<u32>((void*)v170, 0xC0) = 0x8;
      m272 = r62;
     }
     break;
    case 7:
     {
      u64 v171 = At<u64>(loc8, 0x8);
      f32 v172 = At<f32>((void*)v171, 0xC8);
      f32 t43 = v172 + m23;
      At<f32>((void*)v171, 0xC8) = t43;
      u32 m218;
      u64 m217;
      u64 m216;
      if (v18 != 0x2u) {
       u64 v173 = At<u64>(loc8, 0x8);
       Pair2 p63 = ((Pair2 (*)(u64, u64))Fn_7100FFCB84)(v173, (u64)(u64)a1);
       u64 r63 = p63.x;
       u64 y63 = p63.y;
       u32 v174 = At<u32>((void*)v17, 0x1E0);
       u32 v175 = At<u32>((void*)r63, 0x0);
       u32 t44 = (u32)((v174 != v175) ? 1 : 0);
       m218 = t44;
       m217 = y63;
       m216 = r63;
      } else {
       m218 = 0x1;
       m217 = (u64)(u64)a1;
       m216 = (u64)(u64)self;
      }
      u64 v176 = At<u64>(loc8, 0x8);
      u64 v177 = At<u64>((void*)v176, 0x30);
      u32 v178 = (u32)At<u8>((void*)v177, 0x3C);
      u32 m235;
      u64 m233;
      u64 m232;
      if (v178 == 0) {
       m235 = m218;
       m233 = m217;
       m232 = m216;
      } else {
       u64 v179 = At<u64>(loc8, 0x8);
       f32 v180 = At<f32>((void*)v177, 0x38);
       f32 v181 = At<f32>((void*)v179, 0xC8);
       u32 m231;
       u64 m229;
       u64 m228;
       if (!(v181 < v180)) {
        u64 v182 = At<u64>(loc8, 0x8);
        u32 v183 = (u32)At<u8>((void*)v182, 0x122);
        u64 m224;
        u64 m223;
        if (v183 == 0) {
         m224 = m217;
         m223 = m216;
        } else {
         u64 v184 = At<u64>(loc8, 0x0);
         u64 v185 = At<u64>(loc8, 0x8);
         Pair2 p64 = ((Pair2 (*)(u64, u64, u64))Fn_CEntityComponent_SendState)(v185, 0x27EA72C2, v184);
         u64 r64 = p64.x;
         u64 y64 = p64.y;
         At<u8>((void*)v185, 0x122) = 0x0;
         m224 = y64;
         m223 = r64;
        }
        m231 = m218;
        m229 = m224;
        m228 = m223;
       } else {
        m231 = 0x0;
        m229 = m217;
        m228 = m216;
       }
       m235 = m231;
       m233 = m229;
       m232 = m228;
      }
      u64 v186 = At<u64>(loc8, 0x8);
      u32 v187 = (u32)At<u8>((void*)v186, 0x12D);
      u32 v188 = At<u32>((void*)v186, 0x118);
      u32 t45 = (u32)((v187 == 0x0u) ? 0x0u : m235);
      u64 m268;
      if (v188 != 0x2u) {
       u64 v189 = At<u64>(loc8, 0x8);
       u64 m247;
       if (t45 == 0) {
        m247 = m232;
       } else {
        u32 v190 = At<u32>((void*)v189, 0x128);
        u64 m243;
        if (v190 != 0x2u) {
         u64 v191 = At<u64>(loc8, 0x8);
         u32 v192 = (u32)At<u8>((void*)v191, 0x125);
         if (!(v192 == 0)) {
          u64 v193 = At<u64>(loc8, 0x0);
          u64 v194 = At<u64>((void*)v193, 0x10);
          u64 v195 = At<u64>((void*)v194, 0x8);
          u64 t46 = (u64)((u8*)v195) + 0x7F5D0ull;
          u64 v196 = At<u64>((void*)t46, 0x0);
          Fn_710086E378((u8*)v196 + 0x160, m233);
          u64 v197 = At<u64>(loc8, 0x8);
          At<u8>((void*)v197, 0x125) = 0x0;
         }
         u64 v198 = At<u64>(loc8, 0x0);
         u64 v199 = At<u64>(loc8, 0x8);
         u64 v200 = At<u64>((void*)m27, 0x0);
         At<u8>((void*)v200, 0xB4) = 0x0;
         u64 r66 = ((u64 (*)(u64, u32, u64))Fn_CEntityComponent_SendState)(v199, 0x47D2CBC9, v198);
         At<u32>((void*)v199, 0xC8) = 0x0;
         At<u8>((void*)v199, 0x127) = 0x0;
         At<u32>((void*)v199, 0xC0) = 0x0;
         m243 = r66;
        } else {
         u64 v201 = At<u64>(loc8, 0x0);
         u64 v202 = At<u64>(loc8, 0x8);
         u64 r67 = Fn_7100FFC9E0(v202, v201);
         u64 r68 = Fn_7100FFD108(r67, v201);
         At<u32>((void*)v202, 0x128) = 0x0;
         m243 = r68;
        }
        m247 = m243;
       }
       m268 = m247;
      } else {
       u64 v203 = At<u64>(loc8, 0x8);
       f32 v204 = At<f32>((void*)v203, 0xC8);
       f32 v205 = At<f32>((void*)v203, 0xD0);
       u32 t47 = (u32)((v204 < v205) ? 0x0u : t45);
       u64 m264;
       if (((t47 >> 0) & 1) == 0) {
        m264 = m232;
       } else {
        u32 v206 = At<u32>((void*)v203, 0x128);
        u64 m258;
        if (v206 != 0x2u) {
         u64 v207 = At<u64>(loc8, 0x8);
         u32 v208 = (u32)At<u8>((void*)v207, 0x125);
         if (!(v208 == 0)) {
          u64 v209 = At<u64>(loc8, 0x0);
          u64 v210 = At<u64>((void*)v209, 0x10);
          u64 v211 = At<u64>((void*)v210, 0x8);
          u64 t48 = (u64)((u8*)v211) + 0x7F5D0ull;
          u64 v212 = At<u64>((void*)t48, 0x0);
          Fn_710086E378((u8*)v212 + 0x160, m233);
          u64 v213 = At<u64>(loc8, 0x8);
          At<u8>((void*)v213, 0x125) = 0x0;
         }
         u64 v214 = At<u64>(loc8, 0x0);
         u64 v215 = At<u64>(loc8, 0x8);
         u64 v216 = At<u64>((void*)m27, 0x0);
         At<u8>((void*)v216, 0xB4) = 0x0;
         u64 r70 = ((u64 (*)(u64, u64, u64))Fn_CEntityComponent_SendState)(v215, 0x47D2CBC9, v214);
         At<u32>((void*)v215, 0xC8) = 0x0;
         At<u8>((void*)v215, 0x127) = 0x0;
         At<u32>((void*)v215, 0xC0) = 0x0;
         m258 = r70;
        } else {
         u64 v217 = At<u64>(loc8, 0x0);
         u64 v218 = At<u64>(loc8, 0x8);
         u64 r71 = Fn_7100FFC9E0(v218, v217);
         u64 r72 = Fn_7100FFD108(r71, v217);
         At<u32>((void*)v218, 0x128) = 0x0;
         m258 = r72;
        }
        m264 = m258;
       }
       m268 = m264;
      }
      m272 = m268;
     }
     break;
    }
    m277 = m272;
   }
   m281 = m277;
  }
  m285 = m281;
 } else {
  m285 = (u64)(u64)self;
 }
 return m285;
}
