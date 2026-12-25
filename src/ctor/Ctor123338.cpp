// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_710190DA88[] __asm__("g_710190DA88");
u64 Fn_7100086074(u64, u32) __asm__("Fn_7100086074");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_7100123C54(void*) __asm__("Fn_7100123C54");
u64 Fn_7100123CA8(void*, void*) __asm__("Fn_7100123CA8");
u64 Fn_7100123D20(void*, void*, f32) __asm__("Fn_7100123D20");
Floats3f Fn_71001AA4D0(void*, void*, u32, void*, void*) __asm__("Fn_71001AA4D0");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");

struct Obj123338 {
 u8 mPad0[0x1C];
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x10];
 u64 mUnk48;  // 0x48
 u8 mPad50[0x38];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x230];
 u64 mUnk2C0;  // 0x2C0
 u8 mPad2C8[0x68];
 u64 mUnk330;  // 0x330
 u8 mPad338[0x10];
 u32 mUnk348;  // 0x348
 u8 mPad34C[0x18];
 u16 mUnk364;  // 0x364
 u8 mPad366[0x22];
 u32 mUnk388;  // 0x388
};

u64 Get123338(Obj123338* self, u8* a1, f32 f0);

// 0x7100123338
u64 Get123338(Obj123338* self, u8* a1, f32 f0) {
 alignas(4) u8 locC[0x10];
 alignas(4) u8 loc1C[0x14];
 u32 v0 = (u32)self->mUnk364;
 u64 m245;
 if (((v0 >> 9) & 1) != 0) {
  m245 = (u64)(u64)self;
  goto tail0;
 } else {
  if (((v0 >> 0) & 1) == 0) {
   u32 m29;
   if ((u32)(0x3u & (u32)~v0) != 0) {
    m29 = 0x0;
   } else {
    u64 v1 = self->mUnk2C0;
    u32 m26;
    if (v1 == 0) {
     m26 = 0x0;
    } else {
     u32 v2 = (u32)self->mUnk1C;
     u32 t0 = (u32)(v2 & 0xF8u);
     u32 m23;
     if (t0 != 0xD8u) {
      m23 = 0x0;
     } else {
      u64 v3 = self->mUnk30;
      u32 v4 = (u32)At<u8>((void*)v3, 0xE4);
      u32 m20;
      if (v4 == 0) {
       goto tail2;
      }
      {
       u64 v5 = (u64)(s32)At<u32>((void*)v1, 0x28);
       u64 m3;
       if ((u32)v5 != 0) {
        u64 v6 = At<u64>((void*)v1, 0x30);
        u64 t1 = (u64)(v5 << 3);
        u64 m1;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v6;
        u64 l3 = t1;
        for (;;) {
         u64 v7 = At<u64>((void*)l2, 0x0);
         u64 v8 = At<u64>((void*)v7, 0x0);
         u8 t2 = __atomic_load_n((u8*)((u8*)v8 + 0x178), __ATOMIC_ACQUIRE);
         u64 m0;
         if ((((u32)t2 >> 0) & 1) != 0) {
          u64 r0 = Fn_710022F6C0(v8);
          m0 = r0;
         } else {
          m0 = v8;
         }
         u64 t3 = (u64)(l3 - 0x8ull);
         if (l3 != 0x8ull) {
          u64 nl1 = m0;
          u64 nl2 = (u64)((u64)l2 + 0x8);
          u64 nl3 = t3;
          l1 = nl1;
          l2 = nl2;
          l3 = nl3;
          continue;
         } else {
          m1 = m0;
          break;
         }
        }
        u64 v9 = (u64)(s32)At<u32>((void*)v1, 0x28);
        if ((u32)v9 == 0) {
         m3 = m1;
         goto tail3;
        } else {
         u64 v10 = At<u64>((void*)v1, 0x30);
         u64 t4 = (u64)(v9 << 3);
         u64 l4 = m1;
         u64 l5 = v10;
         u64 l6 = t4;
         for (;;) {
          u64 v11 = At<u64>((void*)l5, 0x0);
          u64 v12 = At<u64>((void*)v11, 0x0);
          u64 v13 = At<u64>((void*)v12, 0x0);
          u64 v14 = At<u64>((void*)v13, 0x48);
          u64 r1 = ((u64 (*)(u64))v14)(v12);
          if ((((u32)r1 >> 0) & 1) != 0) {
           goto tail2;
          } else {
           u64 t5 = (u64)(l6 - 0x8ull);
           if (l6 != 0x8ull) {
            u64 nl4 = r1;
            u64 nl5 = (u64)((u64)l5 + 0x8);
            u64 nl6 = t5;
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            continue;
           } else {
            m3 = r1;
            goto tail3;
           }
          }
         }
        }
       } else {
        m3 = (u64)(u64)self;
        goto tail3;
       }
       tail3:;
       {
        u64 v15 = self->mUnk2C0;
        u64 v16 = (u64)(s32)At<u32>((void*)v15, 0x28);
        if ((u32)v16 != 0) {
         u64 v17 = At<u64>((void*)v15, 0x30);
         u64 t6 = (u64)(v16 << 3);
         u64 m7;
         u64 l7 = m3;
         u64 l8 = v17;
         u64 l9 = t6;
         for (;;) {
          u64 v18 = At<u64>((void*)l8, 0x0);
          u64 v19 = At<u64>((void*)v18, 0x0);
          u8 t7 = __atomic_load_n((u8*)((u8*)v19 + 0x178), __ATOMIC_ACQUIRE);
          u64 m6;
          if ((((u32)t7 >> 0) & 1) != 0) {
           u64 r2 = Fn_710022F6C0(v19);
           m6 = r2;
          } else {
           m6 = v19;
          }
          u64 t8 = (u64)(l9 - 0x8ull);
          if (l9 != 0x8ull) {
           u64 nl7 = m6;
           u64 nl8 = (u64)((u64)l8 + 0x8);
           u64 nl9 = t8;
           l7 = nl7;
           l8 = nl8;
           l9 = nl9;
           continue;
          } else {
           m7 = m6;
           break;
          }
         }
         u64 v20 = (u64)(s32)At<u32>((void*)v15, 0x28);
         if ((u32)v20 == 0) {
          goto tail6;
         } else {
          u64 v21 = At<u64>((void*)v15, 0x30);
          u64 t9 = (u64)(v20 << 3);
          u64 l10 = m7;
          u64 l11 = v21;
          u64 l12 = t9;
          for (;;) {
           u64 v22 = At<u64>((void*)l11, 0x0);
           u64 v23 = At<u64>((void*)v22, 0x0);
           u64 v24 = At<u64>((void*)v23, 0x0);
           u64 v25 = At<u64>((void*)v24, 0x58);
           u64 r3 = ((u64 (*)(u64))v25)(v23);
           if ((((u32)r3 >> 0) & 1) != 0) {
            goto tail2;
           } else {
            u64 t10 = (u64)(l12 - 0x8ull);
            if (l12 != 0x8ull) {
             u64 nl10 = r3;
             u64 nl11 = (u64)((u64)l11 + 0x8);
             u64 nl12 = t10;
             l10 = nl10;
             l11 = nl11;
             l12 = nl12;
             continue;
            } else {
             goto tail6;
            }
           }
          }
         }
        } else {
         goto tail6;
        }
        tail6:;
        {
         u32 v26 = self->mUnk388;
         if (!(v26 == 0)) {
          goto tail2;
         }
         At<u32>(self, 0x354) = 0x0;
         self->mUnk348 = 0xFFFFFFFF;
         At<u64>(self, 0x34C) = 0x0;
        }
       }
       m20 = 0x0;
       goto tail9;
      }
      tail2:;
      {
       m20 = 0x1;
      }
      tail9:;
      m23 = m20;
     }
     m26 = m23;
    }
    m29 = m26;
   }
   u64 v27 = self->mUnk48;
   if (!(v27 == 0)) {
    u64 v28 = At<u64>((void*)v27, 0x0);
    u64 v29 = At<u64>((void*)v28, 0x10);
    ((void (*)(u64, void*, u32))v29)(v27, (u8*)self + 0x40, (u64)m29);
   }
   u64 v30 = self->mUnk88;
   if (v30 == 0) {
    m245 = v30;
    goto tail0;
   } else {
    u64 v31 = At<u64>((void*)v30, 0x0);
    u64 v32 = At<u64>((void*)v31, 0x10);
    return ((u64 (*)(u64, void*, u32, u64))v32)(v30, (u8*)self + 0x80, (u64)m29, v32);
   }
  } else {
   u32 m45;
   u32 m208;
   u64 m43;
   u64 m204;
   if (((v0 >> 8) & 1) != 0) {
    m45 = v0;
    m43 = (u64)(u64)self;
    goto tail10;
   }
   {
    u64 v33 = self->mUnk30;
    u64 v34 = self->mUnk2C0;
    u32 m38;
    u32 m37;
    u64 m35;
    if (v34 == 0) {
     m38 = 0x1;
     m37 = v0;
     m35 = (u64)(u64)self;
    } else {
     u64 v35 = At<u64>((void*)v34, 0x128);
     u64 v36 = At<u64>((void*)v35, 0x0);
     u64 v37 = At<u64>((void*)v36, 0x60);
     u64 r6 = ((u64 (*)(u64))v37)(v35);
     u32 v38 = (u32)self->mUnk364;
     u32 t11 = (u32)((u32)r6 ^ 0x1u);
     m38 = t11;
     m37 = v38;
     m35 = r6;
    }
    u32 v39 = (u32)At<u8>((void*)v33, 0xEA);
    u32 v40 = (u32)At<u8>((void*)v33, 0xEB);
    u32 t12 = (u32)(v39 | v40);
    u32 t13 = (u32)((t12 != 0x0u) ? 1 : 0);
    if (((m38 >> 0) & 1) == 0) {
     m45 = m37;
     m43 = m35;
     goto tail10;
    }
    u64 v41 = At<u64>(a1, 0x6F0298);
    u64 v42 = At<u64>((void*)v41, 0x8);
    u32 v43 = (u32)At<u8>((void*)v42, 0x134);
    u64 v44 = At<u64>((void*)v42, 0x190);
    if ((v43 == 0x0u) ? v44 != 0x0ull : 1) {
     m45 = m37;
     m43 = m35;
     goto tail10;
    }
    if (((t13 >> 0) & 1) == 0) {
     m45 = m37;
     m43 = m35;
     goto tail10;
    }
    m208 = m37;
    m204 = m35;
    goto tail13;
   }
   tail10:;
   {
    u64 v45 = self->mUnk30;
    u32 t14 = (u32)(m45 & 0xFFFFFEFFu);
    self->mUnk364 = (u16)t14;
    u32 v46 = (u32)At<u8>((void*)v45, 0xEF);
    f32 m47;
    if (v46 != 0) {
     m47 = f0;
    } else {
     u64 v47 = At<u64>(a1, 0x6F02E0);
     f32 v48 = At<f32>((void*)v47, 0x4);
     m47 = v48;
    }
    u64 v49 = self->mUnk2C0;
    u32 m199;
    u64 m196;
    if (v49 == 0) {
     goto tail14;
    }
    {
     if (((m45 >> 1) & 1) == 0) {
      goto tail14;
     }
     u64 v50 = self->mUnk20;
     u32 v51 = (u32)At<u8>((void*)v45, 0xE8);
     f32 m50;
     f32 m51;
     f32 m49;
     u32 m62;
     if (!(v51 == 0)) {
      u64 v56 = At<u64>((void*)v50, 0x38);
      u64 v57 = At<u64>((void*)v56, 0x30);
      u32 v58 = At<u32>((void*)v56, 0x38);
      At<u32>(self, 0x360) = v58;
      At<u64>(self, 0x358) = v57;
      f32 v59 = At<f32>((void*)v56, 0x30);
      f32 v60 = At<f32>((void*)v56, 0x34);
      f32 t19 = v59 + -0.0009765625f;
      f32 t20 = v60 + -0.0009765625f;
      f32 t21 = (t19 >= 0.0f) ? v59 : 0.0009765625f;
      f32 v61 = At<f32>((void*)v56, 0x38);
      f32 t22 = (t20 >= 0.0f) ? v60 : 0.0009765625f;
      m50 = t21;
      m51 = t22;
      m49 = v61;
      goto tail15;
     }
     {
      u32 v52 = (u32)At<u8>((void*)v45, 0xE9);
      if (!(v52 == 0)) {
       f32 v53 = At<f32>((void*)v45, 0x20);
       f32 v54 = At<f32>((void*)v45, 0x24);
       f32 t15 = v53 + -0.0009765625f;
       f32 t16 = v54 + -0.0009765625f;
       f32 v55 = At<f32>((void*)v45, 0x28);
       At<f32>(self, 0x358) = v53;
       At<f32>(self, 0x35C) = v54;
       At<f32>(self, 0x360) = v55;
       f32 t17 = (t15 >= 0.0f) ? v53 : 0.0009765625f;
       f32 t18 = (t16 >= 0.0f) ? v54 : 0.0009765625f;
       m50 = t17;
       m51 = t18;
       m49 = v55;
       goto tail15;
      }
      m62 = t14;
      goto tail16;
     }
     tail15:;
     {
      At<f32>((void*)v49, 0xA0) = m50;
      At<f32>((void*)v49, 0xA4) = m51;
      f32 t23 = m49 + -0.0009765625f;
      f32 t24 = (t23 >= 0.0f) ? m49 : 0.0009765625f;
      At<f32>((void*)v49, 0xA8) = t24;
      u32 v62 = (u32)self->mUnk364;
      m62 = v62;
     }
     tail16:;
     if (((m62 >> 4) & 1) != 0) {
      u32 v63 = At<u32>(G_710190DA88, 0);
      u64 v64 = self->mUnk30;
      Floats3f r7 = Fn_71001AA4D0(self, a1, (u64)v63, (u8*)v64 + 0xA0, (u8*)self + 0x37C);
      u64 v65 = self->mUnk2C0;
      At<f32>((void*)v65, 0xAC) = r7.f0;
      At<f32>((void*)v65, 0xB0) = r7.f1;
      u32 v66 = (u32)At<u8>((void*)v65, 0xB8);
      At<f32>((void*)v65, 0xB4) = r7.f2;
      if (!(v66 != 0)) {
       At<u8>((void*)v65, 0xB8) = 0x1;
      }
      u32 v67 = (u32)self->mUnk364;
      if (!(((v67 >> 5) & 1) == 0)) {
       u32 v68 = At<u32>(G_710190DA88, 0x4);
       u64 v69 = self->mUnk30;
       Floats3f r8 = Fn_71001AA4D0(self, a1, (u64)v68, (u8*)v69 + 0xB8, (u8*)self + 0x380);
       u64 v70 = self->mUnk2C0;
       At<f32>((void*)v70, 0xBC) = r8.f0;
       At<f32>((void*)v70, 0xC0) = r8.f1;
       u32 v71 = (u32)At<u8>((void*)v70, 0xC8);
       At<f32>((void*)v70, 0xC4) = r8.f2;
       if (!(v71 != 0)) {
        At<u8>((void*)v70, 0xC8) = 0x1;
       }
      }
      u64 v72 = self->mUnk2C0;
      u64 v73 = At<u64>((void*)v72, 0x128);
      u32 v74 = At<u32>((void*)v73, 0x8);
      if (!(v74 != 0)) {
       u64 v75 = self->mUnk330;
       u64 v76 = At<u64>((void*)v72, 0xF0);
       if (!(v76 == v75)) {
        u64 m88;
        if (v76 == 0) {
         m88 = v72;
        } else {
         u32 m73;
         for (;;) {
          u32 t25 = __atomic_load_n((u32*)((u8*)v76 + 0x30), __ATOMIC_ACQUIRE);
          u32 t26 = (u32)(t25 - 0x1u);
          u32 t27 = t25;
          u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v76 + 0x30), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t28 != 0) {
           continue;
          } else {
           m73 = t26;
           break;
          }
         }
         u64 m81;
         if ((s32)m73 <= (s32)0x0u) {
          At<u64>(locC, 0x4) = v72;
          Fn_71000FBF14(v76);
          u64 v77 = At<u64>(locC, 0x4);
          m81 = v77;
         } else {
          m81 = v72;
         }
         m88 = m81;
        }
        At<u64>((void*)m88, 0xF0) = v75;
        if (!(v75 == 0)) {
         for (;;) {
          u32 t29 = __atomic_load_n((u32*)((u8*)v75 + 0x30), __ATOMIC_ACQUIRE);
          u32 t30 = (u32)(t29 + 0x1u);
          u32 t31 = t29;
          u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v75 + 0x30), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t32 != 0) {
           continue;
          } else {
           break;
          }
         }
        }
       }
      }
     }
     u64 v78 = At<u64>(a1, 0x6F0270);
     At<u16>(loc1C, 0x0) = 0xFFFF;
     At<u16>(loc1C, 0x10) = 0xFFFF;
     u64 v79 = At<u64>((void*)v78, 0x0);
     u64 v80 = At<u64>((void*)v79, 0xB8);
     u64 r10 = ((u64 (*)(u64, void*, void*, void*, f32, f32, f32, f32, f32))v80)(v78, a1, (loc1C + 0x0), (loc1C + 0x10), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
     u64 v81 = self->mUnk30;
     u32 v82 = (u32)At<u8>((void*)v81, 0xF0);
     u64 m150;
     if (v82 == 0) {
      u32 v83 = (u32)At<u16>(loc1C, 0x0);
      u32 v84 = (u32)At<u16>((void*)v49, 0x9A);
      u32 v85 = (u32)At<u16>(loc1C, 0x10);
      u64 m129;
      if (v84 != v83) {
       goto tail17;
      }
      {
       u32 v86 = (u32)At<u16>((void*)v49, 0x9C);
       if (v86 != v85) {
        goto tail17;
       }
       m129 = r10;
       goto tail18;
      }
      tail17:;
      {
       u64 v87 = (u64)(s32)At<u32>((void*)v49, 0x28);
       At<u16>((void*)v49, 0x9A) = (u16)v83;
       At<u16>((void*)v49, 0x9C) = (u16)v85;
       u64 m127;
       if ((u32)v87 == 0) {
        m127 = r10;
       } else {
        u64 v88 = At<u64>((void*)v49, 0x30);
        u64 t33 = (u64)(v87 << 3);
        At<u32>(locC, 0x0) = v83;
        At<u32>(locC, 0x4) = v85;
        u64 m115;
        u64 l13 = v88;
        u64 l14 = t33;
        for (;;) {
         u64 v89 = At<u64>((void*)l13, 0x0);
         u64 v90 = At<u64>((void*)v89, 0x0);
         u8 t34 = __atomic_load_n((u8*)((u8*)v90 + 0x178), __ATOMIC_ACQUIRE);
         u64 m114;
         if ((((u32)t34 >> 0) & 1) != 0) {
          u64 r11 = Fn_710022F6C0(v90);
          m114 = r11;
         } else {
          m114 = v90;
         }
         u64 t35 = (u64)(l14 - 0x8ull);
         if (l14 != 0x8ull) {
          u64 nl13 = (u64)((u64)l13 + 0x8);
          u64 nl14 = t35;
          l13 = nl13;
          l14 = nl14;
          continue;
         } else {
          m115 = m114;
          break;
         }
        }
        u64 v91 = (u64)(s32)At<u32>((void*)v49, 0x28);
        u64 m124;
        if ((u32)v91 == 0) {
         m124 = m115;
        } else {
         u64 v92 = At<u64>((void*)v49, 0x30);
         u64 t36 = (u64)(v91 << 3);
         u64 m121;
         u64 l15 = m115;
         u64 l16 = v92;
         u64 l17 = t36;
         for (;;) {
          u64 v93 = At<u64>((void*)l16, 0x0);
          u32 v94 = At<u32>(locC, 0x0);
          u32 v95 = At<u32>(locC, 0x4);
          u64 v96 = At<u64>((void*)v93, 0x0);
          u64 v97 = At<u64>((void*)v96, 0x0);
          u64 v98 = At<u64>((void*)v97, 0xA8);
          u64 r12 = ((u64 (*)(u64, u32, u32, u32))v98)(v96, (u64)v94, (u64)v95, 0xFFFF);
          u64 t37 = (u64)(l17 - 0x8ull);
          if (l17 != 0x8ull) {
           u64 nl15 = r12;
           u64 nl16 = (u64)((u64)l16 + 0x8);
           u64 nl17 = t37;
           l15 = nl15;
           l16 = nl16;
           l17 = nl17;
           continue;
          } else {
           m121 = r12;
           break;
          }
         }
         m124 = m121;
        }
        m127 = m124;
       }
       m129 = m127;
      }
      tail18:;
      m150 = m129;
     } else {
      u32 v99 = (u32)At<u16>((void*)v49, 0x98);
      u64 m148;
      if (v99 == (u32)(u16)(u32)r10) {
       m148 = r10;
      } else {
       u64 v100 = (u64)(s32)At<u32>((void*)v49, 0x28);
       At<u16>((void*)v49, 0x98) = (u16)(u32)r10;
       u64 m146;
       if ((u32)v100 == 0) {
        m146 = r10;
       } else {
        u64 v101 = At<u64>((void*)v49, 0x30);
        u64 t38 = (u64)(v100 << 3);
        u64 m135;
        u64 m133;
        u64 l18 = v101;
        u64 l19 = t38;
        u64 l20 = (u64)(u32)r10;
        for (;;) {
         u64 v102 = At<u64>((void*)l18, 0x0);
         u64 v103 = At<u64>((void*)v102, 0x0);
         u8 t39 = __atomic_load_n((u8*)((u8*)v103 + 0x178), __ATOMIC_ACQUIRE);
         u64 m132;
         u64 m131;
         if ((((u32)t39 >> 0) & 1) != 0) {
          At<u32>(locC, 0x4) = (u32)l20;
          u64 r13 = Fn_710022F6C0(v103);
          u32 v104 = At<u32>(locC, 0x4);
          m132 = (u64)v104;
          m131 = r13;
         } else {
          m132 = l20;
          m131 = v103;
         }
         u64 t40 = (u64)(l19 - 0x8ull);
         if (l19 != 0x8ull) {
          u64 nl18 = (u64)((u64)l18 + 0x8);
          u64 nl19 = t40;
          u64 nl20 = m132;
          l18 = nl18;
          l19 = nl19;
          l20 = nl20;
          continue;
         } else {
          m135 = m132;
          m133 = m131;
          break;
         }
        }
        u64 v105 = (u64)(s32)At<u32>((void*)v49, 0x28);
        u64 m143;
        if ((u32)v105 == 0) {
         m143 = m133;
        } else {
         u64 v106 = At<u64>((void*)v49, 0x30);
         u64 t41 = (u64)(v105 << 3);
         At<u32>(locC, 0x4) = (u32)m135;
         u64 m140;
         u64 l21 = m133;
         u64 l22 = v106;
         u64 l23 = t41;
         for (;;) {
          u64 v107 = At<u64>((void*)l22, 0x0);
          u32 v108 = At<u32>(locC, 0x4);
          u64 r14 = Fn_7100086074(v107, (u64)v108);
          u64 t42 = (u64)(l23 - 0x8ull);
          if (l23 == 0x8ull) {
           m140 = r14;
           break;
          } else {
           u64 nl21 = r14;
           u64 nl22 = (u64)((u64)l22 + 0x8);
           u64 nl23 = t42;
           l21 = nl21;
           l22 = nl22;
           l23 = nl23;
           continue;
          }
         }
         m143 = m140;
        }
        m146 = m143;
       }
       m148 = m146;
      }
      m150 = m148;
     }
     u32 v109 = self->mUnk348;
     At<u8>(loc1C, 0xC) = 0x0;
     if ((u32)(v109 + 0x1u) == 0) {
      goto tail19;
     }
     {
      u64 t43 = (u64)((u64)v109 & 0x1FFFFull);
      u64 t44 = (u64)((u64)(u64)a1 + (t43 << 4));
      u64 t45 = (u64)((u8*)t44) + 0x570160ull;
      u64 v110 = At<u64>((void*)t45, 0x0);
      if (v110 == 0) {
       goto tail19;
      }
      u32 v111 = At<u32>((void*)v110, 0x18);
      if (v111 != v109) {
       goto tail19;
      }
      u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
      u32 t46 = (u32)(v112 & 0x6u);
      if (t46 != 0x2u) {
       goto tail19;
      }
      u64 v113 = At<u64>((void*)v110, 0x20);
      if (v113 == 0) {
       goto tail19;
      }
      u64 v114 = At<u64>((void*)v113, 0x38);
      f32 v115 = At<f32>(self, 0x34C);
      f32 v116 = G_71013BEE0C;
      f32 v117 = At<f32>(self, 0x350);
      f32 v118 = At<f32>(self, 0x354);
      f32 v119 = At<f32>((void*)v114, 0x3C);
      f32 v120 = At<f32>((void*)v114, 0x40);
      f32 t47 = __builtin_fabsf(v119 - v115);
      f32 v121 = At<f32>((void*)v114, 0x44);
      f32 m152;
      if (!(t47 < v116)) {
       m152 = t47;
       goto tail24;
      } else {
       f32 t48 = __builtin_fabsf(v120 - v117);
       if (!(t48 < v116)) {
        m152 = t48;
        goto tail24;
       } else {
        f32 t49 = __builtin_fabsf(v121 - v118);
        if (t49 < v116) {
         goto tail19;
        } else {
         m152 = t49;
         goto tail24;
        }
       }
      }
      tail24:;
      {
       f32 t50 = v119 - v115;
       At<u8>(loc1C, 0xC) = 0x1;
       u32 v122 = At<u32>((void*)v114, 0x44);
       u64 v123 = At<u64>((void*)v114, 0x3C);
       f32 t51 = v120 - v117;
       f32 t52 = v121 - v118;
       At<u64>(self, 0x34C) = v123;
       At<u32>(self, 0x354) = v122;
       At<f32>(loc1C, 0x0) = t50;
       At<f32>(loc1C, 0x4) = t51;
       At<f32>(loc1C, 0x8) = t52;
       u64 v124 = (u64)(s32)At<u32>((void*)v49, 0x28);
       if (!((u32)v124 == 0)) {
        u64 v125 = At<u64>((void*)v49, 0x30);
        u64 t53 = (u64)(v124 << 3);
        u64 m154;
        f32 l24 = t50;
        f32 l25 = t51;
        f32 l26 = t52;
        f32 l27 = v121;
        f32 l28 = v120;
        f32 l29 = v118;
        f32 l30 = v116;
        f32 l31 = m152;
        u64 l32 = m150;
        u64 l33 = v125;
        u64 l34 = t53;
        for (;;) {
         u64 v126 = At<u64>((void*)l33, 0x0);
         u64 v127 = At<u64>((void*)v126, 0x0);
         u8 t54 = __atomic_load_n((u8*)((u8*)v127 + 0x178), __ATOMIC_ACQUIRE);
         u64 m153;
         if ((((u32)t54 >> 0) & 1) != 0) {
          u64 r15 = Fn_710022F6C0(v127);
          m153 = r15;
         } else {
          m153 = v127;
         }
         u64 t55 = (u64)(l34 - 0x8ull);
         if (l34 != 0x8ull) {
          u64 nl32 = m153;
          u64 nl33 = (u64)((u64)l33 + 0x8);
          u64 nl34 = t55;
          l32 = nl32;
          l33 = nl33;
          l34 = nl34;
          continue;
         } else {
          m154 = m153;
          break;
         }
        }
        u64 v128 = (u64)(s32)At<u32>((void*)v49, 0x28);
        if (!((u32)v128 == 0)) {
         u64 v129 = At<u64>((void*)v49, 0x30);
         u64 t56 = (u64)(v128 << 3);
         u64 l35 = m154;
         u64 l36 = v129;
         u64 l37 = t56;
         for (;;) {
          u64 v130 = At<u64>((void*)l36, 0x0);
          u64 v131 = At<u64>((void*)v130, 0x0);
          u64 v132 = At<u64>((void*)v131, 0x0);
          u64 v133 = At<u64>((void*)v132, 0x120);
          u64 r16 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v133)(v131, (loc1C + 0x0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
          u64 t57 = (u64)(l37 - 0x8ull);
          if (l37 != 0x8ull) {
           u64 nl35 = r16;
           u64 nl36 = (u64)((u64)l36 + 0x8);
           u64 nl37 = t57;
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
      }
      goto tail27;
     }
     tail19:;
     {
      u64 v134 = (u64)(s32)At<u32>((void*)v49, 0x28);
      if ((u32)v134 != 0) {
       u64 v135 = At<u64>((void*)v49, 0x30);
       u64 t58 = (u64)(v134 << 3);
       u64 m172;
       u64 l38 = m150;
       u64 l39 = v135;
       u64 l40 = t58;
       for (;;) {
        u64 v136 = At<u64>((void*)l39, 0x0);
        u64 v137 = At<u64>((void*)v136, 0x0);
        u8 t59 = __atomic_load_n((u8*)((u8*)v137 + 0x178), __ATOMIC_ACQUIRE);
        u64 m171;
        if ((((u32)t59 >> 0) & 1) != 0) {
         u64 r17 = Fn_710022F6C0(v137);
         m171 = r17;
        } else {
         m171 = v137;
        }
        u64 t60 = (u64)(l40 - 0x8ull);
        if (l40 != 0x8ull) {
         u64 nl38 = m171;
         u64 nl39 = (u64)((u64)l39 + 0x8);
         u64 nl40 = t60;
         l38 = nl38;
         l39 = nl39;
         l40 = nl40;
         continue;
        } else {
         m172 = m171;
         break;
        }
       }
       u64 v138 = (u64)(s32)At<u32>((void*)v49, 0x28);
       if (!((u32)v138 == 0)) {
        u64 v139 = At<u64>((void*)v49, 0x30);
        u64 t61 = (u64)(v138 << 3);
        u64 l41 = m172;
        u64 l42 = v139;
        u64 l43 = t61;
        for (;;) {
         u64 v140 = At<u64>((void*)l42, 0x0);
         u64 v141 = At<u64>((void*)v140, 0x0);
         u32 v142 = (u32)At<u8>((void*)v141, 0xAC);
         u64 m174;
         if (v142 == 0) {
          m174 = v141;
         } else {
          u64 v143 = At<u64>((void*)v141, 0x0);
          u64 v144 = At<u64>((void*)v143, 0x128);
          u64 r18 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v144)(v141, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
          m174 = r18;
         }
         u64 t62 = (u64)(l43 - 0x8ull);
         if (l43 != 0x8ull) {
          u64 nl41 = m174;
          u64 nl42 = (u64)((u64)l42 + 0x8);
          u64 nl43 = t62;
          l41 = nl41;
          l42 = nl42;
          l43 = nl43;
          continue;
         } else {
          break;
         }
        }
       }
      }
     }
     tail27:;
     u32 v145 = (u32)self->mUnk364;
     if (!(((v145 >> 7) & 1) == 0)) {
      Fn_7100123C54(self);
     }
     u64 v146 = At<u64>((void*)v49, 0x0);
     u64 v147 = At<u64>((void*)v146, 0x18);
     u64 r20 = ((u64 (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v147)(v49, v50, a1, m47, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
     u32 v148 = (u32)self->mUnk364;
     u32 m191;
     u64 m189;
     if (((v148 >> 7) & 1) == 0) {
      m191 = v148;
      m189 = r20;
     } else {
      u64 r21 = Fn_7100123CA8(self, a1);
      u32 v149 = (u32)self->mUnk364;
      m191 = v149;
      m189 = r21;
     }
     m199 = m191;
     m196 = m189;
     goto tail28;
    }
    tail14:;
    {
     m199 = t14;
     m196 = m43;
    }
    tail28:;
    m208 = m199;
    m204 = m196;
   }
   tail13:;
   u32 m241;
   if ((u32)(0x3u & (u32)~m208) != 0) {
    goto tail29;
   }
   {
    u64 v150 = self->mUnk2C0;
    if (v150 == 0) {
     goto tail29;
    }
    u32 v151 = (u32)self->mUnk1C;
    u32 t63 = (u32)(v151 & 0xF8u);
    u64 m230;
    if (t63 != 0xD8u) {
     goto tail29;
    }
    {
     u64 v152 = self->mUnk30;
     u32 v153 = (u32)At<u8>((void*)v152, 0xE4);
     if (v153 == 0) {
      goto tail32;
     } else {
      u64 v154 = (u64)(s32)At<u32>((void*)v150, 0x28);
      u64 m212;
      if ((u32)v154 != 0) {
       u64 v155 = At<u64>((void*)v150, 0x30);
       u64 t64 = (u64)(v154 << 3);
       u64 m210;
       u64 l44 = m204;
       u64 l45 = v155;
       u64 l46 = t64;
       for (;;) {
        u64 v156 = At<u64>((void*)l45, 0x0);
        u64 v157 = At<u64>((void*)v156, 0x0);
        u8 t65 = __atomic_load_n((u8*)((u8*)v157 + 0x178), __ATOMIC_ACQUIRE);
        u64 m209;
        if ((((u32)t65 >> 0) & 1) != 0) {
         u64 r22 = Fn_710022F6C0(v157);
         m209 = r22;
        } else {
         m209 = v157;
        }
        u64 t66 = (u64)(l46 - 0x8ull);
        if (l46 != 0x8ull) {
         u64 nl44 = m209;
         u64 nl45 = (u64)((u64)l45 + 0x8);
         u64 nl46 = t66;
         l44 = nl44;
         l45 = nl45;
         l46 = nl46;
         continue;
        } else {
         m210 = m209;
         break;
        }
       }
       u64 v158 = (u64)(s32)At<u32>((void*)v150, 0x28);
       if ((u32)v158 == 0) {
        m212 = m210;
        goto tail33;
       } else {
        u64 v159 = At<u64>((void*)v150, 0x30);
        u64 t67 = (u64)(v158 << 3);
        u64 l47 = m210;
        u64 l48 = v159;
        u64 l49 = t67;
        for (;;) {
         u64 v160 = At<u64>((void*)l48, 0x0);
         u64 v161 = At<u64>((void*)v160, 0x0);
         u64 v162 = At<u64>((void*)v161, 0x0);
         u64 v163 = At<u64>((void*)v162, 0x48);
         u64 r23 = ((u64 (*)(u64))v163)(v161);
         if ((((u32)r23 >> 0) & 1) != 0) {
          goto tail32;
         } else {
          u64 t68 = (u64)(l49 - 0x8ull);
          if (l49 != 0x8ull) {
           u64 nl47 = r23;
           u64 nl48 = (u64)((u64)l48 + 0x8);
           u64 nl49 = t68;
           l47 = nl47;
           l48 = nl48;
           l49 = nl49;
           continue;
          } else {
           m212 = r23;
           goto tail33;
          }
         }
        }
       }
      } else {
       m212 = m204;
       goto tail33;
      }
      tail33:;
      {
       u64 v164 = self->mUnk2C0;
       u64 v165 = (u64)(s32)At<u32>((void*)v164, 0x28);
       if ((u32)v165 != 0) {
        u64 v166 = At<u64>((void*)v164, 0x30);
        u64 t69 = (u64)(v165 << 3);
        u64 m217;
        u64 l50 = m212;
        u64 l51 = v166;
        u64 l52 = t69;
        for (;;) {
         u64 v167 = At<u64>((void*)l51, 0x0);
         u64 v168 = At<u64>((void*)v167, 0x0);
         u8 t70 = __atomic_load_n((u8*)((u8*)v168 + 0x178), __ATOMIC_ACQUIRE);
         u64 m216;
         if ((((u32)t70 >> 0) & 1) != 0) {
          u64 r24 = Fn_710022F6C0(v168);
          m216 = r24;
         } else {
          m216 = v168;
         }
         u64 t71 = (u64)(l52 - 0x8ull);
         if (l52 != 0x8ull) {
          u64 nl50 = m216;
          u64 nl51 = (u64)((u64)l51 + 0x8);
          u64 nl52 = t71;
          l50 = nl50;
          l51 = nl51;
          l52 = nl52;
          continue;
         } else {
          m217 = m216;
          break;
         }
        }
        u64 v169 = (u64)(s32)At<u32>((void*)v164, 0x28);
        if ((u32)v169 == 0) {
         goto tail36;
        } else {
         u64 v170 = At<u64>((void*)v164, 0x30);
         u64 t72 = (u64)(v169 << 3);
         u64 l53 = m217;
         u64 l54 = v170;
         u64 l55 = t72;
         for (;;) {
          u64 v171 = At<u64>((void*)l54, 0x0);
          u64 v172 = At<u64>((void*)v171, 0x0);
          u64 v173 = At<u64>((void*)v172, 0x0);
          u64 v174 = At<u64>((void*)v173, 0x58);
          u64 r25 = ((u64 (*)(u64))v174)(v172);
          if ((((u32)r25 >> 0) & 1) != 0) {
           goto tail32;
          } else {
           u64 t73 = (u64)(l55 - 0x8ull);
           if (l55 != 0x8ull) {
            u64 nl53 = r25;
            u64 nl54 = (u64)((u64)l54 + 0x8);
            u64 nl55 = t73;
            l53 = nl53;
            l54 = nl54;
            l55 = nl55;
            continue;
           } else {
            goto tail36;
           }
          }
         }
        }
       } else {
        goto tail36;
       }
       tail36:;
       {
        u32 v175 = self->mUnk388;
        if (v175 == 0) {
         At<u32>(self, 0x354) = 0x0;
         self->mUnk348 = 0xFFFFFFFF;
         At<u64>(self, 0x34C) = 0x0;
         goto tail29;
        } else {
         goto tail32;
        }
       }
      }
     }
     tail32:;
     {
      u64 v176 = self->mUnk48;
      if (v176 != 0) {
       m230 = v176;
       goto tail31;
      }
     }
     goto tail41;
    }
    tail31:;
    {
     u64 v177 = At<u64>((void*)m230, 0x0);
     u64 v178 = At<u64>((void*)v177, 0x10);
     ((void (*)(u64, void*, u32))v178)(m230, (u8*)self + 0x40, 0x1);
    }
    tail41:;
    m241 = 0x1;
    goto tail42;
   }
   tail29:;
   {
    u64 v179 = self->mUnk48;
    if (!(v179 == 0)) {
     u64 v180 = At<u64>((void*)v179, 0x0);
     u64 v181 = At<u64>((void*)v180, 0x10);
     ((void (*)(u64, void*, u32))v181)(v179, (u8*)self + 0x40, 0x0);
    }
    m241 = 0x0;
   }
   tail42:;
   u64 v182 = self->mUnk88;
   u64 m243;
   if (v182 == 0) {
    m243 = v182;
   } else {
    u64 v183 = At<u64>((void*)v182, 0x0);
    u64 v184 = At<u64>((void*)v183, 0x10);
    u64 r28 = ((u64 (*)(u64, void*, u32))v184)(v182, (u8*)self + 0x80, (u64)m241);
    m243 = r28;
   }
   u32 v185 = (u32)self->mUnk364;
   u64 m244;
   if (((v185 >> 7) & 1) != 0) {
    u64 r29 = Fn_7100123D20((u8*)self + 0x1C0, a1, f0);
    m244 = r29;
   } else {
    m244 = m243;
   }
   m245 = m244;
   goto tail0;
  }
 }
 tail0:;
 {
  return m245;
 }
}
