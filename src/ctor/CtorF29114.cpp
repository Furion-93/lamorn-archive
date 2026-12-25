// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

struct Floats2f {
 f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013D07AA[] __asm__("g_71013D07AA");
Floats2f Fn_710007A224(u64, u32, void*) __asm__("_ZN13ImageRenderer8SetParamEjPK10ImageColor");
Pair2 Fn_71001BB15C(void*, void*) __asm__("Fn_71001BB15C");
Pair2 Fn_71001BB654(void*, void*, u32, u32, u32) __asm__("Fn_71001BB654");
void Fn_710038742C(u64, void*) __asm__("_Z14SetModelColorsPK13ImageRendererP11ModelColors");
Pair2 Fn_71004A2338(u64, void*, u32) __asm__("Fn_71004A2338");
Pair2 Fn_71004A34AC(void*, void*, u64) __asm__("Fn_71004A34AC");
Pair2 Fn_71004A3598(void*, void*, u64) __asm__("Fn_71004A3598");
void Fn_71004C14F0(u64, u32) __asm__("_ZN13ImageRenderer9SetActiveEb");
u64 Fn_71008265B4(void*, void*) __asm__("Fn_71008265B4");
Pair2 Fn_7100831E04(void*, void*, u64, f32) __asm__("Fn_7100831E04");
Pair2 Fn_710083CAD4(void*, void*, u64) __asm__("Fn_710083CAD4");
Pair2 Fn_710090F1E4(void*, void*, u64) __asm__("Fn_710090F1E4");
Pair2 Fn_7100BDD5E4(u64, void*, u64) __asm__("Fn_7100BDD5E4");
u64 Fn_7100F299E0(void*) __asm__("Fn_7100F299E0");
Pair2 Fn_7100F29A40(void*, void*, u64) __asm__("Fn_7100F29A40");
Pair2 Fn_ItemSelection_Select(u64, void*) __asm__("_ZN13ItemSelection6SelectEPKj");

struct ObjF29114 {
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
 u8 mPad90[0x30];
 u32 mUnkC0;  // 0xC0
 u8 mPadC4[0xC];
 u16 mUnkD0;  // 0xD0
 u8 mUnkD2;  // 0xD2
 u8 mPadD3[0x1];
 u8 mUnkD4;  // 0xD4
 u8 mUnkD5;  // 0xD5
 u8 mPadD6[0x2];
 u32 mUnkD8;  // 0xD8
 u32 mUnkDC;  // 0xDC
 f32 mUnkE0;  // 0xE0
 u8 mPadE4[0x4];
 u32 mUnkE8;  // 0xE8
 u8 mPadEC[0x74];
 f32 mUnk160;  // 0x160
 u8 mPad164[0x4];
 u64 mUnk168;  // 0x168
 u8 mPad170[0x10];
 u8 mUnk180;  // 0x180
 u8 mPad181[0x3];
 u32 mUnk184;  // 0x184
};

u64 InitF29114(ObjF29114* self, u8* a1, f32 f0);

// 0x7100F29114
u64 InitF29114(ObjF29114* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x10];
 u32 v0 = (u32)self->mUnk1C;
 u32 t0 = (u32)(v0 & 0xF8u);
 if (t0 != 0xD8u) {
  return Fn_7100F299E0(self);
 } else {
  Pair2 p1 = Fn_71001BB15C(self, a1);
  u64 r1 = p1.x;
  u64 y1 = p1.y;
  u32 v1 = self->mUnk184;
  void* m677;
  u64 m676;
  u64 m707;
  u64 m711;
  f32 m704;
  f32 m705;
  void* m712;
  if ((u32)(v1 + 0x1u) == 0) {
   m677 = a1;
   m676 = y1;
   goto tail0;
  }
  {
   u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
   u64 t2 = (u64)(t1 << 4);
   u64 t3 = (u64)((u8*)a1 + 0x570160) + t2;
   u64 v2 = At<u64>((void*)t3, 0x0);
   if (v2 == 0) {
    m677 = a1;
    m676 = y1;
    goto tail0;
   }
   u32 v3 = At<u32>((void*)v2, 0x18);
   if (v3 != v1) {
    m677 = a1;
    m676 = y1;
    goto tail0;
   }
   u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
   u32 t4 = (u32)(v4 & 0x6u);
   if (t4 != 0x2u) {
    m677 = a1;
    m676 = y1;
    goto tail0;
   }
   u64 v5 = At<u64>((void*)v2, 0x0);
   u64 v6 = At<u64>((void*)v5, 0x10);
   Pair2 p2 = ((Pair2 (*)(u64))v6)(v2);
   u64 r2 = p2.x;
   u64 y2 = p2.y;
   u64 m643;
   u64 m659;
   u64 m663;
   f32 m656;
   f32 m657;
   if ((u32)r2 != 0x3984067Fu) {
    m677 = a1;
    m676 = y2;
    goto tail0;
   }
   {
    f32 v7 = self->mUnkE0;
    u64 v8 = At<u64>(a1, 0x6F0260);
    f32 t5 = v7 + f0;
    u64 v9 = At<u64>((void*)v8, 0x0);
    u32 v10 = At<u32>((void*)v9, 0xC);
    u64 v11 = self->mUnk20;
    u64 v12 = At<u64>((void*)v11, 0x90);
    u64 v13 = At<u64>((void*)v2, 0x20);
    u64 v14 = At<u64>((void*)v13, 0x90);
    self->mUnkE0 = t5;
    u64 m37;
    u64 m39;
    if (!(t5 > 5.0f)) {
     m37 = y2;
     m39 = 0x0;
    } else {
     u32 v15 = self->mUnkE8;
     u64 m27;
     u64 m29;
     if (v15 > 0xCu) {
      m27 = y2;
      m29 = 0x0;
     } else {
      u32 t6 = (u32)(0x1u << (v15 & 31));
      u64 m17;
      u64 m19;
      if ((u32)(t6 & 0x1BB6u) == 0) {
       m17 = y2;
       m19 = 0x0;
      } else {
       u32 t7 = (u32)(v15 - 0x1u);
       u32 m0;
       u64 m7;
       u64 m9;
       if (t7 > 0xBu) {
        m0 = 0xFFFFFFFF;  // cold
        goto tail5;  // cold
       }
       {
        switch (t7) {
        case 1:
        case 4:
        case 5:
        case 6:
         {
          m0 = 0x6;
          goto tail5;
         }
        case 0:
         {
          m0 = 0x0;
          goto tail5;
         }
        case 7:
        case 10:
         break;
        case 8:
        case 9:
         {
          m0 = 0xA;
          goto tail5;
         }
        case 2:
        case 3:
         {
          m0 = 0x3;
          goto tail5;
         }
        case 11:
         {
          m0 = 0xD;
          goto tail5;
         }
        }
        m7 = y2;
        m9 = 0x0;
        goto tail6;
       }
       tail5:;
       {
        Pair2 p3 = Fn_71001BB654(self, a1, (u64)m0, 0x0, 0x0);
        u64 r3 = p3.x;
        u64 y3 = p3.y;
        m7 = y3;
        m9 = 0x0;
       }
       tail6:;
       m17 = m7;
       m19 = m9;
      }
      m27 = m17;
      m29 = m19;
     }
     m37 = m27;
     m39 = m29;
    }
    u32 v16 = self->mUnkD8;
    u64 m622;
    u64 m626;
    f32 m619;
    f32 m620;
    if (v16 != 0) {
     goto tail7;
    }
    {
     u32 v17 = At<u32>((void*)v2, 0xD8);
     if (!(v17 == 0)) {
      goto tail7;
     }
     u32 v18 = self->mUnkDC;
     u64 m584;
     u64 m588;
     f32 m581;
     f32 m582;
     if (v18 != 0) {
      goto tail9;
     }
     {
      u32 v19 = At<u32>((void*)v2, 0xDC);
      if (!(v19 == 0)) {
       goto tail9;
      }
      u32 v20 = self->mUnkE8;
      u32 t8 = (u32)(v20 - 0x3u);
      u64 m546;
      u64 m550;
      f32 m543;
      f32 m544;
      if (t8 > 0x1u) {
       u64 m529;
       u64 m533;
       f32 m526;
       f32 m527;
       if (v20 > 0x1u) {
        u32 v21 = At<u32>((void*)v12, 0xC);
        u64 m512;
        u64 m516;
        f32 m509;
        f32 m510;
        if (v10 != v21) {
         goto tail11;
        } else {
         if (v20 != 0xAu) {
          goto tail11;
         } else {
          u64 v22 = self->mUnk30;
          f32 v23 = At<f32>((void*)v22, 0xB8);
          if (!(v23 > 0.0f)) {
           goto tail11;
          } else {
           f32 v24 = self->mUnkE0;
           if (v24 >= v23) {
            m643 = m39;
            goto tail4;
           } else {
            goto tail11;
           }
          }
         }
        }
        tail11:;
        {
         u32 v25 = self->mUnk184;
         u32 m65;
         u64 m50;
         u64 m61;
         u64 m52;
         u64 m63;
         if ((u32)(v25 + 0x1u) == 0) {
          m50 = m37;
          m52 = m39;
          goto tail16;
         }
         {
          u64 t9 = (u64)((u64)v25 & 0x1FFFFull);
          u64 t10 = (u64)(t9 << 4);
          u64 t11 = (u64)((u8*)a1 + 0x570160) + t10;
          u64 v26 = At<u64>((void*)t11, 0x0);
          if (v26 == 0) {
           m50 = m37;
           m52 = m39;
           goto tail16;
          }
          u32 v27 = At<u32>((void*)v26, 0x18);
          if (v27 != v25) {
           m50 = m37;
           m52 = m39;
           goto tail16;
          }
          u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
          u32 t12 = (u32)(v28 & 0x6u);
          if (t12 != 0x2u) {
           m50 = m37;
           m52 = m39;
           goto tail16;
          }
          u64 v29 = At<u64>((void*)v26, 0x0);
          u64 v30 = At<u64>((void*)v29, 0x10);
          Pair2 p4 = ((Pair2 (*)(u64, u64, u64, f32, f32))v30)(v26, m37, m39, JUNK_S(0), JUNK_S(1));
          u64 r4 = p4.x;
          u64 y4 = p4.y;
          if ((u32)r4 != 0x3984067Fu) {
           m50 = y4;
           m52 = 0x0;
           goto tail16;
          }
          u64 v31 = self->mUnk20;
          u64 v32 = At<u64>((void*)v26, 0x20);
          u64 v33 = At<u64>((void*)v31, 0x90);
          u64 v34 = At<u64>((void*)v32, 0x90);
          u32 v35 = At<u32>((void*)v33, 0xC);
          u32 v36 = At<u32>((void*)v34, 0xC);
          u32 t13 = (u32)((v35 == v36) ? 1 : 0);
          m65 = t13;
          m61 = y4;
          m63 = 0x0;
          goto tail17;
         }
         tail16:;
         {
          m65 = 0x0;
          m61 = m50;
          m63 = m52;
         }
         tail17:;
         u32 v37 = self->mUnkE8;
         u32 m210;
         u64 m203;
         u64 m207;
         f32 m200;
         f32 m201;
         if (((m65 >> 0) & 1) != 0) {
          m210 = v37;
          m203 = m61;
          m207 = m63;
          m200 = 0.0f;
          m201 = 0.0f;
         } else {
          u32 m194;
          u64 m187;
          u64 m191;
          f32 m184;
          f32 m185;
          if (v37 != 0xDu) {
           m194 = v37;
           m187 = m61;
           m191 = m63;
           m184 = 0.0f;
           m185 = 0.0f;
          } else {
           u32 v38 = self->mUnkC0;
           u64 m171;
           u64 m175;
           f32 m168;
           f32 m169;
           if ((u32)(v38 + 0x1u) == 0) {
            m171 = m61;
            m175 = m63;
            m168 = 0.0f;
            m169 = 0.0f;
           } else {
            u64 t14 = (u64)((u64)v38 & 0x1FFFFull);
            u64 t15 = (u64)(t14 << 4);
            u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
            u64 v39 = At<u64>((void*)t16, 0x0);
            u64 m156;
            u64 m160;
            f32 m153;
            f32 m154;
            if (v39 == 0) {
             m156 = m61;
             m160 = m63;
             m153 = 0.0f;
             m154 = 0.0f;
            } else {
             u32 v40 = At<u32>((void*)v39, 0x18);
             u64 m141;
             u64 m145;
             f32 m138;
             f32 m139;
             if (v40 != v38) {
              m141 = m61;
              m145 = m63;
              m138 = 0.0f;
              m139 = 0.0f;
             } else {
              u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
              u32 t17 = (u32)(v41 & 0x6u);
              u64 m126;
              u64 m130;
              f32 m123;
              f32 m124;
              if (t17 != 0x2u) {
               m126 = m61;
               m130 = m63;
               m123 = 0.0f;
               m124 = 0.0f;
              } else {
               u64 v42 = At<u64>((void*)v39, 0x0);
               u64 v43 = At<u64>((void*)v42, 0x10);
               Pair2 p5 = ((Pair2 (*)(u64, u64, u64, f32, f32))v43)(v39, m61, m63, JUNK_S(0), JUNK_S(1));
               u64 r5 = p5.x;
               u64 y5 = p5.y;
               u64 m112;
               f32 m109;
               f32 m110;
               if ((u32)r5 != 0xA10BAA67u) {
                m112 = y5;
                m109 = 0.0f;
                m110 = 0.0f;
               } else {
                u64 v44 = At<u64>(a1, 0x6F0298);
                u64 v45 = At<u64>((void*)v39, 0x20);
                u64 v46 = At<u64>((void*)v44, 0x8);
                u64 v47 = At<u64>((void*)v45, 0x38);
                u64 v48 = At<u64>((void*)v46, 0x188);
                u64 m67;
                void* m68;
                if (v48 != 0) {
                 m67 = v48;
                 goto tail18;
                }
                {
                 u64 v49 = At<u64>((void*)v46, 0x190);
                 if (v49 != 0) {
                  m67 = v49;
                  goto tail18;
                 }
                 m68 = (u8*)v46 + 0x8;
                 goto tail19;
                }
                tail18:;
                {
                 m68 = (u8*)m67 + 0x18;
                }
                tail19:;
                u32 v50 = At<u32>((void*)m68, 0x0);
                u64 t18 = (u64)((u64)v50 & 0x1FFFFull);
                f32 v51 = At<f32>((void*)v47, 0x8);
                f32 v52 = At<f32>((void*)v47, 0xC);
                f32 v53 = At<f32>((void*)v47, 0x18);
                f32 v54 = At<f32>((void*)v47, 0x28);
                u64 t19 = (u64)(t18 << 4);
                u64 t20 = (u64)((u8*)a1 + 0x570160) + t19;
                u64 v55 = At<u64>((void*)t20, 0x0);
                u64 v56 = At<u64>((void*)v55, 0x38);
                f32 v57 = At<f32>((void*)v56, 0xC);
                f32 t21 = v57 - v52;
                u32 t22 = __builtin_bit_cast(u32, t21);
                f32 m82;
                v4f m85;
                f32 m86;
                if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                 goto tail20;  // cold
                }
                {
                 f32 v58 = At<f32>((void*)v56, 0x1C);
                 f32 v59 = At<f32>((void*)v47, 0x1C);
                 f32 t23 = v58 - v59;
                 u32 t24 = __builtin_bit_cast(u32, t23);
                 if ((u32)(0x7F800000u & (u32)~t24) == 0) {
                  goto tail20;  // cold
                 }
                 f32 v60 = At<f32>((void*)v56, 0x2C);
                 f32 v61 = At<f32>((void*)v47, 0x2C);
                 f32 t25 = v60 - v61;
                 u32 t26 = __builtin_bit_cast(u32, t25);
                 if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                  goto tail20;  // cold
                 }
                 f32 t27 = t23 * t23;
                 f32 t28 = __builtin_elementwise_fma(t21, t21, t27);
                 f32 v62 = G_71013BE960;
                 f32 t29 = __builtin_elementwise_fma(t25, t25, t28);
                 f32 m70;
                 v4f m73;
                 f32 m74;
                 if (!(t29 >= v62)) {
                  m70 = 0.0f;
                  m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                  m74 = 0.0f;
                 } else {
                  v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 1);
                  f64 t31 = __builtin_bit_cast(f64, (u64)t26);
                  v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                  v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t30), 1));
                  v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                  v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t32)), vdup_n_f32(0));
                  v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                  v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
                  v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                  v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                  v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                  v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                  v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
                  v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                  v4f t44 = vmulxq_laneq_f32(t33, t43, 0);
                  f32 t45 = vgetq_lane_f32(t44, 2);
                  f32 t46 = vgetq_lane_f32(t44, 1);
                  m70 = t46;
                  m73 = t44;
                  m74 = t45;
                 }
                 m82 = m70;
                 m85 = m73;
                 m86 = m74;
                 goto tail22;
                }
                tail20:;
                {
                 m82 = 0.0f;
                 m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                 m86 = 0.0f;
                }
                tail22:;
                f32 t47 = v53 * m82;
                f32 t48 = __builtin_elementwise_fma(v51, vgetq_lane_f32(m85, 0), t47);
                f32 t49 = __builtin_elementwise_fma(v54, m86, t48);
                u64 m98;
                f32 m95;
                f32 m96;
                if (!(t49 > 0.0f)) {
                 m98 = y5;
                 m95 = t48;
                 m96 = m86;
                } else {
                 u64 v63 = At<u64>((void*)v45, 0x90);
                 u64 v64 = At<u64>(a1, 0x6F0260);
                 u32 v65 = At<u32>((void*)v63, 0xC);
                 At<u32>(frame, 0x0) = v65;
                 Pair2 p6 = Fn_ItemSelection_Select(v64, (frame + 0x0));
                 u64 r6 = p6.x;
                 u64 y6 = p6.y;
                 m98 = y6;
                 m95 = 0.0f;
                 m96 = 0.0f;
                }
                m112 = m98;
                m109 = m95;
                m110 = m96;
               }
               m126 = m112;
               m130 = 0x0;
               m123 = m109;
               m124 = m110;
              }
              m141 = m126;
              m145 = m130;
              m138 = m123;
              m139 = m124;
             }
             m156 = m141;
             m160 = m145;
             m153 = m138;
             m154 = m139;
            }
            m171 = m156;
            m175 = m160;
            m168 = m153;
            m169 = m154;
           }
           u32 v66 = self->mUnkE8;
           m194 = v66;
           m187 = m171;
           m191 = m175;
           m184 = m168;
           m185 = m169;
          }
          m210 = m194;
          m203 = m187;
          m207 = m191;
          m200 = m184;
          m201 = m185;
         }
         u64 m364;
         u64 m368;
         f32 m361;
         f32 m362;
         if (m210 != 0xAu) {
          m364 = m203;
          m368 = m207;
          m361 = m200;
          m362 = m201;
         } else {
          u32 v67 = (u32)self->mUnkD4;
          u64 m286;
          u64 m285;
          u64 m281;
          u64 m348;
          u64 m352;
          f32 m278;
          f32 m345;
          f32 m279;
          f32 m346;
          if (v67 != 0) {
           m286 = (u64)(u64)self;
           m285 = m207;
           m281 = m203;
           m278 = m200;
           m279 = m201;
           goto tail23;
          }
          {
           u32 v68 = self->mUnk184;
           u64 m223;
           u64 m219;
           u64 m265;
           u64 m269;
           f32 m216;
           f32 m262;
           f32 m217;
           f32 m263;
           if ((u32)(v68 + 0x1u) == 0) {
            m223 = m207;
            m219 = m203;
            m216 = m200;
            m217 = m201;
            goto tail24;
           } else {
            u64 t50 = (u64)((u64)v68 & 0x1FFFFull);
            u64 t51 = (u64)(t50 << 4);
            u64 t52 = (u64)((u8*)a1 + 0x570160) + t51;
            u64 v69 = At<u64>((void*)t52, 0x0);
            if (v69 == 0) {
             m223 = m207;
             m219 = m203;
             m216 = m200;
             m217 = m201;
             goto tail24;
            } else {
             u32 v70 = At<u32>((void*)v69, 0x18);
             if (v70 != v68) {
              m223 = m207;
              m219 = m203;
              m216 = m200;
              m217 = m201;
              goto tail24;
             } else {
              u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
              u32 t53 = (u32)(v71 & 0x6u);
              if (t53 != 0x2u) {
               m223 = m207;
               m219 = m203;
               m216 = m200;
               m217 = m201;
               goto tail24;
              } else {
               u64 v72 = At<u64>((void*)v69, 0x0);
               u64 v73 = At<u64>((void*)v72, 0x10);
               Pair2 p7 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v73)(v69, m203, m207, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m200, JUNK_S(5), JUNK_S(6), m201);
               u64 r7 = p7.x;
               u64 y7 = p7.y;
               if ((u32)r7 != 0x3984067Fu) {
                m223 = 0x0;
                m219 = y7;
                m216 = 0.0f;
                m217 = 0.0f;
                goto tail24;
               } else {
                u32 v74 = (u32)At<u8>((void*)v69, 0xD4);
                if (v74 == 0) {
                 m223 = 0x0;
                 m219 = y7;
                 m216 = 0.0f;
                 m217 = 0.0f;
                 goto tail24;
                } else {
                 m286 = v69;
                 m285 = 0x0;
                 m281 = y7;
                 m278 = 0.0f;
                 m279 = 0.0f;
                 goto tail23;
                }
               }
              }
             }
            }
           }
           tail24:;
           {
            u32 v75 = At<u32>((void*)v12, 0xC);
            u64 m250;
            u64 m254;
            f32 m247;
            f32 m248;
            if (v10 == v75) {
             m250 = m219;
             m254 = m223;
             m247 = m216;
             m248 = m217;
            } else {
             u32 v76 = At<u32>((void*)v14, 0xC);
             u64 m235;
             u64 m239;
             f32 m232;
             f32 m233;
             if (v10 == v76) {
              m235 = m219;
              m239 = m223;
              m232 = m216;
              m233 = m217;
             } else {
              Pair2 p8 = Fn_7100831E04(self, a1, m223, f0);
              u64 r8 = p8.x;
              u64 y8 = p8.y;
              m235 = y8;
              m239 = 0x0;
              m232 = 0.0f;
              m233 = 0.0f;
             }
             m250 = m235;
             m254 = m239;
             m247 = m232;
             m248 = m233;
            }
            m265 = m250;
            m269 = m254;
            m262 = m247;
            m263 = m248;
           }
           m348 = m265;
           m352 = m269;
           m345 = m262;
           m346 = m263;
           goto tail31;
          }
          tail23:;
          {
           u32 v77 = (u32)At<u8>((void*)m286, 0xD1);
           u64 m333;
           u64 m337;
           f32 m330;
           f32 m331;
           if (v77 == 0) {
            u32 v78 = At<u32>((void*)v12, 0xC);
            u64 m312;
            u64 m316;
            f32 m309;
            f32 m310;
            if (v10 == v78) {
             m312 = m281;
             m316 = m285;
             m309 = m278;
             m310 = m279;
            } else {
             u32 v79 = At<u32>((void*)v14, 0xC);
             u64 m297;
             u64 m301;
             f32 m294;
             f32 m295;
             if (v10 == v79) {
              m297 = m281;
              m301 = m285;
              m294 = m278;
              m295 = m279;
             } else {
              Pair2 p9 = Fn_7100831E04(self, a1, m285, f0);
              u64 r9 = p9.x;
              u64 y9 = p9.y;
              m297 = y9;
              m301 = 0x0;
              m294 = 0.0f;
              m295 = 0.0f;
             }
             m312 = m297;
             m316 = m301;
             m309 = m294;
             m310 = m295;
            }
            m333 = m312;
            m337 = m316;
            m330 = m309;
            m331 = m310;
           } else {
            u32 v80 = At<u32>((void*)v2, 0xE8);
            u64 m324;
            if (v80 != 0xAu) {
             Pair2 p10 = Fn_7100BDD5E4(v2, a1, m285);
             u64 r10 = p10.x;
             u64 y10 = p10.y;
             m324 = y10;
            } else {
             Pair2 p11 = Fn_7100F29A40(self, a1, m285);
             u64 r11 = p11.x;
             u64 y11 = p11.y;
             m324 = y11;
            }
            m333 = m324;
            m337 = 0x0;
            m330 = 0.0f;
            m331 = 0.0f;
           }
           m348 = m333;
           m352 = m337;
           m345 = m330;
           m346 = m331;
          }
          tail31:;
          m364 = m348;
          m368 = m352;
          m361 = m345;
          m362 = m346;
         }
         u32 v81 = self->mUnkE8;
         u64 m432;
         u64 m436;
         f32 m429;
         f32 m430;
         if (v81 != 0xBu) {
          m432 = m364;
          m436 = m368;
          m429 = m361;
          m430 = m362;
         } else {
          u32 v82 = (u32)self->mUnkD4;
          u64 m407;
          u64 m406;
          u64 m422;
          if (v82 != 0) {
           m407 = (u64)(u64)self;
           m406 = m368;
           goto tail32;
          }
          {
           u32 v83 = self->mUnk184;
           u64 m393;
           if ((u32)(v83 + 0x1u) == 0) {
            goto tail33;
           } else {
            u64 t54 = (u64)((u64)v83 & 0x1FFFFull);
            u64 t55 = (u64)(t54 << 4);
            u64 t56 = (u64)((u8*)a1 + 0x570160) + t55;
            u64 v84 = At<u64>((void*)t56, 0x0);
            if (v84 == 0) {
             goto tail33;
            } else {
             u32 v85 = At<u32>((void*)v84, 0x18);
             if (v85 != v83) {
              goto tail33;
             } else {
              u32 v86 = (u32)At<u8>((void*)v84, 0x1C);
              u32 t57 = (u32)(v86 & 0x6u);
              if (t57 != 0x2u) {
               goto tail33;
              } else {
               u64 v87 = At<u64>((void*)v84, 0x0);
               u64 v88 = At<u64>((void*)v87, 0x10);
               u64 r12 = ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v88)(v84, m364, m368, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m361, JUNK_S(5), JUNK_S(6), m362);
               if ((u32)r12 != 0x3984067Fu) {
                goto tail33;
               } else {
                u32 v89 = (u32)At<u8>((void*)v84, 0xD4);
                if (v89 == 0) {
                 goto tail33;
                } else {
                 m407 = v84;
                 m406 = 0x0;
                 goto tail32;
                }
               }
              }
             }
            }
           }
           tail33:;
           {
            Fn_71004A2338((u64)(u64)self, a1, 0xA);
            Pair2 p14 = Fn_71004A2338(v2, a1, 0xA);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            m393 = y14;
           }
           m422 = m393;
           goto tail40;
          }
          tail32:;
          {
           u32 v90 = (u32)At<u8>((void*)m407, 0xD1);
           u64 m415;
           if (v90 == 0) {
            Fn_71004A2338((u64)(u64)self, a1, 0xA);
            Pair2 p16 = Fn_71004A2338(v2, a1, 0xA);
            u64 r16 = p16.x;
            u64 y16 = p16.y;
            m415 = y16;
           } else {
            Pair2 p17 = Fn_7100F29A40(self, a1, m406);
            u64 r17 = p17.x;
            u64 y17 = p17.y;
            m415 = y17;
           }
           m422 = m415;
          }
          tail40:;
          m432 = m422;
          m436 = 0x0;
          m429 = 0.0f;
          m430 = 0.0f;
         }
         u32 v91 = (u32)self->mUnkD5;
         u64 m496;
         u64 m500;
         f32 m493;
         f32 m494;
         if (v91 != 0) {
          m496 = m432;
          m500 = m436;
          m493 = m429;
          m494 = m430;
         } else {
          u32 v92 = self->mUnkE8;
          u64 m480;
          u64 m484;
          f32 m477;
          f32 m478;
          if (v92 != 0xDu) {
           m480 = m432;
           m484 = m436;
           m477 = m429;
           m478 = m430;
          } else {
           u32 v93 = (u32)self->mUnkD4;
           u64 m453;
           u64 m452;
           u64 m448;
           u64 m464;
           u64 m468;
           f32 m445;
           f32 m461;
           f32 m446;
           f32 m462;
           if (v93 != 0) {
            m453 = (u64)(u64)self;
            m452 = m436;
            m448 = m432;
            m445 = m429;
            m446 = m430;
            goto tail41;
           } else {
            u32 v94 = self->mUnk184;
            if ((u32)(v94 + 0x1u) == 0) {
             m643 = m436;
             goto tail4;
            } else {
             u64 t58 = (u64)((u64)v94 & 0x1FFFFull);
             u64 t59 = (u64)(t58 << 4);
             u64 t60 = (u64)((u8*)a1 + 0x570160) + t59;
             u64 v95 = At<u64>((void*)t60, 0x0);
             if (v95 == 0) {
              m643 = m436;
              goto tail4;
             } else {
              u32 v96 = At<u32>((void*)v95, 0x18);
              if (v96 != v94) {
               m643 = m436;
               goto tail4;
              } else {
               u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
               u32 t61 = (u32)(v97 & 0x6u);
               if (t61 != 0x2u) {
                m643 = m436;
                goto tail4;
               } else {
                u64 v98 = At<u64>((void*)v95, 0x0);
                u64 v99 = At<u64>((void*)v98, 0x10);
                Pair2 p18 = ((Pair2 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v99)(v95, m432, m436, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m429, JUNK_S(5), JUNK_S(6), m430);
                u64 r18 = p18.x;
                u64 y18 = p18.y;
                if ((u32)r18 != 0x3984067Fu) {
                 m643 = 0x0;
                 goto tail4;
                } else {
                 u32 v100 = (u32)At<u8>((void*)v95, 0xD4);
                 if (v100 == 0) {
                  m643 = 0x0;
                  goto tail4;
                 } else {
                  m453 = v95;
                  m452 = 0x0;
                  m448 = y18;
                  m445 = 0.0f;
                  m446 = 0.0f;
                  goto tail41;
                 }
                }
               }
              }
             }
            }
           }
           tail41:;
           {
            u32 v101 = (u32)At<u8>((void*)m453, 0xD1);
            if (!(v101 != 0)) {
             m643 = m452;
             goto tail4;
            }
            m464 = m448;
            m468 = m452;
            m461 = m445;
            m462 = m446;
           }
           m480 = m464;
           m484 = m468;
           m477 = m461;
           m478 = m462;
          }
          m496 = m480;
          m500 = m484;
          m493 = m477;
          m494 = m478;
         }
         m512 = m496;
         m516 = m500;
         m509 = m493;
         m510 = m494;
        }
        m529 = m512;
        m533 = m516;
        m526 = m509;
        m527 = m510;
       } else {
        Pair2 p19 = Fn_710090F1E4(self, a1, m39);
        u64 r19 = p19.x;
        u64 y19 = p19.y;
        m529 = y19;
        m533 = 0x0;
        m526 = 0.0f;
        m527 = 0.0f;
       }
       m546 = m529;
       m550 = m533;
       m543 = m526;
       m544 = m527;
      } else {
       Pair2 p20 = Fn_710083CAD4(self, a1, m39);
       u64 r20 = p20.x;
       u64 y20 = p20.y;
       m546 = y20;
       m550 = 0x0;
       m543 = 0.0f;
       m544 = 0.0f;
      }
      m584 = m546;
      m588 = m550;
      m581 = m543;
      m582 = m544;
      goto tail45;
     }
     tail9:;
     {
      u32 v102 = self->mUnkE8;
      u64 m571;
      u64 m573;
      if (v102 > 0xDu) {
       m571 = m37;
       m573 = m39;
      } else {
       u32 t62 = (u32)(0x1u << (v102 & 31));
       if ((u32)(t62 & 0x2C80u) != 0) {
        m643 = m39;
        goto tail4;
       }
       u64 m561;
       u64 m563;
       if (v102 != 0x6u) {
        m561 = m37;
        m563 = m39;
       } else {
        Pair2 p21 = Fn_71004A3598(self, a1, m39);
        u64 r21 = p21.x;
        u64 y21 = p21.y;
        m561 = y21;
        m563 = 0x0;
       }
       m571 = m561;
       m573 = m563;
      }
      m584 = m571;
      m588 = m573;
      m581 = 0.0f;
      m582 = 0.0f;
     }
     tail45:;
     m622 = m584;
     m626 = m588;
     m619 = m581;
     m620 = m582;
     goto tail46;
    }
    tail7:;
    {
     u32 v103 = self->mUnkE8;
     u64 m609;
     u64 m611;
     if (v103 > 0xDu) {
      m609 = m37;
      m611 = m39;
     } else {
      u32 t63 = (u32)(0x1u << (v103 & 31));
      if (!((u32)(t63 & 0x2C80u) == 0)) {
       m643 = m39;
       goto tail4;
      }
      u64 m599;
      u64 m601;
      if (v103 != 0x6u) {
       m599 = m37;
       m601 = m39;
      } else {
       Pair2 p22 = Fn_71004A34AC(self, a1, m39);
       u64 r22 = p22.x;
       u64 y22 = p22.y;
       m599 = y22;
       m601 = 0x0;
      }
      m609 = m599;
      m611 = m601;
     }
     m622 = m609;
     m626 = m611;
     m619 = 0.0f;
     m620 = 0.0f;
    }
    tail46:;
    m659 = m622;
    m663 = m626;
    m656 = m619;
    m657 = m620;
    goto tail47;
   }
   tail4:;
   {
    Pair2 p23 = Fn_7100831E04(self, a1, m643, f0);
    u64 r23 = p23.x;
    u64 y23 = p23.y;
    m659 = y23;
    m663 = 0x0;
    m656 = 0.0f;
    m657 = 0.0f;
   }
   tail47:;
   m707 = m659;
   m711 = m663;
   m704 = m656;
   m705 = m657;
   m712 = a1;
   goto tail48;
  }
  tail0:;
  {
   u32 v104 = self->mUnkE8;
   u64 m696;
   if (v104 < 0x8u) {
    m696 = m676;
   } else {
    u32 t64 = (u32)(v104 - 0x9u);
    u64 m688;
    if (t64 < 0x2u) {
     m688 = m676;
    } else {
     Pair2 p24 = Fn_7100831E04(self, m677, 0x0, f0);
     u64 r24 = p24.x;
     u64 y24 = p24.y;
     m688 = y24;
    }
    m696 = m688;
   }
   m707 = m696;
   m711 = 0x0;
   m704 = 0.0f;
   m705 = 0.0f;
   m712 = m677;
  }
  tail48:;
  u64 v105 = self->mUnk168;
  f32 v106 = self->mUnk160;
  u64 v107 = At<u64>((void*)v105, 0x0);
  u64 v108 = At<u64>((void*)v107, 0x30);
  ((void (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v108)(v105, m707, m711, v106, JUNK_S(1), JUNK_S(2), JUNK_S(3), m704, JUNK_S(5), JUNK_S(6), m705);
  u64 v109 = self->mUnk168;
  u64 v110 = At<u64>((void*)v109, 0x0);
  u64 v111 = At<u64>((void*)v110, 0x20);
  ((void (*)(u64, f32))v111)(v109, f0);
  u64 v112 = self->mUnk168;
  u64 v113 = At<u64>((void*)v112, 0x0);
  u64 v114 = At<u64>((void*)v113, 0x50);
  f32 r27 = ((f32 (*)(u64))v114)(v112);
  u64 r28 = Fn_71008265B4(self, m712);
  if (!(r28 == 0)) {
   At<f32>(frame, 0xC) = r27;
   At<u64>(frame, 0x0) = 0x3F8000003F800000;
   At<u32>(frame, 0x8) = 0x3F800000;
   Floats2f r29 = Fn_710007A224(r28, 0x3, (frame + 0x0));
   u64 v115 = At<u64>((void*)r28, 0xE0);
   if (!(v115 == 0)) {
    u32 v116 = (u32)At<u8>((void*)v115, 0x99);
    u32 t65 = (u32)(v116 | 0x1u);
    At<u8>((void*)v115, 0x99) = (u8)t65;
    Fn_710038742C(r28, (u8*)v115 + 0x9C);
   }
   f32 t66 = __builtin_fabsf(r27);
   f32 v117 = G_71013BEEAC;
   u32 t67 = (u32)((!(t66 < v117)) ? 1 : 0);
   Fn_71004C14F0(r28, (u64)t67);
  }
  u32 v118 = (u32)self->mUnk1C;
  u32 t68 = (u32)(v118 & 0xF8u);
  u32 m751;
  if (t68 != 0xD8u) {
   m751 = 0x0;  // cold
  } else {
   u32 v119 = (u32)self->mUnk180;
   u32 m747;
   if (!(v119 != 0)) {
    goto tail49;
   }
   {
    u32 v120 = self->mUnkD8;
    u32 v121 = self->mUnkE8;
    u32 m742;
    if (v120 != 0) {
     u32 t69 = (u32)(v121 - 0x3u);
     if (t69 <= 0x1u) {
      goto tail50;
     } else {
      goto tail49;
     }
    } else {
     goto tail50;
    }
    tail50:;
    {
     u32 v122 = self->mUnkDC;
     u32 m739;
     if (v122 != 0) {
      if (v121 <= 0x1u) {
       goto tail52;
      } else {
       goto tail49;
      }
     } else {
      goto tail52;
     }
     tail52:;
     {
      u32 t70 = (u32)(v121 - 0xAu);
      u32 t71 = (u32)((v121 < 0xDu) ? 1 : 0);
      u32 t72 = (u32)(0x1BB6u >> (v121 & 31));
      u32 t73 = (u32)(t71 & t72);
      u32 t74 = (u32)((t70 >= 0x4u) ? t73 : 0x0u + 1);
      m739 = t74;
     }
     m742 = m739;
    }
    m747 = m742;
    goto tail54;
   }
   tail49:;
   {
    m747 = 0x1;
   }
   tail54:;
   m751 = m747;
  }
  u64 v123 = self->mUnk48;
  if (!(v123 == 0)) {
   u64 v124 = At<u64>((void*)v123, 0x0);
   u64 v125 = At<u64>((void*)v124, 0x10);
   ((void (*)(u64, void*, u32))v125)(v123, (u8*)self + 0x40, (u64)m751);
  }
  u64 v126 = self->mUnk88;
  u64 m767;
  if (v126 == 0) {
   m767 = v126;
  } else {
   u64 v127 = At<u64>((void*)v126, 0x0);
   u64 v128 = At<u64>((void*)v127, 0x10);
   u64 r33 = ((u64 (*)(u64, void*, u32))v128)(v126, (u8*)self + 0x80, (u64)m751);
   m767 = r33;
  }
  if (((m751 >> 0) & 1) == 0) {
   self->mUnkD4 = 0x0;
   self->mUnkD0 = 0x0;
   self->mUnkD2 = 0x0;
  }
  return m767;
 }
}
