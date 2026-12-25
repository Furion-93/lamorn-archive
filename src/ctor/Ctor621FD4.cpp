// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710011F8E0(u64, void*) __asm__("Fn_710011F8E0");
u64 Fn_71002BDA14(u64, void*, u64, f32) __asm__("Fn_71002BDA14");
u64 Fn_7100364550(u64, void*, u64) __asm__("Fn_7100364550");
u64 Fn_7100622788(u64, void*) __asm__("Fn_7100622788");
u64 Fn_710071648C(void*, void*, void*) __asm__("Fn_710071648C");
u64 Fn_7100EC74A8(void*) __asm__("Fn_7100EC74A8");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
u64 Fn_TestBox1B51E0(void*, void*) __asm__("_Z13TestBox1B51E0PK14PlaneSet1B51E0PK9Box1B51E0");

struct Obj621FD4 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x60];
 u64 mUnk88;  // 0x88
 u8 mPad90[0x18];
 u64 mUnkA8;  // 0xA8
 u8 mPadB0[0x4];
 u32 mUnkB4;  // 0xB4
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x4];
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0x4];
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u8 mPadD0[0x15C];
 f32 mUnk22C;  // 0x22C
};

u64 Fn_7100621FD4(Obj621FD4* self, u8* a1) __asm__("Fn_7100621FD4");

