// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101A81228[] __asm__("g_7101A81228");
void Fn_7100195890(u64, u64, void*, void*, void*) __asm__("Fn_7100195890");
u64 Fn_71002066A0(u64, u64) __asm__("Fn_71002066A0");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
u64 Fn_Init2064B4(u64, u64) __asm__("_Z10Init2064B4P9Obj2064B4m");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj205998 {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u8 mUnk84;  // 0x84
 u8 mPad85[0x3];
 u32 mUnk88;  // 0x88
 u8 mPad8C[0x304];
 u32 mUnk390;  // 0x390
 u32 mUnk394;  // 0x394
 u64 mUnk398;  // 0x398
 u64 mUnk3A0;  // 0x3A0
 u32 mUnk3A8;  // 0x3A8
 u8 mPad3AC[0x9C];
 u64 mUnk448;  // 0x448
};

u64 Init205998(Obj205998* self, u64 a1, u8* a2);

// 0x7100205998
u64 Init205998(Obj205998* self, u64 a1, u8* a2) {
 alignas(16) u8 frame[0x300];
 u32 v0 = (u32)self->mUnk1C;
 At<u64>(frame, 0x40) = a1;
 u32 t0 = (u32)(v0 & 0xF8u);
 u64 m993;
 if (t0 != 0xD8u) {
  m993 = (u64)(u64)self;
 } else {
  u64 v1 = At<u64>(a2, 0x1A0);
  u64 m964;
  if (v1 == 0) {
   m964 = (u64)(u64)self;
  } else {
   u64 v2 = self->mUnk20;
   At<u64>(frame, 0x2C8) = 0x3F80000000000000;
   u64 v3 = At<u64>(frame, 0x40);
   At<u32>(frame, 0x2C0) = 0x0;
   At<u32>(frame, 0x2D0) = 0x0;
   u64 v4 = At<u64>((void*)v2, 0x38);
   At<u64>(frame, 0x30) = v2;
   At<u64>(frame, 0x2B8) = 0x3F800000;
   At<void*>(frame, 0x38) = (u8*)self + 0x48;
   u64 t1 = (u64)(v1 + 0x1DB0ull);
   At<u64>(frame, 0x2D8) = 0x0;
   At<u32>(frame, 0x2E0) = 0x3F800000;
   f32 v5 = At<f32>((void*)v4, 0x3C);
   f32 v6 = At<f32>((void*)v4, 0x40);
   At<f32>(frame, 0x2D4) = v6;
   At<f32>(frame, 0x2C4) = v5;
   f32 v7 = At<f32>((void*)v4, 0x44);
   At<f32>(frame, 0x2E4) = v7;
   Fn_memcpy((u64)(u64)(frame + 0x270), (u64)(u64)(frame + 0x2B8), 0x30);
   u64 v8 = At<u64>((void*)v4, 0x30);
   At<u32>(frame, 0x48) = 0x0;
   u32 v9 = At<u32>((void*)v4, 0x38);
   At<u8>(frame, 0x4C) = 0x0;
   At<u64>(frame, 0x2AC) = 0x0;
   At<u32>(frame, 0x2B4) = 0x0;
   At<u32>(frame, 0x50) = 0x0;
   At<u64>(frame, 0x258) = 0x0;
   At<u64>(frame, 0x260) = 0x0;
   At<u64>(frame, 0x2A0) = v8;
   At<u32>(frame, 0x2A8) = v9;
   u64 v10 = At<u64>(G_7101A81228, 0);
   u64 v11 = At<u64>(G_7101A81228, 0x8);
   u64 t2 = (u64)(v10 | v11);
   At<void*>(frame, 0x268) = (frame + 0x54);
   u64 m24;
   if (t2 == 0) {
    m24 = t2;
   } else {
    u64 v12 = At<u64>((void*)v3, 0x6F0268);
    u64 v13 = At<u64>((void*)v12, 0x7B0);
    new ((frame + 0x2E8)) Result(Fn_GuidSharedMap_Find(v13, G_7101A81228));
    u64 v14 = At<u64>(frame, 0x2E8);
    if (!(v14 == 0)) {
     u64 v15 = At<u64>(frame, 0x38);
     Fn_7100195890(v14, v15, (frame + 0x2B8), (u8*)v4 + 0x30, (frame + 0x48));
    }
    u64 v16 = At<u64>(frame, 0x2F0);
    u32 m7;
    u32 t4 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t4;
    if ((s32)m7 <= (s32)0x0u) {
     u64 v17 = At<u64>(frame, 0x2F0);  // cold
     u64 v18 = At<u64>((void*)v17, 0x0);  // cold
     u64 v19 = At<u64>((void*)v18, 0x8);  // cold
     ((void (*)(u64))v19)(v17);  // cold
    }
    u32 v20 = At<u32>(frame, 0x48);
    m24 = (u64)v20;
   }
   At<u32>((void*)v1, 0x1DB0) = 0x0;
   At<u32>((void*)v1, 0x1DB8) = 0x0;
   At<u32>((void*)v1, 0x20C0) = 0x0;
   u32 v21 = self->mUnk80;
   u32 v22 = self->mUnk3A8;
   u32 t7 = (u32)(v22 + v21);
   u32 t8 = (u32)(t7 + (u32)m24);
   u64 t9 = (u64)(s32)t8;
   u64 r4 = Fn_Init2064B4(t1, t9);
   u64 v23 = self->mUnk30;
   u32 v24 = At<u32>((void*)v3, 0x6F0924);
   u32 v25 = At<u32>((void*)v23, 0x18);
   u32 t10 = (u32)(v25 == 0 ? 0 : v24 / v25);
   u32 t11 = (u32)(v24 - t10 * v25);
   u64 v26 = (u64)(s32)self->mUnk80;
   u64 m291;
   u64 m300;
   if ((u32)v26 == 0) {
    m291 = r4;
    m300 = (u64)((u64)v4 + 0x30);
   } else {
    u64 v27 = self->mUnk3A0;
    u64 t12 = (u64)(v1 + 0x20C0ull);
    At<u64>(frame, 0x20) = t12;
    u64 t13 = (u64)(v1 + 0x1DB4ull);
    u64 t14 = (u64)(v27 + (u64)(s64)(s32)(u32)v26 * (u64)(s64)(s32)0x30u);
    u64 t15 = (u64)(v1 + 0x1DBCull);
    At<u64>(frame, 0x28) = t15;
    u64 m278;
    u64 l0 = r4;
    u64 l1 = 0x0;
    u64 l2 = 0x0;
    u64 l3 = v27;
    for (;;) {
     u32 v28 = (u32)At<u8>((void*)l3, 0x2C);
     u64 m265;
     u64 m269;
     u64 m271;
     if (v28 == 0) {
      m265 = l0;
      m269 = l1;
      m271 = l2;
     } else {
      u32 v29 = At<u32>((void*)l3, 0x4);
      u32 t16 = (u32)(v29 & 0x1FFFFu);
      u32 v30 = At<u32>((void*)v23, 0x18);
      u32 t17 = (u32)(v30 == 0 ? 0 : t16 / v30);
      u32 t18 = (u32)(t16 - t17 * v30);
      u64 m252;
      u64 m256;
      u64 m258;
      if (t18 != t11) {
       u64 v31 = At<u64>(frame, 0x268);
       u64 v32 = (u64)(s32)At<u32>(frame, 0x48);
       u64 m26;
       u64 m54;
       u64 m55;
       u64 m82;
       void* m56;
       void* m83;
       u64 m53;
       u64 m80;
       u64 m90;
       u64 m182;
       u64 m183;
       u64 m210;
       u32 m184;
       u32 m211;
       u32 m225;
       u64 m231;
       u64 m239;
       u64 m27;
       u64 m243;
       void* m96;
       void* m129;
       void* m142;
       u64 m155;
       u64 m224;
       u64 m233;
       u64 m245;
       if ((u32)v32 == 0) {
        m26 = v31;
        m27 = l1;
        goto tail0;
       } else {
        u64 t19 = (u64)(v32 << 2);
        u64 l4 = v31;
        u64 l5 = t19;
        for (;;) {
         u32 v33 = At<u32>((void*)l4, 0x0);
         if (v33 == v29) {
          m26 = l4;
          m27 = l5;
          goto tail0;
         } else {
          u64 t20 = (u64)(l5 - 0x4ull);
          if (l5 != 0x4ull) {
           u64 nl4 = (u64)((u64)l4 + 0x4);
           u64 nl5 = t20;
           l4 = nl4;
           l5 = nl5;
           continue;
          } else {
           goto tail1;
          }
         }
        }
       }
       tail0:;
       {
        u64 t21 = (u64)&((f32*)(v31))[v32];
        if (!(m26 != t21)) {
         goto tail1;
        }
        m239 = l0;
        m243 = m27;
        m245 = l2;
        goto tail12;
       }
       tail1:;
       {
        u32 v34 = (u32)At<u8>((void*)t13, 0x0);
        if (v34 == 0) {
         u64 v35 = (u64)(s32)At<u32>((void*)t1, 0x0);
         if ((u32)(u64)((u64)v35 + 0x1) >= 0x11u) {
          At<u8>((void*)t13, 0x0) = 0x1;  // warm 1
          u32 v36 = At<u32>((void*)v1, 0x20C4);  // warm 1
          if (v36 < (u32)(u64)((u64)v35 + 0x1)) {  // warm 1
           u64 t22 = (u64)((u64)((u64)v35 + 0x1) + ((u64)((u64)v35 + 0x1) << 1));  // warm 1
           u64 t23 = (u64)(t22 << 4);  // warm 1
           u64 r5 = Fn__ZnamPKcPv(t23, G_71013B3A56, 0x0);  // warm 1
           u64 v37 = At<u64>((void*)v1, 0x20C8);  // warm 1
           u64 v38 = (u64)(s32)At<u32>((void*)v1, 0x20C0);  // warm 1
           u64 m46;  // warm 1
           u64 m47;  // warm 1
           u64 m45;  // warm 1
           if ((u32)v38 != 0) {  // warm 1
            u64 t24 = (u64)(v38 + (v38 << 1));  // warm 1
            u64 t25 = (u64)(t24 << 4);  // warm 1
            At<u64>(frame, 0x10) = t25;  // warm 1
            At<u64>(frame, 0x18) = r5;  // warm 1
            u64 m37;  // warm 1
            u64 l6 = v37;  // warm 1
            u64 l7 = r5;  // warm 1
            for (;;) {  // warm 1
             At<u64>(frame, 0x0) = l6;  // warm 1
             At<u64>(frame, 0x8) = l7;  // warm 1
             u64 r6 = Fn_memcpy(l7, l6, 0x30);  // warm 1
             u64 v39 = At<u64>(frame, 0x0);  // warm 1
             u64 v40 = At<u64>(frame, 0x8);  // warm 1
             u64 v41 = At<u64>(frame, 0x10);  // warm 1
             u64 t26 = (u64)(v41 - 0x30ull);  // warm 1
             At<u64>(frame, 0x10) = t26;  // warm 1
             if (v41 != 0x30ull) {  // warm 1
              u64 nl6 = (u64)((u64)v39 + 0x30);  // warm 1
              u64 nl7 = (u64)((u64)v40 + 0x30);  // warm 1
              l6 = nl6;  // warm 1
              l7 = nl7;  // warm 1
              continue;
             } else {
              m37 = r6;  // warm 1
              break;
             }
            }
            u64 v42 = At<u64>((void*)v1, 0x20C8);  // warm 1
            u64 v43 = At<u64>(frame, 0x18);  // warm 1
            m46 = v42;  // warm 1
            m47 = v43;  // warm 1
            m45 = m37;  // warm 1
           } else {
            m46 = v37;  // warm 1
            m47 = r5;  // warm 1
            m45 = r5;  // warm 1
           }
           m54 = m46;  // warm 1
           m55 = m47;  // warm 1
           m56 = (u8*)v35 + 0x1;  // warm 1
           m53 = m45;  // warm 1
           goto tail2;  // warm 1
          }
          m90 = l0;  // warm 1
          m96 = (u8*)v35 + 0x1;  // warm 1
          goto tail4;  // warm 1
         } else {
          m142 = (u8*)v35 + 0x1;
          goto tail6;
         }
        } else {
         m155 = l2;
         goto tail7;
        }
       }
       tail2:;
       {
        u64 m73;
        u64 m71;
        if (m54 != 0) {
         u64 v44 = At<u64>(G_710182C348, 0x10);
         u64 v45 = At<u64>(G_710182C348, 0);
         u64 t27 = (u64)(m54 - v45);
         u64 t28 = (u64)(t27 >> 17);
         u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
         u64 t30 = (u64)((u8*)v44) + t29;
         u64 v46 = At<u64>((void*)t30, 0x0);
         u64 v47 = At<u64>(G_710182C368, 0);
         u64 t31 = (u64)((v46 == 0x0ull) ? v47 : v46);
         u64 m64;
         u64 m62;
         if (t31 == 0) {
          m64 = m55;
          m62 = t31;
         } else {
          u64 v48 = At<u64>((void*)t31, 0x0);
          At<u64>(frame, 0x18) = m55;
          u64 v49 = At<u64>((void*)v48, 0x30);
          u64 r7 = ((u64 (*)(u64, u64))v49)(t31, m54);
          u64 v50 = At<u64>(frame, 0x18);
          m64 = v50;
          m62 = r7;
         }
         m73 = m64;
         m71 = m62;
        } else {
         m73 = m55;
         m71 = m53;
        }
        m82 = m73;
        m83 = m56;
        m80 = m71;
        goto tail3;
       }
       tail3:;
       {
        At<u64>((void*)v1, 0x20C8) = m82;
        At<u32>((void*)v1, 0x20C4) = (u32)(u64)(u64)m83;
        m90 = m80;
        m96 = m83;
        goto tail4;
       }
       tail4:;
       {
        u64 v51 = (u64)(s32)At<u32>((void*)v1, 0x1DB8);
        void* m116;
        if ((u32)v51 != 0) {
         u64 v52 = At<u64>(frame, 0x28);
         u64 t32 = (u64)(v51 + (v51 << 1));
         u64 t33 = (u64)(t32 << 4);
         At<u64>(frame, 0x18) = t33;
         u64 l8 = m90;
         u64 l9 = v52;
         for (;;) {
          u64 v53 = At<u64>(frame, 0x20);
          u64 r8 = Fn_71002066A0(v53, l9);
          u64 v54 = At<u64>(frame, 0x18);
          u64 t34 = (u64)(v54 - 0x30ull);
          At<u64>(frame, 0x18) = t34;
          if (v54 == 0x30ull) {
           break;
          } else {
           u64 nl8 = r8;
           u64 nl9 = (u64)((u64)l9 + 0x30);
           l8 = nl8;
           l9 = nl9;
           continue;
          }
         }
         m116 = (u8*)l9 + 0x30;
        } else {
         m116 = m96;
        }
        m129 = m116;
        goto tail5;
       }
       tail5:;
       {
        u64 v55 = At<u64>((void*)v1, 0x20C8);
        At<u64>((void*)v1, 0x20D0) = v55;
        u32 v56 = (u32)At<u8>((void*)t13, 0x0);
        if (v56 != 0) {
         m155 = (u64)(u64)m129;
         goto tail7;
        } else {
         m142 = m129;
         goto tail6;
        }
       }
       tail6:;
       {
        u64 v57 = (u64)(s32)At<u32>((void*)v1, 0x1DB8);
        u64 v58 = At<u64>(frame, 0x28);
        u64 t35 = (u64)(v58 + (u64)(s64)(s32)(u32)v57 * (u64)(s64)(s32)0x30u);
        u64 r9 = Fn_memcpy(t35, l3, 0x30);
        u32 v59 = At<u32>((void*)v1, 0x1DB8);
        u32 t36 = (u32)(v59 + 0x1u);
        At<u32>((void*)v1, 0x1DB8) = t36;
        m231 = r9;
        m233 = (u64)(u64)m142;
        goto tail11;
       }
       tail7:;
       {
        u32 v60 = At<u32>((void*)v1, 0x20C0);
        u32 v61 = At<u32>((void*)v1, 0x20C4);
        u64 m176;
        if ((s32)v60 < (s32)v61) {
         m176 = m155;
        } else {
         u32 t37 = (u32)(v61 << 1);
         u32 t38 = (u32)((v61 == 0x0u) ? 0x4u : t37);
         if (v61 < t38) {
          u64 t39 = (u64)((u64)(s64)(s32)t38 * (u64)(s64)(s32)0x30u);  // warm 1
          u64 r10 = Fn__ZnamPKcPv(t39, G_71013B3A56, 0x0);  // warm 1
          u64 v62 = At<u64>((void*)v1, 0x20C8);  // warm 1
          u64 v63 = (u64)(s32)At<u32>((void*)v1, 0x20C0);  // warm 1
          u64 m171;  // warm 1
          u64 m172;  // warm 1
          if ((u32)v63 != 0) {  // warm 1
           u64 t40 = (u64)(v63 + (v63 << 1));  // warm 1
           u64 t41 = (u64)(t40 << 4);  // warm 1
           At<u64>(frame, 0x10) = t41;  // warm 1
           At<u64>(frame, 0x18) = r10;  // warm 1
           u64 l10 = v62;  // warm 1
           u64 l11 = r10;  // warm 1
           for (;;) {  // warm 1
            At<u64>(frame, 0x0) = l10;  // warm 1
            At<u64>(frame, 0x8) = l11;  // warm 1
            Fn_memcpy(l11, l10, 0x30);  // warm 1
            u64 v64 = At<u64>(frame, 0x0);  // warm 1
            u64 v65 = At<u64>(frame, 0x8);  // warm 1
            u64 v66 = At<u64>(frame, 0x10);  // warm 1
            u64 t42 = (u64)(v66 - 0x30ull);  // warm 1
            At<u64>(frame, 0x10) = t42;  // warm 1
            if (v66 != 0x30ull) {  // warm 1
             u64 nl10 = (u64)((u64)v64 + 0x30);  // warm 1
             u64 nl11 = (u64)((u64)v65 + 0x30);  // warm 1
             l10 = nl10;  // warm 1
             l11 = nl11;  // warm 1
             continue;
            } else {
             break;
            }
           }
           u64 v67 = At<u64>((void*)v1, 0x20C8);  // warm 1
           u64 v68 = At<u64>(frame, 0x18);  // warm 1
           m171 = v67;  // warm 1
           m172 = v68;  // warm 1
          } else {
           m171 = v62;  // warm 1
           m172 = r10;  // warm 1
          }
          m182 = m171;  // warm 1
          m183 = m172;  // warm 1
          m184 = t38;  // warm 1
          goto tail8;  // warm 1
         }
         m176 = (u64)t38;
        }
        m225 = v60;
        m224 = m176;
        goto tail10;
       }
       tail8:;
       {
        u64 m201;
        if (m182 != 0) {
         u64 v69 = At<u64>(G_710182C348, 0x10);
         u64 v70 = At<u64>(G_710182C348, 0);
         u64 t43 = (u64)(m182 - v70);
         u64 t44 = (u64)(t43 >> 17);
         u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
         u64 t46 = (u64)((u8*)v69) + t45;
         u64 v71 = At<u64>((void*)t46, 0x0);
         u64 v72 = At<u64>(G_710182C368, 0);
         u64 t47 = (u64)((v71 == 0x0ull) ? v72 : v71);
         u64 m192;
         if (t47 == 0) {
          m192 = m183;
         } else {
          u64 v73 = At<u64>((void*)t47, 0x0);
          At<u64>(frame, 0x18) = m183;
          u64 v74 = At<u64>((void*)v73, 0x30);
          ((void (*)(u64, u64))v74)(t47, m182);
          u64 v75 = At<u64>(frame, 0x18);
          m192 = v75;
         }
         m201 = m192;
        } else {
         m201 = m183;
        }
        m210 = m201;
        m211 = m184;
        goto tail9;
       }
       tail9:;
       {
        u32 v76 = At<u32>((void*)v1, 0x20C0);
        At<u64>((void*)v1, 0x20C8) = m210;
        At<u32>((void*)v1, 0x20C4) = m211;
        m225 = v76;
        m224 = (u64)m211;
        goto tail10;
       }
       tail10:;
       {
        u64 v77 = At<u64>((void*)v1, 0x20C8);
        u32 t48 = (u32)(m225 + 0x1u);
        At<u32>((void*)v1, 0x20C0) = t48;
        u64 t49 = (u64)(v77 + (u64)(s64)(s32)m225 * (u64)(s64)(s32)0x30u);
        u64 r13 = Fn_memcpy(t49, l3, 0x30);
        u64 v78 = At<u64>((void*)v1, 0x20C8);
        At<u64>((void*)v1, 0x20D0) = v78;
        m231 = r13;
        m233 = m224;
        goto tail11;
       }
       tail11:;
       {
        u32 v79 = At<u32>((void*)t1, 0x0);
        u32 t50 = (u32)(v79 + 0x1u);
        At<u32>((void*)t1, 0x0) = t50;
        m239 = m231;
        m243 = 0x0;
        m245 = m233;
        goto tail12;
       }
       tail12:;
       m252 = m239;
       m256 = m243;
       m258 = m245;
      } else {
       m252 = l0;
       m256 = l1;
       m258 = l2;
      }
      m265 = m252;
      m269 = m256;
      m271 = m258;
     }
     if ((u64)((u64)l3 + 0x30) != t14) {
      u64 nl0 = m265;
      u64 nl1 = m269;
      u64 nl2 = m271;
      u64 nl3 = (u64)((u64)l3 + 0x30);
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      m278 = m265;
      break;
     }
    }
    m291 = m278;
    m300 = t14;
   }
   u64 v80 = (u64)(s32)self->mUnk3A8;
   u64 m417;
   if ((u32)v80 == 0) {
    m417 = m291;
   } else {
    u64 v81 = At<u64>(frame, 0x40);
    u64 t51 = (u64)(v80 << 2);
    u64 v82 = self->mUnk448;
    u64 m405;
    u64 l12 = m291;
    u64 l13 = t51;
    u64 l14 = m300;
    u64 l15 = v82;
    for (;;) {
     u32 v83 = At<u32>((void*)l15, 0x0);
     u64 m394;
     u64 m398;
     if ((u32)(v83 + 0x1u) == 0) {
      m394 = l12;
      m398 = l14;
     } else {
      u32 v84 = At<u32>((void*)v23, 0x18);
      u64 t52 = (u64)((u64)v83 & 0x1FFFFull);
      u32 t53 = (u32)(v84 == 0 ? 0 : (u32)t52 / v84);
      u32 t54 = (u32)((u32)t52 - t53 * v84);
      u64 m383;
      u64 m387;
      if (t54 != t11) {
       m383 = l12;
       m387 = l14;
      } else {
       u64 t56 = (u64)&((Elem10*)((u8*)v81 + 0x570160))[t52];
       u64 v85 = At<u64>((void*)t56, 0x0);
       u64 m373;
       if (v85 == 0) {
        m373 = l12;
       } else {
        u32 v86 = At<u32>((void*)v85, 0x18);
        u64 m363;
        if (v86 != v83) {
         m363 = l12;
        } else {
         u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
         u32 t57 = (u32)(v87 & 0x6u);
         u64 m353;
         if (t57 != 0x2u) {
          m353 = l12;
         } else {
          u64 v88 = At<u64>((void*)v85, 0x0);
          u64 v89 = At<u64>((void*)v88, 0x10);
          u64 r14 = ((u64 (*)(u64))v89)(v85);
          u64 m344;
          if ((u32)r14 != 0x351763D9u) {
           m344 = r14;
          } else {
           u64 v90 = At<u64>((void*)v85, 0x70);
           u64 m335;
           if (v90 == 0) {
            m335 = v90;
           } else {
            u64 v91 = At<u64>((void*)v90, 0x0);
            u64 v92 = At<u64>((void*)v91, 0x48);
            u64 r15 = ((u64 (*)(u64))v92)(v90);
            u64 m326;
            if ((((u32)r15 >> 0) & 1) == 0) {
             m326 = r15;
            } else {
             u32 v93 = At<u32>((void*)v85, 0x18);
             u32 t58 = (u32)(v93 & 0x1FFFFu);
             u32 v94 = At<u32>((void*)v23, 0x18);
             u32 t59 = (u32)(v94 == 0 ? 0 : t58 / v94);
             u32 t60 = (u32)(t58 - t59 * v94);
             u64 m317;
             if (t60 != t11) {
              m317 = r15;
             } else {
              u64 v95 = At<u64>((void*)v85, 0x70);
              u64 m308;
              if (v95 == 0) {
               m308 = v95;
              } else {
               u64 v96 = At<u64>((void*)v85, 0x30);
               u64 v97 = At<u64>(frame, 0x38);
               u64 v98 = At<u64>(frame, 0x40);
               u64 v99 = At<u64>(frame, 0x30);
               u32 v100 = (u32)At<u8>((void*)v96, 0x53);
               u64 v101 = At<u64>((void*)v95, 0x0);
               u64 v102 = At<u64>((void*)v101, 0x30);
               u64 r16 = ((u64 (*)(u64, u64, u64, u64, void*, u64, u32))v102)(v95, v98, v99, v97, (frame + 0x270), t1, (u64)v100);
               m308 = r16;
              }
              m317 = m308;
             }
             m326 = m317;
            }
            m335 = m326;
           }
           m344 = m335;
          }
          m353 = m344;
         }
         m363 = m353;
        }
        m373 = m363;
       }
       m383 = m373;
       m387 = v85;
      }
      m394 = m383;
      m398 = m387;
     }
     u64 t61 = (u64)(l13 - 0x4ull);
     if (l13 != 0x4ull) {
      u64 nl12 = m394;
      u64 nl13 = t61;
      u64 nl14 = m398;
      u64 nl15 = (u64)((u64)l15 + 0x4);
      l12 = nl12;
      l13 = nl13;
      l14 = nl14;
      l15 = nl15;
      continue;
     } else {
      m405 = m394;
      break;
     }
    }
    m417 = m405;
   }
   At<void*>(frame, 0x28) = (u8*)self + 0x80;
   u64 v103 = (u64)(s32)At<u32>(frame, 0x48);
   if (!((u32)v103 == 0)) {
    u64 v104 = At<u64>(frame, 0x40);
    u64 t62 = (u64)(v103 << 2);
    u64 v105 = At<u64>(frame, 0x268);
    u64 l16 = m417;
    u64 l17 = v105;
    u64 l18 = t62;
    for (;;) {
     u32 v106 = At<u32>((void*)l17, 0x0);
     u64 m508;
     if ((u32)(v106 + 0x1u) == 0) {
      m508 = l16;
     } else {
      u64 t63 = (u64)((u64)v106 & 0x1FFFFull);
      u64 t65 = (u64)&((Elem10*)((u8*)v104 + 0x570160))[t63];
      u64 v107 = At<u64>((void*)t65, 0x0);
      u64 m499;
      if (v107 == 0) {
       m499 = l16;
      } else {
       u32 v108 = At<u32>((void*)v107, 0x18);
       u64 m490;
       if (v108 != v106) {
        m490 = l16;
       } else {
        u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
        u32 t66 = (u32)(v109 & 0x6u);
        u64 m481;
        if (t66 != 0x2u) {
         m481 = l16;
        } else {
         u64 v110 = At<u64>((void*)v107, 0x0);
         u64 v111 = At<u64>((void*)v110, 0x10);
         u64 r17 = ((u64 (*)(u64))v111)(v107);
         u64 m472;
         if ((u32)r17 != 0x351763D9u) {
          m472 = r17;
         } else {
          u64 v112 = At<u64>((void*)v107, 0x70);
          u64 m463;
          if (v112 == 0) {
           m463 = v112;
          } else {
           u64 v113 = At<u64>((void*)v112, 0x0);
           u64 v114 = At<u64>((void*)v113, 0x48);
           u64 r18 = ((u64 (*)(u64))v114)(v112);
           u64 m454;
           if ((((u32)r18 >> 0) & 1) == 0) {
            m454 = r18;
           } else {
            u32 v115 = (u32)At<u8>((void*)v107, 0x81);
            u64 m445;
            if (v115 == 0) {
             goto tail15;
            }
            {
             u32 v116 = At<u32>((void*)v107, 0x18);
             u32 t67 = (u32)(v116 & 0x1FFFFu);
             u32 v117 = At<u32>((void*)v23, 0x18);
             u32 t68 = (u32)(v117 == 0 ? 0 : t67 / v117);
             u32 t69 = (u32)(t67 - t68 * v117);
             if (!(t69 == t11)) {
              goto tail15;
             }
             m445 = r18;
             goto tail16;
            }
            tail15:;
            {
             u64 v118 = At<u64>((void*)v107, 0x70);
             u64 m436;
             if (v118 == 0) {
              m436 = v118;
             } else {
              u64 v119 = At<u64>((void*)v107, 0x30);
              u64 v120 = At<u64>(frame, 0x38);
              u64 v121 = At<u64>(frame, 0x40);
              u64 v122 = At<u64>(frame, 0x30);
              u32 v123 = (u32)At<u8>((void*)v119, 0x53);
              u64 v124 = At<u64>((void*)v118, 0x0);
              u64 v125 = At<u64>((void*)v124, 0x30);
              u64 r19 = ((u64 (*)(u64, u64, u64, u64, void*, u64, u32))v125)(v118, v121, v122, v120, (frame + 0x270), t1, (u64)v123);
              m436 = r19;
             }
             m445 = m436;
            }
            tail16:;
            m454 = m445;
           }
           m463 = m454;
          }
          m472 = m463;
         }
         m481 = m472;
        }
        m490 = m481;
       }
       m499 = m490;
      }
      m508 = m499;
     }
     u64 t70 = (u64)(l18 - 0x4ull);
     if (l18 != 0x4ull) {
      u64 nl16 = m508;
      u64 nl17 = (u64)((u64)l17 + 0x4);
      u64 nl18 = t70;
      l16 = nl16;
      l17 = nl17;
      l18 = nl18;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v126 = At<u64>(frame, 0x260);
   if (v126 != 0) {
    u64 v127 = At<u64>(G_710182C348, 0x10);
    u64 v128 = At<u64>(G_710182C348, 0);
    u64 t71 = (u64)(v126 - v128);
    u64 t72 = (u64)(t71 >> 17);
    u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
    u64 t74 = (u64)((u8*)v127) + t73;
    u64 v129 = At<u64>((void*)t74, 0x0);
    u64 v130 = At<u64>(G_710182C368, 0);
    u64 t75 = (u64)((v129 == 0x0ull) ? v130 : v129);
    if (!(t75 == 0)) {
     u64 v131 = At<u64>((void*)t75, 0x0);
     u64 v132 = At<u64>((void*)v131, 0x30);
     ((void (*)(u64, u64))v132)(t75, v126);
    }
   }
   self->mUnk80 = 0x0;
   u64 v133 = At<u64>(frame, 0x28);
   self->mUnk88 = 0x0;
   self->mUnk390 = 0x0;
   u64 v134 = (u64)(s32)At<u32>((void*)v1, 0x1DB0);
   u64 r21 = Fn_Init2064B4(v133, v134);
   u64 v135 = (u64)(s32)At<u32>((void*)v1, 0x1DB0);
   u64 t76 = (u64)(v135 + (v135 << 1));
   u64 v136 = (u64)(s32)self->mUnk80;
   u64 v137 = At<u64>((void*)v1, 0x20D0);
   u64 t77 = (u64)(v136 + v135);
   u32 v138 = (u32)self->mUnk84;
   self->mUnk80 = (u32)t77;
   u64 t78 = (u64)(t76 << 4);
   u64 m698;
   u64 m695;
   u64 m739;
   u64 m742;
   u64 m735;
   u64 m738;
   u64 m773;
   u64 m770;
   u64 m767;
   u64 m774;
   u64 m812;
   u64 m810;
   u64 m807;
   u64 m803;
   u64 m844;
   u64 m880;
   u64 m740;
   u64 m772;
   u64 m809;
   u64 m846;
   u64 m882;
   u64 m893;
   u64 m897;
   u64 m932;
   u64 m839;
   u64 m875;
   u64 m924;
   u64 m942;
   if (!(v138 == 0)) {
    u64 v154 = self->mUnk398;
    m698 = v154;
    m695 = r21;
    goto tail17;
   }
   {
    u64 m631;
    u64 m661;
    u64 m680;
    if ((u32)t77 >= 0x11u) {
     self->mUnk84 = 0x1;  // warm 1
     u32 v139 = self->mUnk394;  // warm 1
     u64 m602;  // warm 1
     if (v139 < (u32)t77) {  // warm 1
      u64 t79 = (u64)(t77 + (t77 << 1));  // warm 1
      u64 t80 = (u64)(t79 << 4);  // warm 1
      u64 r22 = Fn__ZnamPKcPv(t80, G_71013B3A56, 0x0);  // warm 1
      u64 v140 = self->mUnk398;  // warm 1
      u64 v141 = (u64)(s32)self->mUnk390;  // warm 1
      u64 m578;  // warm 1
      u64 m576;  // warm 1
      if ((u32)v141 != 0) {  // warm 1
       u64 t81 = (u64)(v141 + (v141 << 1));  // warm 1
       u64 t82 = (u64)(t81 << 4);  // warm 1
       u64 m569;  // warm 1
       u64 l19 = v140;  // warm 1
       u8* l20 = (u8*)r22;  // warm 1
       u8* e21 = (u8*)((u64)(l20 + (t82)));
       for (;;) {  // warm 1
        u64 r23 = Fn_memcpy((u64)l20, l19, 0x30);  // warm 1
        u8* nl20 = l20 + 0x30;
        if (nl20 != e21) {  // warm 1
         u64 nl19 = (u64)((u64)l19 + 0x30);  // warm 1
         l19 = nl19;  // warm 1
         l20 = nl20;  // warm 1
         continue;
        } else {
         m569 = r23;  // warm 1
         break;
        }
       }
       u64 v142 = self->mUnk398;  // warm 1
       m578 = v142;  // warm 1
       m576 = m569;  // warm 1
      } else {
       m578 = v140;  // warm 1
       m576 = r22;  // warm 1
      }
      u64 m594;  // warm 1
      if (m578 != 0) {  // warm 1
       u64 v143 = At<u64>(G_710182C348, 0x10);  // warm 1
       u64 v144 = At<u64>(G_710182C348, 0);  // warm 1
       u64 t84 = (u64)(m578 - v144);  // warm 1
       u64 t85 = (u64)(t84 >> 17);  // warm 1
       u64 t86 = (u64)(t85 & 0x7FFFFFFFFFF8ull);  // warm 1
       u64 t87 = (u64)((u8*)v143) + t86;  // warm 1
       u64 v145 = At<u64>((void*)t87, 0x0);  // warm 1
       u64 v146 = At<u64>(G_710182C368, 0);  // warm 1
       u64 t88 = (u64)((v145 == 0x0ull) ? v146 : v145);  // warm 1
       u64 m586;  // warm 1
       if (t88 == 0) {  // warm 1
        m586 = t88;  // warm 1
       } else {
        u64 v147 = At<u64>((void*)t88, 0x0);  // warm 1
        u64 v148 = At<u64>((void*)v147, 0x30);  // warm 1
        u64 r24 = ((u64 (*)(u64, u64))v148)(t88, m578);  // warm 1
        m586 = r24;  // warm 1
       }
       m594 = m586;  // warm 1
      } else {
       m594 = m576;  // warm 1
      }
      self->mUnk398 = r22;  // warm 1
      self->mUnk394 = (u32)t77;  // warm 1
      m602 = m594;  // warm 1
     } else {
      m602 = r21;  // warm 1
     }
     u64 v149 = (u64)(s32)self->mUnk88;  // warm 1
     u64 m621;  // warm 1
     if ((u32)v149 != 0) {  // warm 1
      u64 t89 = (u64)(v149 + (v149 << 1));  // warm 1
      u64 t90 = (u64)(t89 << 4);  // warm 1
      u64 m614;  // warm 1
      u64 l22 = m602;  // warm 1
      u8* l23 = (u8*)self + 0x8C;  // warm 1
      u8* e24 = (u8*)((u64)(l23 + (t90)));
      for (;;) {  // warm 1
       u64 r25 = Fn_71002066A0((u64)((u64)self + 0x390), (u64)l23);  // warm 1
       u8* nl23 = l23 + 0x30;
       if (nl23 == e24) {  // warm 1
        m614 = r25;  // warm 1
        break;
       } else {
        u64 nl22 = r25;  // warm 1
        l22 = nl22;  // warm 1
        l23 = nl23;  // warm 1
        continue;
       }
      }
      m621 = m614;  // warm 1
     } else {
      m621 = m602;  // warm 1
     }
     u64 v150 = self->mUnk398;  // warm 1
     self->mUnk3A0 = v150;  // warm 1
     u32 v151 = (u32)self->mUnk84;  // warm 1
     if (v151 != 0) {  // warm 1
      m698 = v150;  // warm 1
      m695 = m621;  // warm 1
      goto tail17;  // warm 1
     } else {
      m631 = m621;  // warm 1
      goto tail25;  // warm 1
     }
    } else {
     m631 = r21;
     goto tail25;
    }
    tail25:;
    {
     if (!((u32)v135 == 0)) {
      u32 v152 = self->mUnk88;
      if (!(((v152 >> 31) & 1) != 0)) {
       u64 t92 = (u64)(s32)v152;
       u64 m650;
       if ((u32)t92 == 0) {
        m650 = m631;
       } else {
        u64 t93 = (u64)(t92 + (t92 << 1));
        u64 t94 = (u64)(t93 << 4);
        u64 t95 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x30u);
        u64 m643;
        u64 l25 = m631;
        u64 l26 = t94;
        for (;;) {
         u64 t96 = (u64)(t95 + l26);
         u64 t97 = (u64)(t96 + 0x5Cull);
         u64 t98 = (u64)((u64)(u64)self + l26);
         u64 t99 = (u64)(t98 + 0x5Cull);
         u64 r26 = Fn_memcpy(t97, t99, 0x30);
         u64 t100 = (u64)(l26 - 0x30ull);
         if (l26 != 0x30ull) {
          u64 nl25 = r26;
          u64 nl26 = t100;
          l25 = nl25;
          l26 = nl26;
          continue;
         } else {
          m643 = r26;
          break;
         }
        }
        m650 = m643;
       }
       m661 = m650;
       goto tail26;
      }
     }
     m680 = m631;
     goto tail27;
    }
    tail26:;
    {
     u64 m673;
     u64 l27 = m661;
     u8* l28 = (u8*)(v137);
     u64 l29 = (u64)((u64)self + 0x8C);
     u8* e30 = (u8*)((u64)(l28 + (t78)));
     for (;;) {
      u64 r27 = Fn_memcpy(l29, (u64)l28, 0x30);
      u8* nl28 = l28 + 0x30;
      if (nl28 != e30) {
       u64 nl27 = r27;
       u64 nl29 = (u64)((u64)l29 + 0x30);
       l27 = nl27;
       l28 = nl28;
       l29 = nl29;
       continue;
      } else {
       m673 = r27;
       break;
      }
     }
     u32 v153 = self->mUnk88;
     u32 t102 = (u32)(v153 + (u32)v135);
     self->mUnk88 = t102;
     m680 = m673;
     goto tail27;
    }
    tail27:;
    m942 = m680;
    goto tail28;
   }
   tail17:;
   {
    u64 v155 = (u64)(s32)self->mUnk390;
    u64 t103 = (u64)(v155 + v135);
    u64 v156 = (u64)(s32)self->mUnk394;
    if (t103 <= v156) {
     u64 m713;
     if ((s32)(u32)v155 < (s32)0x1u) {
      m713 = m695;
     } else {
      u64 t104 = (u64)(m698 + (u64)(s64)(s32)(u32)v135 * (u64)(s64)(s32)0x30u);
      u64 t105 = (u64)((u64)(s64)(s32)(u32)v155 * (u64)(s64)(s32)0x30u);
      u64 t106 = (u64)(t105 - 0x30ull);
      u64 m707;
      u64 l31 = m695;
      u64 l32 = v155;
      u64 l33 = t106;
      for (;;) {
       u64 v157 = self->mUnk398;
       u64 t107 = (u64)(t104 + l33);
       u64 t108 = (u64)(v157 + l33);
       u64 r28 = Fn_memcpy(t107, t108, 0x30);
       if ((u64)((u64)l32 - 0x1) != 0) {
        u64 nl31 = r28;
        u64 nl32 = (u64)((u64)l32 - 0x1);
        u64 nl33 = (u64)((u64)l33 - 0x30);
        l31 = nl31;
        l32 = nl32;
        l33 = nl33;
        continue;
       } else {
        m707 = r28;
        break;
       }
      }
      m713 = m707;
     }
     m893 = m713;
     m897 = m698;
     goto tail23;
    } else {
     u32 t109 = (u32)((u32)v156 << 1);
     u32 t110 = (u32)(((u32)v156 == 0x0u) ? 0x4u : t109);
     u64 t111 = (u64)(s32)t110;
     u64 l34 = t111;
     for (;;) {
      u64 t112 = (u64)(l34 << 1);
      if (l34 < t103) {
       l34 = t112;
       continue;
      } else {
       break;
      }
     }
     u64 t113 = (u64)(l34 + (l34 << 1));
     u64 t114 = (u64)(t113 << 4);
     u64 m729;
     u64 m725;
     u64 m728;
     if (t114 == 0) {
      m729 = m698;  // warm 1
      m725 = t114;  // warm 1
      m728 = 0x0;  // warm 1
     } else {
      u64 r29 = Fn__ZnamPKcPv(t114, G_71013B3A56, 0x0);
      u64 v158 = self->mUnk398;
      m729 = v158;
      m725 = r29;
      m728 = r29;
     }
     m739 = m698;
     m742 = m729;
     m735 = m725;
     m738 = m728;
     m740 = l34;
     goto tail18;
    }
   }
   tail18:;
   {
    u64 t115 = (u64)(m739 - m742);
    At<u64>(frame, 0x40) = v135;
    u64 t116 = (u64)(((__int128)(s64)t115 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t117 = (u64)((s64)t116 >> 3);
    u64 t118 = (u64)(t117 + (t116 >> 63));
    u64 m759;
    u64 m755;
    if ((s64)t115 < (s64)0x1ull) {
     m759 = 0x0;
     m755 = m735;
    } else {
     u64 t119 = (u64)(((s64)t118 > (s64)0x1ull) ? t118 : 0x0ull + 1);
     u64 m748;
     u64 l35 = m735;
     u64 l36 = t119;
     u64 l37 = 0x0;
     for (;;) {
      u64 v159 = self->mUnk398;
      u64 t120 = (u64)(m738 + l37);
      u64 t121 = (u64)(v159 + l37);
      u64 r30 = Fn_memcpy(t120, t121, 0x30);
      u64 t122 = (u64)(l36 - 0x1ull);
      if (l36 != 0x1ull) {
       u64 nl35 = r30;
       u64 nl36 = t122;
       u64 nl37 = (u64)((u64)l37 + 0x30);
       l35 = nl35;
       l36 = nl36;
       l37 = nl37;
       continue;
      } else {
       m748 = r30;
       break;
      }
     }
     m759 = t119;
     m755 = m748;
    }
    m773 = m759;
    m770 = m738;
    m767 = m755;
    m774 = t118;
    m772 = m740;
    goto tail19;
   }
   tail19:;
   {
    u64 t123 = (u64)(t78 + 0x2Full);
    u64 m794;
    u64 m789;
    if (t123 < 0x5Full) {
     m794 = m773;
     m789 = m767;
    } else {
     u64 v160 = At<u64>(frame, 0x40);
     u64 t124 = (u64)(m770 + m773 * 0x30ull);
     u64 t125 = (u64)(m773 + v160);
     u64 m782;
     u64 l38 = m767;
     u8* l39 = (u8*)(v137);
     u64 l40 = t124;
     u8* e41 = (u8*)((u64)(l39 + (v160) * 0x30));
     for (;;) {
      u64 r31 = Fn_memcpy(l40, (u64)l39, 0x30);
      u8* nl39 = l39 + 0x30;
      if (nl39 != e41) {
       u64 nl38 = r31;
       u64 nl40 = (u64)((u64)l40 + 0x30);
       l38 = nl38;
       l39 = nl39;
       l40 = nl40;
       continue;
      } else {
       m782 = r31;
       break;
      }
     }
     m794 = t125;
     m789 = m782;
    }
    m812 = m774;
    m810 = m794;
    m807 = m770;
    m803 = m789;
    m809 = m772;
    goto tail20;
   }
   tail20:;
   {
    u64 v161 = (u64)(s32)self->mUnk390;
    u64 m827;
    if (m812 >= v161) {
     m827 = m803;
    } else {
     u64 t127 = (u64)(m812 + (m812 << 1));
     u64 t128 = (u64)(t127 << 4);
     u64 t129 = (u64)(m807 + m810 * 0x30ull);
     u64 m820;
     u64 l42 = m803;
     u64 l43 = t129;
     u64 l44 = t128;
     u64 l45 = m812;
     for (;;) {
      u64 v162 = self->mUnk398;
      u64 t130 = (u64)(v162 + l44);
      u64 r32 = Fn_memcpy(l43, t130, 0x30);
      u64 v163 = (u64)(s32)self->mUnk390;
      if ((u64)((u64)l45 + 0x1) < v163) {
       u64 nl42 = r32;
       u64 nl43 = (u64)((u64)l43 + 0x30);
       u64 nl44 = (u64)((u64)l44 + 0x30);
       u64 nl45 = (u64)((u64)l45 + 0x1);
       l42 = nl42;
       l43 = nl43;
       l44 = nl44;
       l45 = nl45;
       continue;
      } else {
       m820 = r32;
       break;
      }
     }
     m827 = m820;
    }
    m844 = m807;
    m846 = m809;
    m839 = m827;
    goto tail21;
   }
   tail21:;
   {
    u64 v164 = self->mUnk398;
    u64 m866;
    if (v164 != 0) {
     u64 v165 = At<u64>(G_710182C348, 0x10);  // warm 1
     u64 v166 = At<u64>(G_710182C348, 0);  // warm 1
     u64 t131 = (u64)(v164 - v166);  // warm 1
     u64 t132 = (u64)(t131 >> 17);  // warm 1
     u64 t133 = (u64)(t132 & 0x7FFFFFFFFFF8ull);  // warm 1
     u64 t134 = (u64)((u8*)v165) + t133;  // warm 1
     u64 v167 = At<u64>((void*)t134, 0x0);  // warm 1
     u64 v168 = At<u64>(G_710182C368, 0);  // warm 1
     u64 t135 = (u64)((v167 == 0x0ull) ? v168 : v167);  // warm 1
     u64 m857;  // warm 1
     if (t135 == 0) {  // warm 1
      m857 = t135;  // warm 1
     } else {
      u64 v169 = At<u64>((void*)t135, 0x0);  // warm 1
      u64 v170 = At<u64>((void*)v169, 0x30);  // warm 1
      u64 r33 = ((u64 (*)(u64, u64))v170)(t135, v164);  // warm 1
      m857 = r33;  // warm 1
     }
     m866 = m857;  // warm 1
    } else {
     m866 = m839;
    }
    m880 = m844;
    m882 = m846;
    m875 = m866;
    goto tail22;
   }
   tail22:;
   {
    u64 v171 = At<u64>(frame, 0x40);
    self->mUnk398 = m880;
    self->mUnk394 = (u32)m882;
    m932 = v171;
    m924 = m875;
    goto tail24;
   }
   tail23:;
   {
    u64 t136 = (u64)(t78 + 0x2Full);
    u64 m913;
    if (t136 < 0x5Full) {
     m913 = m893;
    } else {
     u64 m906;
     u64 l46 = m893;
     u64 l47 = v137;
     u64 l48 = v135;
     u64 l49 = m897;
     for (;;) {
      u64 r34 = Fn_memcpy(l49, l47, 0x30);
      u64 t137 = (u64)(l48 - 0x1ull);
      if (l48 != 0x1ull) {
       u64 nl46 = r34;
       u64 nl47 = (u64)((u64)l47 + 0x30);
       u64 nl48 = t137;
       u64 nl49 = (u64)((u64)l49 + 0x30);
       l46 = nl46;
       l47 = nl47;
       l48 = nl48;
       l49 = nl49;
       continue;
      } else {
       m906 = r34;
       break;
      }
     }
     m913 = m906;
    }
    m932 = v135;
    m924 = m913;
    goto tail24;
   }
   tail24:;
   {
    u32 v172 = self->mUnk390;
    u32 t138 = (u32)(v172 + (u32)m932);
    self->mUnk390 = t138;
    u64 v173 = self->mUnk398;
    self->mUnk3A0 = v173;
    m942 = m924;
    goto tail28;
   }
   tail28:;
   m964 = m942;
  }
  m993 = m964;
 }
 return m993;
}
