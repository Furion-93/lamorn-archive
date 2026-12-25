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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern u8 G_71013BE848[] __asm__("g_71013BE848") __attribute__((aligned(8)));
extern u8 G_71013BEC44[] __asm__("g_71013BEC44") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
u64 Fn_71001DEC7C(u64, u64, u64, void*) __asm__("Fn_71001DEC7C");
u64 Fn_71001DF574(u64, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_71001DF574");
u64 Fn_71004E1860(u64, u64) __asm__("Fn_71004E1860");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1DE620 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u32 mUnk10;  // 0x10
 u8 mPad14[0x4];
 u64 mUnk18;  // 0x18
 u8 mPad20[0x18];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x8];
 u16 mUnk48;  // 0x48
 u8 mPad4A[0x16];
 u8 mUnk60;  // 0x60
 u8 mPad61[0x47];
 u32 mUnkA8;  // 0xA8
 u8 mUnkAC;  // 0xAC
 u8 mPadAD[0x3];
 u8 mUnkB0;  // 0xB0
};

u64 Init1DE620(Obj1DE620* self, u64 a1, u64 a2, u8* a3);

// 0x71001DE620
u64 Init1DE620(Obj1DE620* self, u64 a1, u64 a2, u8* a3) {
 alignas(16) u8 frame[0xA0];
 u32 v0 = (u32)At<u16>(a3, 0x0);
 self->mUnk48 = (u16)v0;
 u32 v1 = (u32)self->mUnk60;
 if (v1 == 0) {
  u64 v2 = (u64)(s32)self->mUnk10;
  u64 m176;
  if ((u32)v2 == 0) {
   m176 = (u64)(u64)self;
   goto tail1;
  } else {
   u64 v3 = self->mUnk38;
   u32 v4 = (u32)At<u8>((void*)v3, 0x461);
   u64 m158;
   u64 m156;
   u64 m163;
   u64 m164;
   u64 m161;
   if (v4 != 0) {
    m158 = v2;
    m156 = (u64)(u64)self;
    goto tail2;
   } else {
    u64 v5 = At<u64>(G_71013C2E70, 0);
    u64 v6 = At<u64>(G_71013C2E70, 0x8);
    u32 v7 = At<u32>(G_71013C2E70, 0x10);
    At<u64>(frame, 0x40) = v5;
    At<u64>(frame, 0x48) = v6;
    At<u32>(frame, 0x50) = v7;
    Floats4f r0 = Fn_memcpy((frame + 0x10), (u64)(u64)G_71013C0168, 0x30);
    u64 xj0_0 = JUNK_X(0);
    u64 v8 = self->mUnk08;
    f32 m36;
    f32 m33;
    f32 m35;
    f32 m37;
    f32 m39;
    f32 m41;
    v4f m40;
    u64 m42;
    u32 m44;
    if (v8 == 0) {
     f32 v9 = At<f32>(G_71013BE848, 0);
     f32 v10 = At<f32>(G_71013BEC44, 0);
     v4f t0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
     m36 = v9;
     m33 = v10;
     m35 = v9;
     m37 = v10;
     m39 = v9;
     m41 = v10;
     m40 = t0;
     m42 = xj0_0;
     m44 = 0x0;
    } else {
     u64 v11 = At<u64>((void*)v8, 0x38);
     u64 m10;
     if (v11 == 0) {
      m10 = xj0_0;
     } else {
      u64 v12 = At<u64>((void*)v11, 0x28);
      u64 m4;
      if (v12 == 0) {
       m4 = v12;
      } else {
       u64 v13 = At<u64>((void*)v12, 0x0);
       u64 v14 = At<u64>((void*)v13, 0x28);
       u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v14)(v12, r0.f0, r0.f1, r0.f2, r0.f3, JUNK_S(4), JUNK_S(5), 0.0f);
       Fn_memcpy((frame + 0x10), r1, 0x30);
       u64 xj2_0 = JUNK_X(0);
       m4 = xj2_0;
      }
      m10 = m4;
     }
     f32 v15 = At<f32>((void*)v8, 0x58);
     f32 v16 = At<f32>((void*)v8, 0x5C);
     f32 v17 = At<f32>((void*)v8, 0x60);
     f32 v18 = At<f32>((void*)v8, 0x64);
     f32 t1 = v18 - v15;
     f32 v19 = At<f32>((void*)v8, 0x68);
     f32 v20 = At<f32>((void*)v8, 0x6C);
     f32 t2 = v19 - v16;
     f32 t3 = v20 - v17;
     f32 t4 = t1 - t2;
     f32 t5 = (t4 >= 0.0f) ? t2 : t1;
     f32 t6 = t5 - t3;
     f32 t7 = (t6 >= 0.0f) ? t3 : t5;
     v4f m20;
     f32 m19;
     f32 m15;
     f32 m14;
     f32 m16;
     f32 m21;
     if (!(t7 < 0.0f)) {
      v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      f64 v21 = At<f64>((void*)v8, 0x58);
      v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v20, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), 1));
      u64 v22 = At<u64>(G_71013BE160, 0);
      u64 v23 = At<u64>(G_71013BE160, 0x8);
      u64 v24 = At<u64>(G_71013BE2E0, 0);
      u64 v25 = At<u64>(G_71013BE2E0, 0x8);
      u64 t11 = (u64)((u64)(u64)((frame + 0x40)) | 0x8ull);
      v4f t12 = vminq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
      v4f t13 = vmaxq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))));
      At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
      At<f32>((void*)t11, 0x0) = vgetq_lane_f32(t12, 2);
      v4f t14 = vextq_f32(t13, t13, 2);
      At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t13), 0);
      v4f t15 = vsetq_lane_f32(0.0f, t14, 1);
      v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0), vreinterpretq_u64_f32(t13), 1));
      f64 v26 = At<f64>((void*)v8, 0x64);
      v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
      u64 v27 = At<u64>(frame, 0x40);
      u64 v28 = At<u64>(frame, 0x48);
      At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
      v4f t19 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t18);
      v4f t20 = vmaxq_f32(t16, t18);
      u64 t21 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0));
      At<f32>((void*)t11, 0x0) = vgetq_lane_f32(t19, 2);
      f32 t22 = vgetq_lane_f32(t19, 2);
      f32 t23 = vgetq_lane_f32(t20, 2);
      At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
      u64 t24 = (u64)(t21 >> 32);
      f32 t25 = __builtin_bit_cast(f32, (u32)t21);
      u64 t26 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0));
      f32 t27 = __builtin_bit_cast(f32, (u32)t24);
      u64 t28 = (u64)(t26 >> 32);
      f32 t29 = __builtin_bit_cast(f32, (u32)t28);
      m20 = t17;
      m19 = t23;
      m15 = t25;
      m14 = t27;
      m16 = t29;
      m21 = t22;
     } else {
      f32 v29 = At<f32>(G_71013BE848, 0);
      f32 v30 = At<f32>(G_71013BEC44, 0);
      v4f t30 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
      m20 = t30;
      m19 = v29;
      m15 = v29;
      m14 = v29;
      m16 = v30;
      m21 = v30;
     }
     f32 v31 = At<f32>((void*)v8, 0x70);
     f32 v32 = At<f32>((void*)v8, 0x74);
     f32 v33 = At<f32>((void*)v8, 0x78);
     f32 v34 = At<f32>((void*)v8, 0x7C);
     f32 t31 = v34 - v31;
     f32 v35 = At<f32>((void*)v8, 0x80);
     f32 v36 = At<f32>((void*)v8, 0x84);
     f32 t32 = v35 - v32;
     f32 t33 = v36 - v33;
     f32 t34 = t31 - t32;
     f32 t35 = (t34 >= 0.0f) ? t32 : t31;
     f32 t36 = t35 - t33;
     f32 t37 = (t36 >= 0.0f) ? t33 : t35;
     f32 m25;
     f32 m24;
     f32 m26;
     f32 m30;
     f32 m32;
     v4f m31;
     if (t37 < 0.0f) {
      m25 = m15;
      m24 = m14;
      m26 = m16;
      m30 = m19;
      m32 = m21;
      m31 = m20;
     } else {
      f64 v37 = At<f64>((void*)v8, 0x70);
      u64 v38 = At<u64>(frame, 0x40);
      u64 v39 = At<u64>(frame, 0x48);
      u64 t38 = (u64)((u64)(u64)((frame + 0x40)) | 0x8ull);
      v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(m20, vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
      v4f t42 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v37, vdupq_n_f64(0), 0))), 1));
      v4f t43 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, t39)), vdup_n_f32(0));
      v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
      v4f t45 = vsetq_lane_f32(0.0f, t43, 1);
      v4f t46 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), t42);
      At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t46), 0);
      At<f32>((void*)t38, 0x0) = vgetq_lane_f32(t46, 2);
      v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t45), 0), vreinterpretq_u64_f32(t40), 1));
      f64 v40 = At<f64>((void*)v8, 0x7C);
      v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
      u64 v41 = At<u64>(frame, 0x40);
      u64 v42 = At<u64>(frame, 0x48);
      At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
      v4f t50 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t49);
      v4f t51 = vmaxq_f32(t47, t49);
      u64 t52 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t51), 0));
      At<f32>((void*)t38, 0x0) = vgetq_lane_f32(t50, 2);
      f32 t53 = vgetq_lane_f32(t50, 2);
      f32 t54 = vgetq_lane_f32(t51, 2);
      At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t50), 0);
      u64 t55 = (u64)(t52 >> 32);
      f32 t56 = __builtin_bit_cast(f32, (u32)t52);
      u64 t57 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t50), 0));
      f32 t58 = __builtin_bit_cast(f32, (u32)t55);
      u64 t59 = (u64)(t57 >> 32);
      f32 t60 = __builtin_bit_cast(f32, (u32)t59);
      m25 = t56;
      m24 = t58;
      m26 = t60;
      m30 = t54;
      m32 = t53;
      m31 = t48;
     }
     u32 v43 = (u32)At<u8>((void*)v8, 0x54);
     u32 t61 = (u32)((v43 >> 2) & 0x1);
     f32 v44 = At<f32>(frame, 0x40);
     m36 = m25;
     m33 = v44;
     m35 = m24;
     m37 = m26;
     m39 = m30;
     m41 = m32;
     m40 = m31;
     m42 = m10;
     m44 = t61;
    }
    f32 t62 = m36 - m33;
    f32 t63 = m35 - m37;
    f32 t64 = m39 - m41;
    f32 t65 = t62 - t63;
    f32 t66 = (t65 >= 0.0f) ? t63 : t62;
    f32 t67 = t66 - t64;
    f32 t68 = (t67 >= 0.0f) ? t64 : t66;
    f32 m136;
    f32 m135;
    f32 m130;
    f32 m131;
    f32 m140;
    u64 m145;
    u64 m143;
    if (!(t68 < 0.0f)) {
     m136 = t65;
     m135 = t63;
     m130 = t62;
     m131 = t64;
     m140 = m39;
     m145 = (u64)m44;
     m143 = m42;
    } else {
     u64 v45 = (u64)(s32)self->mUnk10;
     f32 m117;
     f32 m116;
     f32 m111;
     f32 m112;
     f32 m121;
     u64 m126;
     u64 m124;
     if ((u32)v45 == 0) {
      m117 = t65;
      m116 = t63;
      m111 = t62;
      m112 = t64;
      m121 = m39;
      m126 = (u64)m44;
      m124 = m42;
     } else {
      u64 v46 = self->mUnk18;
      u64 t69 = (u64)(v45 << 3);
      u64 t70 = (u64)((u64)(u64)((frame + 0x40)) | 0x8ull);
      f32 m97;
      f32 m99;
      f32 m104;
      f32 m106;
      f32 m98;
      u64 m108;
      u64 m107;
      f32 l0 = t62;
      f32 l1 = t64;
      f32 l2 = m35;
      f32 l3 = m36;
      f32 l4 = m37;
      f32 l5 = t63;
      f32 l6 = t65;
      f32 l7 = t68;
      f32 l8 = t67;
      v4f l9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      f32 l10 = m39;
      v4f l11 = m40;
      f32 l12 = m41;
      u64 l13 = m42;
      u64 l14 = v46;
      u64 l15 = (u64)m44;
      u64 l16 = t69;
      for (;;) {
       u64 v47 = At<u64>((void*)l14, 0x0);
       v4f m81;
       v4f m82;
       f32 m83;
       f32 m84;
       f32 m85;
       v4f m86;
       v4f m87;
       v4f m88;
       v4f m89;
       f32 m90;
       v4f m91;
       f32 m92;
       u64 m93;
       u64 m94;
       if (v47 == 0) {
        m81 = vsetq_lane_f32(l0, vdupq_n_f32(0), 0);
        m82 = vsetq_lane_f32(l1, vdupq_n_f32(0), 0);
        m83 = l2;
        m84 = l3;
        m85 = l4;
        m86 = vsetq_lane_f32(l6, vdupq_n_f32(0), 0);
        m87 = vsetq_lane_f32(l7, vdupq_n_f32(0), 0);
        m88 = vsetq_lane_f32(l8, vdupq_n_f32(0), 0);
        m89 = l9;
        m90 = l10;
        m91 = l11;
        m92 = l12;
        m93 = l13;
        m94 = l15;
       } else {
        u64 v48 = At<u64>((void*)v47, 0x38);
        v4f m56;
        f32 m57;
        u64 m58;
        if (v48 == 0) {
         m56 = l9;
         m57 = l10;
         m58 = l13;
        } else {
         u64 v49 = At<u64>((void*)v48, 0x28);
         v4f m49;
         f32 m50;
         u64 m51;
         if (v49 == 0) {
          m49 = l9;
          m50 = l10;
          m51 = v49;
         } else {
          u64 v50 = At<u64>((void*)v49, 0x0);
          u64 v51 = At<u64>((void*)v50, 0x28);
          At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, l10);
          At<u64>(frame, 0x8) = 0x0;
          u64 r3 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v51)(v49, l0, l1, l5, l6, l7, l8, vgetq_lane_f32(l9, 0), l10);
          u64 r4 = ((u64 (*)(void*, u64, u64))Fn_memcpy)((frame + 0x10), r3, 0x30);
          u64 v52 = At<u64>(frame, 0x0);
          u64 v53 = At<u64>(frame, 0x8);
          m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          m50 = __builtin_bit_cast(f32, (u32)v52);
          m51 = r4;
         }
         m56 = m49;
         m57 = m50;
         m58 = m51;
        }
        f32 v54 = At<f32>((void*)v47, 0x58);
        f32 v55 = At<f32>((void*)v47, 0x5C);
        f32 v56 = At<f32>((void*)v47, 0x60);
        f32 v57 = At<f32>((void*)v47, 0x64);
        f32 t71 = v57 - v54;
        f32 v58 = At<f32>((void*)v47, 0x68);
        f32 v59 = At<f32>((void*)v47, 0x6C);
        f32 t72 = v58 - v55;
        f32 t73 = v59 - v56;
        f32 t74 = t71 - t72;
        f32 t75 = (t74 >= 0.0f) ? t72 : t71;
        f32 t76 = t75 - t73;
        f32 t77 = (t76 >= 0.0f) ? t73 : t75;
        f32 m67;
        v4f m68;
        f32 m60;
        f32 m61;
        f32 m62;
        f32 m69;
        if (t77 < 0.0f) {
         m67 = m57;
         m68 = l11;
         m60 = l2;
         m61 = l3;
         m62 = l4;
         m69 = l12;
        } else {
         f64 v60 = At<f64>((void*)v47, 0x58);
         u64 v61 = At<u64>(frame, 0x40);
         u64 v62 = At<u64>(frame, 0x48);
         u64 t78 = (u64)((u64)(u64)((frame + 0x40)) | 0x8ull);
         v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v56, vdupq_n_f32(0), 0), 0), m56, 0);
         v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m57, vdupq_n_f32(0), 0), 0), m56, 0);
         v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(l11, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t81), 0);
         v4f t82 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t79), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0))), 1));
         v4f t83 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), t82);
         At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
         At<f32>((void*)t78, 0x0) = vgetq_lane_f32(t83, 2);
         v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, t79)), vdup_n_f32(0));
         v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v59, vdupq_n_f32(0), 0), 0), m56, 0);
         v4f t86 = vsetq_lane_f32(0.0f, t84, 1);
         v4f t87 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0), vreinterpretq_u64_f32(t81), 1));
         f64 v63 = At<f64>((void*)v47, 0x64);
         v4f t88 = vcombine_f32(vget_low_f32(vmaxq_f32(t81, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t89 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t85), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0))), 1));
         u64 v64 = At<u64>(frame, 0x40);
         u64 v65 = At<u64>(frame, 0x48);
         At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t88), 0);
         v4f t90 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), t89);
         v4f t91 = vmaxq_f32(t87, t89);
         u64 t92 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t91), 0));
         At<f32>((void*)t78, 0x0) = vgetq_lane_f32(t90, 2);
         f32 t93 = vgetq_lane_f32(t90, 2);
         f32 t94 = vgetq_lane_f32(t91, 2);
         At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t90), 0);
         u64 t95 = (u64)(t92 >> 32);
         f32 t96 = __builtin_bit_cast(f32, (u32)t92);
         u64 t97 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t90), 0));
         f32 t98 = __builtin_bit_cast(f32, (u32)t95);
         u64 t99 = (u64)(t97 >> 32);
         f32 t100 = __builtin_bit_cast(f32, (u32)t99);
         m67 = t94;
         m68 = t88;
         m60 = t98;
         m61 = t96;
         m62 = t100;
         m69 = t93;
        }
        f32 v66 = At<f32>((void*)v47, 0x70);
        f32 v67 = At<f32>((void*)v47, 0x74);
        f32 v68 = At<f32>((void*)v47, 0x78);
        f32 v69 = At<f32>((void*)v47, 0x7C);
        f32 t101 = v69 - v66;
        f32 v70 = At<f32>((void*)v47, 0x80);
        f32 v71 = At<f32>((void*)v47, 0x84);
        f32 t102 = v70 - v67;
        f32 t103 = v71 - v68;
        f32 t104 = t101 - t102;
        f32 t105 = (t104 >= 0.0f) ? t102 : t101;
        f32 t106 = t105 - t103;
        f32 t107 = (t106 >= 0.0f) ? t103 : t105;
        v4f m70;
        v4f m71;
        f32 m72;
        f32 m73;
        f32 m74;
        v4f m75;
        v4f m76;
        v4f m77;
        f32 m78;
        v4f m79;
        f32 m80;
        if (t107 < 0.0f) {
         m70 = vsetq_lane_f32(v71, vdupq_n_f32(0), 0);
         m71 = vsetq_lane_f32(v68, vdupq_n_f32(0), 0);
         m72 = m60;
         m73 = m61;
         m74 = m62;
         m75 = vsetq_lane_f32(t106, vdupq_n_f32(0), 0);
         m76 = vsetq_lane_f32(t103, vdupq_n_f32(0), 0);
         m77 = vsetq_lane_f32(t104, vdupq_n_f32(0), 0);
         m78 = m67;
         m79 = m68;
         m80 = m69;
        } else {
         f64 v72 = At<f64>((void*)v47, 0x70);
         u64 v73 = At<u64>(frame, 0x40);
         u64 v74 = At<u64>(frame, 0x48);
         v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v68, vdupq_n_f32(0), 0), 0), m56, 0);
         v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m67, vdupq_n_f32(0), 0), 0), m56, 0);
         v4f t110 = vcombine_f32(vget_low_f32(vmaxq_f32(m68, vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);
         v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t108), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0))), 1));
         v4f t112 = vcombine_f32(vget_low_f32(vmaxq_f32(t109, t108)), vdup_n_f32(0));
         v4f t113 = vsetq_lane_f32(0.0f, t112, 1);
         v4f t114 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v73), vcreate_u64(v74))), t111);
         v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v71, vdupq_n_f32(0), 0), 0), m56, 0);
         At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t114), 0);
         At<f32>((void*)t70, 0x0) = vgetq_lane_f32(t114, 2);
         v4f t116 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0), vreinterpretq_u64_f32(t110), 1));
         f64 v75 = At<f64>((void*)v47, 0x7C);
         v4f t117 = vcombine_f32(vget_low_f32(vmaxq_f32(t110, vreinterpretq_f32_f64(vsetq_lane_f64(v75, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t115), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v75, vdupq_n_f64(0), 0))), 1));
         u64 v76 = At<u64>(frame, 0x40);
         u64 v77 = At<u64>(frame, 0x48);
         At<f64>(frame, 0x4C) = vgetq_lane_f64(vreinterpretq_f64_f32(t117), 0);
         v4f t119 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), t118);
         v4f t120 = vmaxq_f32(t116, t118);
         u64 t121 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t120), 0));
         f32 t122 = vgetq_lane_f32(t119, 2);
         At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t119), 0);
         f32 t123 = vgetq_lane_f32(t120, 2);
         At<f32>((void*)t70, 0x0) = vgetq_lane_f32(t119, 2);
         u64 t124 = (u64)(t121 >> 32);
         f32 t125 = __builtin_bit_cast(f32, (u32)t121);
         u64 t126 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t119), 0));
         f32 t127 = __builtin_bit_cast(f32, (u32)t124);
         u64 t128 = (u64)(t126 >> 32);
         f32 t129 = __builtin_bit_cast(f32, (u32)t128);
         m70 = t120;
         m71 = t110;
         m72 = t127;
         m73 = t125;
         m74 = t129;
         m75 = t116;
         m76 = t119;
         m77 = t108;
         m78 = t123;
         m79 = t117;
         m80 = t122;
        }
        u32 v78 = (u32)At<u8>((void*)v47, 0x54);
        u32 t130 = (u32)((v78 >> 2) & 0x1);
        u32 t131 = (u32)(t130 | (u32)l15);
        m81 = m70;
        m82 = m71;
        m83 = m72;
        m84 = m73;
        m85 = m74;
        m86 = m75;
        m87 = m76;
        m88 = m77;
        m89 = m56;
        m90 = m78;
        m91 = m79;
        m92 = m80;
        m93 = m58;
        m94 = (u64)t131;
       }
       u64 t132 = (u64)(l16 - 0x8ull);
       if (l16 != 0x8ull) {
        f32 nl0 = vgetq_lane_f32(m81, 0);
        f32 nl1 = vgetq_lane_f32(m82, 0);
        f32 nl2 = m83;
        f32 nl3 = m84;
        f32 nl4 = m85;
        f32 nl6 = vgetq_lane_f32(m86, 0);
        f32 nl7 = vgetq_lane_f32(m87, 0);
        f32 nl8 = vgetq_lane_f32(m88, 0);
        v4f nl9 = m89;
        f32 nl10 = m90;
        v4f nl11 = m91;
        f32 nl12 = m92;
        u64 nl13 = m93;
        u64 nl14 = (u64)((u64)l14 + 0x8);
        u64 nl15 = m94;
        u64 nl16 = t132;
        l0 = nl0;
        l1 = nl1;
        l2 = nl2;
        l3 = nl3;
        l4 = nl4;
        l6 = nl6;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        l10 = nl10;
        l11 = nl11;
        l12 = nl12;
        l13 = nl13;
        l14 = nl14;
        l15 = nl15;
        l16 = nl16;
        continue;
       } else {
        m97 = m83;
        m99 = m85;
        m104 = m90;
        m106 = m92;
        m98 = m84;
        m108 = m94;
        m107 = m93;
        break;
       }
      }
      f32 v79 = At<f32>(frame, 0x40);
      f32 t133 = m97 - m99;
      f32 t134 = m104 - m106;
      f32 t135 = m98 - v79;
      f32 t136 = t135 - t133;
      m117 = t136;
      m116 = t133;
      m111 = t135;
      m112 = t134;
      m121 = m104;
      m126 = m108;
      m124 = m107;
     }
     m136 = m117;
     m135 = m116;
     m130 = m111;
     m131 = m112;
     m140 = m121;
     m145 = m126;
     m143 = m124;
    }
    f32 t137 = (m136 >= 0.0f) ? m135 : m130;
    f32 t138 = t137 - m131;
    f32 t139 = (t138 >= 0.0f) ? m131 : t137;
    if (!(t139 < 0.0f)) {
     u32 v80 = (u32)self->mUnkB0;
     u64 m154;
     f32 m150;
     f32 m151;
     f32 m152;
     if (v80 == 0) {
      At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, m140);
      At<u64>(frame, 0x8) = 0x0;
      Fn_memcpy((frame + 0x54), (u64)(u64)(frame + 0x10), 0x30);
      u64 v81 = At<u64>(frame, 0x40);
      u64 v82 = At<u64>(frame, 0x48);
      At<u64>(frame, 0x84) = v81;
      u32 v83 = At<u32>(frame, 0x50);
      At<u64>(frame, 0x8C) = v82;
      At<u32>(frame, 0x94) = v83;
      Floats4f r6 = Fn_memcpy((u8*)self + 0x64, (u64)(u64)(frame + 0x54), 0x44);
      u64 v84 = At<u64>(frame, 0x0);
      u64 v85 = At<u64>(frame, 0x8);
      self->mUnkAC = (u8)(u32)m145;
      self->mUnkB0 = 0x1;
      self->mUnkA8 = (u32)v84;
      m154 = m145;
      m150 = r6.f1;
      m151 = r6.f2;
      m152 = r6.f3;
     } else {
      u32 v86 = (u32)self->mUnkAC;
      m154 = (u64)v86;
      m150 = m131;
      m151 = t138;
      m152 = m136;
     }
     u64 v87 = self->mUnk38;
     u64 t140 = (u64)(m154 & 0xFFull);
     u64 r7 = Fn_71001DF574(v87, (u8*)self + 0x64, (u8*)self + 0x94, t140, 0.5f, m150, m151, m152);
     if ((((u32)r7 >> 0) & 1) == 0) {
      m176 = r7;
      goto tail1;
     } else {
      u64 v88 = (u64)(s32)self->mUnk10;
      self->mUnkB0 = 0x0;
      if (!((u32)v88 == 0)) {
       m158 = v88;
       m156 = r7;
       goto tail2;
      }
      goto tail4;
     }
    } else {
     m176 = m143;
     goto tail1;
    }
   }
   tail2:;
   {
    u64 v89 = self->mUnk18;
    u64 t141 = (u64)(v89 + (m158 << 3));
    u64 l17 = m156;
    u64 l18 = v89;
    for (;;) {
     u64 v90 = At<u64>((void*)l18, 0x0);
     u64 m159;
     if (v90 == 0) {
      m159 = l17;
     } else {
      u64 v91 = self->mUnk38;
      u64 r8 = Fn_71004E1860(v91, v90);
      m159 = r8;
     }
     m163 = l18;
     m164 = t141;
     m161 = m159;
     goto tail3;
    }
   }
   tail3:;
   {
    if ((u8*)((u64)m163 + 0x8) != (u8*)m164) {
     u64 l19 = m161;
     u64 l20 = (u64)((u64)m163 + 0x8);
     for (;;) {
      u64 v92 = At<u64>((void*)l20, 0x0);
      u64 m165;
      if (v92 == 0) {
       m165 = l19;
      } else {
       u64 v93 = self->mUnk38;
       u64 r9 = Fn_71004E1860(v93, v92);
       m165 = r9;
      }
      if ((u8*)((u64)l20 + 0x8) != (u8*)m164) {
       u64 nl19 = m165;
       u64 nl20 = (u64)((u64)l20 + 0x8);
       l19 = nl19;
       l20 = nl20;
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
    self->mUnk60 = 0x1;
    goto tail0;
   }
  }
  tail1:;
  {
   return m176;
  }
 } else {
  goto tail0;
 }
 tail0:;
 {
  u64 v94 = self->mUnk38;
  return Fn_71001DEC7C(v94, a1, a2, (u8*)self + 0x48);
 }
}