// 0x7100621FD4
u64 Fn_7100621FD4(Obj621FD4* self, u8* a1) {
 alignas(16) u8 frame[0x150];
 u32 v0 = self->mUnkCC;
 u64 m0;
 u64 m1;
 if (((v0 >> 31) & 1) == 0) {
  u64 v1 = self->mUnkA8;
  u64 t0 = (u64)(v1 + ((u64)v0 << 4));
  u64 v2 = At<u64>((void*)t0, 0x0);
  u64 v3 = At<u64>((void*)t0, 0x8);
  m0 = v3;
  m1 = v2;
 } else {
  u64 v4 = (u64)Got_7101822E08;
  m0 = v4;
  m1 = 0x0;
 }
 for (;;) {
  u32 t1 = __atomic_load_n((u32*)((u8*)m0 + 0x8), __ATOMIC_ACQUIRE);
  u32 t2 = (u32)(t1 + 0x1u);
  u32 t3 = t1;
  u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m0 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
  if (t4 != 0) {
   continue;
  } else {
   break;
  }
 }
 u32 m7;
 for (;;) {
  u32 t5 = __atomic_load_n((u32*)((u8*)m0 + 0x8), __ATOMIC_ACQUIRE);
  u32 t6 = (u32)(t5 - 0x1u);
  u32 t7 = t5;
  u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m0 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
  if (t8 != 0) {
   continue;
  } else {
   m7 = t6;
   break;
  }
 }
 u64 m16;
 if ((s32)m7 <= (s32)0x0u) {
  u64 v5 = At<u64>((void*)m0, 0x0);
  u64 v6 = At<u64>((void*)v5, 0x8);
  u64 r0 = ((u64 (*)(u64))v6)(m0);
  m16 = r0;
 } else {
  m16 = m0;
 }
 u64 m657;
 if (m1 == 0) {
  m657 = m16;
 } else {
  u32 v7 = self->mUnkB4;
  u64 m625;
  if ((u32)(v7 + 0x1u) == 0) {
   m625 = m16;
  } else {
   u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
   u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
   u64 v8 = At<u64>((void*)t11, 0x0);
   u64 m594;
   if (v8 == 0) {
    m594 = m16;
   } else {
    u32 v9 = At<u32>((void*)v8, 0x18);
    u64 m563;
    if (v9 != v7) {
     m563 = m16;
    } else {
     u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
     u32 t12 = (u32)(v10 & 0x6u);
     u64 m532;
     if (t12 != 0x2u) {
      m532 = m16;
     } else {
      u64 v11 = At<u64>((void*)v8, 0x0);
      u64 v12 = At<u64>((void*)v11, 0x10);
      u64 r1 = ((u64 (*)(u64))v12)(v8);
      u64 m507;
      if ((u32)r1 != 0x228A335Du) {
       m507 = r1;
      } else {
       u32 v13 = self->mUnkCC;
       u64 v14 = self->mUnkA8;
       u64 t13 = (u64)(v14 + ((u64)v13 << 4));
       u64 v15 = At<u64>((void*)t13, 0x0);
       u64 v16 = At<u64>((void*)t13, 0x8);
       for (;;) {
        u32 t14 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
        u32 t15 = (u32)(t14 + 0x1u);
        u32 t16 = t14;
        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t17 != 0) {
         continue;
        } else {
         break;
        }
       }
       u64 v17 = At<u64>((void*)v15, 0x0);
       u64 v18 = At<u64>((void*)v17, 0x80);
       ((void (*)(u64, void*, u64))v18)(v15, a1, v8);
       u32 m29;
       for (;;) {
        u32 t18 = __atomic_load_n((u32*)((u8*)v16 + 0x8), __ATOMIC_ACQUIRE);
        u32 t19 = (u32)(t18 - 0x1u);
        u32 t20 = t18;
        u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v16 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t21 != 0) {
         continue;
        } else {
         m29 = t19;
         break;
        }
       }
       if ((s32)m29 <= (s32)0x0u) {
        u64 v19 = At<u64>((void*)v16, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        ((void (*)(u64))v20)(v16);
       }
       u32 v21 = self->mUnkCC;
       u64 v22 = self->mUnkA8;
       u64 t22 = (u64)(v22 + ((u64)v21 << 4));
       u64 v23 = At<u64>((void*)t22, 0x0);
       u64 v24 = At<u64>((void*)t22, 0x8);
       for (;;) {
        u32 t23 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
        u32 t24 = (u32)(t23 + 0x1u);
        u32 t25 = t23;
        u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t26 != 0) {
         continue;
        } else {
         break;
        }
       }
       u64 v25 = At<u64>((void*)v23, 0x0);
       u64 v26 = At<u64>((void*)v25, 0x88);
       u64 r4 = ((u64 (*)(u64))v26)(v23);
       u32 m41;
       for (;;) {
        u32 t27 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
        u32 t28 = (u32)(t27 - 0x1u);
        u32 t29 = t27;
        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t30 != 0) {
         continue;
        } else {
         m41 = t28;
         break;
        }
       }
       u64 m47;
       if ((s32)m41 <= (s32)0x0u) {
        u64 v27 = At<u64>((void*)v24, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x8);
        u64 r5 = ((u64 (*)(u64))v28)(v24);
        m47 = r5;
       } else {
        m47 = r4;
       }
       u32 v29 = (u32)At<u8>((void*)v8, 0x554);
       u64 m485;
       if (v29 == 0) {
        m485 = m47;
       } else {
        u64 r6 = Fn_710011F8E0(v8, a1);
        u64 m463;
        if (r4 == 0) {
         m463 = r6;
        } else {
         u64 m441;
         if ((((u32)r6 >> 0) & 1) == 0) {
          u32 v30 = self->mUnkC0;
          u64 t31 = (u64)((u64)v30 & 0x1FFFFull);
          u32 v31 = At<u32>((void*)v8, 0x398);
          u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
          u64 v32 = At<u64>((void*)t33, 0x0);
          u64 v33 = At<u64>((void*)v32, 0x0);
          u64 v34 = At<u64>((void*)v33, 0x10);
          u64 r7 = ((u64 (*)(u64))v34)(v32);
          u32 v35 = At<u32>((void*)v32, 0x120);
          u32 v36 = (u32)At<u8>((void*)r4, 0x1C);
          u64 m69;
          u64 m419;
          if (!(v36 != 0)) {
           m69 = r7;
           goto tail0;
          }
          {
           u32 v37 = (u32)At<u8>((void*)v8, 0x54E);
           if (v37 == 0) {
            m69 = r7;
            goto tail0;
           }
           u32 v38 = At<u32>((void*)v8, 0xF0);
           if ((s32)v38 < (s32)0x1u) {
            m69 = r7;
            goto tail0;
           }
           u64 m62;
           u64 l0 = 0x0;
           u64 l1 = 0x0;
           for (;;) {
            u64 v39 = At<u64>((void*)v8, 0xF8);
            u64 t34 = (u64)((u8*)v39) + l0;
            u64 v40 = At<u64>((void*)t34, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x188);
            u64 r8 = ((u64 (*)(u64))v42)(v40);
            u32 v43 = (u32)At<u8>((void*)r8, 0x72);
            if (v43 != 0) {
             u32 v44 = At<u32>((void*)v8, 0x398);
             u64 m55;
             if (0x1u != v44) {
              u64 r9 = Fn_7100364550(v8, a1, 0x1);
              At<u32>(self, 0x228) = 0x0;
              m55 = r9;
             } else {
              m55 = r8;
             }
             u32 t35 = (u32)((0x1u == 0x1u) ? 0x1u : 0x0u + 1);
             u32 t36 = (u32)(0x1u | t35);
             u32 t37 = (u32)(((u32)(t36 & 0x1u) != 0) ? v35 : 0xFFFFFFFFu);
             At<u32>((void*)v8, 0x24C) = t37;
             m62 = m55;
             break;
            } else {
             u64 v45 = (u64)(s32)At<u32>((void*)v8, 0xF0);
             if ((s64)(u64)((u64)l1 + 0x1) < (s64)v45) {
              u64 nl0 = (u64)((u64)l0 + 0x10);
              u64 nl1 = (u64)((u64)l1 + 0x1);
              l0 = nl0;
              l1 = nl1;
              continue;
             } else {
              m69 = r8;
              goto tail0;
             }
            }
           }
           m419 = m62;
           goto tail3;
          }
          tail0:;
          {
           u32 v46 = self->mUnkB8;
           u64 m91;
           u64 m78;
           u64 m88;
           if ((u32)(v46 + 0x1u) == 0) {
            m78 = m69;
            goto tail4;
           }
           {
            u64 t38 = (u64)((u64)v46 & 0x1FFFFull);
            u64 t40 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t38];
            u64 v47 = At<u64>((void*)t40, 0x0);
            if (v47 == 0) {
             m78 = m69;
             goto tail4;
            }
            u32 v48 = At<u32>((void*)v47, 0x18);
            if (v48 != v46) {
             m78 = m69;
             goto tail4;
            }
            u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
            u32 t41 = (u32)(v49 & 0x6u);
            if (t41 != 0x2u) {
             m78 = m69;
             goto tail4;
            }
            u64 v50 = At<u64>((void*)v47, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x10);
            u64 r10 = ((u64 (*)(u64))v51)(v47);
            if ((u32)r10 != 0xD0368513u) {
             m78 = r10;
             goto tail4;
            }
            m91 = v47;
            m88 = r10;
            goto tail6;
           }
           tail4:;
           {
            m91 = 0x0;
            m88 = m78;
           }
           tail6:;
           u64 v52 = At<u64>((void*)m91, 0xA8);
           u32 v53 = At<u32>((void*)v52, 0x18);
           u64 m398;
           if ((s32)v53 < (s32)0x2u) {
            m398 = m88;
           } else {
            u32 t42 = (u32)(v53 - 0x1u);
            At<u32>(frame, 0x18) = v31;
            u64 t43 = (u64)(v52 + (u64)(u64)(u32)t42 * (u64)(u64)(u32)0x58u);
            At<u32>(frame, 0xC) = v35;
            u64 t44 = (u64)(t43 + 0x20ull);
            At<u64>(frame, 0x10) = v52;
            Floats3f r11 = Fn_LocalPoint2BAD3C_WorldPoint(t44);
            u64 xj11_0 = JUNK_X(0);
            u64 v54 = self->mUnk20;
            At<f32>(frame, 0x1C) = r11.f0;
            At<f32>(frame, 0x20) = r11.f1;
            u64 v55 = self->mUnk88;
            At<f32>(frame, 0x24) = r11.f2;
            u64 v56 = At<u64>((void*)v54, 0x38);
            f32 v57 = At<f32>((void*)v56, 0x44);
            f32 v58 = At<f32>((void*)v56, 0x3C);
            f32 v59 = At<f32>((void*)v56, 0x40);
            f32 t45 = r11.f1 - v59;
            u64 m106;
            if (v55 == 0) {
             At<u32>(frame, 0x8) = 0x1;
             m106 = xj11_0;
            } else {
             u32 v60 = self->mUnkC0;
             u64 t46 = (u64)((u64)v60 & 0x1FFFFull);
             u64 t48 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t46];
             u64 v61 = At<u64>((void*)t48, 0x0);
             u64 v62 = At<u64>((void*)v61, 0x0);
             u64 v63 = At<u64>((void*)v62, 0x10);
             ((void (*)(u64, f32))v63)(v61, v59);
             u32 v64 = At<u32>((void*)v61, 0x120);
             u64 m99;
             if ((u32)(v64 + 0x1u) == 0) {
              goto tail7;
             }
             {
              u64 t49 = (u64)((u64)v64 & 0x1FFFFull);
              u64 t51 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t49];
              u64 v65 = At<u64>((void*)t51, 0x0);
              if (v65 == 0) {
               goto tail7;
              }
              u32 v66 = At<u32>((void*)v65, 0x18);
              if (v66 != v64) {
               goto tail7;
              }
              u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
              u32 t52 = (u32)(v67 & 0x6u);
              if (t52 != 0x2u) {
               goto tail7;
              }
              u64 v68 = At<u64>((void*)v65, 0x20);
              if (v68 == 0) {
               goto tail7;
              }
              u32 v69 = (u32)At<u8>((void*)v68, 0x1C);
              u32 t53 = (u32)(v69 & 0xF8u);
              if (t53 != 0xD8u) {
               goto tail7;
              }
              At<void*>(frame, 0x70) = G_71017F3AB0;
              At<u64>(frame, 0x78) = v54;
              At<u8>(frame, 0xB0) = 0x0;
              At<void*>(frame, 0x28) = G_71017BF900;
              At<u64>(frame, 0x30) = v68;
              At<u8>(frame, 0x68) = 0x0;
              m99 = (u64)(u64)(frame + 0x28);
              goto tail12;
             }
             tail7:;
             {
              At<void*>(frame, 0x70) = G_71017F3AB0;
              At<u64>(frame, 0x78) = v54;
              At<u8>(frame, 0xB0) = 0x0;
              m99 = 0x0;
             }
             tail12:;
             u64 v70 = At<u64>((void*)v55, 0x0);
             u64 v71 = At<u64>((void*)v70, 0x28);
             u64 r13 = ((u64 (*)(u64, void*, void*, u64))v71)(v55, a1, (frame + 0x70), m99);
             At<u32>(frame, 0x8) = (u32)r13;
             m106 = r13;
            }
            f32 t54 = r11.f0 - v58;
            f32 t55 = t45 * t45;
            u32 v72 = self->mUnkC8;
            u64 v73 = At<u64>(frame, 0x10);
            u64 m125;
            u64 m114;
            u64 m123;
            if ((u32)(v72 + 0x1u) == 0) {
             m114 = m106;
             goto tail13;
            }
            {
             u64 t56 = (u64)((u64)v72 & 0x1FFFFull);
             u64 t58 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t56];
             u64 v74 = At<u64>((void*)t58, 0x0);
             if (v74 == 0) {
              m114 = m106;
              goto tail13;
             }
             u32 v75 = At<u32>((void*)v74, 0x18);
             if (v75 != v72) {
              m114 = m106;
              goto tail13;
             }
             u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
             u32 t59 = (u32)(v76 & 0x6u);
             if (t59 != 0x2u) {
              m114 = m106;
              goto tail13;
             }
             u64 v77 = At<u64>((void*)v74, 0x0);
             u64 v78 = At<u64>((void*)v77, 0x10);
             u64 r14 = ((u64 (*)(u64, f32))v78)(v74, JUNK_S(0));
             if ((u32)r14 != 0x2C9D30Bu) {
              m114 = r14;
              goto tail13;
             }
             m125 = v74;
             m123 = r14;
             goto tail15;
            }
            tail13:;
            {
             m125 = 0x0;
             m123 = m114;
            }
            tail15:;
            f32 t60 = __builtin_elementwise_fma(t54, t54, t55);
            f32 v79 = At<f32>(self, 0x228);
            f32 t61 = r11.f2 - v57;
            f32 v80 = At<f32>((void*)r4, 0x8);
            u32 m143;
            u64 m132;
            u64 m140;
            if (!(v79 >= v80)) {
             m132 = m123;
             goto tail16;
            }
            {
             u64 v81 = At<u64>((void*)m91, 0xA8);
             u32 v82 = (u32)At<u8>((void*)v81, 0xD0F);
             if (v82 != 0) {
              m132 = m123;
              goto tail16;
             }
             u64 r15 = Fn_7100622788(v8, a1);
             if ((((u32)r15 >> 0) & 1) == 0) {
              m132 = r15;
              goto tail16;
             }
             u32 v83 = At<u32>((void*)v8, 0xDC);
             u64 t62 = (u64)((u64)v83 & 0x1FFFFull);
             u64 t64 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t62];
             u64 v84 = At<u64>((void*)t64, 0x0);
             u64 v85 = At<u64>((void*)v84, 0x0);
             u64 v86 = At<u64>((void*)v85, 0x10);
             u64 r16 = ((u64 (*)(u64))v86)(v84);
             u64 v87 = At<u64>((void*)v84, 0xA8);
             u32 v88 = (u32)At<u8>((void*)v87, 0xD13);
             u64 t65 = (u64)((v88 == 0x0u) ? (u64)((u64)v8 + 0x54C) : (u64)((u64)v8 + 0x54D));
             u32 v89 = (u32)At<u8>((void*)t65, 0x0);
             u32 t66 = (u32)((v89 == 0x0u) ? 1 : 0);
             m143 = t66;
             m140 = r16;
             goto tail17;
            }
            tail16:;
            {
             m143 = 0x1;
             m140 = m132;
            }
            tail17:;
            f32 t67 = __builtin_elementwise_fma(t61, t61, t60);
            f32 v90 = At<f32>((void*)r4, 0x0);
            f32 v91 = At<f32>((void*)r4, 0x4);
            u32 v92 = (u32)At<u8>((void*)r4, 0x1E);
            f32 m262;
            f32 m261;
            u64 m270;
            u64 m267;
            if (v92 != 0) {
             f32 v93 = self->mUnk22C;
             f32 v94 = At<f32>((void*)r4, 0x18);
             f32 m247;
             f32 m246;
             u64 m255;
             u64 m252;
             if (!(v93 >= v94)) {
              m247 = v90;
              m246 = v91;
              m255 = v73;
              m252 = m140;
             } else {
              u64 v95 = At<u64>(a1, 0x6F0298);
              u64 v96 = At<u64>(a1, 0x6F02A0);
              f32 t68 = r11.f0 + -1.0f;
              f32 t69 = r11.f1 + 0.0f;
              f32 t70 = r11.f2 + -1.0f;
              f32 t71 = r11.f0 + 1.0f;
              u32 v97 = (u32)At<u8>((void*)v96, 0xF8);
              f32 t72 = r11.f1 + 2.0f;
              f32 t73 = r11.f2 + 1.0f;
              At<f32>(frame, 0x70) = t68;
              At<f32>(frame, 0x74) = t69;
              At<f32>(frame, 0x78) = t70;
              At<f32>(frame, 0x7C) = t71;
              At<f32>(frame, 0x80) = t72;
              At<f32>(frame, 0x84) = t73;
              f32 m234;
              f32 m233;
              u64 m239;
              if (!((u32)(0xAu & (u32)~v97) == 0)) {
               goto tail18;
              }
              {
               u32 v98 = At<u32>((void*)v96, 0xC4);
               f32 m185;
               f32 m184;
               u64 m190;
               if (v98 != 0) {
                goto tail18;
               } else {
                goto tail19;
               }
               tail19:;
               {
                u32 v99 = (u32)At<u8>((void*)v96, 0xB8);
                f32 m172;
                f32 m171;
                u64 m164;
                u64 m177;
                if (!(v99 == 0)) {
                 u32 v100 = (u32)At<u8>((void*)v96, 0xF8);
                 u64 m153;
                 if (((v100 >> 1) & 1) != 0) {
                  m153 = (u64)((u64)v96 + 0xB0);
                 } else {
                  u64 v101 = At<u64>((void*)v96, 0x20);
                  u64 r18 = Fn_7100EC74A8((u8*)v101 + 0x68);
                  m153 = r18;
                 }
                 m164 = m153;
                 goto tail21;
                }
                {
                 u64 r17 = Fn_TestBox1B51E0((u8*)v95 + 0x18, (frame + 0x70));
                 if (!((((u32)r17 >> 0) & 1) == 0)) {
                  m164 = r17;
                  goto tail21;
                 }
                 m172 = v90;
                 m171 = v91;
                 m177 = r17;
                 goto tail22;
                }
                tail21:;
                {
                 f32 v102 = At<f32>((void*)r4, 0x14);
                 f32 t74 = v90 - v102;
                 f32 t75 = v91 - v102;
                 f32 t76 = (t74 >= 0.0f) ? v102 : v90;
                 f32 t77 = (t75 >= 0.0f) ? v102 : v91;
                 m172 = t76;
                 m171 = t77;
                 m177 = m164;
                }
                tail22:;
                m185 = m172;
                m184 = m171;
                m190 = m177;
               }
               m234 = m185;
               m233 = m184;
               m239 = m190;
               goto tail23;
              }
              tail18:;
              {
               u64 v103 = At<u64>((void*)v96, 0x20);
               f32 m227;
               f32 m226;
               u64 m228;
               if (!(v103 != 0)) {
                goto tail24;
               }
               {
                u64 r19 = Fn_7100EC74A8((u8*)v103 + 0x68);
                u32 v104 = (u32)At<u8>((void*)r19, 0x8);
                f32 m205;
                f32 m204;
                u64 m199;
                u64 m206;
                if (v104 == 0) {
                 goto tail24;
                } else {
                 u32 v105 = (u32)At<u8>((void*)v96, 0xF8);
                 u64 m196;
                 if (((v105 >> 1) & 1) != 0) {
                  m196 = r19;
                 } else {
                  u64 v106 = At<u64>((void*)v96, 0x20);
                  u64 r20 = Fn_7100EC74A8((u8*)v106 + 0x68);
                  m196 = r20;
                 }
                 m199 = m196;
                 goto tail25;
                }
                tail25:;
                {
                 f32 v107 = At<f32>((void*)r4, 0x14);
                 f32 t78 = v90 - v107;
                 f32 t79 = v91 - v107;
                 f32 t80 = (t78 >= 0.0f) ? v107 : v90;
                 f32 t81 = (t79 >= 0.0f) ? v107 : v91;
                 m205 = t80;
                 m204 = t81;
                 m206 = m199;
                }
                m227 = m205;
                m226 = m204;
                m228 = m206;
                goto tail27;
               }
               tail24:;
               {
                u64 r21 = Fn_TestBox1B51E0((u8*)v95 + 0x18, (frame + 0x70));
                f32 m223;
                f32 m222;
                if ((((u32)r21 >> 0) & 1) == 0) {
                 m223 = v90;
                 m222 = v91;
                } else {
                 f32 v108 = At<f32>((void*)r4, 0x14);
                 f32 t82 = v90 - v108;
                 f32 t83 = v91 - v108;
                 f32 t84 = (t82 >= 0.0f) ? v108 : v90;
                 f32 t85 = (t83 >= 0.0f) ? v108 : v91;
                 m223 = t84;
                 m222 = t85;
                }
                m227 = m223;
                m226 = m222;
                m228 = r21;
               }
               tail27:;
               m234 = m227;
               m233 = m226;
               m239 = m228;
              }
              tail23:;
              u64 v109 = At<u64>(frame, 0x10);
              m247 = m234;
              m246 = m233;
              m255 = v109;
              m252 = m239;
             }
             m262 = m247;
             m261 = m246;
             m270 = m255;
             m267 = m252;
            } else {
             m262 = v90;
             m261 = v91;
             m270 = v73;
             m267 = m140;
            }
            f32 t86 = m262 * m262;
            u32 v110 = At<u32>((void*)v8, 0x398);
            u32 t87 = (u32)((t67 < t86) ? 1 : 0);
            u32 t88 = (u32)((v110 == 0x0u) ? m143 : 0x0u + 1);
            u32 m370;
            u32 m359;
            u32 m372;
            u32 m358;
            u32 m371;
            u64 m367;
            u32 m351;
            u32 m353;
            u32 m352;
            u64 m348;
            if (((t88 >> 0) & 1) == 0) {
             if (!(m125 == 0)) {
              f32 v111 = At<f32>((void*)m125, 0xE0);
              f32 t89 = __builtin_fabsf(v111);
              f32 v112 = G_71013BEE0C;
              if (!(t89 < v112)) {
               goto tail29;
              }
              {
               f32 v113 = At<f32>((void*)m125, 0xE4);
               f32 t90 = __builtin_fabsf(v113);
               if (!(t90 < v112)) {
                goto tail29;
               }
               f32 v114 = At<f32>((void*)m125, 0xE8);
               f32 t91 = __builtin_fabsf(v114);
               if (!(t91 < v112)) {
                goto tail29;
               }
               goto tail31;
              }
              tail29:;
              {
               At<u32>(frame, 0x18) = 0x1;
              }
              tail31:;
             }
             u32 v115 = At<u32>(frame, 0x8);
             u32 t92 = (u32)((!(t67 < t86)) ? 1 : 0);
             u32 t93 = (u32)(t92 | ~ v115);
             if (!(((t93 >> 0) & 1) == 0)) {
              u32 v118 = At<u32>(frame, 0xC);
              m359 = v115;
              m358 = v118;
              goto tail28;
             }
             u64 r22 = Fn_710071648C(self, a1, (frame + 0x1C));
             u32 v116 = At<u32>(frame, 0x18);
             u32 t94 = (u32)(((u32)((u32)r22 & 0x1u) == 0) ? v116 : 0x0u + 1);
             u32 v117 = At<u32>(frame, 0xC);
             m351 = t94;
             m353 = v115;
             m352 = v117;
             m348 = r22;
            } else {
             u32 t95 = (u32)((v110 == 0x1u) ? m143 : 0x0u + 1);
             u32 m337;
             u32 m339;
             u32 m338;
             u64 m334;
             if (!(((t95 >> 0) & 1) == 0)) {
              goto tail32;
             }
             {
              u32 m320;
              u32 m322;
              u32 m321;
              u64 m317;
              if (m125 == 0) {
               goto tail33;
              } else {
               f32 v119 = At<f32>((void*)m125, 0xE0);
               f32 t96 = __builtin_fabsf(v119);
               f32 v120 = G_71013BEE0C;
               if (!(t96 < v120)) {
                goto tail32;
               } else {
                f32 v121 = At<f32>((void*)m125, 0xE4);
                f32 t97 = __builtin_fabsf(v121);
                if (!(t97 < v120)) {
                 goto tail32;
                } else {
                 f32 v122 = At<f32>((void*)m125, 0xE8);
                 f32 t98 = __builtin_fabsf(v122);
                 if (!(t98 < v120)) {
                  goto tail32;
                 } else {
                  goto tail33;
                 }
                }
               }
              }
              tail33:;
              {
               f32 t99 = m261 * m261;
               u32 v123 = At<u32>(frame, 0x8);
               u32 t100 = (u32)((t67 >= t99) ? 1 : 0);
               u32 t101 = (u32)(t100 | ~ v123);
               u32 m307;
               u32 m308;
               u64 m304;
               if (((t101 >> 0) & 1) != 0) {
                u32 v124 = At<u32>(frame, 0xC);
                m307 = 0x0;
                m308 = v124;
                m304 = m267;
               } else {
                u32 v125 = At<u32>((void*)m270, 0x18);
                u32 v126 = At<u32>(frame, 0xC);
                u32 v127 = At<u32>(frame, 0x18);
                u32 m295;
                u64 m292;
                if ((!(t67 < t86)) ? (s32)v125 > (s32)0x2u : 1) {
                 m295 = v127;
                 m292 = m267;
                } else {
                 f32 v128 = At<f32>((void*)r4, 0xC);
                 f32 v129 = G_71013BEF24;
                 f32 t102 = v128 * v129;
                 u64 r23 = Fn_71002BDA14(m91, (frame + 0x1C), 0x1, t102);
                 u32 m285;
                 u64 m283;
                 if ((((u32)r23 >> 0) & 1) == 0) {
                  m285 = v127;
                  m283 = r23;
                 } else {
                  u64 r24 = Fn_710071648C(self, a1, (frame + 0x1C));
                  u32 t103 = (u32)(((u32)((u32)r24 & 0x1u) != 0) ? v127 : 0x0u);
                  m285 = t103;
                  m283 = r24;
                 }
                 m295 = m285;
                 m292 = m283;
                }
                m307 = m295;
                m308 = v126;
                m304 = m292;
               }
               m320 = m307;
               m322 = v123;
               m321 = m308;
               m317 = m304;
              }
              m337 = m320;
              m339 = m322;
              m338 = m321;
              m334 = m317;
              goto tail35;
             }
             tail32:;
             {
              u32 v130 = At<u32>(frame, 0x8);
              u32 v131 = At<u32>(frame, 0xC);
              m359 = v130;
              m358 = v131;
              goto tail28;
             }
             tail35:;
             m351 = m337;
             m353 = m339;
             m352 = m338;
             m348 = m334;
            }
            m370 = m351;
            m372 = m353;
            m371 = m352;
            m367 = m348;
            goto tail36;
            tail28:;
            {
             u32 v132 = At<u32>(frame, 0x18);
             m370 = v132;
             m372 = m359;
             m371 = m358;
             m367 = m267;
            }
            tail36:;
            u32 v133 = At<u32>((void*)v8, 0x398);
            u64 m381;
            if (m370 != v133) {
             u64 r25 = Fn_7100364550(v8, a1, (u64)m370);
             At<u32>(self, 0x228) = 0x0;
             m381 = r25;
            } else {
             m381 = m367;
            }
            u32 t104 = (u32)((m370 == 0x1u) ? t87 : 0x0u + 1);
            u32 t105 = (u32)(m372 | t104);
            u32 t106 = (u32)(((u32)(t105 & 0x1u) != 0) ? m371 : 0xFFFFFFFFu);
            At<u32>((void*)v8, 0x24C) = t106;
            m398 = m381;
           }
           m419 = m398;
          }
          tail3:;
          m441 = m419;
         } else {
          m441 = r6;
         }
         m463 = m441;
        }
        m485 = m463;
       }
       m507 = m485;
      }
      m532 = m507;
     }
     m563 = m532;
    }
    m594 = m563;
   }
   m625 = m594;
  }
  m657 = m625;
 }
 return m657;
}
