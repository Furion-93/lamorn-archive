// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

void Fn_Init3C004(void*, u64, void*, u64, u64, u64) __asm__("_Z9Init3C004P8Obj3C004PhS1_mmm");

struct Obj2B8F0 {
 u32 mUnk00;  // 0x00
 u32 mUnk04;  // 0x04
 u8 mPad8[0xAEE48];
 u32 mUnkAEE50;  // 0xAEE50
 u8 mPadAEE54[0x2C];
 u32 mUnkAEE80;  // 0xAEE80
};

u64 Fn_710002B8F0(Obj2B8F0* self, u8* a1, f32 f0) __asm__("Fn_710002B8F0");

// 0x710002B8F0
u64 Fn_710002B8F0(Obj2B8F0* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xB0];
 At<u64>(frame, 0x20) = (u64)(u64)a1;
 self->mUnkAEE50 = 0x0;
 At<void*>(frame, 0x0) = (u8*)self + 0x5001C;
 u64 t0 = (u64)(a1) + 0x6F0178ull;
 u64 v0 = At<u64>((void*)t0, 0x0);
 u32 v1 = At<u32>((void*)v0, 0x10);
 u64 m208;
 u64 m188;
 if (v1 == 0) {
  m208 = 0x0;
  m188 = (u64)(u64)self;
 } else {
  At<u64>(frame, 0x8) = v0;
  At<void*>(frame, 0x30) = (u8*)self + 0x48010;
  At<void*>(frame, 0x28) = (u8*)self + 0x3C004;
  u64 v2 = At<u64>((void*)v0, 0x18);
  At<void*>(frame, 0x18) = (u8*)self + 0x38008;
  u64 m178;
  u64 m172;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = v2;
  u64 l3 = v2;
  u64 l4 = 0x0;
  u64 l5 = (u64)v1;
  for (;;) {
   u64 v3 = At<u64>((void*)l3, 0x0);
   At<u64>(frame, 0x10) = l3;
   u64 v4 = At<u64>((void*)v3, 0x10);
   u64 m165;
   u64 m170;
   f32 m162;
   u64 m163;
   u64 m169;
   if (v4 == 0) {
    m165 = l2;
    m170 = l5;
    m162 = l0;
    m163 = l1;
    m169 = l4;
   } else {
    u64 m157;
    u32 m160;
    f32 l6 = l0;
    u64 l7 = l1;
    u64 l8 = v4;
    for (;;) {
     u64 v5 = At<u64>((void*)l8, 0x0);
     u64 v6 = At<u64>(frame, 0x20);
     u64 v7 = At<u64>((void*)v5, 0x70);
     new ((frame + 0x38)) Result(((Result (*)(u64, u64))v7)(l8, v6));
     u32 v8 = self->mUnk00;
     if ((s32)v8 < (s32)0x1u) {
      goto tail0;  // cold
     }
     {
      u32 v9 = At<u32>((void*)l8, 0x18);
      u32 v10 = self->mUnk04;
      if (v10 == v9) {
       goto tail1;
      }
      {
       u64 t1 = (u64)((u64)v8 - 0x1ull);
       u64 l9 = 0x0;
       u64 l10 = (u64)((u64)self + 0x3C);
       for (;;) {
        if ((u8*)t1 == (u8*)l9) {
         goto tail0;  // cold
        } else {
         u32 v11 = At<u32>((void*)l10, 0x0);
         if (v11 != v9) {
          u64 nl9 = (u64)((u64)l9 + 0x1);
          u64 nl10 = (u64)((u64)l10 + 0x38);
          l9 = nl9;
          l10 = nl10;
          continue;
         } else {
          if ((u64)((u64)l9 + 0x1) >= (u64)v8) {
           goto tail0;  // cold
          } else {
           void* m5;
           if (v10 == v9) {
            goto tail1;
           } else {
            u64 l11 = (u64)((u64)self + 0x3C);
            u64 l12 = 0x0;
            for (;;) {
             if ((u8*)t1 == (u8*)l12) {
              break;
             } else {
              u32 v12 = At<u32>((void*)l11, 0x0);
              if (v12 != v9) {
               u64 nl11 = (u64)((u64)l11 + 0x38);
               u64 nl12 = (u64)((u64)l12 + 0x1);
               l11 = nl11;
               l12 = nl12;
               continue;
              } else {
               if ((u64)((u64)l12 + 0x1) >= (u64)v8) {
                break;
               } else {
                m5 = (u8*)l12 + 0x1;
                goto tail2;
               }
              }
             }
            }
            break;
           }
           tail2:;
           {
            u64 t2 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)m5 * 0x38ull);
            u64 v13 = At<u64>(frame, 0x38);
            u64 v14 = At<u64>(frame, 0x40);
            At<u64>((void*)t2, 0x4) = v13;
            At<u64>((void*)t2, 0xC) = v14;
            u64 v15 = At<u64>(frame, 0x48);
            u32 v16 = At<u32>((void*)t2, 0x1C);
            At<u64>((void*)t2, 0x14) = v15;
            u32 m18;
            f32 m14;
            if (v16 == 0) {
             m18 = 0x0;
             m14 = 0.0f;
            } else {
             u32 t3 = (u32)(v16 - 0x1u);
             u64 t4 = (u64)((u64)((u64)self + 0x38004) + ((u64)v16 << 2));
             u64 t5 = (u64)((u64)((u64)self + 0x38004) + ((u64)(u32)t3 << 2));
             u32 m10;
             f32 m6;
             u64 l13 = t5;
             u64 l14 = (u64)v16;
             u64 l15 = t4;
             for (;;) {
              u32 v17 = At<u32>((void*)l13, 0x0);
              u64 t6 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x38u);
              f32 v18 = At<f32>((void*)t6, 0x4);
              u32 v19 = At<u32>((void*)l15, 0x0);
              u64 t7 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v19 * (u64)(u64)(u32)0x38u);
              f32 v20 = At<f32>((void*)t7, 0x4);
              if (v18 > v20) {
               u64 t8 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x38u);
               At<u32>((void*)t8, 0x1C) = (u32)l14;
               u32 t9 = (u32)((u32)l14 - 0x1u);
               u32 v21 = At<u32>((void*)l15, 0x0);
               u64 t10 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v21 * (u64)(u64)(u32)0x38u);
               At<u32>((void*)t10, 0x1C) = t9;
               u32 v22 = At<u32>((void*)l13, 0x0);
               u32 v23 = At<u32>((void*)l15, 0x0);
               At<u32>((void*)l13, 0x0) = v23;
               At<u32>((void*)l15, 0x0) = v22;
               if ((u32)l14 != 0x1u) {
                u64 nl13 = (u64)((u64)l13 - 0x4);
                u64 nl14 = (u64)t9;
                u64 nl15 = (u64)((u64)l15 - 0x4);
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                continue;
               } else {
                m10 = 0x0;
                m6 = v18;
                break;
               }
              } else {
               m10 = (u32)l14;
               m6 = v18;
               break;
              }
             }
             m18 = m10;
             m14 = m6;
            }
            u64 v24 = At<u64>(frame, 0x28);
            u32 v25 = At<u32>((void*)v24, 0x0);
            u32 t11 = (u32)(v25 - 0x1u);
            f32 m29;
            if (m18 >= t11) {
             m29 = m14;
            } else {
             u64 t12 = (u64)(((u64)m18 & 0xFFFFFFFF) << 2);
             u64 v26 = At<u64>(frame, 0x18);
             u64 t13 = (u64)((u8*)self + 0x38004) + t12;
             u32 v27 = At<u32>((void*)t13, 0x0);
             u64 t14 = (u64)(v26 + t12);
             f32 m22;
             f32 l16 = m14;
             u64 l17 = (u64)m18;
             u64 l18 = (u64)v27;
             u64 l19 = t14;
             for (;;) {
              u32 v28 = At<u32>((void*)l19, 0x0);
              u64 t15 = (u64)((u64)((u64)self + 0x4) + l18 * 0x38ull);
              u64 t16 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v28 * (u64)(u64)(u32)0x38u);
              f32 v29 = At<f32>((void*)t15, 0x4);
              f32 v30 = At<f32>((void*)t16, 0x4);
              if (v30 < v29) {
               u64 t17 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v28 * (u64)(u64)(u32)0x38u);
               At<u32>((void*)t17, 0x1C) = (u32)l17;
               u32 t18 = (u32)((u32)l17 + 0x1u);
               u32 v31 = At<u32>((void*)l19, -0x4);
               u64 t19 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v31 * (u64)(u64)(u32)0x38u);
               At<u32>((void*)t19, 0x1C) = t18;
               u32 v32 = At<u32>((void*)l19, -0x4);
               u32 v33 = At<u32>((void*)l19, 0x0);
               At<u32>((void*)l19, -0x4) = v33;
               At<u32>((void*)l19, 0x0) = v32;
               u64 v34 = At<u64>(frame, 0x28);
               u32 v35 = At<u32>((void*)v34, 0x0);
               u32 t20 = (u32)(v35 - 0x1u);
               if ((u64)((u64)l17 + 0x1) < (u64)t20) {
                f32 nl16 = v30;
                u64 nl17 = (u64)((u64)l17 + 0x1);
                u64 nl18 = (u64)v32;
                u64 nl19 = (u64)((u64)l19 + 0x4);
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
               } else {
                m22 = v30;
                break;
               }
              } else {
               m22 = v30;
               break;
              }
             }
             m29 = m22;
            }
            u64 t21 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)m5 * 0x38ull);
            u32 v36 = At<u32>((void*)t21, 0x28);
            u32 m47;
            f32 m44;
            if (v36 == 0) {
             m47 = 0x0;
             m44 = m29;
            } else {
             u32 t22 = (u32)(v36 - 0x1u);
             u64 t23 = (u64)((u64)((u64)self + 0x44010) + ((u64)v36 << 2));
             u64 t24 = (u64)((u64)((u64)self + 0x44010) + ((u64)(u32)t22 << 2));
             u32 m39;
             f32 m36;
             f32 l20 = m29;
             u64 l21 = (u64)v36;
             u64 l22 = t23;
             u64 l23 = t24;
             for (;;) {
              u32 v37 = At<u32>((void*)l23, 0x0);
              u64 t25 = (u64)((u64)((u64)self + 0x10) + (u64)(u64)(u32)v37 * (u64)(u64)(u32)0x38u);
              f32 v38 = At<f32>((void*)t25, 0x4);
              u32 v39 = At<u32>((void*)l22, 0x0);
              u64 t26 = (u64)((u64)((u64)self + 0x10) + (u64)(u64)(u32)v39 * (u64)(u64)(u32)0x38u);
              f32 v40 = At<f32>((void*)t26, 0x4);
              if (v38 > v40) {
               u64 t27 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v37 * (u64)(u64)(u32)0x38u);
               At<u32>((void*)t27, 0x28) = (u32)l21;
               u32 t28 = (u32)((u32)l21 - 0x1u);
               u32 v41 = At<u32>((void*)l22, 0x0);
               u64 t29 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v41 * (u64)(u64)(u32)0x38u);
               At<u32>((void*)t29, 0x28) = t28;
               u32 v42 = At<u32>((void*)l23, 0x0);
               u32 v43 = At<u32>((void*)l22, 0x0);
               At<u32>((void*)l23, 0x0) = v43;
               At<u32>((void*)l22, 0x0) = v42;
               if ((u32)l21 != 0x1u) {
                f32 nl20 = v38;
                u64 nl21 = (u64)t28;
                u64 nl22 = (u64)((u64)l22 - 0x4);
                u64 nl23 = (u64)((u64)l23 - 0x4);
                l20 = nl20;
                l21 = nl21;
                l22 = nl22;
                l23 = nl23;
                continue;
               } else {
                m39 = 0x0;
                m36 = v38;
                break;
               }
              } else {
               m39 = (u32)l21;
               m36 = v38;
               break;
              }
             }
             m47 = m39;
             m44 = m36;
            }
            u64 v44 = At<u64>(frame, 0x30);
            u32 v45 = At<u32>((void*)v44, 0x0);
            u32 t30 = (u32)(v45 - 0x1u);
            if (m47 >= t30) {
             break;
            } else {
             u64 t31 = (u64)((u8*)self + 0x44010) + ((u64)(u32)m47 << 2);
             u32 v46 = At<u32>((void*)t31, 0x0);
             f32 l24 = m44;
             u64 l25 = (u64)m47;
             u64 l26 = (u64)v46;
             for (;;) {
              u64 t32 = (u64)((u8*)self + 0x44014) + (l25 << 2);
              u32 v47 = At<u32>((void*)t32, 0x0);
              u64 t33 = (u64)((u64)((u64)self + 0x10) + l26 * 0x38ull);
              u64 t34 = (u64)((u64)((u64)self + 0x10) + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x38u);
              f32 v48 = At<f32>((void*)t33, 0x4);
              f32 v49 = At<f32>((void*)t34, 0x4);
              if (v49 < v48) {
               u64 t35 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v47 * (u64)(u64)(u32)0x38u);
               u32 t36 = (u32)((u32)l25 + 0x1u);
               At<u32>((void*)t35, 0x28) = (u32)l25;
               u64 t37 = (u64)((u8*)self + 0x44010) + (l25 << 2);
               u32 v50 = At<u32>((void*)t37, 0x0);
               u64 t38 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v50 * (u64)(u64)(u32)0x38u);
               At<u32>((void*)t38, 0x28) = t36;
               u64 t39 = (u64)((u8*)self + 0x44014) + (l25 << 2);
               u32 v51 = At<u32>((void*)t39, 0x0);
               u64 t40 = (u64)((u8*)self + 0x44010) + (l25 << 2);
               u32 v52 = At<u32>((void*)t40, 0x0);
               u64 t41 = (u64)((u8*)self + 0x44010) + (l25 << 2);
               At<u32>((void*)t41, 0x0) = v51;
               u64 v53 = At<u64>(frame, 0x30);
               u64 t42 = (u64)((u8*)self + 0x44014) + (l25 << 2);
               At<u32>((void*)t42, 0x0) = v52;
               u32 v54 = At<u32>((void*)v53, 0x0);
               u32 t43 = (u32)(v54 - 0x1u);
               if ((u64)((u64)l25 + 0x1) < (u64)t43) {
                f32 nl24 = v49;
                u64 nl25 = (u64)((u64)l25 + 0x1);
                u64 nl26 = (u64)v52;
                l24 = nl24;
                l25 = nl25;
                l26 = nl26;
                continue;
               } else {
                break;
               }
              } else {
               break;
              }
             }
             break;
            }
           }
          }
         }
        }
       }
       goto tail4;
      }
      tail1:;
      {
       u64 t44 = (u64)((u64)((u64)self + 0x4) + 0x0ull * 0x38ull);
       u64 v55 = At<u64>(frame, 0x38);
       u64 v56 = At<u64>(frame, 0x40);
       At<u64>((void*)t44, 0x4) = v55;
       At<u64>((void*)t44, 0xC) = v56;
       u64 v57 = At<u64>(frame, 0x48);
       u32 v58 = At<u32>((void*)t44, 0x1C);
       At<u64>((void*)t44, 0x14) = v57;
       u32 m83;
       f32 m79;
       if (v58 == 0) {
        m83 = 0x0;
        m79 = 0.0f;
       } else {
        u32 t45 = (u32)(v58 - 0x1u);
        u64 t46 = (u64)((u64)((u64)self + 0x38004) + ((u64)v58 << 2));
        u64 t47 = (u64)((u64)((u64)self + 0x38004) + ((u64)(u32)t45 << 2));
        u32 m75;
        f32 m71;
        u64 l27 = t47;
        u64 l28 = (u64)v58;
        u64 l29 = t46;
        for (;;) {
         u32 v59 = At<u32>((void*)l27, 0x0);
         u64 t48 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v59 * (u64)(u64)(u32)0x38u);
         f32 v60 = At<f32>((void*)t48, 0x4);
         u32 v61 = At<u32>((void*)l29, 0x0);
         u64 t49 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v61 * (u64)(u64)(u32)0x38u);
         f32 v62 = At<f32>((void*)t49, 0x4);
         if (v60 > v62) {
          u64 t50 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v59 * (u64)(u64)(u32)0x38u);
          At<u32>((void*)t50, 0x1C) = (u32)l28;
          u32 t51 = (u32)((u32)l28 - 0x1u);
          u32 v63 = At<u32>((void*)l29, 0x0);
          u64 t52 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v63 * (u64)(u64)(u32)0x38u);
          At<u32>((void*)t52, 0x1C) = t51;
          u32 v64 = At<u32>((void*)l27, 0x0);
          u32 v65 = At<u32>((void*)l29, 0x0);
          At<u32>((void*)l27, 0x0) = v65;
          At<u32>((void*)l29, 0x0) = v64;
          if ((u32)l28 != 0x1u) {
           u64 nl27 = (u64)((u64)l27 - 0x4);
           u64 nl28 = (u64)t51;
           u64 nl29 = (u64)((u64)l29 - 0x4);
           l27 = nl27;
           l28 = nl28;
           l29 = nl29;
           continue;
          } else {
           m75 = 0x0;
           m71 = v60;
           break;
          }
         } else {
          m75 = (u32)l28;
          m71 = v60;
          break;
         }
        }
        m83 = m75;
        m79 = m71;
       }
       u64 v66 = At<u64>(frame, 0x28);
       u32 v67 = At<u32>((void*)v66, 0x0);
       u32 t53 = (u32)(v67 - 0x1u);
       f32 m94;
       if (m83 >= t53) {
        m94 = m79;
       } else {
        u64 t54 = (u64)(((u64)m83 & 0xFFFFFFFF) << 2);
        u64 v68 = At<u64>(frame, 0x18);
        u64 t55 = (u64)((u8*)self + 0x38004) + t54;
        u32 v69 = At<u32>((void*)t55, 0x0);
        u64 t56 = (u64)(v68 + t54);
        f32 m87;
        f32 l30 = m79;
        u64 l31 = (u64)m83;
        u64 l32 = (u64)v69;
        u64 l33 = t56;
        for (;;) {
         u32 v70 = At<u32>((void*)l33, 0x0);
         u64 t57 = (u64)((u64)((u64)self + 0x4) + l32 * 0x38ull);
         u64 t58 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x38u);
         f32 v71 = At<f32>((void*)t57, 0x4);
         f32 v72 = At<f32>((void*)t58, 0x4);
         if (v72 < v71) {
          u64 t59 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x38u);
          At<u32>((void*)t59, 0x1C) = (u32)l31;
          u32 t60 = (u32)((u32)l31 + 0x1u);
          u32 v73 = At<u32>((void*)l33, -0x4);
          u64 t61 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v73 * (u64)(u64)(u32)0x38u);
          At<u32>((void*)t61, 0x1C) = t60;
          u32 v74 = At<u32>((void*)l33, -0x4);
          u32 v75 = At<u32>((void*)l33, 0x0);
          At<u32>((void*)l33, -0x4) = v75;
          At<u32>((void*)l33, 0x0) = v74;
          u64 v76 = At<u64>(frame, 0x28);
          u32 v77 = At<u32>((void*)v76, 0x0);
          u32 t62 = (u32)(v77 - 0x1u);
          if ((u64)((u64)l31 + 0x1) < (u64)t62) {
           f32 nl30 = v72;
           u64 nl31 = (u64)((u64)l31 + 0x1);
           u64 nl32 = (u64)v74;
           u64 nl33 = (u64)((u64)l33 + 0x4);
           l30 = nl30;
           l31 = nl31;
           l32 = nl32;
           l33 = nl33;
           continue;
          } else {
           m87 = v72;
           break;
          }
         } else {
          m87 = v72;
          break;
         }
        }
        m94 = m87;
       }
       u64 t63 = (u64)((u64)((u64)self + 0x4) + 0x0ull * 0x38ull);
       u32 v78 = At<u32>((void*)t63, 0x28);
       u32 m112;
       f32 m109;
       if (v78 == 0) {
        m112 = 0x0;
        m109 = m94;
       } else {
        u32 t64 = (u32)(v78 - 0x1u);
        u64 t65 = (u64)((u64)((u64)self + 0x44010) + ((u64)v78 << 2));
        u64 t66 = (u64)((u64)((u64)self + 0x44010) + ((u64)(u32)t64 << 2));
        u32 m104;
        f32 m101;
        f32 l34 = m94;
        u64 l35 = (u64)v78;
        u64 l36 = t65;
        u64 l37 = t66;
        for (;;) {
         u32 v79 = At<u32>((void*)l37, 0x0);
         u64 t67 = (u64)((u64)((u64)self + 0x10) + (u64)(u64)(u32)v79 * (u64)(u64)(u32)0x38u);
         f32 v80 = At<f32>((void*)t67, 0x4);
         u32 v81 = At<u32>((void*)l36, 0x0);
         u64 t68 = (u64)((u64)((u64)self + 0x10) + (u64)(u64)(u32)v81 * (u64)(u64)(u32)0x38u);
         f32 v82 = At<f32>((void*)t68, 0x4);
         if (v80 > v82) {
          u64 t69 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v79 * (u64)(u64)(u32)0x38u);
          At<u32>((void*)t69, 0x28) = (u32)l35;
          u32 t70 = (u32)((u32)l35 - 0x1u);
          u32 v83 = At<u32>((void*)l36, 0x0);
          u64 t71 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v83 * (u64)(u64)(u32)0x38u);
          At<u32>((void*)t71, 0x28) = t70;
          u32 v84 = At<u32>((void*)l37, 0x0);
          u32 v85 = At<u32>((void*)l36, 0x0);
          At<u32>((void*)l37, 0x0) = v85;
          At<u32>((void*)l36, 0x0) = v84;
          if ((u32)l35 != 0x1u) {
           f32 nl34 = v80;
           u64 nl35 = (u64)t70;
           u64 nl36 = (u64)((u64)l36 - 0x4);
           u64 nl37 = (u64)((u64)l37 - 0x4);
           l34 = nl34;
           l35 = nl35;
           l36 = nl36;
           l37 = nl37;
           continue;
          } else {
           m104 = 0x0;
           m101 = v80;
           break;
          }
         } else {
          m104 = (u32)l35;
          m101 = v80;
          break;
         }
        }
        m112 = m104;
        m109 = m101;
       }
       u64 v86 = At<u64>(frame, 0x30);
       u32 v87 = At<u32>((void*)v86, 0x0);
       u32 t72 = (u32)(v87 - 0x1u);
       if (!(m112 >= t72)) {
        u64 t73 = (u64)((u8*)self + 0x44010) + ((u64)(u32)m112 << 2);
        u32 v88 = At<u32>((void*)t73, 0x0);
        f32 l38 = m109;
        u64 l39 = (u64)m112;
        u64 l40 = (u64)v88;
        for (;;) {
         u64 t74 = (u64)((u8*)self + 0x44014) + (l39 << 2);
         u32 v89 = At<u32>((void*)t74, 0x0);
         u64 t75 = (u64)((u64)((u64)self + 0x10) + l40 * 0x38ull);
         u64 t76 = (u64)((u64)((u64)self + 0x10) + (u64)(u64)(u32)v89 * (u64)(u64)(u32)0x38u);
         f32 v90 = At<f32>((void*)t75, 0x4);
         f32 v91 = At<f32>((void*)t76, 0x4);
         if (v91 < v90) {
          u64 t77 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v89 * (u64)(u64)(u32)0x38u);
          u32 t78 = (u32)((u32)l39 + 0x1u);
          At<u32>((void*)t77, 0x28) = (u32)l39;
          u64 t79 = (u64)((u8*)self + 0x44010) + (l39 << 2);
          u32 v92 = At<u32>((void*)t79, 0x0);
          u64 t80 = (u64)((u64)((u64)self + 0x4) + (u64)(u64)(u32)v92 * (u64)(u64)(u32)0x38u);
          At<u32>((void*)t80, 0x28) = t78;
          u64 t81 = (u64)((u8*)self + 0x44014) + (l39 << 2);
          u32 v93 = At<u32>((void*)t81, 0x0);
          u64 t82 = (u64)((u8*)self + 0x44010) + (l39 << 2);
          u32 v94 = At<u32>((void*)t82, 0x0);
          u64 t83 = (u64)((u8*)self + 0x44010) + (l39 << 2);
          At<u32>((void*)t83, 0x0) = v93;
          u64 v95 = At<u64>(frame, 0x30);
          u64 t84 = (u64)((u8*)self + 0x44014) + (l39 << 2);
          At<u32>((void*)t84, 0x0) = v94;
          u32 v96 = At<u32>((void*)v95, 0x0);
          u32 t85 = (u32)(v96 - 0x1u);
          if ((u64)((u64)l39 + 0x1) < (u64)t85) {
           f32 nl38 = v91;
           u64 nl39 = (u64)((u64)l39 + 0x1);
           u64 nl40 = (u64)v94;
           l38 = nl38;
           l39 = nl39;
           l40 = nl40;
           continue;
          } else {
           break;
          }
         } else {
          break;
         }
        }
       }
      }
      tail4:;
      goto tail5;
     }
     tail0:;
     {
      Fn_Init3C004(self, l8, (frame + 0x38), JUNK_X(3), JUNK_X(4), JUNK_X(5));
     }
     tail5:;
     u64 v97 = At<u64>((void*)l8, 0x0);
     u64 v98 = At<u64>((void*)v97, 0xB0);
     u64 r2 = ((u64 (*)(u64, f32, f32))v98)(l8, JUNK_S(0), JUNK_S(1));
     u32 v99 = At<u32>((void*)r2, 0x0);
     u32 v100 = self->mUnkAEE50;
     u32 t86 = (u32)(v100 | v99);
     self->mUnkAEE50 = t86;
     u64 v101 = At<u64>((void*)l8, 0x40);
     if (v101 != 0) {
      f32 nl6 = 0.0f;
      u64 nl7 = r2;
      u64 nl8 = v101;
      l6 = nl6;
      l7 = nl7;
      l8 = nl8;
      continue;
     } else {
      m157 = r2;
      m160 = t86;
      break;
     }
    }
    u64 v102 = At<u64>(frame, 0x8);
    u64 v103 = At<u64>((void*)v102, 0x18);
    u32 v104 = At<u32>((void*)v102, 0x10);
    m165 = v103;
    m170 = (u64)v104;
    m162 = 0.0f;
    m163 = m157;
    m169 = (u64)m160;
   }
   u64 v105 = At<u64>(frame, 0x10);
   u64 t87 = (u64)(m165 + ((u64)(s32)(u32)m170 << 4));
   if ((u8*)((u64)v105 + 0x10) != (u8*)t87) {
    f32 nl0 = m162;
    u64 nl1 = m163;
    u64 nl2 = m165;
    u64 nl3 = (u64)((u64)v105 + 0x10);
    u64 nl4 = m169;
    u64 nl5 = m170;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l4 = nl4;
    l5 = nl5;
    continue;
   } else {
    m178 = m169;
    m172 = m163;
    break;
   }
  }
  m208 = m178;
  m188 = m172;
 }
 u32 v106 = self->mUnkAEE80;
 u32 t88 = (u32)((u32)m208 & ~ v106);
 u64 v107 = At<u64>(frame, 0x0);
 self->mUnkAEE50 = t88;
 u32 v108 = At<u32>((void*)v107, 0x0);
 u32 t89 = (u32)(v108 + 0x10u);
 u32 t90 = (u32)(t89 & 0xFFFu);
 At<u32>((void*)v107, 0x0) = t90;
 return m188;
}
