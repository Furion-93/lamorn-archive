// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
extern u8 G_71019768A8[] __asm__("g_71019768A8");
extern u8 G_71019768C0[] __asm__("g_71019768C0");
void Fn_710024836C(void*, void*) __asm__("Fn_710024836C");
void Fn_7100248D1C(void*, u64, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
void Fn_71002490A4(void*, u64, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
void _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm(void*, u64) __asm__("_ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm");
u64 Fn_710040B7B8(void*, u64) __asm__("Fn_710040B7B8");
Pair2 Fn_710040B850(u64, u64, u64, u64, u64) __asm__("Fn_710040B850");
u64 Fn_710040BA04(void*, u64) __asm__("Fn_710040BA04");
void Fn_71005457C0(void*, u64, void*, u64, void*, u32) __asm__("Fn_71005457C0");
u64 Fn_FindSortedValue40B8F4(void*, void*) __asm__("_Z21FindSortedValue40B8F4PK15SortedMap40B8F4PKj");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj40AEF0 {
 u8 mPad0[0x30];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x120C];
 u32 mUnk1244;  // 0x1244
};

void Init40AEF0(Obj40AEF0* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x710040AEF0
void Init40AEF0(Obj40AEF0* self, u8* a1, u64 a2, u8* a3, u8* a4) {
 alignas(8) u8 frame[0x490];
 u32 v0 = At<u32>(a4, 0x20);
 void* m14;
 u64 m12;
 u64 m13;
 if (v0 == 0x1u) {
  u64 v1 = self->mUnk30;
  u64 v2 = At<u64>((void*)v1, 0x38);
  u64 m10;
  u64 m11;
  if (v2 == 0) {
   m10 = (u64)(u64)self;
   m11 = (u64)(u64)a1;
  } else {
   u32 v3 = self->mUnk1244;
   u64 m8;
   u64 m9;
   if ((u32)(v3 + 0x1u) == 0) {
    m8 = (u64)(u64)self;
    m9 = (u64)(u64)a1;
   } else {
    u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v4 = At<u64>((void*)t2, 0x0);
    u64 m6;
    u64 m7;
    if (v4 == 0) {
     m6 = (u64)(u64)self;
     m7 = (u64)(u64)a1;
    } else {
     u32 v5 = At<u32>((void*)v4, 0x18);
     u64 m4;
     u64 m5;
     if (v5 != v3) {
      m4 = (u64)(u64)self;
      m5 = (u64)(u64)a1;
     } else {
      u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
      u32 t3 = (u32)(v6 & 0x6u);
      u64 m2;
      u64 m3;
      if (t3 != 0x2u) {
       m2 = (u64)(u64)self;
       m3 = (u64)(u64)a1;
      } else {
       u64 v7 = At<u64>((void*)v4, 0x0);
       u64 v8 = At<u64>((void*)v7, 0x10);
       Pair2 p0 = ((Pair2 (*)(u64))v8)(v4);
       u64 r0 = p0.x;
       u64 y0 = p0.y;
       u64 m0;
       u64 m1;
       if ((u32)r0 != 0xBCA078F7u) {
        m0 = r0;
        m1 = y0;
       } else {
        At<u32>(frame, 0x20) = 0xFFFFFFFE;
        u64 v9 = At<u64>((void*)v4, 0x2E8);
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x8);
        Pair2 p1 = Fn_710040B850((u64)(u64)(frame + 0x20), (u64)((u64)v1 + 0x28), v11, 0x1, 0x0);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        m0 = r1;
        m1 = y1;
       }
       m2 = m0;
       m3 = m1;
      }
      m4 = m2;
      m5 = m3;
     }
     m6 = m4;
     m7 = m5;
    }
    m8 = m6;
    m9 = m7;
   }
   m10 = m8;
   m11 = m9;
  }
  m14 = self;
  m12 = m10;
  m13 = m11;
 } else {
  m14 = self;
  m12 = (u64)(u64)self;
  m13 = (u64)(u64)a1;
 }
 u32 v12 = At<u32>(a3, 0x88);
 At<void*>(frame, 0x10) = a4;
 At<u32>(frame, 0x1C) = v12;
 void* m169;
 u64 m168;
 u64 m165;
 u64 m166;
 if (((v12 >> 0) & 1) != 0) {
  m169 = m14;
  m168 = (u64)(u64)a1;
  m165 = m13;
  m166 = a2;
 } else {
  u64 v13 = At<u64>((void*)m14, 0x88);
  u64 v14 = (u64)(s32)At<u32>((void*)m14, 0x80);
  u64 t4 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x14u);
  u64 v15 = At<u64>((void*)m14, 0x30);
  u64 m22;
  if ((s32)(u32)v14 < (s32)0x1u) {
   m22 = v13;
  } else {
   u64 t5 = (u64)&((f32*)(v14))[v14];
   u32 v16 = At<u32>((void*)v15, 0xF4);
   u64 t6 = (u64)(t5 << 2);
   u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
   u64 t8 = (u64)(t7 >> 4);
   u64 m16;
   u64 l0 = m12;
   u64 l1 = v13;
   u64 l2 = t8;
   for (;;) {
    u64 t9 = (u64)(l2 >> 1);
    u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
    u64 t12 = (u64)(l1 + t9 * 0x14ull);
    u32 v17 = At<u32>((void*)t12, 0x0);
    u64 t13 = (u64)(t9);
    if ((v17 < v16))  // cold
        t13 = (u64)((u64)((u64)(l2 + t10)));  // cold
    u64 t14 = (u64)((v17 < v16) ? (u64)((u64)t12 + 0x14) : l1);
    if ((s64)t13 > (s64)0x0ull) {
     u64 nl0 = t10;
     u64 nl1 = t14;
     u64 nl2 = t13;
     l0 = nl0;
     l1 = nl1;
     l2 = nl2;
     continue;
    } else {
     m16 = t14;
     break;
    }
   }
   m22 = m16;
  }
  void* m164;
  u64 m163;
  u64 m160;
  u64 m161;
  if (t4 == m22) {
   goto tail0;
  }
  {
   u32 v18 = At<u32>((void*)v15, 0xF4);
   u32 v19 = At<u32>((void*)m22, 0x0);
   if (!(v18 >= v19)) {
    goto tail0;
   }
   u64 v20 = At<u64>((void*)m14, 0x98);
   if (v20 == 0) {
    goto tail0;
   }
   u64 t15 = (u64)(m22 - v13);
   u64 t16 = (u64)((s64)t15 >> 2);
   u64 t17 = (u64)(t16 * 0xCCCCCCCCCCCCCCCDull);
   u64 t18 = (u64)((u8*)v20) + t17;
   u32 v21 = (u32)At<u8>((void*)t18, 0x0);
   if (!(v21 != 0)) {
    goto tail0;
   }
   m164 = m14;
   m163 = (u64)(u64)a1;
   m160 = m13;
   m161 = a2;
   goto tail3;
  }
  tail0:;
  {
   u32 v22 = At<u32>((void*)m14, 0x1244);
   void* m159;
   u64 m158;
   u64 m155;
   u64 m156;
   if ((u32)(v22 + 0x1u) == 0) {
    m159 = m14;
    m158 = (u64)(u64)a1;
    m155 = m13;
    m156 = a2;
   } else {
    u64 t19 = (u64)((u64)v22 & 0x1FFFFull);
    u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
    u64 v23 = At<u64>((void*)t21, 0x0);
    void* m154;
    u64 m152;
    u64 m148;
    u64 m149;
    if (v23 == 0) {
     m154 = m14;
     m152 = (u64)(u64)a1;
     m148 = m13;
     m149 = a2;
    } else {
     u32 v24 = At<u32>((void*)v23, 0x18);
     void* m147;
     u64 m145;
     u64 m141;
     u64 m142;
     if (v24 != v22) {
      m147 = m14;
      m145 = (u64)(u64)a1;
      m141 = m13;
      m142 = a2;
     } else {
      u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
      u32 t22 = (u32)(v25 & 0x6u);
      void* m140;
      u64 m138;
      u64 m134;
      u64 m135;
      if (t22 != 0x2u) {
       m140 = m14;
       m138 = (u64)(u64)a1;
       m134 = m13;
       m135 = a2;
      } else {
       u64 v26 = At<u64>((void*)v23, 0x0);
       u64 v27 = At<u64>((void*)v26, 0x10);
       Pair2 p2 = ((Pair2 (*)(u64))v27)(v23);
       u64 r2 = p2.x;
       u64 y2 = p2.y;
       void* m133;
       u64 m131;
       u64 m127;
       u64 m128;
       if ((u32)r2 != 0xBCA078F7u) {
        m133 = m14;
        m131 = (u64)(u64)a1;
        m127 = y2;
        m128 = a2;
       } else {
        u64 v28 = At<u64>(a3, 0x80);
        u64 v29 = At<u64>(a3, 0x88);
        u64 v30 = At<u64>(a3, 0x140);
        At<u32>(frame, 0x2E8) = 0x0;
        At<u8>(frame, 0x2EC) = 0x0;
        At<u32>(frame, 0x2F0) = 0x0;
        At<u64>(frame, 0x378) = 0x0;
        At<u64>(frame, 0x2C8) = v28;
        At<u64>(frame, 0x2D0) = v29;
        At<u64>(frame, 0x380) = 0x0;
        u64 v31 = At<u64>(a3, 0x90);
        u64 v32 = At<u64>(a3, 0x98);
        At<void*>(frame, 0x388) = (frame + 0x2F4);
        At<u64>(frame, 0x2D8) = v31;
        u64 v33 = (u64)(s32)At<u32>(a3, 0xA0);
        u64 t23 = (u64)&((f32*)(v30))[v33];
        At<u64>(frame, 0x2E0) = v32;
        Fn_7100248D1C((frame + 0x2E8), (u64)(u64)(frame + 0x2F4), v30, t23);
        u64 v34 = At<u64>(a3, 0x188);
        u64 v35 = (u64)(s32)At<u32>(a3, 0x148);
        At<u32>(frame, 0x390) = 0x0;
        At<u8>(frame, 0x394) = 0x0;
        At<u32>(frame, 0x398) = 0x0;
        u64 t24 = (u64)(v34 + v35);
        At<u64>(frame, 0x3C0) = 0x0;
        At<u64>(frame, 0x3C8) = 0x0;
        At<void*>(frame, 0x3D0) = (frame + 0x39C);
        Fn_71002490A4((frame + 0x390), (u64)(u64)(frame + 0x39C), v34, t24);
        u64 v36 = At<u64>(a3, 0x198);
        u64 v37 = At<u64>(a3, 0x1A0);
        At<u64>(frame, 0x3E8) = v37;
        u32 v38 = At<u32>(a3, 0x1C0);
        At<u64>(frame, 0x3E0) = v36;
        At<u32>(frame, 0x408) = v38;
        u64 v39 = At<u64>(a3, 0x1B8);
        At<u64>(frame, 0x400) = v39;
        u64 v40 = At<u64>(a3, 0x1A8);
        u64 v41 = At<u64>(a3, 0x1B0);
        At<u64>(frame, 0x3F8) = v41;
        u64 v42 = At<u64>((void*)v23, 0x2E8);
        At<u64>(frame, 0x3F0) = v40;
        u64 v43 = At<u64>((void*)v42, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x8);
        u32 v45 = At<u32>(frame, 0x2D4);
        if (!(v45 == 0x1344B4AAu)) {
         u64 t25 = (u64)(a1) + 0x6F0268ull;
         u64 v46 = At<u64>((void*)t25, 0x0);
         u32 v47 = At<u32>((void*)v46, 0x44);
         if (!((u32)(v47 + 0x1u) == 0)) {
          u64 t26 = (u64)((u64)v47 & 0x1FFFFull);
          u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
          u64 v48 = At<u64>((void*)t28, 0x0);
          if (!(v48 == 0)) {
           u32 v49 = At<u32>((void*)v48, 0x18);
           if (!(v49 != v47)) {
            u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
            u32 t29 = (u32)(v50 & 0x6u);
            if (!(t29 != 0x2u)) {
             u64 v51 = At<u64>((void*)v48, 0x0);
             u64 v52 = At<u64>((void*)v51, 0x10);
             u64 r5 = ((u64 (*)(u64))v52)(v48);
             if (!((u32)r5 != 0x3325A532u)) {
              u64 r6 = Fn_FindSortedValue40B8F4((u8*)v48 + 0x98, (frame + 0x2D4));
              u64 t30 = (u64)((r6 == 0x0ull) ? (u64)(u64)G_71019768A8 : (u64)((u64)r6 + 0x8));
              u64 v53 = At<u64>((void*)m14, 0x1E0);
              if (v53 == 0) {
               goto tail4;
              }
              {
               u32 v54 = At<u32>(frame, 0x2D4);
               u64 m27;
               u64 l3 = 0x0;
               u64 l4 = v53;
               for (;;) {
                u32 v55 = At<u32>((void*)l4, 0x1C);
                u64 t31 = (u64)((v55 < v54) ? l3 : l4);
                u64 t32 = (u64)((v55 < v54) ? (u64)((u64)l4 + 0x8) : l4);
                u64 v56 = At<u64>((void*)t32, 0x0);
                if (v56 != 0) {
                 u64 nl3 = t31;
                 u64 nl4 = v56;
                 l3 = nl3;
                 l4 = nl4;
                 continue;
                } else {
                 m27 = t31;
                 break;
                }
               }
               if (m27 == 0) {
                goto tail4;
               }
               u32 v57 = At<u32>((void*)m27, 0x1C);
               if (!(v54 >= v57)) {
                goto tail4;
               }
               goto tail6;
              }
              tail4:;
              {
               u64 r7 = Fn_710040B7B8((u8*)m14 + 0x1B8, (u64)(u64)(frame + 0x2D4));
               At<u32>((void*)r7, 0x0) = 0xFFFFFFFE;
              }
              tail6:;
              u64 r8 = Fn_710040B7B8((u8*)m14 + 0x1B8, (u64)(u64)(frame + 0x2D4));
              Fn_710040B850(r8, t30, v44, 0x1, 0x0);
             }
            }
           }
          }
         }
        }
        u32 v58 = At<u32>(a4, 0x24);
        u64 m115;
        void* m120;
        u64 m116;
        if (v58 != 0) {
         m115 = (u64)(u64)a1;
         m120 = m14;
         m116 = a2;
        } else {
         u64 t33 = (u64)(a1) + 0x6F0268ull;
         u64 v59 = At<u64>((void*)t33, 0x0);
         u32 v60 = At<u32>((void*)v59, 0x44);
         u64 m108;
         void* m113;
         u64 m109;
         if ((u32)(v60 + 0x1u) == 0) {
          m108 = (u64)(u64)a1;
          m113 = m14;
          m109 = a2;
         } else {
          u64 t34 = (u64)((u64)v60 & 0x1FFFFull);
          u64 t36 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t34];
          u64 v61 = At<u64>((void*)t36, 0x0);
          u64 m101;
          void* m106;
          u64 m102;
          if (v61 == 0) {
           m101 = (u64)(u64)a1;
           m106 = m14;
           m102 = a2;
          } else {
           u32 v62 = At<u32>((void*)v61, 0x18);
           u64 m94;
           void* m99;
           u64 m95;
           if (v62 != v60) {
            m94 = (u64)(u64)a1;
            m99 = m14;
            m95 = a2;
           } else {
            u32 v63 = (u32)At<u8>((void*)v61, 0x1C);
            u32 t37 = (u32)(v63 & 0x6u);
            u64 m87;
            void* m92;
            u64 m88;
            if (t37 != 0x2u) {
             m87 = (u64)(u64)a1;
             m92 = m14;
             m88 = a2;
            } else {
             u64 v64 = At<u64>((void*)v61, 0x0);
             u64 v65 = At<u64>((void*)v64, 0x10);
             u64 r10 = ((u64 (*)(u64))v65)(v61);
             u64 m80;
             void* m85;
             u64 m81;
             if ((u32)r10 != 0x3325A532u) {
              m80 = (u64)(u64)a1;
              m85 = m14;
              m81 = a2;
             } else {
              u64 v66 = (u64)(s32)At<u32>(frame, 0x2E8);
              At<u64>(frame, 0x0) = a2;
              At<void*>(frame, 0x8) = a1;
              At<u8>(frame, 0x24) = 0x0;
              At<u64>(frame, 0x2B0) = 0x0;
              At<u64>(frame, 0x2B8) = 0x0;
              At<void*>(frame, 0x2C0) = (frame + 0x2C);
              At<u32>(frame, 0x20) = 0x0;
              At<u32>(frame, 0x28) = 0x0;
              _ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm((frame + 0x20), v66);
              u32 v67 = At<u32>(frame, 0x2E8);
              if (!((s32)v67 < (s32)0x1u)) {
               u64 l5 = 0x0;
               u64 l6 = (u64)v67;
               for (;;) {
                u64 v68 = At<u64>(frame, 0x3D0);
                u64 t38 = (u64)((u8*)v68) + l5;
                u32 v69 = (u32)At<u8>((void*)t38, 0x0);
                u64 m58;
                if (v69 != 0) {
                 u64 v70 = At<u64>(frame, 0x388);
                 u64 v71 = At<u64>(frame, 0x3E0);
                 u64 t39 = (u64)&((f32*)(v70))[l5];
                 u32 v72 = At<u32>((void*)t39, 0x0);
                 At<u64>(frame, 0x418) = v71;
                 At<u32>(frame, 0x414) = v72;
                 u64 v73 = At<u64>(frame, 0x3E8);
                 At<u64>(frame, 0x420) = v73;
                 Fn_710024836C((frame + 0x20), (frame + 0x414));
                 u32 v74 = At<u32>(frame, 0x2E8);
                 m58 = (u64)v74;
                } else {
                 m58 = l6;
                }
                if ((s64)(u64)((u64)l5 + 0x1) < (s64)(u64)(s32)(u32)m58) {
                 u64 nl5 = (u64)((u64)l5 + 0x1);
                 u64 nl6 = m58;
                 l5 = nl5;
                 l6 = nl6;
                 continue;
                } else {
                 break;
                }
               }
              }
              u64 v75 = (u64)(s32)At<u32>(frame, 0x20);
              if (!((u32)v75 == 0)) {
               u64 v76 = At<u64>(frame, 0x2C0);
               u64 t40 = (u64)(v76 + (u64)(s64)(s32)(u32)v75 * (u64)(s64)(s32)0x14u);
               u64 l7 = v76;
               for (;;) {
                u32 v77 = At<u32>((void*)l7, 0x0);
                if (!(v77 == 0x1344B4AAu)) {
                 u64 r13 = Fn_FindSortedValue40B8F4((u8*)v61 + 0x138, (frame + 0x2D4));
                 u64 v78 = At<u64>((void*)m14, 0x1E0);
                 u64 t41 = (u64)((r13 == 0x0ull) ? (u64)(u64)G_71019768C0 : (u64)((u64)r13 + 0x8));
                 if (v78 == 0) {
                  goto tail7;
                 }
                 {
                  u32 v79 = At<u32>(frame, 0x2D4);
                  u64 m64;
                  u64 l8 = 0x0;
                  u64 l9 = v78;
                  for (;;) {
                   u32 v80 = At<u32>((void*)l9, 0x1C);
                   u64 t42 = (u64)((v80 < v79) ? l8 : l9);
                   u64 t43 = (u64)((v80 < v79) ? (u64)((u64)l9 + 0x8) : l9);
                   u64 v81 = At<u64>((void*)t43, 0x0);
                   if (v81 != 0) {
                    u64 nl8 = t42;
                    u64 nl9 = v81;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                   } else {
                    m64 = t42;
                    break;
                   }
                  }
                  if (m64 == 0) {
                   goto tail7;
                  }
                  u32 v82 = At<u32>((void*)m64, 0x1C);
                  if (!(v79 >= v82)) {
                   goto tail7;
                  }
                  goto tail9;
                 }
                 tail7:;
                 {
                  u64 r14 = Fn_710040B7B8((u8*)m14 + 0x1B8, (u64)(u64)(frame + 0x2D4));
                  At<u32>((void*)r14, 0x0) = 0xFFFFFFFE;
                 }
                 tail9:;
                 u64 r15 = Fn_710040B7B8((u8*)m14 + 0x1B8, l7);
                 Fn_710040B850(r15, t41, v44, 0x1, 0x0);
                }
                if ((u64)((u64)l7 + 0x14) != t40) {
                 l7 = (u64)((u64)l7 + 0x14);
                 continue;
                } else {
                 break;
                }
               }
              }
              u64 v83 = At<u64>(frame, 0x2B8);
              u64 v84 = At<u64>(frame, 0x8);
              if (v83 != 0) {
               u64 v85 = At<u64>(G_710182C348, 0x10);
               u64 v86 = At<u64>(G_710182C348, 0);
               u64 t44 = (u64)(v83 - v86);
               u64 t45 = (u64)(t44 >> 17);
               u64 t46 = (u64)(t45 & 0x7FFFFFFFFFF8ull);
               u64 t47 = (u64)((u8*)v85) + t46;
               u64 v87 = At<u64>((void*)t47, 0x0);
               u64 v88 = At<u64>(G_710182C368, 0);
               u64 t48 = (u64)((v87 == 0x0ull) ? v88 : v87);
               if (!(t48 == 0)) {
                u64 v89 = At<u64>((void*)t48, 0x0);
                u64 v90 = At<u64>((void*)v89, 0x30);
                ((void (*)(u64, u64))v90)(t48, v83);
               }
              }
              u64 v91 = At<u64>(frame, 0x0);
              m80 = v84;
              m85 = m14;
              m81 = v91;
             }
             m87 = m80;
             m92 = m85;
             m88 = m81;
            }
            m94 = m87;
            m99 = m92;
            m95 = m88;
           }
           m101 = m94;
           m106 = m99;
           m102 = m95;
          }
          m108 = m101;
          m113 = m106;
          m109 = m102;
         }
         m115 = m108;
         m120 = m113;
         m116 = m109;
        }
        u64 v92 = At<u64>(frame, 0x3C8);
        if (v92 != 0) {
         u64 v93 = At<u64>(G_710182C348, 0x10);
         u64 v94 = At<u64>(G_710182C348, 0);
         u64 t49 = (u64)(v92 - v94);
         u64 t50 = (u64)(t49 >> 17);
         u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);
         u64 t52 = (u64)((u8*)v93) + t51;
         u64 v95 = At<u64>((void*)t52, 0x0);
         u64 v96 = At<u64>(G_710182C368, 0);
         u64 t53 = (u64)((v95 == 0x0ull) ? v96 : v95);
         if (!(t53 == 0)) {
          u64 v97 = At<u64>((void*)t53, 0x0);
          u64 v98 = At<u64>((void*)v97, 0x30);
          ((void (*)(u64, u64))v98)(t53, v92);
         }
        }
        u64 v99 = At<u64>(frame, 0x380);
        u64 m126;
        if (v99 != 0) {
         u64 v100 = At<u64>(G_710182C348, 0x10);
         u64 v101 = At<u64>(G_710182C348, 0);
         u64 t54 = (u64)(v99 - v101);
         u64 t55 = (u64)(t54 >> 17);
         u64 t56 = (u64)(t55 & 0x7FFFFFFFFFF8ull);
         u64 t57 = (u64)((u8*)v100) + t56;
         u64 v102 = At<u64>((void*)t57, 0x0);
         u64 v103 = At<u64>(G_710182C368, 0);
         u64 t58 = (u64)((v102 == 0x0ull) ? v103 : v102);
         u64 m125;
         if (t58 == 0) {
          m125 = v99;
         } else {
          u64 v104 = At<u64>((void*)t58, 0x0);
          u64 v105 = At<u64>((void*)v104, 0x30);
          Pair2 p19 = ((Pair2 (*)(u64, u64))v105)(t58, v99);
          u64 r19 = p19.x;
          u64 y19 = p19.y;
          m125 = y19;
         }
         m126 = m125;
        } else {
         m126 = v99;
        }
        m133 = m120;
        m131 = m115;
        m127 = m126;
        m128 = m116;
       }
       m140 = m133;
       m138 = m131;
       m134 = m127;
       m135 = m128;
      }
      m147 = m140;
      m145 = m138;
      m141 = m134;
      m142 = m135;
     }
     m154 = m147;
     m152 = m145;
     m148 = m141;
     m149 = m142;
    }
    m159 = m154;
    m158 = m152;
    m155 = m148;
    m156 = m149;
   }
   m164 = m159;
   m163 = m158;
   m160 = m155;
   m161 = m156;
  }
  tail3:;
  m169 = m164;
  m168 = m163;
  m165 = m160;
  m166 = m161;
 }
 u64 v106 = At<u64>((void*)m169, 0x20);
 u64 v107 = At<u64>((void*)v106, 0xF0);
 u64 v108 = (u64)(s32)At<u32>((void*)v106, 0xE8);
 u64 m172;
 u64 m177;
 if ((u32)v108 == 0) {
  m172 = v107;
  goto tail10;
 }
 {
  u64 t59 = (u64)(v108 << 2);
  u64 l10 = v107;
  u64 l11 = t59;
  for (;;) {
   u32 v109 = At<u32>((void*)l10, 0x0);
   if (v109 == 0x91E6BDC4u) {
    m172 = l10;
    goto tail10;
   } else {
    u64 t60 = (u64)(l11 - 0x4ull);
    if (l11 != 0x4ull) {
     u64 nl10 = (u64)((u64)l10 + 0x4);
     u64 nl11 = t60;
     l10 = nl10;
     l11 = nl11;
     continue;
    } else {
     break;
    }
   }
  }
  m177 = (u64)(u64)G_71013CE3C0;
  goto tail11;
 }
 tail10:;
 {
  u64 t61 = (u64)&((f32*)(v107))[v108];
  u64 m173;
  if ((u8*)m172 == (u8*)t61) {
   m173 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v110 = At<u64>((void*)v106, 0xB0);
   u64 t62 = (u64)(m172 - v107);
   u64 t63 = (u64)(v110 + t62);
   m173 = t63;
  }
  m177 = m173;
 }
 tail11:;
 u32 v111 = At<u32>((void*)m177, 0x0);
 u64 m181;
 if ((u32)(v111 + 0x1u) == 0) {
  m181 = m165;
  goto tail12;
 }
 {
  u64 t64 = (u64)((u64)v111 & 0x1FFFFull);
  u64 t65 = (u64)&((Stride<16>*)(m168))[t64];
  u64 t66 = (u64)((u8*)t65) + 0x570160ull;
  u64 v112 = At<u64>((void*)t66, 0x0);
  if (v112 == 0) {
   m181 = m165;
   goto tail12;
  }
  u32 v113 = At<u32>((void*)v112, 0x18);
  if (v113 != v111) {
   m181 = m165;
   goto tail12;
  }
  u32 v114 = (u32)At<u8>((void*)v112, 0x1C);
  u32 t67 = (u32)(v114 & 0x6u);
  if (t67 != 0x2u) {
   m181 = m165;
   goto tail12;
  }
  u64 v115 = At<u64>((void*)v112, 0x0);
  u64 v116 = At<u64>((void*)v115, 0x10);
  Pair2 p20 = ((Pair2 (*)(u64, u64))v116)(v112, m165);
  u64 r20 = p20.x;
  u64 y20 = p20.y;
  if ((u32)r20 != 0x91E6BDC4u) {
   m181 = y20;
   goto tail12;
  }
  u64 v117 = At<u64>((void*)v112, 0x0);
  u64 v118 = At<u64>((void*)v117, 0x10);
  Pair2 p21 = ((Pair2 (*)(u64))v118)(v112);
  u64 r21 = p21.x;
  u64 y21 = p21.y;
  if ((u32)r21 != 0x91E6BDC4u) {
   m181 = y21;
   goto tail12;
  }
  u64 v119 = At<u64>((void*)v112, 0x88);
  u64 v120 = At<u64>((void*)v119, 0x0);
  u64 v121 = At<u64>((void*)v120, 0x78);
  f32 r22 = ((f32 (*)(u64, u64))v121)(v119, m168);
  u64 xj22_1 = JUNK_X(1);
  f32 t68 = __builtin_fabsf(r22);
  f32 v122 = G_71013BEEAC;
  if (t68 < v122) {
   m181 = xj22_1;
   goto tail12;
  }
  goto tail18;
 }
 tail12:;
 {
  u64 v123 = At<u64>(frame, 0x10);
  u32 v124 = At<u32>((void*)v123, 0x1C);
  if (v124 == 0x2u) {
   goto tail19;
  }
  {
   u32 v125 = At<u32>(frame, 0x1C);
   if (!(((v125 >> 0) & 1) == 0)) {
    u64 r23 = Fn_710040BA04(m169, m181);
    if (!((((u32)r23 >> 0) & 1) == 0)) {
     goto tail19;
    }
   }
   goto tail20;
  }
  tail19:;
  {
   if (!((u64)((u64)m169 + 0xB0) == (u64)((u64)a3 + 0xA0))) {
    At<u32>((void*)m169, 0xB0) = 0x0;
    u64 v126 = At<u64>((void*)m169, 0x150);
    At<u32>((void*)m169, 0xB8) = 0x0;
    At<u32>((void*)m169, 0x140) = 0x0;
    u64 v127 = At<u64>(a3, 0x140);
    u64 v128 = (u64)(s32)At<u32>(a3, 0xA0);
    u64 t69 = (u64)&((f32*)(v127))[v128];
    Fn_7100248D1C((u8*)m169 + 0xB0, v126, v127, t69);
    At<u32>((void*)m169, 0x158) = 0x0;
    u64 v129 = At<u64>((void*)m169, 0x198);
    At<u32>((void*)m169, 0x160) = 0x0;
    At<u32>((void*)m169, 0x188) = 0x0;
    u64 v130 = At<u64>(a3, 0x188);
    u64 v131 = (u64)(s32)At<u32>(a3, 0x148);
    u64 t70 = (u64)(v130 + v131);
    Fn_71002490A4((u8*)m169 + 0x158, v129, v130, t70);
   }
   u64 v132 = At<u64>(a3, 0x198);
   u64 v133 = At<u64>(a3, 0x1A0);
   At<u64>((void*)m169, 0x1A8) = v132;
   At<u64>((void*)m169, 0x1B0) = v133;
   u32 v134 = At<u32>((void*)m166, 0x0);
   At<u32>(frame, 0x20) = v134;
   u32 v135 = (u32)At<u8>(a3, 0x430);
   At<u8>(frame, 0x54) = (u8)v135;
   if (!(v135 == 0)) {
    Fn_memcpy((frame + 0x24), (u8*)a3 + 0x400, 0x30);
   }
   u32 v136 = At<u32>(frame, 0x1C);
   u64 v137 = At<u64>((void*)m169, 0x30);
   u32 t71 = (u32)(v136 & 0x1u);
   Fn_71005457C0(m169, m168, (frame + 0x20), 0x0, (u8*)v137 + 0xCC, (u64)t71);
   u64 v138 = At<u64>((void*)m169, 0x30);
   u32 v139 = (u32)At<u8>((void*)v138, 0x10D);
   u64 m194;
   if (v139 == 0) {
    m194 = v138;
    goto tail21;
   }
   {
    Fn_71005457C0(m169, m168, (frame + 0x20), 0x0, (u8*)v138 + 0x90, 0x1);
    u64 v140 = At<u64>((void*)m169, 0x30);
    if (((v136 >> 0) & 1) != 0) {
     m194 = v140;
     goto tail21;
    }
    u32 v141 = (u32)At<u8>((void*)v140, 0x10D);
    if (!(v141 != 0)) {
     m194 = v140;
     goto tail21;
    }
    goto tail23;
   }
   tail21:;
   {
    Fn_71005457C0(m169, m168, (frame + 0x20), 0x0, (u8*)m194 + 0xA4, 0x1);
   }
   tail23:;
  }
  tail20:;
 }
 tail18:;
}
