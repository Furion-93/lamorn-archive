// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

u64 Fn_7100ACC09C(void*, u32) __asm__("Fn_7100ACC09C");
void Fn_Init327B44(void*, void*, u32) __asm__("_Z10Init327B44P9Obj327B44Phmf");
u64 Fn_VisitorACC11C_VisitAll(u64, void*) __asm__("_ZN13VisitorACC11C8VisitAllEP13ContextACC11C");

struct ObjACB8E0 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x24];
 u32 mUnk2C;  // 0x2C
 u8 mPad30[0x8];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x28];
 u32 mUnk68;  // 0x68
 u32 mUnk6C;  // 0x6C
 u64 mUnk70;  // 0x70
 u32 mUnk78;  // 0x78
 u8 mPad7C[0x124];
 u64 mUnk1A0;  // 0x1A0
 u8 mPad1A8[0x38];
 u32 mUnk1E0;  // 0x1E0
 u8 mPad1E4[0x3C];
 u32 mUnk220;  // 0x220
 u8 mPad224[0x4C];
 u16 mUnk270;  // 0x270
};

u32 InitACB8E0(ObjACB8E0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x7100ACB8E0
u32 InitACB8E0(ObjACB8E0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
 alignas(16) u8 frame[0x10];
 u32 v0 = self->mUnk1E0;
 f32 v1 = At<f32>(a1, 0x58);
 f32 t0 = (f32)(s32)v0;
 u32 v2 = self->mUnk2C;
 At<u32>(a1, 0x64) = v2;
 At<u32>(a1, 0x68) = v0;
 At<f32>(a1, 0x6C) = t0;
 f32 m1;
 f32 m3;
 f32 m4;
 v4f m5;
 if (v0 == 0x1000000u) {
  At<u32>(a1, 0x74) = 0x0;
  m1 = 0.0f;
  m3 = t0;
  m4 = f3;
  m5 = vsetq_lane_f32(f4, vdupq_n_f32(0), 0);
 } else {
  f32 m0;
  if (v0 == 0) {
   m0 = 1.0f;
  } else {
   m0 = t0;
  }
  f32 t1 = (f32)(s32)v2;
  f32 t2 = v1 + t1;
  v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t3, 0);
  v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
  v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
  v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
  v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
  v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
  f32 t10 = t2 * vgetq_lane_f32(t9, 0);
  f32 t11 = 0.0f - t10;
  f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
  f32 t13 = t12 + -1.0f;
  f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
  At<f32>(a1, 0x74) = t14;
  f32 t15 = t14 * 100.0f;
  m1 = t15;
  m3 = t13;
  m4 = t11;
  m5 = t6;
 }
 f32 t16 = __builtin_bit_cast(f32, (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1));
 u32 t17 = (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1);
 f32 t18 = (f32)__builtin_bit_cast(s32, t16);
 At<u32>(a1, 0x70) = t17;
 f32 t19 = m1 - t18;
 At<f32>(a1, 0x78) = t19;
 u64 v3 = self->mUnk1A0;
 u64 v4 = At<u64>((void*)v3, 0x10);
 u32 v5 = (u32)(s16)At<u16>((void*)v4, 0x2A);
 u64 m20;
 if ((s32)v5 < (s32)0x1u) {
  m20 = v3;
 } else {
  u64 v6 = self->mUnk38;
  f32 l0 = t19;
  f32 l1 = t18;
  f32 l2 = m3;
  f32 l3 = m4;
  v4f l4 = m5;
  u64 l5 = (u64)(u64)self;
  u64 l6 = 0x0;
  u64 l7 = 0x0;
  for (;;) {
   u64 v7 = At<u64>((void*)v4, 0x20);
   u64 t20 = (u64)(v7 + l6);
   u64 v8 = At<u64>((void*)t20, 0x0);
   u64 v9 = At<u64>((void*)v8, 0x10);
   Floats4f r0 = ((Floats4f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v9)(t20, a1, (u64)v2, v6, l0, l1, l2, l3, vgetq_lane_f32(l4, 0));
   u64 xj0_0 = JUNK_X(0);
   u64 v10 = (u64)(s16)At<u16>((void*)v4, 0x2A);
   if ((s64)(u64)((u64)l7 + 0x1) < (s64)v10) {
    f32 nl0 = r0.f0;
    f32 nl1 = r0.f1;
    f32 nl2 = r0.f2;
    f32 nl3 = r0.f3;
    u64 nl5 = xj0_0;
    u64 nl6 = (u64)((u64)l6 + 0x18);
    u64 nl7 = (u64)((u64)l7 + 0x1);
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    l3 = nl3;
    l5 = nl5;
    l6 = nl6;
    l7 = nl7;
    continue;
   } else {
    break;
   }
  }
  u64 v11 = self->mUnk1A0;
  m20 = v11;
 }
 u64 v12 = At<u64>((void*)m20, 0xD8);
 u64 m25;
 if (v12 != 0) {
  u64 v13 = At<u64>((void*)v12, 0x0);
  u32 v14 = self->mUnk2C;
  u64 v15 = At<u64>((void*)v13, 0x28);
  u64 r1 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v15)(v12, a1, (u64)v14, (u8*)self + 0xB8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
  m25 = r1;
 } else {
  m25 = v12;
 }
 u64 v16 = (u64)(s32)self->mUnk78;
 u64 m31;
 if ((u32)v16 == 0) {
  m31 = m25;
 } else {
  u64 v17 = self->mUnk70;
  u64 t21 = (u64)(v16 << 4);
  u64 m29;
  u64 l8 = m25;
  u64 l9 = t21;
  u64 l10 = (u64)((u64)v17 + 0x8);
  for (;;) {
   u32 v18 = (u32)At<u8>((void*)l10, 0x0);
   u64 m28;
   if (v18 != 0) {
    u64 v19 = At<u64>((void*)l10, -0x8);
    u64 m27;
    if (v19 == 0) {
     m27 = v19;
    } else {
     u64 r2 = Fn_VisitorACC11C_VisitAll(v19, a1);
     m27 = r2;
    }
    m28 = m27;
   } else {
    m28 = l8;
   }
   u64 t22 = (u64)(l9 - 0x10ull);
   if (l9 != 0x10ull) {
    u64 nl8 = m28;
    u64 nl9 = t22;
    u64 nl10 = (u64)((u64)l10 + 0x10);
    l8 = nl8;
    l9 = nl9;
    l10 = nl10;
    continue;
   } else {
    m29 = m28;
    break;
   }
  }
  m31 = m29;
 }
 u32 v20 = (u32)At<u8>(a1, 0x60);
 if (!(v20 == 0)) {
  u32 v21 = self->mUnk2C;
  u32 v22 = self->mUnk220;
  if (!((s32)v21 <= (s32)v22)) {
   u64 v23 = self->mUnk1A0;
   u32 v24 = self->mUnk1E0;
   u64 v25 = At<u64>((void*)v23, 0x238);
   u32 m60;
   u32 m59;
   u64 m57;
   if (v25 != 0) {
    u32 m56;
    u32 m55;
    u64 m53;
    if (v21 != v24) {
     m56 = v21;
     m55 = v24;
     m53 = m31;
    } else {
     u64 v26 = At<u64>((void*)v23, 0x240);
     At<u32>(frame, 0xC) = 0x1;
     u32 m34;
     u64 m33;
     u64 m35;
     u64 m49;
     if (v26 == 0) {
      m34 = 0x1;
      m33 = v26;
      goto tail0;
     }
     {
      u64 v27 = At<u64>((void*)v26, 0x0);
      u64 v28 = At<u64>((void*)v27, 0x20);
      u64 r3 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v28)(v26, a1, 0x0, (frame + 0xC), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
      u32 v29 = At<u32>(frame, 0xC);
      if (!((s32)v29 < (s32)0x1u)) {
       m34 = v29;
       m33 = r3;
       goto tail0;
      }
      m49 = r3;
      goto tail2;
     }
     tail0:;
     {
      u32 v30 = self->mUnk68;
      u32 v31 = self->mUnk6C;
      u32 t23 = (u32)(v30 + m34);
      if ((s32)t23 <= (s32)v31) {
       m35 = m33;
       goto tail1;
      }
      u32 t24 = (u32)((s32)v30 >> 2);
      u32 t25 = (u32)(((s32)t24 > (s32)0x4u) ? t24 : 0x4u);
      u32 t26 = (u32)(t25 + v31);
      u64 r4 = Fn_7100ACC09C((u8*)self + 0x60, (u64)t26);
      u32 v32 = At<u32>(frame, 0xC);
      if (!((s32)v32 < (s32)0x1u)) {
       m35 = r4;
       goto tail1;
      }
      m49 = r4;
      goto tail2;
     }
     tail1:;
     {
      u64 m41;
      u64 l11 = m35;
      u64 l12 = 0x0;
      for (;;) {
       u64 v33 = self->mUnk1A0;
       u64 v34 = At<u64>((void*)v33, 0x238);
       u64 v35 = self->mUnk00;
       u64 v36 = At<u64>((void*)v35, 0x188);
       u64 r5 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v36)(self, v34, 0x0, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
       u32 v37 = At<u32>(frame, 0xC);
       u32 t27 = (u32)((u32)l12 + 0x1u);
       if ((s32)t27 < (s32)v37) {
        u64 nl11 = r5;
        u64 nl12 = (u64)t27;
        l11 = nl11;
        l12 = nl12;
        continue;
       } else {
        m41 = r5;
        break;
       }
      }
      m49 = m41;
      goto tail2;
     }
     tail2:;
     u32 v38 = self->mUnk2C;
     u32 v39 = self->mUnk1E0;
     m56 = v38;
     m55 = v39;
     m53 = m49;
    }
    m60 = m56;
    m59 = m55;
    m57 = m53;
   } else {
    m60 = v21;
    m59 = v24;
    m57 = m31;
   }
   if (!((s32)m60 >= (s32)m59)) {
    u64 v40 = self->mUnk1A0;
    u64 v41 = At<u64>((void*)v40, 0x248);
    u64 m74;
    u64 m72;
    if (v41 != 0) {
     u32 v42 = (u32)self->mUnk270;
     u64 m71;
     u64 m69;
     if (((v42 >> 1) & 1) == 0) {
      m71 = v40;
      m69 = m57;
     } else {
      u32 v43 = At<u32>((void*)v40, 0x254);
      u32 m61;
      if (((v43 >> 30) & 1) != 0) {
       u64 t28 = (u64)(((u64)v43 >> 26) & 0x7);
       u32 t29 = (u32)(v43 & 0x7FFu);
       u64 t30 = (u64)((u64)(u64)a1 + (t28 << 3));
       u64 v44 = At<u64>((void*)t30, 0x18);
       u64 t31 = (u64)&((f32*)(v44))[(u64)(u32)t29];
       u32 v45 = At<u32>((void*)t31, 0x0);
       m61 = v45;
      } else {
       m61 = 0x10;
      }
      u32 t32 = (u32)(m60 - m61);
      u64 m68;
      u64 m66;
      if ((s32)m60 < (s32)m61) {
       m68 = v40;
       m66 = m57;
      } else {
       u32 v46 = At<u32>((void*)v40, 0x250);
       u32 m62;
       if (((v46 >> 30) & 1) != 0) {
        u64 t33 = (u64)(((u64)v46 >> 26) & 0x7);
        u32 t34 = (u32)(v46 & 0x7FFu);
        u64 t35 = (u64)((u64)(u64)a1 + (t33 << 3));
        u64 v47 = At<u64>((void*)t35, 0x18);
        u64 t36 = (u64)&((f32*)(v47))[(u64)(u32)t34];
        u32 v48 = At<u32>((void*)t36, 0x0);
        u32 t37 = (u32)(((s32)v48 > (s32)0x1u) ? v48 : 0x0u + 1);
        m62 = t37;
       } else {
        m62 = 0x10;
       }
       u32 t38 = (u32)(m62 == 0 ? 0 : ((s32)t32 == (u32)1 << 31 && (s32)m62 == -1) ? (s32)t32 : (s32)t32 / (s32)m62);
       u32 t39 = (u32)(t32 - t38 * m62);
       u64 m65;
       u64 m63;
       if (t39 != 0) {
        m65 = v40;
        m63 = m57;
       } else {
        u64 v49 = self->mUnk00;
        u64 v50 = At<u64>((void*)v49, 0x188);
        u64 r6 = ((u64 (*)(void*, u64, u32, void*, f32, f32, f32, f32, f32))v50)(self, v41, 0x0, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        u64 v51 = self->mUnk1A0;
        m65 = v51;
        m63 = r6;
       }
       m68 = m65;
       m66 = m63;
      }
      m71 = m68;
      m69 = m66;
     }
     m74 = m71;
     m72 = m69;
    } else {
     m74 = v40;
     m72 = m57;
    }
    u64 v52 = (u64)(s32)At<u32>((void*)m74, 0x218);
    if (!((u32)v52 == 0)) {
     u64 v53 = At<u64>((void*)m74, 0x220);
     u64 t40 = (u64)(v53 + (v52 << 3));
     u64 l13 = m72;
     u64 l14 = v53;
     u64 l15 = v52;
     for (;;) {
      u64 v54 = At<u64>((void*)l14, 0x0);
      u32 v55 = At<u32>((void*)v54, 0x28);
      u64 m75;
      if (((v55 >> 30) & 1) != 0) {
       u64 t41 = (u64)(((u64)v55 >> 26) & 0x7);
       u32 t42 = (u32)(v55 & 0x7FFu);
       u64 t43 = (u64)((u64)(u64)a1 + (t41 << 3));
       u64 v56 = At<u64>((void*)t43, 0x18);
       u64 t44 = (u64)(v56 + ((u64)(u32)t42 << 2));
       m75 = t44;
      } else {
       m75 = (u64)(u64)(frame + 0x8);
      }
      u32 v57 = self->mUnk2C;
      u32 m105;
      u32 m104;
      u64 m111;
      u32 m110;
      u32 m117;
      u32 m114;
      u32 m109;
      u32 m113;
      u32 m125;
      u32 m126;
      u32 m127;
      u32 m137;
      u64 m152;
      u64 m106;
      u64 m108;
      u64 m112;
      u64 m122;
      u64 m132;
      u64 m147;
      u32 m149;
      u32 m157;
      u64 m153;
      u64 m155;
      u64 m169;
      u64 m156;
      u64 m170;
      u64 m167;
      u32 m136;
      u32 m150;
      u32 m154;
      u32 m168;
      u32 m187;
      u32 m193;
      u64 m186;
      u64 m190;
      u32 m205;
      u64 m202;
      u64 m203;
      u64 m216;
      u64 m204;
      u64 m217;
      u64 m215;
      u64 m233;
      u64 m237;
      if (v57 == 0) {
       u32 v58 = (u32)At<u8>((void*)v54, 0x14);
       if (!(v58 != 0)) {
        u32 v59 = At<u32>((void*)v54, 0x18);
        m105 = v59;
        m104 = 0x0;
        goto tail4;
       }
       m106 = l13;
       goto tail5;
      }
      {
       u32 v60 = (u32)At<u8>(a1, 0x60);
       if (!(v60 == 0)) {
        u32 v72 = (u32)At<u8>((void*)v54, 0x14);
        if (v72 == 0) {
         u32 v73 = At<u32>((void*)v54, 0x18);
         m105 = v73;
         m104 = v57;
         goto tail4;
        }
        m106 = l13;
        goto tail5;
       }
       u32 v61 = (u32)At<u8>((void*)v54, 0x14);
       u64 m78;
       if (v61 == 0) {
        u32 v62 = At<u32>((void*)v54, 0x18);
        u64 t45 = (u64)(((u64)v62 >> 26) & 0x7);
        u64 t46 = (u64)((u64)v62 & 0x7FFull);
        u64 t47 = (u64)((u64)(u64)a1 + (t45 << 3));
        u64 v63 = At<u64>((void*)t47, 0x18);
        u64 t48 = (u64)(v63 + (t46 << 2));
        m78 = t48;
       } else {
        m78 = (u64)((u64)v54 + 0x10);
       }
       u32 v64 = At<u32>((void*)v54, 0x8);
       u32 v65 = At<u32>((void*)m78, 0x0);
       u32 m85;
       u32 m86;
       u32 m94;
       u32 m93;
       if ((s32)v64 >= (s32)v57) {
        goto tail19;
       }
       {
        if (v61 == 0) {
         goto tail19;
        }
        u32 v66 = At<u32>((void*)v54, 0x10);
        if (!((s32)v66 < (s32)0x1u)) {
         goto tail19;
        }
        goto tail23;
       }
       tail19:;
       {
        u32 v67 = At<u32>((void*)v54, 0xC);
        u32 m83;
        if ((s32)v65 < (s32)0x1u) {
         m83 = v57;
        } else {
         u32 m81;
         if ((s32)v67 >= (s32)v57) {
          m81 = v57;
         } else {
          u32 v68 = At<u32>((void*)m75, 0x0);
          u32 t49 = (u32)((v61 == 0x0u) ? v68 : v67);
          u32 t50 = (u32)(v57 - t49);
          u32 t51 = (u32)(v65 == 0 ? 0 : ((s32)t50 == (u32)1 << 31 && (s32)v65 == -1) ? (s32)t50 : (s32)t50 / (s32)v65);
          u32 t52 = (u32)(t50 - t51 * v65);
          u32 t53 = (u32)(t52 + v67);
          m81 = t53;
         }
         m83 = m81;
        }
        m85 = v67;
        m86 = m83;
        goto tail20;
       }
       tail20:;
       {
        u32 m90;
        u32 m89;
        if ((s32)m85 >= (s32)v57) {
         m90 = m86;
         m89 = 0x0;
        } else {
         u32 m88;
         u32 m87;
         if (m86 == m85) {
          u32 t54 = (u32)(m85 + v65);
          At<u32>((void*)m75, 0x0) = v57;
          m88 = t54;
          m87 = 0x1;
         } else {
          m88 = m86;
          m87 = 0x0;
         }
         m90 = m88;
         m89 = m87;
        }
        m94 = m90;
        m93 = m89;
        goto tail21;
       }
       tail21:;
       {
        if (!(((m94 >> 31) & 1) != 0)) {
         u64 v69 = (u64)(s32)At<u32>((void*)v54, 0x30);
         if (!((u32)v69 == 0)) {
          u64 v70 = At<u64>((void*)v54, 0x38);
          u64 t55 = (u64)(v69 + (v69 << 1));
          u64 t56 = (u64)(t55 << 3);
          u64 l16 = t56;
          u64 l17 = v70;
          for (;;) {
           u32 v71 = At<u32>((void*)l17, 0x0);
           if (v71 == m94) {
            m152 = l17;
            m147 = l13;
            m149 = v71;
            m150 = m93;
            goto tail10;
           } else {
            u64 t57 = (u64)(l16 - 0x18ull);
            if (l16 != 0x18ull) {
             u64 nl16 = t57;
             u64 nl17 = (u64)((u64)l17 + 0x18);
             l16 = nl16;
             l17 = nl17;
             continue;
            } else {
             break;
            }
           }
          }
         }
        }
        m187 = m93;
        m186 = l13;
        goto tail13;
       }
       tail23:;
       m237 = l13;
       goto tail24;
      }
      tail4:;
      {
       u64 v74 = At<u64>((void*)v54, 0x20);
       u64 t58 = (u64)(((u64)m105 >> 26) & 0x7);
       u64 t59 = (u64)((u64)m105 & 0x7FFull);
       u64 t60 = (u64)((u64)(u64)a1 + (t58 << 3));
       u64 v75 = At<u64>((void*)t60, 0x18);
       u64 t61 = (u64)(v75 + (t59 << 2));
       u64 v76 = At<u64>((void*)v74, 0x0);
       u64 v77 = At<u64>((void*)v76, 0x20);
       u64 r7 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v77)(v74, a1, (u64)m104, t61, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
       m106 = r7;
       goto tail5;
      }
      tail5:;
      {
       u32 v78 = At<u32>((void*)v54, 0xC);
       At<u32>((void*)m75, 0x0) = v78;
       u32 v79 = (u32)At<u8>((void*)v54, 0x14);
       u64 m107;
       if (v79 == 0) {
        u32 v80 = At<u32>((void*)v54, 0x18);
        u64 t62 = (u64)(((u64)v80 >> 26) & 0x7);
        u64 t63 = (u64)((u64)v80 & 0x7FFull);
        u64 t64 = (u64)((u64)(u64)a1 + (t62 << 3));
        u64 v81 = At<u64>((void*)t64, 0x18);
        u64 t65 = (u64)(v81 + (t63 << 2));
        m107 = t65;
       } else {
        m107 = (u64)((u64)v54 + 0x10);
       }
       m111 = m107;
       m110 = v79;
       m109 = v78;
       m108 = m106;
       goto tail6;
      }
      tail6:;
      {
       u32 v82 = At<u32>((void*)v54, 0x8);
       u32 v83 = At<u32>((void*)m111, 0x0);
       if ((s32)v82 >= (s32)v57) {
        m117 = v83;
        m114 = m110;
        m113 = m109;
        m112 = m108;
        goto tail7;
       }
       if (m110 == 0) {
        m117 = v83;
        m114 = m110;
        m113 = m109;
        m112 = m108;
        goto tail7;
       }
       u32 v84 = At<u32>((void*)v54, 0x10);
       if ((s32)v84 >= (s32)0x1u) {
        m117 = v83;
        m114 = m110;
        m113 = m109;
        m112 = m108;
        goto tail7;
       }
       m237 = m108;
       goto tail24;
      }
      tail7:;
      {
       u32 v85 = At<u32>((void*)v54, 0xC);
       u32 m121;
       if ((s32)m117 >= (s32)0x1u) {
        u32 m119;
        if ((s32)v85 >= (s32)v57) {
         m119 = v57;
        } else {
         u32 t66 = (u32)((m114 == 0x0u) ? m113 : v85);
         u32 t67 = (u32)(v57 - t66);
         u32 t68 = (u32)(m117 == 0 ? 0 : ((s32)t67 == (u32)1 << 31 && (s32)m117 == -1) ? (s32)t67 : (s32)t67 / (s32)m117);
         u32 t69 = (u32)(t67 - t68 * m117);
         u32 t70 = (u32)(t69 + v85);
         m119 = t70;
        }
        m121 = m119;
       } else {
        m121 = v57;
       }
       m125 = v85;
       m126 = m121;
       m127 = m117;
       m122 = m112;
       goto tail8;
      }
      tail8:;
      {
       u32 m131;
       u32 m130;
       if ((s32)m125 < (s32)v57) {
        u32 m129;
        u32 m128;
        if (m126 != m125) {
         m129 = m126;
         m128 = 0x0;
        } else {
         u32 t71 = (u32)(m125 + m127);
         At<u32>((void*)m75, 0x0) = v57;
         m129 = t71;
         m128 = 0x1;
        }
        m131 = m129;
        m130 = m128;
       } else {
        m131 = m126;
        m130 = 0x0;
       }
       m137 = m131;
       m132 = m122;
       m136 = m130;
       goto tail9;
      }
      tail9:;
      {
       if (!(((m137 >> 31) & 1) != 0)) {
        u64 v86 = (u64)(s32)At<u32>((void*)v54, 0x30);
        if (!((u32)v86 == 0)) {
         u64 v87 = At<u64>((void*)v54, 0x38);
         u64 t72 = (u64)(v86 + (v86 << 1));
         u64 t73 = (u64)(t72 << 3);
         u64 l18 = t73;
         u64 l19 = v87;
         for (;;) {
          u32 v88 = At<u32>((void*)l19, 0x0);
          if (v88 == m137) {
           m152 = l19;
           m147 = m132;
           m149 = v88;
           m150 = m136;
           goto tail10;
          } else {
           u64 t74 = (u64)(l18 - 0x18ull);
           if (l18 != 0x18ull) {
            u64 nl18 = t74;
            u64 nl19 = (u64)((u64)l19 + 0x18);
            l18 = nl18;
            l19 = nl19;
            continue;
           } else {
            break;
           }
          }
         }
        }
       }
       m187 = m136;
       m186 = m132;
       goto tail13;
      }
      tail10:;
      {
       u64 v89 = (u64)(s32)At<u32>((void*)m152, 0x8);
       if (!((u32)v89 == 0)) {
        u64 v90 = At<u64>((void*)m152, 0x10);
        u64 t75 = (u64)(v90 + (v89 << 6));
        u64 l20 = m147;
        u64 l21 = (u64)m149;
        u64 l22 = v90;
        u64 l23 = m152;
        for (;;) {
         u32 v91 = (u32)At<u8>((void*)l22, 0x34);
         if (!(v91 != 0)) {
          u32 v100 = At<u32>((void*)l22, 0x20);
          m157 = v100;
          m153 = l20;
          m155 = l22;
          m156 = t75;
          m154 = m150;
          goto tail11;
         }
         if (!(v91 != 0x1u)) {
          u64 v95 = At<u64>((void*)l22, 0x28);
          u32 v96 = At<u32>(a1, 0x64);
          u64 v97 = At<u64>((void*)v95, 0x0);
          u64 v98 = At<u64>((void*)v97, 0x20);
          u64 r8 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v98)(v95, a1, (u64)v96, (frame + 0xC), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
          u32 v99 = At<u32>(frame, 0xC);
          m157 = v99;
          m153 = r8;
          m155 = l22;
          m156 = t75;
          m154 = m150;
          goto tail11;
         }
         if (!(v91 != 0x2u)) {
          u32 v92 = At<u32>((void*)l22, 0x30);
          u64 t76 = (u64)(((u64)v92 >> 26) & 0x7);
          u64 t77 = (u64)((u64)v92 & 0x7FFull);
          u64 t78 = (u64)((u64)(u64)a1 + (t76 << 3));
          u64 v93 = At<u64>((void*)t78, 0x18);
          u64 t79 = (u64)((u8*)v93) + (t77 << 2);
          u32 v94 = At<u32>((void*)t79, 0x0);
          m157 = v94;
          m153 = l20;
          m155 = l22;
          m156 = t75;
          m154 = m150;
          goto tail11;
         }
         m169 = l22;
         m170 = t75;
         m167 = l20;
         m168 = m150;
         goto tail12;
        }
       }
       m187 = m150;
       m186 = m147;
       goto tail13;
      }
      tail11:;
      {
       u64 m165;
       if ((s32)m157 < (s32)0x1u) {
        m165 = m153;
       } else {
        u64 m162;
        u64 l24 = m153;
        u64 l25 = (u64)m157;
        for (;;) {
         u64 v101 = self->mUnk00;
         u64 v102 = At<u64>((void*)m155, 0x38);
         u64 v103 = At<u64>((void*)m155, 0x18);
         u64 v104 = At<u64>((void*)v101, 0x188);
         u64 r9 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v104)(self, v102, v103, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
         u32 t80 = (u32)((u32)l25 - 0x1u);
         if ((u32)l25 != 0x1u) {
          u64 nl24 = r9;
          u64 nl25 = (u64)t80;
          l24 = nl24;
          l25 = nl25;
          continue;
         } else {
          m162 = r9;
          break;
         }
        }
        m165 = m162;
       }
       m169 = m155;
       m170 = m156;
       m167 = m165;
       m168 = m154;
       goto tail12;
      }
      tail12:;
      {
       u64 m184;
       if ((u8*)((u64)m169 + 0x40) != (u8*)m170) {
        u64 m183;
        u64 l26 = m167;
        u64 l27 = (u64)((u64)m169 + 0x40);
        for (;;) {
         u32 v105 = (u32)At<u8>((void*)l27, 0x34);
         u32 m172;
         u64 m171;
         u64 m182;
         if (!(v105 != 0)) {
          u32 v114 = At<u32>((void*)l27, 0x20);
          m172 = v114;
          m171 = l26;
          goto tail29;
         }
         {
          if (!(v105 != 0x1u)) {
           u64 v109 = At<u64>((void*)l27, 0x28);
           u32 v110 = At<u32>(a1, 0x64);
           u64 v111 = At<u64>((void*)v109, 0x0);
           u64 v112 = At<u64>((void*)v111, 0x20);
           u64 r10 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v112)(v109, a1, (u64)v110, (frame + 0xC), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
           u32 v113 = At<u32>(frame, 0xC);
           m172 = v113;
           m171 = r10;
           goto tail29;
          }
          if (!(v105 != 0x2u)) {
           u32 v106 = At<u32>((void*)l27, 0x30);
           u64 t81 = (u64)(((u64)v106 >> 26) & 0x7);
           u64 t82 = (u64)((u64)v106 & 0x7FFull);
           u64 t83 = (u64)((u64)(u64)a1 + (t81 << 3));
           u64 v107 = At<u64>((void*)t83, 0x18);
           u64 t84 = (u64)((u8*)v107) + (t82 << 2);
           u32 v108 = At<u32>((void*)t84, 0x0);
           m172 = v108;
           m171 = l26;
           goto tail29;
          }
          m182 = l26;
          goto tail31;
         }
         tail29:;
         {
          u64 m180;
          if ((s32)m172 < (s32)0x1u) {
           m180 = m171;
          } else {
           u64 m177;
           u64 l28 = m171;
           u64 l29 = (u64)m172;
           for (;;) {
            u64 v115 = self->mUnk00;
            u64 v116 = At<u64>((void*)l27, 0x38);
            u64 v117 = At<u64>((void*)l27, 0x18);
            u64 v118 = At<u64>((void*)v115, 0x188);
            u64 r11 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v118)(self, v116, v117, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
            u32 t85 = (u32)((u32)l29 - 0x1u);
            if ((u32)l29 != 0x1u) {
             u64 nl28 = r11;
             u64 nl29 = (u64)t85;
             l28 = nl28;
             l29 = nl29;
             continue;
            } else {
             m177 = r11;
             break;
            }
           }
           m180 = m177;
          }
          m182 = m180;
         }
         tail31:;
         if ((u8*)((u64)l27 + 0x40) != (u8*)m170) {
          u64 nl26 = m182;
          u64 nl27 = (u64)((u64)l27 + 0x40);
          l26 = nl26;
          l27 = nl27;
          continue;
         } else {
          m183 = m182;
          break;
         }
        }
        m184 = m183;
       } else {
        m184 = m167;
       }
       m187 = m168;
       m186 = m184;
       goto tail13;
      }
      tail13:;
      {
       if (!(m187 == 0)) {
        u32 v119 = At<u32>((void*)v54, 0x8);
        u32 v120 = At<u32>((void*)v54, 0xC);
        if ((s32)v119 >= (s32)v120) {
         if (!(((v120 >> 31) & 1) != 0)) {
          m193 = v120;
          m190 = m186;
          goto tail14;
         }
        } else {
         u32 v121 = (u32)At<u8>((void*)v54, 0x14);
         u32 v122 = At<u32>((void*)v54, 0x10);
         u32 t86 = (u32)(((v121 != 0x0u) ? (s32)v122 < (s32)0x1u : 0) ? 1 : 0);
         if (!(((v120 >> 31) & 1) != 0)) {
          if (((t86 >> 0) & 1) == 0) {
           m193 = v120;
           m190 = m186;
           goto tail14;
          }
         }
        }
        m233 = m186;
        goto tail17;
       }
       m237 = m186;
       goto tail24;
      }
      tail14:;
      {
       u64 v123 = (u64)(s32)At<u32>((void*)v54, 0x30);
       if (!((u32)v123 == 0)) {
        u64 v124 = At<u64>((void*)v54, 0x38);
        u64 t87 = (u64)(v123 + (v123 << 1));
        u64 t88 = (u64)(t87 << 3);
        u64 l30 = t88;
        u64 l31 = (u64)((u64)v124 + 0x10);
        for (;;) {
         u32 v125 = At<u32>((void*)l31, -0x10);
         if (v125 == m193) {
          u64 v126 = (u64)(s32)At<u32>((void*)l31, -0x8);
          if ((u32)v126 == 0) {
           break;
          } else {
           u64 v127 = At<u64>((void*)l31, 0x0);
           u64 t89 = (u64)(v127 + (v126 << 6));
           u64 l32 = m190;
           u64 l33 = (u64)v125;
           u64 l34 = v127;
           u64 l35 = l31;
           for (;;) {
            u32 v128 = (u32)At<u8>((void*)l34, 0x34);
            if (!(v128 != 0)) {
             u32 v137 = At<u32>((void*)l34, 0x20);
             m205 = v137;
             m202 = l32;
             m203 = l34;
             m204 = t89;
             goto tail15;
            }
            if (!(v128 != 0x1u)) {
             u64 v132 = At<u64>((void*)l34, 0x28);
             u32 v133 = At<u32>(a1, 0x64);
             u64 v134 = At<u64>((void*)v132, 0x0);
             u64 v135 = At<u64>((void*)v134, 0x20);
             u64 r12 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v135)(v132, a1, (u64)v133, (frame + 0xC), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
             u32 v136 = At<u32>(frame, 0xC);
             m205 = v136;
             m202 = r12;
             m203 = l34;
             m204 = t89;
             goto tail15;
            }
            if (!(v128 != 0x2u)) {
             u32 v129 = At<u32>((void*)l34, 0x30);
             u64 t90 = (u64)(((u64)v129 >> 26) & 0x7);
             u64 t91 = (u64)((u64)v129 & 0x7FFull);
             u64 t92 = (u64)((u64)(u64)a1 + (t90 << 3));
             u64 v130 = At<u64>((void*)t92, 0x18);
             u64 t93 = (u64)((u8*)v130) + (t91 << 2);
             u32 v131 = At<u32>((void*)t93, 0x0);
             m205 = v131;
             m202 = l32;
             m203 = l34;
             m204 = t89;
             goto tail15;
            }
            m216 = l34;
            m217 = t89;
            m215 = l32;
            goto tail16;
           }
          }
         } else {
          u64 t94 = (u64)(l30 - 0x18ull);
          if (l30 != 0x18ull) {
           u64 nl30 = t94;
           u64 nl31 = (u64)((u64)l31 + 0x18);
           l30 = nl30;
           l31 = nl31;
           continue;
          } else {
           break;
          }
         }
        }
       }
       m233 = m190;
       goto tail17;
      }
      tail15:;
      {
       u64 m213;
       if ((s32)m205 < (s32)0x1u) {
        m213 = m202;
       } else {
        u64 m210;
        u64 l36 = m202;
        u64 l37 = (u64)m205;
        for (;;) {
         u64 v138 = self->mUnk00;
         u64 v139 = At<u64>((void*)m203, 0x38);
         u64 v140 = At<u64>((void*)m203, 0x18);
         u64 v141 = At<u64>((void*)v138, 0x188);
         u64 r13 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v141)(self, v139, v140, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
         u32 t95 = (u32)((u32)l37 - 0x1u);
         if ((u32)l37 != 0x1u) {
          u64 nl36 = r13;
          u64 nl37 = (u64)t95;
          l36 = nl36;
          l37 = nl37;
          continue;
         } else {
          m210 = r13;
          break;
         }
        }
        m213 = m210;
       }
       m216 = m203;
       m217 = m204;
       m215 = m213;
       goto tail16;
      }
      tail16:;
      {
       u64 m231;
       if ((u8*)((u64)m216 + 0x40) != (u8*)m217) {
        u64 m230;
        u64 l38 = m215;
        u64 l39 = (u64)((u64)m216 + 0x40);
        for (;;) {
         u32 v142 = (u32)At<u8>((void*)l39, 0x34);
         u32 m219;
         u64 m218;
         u64 m229;
         if (!(v142 != 0)) {
          u32 v151 = At<u32>((void*)l39, 0x20);
          m219 = v151;
          m218 = l38;
          goto tail35;
         }
         {
          if (!(v142 != 0x1u)) {
           u64 v146 = At<u64>((void*)l39, 0x28);
           u32 v147 = At<u32>(a1, 0x64);
           u64 v148 = At<u64>((void*)v146, 0x0);
           u64 v149 = At<u64>((void*)v148, 0x20);
           u64 r14 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v149)(v146, a1, (u64)v147, (frame + 0xC), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
           u32 v150 = At<u32>(frame, 0xC);
           m219 = v150;
           m218 = r14;
           goto tail35;
          }
          if (!(v142 != 0x2u)) {
           u32 v143 = At<u32>((void*)l39, 0x30);
           u64 t96 = (u64)(((u64)v143 >> 26) & 0x7);
           u64 t97 = (u64)((u64)v143 & 0x7FFull);
           u64 t98 = (u64)((u64)(u64)a1 + (t96 << 3));
           u64 v144 = At<u64>((void*)t98, 0x18);
           u64 t99 = (u64)((u8*)v144) + (t97 << 2);
           u32 v145 = At<u32>((void*)t99, 0x0);
           m219 = v145;
           m218 = l38;
           goto tail35;
          }
          m229 = l38;
          goto tail37;
         }
         tail35:;
         {
          u64 m227;
          if ((s32)m219 < (s32)0x1u) {
           m227 = m218;
          } else {
           u64 m224;
           u64 l40 = m218;
           u64 l41 = (u64)m219;
           for (;;) {
            u64 v152 = self->mUnk00;
            u64 v153 = At<u64>((void*)l39, 0x38);
            u64 v154 = At<u64>((void*)l39, 0x18);
            u64 v155 = At<u64>((void*)v152, 0x188);
            u64 r15 = ((u64 (*)(void*, u64, u64, void*, f32, f32, f32, f32, f32))v155)(self, v153, v154, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
            u32 t100 = (u32)((u32)l41 - 0x1u);
            if ((u32)l41 != 0x1u) {
             u64 nl40 = r15;
             u64 nl41 = (u64)t100;
             l40 = nl40;
             l41 = nl41;
             continue;
            } else {
             m224 = r15;
             break;
            }
           }
           m227 = m224;
          }
          m229 = m227;
         }
         tail37:;
         if ((u8*)((u64)l39 + 0x40) != (u8*)m217) {
          u64 nl38 = m229;
          u64 nl39 = (u64)((u64)l39 + 0x40);
          l38 = nl38;
          l39 = nl39;
          continue;
         } else {
          m230 = m229;
          break;
         }
        }
        m231 = m230;
       } else {
        m231 = m215;
       }
       m233 = m231;
       goto tail17;
      }
      tail17:;
      {
       u32 v156 = (u32)At<u8>((void*)v54, 0x14);
       u64 m236;
       if (v156 != 0) {
        m236 = m233;
       } else {
        u32 v157 = At<u32>((void*)v54, 0x18);
        u64 v158 = At<u64>((void*)v54, 0x20);
        u64 t101 = (u64)(((u64)v157 >> 26) & 0x7);
        u64 t102 = (u64)((u64)v157 & 0x7FFull);
        u64 t103 = (u64)((u64)(u64)a1 + (t101 << 3));
        u64 v159 = At<u64>((void*)t103, 0x18);
        u64 t104 = (u64)(v159 + (t102 << 2));
        u64 v160 = At<u64>((void*)v158, 0x0);
        u64 v161 = At<u64>((void*)v160, 0x20);
        u64 r16 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v161)(v158, a1, (u64)v57, t104, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        m236 = r16;
       }
       m237 = m236;
       goto tail24;
      }
      tail24:;
      if ((u8*)((u64)l14 + 0x8) != (u8*)t40) {
       u64 nl13 = m237;
       u64 nl14 = (u64)((u64)l14 + 0x8);
       l13 = nl13;
       l14 = nl14;
       continue;
      } else {
       break;
      }
     }
    }
    u32 v162 = self->mUnk2C;
    self->mUnk220 = v162;
   }
  }
 }
 u64 v163 = self->mUnk1A0;
 u64 v164 = At<u64>((void*)v163, 0x20);
 if (v164 != 0) {
  u32 v165 = self->mUnk1E0;
  Fn_Init327B44(self, a1, (u64)v165);
 }
 return 0x1;
}
