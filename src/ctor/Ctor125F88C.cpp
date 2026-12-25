// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
 f32 f0, f1;
};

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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000E4AF0(u64, void*, void*, u64, void*) __asm__("Fn_71000E4AF0");
u64 Fn_71000E4EA0(u64, void*, void*, u64, u32) __asm__("Fn_71000E4EA0");
void Fn_710017316C(u64) __asm__("Fn_710017316C");
u64 Fn_71001A15E4(u64, void*, u32, u32, u32, void*, void*, u32, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
u64 Fn_71001CFF70(u64, u64) __asm__("Fn_71001CFF70");
u64 Fn_71001D0024(u64, u64) __asm__("Fn_71001D0024");
Result Fn_710022B66C(u64, void*, void*, void*, u32, u64, u64, f32, f32) __asm__("Fn_710022B66C");
u64 Fn_7100543B08(u64) __asm__("Fn_7100543B08");
u64 Fn_7100543CB0(void*, u64, u64) __asm__("Fn_7100543CB0");
Floats2f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj125F88C {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
};

void Init125F88C(Obj125F88C* self, u8* a1);

// 0x710125F88C
void Init125F88C(Obj125F88C* self, u8* a1) {
 alignas(16) u8 loc0[0x64];
 alignas(4) u8 loc64[0x32C];
 u64 v0 = self->mUnk20;
 u64 v1 = At<u64>((void*)v0, 0xF0);
 u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
 u64 m2;
 u64 m7;
 if ((u32)v2 == 0) {
  m2 = v1;
  goto tail0;
 }
 {
  u64 t0 = (u64)(v2 << 2);
  u64 l0 = v1;
  u64 l1 = t0;
  for (;;) {
   u32 v3 = At<u32>((void*)l0, 0x0);
   if (v3 == 0xD0368513u) {
    m2 = l0;
    goto tail0;
   } else {
    u64 t1 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t1;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m7 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t2 = (u64)&((f32*)(v1))[v2];
  u64 m3;
  if ((u8*)m2 == (u8*)t2) {
   m3 = (u64)(u64)G_71013CE3C0;
  } else {
   u64 v4 = At<u64>((void*)v0, 0xB0);
   u64 t3 = (u64)(m2 - v1);
   u64 t4 = (u64)(v4 + t3);
   m3 = t4;
  }
  m7 = m3;
 }
 tail1:;
 u32 v5 = At<u32>((void*)m7, 0x0);
 if (!((u32)(v5 + 0x1u) == 0)) {
  u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
  u64 t6 = (u64)(t5 << 4);
  At<void*>(loc0, 0x58) = (u8*)a1 + 0x570160;
  u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
  u64 v6 = At<u64>((void*)t7, 0x0);
  if (!(v6 == 0)) {
   u32 v7 = At<u32>((void*)v6, 0x18);
   if (!(v7 != v5)) {
    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
    u32 t8 = (u32)(v8 & 0x6u);
    if (!(t8 != 0x2u)) {
     u64 v9 = At<u64>((void*)v6, 0x0);
     u64 v10 = At<u64>((void*)v9, 0x10);
     u64 r0 = ((u64 (*)(u64))v10)(v6);
     if (!((u32)r0 != 0xD0368513u)) {
      u64 v11 = At<u64>((void*)v6, 0xA8);
      u32 v12 = At<u32>((void*)v11, 0x18);
      if (!((s32)v12 < (s32)0x3u)) {
       At<void*>(loc0, 0x48) = a1;
       At<void*>(loc0, 0x50) = self;
       u64 t9 = (u64)((u64)((u64)v11 - 0x38) + (u64)(u64)(u32)v12 * (u64)(u64)(u32)0x58u);
       u64 m55;
       if ((u8*)((u64)v11 + 0x78) == (u8*)t9) {
        m55 = (u64)v12;
       } else {
        u64 m49;
        u64 l2 = (u64)((u64)v11 + 0x78);
        for (;;) {
         u64 r1 = Fn_7100543B08((u64)((u64)l2 - 0x58));
         u64 m44;
         if (r1 == 0) {
          goto tail2;
         }
         {
          u64 r2 = Fn_7100543B08((u64)((u64)l2 - 0x58));
          u32 v13 = (u32)At<u8>((void*)r2, 0x40);
          if (!(((v13 >> 1) & 1) == 0)) {
           goto tail2;
          }
          m44 = (u64)((u64)l2 + 0x58);
          goto tail3;
         }
         tail2:;
         {
          u64 r3 = Fn_7100543B08(l2);
          u64 m41;
          if (r3 == 0) {
           goto tail4;
          }
          {
           u64 r4 = Fn_7100543B08(l2);
           u32 v14 = (u32)At<u8>((void*)r4, 0x40);
           if (!(((v14 >> 1) & 1) == 0)) {
            goto tail4;
           }
           m41 = (u64)((u64)l2 + 0x58);
           goto tail5;
          }
          tail4:;
          {
           u64 r5 = Fn_7100543B08((u64)((u64)l2 + 0x58));
           u64 m38;
           if (r5 == 0) {
            goto tail6;
           }
           {
            u64 r6 = Fn_7100543B08((u64)((u64)l2 + 0x58));
            u32 v15 = (u32)At<u8>((void*)r6, 0x40);
            if (!(((v15 >> 1) & 1) == 0)) {
             goto tail6;
            }
            m38 = (u64)((u64)l2 + 0x58);
            goto tail7;
           }
           tail6:;
           {
            u32 v16 = At<u32>((void*)l2, -0x18);
            u64 m35;
            if (v16 > 0x5u) {
             goto tail8;
            }
            {
             u32 t10 = (u32)(0x1u << (v16 & 31));
             if ((u32)(t10 & 0x32u) == 0) {
              goto tail8;
             }
             m35 = (u64)((u64)l2 + 0x58);
             goto tail9;
            }
            tail8:;
            {
             u32 v17 = At<u32>((void*)l2, 0x40);
             u64 m32;
             if (v17 > 0x5u) {
              goto tail10;
             }
             {
              u32 t11 = (u32)(0x1u << (v17 & 31));
              if (!((u32)(t11 & 0x32u) != 0)) {
               goto tail10;
              }
              m32 = (u64)((u64)l2 + 0x58);
              goto tail11;
             }
             tail10:;
             {
              u32 v18 = At<u32>((void*)l2, 0x98);
              u64 m29;
              if (v18 > 0x5u) {
               goto tail12;
              }
              {
               u32 t12 = (u32)(0x1u << (v18 & 31));
               if (!((u32)(t12 & 0x32u) != 0)) {
                goto tail12;
               }
               m29 = (u64)((u64)l2 + 0x58);
               goto tail13;
              }
              tail12:;
              {
               Floats2f r7 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)l2 - 0x58));
               Floats2f r8 = Fn_LocalPoint2BAD3C_WorldPoint(l2);
               Floats2f r9 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)l2 + 0x58));
               f32 t13 = __builtin_fabsf(r7.f1 - r9.f1);
               u64 m26;
               if (!(t13 < 30.0f)) {
                m26 = (u64)((u64)l2 + 0x58);
               } else {
                f32 t14 = __builtin_fabsf(r7.f1 - r8.f1);
                u64 m23;
                if (!(t14 < 30.0f)) {
                 goto tail14;
                }
                {
                 f32 t15 = __builtin_fabsf(r8.f1 - r9.f1);
                 if (!(t15 < 30.0f)) {
                  goto tail14;
                 }
                 m23 = (u64)((u64)l2 + 0x58);
                 goto tail15;
                }
                tail14:;
                {
                 u64 r10 = Fn_7100543CB0((u8*)v11 + 0x18, l2, (u64)((u64)l2 + 0x58));
                 m23 = r10;
                }
                tail15:;
                m26 = m23;
               }
               m29 = m26;
              }
              tail13:;
              m32 = m29;
             }
             tail11:;
             m35 = m32;
            }
            tail9:;
            m38 = m35;
           }
           tail7:;
           m41 = m38;
          }
          tail5:;
          m44 = m41;
         }
         tail3:;
         u64 v19 = (u64)(s32)At<u32>((void*)v11, 0x18);
         u64 t16 = (u64)((u64)((u64)v11 - 0x38) + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x58u);
         if (m44 != t16) {
          l2 = m44;
          continue;
         } else {
          m49 = v19;
          break;
         }
        }
        m55 = m49;
       }
       u64 v20 = At<u64>(loc0, 0x50);
       u64 v21 = At<u64>(loc0, 0x58);
       u32 v22 = At<u32>((void*)v20, 0x60);
       u64 t17 = (u64)((u64)v22 & 0x1FFFFull);
       u64 t18 = (u64)(t17 << 4);
       u64 t19 = (u64)((u8*)v21) + t18;
       u64 v23 = At<u64>((void*)t19, 0x0);
       u64 v24 = At<u64>((void*)v23, 0x0);
       u64 v25 = At<u64>((void*)v24, 0x10);
       ((void (*)(u64, f32))v25)(v23, JUNK_S(0));
       u64 v26 = At<u64>((void*)v20, 0x30);
       u32 v27 = (u32)At<u8>((void*)v26, 0x276);
       u64 m57;
       if (v27 == 0) {
        u64 v28 = (u64)(s32)At<u32>((void*)v11, 0x18);
        u64 t20 = (u64)((u64)((u64)v11 + 0x20) + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x58u);
        u64 t21 = (u64)(t20 - 0x58ull);
        m57 = t21;
       } else {
        u32 t22 = (u32)(((s32)(u32)m55 < (s32)0x5u) ? (u32)m55 : 0x5u);
        u32 t23 = (u32)(t22 - 0x1u);
        u64 t24 = (u64)((u64)((u64)v11 + 0x20) + (u64)(s64)(s32)t23 * (u64)(s64)(s32)0x58u);
        m57 = t24;
       }
       u32 v29 = At<u32>((void*)v11, 0x10);
       u64 m62;
       if ((u32)(v29 + 0x1u) == 0) {
        goto tail16;
       }
       {
        u64 v30 = At<u64>((void*)v11, 0x0);
        u64 v31 = (u64)(s32)At<u32>((void*)v30, 0x0);
        if ((u32)v31 == 0) {
         goto tail16;
        }
        u64 v32 = At<u64>((void*)v30, 0x8);
        u64 t25 = (u64)(v31 << 3);
        u64 m60;
        u64 l3 = t25;
        u64 l4 = v32;
        for (;;) {
         u64 v33 = At<u64>((void*)l4, 0x0);
         u64 t26 = (u64)((u8*)v33) + 0x23624ull;
         u32 v34 = At<u32>((void*)t26, 0x0);
         if (v34 == v29) {
          m60 = v33;
          break;
         } else {
          u64 t27 = (u64)(l3 - 0x8ull);
          if (l3 != 0x8ull) {
           u64 nl3 = t27;
           u64 nl4 = (u64)((u64)l4 + 0x8);
           l3 = nl3;
           l4 = nl4;
           continue;
          } else {
           goto tail16;
          }
         }
        }
        m62 = m60;
        goto tail17;
       }
       tail16:;
       {
        m62 = 0x0;
       }
       tail17:;
       u32 v35 = At<u32>((void*)v23, 0xD8);
       u64 r12 = Fn_7100543B08((u64)((u64)v11 + 0x20));
       At<u64>(loc64, 0x274) = r12;
       u64 m63;
       if (r12 != 0) {
        m63 = r12;
       } else {
        u32 t28 = (u32)((v35 == 0x2u) ? 1 : 0);
        Floats3f r13 = ((Floats3f (*)(u64))Fn_LocalPoint2BAD3C_WorldPoint)((u64)((u64)v11 + 0x20));
        f32 v36 = At<f32>((void*)m62, 0x235F8);
        f32 v37 = At<f32>((void*)m62, 0x235FC);
        f32 v38 = At<f32>((void*)m62, 0x23608);
        f32 v39 = At<f32>((void*)m62, 0x2360C);
        f32 v40 = At<f32>((void*)m62, 0x235F0);
        f32 v41 = At<f32>((void*)m62, 0x235F4);
        u32 v42 = At<u32>((void*)v11, 0xBE0);
        f32 t29 = r13.f0 - v37;
        f32 v43 = At<f32>((void*)m62, 0x23618);
        f32 v44 = At<f32>((void*)m62, 0x2361C);
        f32 t30 = r13.f1 - v39;
        u32 v45 = At<u32>((void*)v11, 0xBE4);
        f32 t31 = r13.f2 - v44;
        f32 v46 = At<f32>((void*)m62, 0x23600);
        f32 v47 = At<f32>((void*)m62, 0x23604);
        f32 t32 = t30 * v38;
        f32 t33 = t30 * v46;
        f32 t34 = __builtin_elementwise_fma(v40, t29, t33);
        f32 t35 = t30 * v47;
        f32 t36 = __builtin_elementwise_fma(v41, t29, t35);
        f32 t37 = __builtin_elementwise_fma(v36, t29, t32);
        f32 t38 = __builtin_elementwise_fma(v43, t31, t37);
        f32 v48 = At<f32>((void*)m62, 0x23610);
        f32 v49 = At<f32>((void*)m62, 0x23614);
        At<u32>(loc0, 0x10) = 0x0;
        At<u32>(loc0, 0x8) = 0x0;
        At<u32>(loc0, 0x0) = 0x1;
        f32 t39 = __builtin_elementwise_fma(v48, t31, t34);
        f32 t40 = __builtin_elementwise_fma(v49, t31, t36);
        At<f32>(loc64, 0x8) = t38;
        At<f32>(loc64, 0x0) = t39;
        At<f32>(loc64, 0x4) = t40;
        u64 r14 = Fn_71001A15E4(m62, (loc64 + 0x0), (u64)v42, (u64)v45, (u64)t28, (u8*)v11 + 0xBF0, (u8*)v11 + 0xBF4, 0x0, 0.125f, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
        At<u64>(loc64, 0x274) = r14;
        m63 = r14;
       }
       if (!(m62 == 0)) {
        if (!(m63 == 0)) {
         u64 t41 = (u64)(m57 - (u64)((u64)v11 + 0x20));
         if (!((s64)t41 < (s64)0x59ull)) {
          u64 v50 = At<u64>(loc0, 0x48);
          v4f t42 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
          At<void*>(loc0, 0x30) = (u8*)v11 + 0xBF0;
          At<void*>(loc0, 0x38) = (u8*)v11 - 0x38;
          At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0);
          At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t42), 1);
          At<void*>(loc0, 0x40) = (u8*)v50 + 0x6F02B8;
          f64 v51 = G_71013BF2E0;
          f32 v52 = G_71013BE960;
          At<f64>(loc0, 0x18) = v51;
          f64 l5 = v51;
          u64 l6 = m63;
          u64 l7 = (u64)((u64)v11 - 0x38);
          u64 l8 = (u64)((u64)v11 + 0x20);
          u64 l9 = m57;
          u64 l10 = (u64)((u64)v11 + 0xBF4);
          u64 l11 = (u64)(u64)(loc64 + 0x204);
          u64 l12 = (u64)((u64)v11 + 0xBF0);
          u64 l13 = v20;
          for (;;) {
           Floats3f r15 = ((Floats3f (*)(u64))Fn_LocalPoint2BAD3C_WorldPoint)(l8);
           At<f32>(loc64, 0x268) = r15.f0;
           At<f32>(loc64, 0x26C) = r15.f1;
           At<f32>(loc64, 0x270) = r15.f2;
           Floats3f r16 = ((Floats3f (*)(u64))Fn_LocalPoint2BAD3C_WorldPoint)(l9);
           f32 t43 = __builtin_fabsf(r16.f1 - r15.f1);
           u64 m105;
           u64 m111;
           u64 m104;
           u64 m110;
           u64 m103;
           u64 m109;
           u64 m106;
           u64 m112;
           u64 m107;
           u64 m113;
           u64 m108;
           u64 m114;
           if (!(t43 < 10.0f)) {
            m105 = l9;
            m104 = l8;
            m103 = l7;
            m106 = l11;
            m107 = l12;
            m108 = l13;
            goto tail18;
           }
           {
            f32 t44 = r16.f0 - r15.f0;
            u32 t45 = __builtin_bit_cast(u32, t44);
            f32 m72;
            v4f m74;
            v4f m71;
            v4f m73;
            if ((u32)(0x7F800000u & (u32)~t45) == 0) {
             goto tail19;
            }
            {
             f32 t46 = r16.f1 - r15.f1;
             u32 t47 = __builtin_bit_cast(u32, t46);
             if ((u32)(0x7F800000u & (u32)~t47) == 0) {
              goto tail19;
             }
             f32 t48 = r16.f2 - r15.f2;
             u32 t49 = __builtin_bit_cast(u32, t48);
             if ((u32)(0x7F800000u & (u32)~t49) == 0) {
              goto tail19;
             }
             f32 t50 = t46 * t46;
             f32 t51 = __builtin_elementwise_fma(t44, t44, t50);
             f32 t52 = __builtin_elementwise_fma(t48, t48, t51);
             f32 m66;
             v4f m68;
             v4f m65;
             v4f m67;
             if (!(t52 >= v52)) {
              m66 = 0.0f;
              m68 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m67 = vsetq_lane_f32(t44, vdupq_n_f32(0), 0);
             } else {
              v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 1);
              f64 t54 = __builtin_bit_cast(f64, (u64)t49);
              v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
              v4f t56 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t53), 1));
              v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t58 = vcombine_f32(vget_low_f32(vaddq_f32(t57, t55)), vdup_n_f32(0));
              v4f t59 = vcombine_f32(vpadd_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
              v4f t60 = vcombine_f32(vrsqrte_f32(vget_low_f32(t59)), vdup_n_f32(0));
              v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
              v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
              v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
              v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
              v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t64)), vdup_n_f32(0));
              v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
              v4f t67 = vmulxq_laneq_f32(t56, t66, 0);
              v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t66)), vdup_n_f32(0));
              f32 t69 = vgetq_lane_f32(t67, 2);
              m66 = t69;
              m68 = t67;
              m65 = t68;
              m67 = t66;
             }
             m72 = m66;
             m74 = m68;
             m71 = m65;
             m73 = m67;
             goto tail21;
            }
            tail19:;
            {
             m72 = 0.0f;
             m74 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
             m73 = vsetq_lane_f32(t44, vdupq_n_f32(0), 0);
            }
            tail21:;
            u32 v53 = At<u32>((void*)v11, 0xBE0);
            At<f32>(loc64, 0x264) = m72;
            At<f64>((void*)l11, 0x58) = vgetq_lane_f64(vreinterpretq_f64_f32(m74), 0);
            new ((loc64 + 0x23C)) Result(Fn_710022B66C(v11, (loc64 + 0x274), (loc64 + 0x268), (loc64 + 0x25C), (u64)v53, l12, l10, vgetq_lane_f32(m71, 0), 0.125f));
            u32 v54 = (u32)At<u8>(loc64, 0x258);
            if (v54 == 0) {
             m105 = l9;
             m104 = l8;
             m103 = l7;
             m106 = l11;
             m107 = l12;
             m108 = l13;
             goto tail18;
            }
            u32 v55 = (u32)At<u8>(loc64, 0x254);
            if (v55 != 0) {
             m105 = l9;
             m104 = l8;
             m103 = l7;
             m106 = l11;
             m107 = l12;
             m108 = l13;
             goto tail18;
            }
            u64 v56 = At<u64>((void*)l13, 0x30);
            u32 v57 = (u32)At<u8>((void*)v56, 0x276);
            u64 m91;
            u64 m92;
            u64 m99;
            u64 m98;
            u64 m97;
            u64 m100;
            u64 m93;
            u64 m101;
            u64 m94;
            u64 m102;
            if (v57 == 0) {
             m91 = l7;
             m92 = l11;
             m93 = l12;
             m94 = l13;
             goto tail22;
            } else {
             u64 v58 = At<u64>(loc0, 0x40);
             u64 v59 = At<u64>((void*)v58, 0x0);
             u64 m76;
             if (v59 == 0) {
              u64 v60 = At<u64>(loc0, 0x48);
              Fn_710017316C(v60);
              u64 v61 = At<u64>(loc0, 0x40);
              u64 v62 = At<u64>((void*)v61, 0x0);
              m76 = v62;
             } else {
              m76 = v59;
             }
             u64 v63 = At<u64>(loc64, 0x268);
             At<f32>(loc64, 0x210) = r16.f0;
             At<f32>(loc64, 0x214) = r16.f1;
             At<u64>((void*)l11, 0x0) = v63;
             u32 v64 = At<u32>(loc64, 0x270);
             f32 v65 = At<f32>(loc64, 0x204);
             f32 v66 = At<f32>(loc64, 0x208);
             At<u32>(loc64, 0x20C) = v64;
             f32 t70 = r16.f1 - v66;
             f32 t71 = r16.f0 - v65;
             f32 v67 = At<f32>(loc64, 0x20C);
             u32 t72 = __builtin_bit_cast(u32, t71);
             f32 t73 = r16.f2 - v67;
             At<f32>(loc64, 0x218) = r16.f2;
             At<f32>(loc64, 0x21C) = t71;
             At<f32>(loc64, 0x220) = t70;
             At<f32>(loc64, 0x224) = t73;
             f32 m83;
             v4f m85;
             f32 m84;
             f32 m86;
             if ((u32)(0x7F800000u & (u32)~t72) == 0) {
              goto tail23;
             }
             {
              u32 t74 = __builtin_bit_cast(u32, t70);
              if ((u32)(0x7F800000u & (u32)~t74) == 0) {
               goto tail23;
              }
              u32 t75 = __builtin_bit_cast(u32, t73);
              u32 t76 = (u32)(t75 & 0x7F800000u);
              if (t76 == 0x7F800000u) {
               goto tail23;
              }
              f32 t77 = t70 * t70;
              f32 t78 = __builtin_elementwise_fma(t71, t71, t77);
              f32 t79 = __builtin_elementwise_fma(t73, t73, t78);
              f32 m78;
              v4f m80;
              f32 m79;
              f32 m81;
              if (!(t79 >= v52)) {
               m78 = t70;
               m80 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
               m79 = 0.0f;
               m81 = 0.0f;
              } else {
               f64 v68 = At<f64>((void*)l11, 0x18);
               v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               f64 t81 = __builtin_bit_cast(f64, (u64)t75);
               f32 t82 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)), 1);
               v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0))), 1));
               v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
               v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t80)), vdup_n_f32(0));
               v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
               v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
               v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
               v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
               v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
               v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
               v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
               v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
               v4f t94 = vmulxq_laneq_f32(t83, t93, 0);
               f32 t95 = vgetq_lane_f32(t94, 2);
               f32 t96 = vgetq_lane_f32(t94, 1);
               m78 = t82;
               m80 = t94;
               m79 = t96;
               m81 = t95;
              }
              m83 = m78;
              m85 = m80;
              m84 = m79;
              m86 = m81;
              goto tail25;
             }
             tail23:;
             {
              m83 = t70;
              m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
              m84 = 0.0f;
              m86 = 0.0f;
             }
             tail25:;
             f32 t97 = t71 * t71;
             f32 t98 = __builtin_elementwise_fma(m83, m83, t97);
             At<f32>(loc64, 0x228) = vgetq_lane_f32(m85, 0);
             At<f32>(loc64, 0x22C) = m84;
             At<f32>(loc64, 0x230) = m86;
             f32 t99 = __builtin_elementwise_fma(t73, t73, t98);
             f32 m88;
             v4f m89;
             v4f m90;
             if (!(t99 > 0.0f)) {
              m88 = 0.0f;
              m89 = vsetq_lane_f32(t73, vdupq_n_f32(0), 0);
              m90 = vsetq_lane_f32(m83, vdupq_n_f32(0), 0);
             } else {
              u64 v69 = At<u64>(loc0, 0x20);
              u64 v70 = At<u64>(loc0, 0x28);
              f64 v71 = At<f64>(loc0, 0x18);
              v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t99, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 0);
              v4f t101 = vcombine_f32(vget_low_f32(vmaxq_f32(t100, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t102 = vcombine_f32(vrsqrte_f32(vget_low_f32(t101)), vdup_n_f32(0));
              v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
              v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
              v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
              v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
              v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t106)), vdup_n_f32(0));
              v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
              f32 t109 = t99 * vgetq_lane_f32(t108, 0);
              m88 = t109;
              m89 = t105;
              m90 = t106;
             }
             u32 v72 = At<u32>((void*)l13, 0x70);
             At<f32>(loc64, 0x234) = m88;
             u64 t110 = (u64)((u64)v72 & 0x1FFFFull);
             u64 v73 = At<u64>(loc0, 0x58);
             u64 t111 = (u64)(t110 << 4);
             u64 t112 = (u64)((u8*)v73) + t111;
             u64 v74 = At<u64>((void*)t112, 0x0);
             u64 v75 = At<u64>((void*)v74, 0x0);
             u64 v76 = At<u64>((void*)v75, 0x10);
             ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v76)(v74, m88, t99, vgetq_lane_f32(m89, 0), vgetq_lane_f32(m90, 0), m84, vgetq_lane_f32(m85, 0), m86, JUNK_S(7));
             u64 v77 = At<u64>(loc0, 0x48);
             At<u32>(loc64, 0x0) = 0x0;
             u32 v78 = At<u32>((void*)v74, 0x140);
             u64 r20 = Fn_71001D0024(v74, v77);
             At<u32>(loc64, 0x280) = v78;
             u64 t113 = (u64)(m76 + 0x1E190ull);
             Fn_71000E4AF0(t113, (loc64 + 0x204), (loc64 + 0x280), r20, (loc64 + 0x0));
             u64 v79 = At<u64>(loc0, 0x50);
             u64 r22 = Fn_71001CFF70(v74, v77);
             u64 r23 = Fn_71000E4EA0(m76, (loc64 + 0x0), (loc64 + 0x204), r22, 0x1);
             u64 v80 = At<u64>(loc0, 0x30);
             u64 v81 = At<u64>(loc0, 0x38);
             if ((u32)r23 != 0) {
              m105 = l9;
              m104 = l8;
              m103 = v81;
              m106 = (u64)(u64)(loc64 + 0x204);
              m107 = v80;
              m108 = v79;
              goto tail18;
             } else {
              m91 = v81;
              m92 = (u64)(u64)(loc64 + 0x204);
              m93 = v80;
              m94 = v79;
              goto tail22;
             }
            }
            tail22:;
            {
             u64 r24 = Fn_7100543CB0((u8*)v11 + 0x18, (u64)((u64)l8 + 0x58), l9);
             u64 v82 = (u64)(s32)At<u32>((void*)v11, 0x18);
             u64 t114 = (u64)(m91 + (u64)(s64)(s32)(u32)v82 * (u64)(s64)(s32)0x58u);
             if (r24 == t114) {
              m105 = r24;
              m104 = r24;
              m103 = m91;
              m106 = m92;
              m107 = m93;
              m108 = m94;
              goto tail18;
             }
             u64 r25 = Fn_7100543B08(r24);
             At<u64>((void*)m92, 0x70) = r25;
             m99 = t114;
             m98 = r24;
             m97 = m91;
             m100 = m92;
             m101 = m93;
             m102 = m94;
            }
            m111 = m99;
            m110 = m98;
            m109 = m97;
            m112 = m100;
            m113 = m101;
            m114 = m102;
            goto tail27;
           }
           tail18:;
           {
            m111 = (u64)((u64)m105 - 0x58);
            m110 = m104;
            m109 = m103;
            m112 = m106;
            m113 = m107;
            m114 = m108;
           }
           tail27:;
           u64 t115 = (u64)(m111 - m110);
           if ((s64)t115 > (s64)0x58ull) {
            u64 nl7 = m109;
            u64 nl8 = m110;
            u64 nl9 = m111;
            u64 nl11 = m112;
            u64 nl12 = m113;
            u64 nl13 = m114;
            l7 = nl7;
            l8 = nl8;
            l9 = nl9;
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
       }
      }
     }
    }
   }
  }
 }
}
