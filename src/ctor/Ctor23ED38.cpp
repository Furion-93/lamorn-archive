// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
 f32 f0, f1;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE5D0[] __asm__("g_71013BE5D0") __attribute__((aligned(8)));
extern u8 G_71013BEBC0[] __asm__("g_71013BEBC0");
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BEEF8[] __asm__("g_71013BEEF8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
Floats4f Fn_71000F0E7C(void*, u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_71000F0E7C");
void Fn_710023F814(void*, void*) __asm__("Fn_710023F814");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Get23F710(void*) __asm__("_Z9Get23F710P9Obj23F710");
void Fn_NotifyActive18B3F4(void*, u64) __asm__("_Z18NotifyActive18B3F4P11Owner18B3F4b");
Floats2f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj23ED38 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mUnk1C;  // 0x1C
 u8 mPad1D[0x3];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x88];
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0x233];
 u8 mUnk2FB;  // 0x2FB
 u8 mPad2FC[0x38];
 u8 mUnk334;  // 0x334
 u8 mPad335[0x3];
 f32 mUnk338;  // 0x338
 u32 mUnk33C;  // 0x33C
 u8 mUnk340;  // 0x340
 u8 mPad341[0x7];
 u32 mUnk348;  // 0x348
 u8 mPad34C[0x4];
 u64 mUnk350;  // 0x350
 f32 mUnk358;  // 0x358
 f32 mUnk35C;  // 0x35C
 f32 mUnk360;  // 0x360
};

void Init23ED38(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj23ED38* self, u8* a1);

