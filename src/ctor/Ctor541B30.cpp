// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_7101A7D6E4[] __asm__("g_7101A7D6E4");
extern u8 G_7101A7D6F4[] __asm__("g_7101A7D6F4");
extern u8 G_7101A7D6F8[] __asm__("g_7101A7D6F8") __attribute__((aligned(8)));
void Fn_7100542730(u64, void*) __asm__("Fn_7100542730");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_SnapToGround2DB3E0(u64, void*) __asm__("_Z18SnapToGround2DB3E0P12Ground2DB3E0P9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj541B30 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x54];
 u32 mUnk8C;  // 0x8C
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u8 mPad98[0x4];
 f32 mUnk9C;  // 0x9C
 f32 mUnkA0;  // 0xA0
 f32 mUnkA4;  // 0xA4
 u32 mUnkA8;  // 0xA8
 u8 mUnkAC;  // 0xAC
 u8 mUnkAD;  // 0xAD
 u8 mUnkAE;  // 0xAE
 u8 mUnkAF;  // 0xAF
};

void Init541B30(Obj541B30* self, u8* a1, f32 f0);

// 0x7100541B30
void Init541B30(Obj541B30* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x60];
 u32 v0 = self->mUnk94;
 void* m218;
 if ((u32)(v0 + 0x1u) == 0) {
  m218 = a1;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t1 = (u64)(t0 << 4);
  u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
  u64 v1 = At<u64>((void*)t2, 0x0);
  if (!(v1 == 0)) {
   u32 v2 = At<u32>((void*)v1, 0x18);
   if (!(v2 != v0)) {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    if (!(t3 != 0x2u)) {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x10);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     if (!((u32)r0 != 0xCD098F70u)) {
      u32 v6 = (u32)self->mUnkAE;
      if (!(v6 == 0)) {
       u64 v7 = self->mUnk20;
       u32 v8 = At<u32>((void*)v7, 0xF8);
       u64 m7;
       u64 m5;
       u64 m6;
       u64 m13;
       u64 m21;
       u64 m33;
       u32 m36;
       u64 m50;
       u32 m51;
       f32 m63;
       f32 m64;
       f32 m62;
       if (v8 == 0) {
        goto tail0;
       } else {
        u64 v9 = At<u64>((void*)v7, 0x120);
        u64 v10 = At<u64>((void*)v9, 0x0);
        if (v10 == 0) {
         goto tail0;
        } else {
         m21 = v10;
         goto tail3;
        }
       }
       tail0:;
       {
        u64 v11 = At<u64>((void*)v7, 0xD0);
        u64 v12 = (u64)(s32)At<u32>((void*)v7, 0xC8);
        if ((u32)v12 == 0) {
         m7 = v11;
         m5 = v12;
         m6 = v11;
         goto tail1;
        }
        u64 t4 = (u64)(v12 << 2);
        u64 l0 = v11;
        u64 l1 = t4;
        for (;;) {
         u32 v13 = At<u32>((void*)l0, 0x0);
         if (v13 == 0xDF31EC16u) {
          m7 = v11;
          m5 = v12;
          m6 = l0;
          goto tail1;
         } else {
          u64 t5 = (u64)(l1 - 0x4ull);
          if (l1 != 0x4ull) {
           u64 nl0 = (u64)((u64)l0 + 0x4);
           u64 nl1 = t5;
           l0 = nl0;
           l1 = nl1;
           continue;
          } else {
           break;
          }
         }
        }
        m13 = (u64)(u64)G_71013CE3C0;
        goto tail2;
       }
       tail1:;
       {
        u64 t6 = (u64)&((f32*)(m7))[m5];
        u64 m8;
        if (m6 != t6) {
         u64 v14 = At<u64>((void*)v7, 0xB0);
         u64 t7 = (u64)(m6 - m7);
         u64 t8 = (u64)(v14 + t7);
         m8 = t8;
        } else {
         m8 = (u64)(u64)G_71013CE3C0;
        }
        m13 = m8;
        goto tail2;
       }
       tail2:;
       {
        u32 v15 = At<u32>((void*)m13, 0x0);
        if ((u32)(v15 + 0x1u) == 0) {
         goto tail6;
        } else {
         u64 t9 = (u64)((u64)v15 & 0x1FFFFull);
         u64 t10 = (u64)(t9 << 4);
         u64 t11 = (u64)((u8*)a1 + 0x570160) + t10;
         u64 v16 = At<u64>((void*)t11, 0x0);
         if (v16 == 0) {
          goto tail6;
         } else {
          u32 v17 = At<u32>((void*)v16, 0x18);
          if (v17 != v15) {
           goto tail6;
          } else {
           u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
           u32 t12 = (u32)(v18 & 0x6u);
           if (t12 != 0x2u) {
            goto tail6;
           } else {
            u64 v19 = At<u64>((void*)v16, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x10);
            u64 r1 = ((u64 (*)(u64))v20)(v16);
            if ((u32)r1 == 0xDF31EC16u) {
             u64 v21 = At<u64>((void*)v16, 0x148);
             if (v21 != 0) {
              m21 = v21;
              goto tail3;
             } else {
              goto tail6;
             }
            } else {
             goto tail6;
            }
           }
          }
         }
        }
       }
       tail3:;
       {
        u64 v22 = At<u64>((void*)m21, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x90);
        u64 r2 = ((u64 (*)(u64))v23)(m21);
        if (r2 == 0) {
         goto tail6;
        } else {
         u64 v24 = self->mUnk30;
         u32 v25 = At<u32>((void*)v24, 0x18);
         u32 m27;
         if ((s32)v25 < (s32)0x1u) {
          m27 = 0x811C9DC5;
         } else {
          u64 v26 = At<u64>((void*)v24, 0x8);
          u32 m24;
          u64 l2 = v26;
          u64 l3 = 0x811C9DC5;
          u64 l4 = (u64)v25;
          for (;;) {
           u32 v27 = (u32)At<u8>((void*)l2, 0x0);
           u32 t13 = (u32)((u32)l4 - 0x1u);
           u32 t14 = (u32)((u32)l3 ^ v27);
           u32 t15 = (u32)(t14 * 0x1000193u);
           if ((u32)l4 != 0x1u) {
            u64 nl2 = (u64)((u64)l2 + 0x1);
            u64 nl3 = (u64)t15;
            u64 nl4 = (u64)t13;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            continue;
           } else {
            m24 = t15;
            break;
           }
          }
          m27 = m24;
         }
         m33 = r2;
         m36 = m27;
         goto tail4;
        }
       }
       tail4:;
       {
        u64 v28 = At<u64>((void*)m33, 0x8);
        u64 v29 = At<u64>((void*)v28, 0x18);
        u64 v30 = At<u64>((void*)v29, 0x18);
        u64 v31 = At<u64>((void*)v30, 0x8);
        u32 v32 = (u32)At<u16>((void*)v31, 0x0);
        u32 m42;
        if ((u64)v32 == 0) {
         m42 = 0xFFFFFFFF;
        } else {
         u32 m38;
         u64 l5 = (u64)v32;
         u64 l6 = (u64)((u64)v30 + 0x10);
         u64 l7 = (u64)((u64)v31 + 0x8);
         for (;;) {
          u32 v33 = At<u32>((void*)l7, 0x0);
          if (v33 == m36) {
           u32 v34 = At<u32>((void*)l6, 0x0);
           m38 = v34;
           break;
          } else {
           u64 t16 = (u64)(l5 - 0x1ull);
           if (l5 != 0x1ull) {
            u64 nl5 = t16;
            u64 nl6 = (u64)((u64)l6 + 0x4);
            u64 nl7 = (u64)((u64)l7 + 0x4);
            l5 = nl5;
            l6 = nl6;
            l7 = nl7;
            continue;
           } else {
            m38 = 0xFFFFFFFF;
            break;
           }
          }
         }
         m42 = m38;
        }
        m50 = m33;
        m51 = m42;
        goto tail5;
       }
       tail5:;
       {
        new ((frame + 0x18)) Result(Fn_NodeMatrixA7714(m50, (u64)m51));
        f32 v35 = At<f32>(frame, 0x24);
        f32 v36 = At<f32>(frame, 0x34);
        f32 v37 = At<f32>(frame, 0x44);
        m63 = v35;
        m64 = v36;
        m62 = v37;
        goto tail8;
       }
       tail6:;
       {
        u64 v38 = self->mUnk20;
        u64 v39 = At<u64>((void*)v38, 0x38);
        f32 v40 = At<f32>((void*)v39, 0x44);
        f32 v41 = At<f32>((void*)v39, 0x3C);
        f32 v42 = At<f32>((void*)v39, 0x40);
        m63 = v41;
        m64 = v42;
        m62 = v40;
        goto tail8;
       }
       tail8:;
       At<f32>(frame, 0x18) = m63;
       At<f32>(frame, 0x1C) = m64;
       u64 t17 = (u64)(a1) + 0x6F02B0ull;
       u64 v43 = At<u64>((void*)t17, 0x0);
       At<f32>(frame, 0x20) = m62;
       Fn_SnapToGround2DB3E0(v43, (frame + 0x18));
       f32 v44 = At<f32>(frame, 0x1C);
       if (v44 <= m64) {
        self->mUnkAE = 0x0;
        Fn_7100542730(v1, a1);
        u64 v45 = At<u64>((void*)v1, 0x20);
        f32 v46 = At<f32>(frame, 0x18);
        u64 v47 = At<u64>((void*)v45, 0x38);
        f32 v48 = At<f32>((void*)v47, 0x3C);
        f32 t18 = __builtin_fabsf(v46 - v48);
        f32 m65;
        f32 m66;
        u64 m74;
        u64 m75;
        u64 m72;
        f32 m69;
        f32 m70;
        f32 m71;
        if (!(t18 < 1.1920928955078125e-07f)) {
         f32 v52 = At<f32>(frame, 0x20);
         m65 = v52;
         m66 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
         goto tail14;
        }
        {
         f32 v49 = At<f32>((void*)v47, 0x40);
         f32 t19 = __builtin_fabsf(v44 - v49);
         f32 v50 = At<f32>(frame, 0x20);
         if (!(t19 < 1.1920928955078125e-07f)) {
          m65 = v50;
          m66 = t19;
          goto tail14;
         }
         f32 v51 = At<f32>((void*)v47, 0x44);
         f32 t20 = __builtin_fabsf(v50 - v51);
         if (!(t20 < 1.1920928955078125e-07f)) {
          m65 = v50;
          m66 = t20;
          goto tail14;
         }
         goto tail17;
        }
        tail14:;
        {
         At<f32>((void*)v47, 0xC) = v46;
         u64 v53 = At<u64>(frame, 0x18);
         At<f32>((void*)v47, 0x1C) = v44;
         At<f32>((void*)v47, 0x2C) = m65;
         u64 v54 = At<u64>((void*)v45, 0x38);
         At<u64>((void*)v54, 0x3C) = v53;
         u32 v55 = At<u32>(frame, 0x20);
         At<u32>((void*)v54, 0x44) = v55;
         u64 v56 = At<u64>((void*)v45, 0x178);
         if (!(v56 == 0)) {
          f32 l8 = v46;
          f32 l9 = m65;
          f32 l10 = m66;
          u64 l11 = v56;
          for (;;) {
           u64 v57 = At<u64>((void*)l11, 0x18);
           u64 v58 = At<u64>((void*)l11, 0x20);
           u64 v59 = At<u64>((void*)l11, 0x28);
           u64 t21 = (u64)(v57 + (u64)((s64)v59 >> 1));
           u64 m67;
           if ((((u32)v59 >> 0) & 1) == 0) {
            m67 = v58;
           } else {
            u64 v60 = At<u64>((void*)t21, 0x0);
            u64 t22 = (u64)((u8*)v60) + v58;
            u64 v61 = At<u64>((void*)t22, 0x0);
            m67 = v61;
           }
           m74 = l11;
           m75 = m67;
           m72 = t21;
           m69 = l8;
           m70 = l9;
           m71 = l10;
           goto tail15;
          }
         }
         goto tail17;
        }
        tail15:;
        {
         u64 v62 = At<u64>((void*)m74, 0x10);
         Floats3f r6 = ((Floats3f (*)(u64, u64, f32, f32, f32, f32))m75)(m72, v45, m69, m70, m71, JUNK_S(3));
         if (!(v62 == 0)) {
          f32 l12 = r6.f0;
          f32 l13 = r6.f1;
          f32 l14 = r6.f2;
          u64 l15 = v62;
          for (;;) {
           u64 v63 = At<u64>((void*)l15, 0x18);
           u64 v64 = At<u64>((void*)l15, 0x20);
           u64 v65 = At<u64>((void*)l15, 0x28);
           u64 t23 = (u64)(v63 + (u64)((s64)v65 >> 1));
           u64 m77;
           if ((((u32)v65 >> 0) & 1) == 0) {
            m77 = v64;
           } else {
            u64 v66 = At<u64>((void*)t23, 0x0);
            u64 t24 = (u64)((u8*)v66) + v64;
            u64 v67 = At<u64>((void*)t24, 0x0);
            m77 = v67;
           }
           u64 v68 = At<u64>((void*)l15, 0x10);
           Floats3f r7 = ((Floats3f (*)(u64, u64))m77)(t23, v45);
           if (v68 == 0) {
            break;
           } else {
            f32 nl12 = r7.f0;
            f32 nl13 = r7.f1;
            f32 nl14 = r7.f2;
            u64 nl15 = v68;
            l12 = nl12;
            l13 = nl13;
            l14 = nl14;
            l15 = nl15;
            continue;
           }
          }
         }
         goto tail17;
        }
        tail17:;
       }
      }
      u32 v69 = (u32)self->mUnkAF;
      if (!(v69 == 0)) {
       u64 v70 = self->mUnk20;
       u32 v71 = At<u32>((void*)v70, 0xF8);
       u64 m109;
       u64 m107;
       u64 m108;
       u64 m115;
       u64 m119;
       u64 m131;
       u32 m134;
       u64 m148;
       u32 m149;
       f32 m157;
       f32 m158;
       f32 m156;
       if (v71 == 0) {
        goto tail18;
       } else {
        u64 v72 = At<u64>((void*)v70, 0x120);
        u64 v73 = At<u64>((void*)v72, 0x0);
        if (v73 == 0) {
         goto tail18;
        } else {
         m119 = v73;
         goto tail21;
        }
       }
       tail18:;
       {
        u64 v74 = At<u64>((void*)v70, 0xD0);
        u64 v75 = (u64)(s32)At<u32>((void*)v70, 0xC8);
        if ((u32)v75 == 0) {
         m109 = v74;
         m107 = v75;
         m108 = v74;
         goto tail19;
        }
        u64 t25 = (u64)(v75 << 2);
        u64 l16 = v74;
        u64 l17 = t25;
        for (;;) {
         u32 v76 = At<u32>((void*)l16, 0x0);
         if (v76 == 0xDF31EC16u) {
          m109 = v74;
          m107 = v75;
          m108 = l16;
          goto tail19;
         } else {
          u64 t26 = (u64)(l17 - 0x4ull);
          if (l17 != 0x4ull) {
           u64 nl16 = (u64)((u64)l16 + 0x4);
           u64 nl17 = t26;
           l16 = nl16;
           l17 = nl17;
           continue;
          } else {
           break;
          }
         }
        }
        m115 = (u64)(u64)G_71013CE3C0;
        goto tail20;
       }
       tail19:;
       {
        u64 t27 = (u64)&((f32*)(m109))[m107];
        u64 m110;
        if (m108 != t27) {
         u64 v77 = At<u64>((void*)v70, 0xB0);
         u64 t28 = (u64)(m108 - m109);
         u64 t29 = (u64)(v77 + t28);
         m110 = t29;
        } else {
         m110 = (u64)(u64)G_71013CE3C0;
        }
        m115 = m110;
        goto tail20;
       }
       tail20:;
       {
        u32 v78 = At<u32>((void*)m115, 0x0);
        if ((u32)(v78 + 0x1u) == 0) {
         goto tail24;
        } else {
         u64 t30 = (u64)((u64)v78 & 0x1FFFFull);
         u64 t31 = (u64)(t30 << 4);
         u64 t32 = (u64)((u8*)a1 + 0x570160) + t31;
         u64 v79 = At<u64>((void*)t32, 0x0);
         if (v79 == 0) {
          goto tail24;
         } else {
          u32 v80 = At<u32>((void*)v79, 0x18);
          if (v80 != v78) {
           goto tail24;
          } else {
           u32 v81 = (u32)At<u8>((void*)v79, 0x1C);
           u32 t33 = (u32)(v81 & 0x6u);
           if (t33 != 0x2u) {
            goto tail24;
           } else {
            u64 v82 = At<u64>((void*)v79, 0x0);
            u64 v83 = At<u64>((void*)v82, 0x10);
            u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32))v83)(v79, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
            if ((u32)r8 == 0xDF31EC16u) {
             u64 v84 = At<u64>((void*)v79, 0x148);
             if (v84 != 0) {
              m119 = v84;
              goto tail21;
             } else {
              goto tail24;
             }
            } else {
             goto tail24;
            }
           }
          }
         }
        }
       }
       tail21:;
       {
        u64 v85 = At<u64>((void*)m119, 0x0);
        u64 v86 = At<u64>((void*)v85, 0x90);
        u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32))v86)(m119, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        if (r9 == 0) {
         goto tail24;
        } else {
         u64 v87 = self->mUnk30;
         u32 v88 = At<u32>((void*)v87, 0x30);
         u32 m125;
         if ((s32)v88 < (s32)0x1u) {
          m125 = 0x811C9DC5;
         } else {
          u64 v89 = At<u64>((void*)v87, 0x20);
          u32 m122;
          u64 l18 = v89;
          u64 l19 = 0x811C9DC5;
          u64 l20 = (u64)v88;
          for (;;) {
           u32 v90 = (u32)At<u8>((void*)l18, 0x0);
           u32 t34 = (u32)((u32)l20 - 0x1u);
           u32 t35 = (u32)((u32)l19 ^ v90);
           u32 t36 = (u32)(t35 * 0x1000193u);
           if ((u32)l20 != 0x1u) {
            u64 nl18 = (u64)((u64)l18 + 0x1);
            u64 nl19 = (u64)t36;
            u64 nl20 = (u64)t34;
            l18 = nl18;
            l19 = nl19;
            l20 = nl20;
            continue;
           } else {
            m122 = t36;
            break;
           }
          }
          m125 = m122;
         }
         m131 = r9;
         m134 = m125;
         goto tail22;
        }
       }
       tail22:;
       {
        u64 v91 = At<u64>((void*)m131, 0x8);
        u64 v92 = At<u64>((void*)v91, 0x18);
        u64 v93 = At<u64>((void*)v92, 0x18);
        u64 v94 = At<u64>((void*)v93, 0x8);
        u32 v95 = (u32)At<u16>((void*)v94, 0x0);
        u32 m140;
        if ((u64)v95 == 0) {
         m140 = 0xFFFFFFFF;
        } else {
         u32 m136;
         u64 l21 = (u64)v95;
         u64 l22 = (u64)((u64)v93 + 0x10);
         u64 l23 = (u64)((u64)v94 + 0x8);
         for (;;) {
          u32 v96 = At<u32>((void*)l23, 0x0);
          if (v96 == m134) {
           u32 v97 = At<u32>((void*)l22, 0x0);
           m136 = v97;
           break;
          } else {
           u64 t37 = (u64)(l21 - 0x1ull);
           if (l21 != 0x1ull) {
            u64 nl21 = t37;
            u64 nl22 = (u64)((u64)l22 + 0x4);
            u64 nl23 = (u64)((u64)l23 + 0x4);
            l21 = nl21;
            l22 = nl22;
            l23 = nl23;
            continue;
           } else {
            m136 = 0xFFFFFFFF;
            break;
           }
          }
         }
         m140 = m136;
        }
        m148 = m131;
        m149 = m140;
        goto tail23;
       }
       tail23:;
       {
        new ((frame + 0x18)) Result(Fn_NodeMatrixA7714(m148, (u64)m149));
        f32 v98 = At<f32>(frame, 0x24);
        f32 v99 = At<f32>(frame, 0x34);
        f32 v100 = At<f32>(frame, 0x44);
        m157 = v98;
        m158 = v99;
        m156 = v100;
        goto tail26;
       }
       tail24:;
       {
        u64 v101 = self->mUnk20;
        u64 v102 = At<u64>((void*)v101, 0x38);
        f32 v103 = At<f32>((void*)v102, 0x44);
        f32 v104 = At<f32>((void*)v102, 0x3C);
        f32 v105 = At<f32>((void*)v102, 0x40);
        m157 = v104;
        m158 = v105;
        m156 = v103;
        goto tail26;
       }
       tail26:;
       At<f32>(frame, 0x18) = m157;
       At<f32>(frame, 0x1C) = m158;
       u64 t38 = (u64)(a1) + 0x6F02B0ull;
       u64 v106 = At<u64>((void*)t38, 0x0);
       At<f32>(frame, 0x20) = m156;
       Fn_SnapToGround2DB3E0(v106, (frame + 0x18));
       u32 v107 = (u32)At<u8>((void*)v1, 0x1C);
       u32 t39 = (u32)(v107 & 0xF8u);
       if (!(t39 != 0xD8u)) {
        u64 v108 = At<u64>((void*)v1, 0x2C0);
        if (!(v108 == 0)) {
         u64 v109 = At<u64>((void*)v108, 0x0);
         u64 v110 = At<u64>((void*)v109, 0x30);
         ((void (*)(u64, u64))v110)(v108, 0x1);
         u32 v111 = (u32)At<u16>((void*)v1, 0x364);
         u32 t40 = (u32)(v111 | 0x40u);
         At<u16>((void*)v1, 0x364) = (u16)t40;
        }
       }
       f32 v112 = At<f32>(frame, 0x1C);
       if (v112 >= m158) {
        self->mUnkAF = 0x0;
        Fn_7100542730(v1, a1);
        u64 v113 = At<u64>((void*)v1, 0x20);
        f32 v114 = At<f32>(frame, 0x18);
        u64 v115 = At<u64>((void*)v113, 0x38);
        f32 v116 = At<f32>((void*)v115, 0x3C);
        f32 t41 = __builtin_fabsf(v114 - v116);
        f32 m165;
        f32 m166;
        u64 m174;
        u64 m175;
        u64 m172;
        f32 m169;
        f32 m170;
        f32 m171;
        if (!(t41 < 1.1920928955078125e-07f)) {
         f32 v120 = At<f32>(frame, 0x20);
         m165 = v120;
         m166 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
         goto tail32;
        }
        {
         f32 v117 = At<f32>((void*)v115, 0x40);
         f32 t42 = __builtin_fabsf(v112 - v117);
         f32 v118 = At<f32>(frame, 0x20);
         if (!(t42 < 1.1920928955078125e-07f)) {
          m165 = v118;
          m166 = t42;
          goto tail32;
         }
         f32 v119 = At<f32>((void*)v115, 0x44);
         f32 t43 = __builtin_fabsf(v118 - v119);
         if (!(t43 < 1.1920928955078125e-07f)) {
          m165 = v118;
          m166 = t43;
          goto tail32;
         }
         goto tail35;
        }
        tail32:;
        {
         At<f32>((void*)v115, 0xC) = v114;
         u64 v121 = At<u64>(frame, 0x18);
         At<f32>((void*)v115, 0x1C) = v112;
         At<f32>((void*)v115, 0x2C) = m165;
         u64 v122 = At<u64>((void*)v113, 0x38);
         At<u64>((void*)v122, 0x3C) = v121;
         u32 v123 = At<u32>(frame, 0x20);
         At<u32>((void*)v122, 0x44) = v123;
         u64 v124 = At<u64>((void*)v113, 0x178);
         if (!(v124 == 0)) {
          f32 l24 = v114;
          f32 l25 = m165;
          f32 l26 = m166;
          u64 l27 = v124;
          for (;;) {
           u64 v125 = At<u64>((void*)l27, 0x18);
           u64 v126 = At<u64>((void*)l27, 0x20);
           u64 v127 = At<u64>((void*)l27, 0x28);
           u64 t44 = (u64)(v125 + (u64)((s64)v127 >> 1));
           u64 m167;
           if ((((u32)v127 >> 0) & 1) == 0) {
            m167 = v126;
           } else {
            u64 v128 = At<u64>((void*)t44, 0x0);
            u64 t45 = (u64)((u8*)v128) + v126;
            u64 v129 = At<u64>((void*)t45, 0x0);
            m167 = v129;
           }
           m174 = l27;
           m175 = m167;
           m172 = t44;
           m169 = l24;
           m170 = l25;
           m171 = l26;
           goto tail33;
          }
         }
         goto tail35;
        }
        tail33:;
        {
         u64 v130 = At<u64>((void*)m174, 0x10);
         Floats3f r14 = ((Floats3f (*)(u64, u64, f32, f32, f32, f32))m175)(m172, v113, m169, m170, m171, JUNK_S(3));
         if (!(v130 == 0)) {
          f32 l28 = r14.f0;
          f32 l29 = r14.f1;
          f32 l30 = r14.f2;
          u64 l31 = v130;
          for (;;) {
           u64 v131 = At<u64>((void*)l31, 0x18);
           u64 v132 = At<u64>((void*)l31, 0x20);
           u64 v133 = At<u64>((void*)l31, 0x28);
           u64 t46 = (u64)(v131 + (u64)((s64)v133 >> 1));
           u64 m177;
           if ((((u32)v133 >> 0) & 1) == 0) {
            m177 = v132;
           } else {
            u64 v134 = At<u64>((void*)t46, 0x0);
            u64 t47 = (u64)((u8*)v134) + v132;
            u64 v135 = At<u64>((void*)t47, 0x0);
            m177 = v135;
           }
           u64 v136 = At<u64>((void*)l31, 0x10);
           Floats3f r15 = ((Floats3f (*)(u64, u64))m177)(t46, v113);
           if (v136 == 0) {
            break;
           } else {
            f32 nl28 = r15.f0;
            f32 nl29 = r15.f1;
            f32 nl30 = r15.f2;
            u64 nl31 = v136;
            l28 = nl28;
            l29 = nl29;
            l30 = nl30;
            l31 = nl31;
            continue;
           }
          }
         }
         goto tail35;
        }
        tail35:;
       }
      }
     }
    }
   }
  }
  m218 = a1;
 }
 u32 v137 = (u32)self->mUnkAC;
 if (v137 == 0) {
  u32 v138 = self->mUnkA8;
  if (!(v138 == 0)) {
   u64 v139 = self->mUnk20;
   u32 v140 = At<u32>(G_7101A7D6E4, 0x4);
   u32 v141 = self->mUnk18;
   At<u32>(frame, 0x18) = v141;
   u64 v142 = At<u64>((void*)v139, 0x38);
   At<u8>(frame, 0x4C) = 0x1;
   Fn_memcpy((frame + 0x1C), v142, 0x30);
   At<u64>(frame, 0x50) = 0x0;
   At<void*>(frame, 0x58) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
   u64 v143 = self->mUnk10;
   u64 v144 = (u64)(s32)At<u32>((void*)v143, 0x30);
   if (!((u32)v144 == 0)) {
    u64 v145 = At<u64>((void*)v143, 0x38);
    u64 t52 = (u64)(v144 << 6);
    u64 l32 = v145;
    u64 l33 = t52;
    for (;;) {
     u32 v146 = At<u32>((void*)l32, 0x0);
     if (v146 == v140) {
      Fn_FireConnection(self, m218, l32, (frame + 0x50), (frame + 0x18));
     }
     u64 t53 = (u64)(l33 - 0x40ull);
     if (l33 != 0x40ull) {
      u64 nl32 = (u64)((u64)l32 + 0x40);
      u64 nl33 = t53;
      l32 = nl32;
      l33 = nl33;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v147 = At<u64>(frame, 0x58);
   u32 m223;
   u32 t55 = __atomic_sub_fetch((u32*)((u8*)v147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m223 = t55;
   if ((s32)m223 <= (s32)0x0u) {
    u64 v148 = At<u64>(frame, 0x58);
    u64 v149 = At<u64>((void*)v148, 0x0);
    u64 v150 = At<u64>((void*)v149, 0x8);
    ((void (*)(u64))v150)(v148);
   }
   u64 v151 = self->mUnk20;
   u32 v152 = At<u32>(G_7101A7D6F8, 0);
   u32 v153 = self->mUnk18;
   At<u32>(frame, 0x18) = v153;
   u64 v154 = At<u64>((void*)v151, 0x38);
   At<u8>(frame, 0x4C) = 0x1;
   Fn_memcpy((frame + 0x1C), v154, 0x30);
   At<u64>(frame, 0x50) = 0x0;
   At<void*>(frame, 0x58) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
   u64 v155 = self->mUnk10;
   u64 v156 = (u64)(s32)At<u32>((void*)v155, 0x30);
   if (!((u32)v156 == 0)) {
    u64 v157 = At<u64>((void*)v155, 0x38);
    u64 t62 = (u64)(v156 << 6);
    u64 l34 = v157;
    u64 l35 = t62;
    for (;;) {
     u32 v158 = At<u32>((void*)l34, 0x0);
     if (v158 == v152) {
      Fn_FireConnection(self, m218, l34, (frame + 0x50), (frame + 0x18));
     }
     u64 t63 = (u64)(l35 - 0x40ull);
     if (l35 != 0x40ull) {
      u64 nl34 = (u64)((u64)l34 + 0x40);
      u64 nl35 = t63;
      l34 = nl34;
      l35 = nl35;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v159 = At<u64>(frame, 0x58);
   u32 m229;
   u32 t65 = __atomic_sub_fetch((u32*)((u8*)v159 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m229 = t65;
   if ((s32)m229 <= (s32)0x0u) {
    u64 v160 = At<u64>(frame, 0x58);
    u64 v161 = At<u64>((void*)v160, 0x0);
    u64 v162 = At<u64>((void*)v161, 0x8);
    ((void (*)(u64))v162)(v160);
   }
   self->mUnkA8 = 0x0;
  }
 } else {
  u64 v163 = self->mUnk20;
  u64 v164 = At<u64>((void*)v163, 0x38);
  u64 v165 = At<u64>((void*)v164, 0x3C);
  u32 v166 = At<u32>((void*)v164, 0x44);
  At<u64>(frame, 0x8) = v165;
  At<u32>(frame, 0x10) = v166;
  u64 t68 = (u64)((u8*)m218) + 0x6F02B0ull;
  u64 v167 = At<u64>((void*)t68, 0x0);
  Fn_SnapToGround2DB3E0(v167, (frame + 0x8));
  f32 v168 = self->mUnkA4;
  u32 v169 = (u32)self->mUnkAD;
  u32 t69 = (u32)(((v168 > 1.5f) ? v169 != 0x0u : 0) ? 1 : 0);
  u32 m237;
  u32 m238;
  u32 m232;
  u32 m236;
  if (!((v168 > 1.5f) ? v169 == 0x0u : 1)) {
   m232 = 0x2;
   goto tail36;
  }
  {
   f32 v170 = At<f32>((void*)v164, 0x40);
   f32 v171 = At<f32>(frame, 0xC);
   f32 t70 = v170 - v171;
   u64 v172 = self->mUnk30;
   f32 v173 = At<f32>((void*)v172, 0x38);
   if (!(t70 <= v173)) {
    m232 = 0x0;
    goto tail36;
   }
   m237 = 0x1;
   m238 = 0x0;
   m236 = 0x1;
   goto tail37;
  }
  tail36:;
  {
   m237 = 0x0;
   m238 = 0x1;
   m236 = m232;
  }
  tail37:;
  u32 v174 = self->mUnk8C;
  u64 v175 = At<u64>(G_7101822E08, 0);
  if (!((u32)(v174 + 0x1u) == 0)) {
   u64 t71 = (u64)((u64)v174 & 0x1FFFFull);
   u64 t72 = (u64)((u64)(u64)m218 + (t71 << 4));
   u64 t73 = (u64)((u8*)t72) + 0x570160ull;
   u64 v176 = At<u64>((void*)t73, 0x0);
   if (!(v176 == 0)) {
    u32 v177 = At<u32>((void*)v176, 0x18);
    if (!(v177 != v174)) {
     u32 v178 = (u32)At<u8>((void*)v176, 0x1C);
     u32 t74 = (u32)(v178 & 0x6u);
     if (!(t74 != 0x2u)) {
      u64 v179 = At<u64>((void*)v176, 0x20);
      u64 v180 = At<u64>((void*)v179, 0x38);
      f32 v181 = At<f32>(frame, 0x8);
      f32 v182 = At<f32>(frame, 0xC);
      f32 v183 = At<f32>((void*)v180, 0x3C);
      f32 t75 = __builtin_fabsf(v181 - v183);
      u64 m246;
      u64 m247;
      u64 m244;
      f32 m243;
      if (!(t75 < 1.1920928955078125e-07f)) {
       goto tail38;
      }
      {
       f32 v184 = At<f32>((void*)v180, 0x40);
       f32 t76 = __builtin_fabsf(v182 - v184);
       if (!(t76 < 1.1920928955078125e-07f)) {
        goto tail38;
       }
       f32 v185 = At<f32>(frame, 0x10);
       f32 v186 = At<f32>((void*)v180, 0x44);
       f32 t77 = __builtin_fabsf(v185 - v186);
       if (!(t77 < 1.1920928955078125e-07f)) {
        goto tail38;
       }
       goto tail41;
      }
      tail38:;
      {
       At<f32>((void*)v180, 0xC) = v181;
       f32 v187 = At<f32>(frame, 0x10);
       u64 v188 = At<u64>(frame, 0x8);
       At<f32>((void*)v180, 0x1C) = v182;
       At<f32>((void*)v180, 0x2C) = v187;
       u64 v189 = At<u64>((void*)v179, 0x38);
       At<u64>((void*)v189, 0x3C) = v188;
       u32 v190 = At<u32>(frame, 0x10);
       At<u32>((void*)v189, 0x44) = v190;
       u64 v191 = At<u64>((void*)v179, 0x178);
       if (v191 != 0) {
        f32 l36 = v187;
        u64 l37 = v191;
        for (;;) {
         u64 v192 = At<u64>((void*)l37, 0x18);
         u64 v193 = At<u64>((void*)l37, 0x20);
         u64 v194 = At<u64>((void*)l37, 0x28);
         u64 t78 = (u64)(v192 + (u64)((s64)v194 >> 1));
         u64 m241;
         if ((((u32)v194 >> 0) & 1) == 0) {
          m241 = v193;
         } else {
          u64 v195 = At<u64>((void*)t78, 0x0);
          u64 t79 = (u64)((u8*)v195) + v193;
          u64 v196 = At<u64>((void*)t79, 0x0);
          m241 = v196;
         }
         m246 = l37;
         m247 = m241;
         m244 = t78;
         m243 = l36;
         goto tail39;
        }
       }
       goto tail41;
      }
      tail39:;
      {
       u64 v197 = At<u64>((void*)m246, 0x10);
       ((void (*)(u64, u64, f32, f32, f32, f32))m247)(m244, v179, m243, JUNK_S(1), JUNK_S(2), JUNK_S(3));
       if (!(v197 == 0)) {
        u64 l38 = v197;
        for (;;) {
         u64 v198 = At<u64>((void*)l38, 0x18);
         u64 v199 = At<u64>((void*)l38, 0x20);
         u64 v200 = At<u64>((void*)l38, 0x28);
         u64 t80 = (u64)(v198 + (u64)((s64)v200 >> 1));
         u64 m249;
         if ((((u32)v200 >> 0) & 1) == 0) {
          m249 = v199;
         } else {
          u64 v201 = At<u64>((void*)t80, 0x0);
          u64 t81 = (u64)((u8*)v201) + v199;
          u64 v202 = At<u64>((void*)t81, 0x0);
          m249 = v202;
         }
         u64 v203 = At<u64>((void*)l38, 0x10);
         ((void (*)(u64, u64))m249)(t80, v179);
         if (v203 == 0) {
          break;
         } else {
          l38 = v203;
          continue;
         }
        }
       }
       goto tail41;
      }
      tail41:;
      u32 v204 = self->mUnkA8;
      u32 t82 = (u32)((v204 == 0x1u) ? 0x0u : m237);
      void* m271;
      u64 m274;
      u64 m276;
      u32 m275;
      if (!(((t82 >> 0) & 1) == 0)) {
       m271 = G_7101A7D6E4;
       goto tail42;
      }
      {
       u32 t83 = (u32)(m238 ^ 0x1u);
       u32 t84 = (u32)((v204 == 0x1u) ? t83 : 0x0u + 1);
       if (!(((t84 >> 0) & 1) != 0)) {
        m271 = (G_7101A7D6E4 + 0x4);
        goto tail42;
       }
       goto tail45;
      }
      tail42:;
      {
       u64 v205 = self->mUnk20;
       u32 v206 = At<u32>((void*)m271, 0x0);
       u32 v207 = self->mUnk18;
       At<u32>(frame, 0x18) = v207;
       u64 v208 = At<u64>((void*)v205, 0x38);
       At<u8>(frame, 0x4C) = 0x1;
       Fn_memcpy((frame + 0x1C), v208, 0x30);
       At<u64>(frame, 0x50) = 0x0;
       At<u64>(frame, 0x58) = v175;
       __atomic_add_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v209 = self->mUnk10;
       u64 v210 = (u64)(s32)At<u32>((void*)v209, 0x30);
       if (!((u32)v210 == 0)) {
        u64 v211 = At<u64>((void*)v209, 0x38);
        u64 t89 = (u64)(v210 << 6);
        u64 l39 = v211;
        u64 l40 = t89;
        for (;;) {
         u32 v212 = At<u32>((void*)l39, 0x0);
         if (v212 == v206) {
          Fn_FireConnection(self, m218, l39, (frame + 0x50), (frame + 0x18));
         }
         m274 = l39;
         m276 = l40;
         m275 = v206;
         goto tail43;
        }
       }
       goto tail44;
      }
      tail43:;
      {
       u64 t90 = (u64)(m276 - 0x40ull);
       if (m276 != 0x40ull) {
        u64 l41 = (u64)((u64)m274 + 0x40);
        u64 l42 = t90;
        for (;;) {
         u32 v213 = At<u32>((void*)l41, 0x0);
         if (v213 == m275) {
          Fn_FireConnection(self, m218, l41, (frame + 0x50), (frame + 0x18));
         }
         u64 t91 = (u64)(l42 - 0x40ull);
         if (l42 != 0x40ull) {
          u64 nl41 = (u64)((u64)l41 + 0x40);
          u64 nl42 = t91;
          l41 = nl41;
          l42 = nl42;
          continue;
         } else {
          break;
         }
        }
       }
       goto tail44;
      }
      tail44:;
      {
       u64 v214 = At<u64>(frame, 0x58);
       u32 m284;
       u32 t93 = __atomic_sub_fetch((u32*)((u8*)v214 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m284 = t93;
       if ((s32)m284 <= (s32)0x0u) {
        u64 v215 = At<u64>(frame, 0x58);
        u64 v216 = At<u64>((void*)v215, 0x0);
        u64 v217 = At<u64>((void*)v216, 0x8);
        ((void (*)(u64))v217)(v215);
       }
       goto tail45;
      }
      tail45:;
     }
    }
   }
  }
  u32 v218 = self->mUnk90;
  if (!((u32)(v218 + 0x1u) == 0)) {
   u64 t96 = (u64)((u64)v218 & 0x1FFFFull);
   u64 t97 = (u64)((u64)(u64)m218 + (t96 << 4));
   u64 t98 = (u64)((u8*)t97) + 0x570160ull;
   u64 v219 = At<u64>((void*)t98, 0x0);
   if (!(v219 == 0)) {
    u32 v220 = At<u32>((void*)v219, 0x18);
    if (!(v220 != v218)) {
     u32 v221 = (u32)At<u8>((void*)v219, 0x1C);
     u32 t99 = (u32)(v221 & 0x6u);
     if (!(t99 != 0x2u)) {
      u64 v222 = At<u64>((void*)v219, 0x20);
      u64 v223 = At<u64>((void*)v222, 0x38);
      f32 v224 = At<f32>(frame, 0x8);
      f32 v225 = At<f32>(frame, 0xC);
      f32 v226 = At<f32>((void*)v223, 0x3C);
      f32 t100 = __builtin_fabsf(v224 - v226);
      u64 m306;
      u64 m307;
      u64 m304;
      f32 m303;
      if (!(t100 < 1.1920928955078125e-07f)) {
       goto tail46;
      }
      {
       f32 v227 = At<f32>((void*)v223, 0x40);
       f32 t101 = __builtin_fabsf(v225 - v227);
       if (!(t101 < 1.1920928955078125e-07f)) {
        goto tail46;
       }
       f32 v228 = At<f32>(frame, 0x10);
       f32 v229 = At<f32>((void*)v223, 0x44);
       f32 t102 = __builtin_fabsf(v228 - v229);
       if (!(t102 < 1.1920928955078125e-07f)) {
        goto tail46;
       }
       goto tail49;
      }
      tail46:;
      {
       At<f32>((void*)v223, 0xC) = v224;
       f32 v230 = At<f32>(frame, 0x10);
       u64 v231 = At<u64>(frame, 0x8);
       At<f32>((void*)v223, 0x1C) = v225;
       At<f32>((void*)v223, 0x2C) = v230;
       u64 v232 = At<u64>((void*)v222, 0x38);
       At<u64>((void*)v232, 0x3C) = v231;
       u32 v233 = At<u32>(frame, 0x10);
       At<u32>((void*)v232, 0x44) = v233;
       u64 v234 = At<u64>((void*)v222, 0x178);
       if (v234 != 0) {
        f32 l43 = v230;
        u64 l44 = v234;
        for (;;) {
         u64 v235 = At<u64>((void*)l44, 0x18);
         u64 v236 = At<u64>((void*)l44, 0x20);
         u64 v237 = At<u64>((void*)l44, 0x28);
         u64 t103 = (u64)(v235 + (u64)((s64)v237 >> 1));
         u64 m301;
         if ((((u32)v237 >> 0) & 1) == 0) {
          m301 = v236;
         } else {
          u64 v238 = At<u64>((void*)t103, 0x0);
          u64 t104 = (u64)((u8*)v238) + v236;
          u64 v239 = At<u64>((void*)t104, 0x0);
          m301 = v239;
         }
         m306 = l44;
         m307 = m301;
         m304 = t103;
         m303 = l43;
         goto tail47;
        }
       }
       goto tail49;
      }
      tail47:;
      {
       u64 v240 = At<u64>((void*)m306, 0x10);
       ((void (*)(u64, u64, f32, f32, f32, f32))m307)(m304, v222, m303, JUNK_S(1), JUNK_S(2), JUNK_S(3));
       if (!(v240 == 0)) {
        u64 l45 = v240;
        for (;;) {
         u64 v241 = At<u64>((void*)l45, 0x18);
         u64 v242 = At<u64>((void*)l45, 0x20);
         u64 v243 = At<u64>((void*)l45, 0x28);
         u64 t105 = (u64)(v241 + (u64)((s64)v243 >> 1));
         u64 m309;
         if ((((u32)v243 >> 0) & 1) == 0) {
          m309 = v242;
         } else {
          u64 v244 = At<u64>((void*)t105, 0x0);
          u64 t106 = (u64)((u8*)v244) + v242;
          u64 v245 = At<u64>((void*)t106, 0x0);
          m309 = v245;
         }
         u64 v246 = At<u64>((void*)l45, 0x10);
         ((void (*)(u64, u64))m309)(t105, v222);
         if (v246 == 0) {
          break;
         } else {
          l45 = v246;
          continue;
         }
        }
       }
       goto tail49;
      }
      tail49:;
      u32 v247 = self->mUnkA8;
      u32 t107 = (u32)((v247 == 0x2u) ? 0x0u : t69);
      void* m330;
      u64 m333;
      u64 m335;
      u32 m334;
      if (!(((t107 >> 0) & 1) == 0)) {
       m330 = G_7101A7D6F4;
       goto tail50;
      }
      {
       u32 t108 = (u32)((v247 == 0x2u) ? t69 : 0x0u + 1);
       if (!(((t108 >> 0) & 1) != 0)) {
        m330 = G_7101A7D6F8;
        goto tail50;
       }
       goto tail53;
      }
      tail50:;
      {
       u64 v248 = self->mUnk20;
       u32 v249 = At<u32>((void*)m330, 0x0);
       u32 v250 = self->mUnk18;
       At<u32>(frame, 0x18) = v250;
       u64 v251 = At<u64>((void*)v248, 0x38);
       At<u8>(frame, 0x4C) = 0x1;
       Fn_memcpy((frame + 0x1C), v251, 0x30);
       At<u64>(frame, 0x50) = 0x0;
       At<u64>(frame, 0x58) = v175;
       __atomic_add_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v252 = self->mUnk10;
       u64 v253 = (u64)(s32)At<u32>((void*)v252, 0x30);
       if (!((u32)v253 == 0)) {
        u64 v254 = At<u64>((void*)v252, 0x38);
        u64 t113 = (u64)(v253 << 6);
        u64 l46 = v254;
        u64 l47 = t113;
        for (;;) {
         u32 v255 = At<u32>((void*)l46, 0x0);
         if (v255 == v249) {
          Fn_FireConnection(self, m218, l46, (frame + 0x50), (frame + 0x18));
         }
         m333 = l46;
         m335 = l47;
         m334 = v249;
         goto tail51;
        }
       }
       goto tail52;
      }
      tail51:;
      {
       u64 t114 = (u64)(m335 - 0x40ull);
       if (m335 != 0x40ull) {
        u64 l48 = (u64)((u64)m333 + 0x40);
        u64 l49 = t114;
        for (;;) {
         u32 v256 = At<u32>((void*)l48, 0x0);
         if (v256 == m334) {
          Fn_FireConnection(self, m218, l48, (frame + 0x50), (frame + 0x18));
         }
         u64 t115 = (u64)(l49 - 0x40ull);
         if (l49 != 0x40ull) {
          u64 nl48 = (u64)((u64)l48 + 0x40);
          u64 nl49 = t115;
          l48 = nl48;
          l49 = nl49;
          continue;
         } else {
          break;
         }
        }
       }
       goto tail52;
      }
      tail52:;
      {
       u64 v257 = At<u64>(frame, 0x58);
       u32 m343;
       u32 t117 = __atomic_sub_fetch((u32*)((u8*)v257 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m343 = t117;
       if ((s32)m343 <= (s32)0x0u) {
        u64 v258 = At<u64>(frame, 0x58);
        u64 v259 = At<u64>((void*)v258, 0x0);
        u64 v260 = At<u64>((void*)v259, 0x8);
        ((void (*)(u64))v260)(v258);
       }
       goto tail53;
      }
      tail53:;
     }
    }
   }
  }
  self->mUnkA8 = m236;
 }
 u32 v261 = (u32)self->mUnkAD;
 f32 m363;
 if (v261 != 0) {
  f32 v262 = self->mUnkA0;
  f32 t120 = v262 + f0;
  m363 = t120;
 } else {
  m363 = 0.0f;
 }
 f32 v263 = self->mUnk9C;
 f32 t121 = v263 + f0;
 self->mUnk9C = t121;
 self->mUnkA0 = m363;
}
