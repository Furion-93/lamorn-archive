// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CB178[] __asm__("g_71013CB178");
extern u8 G_71017855A0[] __asm__("g_71017855A0");
extern u8 G_7101831E80[] __asm__("g_7101831E80");
void Fn_710013A9B0(u64, u64, void*, u64, u64) __asm__("Fn_710013A9B0");
void Fn_710013B350(u64, u32, u32, void*, u64) __asm__("Fn_710013B350");
void Fn_710013D0A0(u64, u64, u64, u64, u64, u32, u64) __asm__("Fn_710013D0A0");
void Fn_Init13E770(u64, u64, u64) __asm__("_Z10Init13E770P9Obj13E770PhS1_");

struct Obj13A170 {
 u8 mPad0[0x40];
 u64 mUnk40;  // 0x40
 u32 mUnk48;  // 0x48
 u16 mUnk4C;  // 0x4C
 u8 mPad4E[0x2];
 u32 mUnk50;  // 0x50
};

u32 Init13A170(Obj13A170* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0);

// 0x710013A170
u32 Init13A170(Obj13A170* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, f32 f0) {
 alignas(16) u8 frame[0xC0];
 u32 v0 = self->mUnk50;
 if ((s32)v0 < (s32)0x1u) {
  return 0x1;
 } else {
  u32 v1 = self->mUnk48;
  if (v1 > 0x5u) {
   return 0x0;  // cold
  } else {
   u64 v2 = self->mUnk40;
   At<u64>(frame, 0x18) = (u64)v1;
   At<void*>(frame, 0x20) = self;
   u64 v3 = At<u64>((void*)v2, 0xB8);
   u32 v4 = (u32)self->mUnk4C;
   At<u64>(frame, 0x8) = (u64)v4;
   At<u64>(frame, 0x10) = v3;
   f32 l0 = f0;
   u64 l1 = (u64)(u64)self;
   u64 l2 = (u64)v1;
   u64 l3 = 0x0;
   u64 l4 = 0x0;
   u64 l5 = 0x1;
   u64 l6 = 0x0;
   u64 l7 = a3;
   u64 l8 = a4;
   u64 l9 = a5;
   for (;;) {
    u64 v5 = At<u64>((void*)l1, 0x58);
    u64 v6 = At<u64>(frame, 0x10);
    At<u64>(frame, 0x28) = l3;
    u64 t0 = (u64)(v5 + l3 * 0xCull);
    u64 v7 = (u64)(s32)At<u32>((void*)t0, 0x0);
    u64 t1 = (u64)((u8*)v6) + (v7 << 3);
    u64 v8 = At<u64>((void*)t1, 0x0);
    u64 m552;
    u64 m559;
    u64 m561;
    u64 m562;
    u64 m563;
    u64 m564;
    if ((u32)l2 > 0x4u) {
     u64 v9 = At<u64>((void*)v8, 0x88);
     u32 v10 = At<u32>((void*)v9, 0x98);
     u32 t2 = (u32)(v10 + 0x7u);
     if (!(t2 < 0x8u)) {
      u64 v11 = At<u64>((void*)v9, 0x190);
      u64 v12 = At<u64>((void*)v9, 0x198);
      u32 t3 = (u32)(t2 >> 3);
      u64 t4 = (u64)((u64)t3 - 0x1ull);
      u64 m4;
      if (t4 >= 0x3ull) {
       u64 t5 = (u64)((u64)t3 & 0x1FFFFFFCull);
       u64 l10 = 0x0;
       for (;;) {
        u64 t6 = (u64)((u64)((u64)v12 + 0x1) + l10);
        u64 t7 = (u64)((u64)((u64)v11 + 0x1) + l10);
        u32 v13 = (u32)At<u8>((void*)t6, -0x1);
        u32 v14 = (u32)At<u8>((void*)t7, -0x1);
        u32 t8 = (u32)(v14 | v13);
        u32 v15 = (u32)At<u8>((void*)t7, 0x0);
        At<u8>((void*)t7, -0x1) = (u8)t8;
        u32 v16 = (u32)At<u8>((void*)t6, 0x0);
        u32 t9 = (u32)(v15 | v16);
        u32 v17 = (u32)At<u8>((void*)t7, 0x1);
        At<u8>((void*)t7, 0x0) = (u8)t9;
        u32 v18 = (u32)At<u8>((void*)t6, 0x1);
        u32 t10 = (u32)(v17 | v18);
        At<u8>((void*)t7, 0x1) = (u8)t10;
        u32 v19 = (u32)At<u8>((void*)t7, 0x2);
        u32 v20 = (u32)At<u8>((void*)t6, 0x2);
        u32 t11 = (u32)(v19 | v20);
        At<u8>((void*)t7, 0x2) = (u8)t11;
        if (t5 != (u64)((u64)l10 + 0x4)) {
         l10 = (u64)((u64)l10 + 0x4);
         continue;
        } else {
         break;
        }
       }
       m4 = (u64)((u64)l10 + 0x4);
      } else {
       m4 = 0x0;
      }
      u64 t12 = (u64)((u64)t3 & 0x3ull);
      if (!(t12 == 0)) {
       u64 t13 = (u64)(v11 + m4);
       u64 t14 = (u64)(v12 + m4);
       u64 l11 = t12;
       u64 l12 = t14;
       u64 l13 = t13;
       for (;;) {
        u32 v21 = (u32)At<u8>((void*)l12, 0x0);
        u64 t15 = (u64)(l11 - 0x1ull);
        u32 v22 = (u32)At<u8>((void*)l13, 0x0);
        u32 t16 = (u32)(v22 | v21);
        At<u8>((void*)l13, 0x0) = (u8)t16;
        if (l11 != 0x1ull) {
         u64 nl11 = t15;
         u64 nl12 = (u64)((u64)l12 + 0x1);
         u64 nl13 = (u64)((u64)l13 + 0x1);
         l11 = nl11;
         l12 = nl12;
         l13 = nl13;
         continue;
        } else {
         break;
        }
       }
      }
     }
     m552 = l4;
     m559 = l5;
     m561 = l6;
     m562 = l7;
     m563 = l8;
     m564 = l9;
    } else {
     u32 v23 = At<u32>((void*)t0, 0x4);
     u32 v24 = At<u32>((void*)t0, 0x8);
     u64 m518;
     u64 m525;
     u64 m527;
     u64 m528;
     u64 m529;
     u64 m530;
     switch ((u32)l2) {
     case 3:
      {
       u32 t17 = (u32)(v24 + v23);
       u64 m41;
       u64 m42;
       u64 m43;
       if (t17 <= v23) {
        m41 = l7;
        m42 = l8;
        m43 = l9;
       } else {
        u64 v25 = At<u64>((void*)v8, 0x1B0);
        u64 v26 = At<u64>(frame, 0x8);
        u64 t18 = (u64)(v25 + (u64)(u64)(u32)(u32)v26 * (u64)(u64)(u32)0x30u);
        Fn_710013B350(v8, (u64)v23, (u64)t17, (u8*)v8 + 0xC8, t18);
        m41 = 0x0;
        m42 = 0x0;
        m43 = 0x0;
       }
       m518 = l4;
       m525 = l5;
       m527 = l6;
       m528 = m41;
       m529 = m42;
       m530 = m43;
      }
      break;
     case 1:
      {
       u32 t19 = (u32)(v24 + v23);
       u64 m255;
       u64 m260;
       u64 m261;
       u64 m262;
       if (t19 <= v23) {
        m255 = l4;
        m260 = l7;
        m261 = l8;
        m262 = l9;
       } else {
        u64 v27 = At<u64>((void*)v8, 0xC0);
        u64 v28 = At<u64>((void*)v8, 0x88);
        u64 v29 = (u64)(s32)At<u32>((void*)v27, 0x3B0);
        u64 v30 = At<u64>((void*)v28, 0x198);
        f32 v31 = At<f32>((void*)v27, 0x3C8);
        u64 t20 = (u64)(v28 + (v29 << 4));
        u32 v32 = (u32)At<u8>((void*)v27, 0x3CD);
        u32 v33 = (u32)At<u8>((void*)v27, 0x3CE);
        u32 v34 = (u32)At<u8>((void*)v27, 0x3CF);
        u64 v35 = At<u64>((void*)v27, 0x3C8);
        u64 v36 = At<u64>((void*)t20, 0x1A8);
        u64 m230;
        u64 m233;
        u64 m234;
        u64 m235;
        u64 l14 = l1;
        u64 l15 = l4;
        u64 l16 = (u64)v23;
        u64 l17 = l7;
        u64 l18 = l8;
        u64 l19 = l9;
        for (;;) {
         u64 v37 = At<u64>((void*)v8, 0x88);
         u64 v38 = At<u64>((void*)v37, 0x1E8);
         u64 t21 = (u64)(v38 + (l16 << 3));
         u32 v39 = At<u32>((void*)t21, 0x0);
         u32 v40 = At<u32>((void*)t21, 0x4);
         u64 m208;
         u64 m212;
         u64 m215;
         u64 m216;
         u64 m217;
         if (v39 >= v40) {
          m208 = l14;
          m212 = l15;
          m215 = l17;
          m216 = l18;
          m217 = l19;
         } else {
          u64 v41 = At<u64>((void*)v37, 0x80);
          u64 t22 = (u64)((u8*)v41) + (l16 << 3);
          u64 v42 = At<u64>((void*)t22, 0x0);
          u64 m193;
          u64 m195;
          u64 m198;
          u64 m199;
          u64 m200;
          u64 l20 = l14;
          u64 l21 = (u64)v39;
          u64 l22 = l15;
          u64 l23 = l17;
          u64 l24 = l18;
          u64 l25 = l19;
          for (;;) {
           u64 t23 = (u64)((l21 >> 3) & 0x1FFFFFFF);
           u64 t24 = (u64)(v36 + (l21 << 2));
           u32 t25 = (u32)((u32)l21 & 0x7u);
           u64 t26 = (u64)((u8*)v30) + t23;
           u32 v43 = (u32)At<u8>((void*)t26, 0x0);
           u32 t27 = (u32)(v43 >> (t25 & 31));
           u64 m178;
           u64 m180;
           u64 m183;
           u64 m184;
           u64 m185;
           if (((t27 >> 0) & 1) != 0) {
            u64 v44 = At<u64>((void*)v42, 0xA0);
            u64 m163;
            u64 m165;
            u64 m168;
            u64 m169;
            u64 m170;
            if (v44 == 0) {
             goto tail0;
            }
            {
             u32 v45 = At<u32>((void*)v42, 0x10);
             u32 m135;
             u64 m146;
             u64 m134;
             u64 m148;
             u32 m137;
             u64 m151;
             u64 m138;
             u64 m152;
             u64 m139;
             u64 m153;
             if (((v34 >> 0) & 1) != 0) {
              u32 t28 = (u32)(v45 - 0x1u);
              u32 t29 = (u32)((v33 < t28) ? v33 : t28);
              m135 = t29;
              m134 = l22;
              m137 = v43;
              m138 = l24;
              m139 = l25;
              goto tail1;
             }
             {
              u32 v46 = At<u32>((void*)v44, 0x0);
              if (v46 != 0x1u) {
               goto tail0;
              }
              u64 v47 = At<u64>((void*)v8, 0x88);
              u64 t30 = (u64)((l21 >> 1) & 0x7FFFFFFF);
              u32 t31 = (u32)(((u32)l21 & 0x1) << 2);
              u64 t32 = (u64)(v35 >> 32);
              u64 v48 = At<u64>((void*)v47, 0x118);
              u64 v49 = At<u64>((void*)v47, 0x150);
              u64 v50 = At<u64>((void*)v47, 0x160);
              u64 t33 = (u64)((u8*)v48) + t30;
              u32 v51 = (u32)At<u8>((void*)t33, 0x0);
              u64 t34 = (u64)((u8*)v50) + (l21 << 2);
              f32 v52 = At<f32>((void*)t34, 0x0);
              u32 t35 = (u32)(v51 >> (t31 & 31));
              u32 t36 = (u32)(t35 & 0xFu);
              u32 t37 = (u32)(t36 + (u32)t32);
              u64 t38 = (u64)(v49 + l21 * 0xCull);
              u64 m121;
              u64 m123;
              u32 m126;
              if (((v34 >> 1) & 1) != 0) {
               goto tail2;
              }
              {
               u32 v53 = (u32)At<u8>((void*)t24, 0x3);
               if (!(((v53 >> 0) & 1) != 0)) {
                goto tail2;
               }
               u32 v54 = (u32)At<u8>((void*)t24, 0x2);
               u32 m72;
               u64 m69;
               u64 m91;
               u64 m70;
               u64 m93;
               u32 m96;
               if (v54 != 0) {
                m72 = v54;
                m69 = t24;
                m70 = t38;
                goto tail3;
               }
               {
                u64 m58;
                u32 m57;
                if (v45 <= 0x1u) {
                 u32 t39 = (u32)(v45 - 0x1u);
                 m58 = 0x0;
                 m57 = t39;
                } else {
                 f32 v55 = At<f32>((void*)v27, 0x3BC);
                 f32 v56 = At<f32>((void*)t38, 0x0);
                 f32 v57 = At<f32>((void*)t38, 0x4);
                 f32 t40 = v55 - v56;
                 f32 v58 = At<f32>((void*)v27, 0x3C0);
                 f32 v59 = At<f32>((void*)t38, 0x8);
                 u32 t41 = (u32)(v45 - 0x1u);
                 f32 t42 = v58 - v57;
                 f32 v60 = At<f32>((void*)v27, 0x3C4);
                 f32 t43 = v31 * t40;
                 f32 t44 = v60 - v59;
                 f32 t45 = v31 * t42;
                 f32 t46 = v31 * t44;
                 [[gnu::nodebug]] f32 t47 = t45 * t45;
                 [[gnu::nodebug]] f32 t48 = __builtin_elementwise_fma(t43, t43, t47);
                 f32 v61 = At<f32>((void*)v44, 0xC);
                 [[gnu::nodebug]] f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
                 f32 t50 = v52 * t49;
                 u64 m49;
                 if (v61 <= t50) {
                  u64 t51 = (u64)((u64)v45 - 0x2ull);
                  u64 m47;
                  u64 l26 = 0x0;
                  for (;;) {
                   if (t51 == l26) {
                    m47 = (u64)t41;
                    break;
                   } else {
                    u64 t52 = (u64)((u8*)v44 + 0x10) + (l26 << 2);
                    f32 v62 = At<f32>((void*)t52, 0x0);
                    if (v62 <= t50) {
                     l26 = (u64)((u64)l26 + 0x1);
                     continue;
                    } else {
                     m47 = (u64)((u64)l26 + 0x1);
                     break;
                    }
                   }
                  }
                  m49 = m47;
                 } else {
                  m49 = 0x0;
                 }
                 m58 = m49;
                 m57 = t41;
                }
                u32 t53 = (u32)((u32)m58 + (u32)(u8)t37);
                u32 v63 = (u32)At<u8>((void*)t24, 0x1);
                u32 t54 = (u32)((t53 > v32) ? t53 : v32);
                u32 t55 = (u32)((t54 < m57) ? t54 : m57);
                if (!(v63 == (u32)(u8)t55)) {
                 u32 v64 = (u32)At<u8>((void*)t24, 0x0);
                 u32 m62;
                 if (v64 == 0xFFu) {
                  goto tail4;
                 }
                 {
                  u32 v65 = (u32)At<u8>(G_7101831E80, 0);
                  if (!(v65 != 0)) {
                   goto tail4;
                  }
                  u32 t56 = (u32)(v65 - 0x1u);
                  m62 = t56;
                  goto tail5;
                 }
                 tail4:;
                 {
                  At<u8>((void*)t24, 0x0) = (u8)t55;
                  m62 = 0x0;
                 }
                 tail5:;
                 At<u8>((void*)t24, 0x1) = (u8)t55;
                 At<u8>((void*)t24, 0x2) = (u8)m62;
                 m72 = m62;
                 m69 = (u64)((u64)t24 + 0x1);
                 m70 = (u64)m57;
                 goto tail3;
                }
                m91 = (u64)((u64)t24 + 0x1);
                m93 = (u64)m57;
                m96 = v53;
                goto tail6;
               }
               tail3:;
               {
                u64 m82;
                u32 m85;
                if (((v53 >> 1) & 1) != 0) {
                 m82 = m69;
                 m85 = v53;
                } else {
                 u64 m78;
                 u32 m81;
                 if ((u32)(m72 & 0xFFu) == 0) {
                  m78 = m69;
                  m81 = v53;
                 } else {
                  u64 v66 = At<u64>((void*)v8, 0x88);
                  u32 m75;
                  u32 m77;
                  u64 l27 = v66;
                  for (;;) {
                   u32 t57 = __atomic_load_n((u32*)((u8*)v66 + 0x1E0), __ATOMIC_ACQUIRE);
                   u32 t58 = (u32)(t57 + 0x1u);
                   u32 t59 = t57;
                   u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v66 + 0x1E0), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                   if (t60 != 0) {
                    l27 = (u64)t57;
                    continue;
                   } else {
                    m75 = t57;
                    m77 = t60;
                    break;
                   }
                  }
                  u64 v67 = At<u64>((void*)v8, 0x88);
                  u32 v68 = At<u32>((void*)v27, 0x3B0);
                  u32 t61 = (u32)((v68 & ~((u32)0x1FFFFFFF << 3)) | (((u32)l21 & 0x1FFFFFFF) << 3));
                  u64 v69 = At<u64>((void*)v67, 0x1D8);
                  u64 t62 = (u64)((u8*)v69) + ((u64)(u32)m75 << 2);
                  At<u32>((void*)t62, 0x0) = t61;
                  u32 v70 = (u32)At<u8>((void*)t24, 0x3);
                  u32 t63 = (u32)(v70 | 0x2u);
                  At<u8>((void*)t24, 0x3) = (u8)t63;
                  m78 = (u64)t63;
                  m81 = m77;
                 }
                 m82 = m78;
                 m85 = m81;
                }
                m91 = m82;
                m93 = m70;
                m96 = m85;
               }
               tail6:;
               m121 = m91;
               m123 = m93;
               m126 = m96;
               goto tail7;
              }
              tail2:;
              {
               u64 m113;
               u32 m112;
               u64 m114;
               if (v45 <= 0x1u) {
                u32 t64 = (u32)(v45 - 0x1u);
                m113 = 0x0;
                m112 = t64;
                m114 = (u64)t31;
               } else {
                f32 v71 = At<f32>((void*)v27, 0x3BC);
                u32 t65 = (u32)(v45 - 0x1u);
                f32 v72 = At<f32>((void*)t38, 0x8);
                f32 v73 = At<f32>((void*)t38, 0x0);
                f32 v74 = At<f32>((void*)t38, 0x4);
                f32 t66 = v71 - v73;
                f32 v75 = At<f32>((void*)v27, 0x3C0);
                f32 t67 = v75 - v74;
                f32 v76 = At<f32>((void*)v27, 0x3C4);
                f32 t68 = v31 * t66;
                f32 t69 = v76 - v72;
                f32 t70 = v31 * t67;
                f32 t71 = v31 * t69;
                f32 t72 = t70 * t70;
                f32 t73 = __builtin_elementwise_fma(t68, t68, t72);
                f32 v77 = At<f32>((void*)v44, 0xC);
                [[gnu::nodebug]] f32 t74 = __builtin_elementwise_fma(t71, t71, t73);
                f32 t75 = v52 * t74;
                u64 m104;
                u64 m105;
                if (v77 <= t75) {
                 u64 t76 = (u64)((u64)v45 - 0x2ull);
                 u64 m102;
                 u64 l28 = 0x0;
                 for (;;) {
                  if (t76 == l28) {
                   m102 = (u64)t65;
                   break;
                  } else {
                   u64 t77 = (u64)((u8*)v44 + 0x10) + (l28 << 2);
                   f32 v78 = At<f32>((void*)t77, 0x0);
                   if (v78 <= t75) {
                    l28 = (u64)((u64)l28 + 0x1);
                    continue;
                   } else {
                    m102 = (u64)((u64)l28 + 0x1);
                    break;
                   }
                  }
                 }
                 m104 = m102;
                 m105 = (u64)((u64)v44 + 0x10);
                } else {
                 m104 = 0x0;
                 m105 = (u64)t31;
                }
                m113 = m104;
                m112 = t65;
                m114 = m105;
               }
               u32 t78 = (u32)((u32)m113 + (u32)(u8)t37);
               u32 t79 = (u32)((t78 > v32) ? t78 : v32);
               u32 t80 = (u32)((t79 < m112) ? t79 : m112);
               m135 = t80;
               m134 = t38;
               m137 = m112;
               m138 = m113;
               m139 = m114;
               goto tail1;
              }
              tail7:;
              m146 = m121;
              m148 = m123;
              m151 = (u64)((u64)t24 + 0x3);
              m152 = (u64)m126;
              m153 = (u64)((u64)t24 + 0x2);
              goto tail8;
             }
             tail1:;
             {
              At<u8>((void*)t24, 0x0) = (u8)m135;
              At<u8>((void*)t24, 0x1) = (u8)m135;
              At<u8>((void*)t24, 0x2) = 0x0;
              m146 = t24;
              m148 = m134;
              m151 = (u64)m137;
              m152 = m138;
              m153 = m139;
             }
             tail8:;
             m163 = m146;
             m165 = m148;
             m168 = m151;
             m169 = m152;
             m170 = m153;
             goto tail9;
            }
            tail0:;
            {
             At<u8>((void*)t24, 0x0) = 0x0;
             At<u16>((void*)t24, 0x1) = 0x0;
             m163 = t24;
             m165 = l22;
             m168 = (u64)v43;
             m169 = l24;
             m170 = l25;
            }
            tail9:;
            m178 = m163;
            m180 = m165;
            m183 = m168;
            m184 = m169;
            m185 = m170;
           } else {
            At<u8>((void*)t24, 0x0) = 0xFF;
            At<u16>((void*)t24, 0x1) = 0xFF;
            m178 = t24;
            m180 = l22;
            m183 = (u64)v43;
            m184 = l24;
            m185 = l25;
           }
           if (v40 != (u32)(u64)((u64)l21 + 0x1)) {
            u64 nl20 = m178;
            u64 nl21 = (u64)((u64)l21 + 0x1);
            u64 nl22 = m180;
            u64 nl23 = m183;
            u64 nl24 = m184;
            u64 nl25 = m185;
            l20 = nl20;
            l21 = nl21;
            l22 = nl22;
            l23 = nl23;
            l24 = nl24;
            l25 = nl25;
            continue;
           } else {
            m193 = m178;
            m195 = m180;
            m198 = m183;
            m199 = m184;
            m200 = m185;
            break;
           }
          }
          m208 = m193;
          m212 = m195;
          m215 = m198;
          m216 = m199;
          m217 = m200;
         }
         if ((u64)((u64)l16 + 0x1) == (u64)t19) {
          m230 = m212;
          m233 = m215;
          m234 = m216;
          m235 = m217;
          break;
         } else {
          u64 nl14 = m208;
          u64 nl15 = m212;
          u64 nl16 = (u64)((u64)l16 + 0x1);
          u64 nl17 = m215;
          u64 nl18 = m216;
          u64 nl19 = m217;
          l14 = nl14;
          l15 = nl15;
          l16 = nl16;
          l17 = nl17;
          l18 = nl18;
          l19 = nl19;
          continue;
         }
        }
        m255 = m230;
        m260 = m233;
        m261 = m234;
        m262 = m235;
       }
       m518 = m255;
       m525 = l5;
       m527 = l6;
       m528 = m260;
       m529 = m261;
       m530 = m262;
      }
      break;
     case 0:
      {
       u64 v79 = At<u64>((void*)v8, 0x88);
       u64 v80 = At<u64>((void*)v8, 0xC0);
       u64 v81 = At<u64>((void*)v79, 0x210);
       u32 m305;
       u64 m303;
       u64 m306;
       u64 m307;
       if (v81 != 0) {
        u32 v82 = At<u32>((void*)v79, 0x208);
        u32 t81 = (u32)(v82 + 0x7u);
        u64 m289;
        u64 m290;
        if (v23 != 0) {
         m289 = l7;
         m290 = l8;
        } else {
         Fn_Init13E770(v8, v80, v81);
         u32 v83 = At<u32>((void*)v80, 0x3B0);
         if (v83 == 0x2u) {
          if (!(t81 < 0x8u)) {
           u64 v84 = At<u64>((void*)v8, 0x88);
           u32 t82 = (u32)(t81 >> 3);
           u64 v85 = At<u64>((void*)v84, 0x198);
           u64 v86 = At<u64>((void*)v84, 0xA8);
           u64 l29 = (u64)t82;
           u64 l30 = v85;
           u64 l31 = v86;
           for (;;) {
            u32 v87 = (u32)At<u8>((void*)l31, 0x0);
            u64 t83 = (u64)(l29 - 0x1ull);
            u32 v88 = (u32)At<u8>((void*)l30, 0x0);
            u32 t84 = (u32)(v88 & v87);
            At<u8>((void*)l30, 0x0) = (u8)t84;
            if (l29 != 0x1ull) {
             u64 nl29 = t83;
             u64 nl30 = (u64)((u64)l30 + 0x1);
             u64 nl31 = (u64)((u64)l31 + 0x1);
             l29 = nl29;
             l30 = nl30;
             l31 = nl31;
             continue;
            } else {
             break;
            }
           }
          }
         }
         m289 = 0x0;
         m290 = 0x0;
        }
        u32 t85 = (u32)(t81 & 0xFFFFFFF8u);
        u32 t86 = (u32)((t85 > v23) ? t85 : v23);
        m305 = t86;
        m303 = (u64)t81;
        m306 = m289;
        m307 = m290;
       } else {
        m305 = v23;
        m303 = l4;
        m306 = l7;
        m307 = l8;
       }
       u32 t87 = (u32)(v24 + v23);
       u32 t88 = (u32)(t87 - m305);
       u64 m352;
       u64 m353;
       u64 m354;
       if (t87 <= m305) {
        m352 = m306;
        m353 = m307;
        m354 = (u64)t88;
       } else {
        u64 v89 = At<u64>((void*)v80, 0x28);
        u32 t89 = (u32)(m305 >> 3);
        u32 v90 = At<u32>((void*)v8, 0x200);
        u64 v91 = At<u64>((void*)v8, 0x208);
        u64 v92 = At<u64>((void*)v89, 0xE8);
        u64 t90 = (u64)(v91 + (u64)t89);
        u64 t91 = (u64)((v90 == 0x0u) ? 0x0ull : t90);
        u64 m311;
        if (v92 == 0) {
         m311 = v89;
        } else {
         u32 v93 = (u32)At<u8>((void*)v8, 0x35);
         u32 v94 = (u32)At<u8>((void*)v8, 0x34);
         u32 t92 = (u32)(((u32)(v93 & 0x8u) == 0) ? v94 : 0x0u);
         u64 v95 = At<u64>((void*)v89, 0xD0);
         u64 t93 = (u64)((u64)t92 & 0xFFull);
         u64 t94 = (u64)((u8*)v95) + t93;
         u32 v96 = (u32)At<u8>((void*)t94, 0x0);
         u64 v97 = At<u64>((void*)v89, 0xE0);
         u64 t95 = (u64)(v97 + (u64)(u64)(u32)v96 * (u64)(u64)(u32)0xCCu);
         m311 = t95;
        }
        u64 v98 = At<u64>((void*)v8, 0x88);
        u64 v99 = At<u64>((void*)v98, 0x148);
        u64 t96 = (u64)(v99 + (u64)(u64)(u32)m305 * (u64)(u64)(u32)0x18u);
        u64 v100 = At<u64>((void*)v98, 0x238);
        u64 v101 = At<u64>((void*)v98, 0x198);
        u64 t97 = (u64)(v100 + ((u64)(u32)m305 << 2));
        u64 t98 = (u64)(v101 + (u64)t89);
        Fn_710013D0A0(v89, m311, t96, t97, t91, (u64)t88, t98);
        u64 v102 = At<u64>((void*)v8, 0x88);
        u64 v103 = At<u64>((void*)v102, 0x188);
        if (v103 != 0) {
         u32 t99 = (u32)(t87 + 0x7u);  // cold
         if (!(t89 >= (t99 >> 3))) {  // cold
          u64 v104 = At<u64>((void*)v102, 0x198);  // cold
          u32 t100 = (u32)(t99 >> 3);  // cold
          u64 t101 = (u64)((u64)m305 >> 3);  // cold
          u32 t102 = (u32)(t100 - t89);  // cold
          u64 t103 = (u64)(v103 + ((u64)m305 >> 3));  // cold
          u32 t104 = (u32)(t102 + (u32)t101);  // cold
          u64 t105 = (u64)(t101 - (u64)t104);  // cold
          u64 t106 = (u64)(v104 + ((u64)m305 >> 3));  // cold
          u64 l32 = t103;  // cold
          u64 l33 = t105;  // cold
          u64 l34 = t106;  // cold
          for (;;) {  // cold
           u32 v105 = (u32)At<u8>((void*)l32, 0x0);  // cold
           u64 t107 = (u64)(l33 + 0x1ull);  // cold
           u32 v106 = (u32)At<u8>((void*)l34, 0x0);  // cold
           u32 t108 = (u32)(v106 & v105);  // cold
           At<u8>((void*)l34, 0x0) = (u8)t108;  // cold
           if (!((u64)(l33 + 0x1ull) < l33)) {  // cold
            u64 nl32 = (u64)((u64)l32 + 0x1);  // cold
            u64 nl33 = t107;  // cold
            u64 nl34 = (u64)((u64)l34 + 0x1);  // cold
            l32 = nl32;  // cold
            l33 = nl33;  // cold
            l34 = nl34;  // cold
            continue;
           } else {
            break;
           }
          }
         }
        }
        u32 v107 = At<u32>((void*)v80, 0x3B0);
        if (!(v107 != 0x2u)) {
         u32 t109 = (u32)(t87 + 0x7u);
         if (!(t89 >= (t109 >> 3))) {
          u64 v108 = At<u64>((void*)v8, 0x88);
          u32 t110 = (u32)(t109 >> 3);
          u64 t111 = (u64)((u64)t110 - (u64)t89);
          u64 v109 = At<u64>((void*)v108, 0x198);
          u64 v110 = At<u64>((void*)v108, 0xA8);
          u64 t112 = (u64)(v109 + (u64)t89);
          u64 t113 = (u64)(v110 + (u64)t89);
          u64 l35 = t113;
          u64 l36 = t111;
          u64 l37 = t112;
          for (;;) {
           u32 v111 = (u32)At<u8>((void*)l35, 0x0);
           u64 t114 = (u64)(l36 - 0x1ull);
           u32 v112 = (u32)At<u8>((void*)l37, 0x0);
           u32 t115 = (u32)(v112 & v111);
           At<u8>((void*)l37, 0x0) = (u8)t115;
           if (l36 != 0x1ull) {
            u64 nl35 = (u64)((u64)l35 + 0x1);
            u64 nl36 = t114;
            u64 nl37 = (u64)((u64)l37 + 0x1);
            l35 = nl35;
            l36 = nl36;
            l37 = nl37;
            continue;
           } else {
            break;
           }
          }
         }
        }
        m352 = 0x0;
        m353 = 0x0;
        m354 = 0x0;
       }
       m518 = m303;
       m525 = l5;
       m527 = l6;
       m528 = m352;
       m529 = m353;
       m530 = m354;
      }
      break;
     case 4:
      {
       u32 t116 = (u32)(v24 + v23);
       u64 m485;
       u64 m491;
       u64 m492;
       u64 m493;
       u64 m494;
       u64 m495;
       if (t116 <= v23) {
        m485 = l4;
        m491 = l5;
        m492 = l6;
        m493 = l7;
        m494 = l8;
        m495 = l9;
       } else {
        u64 v113 = At<u64>((void*)v8, 0xB8);
        At<u64>(frame, 0x30) = v113;
        u64 v114 = At<u64>((void*)v8, 0xC0);
        At<u64>(frame, 0x0) = v114;
        u64 m464;
        u64 m469;
        u64 m470;
        u64 m471;
        u64 m472;
        u64 m473;
        f32 l38 = l0;
        u64 l39 = l1;
        u64 l40 = l4;
        u64 l41 = (u64)v23;
        u64 l42 = l5;
        u64 l43 = l6;
        u64 l44 = l7;
        u64 l45 = l8;
        u64 l46 = l9;
        for (;;) {
         u64 v115 = At<u64>((void*)v8, 0x88);
         u64 t117 = (u64)((l41 >> 3) & 0x1FFFFFFF);
         u32 t118 = (u32)((u32)l41 & 0x7u);
         u32 t119 = (u32)((u32)l42 << (t118 & 31));
         u64 v116 = At<u64>((void*)v115, 0x198);
         u64 t120 = (u64)((u8*)v116) + t117;
         u32 v117 = (u32)At<u8>((void*)t120, 0x0);
         u64 m442;
         u64 m445;
         u64 m450;
         u64 m451;
         u64 m452;
         u64 m453;
         u64 m454;
         if ((u32)(v117 & t119) == 0) {
          m442 = l39;
          m445 = l40;
          m450 = l42;
          m451 = t117;
          m452 = l44;
          m453 = l45;
          m454 = l46;
         } else {
          u64 v118 = At<u64>((void*)v115, 0x68);
          u64 v119 = At<u64>((void*)v115, 0x70);
          u64 t121 = (u64)((u8*)v119) + t117;
          u32 v120 = (u32)At<u8>((void*)t121, 0x0);
          u32 t122 = (u32)(v120 & t119);
          u64 t123 = (u64)((u8*)v118) + t117;
          u32 v121 = (u32)At<u8>((void*)t123, 0x0);
          u32 t124 = (u32)(v121 & t119);
          u32 t125 = (u32)(t124 | t122);
          u64 m425;
          u64 m428;
          u64 m431;
          u64 m432;
          u64 m433;
          u64 m434;
          u64 m435;
          if (t125 == 0) {
           m425 = l39;
           m428 = l40;
           m431 = l42;
           m432 = t117;
           m433 = l44;
           m434 = l45;
           m435 = l46;
          } else {
           u64 v122 = At<u64>((void*)v115, 0x50);
           u64 v123 = At<u64>((void*)v115, 0x148);
           u64 t126 = (u64)(v122 + l41 * 0x78ull);
           u64 v124 = At<u64>((void*)v8, 0x0);
           u64 t127 = (u64)(v123 + l41 * 0x18ull);
           u64 v125 = At<u64>((void*)v124, 0xB0);
           u64 r3 = ((u64 (*)(u64))v125)(v8);
           u64 v126 = At<u64>(frame, 0x30);
           At<u64>(frame, 0x48) = r3;
           At<u64>(frame, 0x50) = t127;
           At<u64>(frame, 0x58) = t126;
           At<void*>(frame, 0x38) = G_71017855A0;
           At<u64>(frame, 0x40) = v126;
           u64 m388;
           u64 m391;
           if (t122 == 0) {
            m388 = r3;
            m391 = t117;
           } else {
            u64 v127 = At<u64>((void*)v8, 0x88);
            u64 v128 = At<u64>((void*)v127, 0x190);
            u64 t128 = (u64)((u8*)v128) + t117;
            u32 v129 = (u32)At<u8>((void*)t128, 0x0);
            u64 m378;
            u64 m381;
            if ((u32)(v129 & t119) != 0) {
             m378 = r3;
             m381 = t117;
            } else {
             u64 t129 = (u64)(v122 + l41 * 0x78ull);
             u64 v130 = (u64)(s32)At<u32>((void*)t129, 0x38);
             u64 m368;
             u64 m371;
             if ((u32)v130 != 0) {
              u64 v131 = At<u64>((void*)t129, 0x40);  // cold
              u64 t130 = (u64)(v130 << 3);  // cold
              u64 m361;  // cold
              u64 m363;  // cold
              u64 l47 = v131;  // cold
              u64 l48 = t130;  // cold
              for (;;) {  // cold
               u64 v132 = At<u64>((void*)l47, 0x0);  // cold
               u64 v133 = At<u64>(frame, 0x30);  // cold
               u64 v134 = At<u64>((void*)v132, 0x0);  // cold
               u64 v135 = At<u64>((void*)v134, 0x48);  // cold
               u64 r4 = ((u64 (*)(u64, u64, void*))v135)(v132, v133, (frame + 0x38));  // cold
               u64 t131 = (u64)(l48 - 0x8ull);  // cold
               if (l48 == 0x8ull) {  // cold
                m361 = r4;  // cold
                m363 = t131;  // cold
                break;
               } else {
                u64 nl47 = (u64)((u64)l47 + 0x8);  // cold
                u64 nl48 = t131;  // cold
                l47 = nl47;  // cold
                l48 = nl48;  // cold
                continue;
               }
              }
              m368 = m361;  // cold
              m371 = m363;  // cold
             } else {
              m368 = r3;
              m371 = t117;
             }
             m378 = m368;
             m381 = m371;
            }
            m388 = m378;
            m391 = m381;
           }
           u64 m415;
           u64 m417;
           if (t124 == 0) {
            m415 = m388;
            m417 = v122;
           } else {
            u64 t132 = (u64)(v122 + l41 * 0x78ull);
            u64 v136 = (u64)(s32)At<u32>((void*)t132, 0x48);
            u64 m405;
            u64 m407;
            if ((u32)v136 == 0) {
             m405 = m388;
             m407 = v122;
            } else {
             u64 v137 = At<u64>((void*)t132, 0x50);
             u64 t133 = (u64)(v136 << 3);
             u64 m398;
             u64 l49 = m388;
             u64 l50 = v137;
             u64 l51 = t133;
             for (;;) {
              u64 v138 = At<u64>((void*)l50, 0x0);
              u64 v139 = At<u64>(frame, 0x30);
              u64 v140 = At<u64>(frame, 0x0);
              u64 v141 = At<u64>((void*)v138, 0x0);
              u64 v142 = At<u64>((void*)v141, 0x50);
              u64 r5 = ((u64 (*)(u64, u64, u64, void*))v142)(v138, v139, v140, (frame + 0x38));
              u64 t134 = (u64)(l51 - 0x8ull);
              if (l51 == 0x8ull) {
               m398 = r5;
               break;
              } else {
               u64 nl49 = r5;
               u64 nl50 = (u64)((u64)l50 + 0x8);
               u64 nl51 = t134;
               l49 = nl49;
               l50 = nl50;
               l51 = nl51;
               continue;
              }
             }
             m405 = m398;
             m407 = (u64)((u64)l50 + 0x8);
            }
            m415 = m405;
            m417 = m407;
           }
           m425 = m415;
           m428 = m417;
           m431 = 0x1;
           m432 = m391;
           m433 = 0x0;
           m434 = 0x0;
           m435 = 0x0;
          }
          m442 = m425;
          m445 = m428;
          m450 = m431;
          m451 = m432;
          m452 = m433;
          m453 = m434;
          m454 = m435;
         }
         if (t116 == (u32)(u64)((u64)l41 + 0x1)) {
          m464 = m445;
          m469 = m450;
          m470 = m451;
          m471 = m452;
          m472 = m453;
          m473 = m454;
          break;
         } else {
          u64 nl39 = m442;
          u64 nl40 = m445;
          u64 nl41 = (u64)((u64)l41 + 0x1);
          u64 nl42 = m450;
          u64 nl43 = m451;
          u64 nl44 = m452;
          u64 nl45 = m453;
          u64 nl46 = m454;
          l39 = nl39;
          l40 = nl40;
          l41 = nl41;
          l42 = nl42;
          l43 = nl43;
          l44 = nl44;
          l45 = nl45;
          l46 = nl46;
          continue;
         }
        }
        m485 = m464;
        m491 = m469;
        m492 = m470;
        m493 = m471;
        m494 = m472;
        m495 = m473;
       }
       m518 = m485;
       m525 = m491;
       m527 = m492;
       m528 = m493;
       m529 = m494;
       m530 = m495;
      }
      break;
     case 2:
      {
       u64 v143 = At<u64>((void*)v8, 0xC0);
       u64 v144 = (u64)(s32)At<u32>((void*)v143, 0x3B0);
       u32 v145 = (u32)At<u8>((void*)v143, 0x428);
       u64 m500;
       u64 m499;
       if (v145 == 0) {
        goto tail10;
       }
       {
        u32 v146 = (u32)At<u8>((void*)v8, 0x36);
        if (((v146 >> 3) & 1) != 0) {
         goto tail10;
        }
        u64 v147 = At<u64>((void*)v8, 0x88);
        u64 t135 = (u64)(v147 + (v144 << 3));
        u64 t136 = (u64)(t135 + 0x168ull);
        m500 = v147;
        m499 = t136;
        goto tail11;
       }
       tail10:;
       {
        u64 v148 = At<u64>((void*)v8, 0x88);
        m500 = v148;
        m499 = (u64)((u64)v148 + 0x180);
       }
       tail11:;
       u64 t137 = (u64)(m500 + (v144 << 3));
       u64 v149 = At<u64>((void*)m499, 0x0);
       u64 v150 = At<u64>((void*)t137, 0x1F0);
       Fn_710013A9B0(v8, v143, (u8*)v8 + 0xC8, v149, v150);
       m518 = l4;
       m525 = l5;
       m527 = l6;
       m528 = 0x0;
       m529 = 0x0;
       m530 = 0x0;
      }
      break;
     }
     m552 = m518;
     m559 = m525;
     m561 = m527;
     m562 = m528;
     m563 = m529;
     m564 = m530;
    }
    u64 v151 = At<u64>(frame, 0x20);
    u64 v152 = At<u64>(frame, 0x28);
    u64 v153 = (u64)(s32)At<u32>((void*)v151, 0x50);
    u64 v154 = At<u64>(frame, 0x18);
    if ((s64)(u64)((u64)v152 + 0x1) < (s64)v153) {
     u64 nl1 = v151;
     u64 nl2 = v154;
     u64 nl3 = (u64)((u64)v152 + 0x1);
     u64 nl4 = m552;
     u64 nl5 = m559;
     u64 nl6 = m561;
     u64 nl7 = m562;
     u64 nl8 = m563;
     u64 nl9 = m564;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     l4 = nl4;
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     l8 = nl8;
     l9 = nl9;
     continue;
    } else {
     break;
    }
   }
   return 0x1;
  }
 }
}