// 0x710023ED38
void Init23ED38(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj23ED38* self, u8* a1) {
 alignas(16) u8 frame[0x110];
 u64 v0 = self->mUnk30;
 u32 v1 = (u32)At<u8>((void*)v0, 0x221);
 if (!(v1 == 0)) {
  Fn_710023F814(self, a1);
 }
 u32 v2 = (u32)self->mUnk2FB;
 if (!(((v2 >> 3) & 1) == 0)) {
  u32 v3 = (u32)self->mUnk340;
  if (v3 == 0) {
   u64 v4 = self->mUnkC0;
   u32 m27;
   u32 m28;
   if (v4 == 0) {
    goto tail0;
   }
   {
    u64 v5 = At<u64>((void*)v4, 0x0);
    if (v5 == 0) {
     goto tail0;
    }
    u32 v6 = (u32)At<u16>((void*)v5, 0x9A);
    u32 m21;
    u32 m22;
    if ((u32)(v6 & 0x803u) != 0) {
     m21 = 0x0;
     m22 = 0x0;
    } else {
     u32 v7 = At<u32>((void*)v5, 0x160);
     u32 v8 = At<u32>((void*)v5, 0x170);
     u32 m17;
     u32 m18;
     if (v8 <= v7) {
      m17 = 0x0;
      m18 = 0x0;
     } else {
      u64 v9 = At<u64>((void*)v5, 0x178);
      u64 t0 = (u64)&((f32*)(v9))[(u64)v7];
      u32 v10 = At<u32>((void*)t0, 0x0);
      m17 = 0x1;
      m18 = v10;
     }
     m21 = m17;
     m22 = m18;
    }
    m27 = m21;
    m28 = m22;
    goto tail1;
   }
   tail0:;
   {
    m27 = 0x0;
    m28 = 0x0;
   }
   tail1:;
   f32 v11 = self->mUnk338;
   f32 t1 = v11 + f0;
   self->mUnk338 = t1;
   f32 v12 = At<f32>((void*)v0, 0x1F4);
   f32 t2 = t1 * v12;
   u32 t3 = (u32)(t2 != t2 ? 0 : t2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2);
   u32 t4 = (u32)(t3 + 0x1u);
   u32 v13 = self->mUnk33C;
   f32 m69;
   if (t4 == v13) {
    m69 = t1;
   } else {
    u64 v14 = self->mUnk20;
    u32 v15 = self->mUnk18;
    At<u32>(frame, 0x40) = v15;
    u64 v16 = At<u64>((void*)v14, 0x38);
    At<u8>(frame, 0x74) = 0x1;
    Floats2f r1 = Fn_memcpy((u64)(u64)(frame + 0x44), v16, 0x30);
    At<u64>(frame, 0x78) = 0x0;
    At<void*>(frame, 0x80) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v17 = self->mUnk10;
    u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x30);
    if (!((u32)v18 == 0)) {
     u64 v19 = At<u64>((void*)v17, 0x38);
     u64 t9 = (u64)(v18 << 6);
     f32 l0 = r1.f1;
     u64 l1 = v19;
     u64 l2 = t9;
     for (;;) {
      u32 v20 = At<u32>((void*)l1, 0x0);
      if (v20 == 0xA09541CAu) {
       Fn_FireConnection(self, a1, l1, (frame + 0x78), (frame + 0x40));
      }
      u64 t10 = (u64)(l2 - 0x40ull);
      if (l2 != 0x40ull) {
       u64 nl1 = (u64)((u64)l1 + 0x40);
       u64 nl2 = t10;
       l1 = nl1;
       l2 = nl2;
       continue;
      } else {
       break;
      }
     }
    }
    u64 v21 = At<u64>(frame, 0x80);
    u32 m59;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m59 = t12;
    if ((s32)m59 <= (s32)0x0u) {
     u64 v22 = At<u64>(frame, 0x80);
     u64 v23 = At<u64>((void*)v22, 0x0);
     u64 v24 = At<u64>((void*)v23, 0x8);
     ((void (*)(u64))v24)(v22);
    }
    f32 v25 = self->mUnk338;
    self->mUnk33C = t4;
    m69 = v25;
   }
   u32 m93;
   if (m27 == 0) {
    m93 = 0x0;
   } else {
    f32 t15 = (f32)(u32)m28;
    f32 v26 = At<f32>((void*)v0, 0x1F4);
    f32 t16 = t15 / v26;
    f32 v27 = At<f32>((void*)v0, 0x1F0);
    f32 t17 = t16 + v27;
    u32 t18 = (u32)((m69 >= t17) ? 1 : 0);
    m93 = t18;
   }
   u32 t19 = (u32)((m69 >= 1.0f) ? 1 : 0);
   u64 m109;
   u64 m108;
   if (((m93 >> 0) & 1) != 0) {
    goto tail2;
   }
   {
    u32 t20 = (u32)(t19 & ~ m27);
    if (!(t20 == 0)) {
     goto tail2;
    }
    goto tail6;
   }
   tail2:;
   {
    u64 v28 = self->mUnk20;
    u32 v29 = self->mUnk18;
    self->mUnk340 = 0x1;
    At<u8>(frame, 0x74) = 0x1;
    u64 v30 = At<u64>((void*)v28, 0x38);
    At<u32>(frame, 0x40) = v29;
    Fn_memcpy((u64)(u64)(frame + 0x44), v30, 0x30);
    At<u64>(frame, 0x78) = 0x0;
    At<void*>(frame, 0x80) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v31 = self->mUnk10;
    u64 v32 = (u64)(s32)At<u32>((void*)v31, 0x30);
    if (!((u32)v32 == 0)) {
     u64 v33 = At<u64>((void*)v31, 0x38);
     u64 t25 = (u64)(v32 << 6);
     u64 l3 = t25;
     u64 l4 = v33;
     for (;;) {
      u32 v34 = At<u32>((void*)l4, 0x0);
      if (v34 == 0x48C7A2DAu) {
       Fn_FireConnection(self, a1, l4, (frame + 0x78), (frame + 0x40));
      }
      m109 = l4;
      m108 = l3;
      goto tail3;
     }
    }
    goto tail4;
   }
   tail3:;
   {
    u64 t26 = (u64)(m108 - 0x40ull);
    if (m108 != 0x40ull) {
     u64 l5 = t26;
     u64 l6 = (u64)((u64)m109 + 0x40);
     for (;;) {
      u32 v35 = At<u32>((void*)l6, 0x0);
      if (v35 == 0x48C7A2DAu) {
       Fn_FireConnection(self, a1, l6, (frame + 0x78), (frame + 0x40));
      }
      u64 t27 = (u64)(l5 - 0x40ull);
      if (l5 != 0x40ull) {
       u64 nl5 = t27;
       u64 nl6 = (u64)((u64)l6 + 0x40);
       l5 = nl5;
       l6 = nl6;
       continue;
      } else {
       break;
      }
     }
    }
    goto tail4;
   }
   tail4:;
   {
    u64 v36 = At<u64>(frame, 0x80);
    u32 m145;
    u32 t29 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m145 = t29;
    if ((s32)m145 <= (s32)0x0u) {
     u64 v37 = At<u64>(frame, 0x80);
     u64 v38 = At<u64>((void*)v37, 0x0);
     u64 v39 = At<u64>((void*)v38, 0x8);
     ((void (*)(u64))v39)(v37);
    }
    goto tail5;
   }
   tail5:;
   {
    u32 v40 = (u32)self->mUnk1C;
    u32 t32 = (u32)(v40 & 0xF8u);
    u32 t33 = (u32)((t32 == 0xD8u) ? 1 : 0);
    Fn_NotifyActive18B3F4(self, (u64)t33);
    goto tail6;
   }
   tail6:;
  }
 }
 f32 v41 = self->mUnk358;
 f32 v42 = self->mUnk35C;
 u64 m322;
 u64 m323;
 u64 m331;
 u64 m330;
 u64 m326;
 u32 m380;
 u64 m403;
 u64 m402;
 u64 m328;
 u64 m385;
 u64 m406;
 u64 m441;
 u64 m470;
 u64 m329;
 u64 m386;
 u64 m407;
 u64 m442;
 u64 m471;
 u32 m327;
 u32 m384;
 u32 m405;
 u32 m440;
 u32 m469;
 u64 m383;
 u64 m404;
 u64 m439;
 u64 m468;
 f32 m647;
 f32 m676;
 void* m688;
 u64 m685;
 u64 m686;
 u64 m713;
 u64 m689;
 u64 m719;
 u64 m684;
 u64 m714;
 void* m750;
 if (v41 > 0.0f) {
  goto tail7;
 }
 {
  if (v42 > 0.0f) {
   goto tail7;
  }
  goto tail18;
 }
 tail7:;
 {
  u64 v43 = self->mUnkC0;
  if (!(v43 == 0)) {
   u64 v44 = At<u64>((void*)v43, 0x0);
   if (!(v44 == 0)) {
    u32 v45 = At<u32>((void*)v44, 0xA8);
    At<u32>(frame, 0x98) = v45;
    if (!(!(v41 > 0.0f))) {
     f32 t44 = v41 - f0;
     u32 v58 = self->mUnk348;
     u32 t45 = (u32)((v42 > 0.0f) ? 1 : 0);
     f32 t46 = __builtin_fmaxf(t44, 0.0f);
     self->mUnk358 = t46;
     u32 t47 = (u32)(v58 - t45);
     if (!(v58 == t45)) {
      At<void*>(frame, 0x38) = (frame + 0x44);
      f32 l8 = t46;
      f32 l9 = 0.0f;
      u64 l10 = 0x0;
      u64 l11 = 0x4;
      for (;;) {
       u64 v59 = self->mUnk350;
       u64 t48 = (u64)(v59 + l10 * 0x208ull);
       u32 v60 = At<u32>(frame, 0x98);
       u32 v61 = At<u32>((void*)t48, 0x204);
       if (!(v61 >= v60)) {
        u64 v62 = At<u64>((void*)v44, 0xB0);
        u64 t49 = (u64)&((Stride<16>*)(v62))[(u64)v61];
        u64 v63 = At<u64>((void*)t49, 0x0);
        u64 v64 = At<u64>((void*)v63, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x10);
        u64 r10 = ((u64 (*)(u64, f32, f32, f32))v65)(v63, l8, l9, JUNK_S(2));
        if (!((u32)r10 != 0)) {
         u64 t50 = (u64)(v59 + l10 * 0x208ull);
         u64 v66 = At<u64>((void*)t49, 0x0);
         u64 t51 = (u64)(t50 + 0x200ull);
         u32 v67 = At<u32>((void*)t50, 0x200);
         u64 m303;
         if (v67 == 0) {
          m303 = 0x0;
         } else {
          u64 t52 = (u64)&((u64*)(l11))[(u64)v67];
          u32 t53 = (u32)(v67 - 0x1u);
          u64 t54 = (u64)(v59 + t52);
          u64 m297;
          u64 l12 = (u64)v67;
          u64 l13 = (u64)t53;
          u64 l14 = t54;
          for (;;) {
           f32 v68 = At<f32>((void*)l14, 0x0);
           f32 v69 = self->mUnk358;
           if (v68 >= v69) {
            At<u32>((void*)t51, 0x0) = (u32)l13;
            u32 t55 = (u32)((u32)l13 - 0x1u);
            if ((u32)(t55 + 0x1u) != 0) {
             u64 nl12 = (u64)((u64)l12 - 0x1);
             u64 nl13 = (u64)t55;
             u64 nl14 = (u64)((u64)l14 - 0x8);
             l12 = nl12;
             l13 = nl13;
             l14 = nl14;
             continue;
            } else {
             m297 = 0x0;
             break;
            }
           } else {
            m297 = l12;
            break;
           }
          }
          m303 = m297;
         }
         m322 = m303;
         m323 = t48;
         m331 = v66;
         m330 = t51;
         m326 = v44;
         m328 = l10;
         m329 = l11;
         m327 = t47;
         goto tail8;
        }
       }
       m470 = l10;
       m471 = l11;
       m469 = t47;
       m468 = v44;
       goto tail12;
      }
     }
     m647 = t46;
     goto tail13;
    }
    if (!(!(v42 > 0.0f))) {
     u64 v46 = (u64)(s32)self->mUnk348;
     u64 v47 = self->mUnk350;
     u32 v48 = At<u32>(frame, 0x98);
     u64 t34 = (u64)(v47 + (u64)((u64)v46 - 0x1) * 0x208ull);
     u32 v49 = At<u32>((void*)t34, 0x204);
     if (!(v49 >= v48)) {
      u64 v50 = At<u64>((void*)v44, 0xB0);
      u64 t35 = (u64)&((Stride<16>*)(v50))[(u64)v49];
      u64 v51 = At<u64>((void*)t35, 0x0);
      u64 v52 = At<u64>((void*)v51, 0x0);
      u64 v53 = At<u64>((void*)v52, 0x10);
      u64 r9 = ((u64 (*)(u64, f32, f32, f32))v53)(v51, v41, v42, JUNK_S(2));
      if (!((u32)r9 != 0)) {
       f32 v54 = self->mUnk360;
       u64 v55 = At<u64>((void*)t35, 0x0);
       f32 m243;
       if (v54 == 0.0f) {
        u64 t36 = (u64)(v47 + (u64)((u64)v46 - 0x1) * 0x208ull);
        u64 t37 = (u64)(t36 + 0x200ull);
        u64 l7 = 0x1;
        for (;;) {
         u32 t38 = (u32)((u32)l7 - 0x1u);
         At<u32>((void*)t37, 0x0) = t38;
         u64 t39 = (u64)((l7 & 0xFFFFFFFF) << 3);
         u32 t40 = (u32)((u32)l7 + 0x1u);
         u64 t41 = (u64)((u8*)t34) + t39;
         u32 v56 = (u32)At<u16>((void*)t41, 0x0);
         if (v56 != 0) {
          l7 = (u64)t40;
          continue;
         } else {
          break;
         }
        }
        f32 v57 = self->mUnk35C;
        m243 = v57;
       } else {
        f32 t42 = v54 - f0;
        f32 t43 = __builtin_fmaxf(t42, 0.0f);
        m243 = t43;
       }
       m676 = m243;
       m688 = (u8*)v46 - 0x1;
       m685 = v47;
       m686 = v46;
       m689 = v55;
       m684 = t34;
       goto tail14;
      }
     }
    }
    goto tail17;
   }
  }
  goto tail18;
 }
 tail8:;
 {
  u64 t56 = (u64)(m322 & 0xFFFFFFFFull);
  u64 t57 = (u64)(t56 << 3);
  u64 t58 = (u64)((u8*)m323) + t57;
  u32 v70 = (u32)At<u16>((void*)t58, 0x0);
  u32 v71 = (u32)At<u16>((void*)m331, 0x8);
  if (v70 != v71) {
   u32 v72 = (u32)At<u16>((void*)m331, 0xA);
   At<u16>((void*)m331, 0x8) = (u16)v70;
   if (v72 != 0xFFFFu) {
    u32 v73 = At<u32>((void*)m330, 0x0);
    if (!(v73 != 0)) {
     u32 v74 = At<u32>(frame, 0x98);
     if (!(v74 <= v72)) {
      u64 v75 = At<u64>((void*)m326, 0xB0);
      u64 t59 = (u64)(((u64)v72 & 0xFFFFFFFF) << 4);
      u64 t60 = (u64)((u8*)v75) + t59;
      u64 v76 = At<u64>((void*)t60, 0x0);
      u64 v77 = At<u64>((void*)v76, 0x0);
      u64 v78 = At<u64>((void*)v77, 0x10);
      u64 r11 = ((u64 (*)(u64, f32, f32))v78)(v76, JUNK_S(0), JUNK_S(1));
      if (!((u32)r11 != 0x2u)) {
       u64 v79 = At<u64>((void*)m326, 0xB0);
       u64 t61 = (u64)((u64)v72 << 4);
       u64 t62 = (u64)((u8*)v79) + t61;
       u64 v80 = At<u64>((void*)t62, 0x0);
       At<u8>((void*)v80, 0x38) = 0x1;
      }
     }
    }
   }
   m380 = v70;
   m385 = m328;
   m386 = m329;
   m384 = m327;
   m383 = m326;
   goto tail9;
  }
  m470 = m328;
  m471 = m329;
  m469 = m327;
  m468 = m326;
  goto tail12;
 }
 tail9:;
 {
  u64 v81 = self->mUnkC0;
  u64 v82 = At<u64>((void*)v81, 0x0);
  u32 v83 = (u32)At<u16>((void*)v82, 0x9A);
  u32 t63 = (u32)(v83 | 0x1u);
  At<u16>((void*)v82, 0x9A) = (u16)t63;
  if (!(m380 == 0x20u)) {
   u64 v84 = self->mUnk20;
   u32 v85 = self->mUnk18;
   At<u32>(frame, 0x40) = v85;
   u64 v86 = At<u64>((void*)v84, 0x38);
   u64 v87 = At<u64>(frame, 0x38);
   At<u8>(frame, 0x74) = 0x1;
   Floats2f r12 = Fn_memcpy(v87, v86, 0x30);
   At<u64>(frame, 0x78) = 0x0;
   At<void*>(frame, 0x80) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v88 = self->mUnk10;
   u64 v89 = (u64)(s32)At<u32>((void*)v88, 0x30);
   if (!((u32)v89 == 0)) {
    u64 v90 = At<u64>((void*)v88, 0x38);
    u64 t68 = (u64)(v89 << 6);
    f32 l15 = r12.f0;
    f32 l16 = r12.f1;
    u64 l17 = t68;
    u64 l18 = v90;
    for (;;) {
     u32 v91 = At<u32>((void*)l18, 0x0);
     if (v91 == 0xA09541CAu) {
      Fn_FireConnection(self, a1, l18, (frame + 0x78), (frame + 0x40));
     }
     m403 = l18;
     m402 = l17;
     m406 = m385;
     m407 = m386;
     m405 = m384;
     m404 = m383;
     goto tail10;
    }
   }
   m441 = m385;
   m442 = m386;
   m440 = m384;
   m439 = m383;
   goto tail11;
  }
  m470 = m385;
  m471 = m386;
  m469 = m384;
  m468 = m383;
  goto tail12;
 }
 tail10:;
 {
  u64 t69 = (u64)(m402 - 0x40ull);
  if (m402 != 0x40ull) {
   u64 l19 = t69;
   u64 l20 = (u64)((u64)m403 + 0x40);
   for (;;) {
    u32 v92 = At<u32>((void*)l20, 0x0);
    if (v92 == 0xA09541CAu) {
     Fn_FireConnection(self, a1, l20, (frame + 0x78), (frame + 0x40));
    }
    u64 t70 = (u64)(l19 - 0x40ull);
    if (l19 != 0x40ull) {
     u64 nl19 = t70;
     u64 nl20 = (u64)((u64)l20 + 0x40);
     l19 = nl19;
     l20 = nl20;
     continue;
    } else {
     break;
    }
   }
  }
  m441 = m406;
  m442 = m407;
  m440 = m405;
  m439 = m404;
  goto tail11;
 }
 tail11:;
 {
  u64 v93 = At<u64>(frame, 0x80);
  u32 m446;
  u32 t72 = __atomic_sub_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m446 = t72;
  if (!((s32)m446 > (s32)0x0u)) {
   u64 v94 = At<u64>(frame, 0x80);
   u64 v95 = At<u64>((void*)v94, 0x0);
   u64 v96 = At<u64>((void*)v95, 0x8);
   ((void (*)(u64))v96)(v94);
  }
  m470 = m441;
  m471 = m442;
  m469 = m440;
  m468 = m439;
  goto tail12;
 }
 tail12:;
 {
  if ((u64)((u64)m470 + 0x1) != (u64)m469) {
   u64 l21 = (u64)((u64)m470 + 0x1);
   u64 l22 = (u64)((u64)m471 + 0x208);
   for (;;) {
    u64 v97 = self->mUnk350;
    u64 t75 = (u64)(v97 + l21 * 0x208ull);
    u32 v98 = At<u32>(frame, 0x98);
    u32 v99 = At<u32>((void*)t75, 0x204);
    if (!(v99 >= v98)) {
     u64 v100 = At<u64>((void*)m468, 0xB0);
     u64 t76 = (u64)&((Stride<16>*)(v100))[(u64)v99];
     u64 v101 = At<u64>((void*)t76, 0x0);
     u64 v102 = At<u64>((void*)v101, 0x0);
     u64 v103 = At<u64>((void*)v102, 0x10);
     u64 r16 = ((u64 (*)(u64, f32, f32, f32))v103)(v101, JUNK_S(0), JUNK_S(1), JUNK_S(2));
     if (!((u32)r16 != 0)) {
      u64 t77 = (u64)(v97 + l21 * 0x208ull);
      u64 v104 = At<u64>((void*)t76, 0x0);
      u64 t78 = (u64)(t77 + 0x200ull);
      u32 v105 = At<u32>((void*)t77, 0x200);
      u64 m485;
      if (v105 == 0) {
       m485 = 0x0;
      } else {
       u64 t79 = (u64)&((u64*)(l22))[(u64)v105];
       u32 t80 = (u32)(v105 - 0x1u);
       u64 t81 = (u64)(v97 + t79);
       u64 m479;
       u64 l23 = (u64)v105;
       u64 l24 = (u64)t80;
       u64 l25 = t81;
       for (;;) {
        f32 v106 = At<f32>((void*)l25, 0x0);
        f32 v107 = self->mUnk358;
        if (v106 >= v107) {
         At<u32>((void*)t78, 0x0) = (u32)l24;
         u32 t82 = (u32)((u32)l24 - 0x1u);
         if ((u32)(t82 + 0x1u) != 0) {
          u64 nl23 = (u64)((u64)l23 - 0x1);
          u64 nl24 = (u64)t82;
          u64 nl25 = (u64)((u64)l25 - 0x8);
          l23 = nl23;
          l24 = nl24;
          l25 = nl25;
          continue;
         } else {
          m479 = 0x0;
          break;
         }
        } else {
         m479 = l23;
         break;
        }
       }
       m485 = m479;
      }
      u64 t83 = (u64)(m485 & 0xFFFFFFFFull);
      u64 t84 = (u64)(t83 << 3);
      u64 t85 = (u64)((u8*)t75) + t84;
      u32 v108 = (u32)At<u16>((void*)t85, 0x0);
      u32 v109 = (u32)At<u16>((void*)v104, 0x8);
      if (v108 != v109) {
       u32 v110 = (u32)At<u16>((void*)v104, 0xA);
       At<u16>((void*)v104, 0x8) = (u16)v108;
       if (v110 != 0xFFFFu) {
        u32 v111 = At<u32>((void*)t78, 0x0);
        if (!(v111 != 0)) {
         u32 v112 = At<u32>(frame, 0x98);
         if (!(v112 <= v110)) {
          u64 v113 = At<u64>((void*)m468, 0xB0);
          u64 t86 = (u64)(((u64)v110 & 0xFFFFFFFF) << 4);
          u64 t87 = (u64)((u8*)v113) + t86;
          u64 v114 = At<u64>((void*)t87, 0x0);
          u64 v115 = At<u64>((void*)v114, 0x0);
          u64 v116 = At<u64>((void*)v115, 0x10);
          u64 r17 = ((u64 (*)(u64, f32, f32))v116)(v114, JUNK_S(0), JUNK_S(1));
          if (!((u32)r17 != 0x2u)) {
           u64 v117 = At<u64>((void*)m468, 0xB0);
           u64 t88 = (u64)((u64)v110 << 4);
           u64 t89 = (u64)((u8*)v117) + t88;
           u64 v118 = At<u64>((void*)t89, 0x0);
           At<u8>((void*)v118, 0x38) = 0x1;
          }
         }
        }
       }
       u64 v119 = self->mUnkC0;
       u64 v120 = At<u64>((void*)v119, 0x0);
       u32 v121 = (u32)At<u16>((void*)v120, 0x9A);
       u32 t90 = (u32)(v121 | 0x1u);
       At<u16>((void*)v120, 0x9A) = (u16)t90;
       if (!(v108 == 0x20u)) {
        u64 v122 = self->mUnk20;
        u32 v123 = self->mUnk18;
        At<u32>(frame, 0x40) = v123;
        u64 v124 = At<u64>((void*)v122, 0x38);
        u64 v125 = At<u64>(frame, 0x38);
        At<u8>(frame, 0x74) = 0x1;
        Floats2f r18 = Fn_memcpy(v125, v124, 0x30);
        At<u64>(frame, 0x78) = 0x0;
        At<void*>(frame, 0x80) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v126 = self->mUnk10;
        u64 v127 = (u64)(s32)At<u32>((void*)v126, 0x30);
        if (!((u32)v127 == 0)) {
         u64 v128 = At<u64>((void*)v126, 0x38);
         u64 t95 = (u64)(v127 << 6);
         f32 l26 = r18.f0;
         f32 l27 = r18.f1;
         u64 l28 = t95;
         u64 l29 = v128;
         for (;;) {
          u32 v129 = At<u32>((void*)l29, 0x0);
          if (v129 == 0xA09541CAu) {
           Fn_FireConnection(self, a1, l29, (frame + 0x78), (frame + 0x40));
          }
          u64 t96 = (u64)(l28 - 0x40ull);
          if (l28 != 0x40ull) {
           u64 nl28 = t96;
           u64 nl29 = (u64)((u64)l29 + 0x40);
           l28 = nl28;
           l29 = nl29;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v130 = At<u64>(frame, 0x80);
        u32 m551;
        u32 t98 = __atomic_sub_fetch((u32*)((u8*)v130 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m551 = t98;
        if (!((s32)m551 > (s32)0x0u)) {
         u64 v131 = At<u64>(frame, 0x80);
         u64 v132 = At<u64>((void*)v131, 0x0);
         u64 v133 = At<u64>((void*)v132, 0x8);
         ((void (*)(u64))v133)(v131);
        }
       }
      }
     }
    }
    if ((u64)((u64)l21 + 0x1) != (u64)m469) {
     u64 nl21 = (u64)((u64)l21 + 0x1);
     u64 nl22 = (u64)((u64)l22 + 0x208);
     l21 = nl21;
     l22 = nl22;
     continue;
    } else {
     break;
    }
   }
  }
  f32 v134 = self->mUnk358;
  m647 = v134;
  goto tail13;
 }
 tail13:;
 {
  if (m647 == 0.0f) {
   m750 = G_71013BEBC0;
   goto tail16;
  }
  goto tail17;
 }
 tail14:;
 {
  self->mUnk360 = m676;
  u64 t101 = (u64)(m685 + (u64)(u64)m688 * 0x208ull);
  u32 v135 = At<u32>((void*)t101, 0x200);
  u64 m702;
  if (v135 == 0) {
   m702 = 0x0;
  } else {
   u64 t102 = (u64)(t101 + 0x200ull);
   u64 t103 = (u64)((u64)(s64)(s32)(u32)m686 * (u64)(s64)(s32)0x208u);
   u32 t104 = (u32)(v135 - 0x1u);
   u64 t105 = (u64)&((u64*)(t103))[(u64)v135];
   u64 t106 = (u64)(t105 + m685);
   u64 t107 = (u64)(t106 - 0x204ull);
   u64 m695;
   f32 l30 = m676;
   u64 l31 = (u64)t104;
   u64 l32 = t107;
   u64 l33 = (u64)v135;
   for (;;) {
    f32 v136 = At<f32>((void*)l32, 0x0);
    f32 v137 = self->mUnk360;
    if (v136 >= v137) {
     At<u32>((void*)t102, 0x0) = (u32)l31;
     u32 t108 = (u32)((u32)l31 - 0x1u);
     if ((u32)(t108 + 0x1u) != 0) {
      f32 nl30 = v136;
      u64 nl31 = (u64)t108;
      u64 nl32 = (u64)((u64)l32 - 0x8);
      u64 nl33 = (u64)((u64)l33 - 0x1);
      l30 = nl30;
      l31 = nl31;
      l32 = nl32;
      l33 = nl33;
      continue;
     } else {
      m695 = 0x0;
      break;
     }
    } else {
     m695 = l33;
     break;
    }
   }
   m702 = m695;
  }
  m713 = m702;
  m719 = m689;
  m714 = m684;
  goto tail15;
 }
 tail15:;
 {
  u64 t109 = (u64)(m713 & 0xFFFFFFFFull);
  u32 v138 = (u32)At<u16>((void*)m719, 0x8);
  u64 t110 = (u64)(t109 << 3);
  u64 t111 = (u64)((u8*)m714) + t110;
  u32 v139 = (u32)At<u16>((void*)t111, 0x0);
  if (!(v139 == v138)) {
   At<u16>((void*)m719, 0x8) = (u16)v139;
   u64 v140 = self->mUnkC0;
   u64 v141 = At<u64>((void*)v140, 0x0);
   u32 v142 = (u32)At<u16>((void*)v141, 0x9A);
   u32 t112 = (u32)(v142 | 0x1u);
   At<u16>((void*)v141, 0x9A) = (u16)t112;
   if (!(v139 == 0x20u)) {
    m750 = G_71013BEEF8;
    goto tail16;
   }
  }
  goto tail17;
 }
 tail16:;
 {
  u32 v143 = At<u32>((void*)m750, 0x0);
  Fn_CEntityComponent_SendState(self, (u64)v143, a1);
  goto tail17;
 }
 tail17:;
 {
  u32 v144 = (u32)self->mUnk1C;
  u32 t113 = (u32)(v144 & 0xF8u);
  u32 t114 = (u32)((t113 == 0xD8u) ? 1 : 0);
  Fn_NotifyActive18B3F4(self, (u64)t114);
  goto tail18;
 }
 tail18:;
 u32 v145 = (u32)self->mUnk334;
 if (!(v145 == 0)) {
  u64 v146 = self->mUnkC0;
  if (!(v146 == 0)) {
   u64 v147 = At<u64>((void*)v146, 0x0);
   if (!(v147 == 0)) {
    u32 v148 = (u32)At<u8>((void*)v147, 0xBC);
    if (!(((v148 >> 6) & 1) == 0)) {
     u64 r23 = Fn_Get23F710((u8*)a1 + 0x6F0480);
     u64 v149 = (u64)(s32)At<u32>((void*)v147, 0xA8);
     At<u64>(frame, 0x10) = r23;
     if (!((u32)v149 == 0)) {
      u64 v150 = At<u64>((void*)v147, 0xB0);
      At<u32>(frame, 0x1C) = 0x0;
      u64 v151 = self->mUnk30;
      At<void*>(frame, 0x20) = self;
      u64 t115 = (u64)&((Stride<16>*)(v150))[v149];
      At<void*>(frame, 0x98) = (u8*)v151 + 0x114;
      At<void*>(frame, 0x30) = (u8*)v151 + 0xEC;
      At<void*>(frame, 0x38) = (u8*)v151 + 0x128;
      At<void*>(frame, 0x28) = (u8*)v151 + 0x100;
      f32 v152 = At<f32>(G_71013BEE50, 0);
      f32 v153 = At<f32>(G_71013BE5D0, 0);
      u64 l34 = v150;
      for (;;) {
       u64 v154 = At<u64>((void*)l34, 0x0);
       u64 v155 = At<u64>((void*)v154, 0x0);
       u64 v156 = At<u64>((void*)v155, 0x10);
       u64 r24 = ((u64 (*)(u64))v156)(v154);
       if ((u32)r24 == 0x6u) {
        u64 v157 = At<u64>((void*)l34, 0x0);
        u32 v158 = At<u32>((void*)v157, 0x18);
        if (v158 != 0x1u) {
         goto tail20;
        } else {
         u64 v159 = At<u64>((void*)v157, 0x20);
         u32 v160 = (u32)At<u16>((void*)v159, 0x0);
         u32 t116 = (u32)(v160 + 0xFFFF1DFFu);
         u32 m816;
         u32 m815;
         u64 m813;
         u32 m817;
         u32 m827;
         u64 m825;
         u32 m841;
         u32 m840;
         u32 m842;
         u32 m829;
         u32 m839;
         u32 m852;
         if (!(t116 >= 0x2u)) {
          u32 t120 = (u32)((v160 == 0xE201u) ? 0xFFFFE014u : 0xFFFFE01Du);
          u64 v165 = At<u64>(frame, 0x98);
          u64 v166 = At<u64>(frame, 0x30);
          u64 t121 = (u64)((v160 == 0xE201u) ? v166 : v165);
          u64 v167 = At<u64>(frame, 0x38);
          u64 v168 = At<u64>(frame, 0x28);
          u64 t122 = (u64)((v160 == 0xE201u) ? v168 : v167);
          Floats4f r30 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, t121, (u8*)a1 + 0x6F0480, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
          f32 r31 = ((f32 (*)(void*, u64, void*, u64))Fn_71000F0E7C)((u8*)a1 + 0x6F0310, t122, (u8*)a1 + 0x6F0480, 0x0);
          u32 t123 = (u32)((r30.f0 >= v152) ? 1 : 0);
          u32 t124 = (u32)((r31 <= v153) ? 1 : 0);
          u32 t125 = (u32)((r30.f0 <= v153) ? 1 : 0);
          if (r31 >= v152) {
           m827 = t123;
           m825 = (u64)t125;
           m829 = t120;
           goto tail23;
          } else {
           m816 = t124;
           m815 = t123;
           m813 = (u64)t125;
           m817 = t120;
           goto tail22;
          }
         }
         {
          if (!(v160 != 0xE200u)) {
           At<void*>(frame, 0x8) = (u8*)v151 + 0xC4;
           u64 r26 = Fn_71000592D0((u8*)a1 + 0x6F0310, (u64)((u64)v151 + 0x9C), (u8*)a1 + 0x6F0480, 0x0);
           u64 r27 = Fn_71000592D0((u8*)a1 + 0x6F0310, (u64)((u64)v151 + 0xD8), (u8*)a1 + 0x6F0480, 0x0);
           u64 r28 = Fn_71000592D0((u8*)a1 + 0x6F0310, (u64)((u64)v151 + 0xB0), (u8*)a1 + 0x6F0480, 0x0);
           u64 v164 = At<u64>(frame, 0x8);
           u64 r29 = Fn_71000592D0((u8*)a1 + 0x6F0310, v164, (u8*)a1 + 0x6F0480, 0x0);
           if ((((u32)r26 >> 0) & 1) != 0) {
            m827 = (u32)r27;
            m825 = r29;
            m829 = 0xE00C;
            goto tail23;
           } else {
            m816 = (u32)r28;
            m815 = (u32)r27;
            m813 = r29;
            m817 = 0xE00C;
            goto tail22;
           }
          }
          u64 v161 = At<u64>(frame, 0x10);
          u32 v162 = (u32)At<u16>((void*)v157, 0x40);
          u64 v163 = At<u64>((void*)v161, 0x8);
          u64 t117 = (u64)(v163 + (u64)(u64)(u32)v162 * (u64)(u64)(u32)0x14u);
          u64 r25 = Fn_71000592D0((u8*)a1 + 0x6F0310, t117, (u8*)a1 + 0x6F0480, 0x0);
          u32 t118 = (u32)(v160 | 0x100u);
          u32 t119 = (u32)(((u32)((u32)r25 & 0x1u) == 0) ? v160 : t118);
          m852 = t119;
          goto tail27;
         }
         tail22:;
         {
          if (((m816 >> 0) & 1) != 0) {
           u32 t126 = (u32)(((u32)(m815 & 0x1u) == 0) ? 0x3u + 1 : 0x3u);
           m841 = 0x5;
           m840 = t126;
           m842 = (u32)((u32)((u32)m813 & 0x1u) != 0);
           m839 = m817;
           goto tail24;
          }
          u32 m819;
          if ((((u32)m813 >> 0) & 1) != 0) {
           u32 t127 = (u32)(m817 + 0x6u);
           m819 = t127;
          } else {
           u32 m818;
           if (((m815 >> 0) & 1) != 0) {
            u32 t128 = (u32)(m817 | 0x2u);
            m818 = t128;
           } else {
            m818 = v160;
           }
           m819 = m818;
          }
          m852 = m819;
          goto tail27;
         }
         tail23:;
         {
          u32 t129 = (u32)(m827 & 0x1u);
          m841 = 0x7;
          m840 = t129;
          m842 = (u32)((u32)((u32)m825 & 0x1u) != 0);
          m839 = m829;
          goto tail24;
         }
         tail24:;
         {
          u32 t130 = (u32)((m842 != 0) ? m841 : m840);
          u32 t131 = (u32)(t130 + m839);
          m852 = t131;
          goto tail27;
         }
         tail27:;
         u32 v169 = (u32)At<u16>((void*)v157, 0x8);
         if (v169 == (u32)(u16)m852) {
          goto tail20;
         } else {
          At<u16>((void*)v157, 0x8) = (u16)m852;
          u64 v170 = At<u64>(frame, 0x20);
          At<u32>(frame, 0x1C) = 0x1;
          if ((u64)((u64)l34 + 0x10) != t115) {
           l34 = (u64)((u64)l34 + 0x10);
           continue;
          } else {
           u64 v171 = At<u64>((void*)v170, 0xC0);
           u64 v172 = At<u64>((void*)v171, 0x0);
           u32 v173 = (u32)At<u16>((void*)v172, 0x9A);
           u32 t132 = (u32)(v173 | 0x1u);
           At<u16>((void*)v172, 0x9A) = (u16)t132;
           break;
          }
         }
        }
       } else {
        goto tail20;
       }
       tail20:;
       {
        if ((u64)((u64)l34 + 0x10) != t115) {
         l34 = (u64)((u64)l34 + 0x10);
         continue;
        } else {
         u64 v174 = At<u64>(frame, 0x20);
         u32 v175 = At<u32>(frame, 0x1C);
         if (((v175 >> 0) & 1) != 0) {
          u64 v176 = At<u64>((void*)v174, 0xC0);
          u64 v177 = At<u64>((void*)v176, 0x0);
          u32 v178 = (u32)At<u16>((void*)v177, 0x9A);
          u32 t133 = (u32)(v178 | 0x1u);
          At<u16>((void*)v177, 0x9A) = (u16)t133;
          break;
         } else {
          break;
         }
        }
       }
      }
     }
    }
   }
  }
 }
}
