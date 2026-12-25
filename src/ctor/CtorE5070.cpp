// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_710179F380[] __asm__("g_710179F380");
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");

struct ObjE5070 {
 u8 mData[1];
};

u64 Fn_71000E5070(ObjE5070* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) __asm__("Fn_71000E5070");

// 0x71000E5070
u64 Fn_71000E5070(ObjE5070* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
 alignas(8) u8 loc8[0x30];
 alignas(8) u8 loc38[0x398];
 u64 v0 = At<u64>(a1, 0x0);
 f64 v1 = At<f64>(a1, 0xC);
 u64 t0 = (u64)((u64)(u64)((loc38 + 0x368)) | 0x8ull);
 u32 v2 = At<u32>(a1, 0x8);
 At<void*>(loc38, 0x48) = self;
 At<u64>(loc38, 0x368) = v0;
 At<u64>(loc38, 0x374) = v0;
 f64 t1 = __builtin_bit_cast(f64, v0);
 u32 v3 = At<u32>(a1, 0x14);
 At<u32>(loc38, 0x370) = v2;
 v4f t2 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
 f64 t3 = __builtin_bit_cast(f64, (u64)v3);
 u64 v4 = At<u64>(loc38, 0x368);
 u64 v5 = At<u64>(loc38, 0x370);
 f32 v6 = At<f32>(G_71013BEEAC, 0);
 At<u32>(loc38, 0x40) = 0x1;
 u32 v7 = At<u32>(a4, 0x0);
 v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0))), 1));
 At<f64>(loc38, 0x374) = vgetq_lane_f64(vreinterpretq_f64_f32(t2), 0);
 v4f t5 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), t4);
 At<f64>(loc38, 0x368) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
 At<f32>((void*)t0, 0x0) = vgetq_lane_f32(t5, 2);
 f32 v8 = At<f32>(a1, 0x24);
 f32 v9 = At<f32>(a1, 0x28);
 f32 t6 = __builtin_fabsf(v8);
 f32 t7 = 1.0f / v8;
 f32 t8 = (t6 < v6) ? 0.0f : t7;
 f32 t9 = __builtin_fabsf(v9);
 f32 t10 = 1.0f / v9;
 f32 v10 = At<f32>(a1, 0x2C);
 f32 v11 = At<f32>(a1, 0x30);
 f32 t11 = (t9 < v6) ? 0.0f : t10;
 f32 t12 = __builtin_fabsf(v10);
 f32 t13 = 1.0f / v10;
 f32 t14 = (t12 < v6) ? 0.0f : t13;
 u64 m226;
 if (v7 == 0x80u) {
  m226 = (u64)(u64)self;
 } else {
  f64 t15 = __builtin_bit_cast(f64, (u64)v2);
  f32 t16 = __builtin_fabsf(t8);
  u64 v12 = At<u64>(loc38, 0x368);
  u64 v13 = At<u64>(loc38, 0x370);
  f32 t17 = __builtin_fabsf(t11);
  f32 t18 = __builtin_fabsf(t14);
  At<void*>(loc8, 0x0) = (u8*)a4 + 0x4;
  v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 1));
  v4f t20 = vmaxq_f32(t19, t4);
  v4f t21 = vextq_f32(t20, t20, 2);
  v4f t22 = vsetq_lane_f32(0.0f, t21, 1);
  v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t22), 0), vreinterpretq_u64_f32(t2), 1));
  At<u64>(loc8, 0x8) = v12;
  At<u64>(loc8, 0x10) = v13;
  At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
  At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
  u64 m217;
  v4f l0 = t22;
  v4f l1 = t23;
  v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)));
  v4f l3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
  f32 l4 = f6;
  u64 l5 = (u64)(u64)self;
  u64 l6 = (u64)v7;
  u64 l7 = 0x1;
  for (;;) {
   u32 t24 = (u32)((u32)l7 - 0x1u);
   u64 t25 = (u64)((loc38 + 0x48)) + ((u64)(s32)t24 << 3);
   u64 v14 = At<u64>((void*)t25, 0x0);
   At<u32>(loc38, 0x40) = t24;
   u32 v15 = At<u32>((void*)v14, 0x0);
   u32 m211;
   u64 m212;
   v4f m205;
   v4f m206;
   v4f m207;
   u64 m208;
   if ((u32)(v15 + 0x1u) != 0) {
    u32 v16 = At<u32>(a2, 0x0);
    u64 m79;
    v4f m74;
    v4f m75;
    v4f m76;
    u64 m77;
    if (v15 == v16) {
     m79 = l6;
     m74 = l1;
     m75 = l2;
     m76 = l3;
     m77 = l5;
    } else {
     u64 v17 = At<u64>((void*)v14, 0x8);
     u64 v18 = At<u64>((void*)v14, 0x10);
     u32 v19 = At<u32>((void*)v14, 0x1C);
     f64 v20 = At<f64>((void*)v14, 0x14);
     f64 t26 = __builtin_bit_cast(f64, (u64)v19);
     v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
     v4f t28 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), l1));
     v4f t29 = vreinterpretq_f32_u32(vcgtq_f32(l2, t27));
     v4f t30 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t29), vreinterpretq_u32_f32(t28)));
     v4f t31 = vsetq_lane_f32(0.0f, t30, 3);
     v4f t32 = vextq_f32(t31, t31, 2);
     v4f t33 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t32), vreinterpretq_u32_f32(t30)))), vdup_n_f32(0));
     v4f t34 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t33)), vget_low_u32(vreinterpretq_u32_f32(t33))), vdup_n_u32(0)));
     u32 t35 = __builtin_bit_cast(u32, vgetq_lane_f32(t34, 0));
     u64 m72;
     v4f m66;
     v4f m67;
     v4f m69;
     u64 m70;
     if (t35 != 0) {
      m72 = l6;
      m66 = l1;
      m67 = l2;
      m69 = l3;
      m70 = l5;
     } else {
      f32 v21 = At<f32>(a1, 0x0);
      f32 m3;
      f32 m2;
      f32 m4;
      u64 m63;
      v4f m57;
      v4f m58;
      v4f m60;
      u64 m61;
      if (!(t16 < v6)) {
       f32 t36 = __builtin_bit_cast(f32, (u32)v17) - v21;
       f32 t37 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v20)) - v21;
       f32 t38 = t8 * t36;
       f32 t39 = t8 * t37;
       f32 t40 = vgetq_lane_f32(l3, 0) - t38;
       f32 t41 = v11 - t39;
       f32 t42 = vgetq_lane_f32(l3, 0) - t39;
       f32 t43 = (t40 >= 0.0f) ? vgetq_lane_f32(l3, 0) : t38;
       f32 t44 = (t41 >= 0.0f) ? t39 : v11;
       f32 t45 = (t42 >= 0.0f) ? vgetq_lane_f32(l3, 0) : t39;
       f32 t46 = v11 - t38;
       f32 t47 = (t46 >= 0.0f) ? t38 : v11;
       f32 t48 = (!(t8 < 0.0f)) ? t44 : t47;
       f32 t49 = (!(t8 < 0.0f)) ? t43 : t45;
       m3 = t49;
       m2 = t48;
       m4 = t45;
       goto tail0;
      }
      {
       if (!(v21 < __builtin_bit_cast(f32, (u32)v17))) {
        if (!(v21 > __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v20)))) {
         m3 = 0.0f;
         m2 = v11;
         m4 = l4;
         goto tail0;
        }
       }
       m63 = l6;
       m57 = l1;
       m58 = l2;
       m60 = l3;
       m61 = l5;
       goto tail1;
      }
      tail0:;
      {
       f32 t50 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
       f32 t51 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 1);
       f32 v22 = At<f32>(a1, 0x4);
       f32 m6;
       f32 m5;
       f32 m9;
       f32 m10;
       u64 m54;
       v4f m47;
       v4f m48;
       v4f m50;
       u64 m52;
       if (!(t17 < v6)) {
        f32 t52 = t50 - v22;
        f32 t53 = t51 - v22;
        f32 t54 = t11 * t52;
        f32 t55 = t11 * t53;
        f32 t56 = m3 - t54;
        f32 t57 = m2 - t55;
        f32 t58 = m3 - t55;
        f32 t59 = (t56 >= 0.0f) ? m3 : t54;
        f32 t60 = (t57 >= 0.0f) ? t55 : m2;
        f32 t61 = (t58 >= 0.0f) ? m3 : t55;
        f32 t62 = m2 - t54;
        f32 t63 = (t62 >= 0.0f) ? t54 : m2;
        f32 t64 = (t11 < 0.0f) ? t60 : t63;
        f32 t65 = (t11 < 0.0f) ? t59 : t61;
        m6 = t65;
        m5 = t64;
        m9 = t54;
        m10 = t59;
        goto tail2;
       }
       {
        if (!(v22 < t51)) {
         if (!(v22 > t50)) {
          m6 = m3;
          m5 = m2;
          m9 = t50;
          m10 = m4;
          goto tail2;
         }
        }
        m54 = l6;
        m47 = l1;
        m48 = l2;
        m50 = l3;
        m52 = l5;
        goto tail3;
       }
       tail2:;
       {
        f32 t66 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 2);
        f32 t67 = __builtin_bit_cast(f32, v19);
        f32 v23 = At<f32>(a1, 0x8);
        f32 m12;
        f32 m13;
        f32 m11;
        f32 m14;
        f32 m15;
        f32 m16;
        f32 m17;
        u64 m44;
        v4f m37;
        v4f m38;
        v4f m40;
        u64 m42;
        if (!(t18 < v6)) {
         f32 t68 = t67 - v23;
         f32 t69 = t66 - v23;
         f32 t70 = t14 * t68;
         f32 t71 = t14 * t69;
         f32 t72 = m6 - t70;
         f32 t73 = m5 - t71;
         f32 t74 = m6 - t71;
         f32 t75 = (t72 >= 0.0f) ? m6 : t70;
         f32 t76 = (t73 >= 0.0f) ? t71 : m5;
         f32 t77 = (t74 >= 0.0f) ? m6 : t71;
         f32 t78 = m5 - t70;
         f32 t79 = (t78 >= 0.0f) ? t70 : m5;
         f32 t80 = (t14 < 0.0f) ? t76 : t79;
         f32 t81 = (t14 < 0.0f) ? t75 : t77;
         m12 = t80;
         m13 = t81;
         m11 = t77;
         m14 = t76;
         m15 = t70;
         m16 = t75;
         m17 = t74;
         goto tail4;
        }
        {
         if (!(v23 < t66)) {
          if (!(v23 > t67)) {
           m12 = m5;
           m13 = m6;
           m11 = v23;
           m14 = t66;
           m15 = t67;
           m16 = m9;
           m17 = m10;
           goto tail4;
          }
         }
         m44 = l6;
         m37 = l1;
         m38 = l2;
         m40 = l3;
         m42 = l5;
         goto tail5;
        }
        tail4:;
        {
         u64 m25;
         u64 m34;
         v4f m28;
         v4f m29;
         u64 m23;
         u64 m32;
         if ((!(m12 <= 0.0f)) ? m12 < m13 : 1) {
          m25 = l6;
          m23 = l5;
          goto tail6;
         }
         {
          u64 v24 = At<u64>((void*)v14, 0x38);
          At<void*>(loc38, 0x0) = G_710179F3D8;
          At<u32>(loc38, 0x8) = 0xFFFFFFFF;
          u32 v25 = At<u32>((void*)v14, 0x4);
          At<u32>(loc38, 0xC) = v25;
          u64 v26 = At<u64>((void*)v14, 0x30);
          At<u64>(loc38, 0x10) = v26;
          At<u64>(loc38, 0x18) = v24;
          u32 v27 = At<u32>((void*)v14, 0x40);
          At<u32>(loc38, 0x20) = v27;
          At<void*>(loc38, 0x0) = G_710179F380;
          u64 v28 = At<u64>((void*)v14, 0x10);
          u64 v29 = At<u64>((void*)v14, 0x18);
          u64 v30 = At<u64>((void*)v14, 0x8);
          At<u64>(loc38, 0x24) = v30;
          At<u64>(loc38, 0x2C) = v28;
          At<u64>(loc38, 0x34) = v29;
          u32 v31 = At<u32>((void*)v14, 0x0);
          At<u32>(loc38, 0x8) = v31;
          u64 v32 = At<u64>(a3, 0x0);
          u64 v33 = At<u64>((void*)v32, 0x10);
          u64 r0 = ((u64 (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v33)(a3, (loc38 + 0x0), (u8*)v14 + 0x30, m11, m12, m13, m14, m15, m16, m17, JUNK_S(7));
          u32 v34 = At<u32>(a4, 0x0);
          if ((((u32)r0 >> 0) & 1) == 0) {
           m25 = (u64)v34;
           m23 = r0;
           goto tail6;
          }
          u64 v35 = At<u64>(loc8, 0x8);
          u64 v36 = At<u64>(loc8, 0x10);
          u64 v37 = At<u64>(loc8, 0x18);
          u64 v38 = At<u64>(loc8, 0x20);
          u32 m18;
          if ((s32)v34 > (s32)0x7Fu) {
           m18 = v34;
          } else {
           u32 v39 = At<u32>((void*)v14, 0x0);
           u64 t82 = (u64)(s32)v34;
           u64 v40 = At<u64>(loc8, 0x0);
           u64 t83 = (u64)((u8*)v40) + (t82 << 2);
           At<u32>((void*)t83, 0x0) = v39;
           u32 v41 = At<u32>(a4, 0x0);
           u32 t84 = (u32)(v41 + 0x1u);
           At<u32>(a4, 0x0) = t84;
           m18 = t84;
          }
          m34 = (u64)m18;
          m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v37), vcreate_u64(v38)));
          m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)));
          m32 = r0;
          goto tail7;
         }
         tail6:;
         {
          u64 v42 = At<u64>(loc8, 0x8);
          u64 v43 = At<u64>(loc8, 0x10);
          u64 v44 = At<u64>(loc8, 0x18);
          u64 v45 = At<u64>(loc8, 0x20);
          m34 = m25;
          m28 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45)));
          m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43)));
          m32 = m23;
         }
         tail7:;
         m44 = m34;
         m37 = m28;
         m38 = m29;
         m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m42 = m32;
        }
        tail5:;
        m54 = m44;
        m47 = m37;
        m48 = m38;
        m50 = m40;
        m52 = m42;
       }
       tail3:;
       m63 = m54;
       m57 = m47;
       m58 = m48;
       m60 = m50;
       m61 = m52;
      }
      tail1:;
      m72 = m63;
      m66 = m57;
      m67 = m58;
      m69 = m60;
      m70 = m61;
     }
     m79 = m72;
     m74 = m66;
     m75 = m67;
     m76 = m69;
     m77 = m70;
    }
    m211 = t24;
    m212 = m79;
    m205 = m74;
    m206 = m75;
    m207 = m76;
    m208 = m77;
   } else {
    u64 v46 = At<u64>((void*)v14, 0x20);
    u32 m139;
    if (v46 == 0) {
     m139 = t24;
    } else {
     u32 v47 = At<u32>((void*)v46, 0x1C);
     f64 v48 = At<f64>((void*)v46, 0x14);
     f64 t85 = __builtin_bit_cast(f64, (u64)v47);
     v4f t86 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t85, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0))), 1));
     v4f t87 = vreinterpretq_f32_u32(vcgtq_f32(l2, t86));
     u64 v49 = At<u64>((void*)v46, 0x8);
     u64 v50 = At<u64>((void*)v46, 0x10);
     v4f t88 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), l1));
     v4f t89 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t87), vreinterpretq_u32_f32(t88)));
     v4f t90 = vsetq_lane_f32(0.0f, t89, 3);
     v4f t91 = vextq_f32(t90, t90, 2);
     v4f t92 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t91), vreinterpretq_u32_f32(t89)))), vdup_n_f32(0));
     v4f t93 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t92)), vget_low_u32(vreinterpretq_u32_f32(t92))), vdup_n_u32(0)));
     u32 t94 = __builtin_bit_cast(u32, vgetq_lane_f32(t93, 0));
     u32 m136;
     if (t94 != 0) {
      m136 = t24;
     } else {
      f32 v51 = At<f32>(a1, 0x0);
      f32 m82;
      f32 m83;
      u32 m130;
      if (!(t16 < 9.999999747378752e-06f)) {
       f32 m80;
       f32 m81;
       if (!(t8 < 0.0f)) {
        f32 t95 = __builtin_bit_cast(f32, (u32)v49) - v51;
        f32 t96 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v48)) - v51;
        m80 = t95;
        m81 = t96;
       } else {
        f32 t97 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v48)) - v51;
        f32 t98 = __builtin_bit_cast(f32, (u32)v49) - v51;
        m80 = t97;
        m81 = t98;
       }
       f32 t99 = t8 * m80;
       f32 t100 = vgetq_lane_f32(l3, 0) - t99;
       f32 t101 = (t100 >= 0.0f) ? vgetq_lane_f32(l3, 0) : t99;
       f32 t102 = t8 * m81;
       f32 t103 = v11 - t102;
       f32 t104 = (t103 >= 0.0f) ? t102 : v11;
       m82 = t101;
       m83 = t104;
       goto tail8;
      }
      {
       if ((!(v51 < __builtin_bit_cast(f32, (u32)v49))) ? !(v51 > __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v48))) : 0) {
        m82 = 0.0f;
        m83 = v11;
        goto tail8;
       }
       m130 = t24;
       goto tail9;
      }
      tail8:;
      {
       f32 t105 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v48, vdupq_n_f64(0), 0)), 1);
       f32 t106 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 1);
       f32 v52 = At<f32>(a1, 0x4);
       f32 m89;
       f32 m90;
       u32 m124;
       if (!(t17 < 9.999999747378752e-06f)) {
        f32 m85;
        f32 m84;
        if (!(t11 < 0.0f)) {
         f32 t107 = t106 - v52;
         f32 t108 = t105 - v52;
         f32 t109 = t11 * t107;
         f32 t110 = m82 - t109;
         f32 t111 = (t110 >= 0.0f) ? m82 : t109;
         m85 = t108;
         m84 = t111;
        } else {
         f32 t112 = t105 - v52;
         f32 t113 = t106 - v52;
         f32 t114 = t11 * t112;
         f32 t115 = m82 - t114;
         f32 t116 = (t115 >= 0.0f) ? m82 : t114;
         m85 = t113;
         m84 = t116;
        }
        f32 t117 = t11 * m85;
        f32 t118 = m83 - t117;
        f32 t119 = (t118 >= 0.0f) ? t117 : m83;
        m89 = m84;
        m90 = t119;
        goto tail10;
       }
       {
        if ((!(v52 < t106)) ? !(v52 > t105) : 0) {
         m89 = m82;
         m90 = m83;
         goto tail10;
        }
        m124 = t24;
        goto tail11;
       }
       tail10:;
       {
        f32 t120 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), 2);
        f32 t121 = __builtin_bit_cast(f32, v47);
        f32 v53 = At<f32>(a1, 0x8);
        f32 m102;
        f32 m100;
        u32 m115;
        if (!(t18 < 9.999999747378752e-06f)) {
         f32 m96;
         f32 m95;
         if (!(t14 < 0.0f)) {
          f32 t122 = t120 - v53;
          f32 t123 = t121 - v53;
          f32 t124 = t14 * t122;
          f32 t125 = m89 - t124;
          f32 t126 = (t125 >= 0.0f) ? m89 : t124;
          m96 = t123;
          m95 = t126;
         } else {
          f32 t127 = t121 - v53;
          f32 t128 = t120 - v53;
          f32 t129 = t14 * t127;
          f32 t130 = m89 - t129;
          f32 t131 = (t130 >= 0.0f) ? m89 : t129;
          m96 = t128;
          m95 = t131;
         }
         f32 t132 = t14 * m96;
         f32 t133 = m90 - t132;
         f32 t134 = (t133 >= 0.0f) ? t132 : m90;
         m102 = t134;
         m100 = m95;
         goto tail12;
        }
        {
         if ((!(v53 < t120)) ? !(v53 > t121) : 0) {
          m102 = m90;
          m100 = m89;
          goto tail12;
         }
         m115 = t24;
         goto tail13;
        }
        tail12:;
        {
         u32 m107;
         if ((!(m102 <= 0.0f)) ? m102 < m100 : 1) {
          m107 = t24;
         } else {
          u64 t135 = (u64)(s32)t24;
          u64 t136 = (u64)((loc38 + 0x48)) + (t135 << 3);
          At<u64>((void*)t136, 0x0) = v46;
          At<u32>(loc38, 0x40) = (u32)l7;
          m107 = (u32)l7;
         }
         m115 = m107;
        }
        tail13:;
        m124 = m115;
       }
       tail11:;
       m130 = m124;
      }
      tail9:;
      m136 = m130;
     }
     m139 = m136;
    }
    u64 v54 = At<u64>((void*)v14, 0x28);
    u32 m202;
    if (v54 == 0) {
     m202 = m139;
    } else {
     u32 v55 = At<u32>((void*)v54, 0x1C);
     f64 v56 = At<f64>((void*)v54, 0x14);
     f64 t137 = __builtin_bit_cast(f64, (u64)v55);
     u64 v57 = At<u64>((void*)v54, 0x8);
     u64 v58 = At<u64>((void*)v54, 0x10);
     v4f t138 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t137, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0))), 1));
     v4f t139 = vreinterpretq_f32_u32(vcgtq_f32(l2, t138));
     v4f t140 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), l1));
     v4f t141 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t139), vreinterpretq_u32_f32(t140)));
     v4f t142 = vsetq_lane_f32(0.0f, t141, 3);
     v4f t143 = vextq_f32(t142, t142, 2);
     v4f t144 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t143), vreinterpretq_u32_f32(t141)))), vdup_n_f32(0));
     v4f t145 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t144)), vget_low_u32(vreinterpretq_u32_f32(t144))), vdup_n_u32(0)));
     u32 t146 = __builtin_bit_cast(u32, vgetq_lane_f32(t145, 0));
     u32 m197;
     if (t146 != 0) {
      m197 = m139;
     } else {
      f32 v59 = At<f32>(a1, 0x0);
      f32 m142;
      f32 m143;
      u32 m191;
      if (!(t16 < 9.999999747378752e-06f)) {
       f32 m140;
       f32 m141;
       if (!(t8 < 0.0f)) {
        f32 t147 = __builtin_bit_cast(f32, (u32)v57) - v59;
        f32 t148 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v56)) - v59;
        m140 = t147;
        m141 = t148;
       } else {
        f32 t149 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v56)) - v59;
        f32 t150 = __builtin_bit_cast(f32, (u32)v57) - v59;
        m140 = t149;
        m141 = t150;
       }
       f32 t151 = t8 * m140;
       f32 t152 = vgetq_lane_f32(l3, 0) - t151;
       f32 t153 = (t152 >= 0.0f) ? vgetq_lane_f32(l3, 0) : t151;
       f32 t154 = t8 * m141;
       f32 t155 = v11 - t154;
       f32 t156 = (t155 >= 0.0f) ? t154 : v11;
       m142 = t153;
       m143 = t156;
       goto tail14;
      }
      {
       if ((!(v59 < __builtin_bit_cast(f32, (u32)v57))) ? !(v59 > __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v56))) : 0) {
        m142 = 0.0f;
        m143 = v11;
        goto tail14;
       }
       m191 = m139;
       goto tail15;
      }
      tail14:;
      {
       f32 t157 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v56, vdupq_n_f64(0), 0)), 1);
       f32 t158 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 1);
       f32 v60 = At<f32>(a1, 0x4);
       f32 m149;
       f32 m150;
       u32 m185;
       if (!(t17 < 9.999999747378752e-06f)) {
        f32 m145;
        f32 m144;
        if (!(t11 < 0.0f)) {
         f32 t159 = t158 - v60;
         f32 t160 = t157 - v60;
         f32 t161 = t11 * t159;
         f32 t162 = m142 - t161;
         f32 t163 = (t162 >= 0.0f) ? m142 : t161;
         m145 = t160;
         m144 = t163;
        } else {
         f32 t164 = t157 - v60;
         f32 t165 = t158 - v60;
         f32 t166 = t11 * t164;
         f32 t167 = m142 - t166;
         f32 t168 = (t167 >= 0.0f) ? m142 : t166;
         m145 = t165;
         m144 = t168;
        }
        f32 t169 = t11 * m145;
        f32 t170 = m143 - t169;
        f32 t171 = (t170 >= 0.0f) ? t169 : m143;
        m149 = m144;
        m150 = t171;
        goto tail16;
       }
       {
        if ((!(v60 < t158)) ? !(v60 > t157) : 0) {
         m149 = m142;
         m150 = m143;
         goto tail16;
        }
        m185 = m139;
        goto tail17;
       }
       tail16:;
       {
        f32 t172 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 2);
        f32 t173 = __builtin_bit_cast(f32, v55);
        f32 v61 = At<f32>(a1, 0x8);
        f32 m161;
        f32 m160;
        u32 m176;
        if (!(t18 < 9.999999747378752e-06f)) {
         f32 m156;
         f32 m155;
         if (!(t14 < 0.0f)) {
          f32 t174 = t172 - v61;
          f32 t175 = t173 - v61;
          f32 t176 = t14 * t174;
          f32 t177 = m149 - t176;
          f32 t178 = (t177 >= 0.0f) ? m149 : t176;
          m156 = t175;
          m155 = t178;
         } else {
          f32 t179 = t173 - v61;
          f32 t180 = t172 - v61;
          f32 t181 = t14 * t179;
          f32 t182 = m149 - t181;
          f32 t183 = (t182 >= 0.0f) ? m149 : t181;
          m156 = t180;
          m155 = t183;
         }
         f32 t184 = t14 * m156;
         f32 t185 = m150 - t184;
         f32 t186 = (t185 >= 0.0f) ? t184 : m150;
         m161 = t186;
         m160 = m155;
         goto tail18;
        }
        {
         if ((!(v61 < t172)) ? !(v61 > t173) : 0) {
          m161 = m150;
          m160 = m149;
          goto tail18;
         }
         m176 = m139;
         goto tail19;
        }
        tail18:;
        {
         u32 m168;
         if (m161 <= 0.0f) {
          m168 = m139;
         } else {
          u32 m166;
          if (m161 < m160) {
           m166 = m139;
          } else {
           u64 t187 = (u64)((loc38 + 0x48)) + ((u64)(s32)m139 << 3);
           At<u64>((void*)t187, 0x0) = v54;
           u32 v62 = At<u32>(loc38, 0x40);
           u32 t188 = (u32)(v62 + 0x1u);
           At<u32>(loc38, 0x40) = t188;
           m166 = t188;
          }
          m168 = m166;
         }
         m176 = m168;
        }
        tail19:;
        m185 = m176;
       }
       tail17:;
       m191 = m185;
      }
      tail15:;
      m197 = m191;
     }
     m202 = m197;
    }
    m211 = m202;
    m212 = l6;
    m205 = l1;
    m206 = l2;
    m207 = l3;
    m208 = l5;
   }
   if (m211 == 0) {
    m217 = m208;
    break;
   } else {
    if ((u32)m212 != 0x80u) {
     v4f nl1 = m205;
     v4f nl2 = m206;
     v4f nl3 = m207;
     u64 nl5 = m208;
     u64 nl6 = m212;
     u64 nl7 = (u64)m211;
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     l5 = nl5;
     l6 = nl6;
     l7 = nl7;
     continue;
    } else {
     m217 = m208;
     break;
    }
   }
  }
  m226 = m217;
 }
 return m226;
}
