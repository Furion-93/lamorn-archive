// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE2C0[] __asm__("g_71013BE2C0");
extern u8 G_71013BE484[] __asm__("g_71013BE484");
extern u8 G_71013BE53C[] __asm__("g_71013BE53C");
extern u8 G_71013BE540[] __asm__("g_71013BE540");
extern u8 G_71013BE544[] __asm__("g_71013BE544");
extern u8 G_71013BE5AC[] __asm__("g_71013BE5AC");
extern u8 G_71013BE5B0[] __asm__("g_71013BE5B0");
extern u8 G_71013BE658[] __asm__("g_71013BE658");
extern u8 G_71013BE6C4[] __asm__("g_71013BE6C4");
extern u8 G_71013BE6C8[] __asm__("g_71013BE6C8");
extern u8 G_71013BE6F8[] __asm__("g_71013BE6F8");
extern u8 G_71013BE804[] __asm__("g_71013BE804");
extern u8 G_71013BE8B4[] __asm__("g_71013BE8B4");
extern u8 G_71013BE8B8[] __asm__("g_71013BE8B8");
extern u8 G_71013BE90C[] __asm__("g_71013BE90C");
extern u8 G_71013BE96C[] __asm__("g_71013BE96C");
extern u8 G_71013BEA14[] __asm__("g_71013BEA14");
extern u8 G_71013BEAD0[] __asm__("g_71013BEAD0");
extern u8 G_71013BEB40[] __asm__("g_71013BEB40");
extern u8 G_71013BEB44[] __asm__("g_71013BEB44");
extern u8 G_71013BEB94[] __asm__("g_71013BEB94");
extern u8 G_71013BEE68[] __asm__("g_71013BEE68");
extern u8 G_71013BEE6C[] __asm__("g_71013BEE6C");
extern u8 G_71013BEEC4[] __asm__("g_71013BEEC4");
extern u8 G_71013BEF18[] __asm__("g_71013BEF18");
extern u8 G_71013BEF28[] __asm__("g_71013BEF28");
extern u8 G_71013BEF2C[] __asm__("g_71013BEF2C");
extern u8 G_71013BEF9C[] __asm__("g_71013BEF9C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_710009CC40(void*, u32, void*, f32, f32, f32) __asm__("Fn_710009CC40");
u64 Fn_7100344C90(void*, void*) __asm__("Fn_7100344C90");
u64 Fn_71003450D8(void*, void*) __asm__("Fn_71003450D8");
f32 Fn_Init343B34(void*, u32, f32, f32, f32) __asm__("_Z10Init343B34P9Obj343B34mfff");
f32 Fn_Init3448D4(void*, u32, f32, f32, f32) __asm__("_Z10Init3448D4P9Obj3448D4mfff");
f32 Fn_Init344CF4(void*, u32, f32, f32, f32) __asm__("_Z10Init344CF4P9Obj344CF4mfff");
u64 Fn_SlotParams_Reserve(void*, u64) __asm__("_ZN10SlotParams7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3427AC {
 u8 mPad0[0x8];
 u8 mUnk08;  // 0x08
 u8 mPad9[0x27];
 u32 mUnk30;  // 0x30
 u8 mPad34[0x4];
 u64 mUnk38;  // 0x38
 u32 mUnk40;  // 0x40
 u8 mPad44[0xC];
 u32 mUnk50;  // 0x50
 u32 mUnk54;  // 0x54
 u64 mUnk58;  // 0x58
 u32 mUnk60;  // 0x60
 u32 mUnk64;  // 0x64
 u64 mUnk68;  // 0x68
 u8 mPad70[0x38];
 f32 mUnkA8;  // 0xA8
 u8 mPadAC[0x4];
 u32 mUnkB0;  // 0xB0
};

u64 Fn_71003427AC(Obj3427AC* self, u64 a1) __asm__("Fn_71003427AC");

// 0x71003427AC
u64 Fn_71003427AC(Obj3427AC* self, u64 a1) {
 alignas(16) u8 frame[0x170];
 At<u32>(frame, 0x12C) = 0x0;
 self->mUnk50 = 0x0;
 u32 v0 = self->mUnk30;
 u32 v1 = self->mUnk54;
 self->mUnk60 = 0x0;
 u32 m10;
 u64 m8;
 u64 m9;
 if (v1 < v0) {
  u64 t0 = (u64)(s32)v0;  // cold
  u64 t1 = (u64)(t0 << 2);  // cold
  u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);  // cold
  u64 v2 = self->mUnk58;  // cold
  u64 v3 = (u64)(s32)self->mUnk50;  // cold
  u64 m2;  // cold
  if ((u32)v3 != 0) {  // cold
   u64 t2 = (u64)(v3 << 2);  // cold
   u8* l0 = (u8*)(v2);  // cold
   u64 l2 = r0;  // cold
   u8* e1 = (u8*)((u64)(l0 + (t2)));
   for (;;) {  // cold
    f32 v4 = At<f32>(l0, 0x0);  // cold
    At<f32>((void*)l2, 0x0) = v4;  // cold
    u8* nl0 = l0 + 0x4;
    if (nl0 != e1) {  // cold
     u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
     l0 = nl0;  // cold
     l2 = nl2;  // cold
     continue;
    } else {
     break;
    }
   }
   u64 v5 = self->mUnk58;  // cold
   m2 = v5;  // cold
  } else {
   m2 = v2;  // cold
  }
  u64 m6;  // cold
  u64 m7;  // cold
  if (m2 != 0) {  // cold
   u64 v6 = At<u64>(G_710182C348, 0x10);  // cold
   u64 v7 = At<u64>(G_710182C348, 0);  // cold
   u64 t4 = (u64)(m2 - v7);  // cold
   u64 t5 = (u64)(t4 >> 17);  // cold
   u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);  // cold
   u64 t7 = (u64)((u8*)v6) + t6;  // cold
   u64 v8 = At<u64>((void*)t7, 0x0);  // cold
   u64 v9 = At<u64>(G_710182C348, 0x20);  // cold
   u64 t8 = (u64)((v8 == 0x0ull) ? v9 : v8);  // cold
   u64 m4;  // cold
   u64 m5;  // cold
   if (t8 == 0) {  // cold
    m4 = t8;  // cold
    m5 = m2;  // cold
   } else {
    u64 v10 = At<u64>((void*)t8, 0x0);  // cold
    u64 v11 = At<u64>((void*)v10, 0x30);  // cold
    Pair2 p1 = ((Pair2 (*)(u64, u64, f32))v11)(t8, m2, JUNK_S(0));  // cold
    u64 r1 = p1.x;  // cold
    u64 y1 = p1.y;  // cold
    m4 = r1;  // cold
    m5 = y1;  // cold
   }
   m6 = m4;  // cold
   m7 = m5;  // cold
  } else {
   m6 = r0;  // cold
   m7 = m2;  // cold
  }
  self->mUnk54 = v0;  // cold
  u32 v12 = self->mUnk30;  // cold
  self->mUnk58 = r0;  // cold
  m10 = v12;  // cold
  m8 = m6;  // cold
  m9 = m7;  // cold
 } else {
  m10 = v0;
  m8 = (u64)(u64)self;
  m9 = a1;
 }
 u32 v13 = self->mUnk64;
 u32 m21;
 u64 m19;
 u64 m20;
 if (v13 < m10) {
  u64 t9 = (u64)((u64)((s64)(u64)((u64)m10 << 32) >> 32) << 2);  // cold
  u64 r2 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // cold
  u64 v14 = self->mUnk68;  // cold
  u64 v15 = (u64)(s32)self->mUnk60;  // cold
  u64 m13;  // cold
  if ((u32)v15 != 0) {  // cold
   u64 t10 = (u64)(v15 << 2);  // cold
   u64 l3 = v14;  // cold
   u8* l5 = (u8*)r2;  // cold
   u8* e4 = (u8*)((u64)(l5 + (t10)));
   for (;;) {  // cold
    f32 v16 = At<f32>((void*)l3, 0x0);  // cold
    At<f32>(l5, 0x0) = v16;  // cold
    if (l5 + 0x4 != e4) {  // cold
     u64 nl3 = (u64)((u64)l3 + 0x4);  // cold
     u8* nl5 = l5 + 0x4;  // cold
     l3 = nl3;  // cold
     l5 = nl5;  // cold
     continue;
    } else {
     break;
    }
   }
   u64 v17 = self->mUnk68;  // cold
   m13 = v17;  // cold
  } else {
   m13 = v14;  // cold
  }
  u64 m17;  // cold
  u64 m18;  // cold
  if (m13 != 0) {  // cold
   u64 v18 = At<u64>(G_710182C348, 0x10);  // cold
   u64 v19 = At<u64>(G_710182C348, 0);  // cold
   u64 t12 = (u64)(m13 - v19);  // cold
   u64 t13 = (u64)(t12 >> 17);  // cold
   u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);  // cold
   u64 t15 = (u64)((u8*)v18) + t14;  // cold
   u64 v20 = At<u64>((void*)t15, 0x0);  // cold
   u64 v21 = At<u64>(G_710182C348, 0x20);  // cold
   u64 t16 = (u64)((v20 == 0x0ull) ? v21 : v20);  // cold
   u64 m15;  // cold
   u64 m16;  // cold
   if (t16 == 0) {  // cold
    m15 = t16;  // cold
    m16 = m13;  // cold
   } else {
    u64 v22 = At<u64>((void*)t16, 0x0);  // cold
    u64 v23 = At<u64>((void*)v22, 0x30);  // cold
    Pair2 p3 = ((Pair2 (*)(u64, u64, f32))v23)(t16, m13, JUNK_S(0));  // cold
    u64 r3 = p3.x;  // cold
    u64 y3 = p3.y;  // cold
    m15 = r3;  // cold
    m16 = y3;  // cold
   }
   m17 = m15;  // cold
   m18 = m16;  // cold
  } else {
   m17 = r2;  // cold
   m18 = m13;  // cold
  }
  self->mUnk64 = m10;  // cold
  u32 v24 = self->mUnk30;  // cold
  self->mUnk68 = r2;  // cold
  m21 = v24;  // cold
  m19 = m17;  // cold
  m20 = m18;  // cold
 } else {
  m21 = m10;
  m19 = m8;
  m20 = m9;
 }
 u64 m297;
 if ((s32)m21 < (s32)0x2u) {
  u64 m22;  // cold
  if (m21 != 0x1u) {  // cold
   m22 = m19;  // cold
  } else {
   At<u32>(frame, 0x9C) = 0x0;  // cold
   Fn_71003450D8((u8*)self + 0x50, (frame + 0x9C));  // cold
   At<u32>(frame, 0x9C) = 0x0;  // cold
   u64 r5 = Fn_71003450D8((u8*)self + 0x60, (frame + 0x9C));  // cold
   m22 = r5;  // cold
  }
  m297 = m22;  // cold
 } else {
  [[gnu::nodebug]] f32 m286;
  u64 m290;
  u64 m293;
  u64 m281;
  if (m21 == 0x2u) {
   u32 v25 = self->mUnk50;  // cold
   u32 v26 = self->mUnk54;  // cold
   u32 m26;  // cold
   u64 m24;  // cold
   if ((s32)v25 >= (s32)v26) {  // cold
    u32 t17 = (u32)(v26 << 1);  // cold
    u32 t18 = (u32)((v26 == 0x0u) ? 0x4u : t17);  // cold
    u64 t19 = (u64)(s32)t18;  // cold
    u64 r6 = Fn_SlotParams_Reserve((u8*)self + 0x50, t19);  // cold
    u32 v27 = self->mUnk50;  // cold
    m26 = v27;  // cold
    m24 = r6;  // cold
   } else {
    m26 = v25;  // cold
    m24 = m19;  // cold
   }
   f32 v28 = At<f32>(frame, 0x12C);  // cold
   u32 t20 = (u32)(m26 + 0x1u);  // cold
   self->mUnk50 = t20;  // cold
   u64 v29 = self->mUnk58;  // cold
   u64 t21 = (u64)((u8*)v29) + ((u64)(s32)m26 << 2);  // cold
   At<f32>((void*)t21, 0x0) = v28;  // cold
   u32 v30 = self->mUnk60;  // cold
   u32 v31 = self->mUnk64;  // cold
   u32 m30;  // cold
   u64 m28;  // cold
   if ((s32)v30 >= (s32)v31) {  // cold
    u32 t22 = (u32)(v31 << 1);  // cold
    u32 t23 = (u32)((v31 == 0x0u) ? 0x4u : t22);  // cold
    u64 t24 = (u64)(s32)t23;  // cold
    u64 r7 = Fn_SlotParams_Reserve((u8*)self + 0x60, t24);  // cold
    u32 v32 = self->mUnk60;  // cold
    m30 = v32;  // cold
    m28 = r7;  // cold
   } else {
    m30 = v30;  // cold
    m28 = m24;  // cold
   }
   f32 v33 = At<f32>(frame, 0x12C);  // cold
   u32 t25 = (u32)(m30 + 0x1u);  // cold
   self->mUnk60 = t25;  // cold
   u64 v34 = self->mUnk68;  // cold
   u64 t26 = (u64)((u8*)v34) + ((u64)(s32)m30 << 2);  // cold
   At<f32>((void*)t26, 0x0) = v33;  // cold
   u64 v35 = self->mUnk38;  // cold
   f32 v36 = At<f32>((void*)v35, 0x0);  // cold
   f32 v37 = At<f32>((void*)v35, 0x4);  // cold
   f32 v38 = At<f32>((void*)v35, 0x8);  // cold
   f32 v39 = At<f32>((void*)v35, 0xC);  // cold
   f32 t27 = v39 - v36;  // cold
   f32 v40 = At<f32>((void*)v35, 0x10);  // cold
   f32 v41 = At<f32>((void*)v35, 0x14);  // cold
   f32 t28 = v40 - v37;  // cold
   f32 t29 = v41 - v38;  // cold
   [[gnu::nodebug]] f32 t30 = t27 * t27;  // cold
   [[gnu::nodebug]] f32 t31 = __builtin_elementwise_fma(t28, t28, t30);  // cold
   [[gnu::nodebug]] f32 t32 = __builtin_elementwise_fma(t29, t29, t31);  // cold
   [[gnu::nodebug]] f32 m31;  // cold
   if (!(t32 > 0.0f)) {  // cold
    m31 = 0.0f;  // cold
   } else {
    v4f t33 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
    f64 v42 = At<f64>(G_71013BF2E0, 0);  // cold
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t33, 0);  // cold
    v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t34, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
    v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t35)), vdup_n_f32(0));  // cold
    [[gnu::nodebug]] v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));  // cold
    v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));  // cold
    [[gnu::nodebug]] v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));  // cold
    [[gnu::nodebug]] v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));  // cold
    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t35), vget_low_f32(t40)), vdup_n_f32(0));  // cold
    [[gnu::nodebug]] v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));  // cold
    [[gnu::nodebug]] f32 t43 = t32 * vgetq_lane_f32(t42, 0);  // cold
    m31 = t43;  // cold
   }
   f32 v43 = At<f32>(frame, 0x12C);  // cold
   f32 t44 = m31 + v43;  // cold
   At<f32>(frame, 0x12C) = t44;  // cold
   u32 v44 = self->mUnk50;  // cold
   u32 v45 = self->mUnk54;  // cold
   u32 m42;  // cold
   u64 m40;  // cold
   if ((s32)v44 >= (s32)v45) {  // cold
    u32 t45 = (u32)(v45 << 1);  // cold
    u32 t46 = (u32)((v45 == 0x0u) ? 0x4u : t45);  // cold
    u64 t47 = (u64)(s32)t46;  // cold
    u64 r8 = Fn_SlotParams_Reserve((u8*)self + 0x50, t47);  // cold
    u32 v46 = self->mUnk50;  // cold
    m42 = v46;  // cold
    m40 = r8;  // cold
   } else {
    m42 = v44;  // cold
    m40 = m28;  // cold
   }
   u64 v47 = self->mUnk58;  // cold
   u32 t48 = (u32)(m42 + 0x1u);  // cold
   self->mUnk50 = t48;  // cold
   u64 t49 = (u64)((u8*)v47) + ((u64)(s32)m42 << 2);  // cold
   At<f32>((void*)t49, 0x0) = t44;  // cold
   u32 v48 = self->mUnk60;  // cold
   u32 v49 = self->mUnk64;  // cold
   u32 m49;  // cold
   u64 m47;  // cold
   if ((s32)v48 >= (s32)v49) {  // cold
    u32 t50 = (u32)(v49 << 1);  // cold
    u32 t51 = (u32)((v49 == 0x0u) ? 0x4u : t50);  // cold
    u64 t52 = (u64)(s32)t51;  // cold
    u64 r9 = Fn_SlotParams_Reserve((u8*)self + 0x60, t52);  // cold
    u32 v50 = self->mUnk60;  // cold
    m49 = v50;  // cold
    m47 = r9;  // cold
   } else {
    m49 = v48;  // cold
    m47 = m40;  // cold
   }
   f32 v51 = At<f32>(frame, 0x12C);  // cold
   u32 t53 = (u32)(m49 + 0x1u);  // cold
   self->mUnk60 = t53;  // cold
   u64 v52 = self->mUnk68;  // cold
   u64 t54 = (u64)((u8*)v52) + ((u64)(s32)m49 << 2);  // cold
   At<f32>((void*)t54, 0x0) = v51;  // cold
   u32 v53 = (u32)self->mUnk08;  // cold
   if (!(((v53 >> 0) & 1) == 0)) {  // cold
    f32 v54 = At<f32>(frame, 0x12C);  // cold
    f32 t55 = v54 + v54;  // cold
    m286 = t55;  // cold
    m290 = m47;  // cold
    goto tail0;  // cold
   }
   m281 = m47;  // cold
  } else {
   u32 v55 = self->mUnkB0;
   v4f t56 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
   At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 0);
   At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t56), 1);
   u64 m276;
   if (v55 != 0x3u) {
    u64 m172;  // cold
    if (v55 > 0x4u) {  // cold
     m172 = m19;  // cold
    } else {
     u64 m168;  // cold
     switch (v55) {  // cold
     case 3:
      {
       m168 = m19;  // cold
      }
      break;
     case 4:
      {
       [[gnu::nodebug]] f32 m61;  // cold
       u64 m62;  // cold
       u64 l6 = m19;  // cold
       u64 l7 = m20;  // cold
       u64 l8 = 0x0;  // cold
       for (;;) {  // cold
        u32 v56 = self->mUnk50;  // cold
        u32 v57 = self->mUnk54;  // cold
        u32 m52;  // cold
        if ((s32)v56 >= (s32)v57) {  // cold
         u32 t57 = (u32)(v57 << 1);  // cold
         u32 t58 = (u32)((v57 == 0x0u) ? 0x4u : t57);  // cold
         u64 t59 = (u64)(s32)t58;  // cold
         Fn_SlotParams_Reserve((u8*)self + 0x50, t59);  // cold
         u32 v58 = self->mUnk50;  // cold
         m52 = v58;  // cold
        } else {
         m52 = v56;  // cold
        }
        f32 v59 = At<f32>(frame, 0x12C);  // cold
        u32 t60 = (u32)(m52 + 0x1u);  // cold
        self->mUnk50 = t60;  // cold
        u64 v60 = self->mUnk58;  // cold
        u64 t61 = (u64)((u8*)v60) + ((u64)(s32)m52 << 2);  // cold
        At<f32>((void*)t61, 0x0) = v59;  // cold
        u32 v61 = self->mUnk60;  // cold
        u32 v62 = self->mUnk64;  // cold
        u32 m56;  // cold
        if ((s32)v61 >= (s32)v62) {  // cold
         u32 t62 = (u32)(v62 << 1);  // cold
         u32 t63 = (u32)((v62 == 0x0u) ? 0x4u : t62);  // cold
         u64 t64 = (u64)(s32)t63;  // cold
         Fn_SlotParams_Reserve((u8*)self + 0x60, t64);  // cold
         u32 v63 = self->mUnk60;  // cold
         m56 = v63;  // cold
        } else {
         m56 = v61;  // cold
        }
        f32 v64 = At<f32>(frame, 0x12C);  // cold
        u32 t65 = (u32)(m56 + 0x1u);  // cold
        u64 v65 = self->mUnk68;  // cold
        self->mUnk60 = t65;  // cold
        u64 t66 = (u64)((u8*)v65) + ((u64)(s32)m56 << 2);  // cold
        At<f32>((void*)t66, 0x0) = v64;  // cold
        f32 r12 = Fn_Init343B34(self, (u64)(u32)l8, v64, JUNK_S(1), JUNK_S(2));  // cold
        u64 xj12_0 = JUNK_X(0);  // cold
        u64 xj12_1 = JUNK_X(1);  // cold
        f32 v66 = At<f32>(frame, 0x12C);  // cold
        u32 t67 = (u32)((u32)l8 + 0x1u);  // cold
        f32 t68 = r12 + v66;  // cold
        u32 v67 = self->mUnk30;  // cold
        u32 t69 = (u32)(v67 - 0x1u);  // cold
        At<f32>(frame, 0x12C) = t68;  // cold
        if ((s32)t67 < (s32)t69) {  // cold
         u64 nl6 = xj12_0;  // cold
         u64 nl7 = xj12_1;  // cold
         u64 nl8 = (u64)t67;  // cold
         l6 = nl6;  // cold
         l7 = nl7;  // cold
         l8 = nl8;  // cold
         continue;
        } else {
         m61 = t68;  // cold
         m62 = xj12_0;  // cold
         break;
        }
       }
       u32 v68 = self->mUnk50;  // cold
       u32 v69 = self->mUnk54;  // cold
       u32 m72;  // cold
       u64 m70;  // cold
       if ((s32)v68 >= (s32)v69) {  // cold
        u32 t70 = (u32)(v69 << 1);  // cold
        u32 t71 = (u32)((v69 == 0x0u) ? 0x4u : t70);  // cold
        u64 t72 = (u64)(s32)t71;  // cold
        u64 r13 = Fn_SlotParams_Reserve((u8*)self + 0x50, t72);  // cold
        u32 v70 = self->mUnk50;  // cold
        m72 = v70;  // cold
        m70 = r13;  // cold
       } else {
        m72 = v68;  // cold
        m70 = m62;  // cold
       }
       u64 v71 = self->mUnk58;  // cold
       u32 t73 = (u32)(m72 + 0x1u);  // cold
       self->mUnk50 = t73;  // cold
       u64 t74 = (u64)((u8*)v71) + ((u64)(s32)m72 << 2);  // cold
       At<f32>((void*)t74, 0x0) = m61;  // cold
       u32 v72 = self->mUnk60;  // cold
       u32 v73 = self->mUnk64;  // cold
       u32 m79;  // cold
       u64 m77;  // cold
       if ((s32)v72 >= (s32)v73) {  // cold
        u32 t75 = (u32)(v73 << 1);  // cold
        u32 t76 = (u32)((v73 == 0x0u) ? 0x4u : t75);  // cold
        u64 t77 = (u64)(s32)t76;  // cold
        u64 r14 = Fn_SlotParams_Reserve((u8*)self + 0x60, t77);  // cold
        u32 v74 = self->mUnk60;  // cold
        m79 = v74;  // cold
        m77 = r14;  // cold
       } else {
        m79 = v72;  // cold
        m77 = m70;  // cold
       }
       f32 v75 = At<f32>(frame, 0x12C);  // cold
       u32 t78 = (u32)(m79 + 0x1u);  // cold
       self->mUnk60 = t78;  // cold
       u64 v76 = self->mUnk68;  // cold
       u64 t79 = (u64)((u8*)v76) + ((u64)(s32)m79 << 2);  // cold
       At<f32>((void*)t79, 0x0) = v75;  // cold
       u32 v77 = (u32)self->mUnk08;  // cold
       if (!(((v77 >> 0) & 1) == 0)) {  // cold
        u32 v78 = self->mUnk30;  // cold
        u32 t80 = (u32)(v78 - 0x1u);  // cold
        f32 r15 = Fn_Init343B34(self, (u64)t80, v75, JUNK_S(1), JUNK_S(2));  // cold
        u64 xj15_0 = JUNK_X(0);  // cold
        f32 v79 = At<f32>(frame, 0x12C);  // cold
        f32 t81 = r15 + v79;  // cold
        m286 = t81;  // cold
        m290 = xj15_0;  // cold
        goto tail0;  // cold
       }
       m168 = m77;  // cold
      }
      break;
     case 1:
      {
       [[gnu::nodebug]] f32 m91;  // cold
       u64 m92;  // cold
       u64 l9 = m19;  // cold
       u64 l10 = m20;  // cold
       u64 l11 = 0x0;  // cold
       for (;;) {  // cold
        u32 v80 = self->mUnk50;  // cold
        u32 v81 = self->mUnk54;  // cold
        u32 m82;  // cold
        if ((s32)v80 >= (s32)v81) {  // cold
         u32 t82 = (u32)(v81 << 1);  // cold
         u32 t83 = (u32)((v81 == 0x0u) ? 0x4u : t82);  // cold
         u64 t84 = (u64)(s32)t83;  // cold
         Fn_SlotParams_Reserve((u8*)self + 0x50, t84);  // cold
         u32 v82 = self->mUnk50;  // cold
         m82 = v82;  // cold
        } else {
         m82 = v80;  // cold
        }
        f32 v83 = At<f32>(frame, 0x12C);  // cold
        u32 t85 = (u32)(m82 + 0x1u);  // cold
        self->mUnk50 = t85;  // cold
        u64 v84 = self->mUnk58;  // cold
        u64 t86 = (u64)((u8*)v84) + ((u64)(s32)m82 << 2);  // cold
        At<f32>((void*)t86, 0x0) = v83;  // cold
        u32 v85 = self->mUnk60;  // cold
        u32 v86 = self->mUnk64;  // cold
        u32 m86;  // cold
        if ((s32)v85 >= (s32)v86) {  // cold
         u32 t87 = (u32)(v86 << 1);  // cold
         u32 t88 = (u32)((v86 == 0x0u) ? 0x4u : t87);  // cold
         u64 t89 = (u64)(s32)t88;  // cold
         Fn_SlotParams_Reserve((u8*)self + 0x60, t89);  // cold
         u32 v87 = self->mUnk60;  // cold
         m86 = v87;  // cold
        } else {
         m86 = v85;  // cold
        }
        f32 v88 = At<f32>(frame, 0x12C);  // cold
        u32 t90 = (u32)(m86 + 0x1u);  // cold
        u64 v89 = self->mUnk68;  // cold
        self->mUnk60 = t90;  // cold
        u64 t91 = (u64)((u8*)v89) + ((u64)(s32)m86 << 2);  // cold
        At<f32>((void*)t91, 0x0) = v88;  // cold
        f32 r18 = Fn_Init344CF4(self, (u64)(u32)l11, v88, JUNK_S(1), JUNK_S(2));  // cold
        u64 xj18_0 = JUNK_X(0);  // cold
        u64 xj18_1 = JUNK_X(1);  // cold
        f32 v90 = At<f32>(frame, 0x12C);  // cold
        u32 t92 = (u32)((u32)l11 + 0x1u);  // cold
        f32 t93 = r18 + v90;  // cold
        u32 v91 = self->mUnk30;  // cold
        u32 t94 = (u32)(v91 - 0x1u);  // cold
        At<f32>(frame, 0x12C) = t93;  // cold
        if ((s32)t92 < (s32)t94) {  // cold
         u64 nl9 = xj18_0;  // cold
         u64 nl10 = xj18_1;  // cold
         u64 nl11 = (u64)t92;  // cold
         l9 = nl9;  // cold
         l10 = nl10;  // cold
         l11 = nl11;  // cold
         continue;
        } else {
         m91 = t93;  // cold
         m92 = xj18_0;  // cold
         break;
        }
       }
       u32 v92 = self->mUnk50;  // cold
       u32 v93 = self->mUnk54;  // cold
       u32 m102;  // cold
       u64 m100;  // cold
       if ((s32)v92 >= (s32)v93) {  // cold
        u32 t95 = (u32)(v93 << 1);  // cold
        u32 t96 = (u32)((v93 == 0x0u) ? 0x4u : t95);  // cold
        u64 t97 = (u64)(s32)t96;  // cold
        u64 r19 = Fn_SlotParams_Reserve((u8*)self + 0x50, t97);  // cold
        u32 v94 = self->mUnk50;  // cold
        m102 = v94;  // cold
        m100 = r19;  // cold
       } else {
        m102 = v92;  // cold
        m100 = m92;  // cold
       }
       u64 v95 = self->mUnk58;  // cold
       u32 t98 = (u32)(m102 + 0x1u);  // cold
       self->mUnk50 = t98;  // cold
       u64 t99 = (u64)((u8*)v95) + ((u64)(s32)m102 << 2);  // cold
       At<f32>((void*)t99, 0x0) = m91;  // cold
       u32 v96 = self->mUnk60;  // cold
       u32 v97 = self->mUnk64;  // cold
       u32 m109;  // cold
       u64 m107;  // cold
       if ((s32)v96 >= (s32)v97) {  // cold
        u32 t100 = (u32)(v97 << 1);  // cold
        u32 t101 = (u32)((v97 == 0x0u) ? 0x4u : t100);  // cold
        u64 t102 = (u64)(s32)t101;  // cold
        u64 r20 = Fn_SlotParams_Reserve((u8*)self + 0x60, t102);  // cold
        u32 v98 = self->mUnk60;  // cold
        m109 = v98;  // cold
        m107 = r20;  // cold
       } else {
        m109 = v96;  // cold
        m107 = m100;  // cold
       }
       f32 v99 = At<f32>(frame, 0x12C);  // cold
       u32 t103 = (u32)(m109 + 0x1u);  // cold
       self->mUnk60 = t103;  // cold
       u64 v100 = self->mUnk68;  // cold
       u64 t104 = (u64)((u8*)v100) + ((u64)(s32)m109 << 2);  // cold
       At<f32>((void*)t104, 0x0) = v99;  // cold
       u32 v101 = (u32)self->mUnk08;  // cold
       if (!(((v101 >> 0) & 1) == 0)) {  // cold
        u32 v102 = self->mUnk30;  // cold
        u32 t105 = (u32)(v102 - 0x1u);  // cold
        f32 r21 = Fn_Init344CF4(self, (u64)t105, v99, JUNK_S(1), JUNK_S(2));  // cold
        u64 xj21_0 = JUNK_X(0);  // cold
        f32 v103 = At<f32>(frame, 0x12C);  // cold
        f32 t106 = r21 + v103;  // cold
        m286 = t106;  // cold
        m290 = xj21_0;  // cold
        goto tail0;  // cold
       }
       m168 = m107;  // cold
      }
      break;
     case 0:
      {
       [[gnu::nodebug]] f32 m121;  // cold
       u64 m122;  // cold
       u64 l12 = m19;  // cold
       u64 l13 = m20;  // cold
       u64 l14 = 0x0;  // cold
       for (;;) {  // cold
        u32 v104 = self->mUnk50;  // cold
        u32 v105 = self->mUnk54;  // cold
        u32 m112;  // cold
        if ((s32)v104 >= (s32)v105) {  // cold
         u32 t107 = (u32)(v105 << 1);  // cold
         u32 t108 = (u32)((v105 == 0x0u) ? 0x4u : t107);  // cold
         u64 t109 = (u64)(s32)t108;  // cold
         Fn_SlotParams_Reserve((u8*)self + 0x50, t109);  // cold
         u32 v106 = self->mUnk50;  // cold
         m112 = v106;  // cold
        } else {
         m112 = v104;  // cold
        }
        f32 v107 = At<f32>(frame, 0x12C);  // cold
        u32 t110 = (u32)(m112 + 0x1u);  // cold
        self->mUnk50 = t110;  // cold
        u64 v108 = self->mUnk58;  // cold
        u64 t111 = (u64)((u8*)v108) + ((u64)(s32)m112 << 2);  // cold
        At<f32>((void*)t111, 0x0) = v107;  // cold
        u32 v109 = self->mUnk60;  // cold
        u32 v110 = self->mUnk64;  // cold
        u32 m116;  // cold
        if ((s32)v109 >= (s32)v110) {  // cold
         u32 t112 = (u32)(v110 << 1);  // cold
         u32 t113 = (u32)((v110 == 0x0u) ? 0x4u : t112);  // cold
         u64 t114 = (u64)(s32)t113;  // cold
         Fn_SlotParams_Reserve((u8*)self + 0x60, t114);  // cold
         u32 v111 = self->mUnk60;  // cold
         m116 = v111;  // cold
        } else {
         m116 = v109;  // cold
        }
        f32 v112 = At<f32>(frame, 0x12C);  // cold
        u32 t115 = (u32)(m116 + 0x1u);  // cold
        u64 v113 = self->mUnk68;  // cold
        self->mUnk60 = t115;  // cold
        u64 t116 = (u64)((u8*)v113) + ((u64)(s32)m116 << 2);  // cold
        At<f32>((void*)t116, 0x0) = v112;  // cold
        f32 r24 = Fn_Init3448D4(self, (u64)(u32)l14, v112, JUNK_S(1), JUNK_S(2));  // cold
        u64 xj24_0 = JUNK_X(0);  // cold
        u64 xj24_1 = JUNK_X(1);  // cold
        f32 v114 = At<f32>(frame, 0x12C);  // cold
        u32 t117 = (u32)((u32)l14 + 0x1u);  // cold
        f32 t118 = r24 + v114;  // cold
        u32 v115 = self->mUnk30;  // cold
        u32 t119 = (u32)(v115 - 0x1u);  // cold
        At<f32>(frame, 0x12C) = t118;  // cold
        if ((s32)t117 < (s32)t119) {  // cold
         u64 nl12 = xj24_0;  // cold
         u64 nl13 = xj24_1;  // cold
         u64 nl14 = (u64)t117;  // cold
         l12 = nl12;  // cold
         l13 = nl13;  // cold
         l14 = nl14;  // cold
         continue;
        } else {
         m121 = t118;  // cold
         m122 = xj24_0;  // cold
         break;
        }
       }
       u32 v116 = self->mUnk50;  // cold
       u32 v117 = self->mUnk54;  // cold
       u32 m132;  // cold
       u64 m130;  // cold
       if ((s32)v116 >= (s32)v117) {  // cold
        u32 t120 = (u32)(v117 << 1);  // cold
        u32 t121 = (u32)((v117 == 0x0u) ? 0x4u : t120);  // cold
        u64 t122 = (u64)(s32)t121;  // cold
        u64 r25 = Fn_SlotParams_Reserve((u8*)self + 0x50, t122);  // cold
        u32 v118 = self->mUnk50;  // cold
        m132 = v118;  // cold
        m130 = r25;  // cold
       } else {
        m132 = v116;  // cold
        m130 = m122;  // cold
       }
       u64 v119 = self->mUnk58;  // cold
       u32 t123 = (u32)(m132 + 0x1u);  // cold
       self->mUnk50 = t123;  // cold
       u64 t124 = (u64)((u8*)v119) + ((u64)(s32)m132 << 2);  // cold
       At<f32>((void*)t124, 0x0) = m121;  // cold
       u32 v120 = self->mUnk60;  // cold
       u32 v121 = self->mUnk64;  // cold
       u32 m139;  // cold
       u64 m137;  // cold
       if ((s32)v120 >= (s32)v121) {  // cold
        u32 t125 = (u32)(v121 << 1);  // cold
        u32 t126 = (u32)((v121 == 0x0u) ? 0x4u : t125);  // cold
        u64 t127 = (u64)(s32)t126;  // cold
        u64 r26 = Fn_SlotParams_Reserve((u8*)self + 0x60, t127);  // cold
        u32 v122 = self->mUnk60;  // cold
        m139 = v122;  // cold
        m137 = r26;  // cold
       } else {
        m139 = v120;  // cold
        m137 = m130;  // cold
       }
       f32 v123 = At<f32>(frame, 0x12C);  // cold
       u32 t128 = (u32)(m139 + 0x1u);  // cold
       self->mUnk60 = t128;  // cold
       u64 v124 = self->mUnk68;  // cold
       u64 t129 = (u64)((u8*)v124) + ((u64)(s32)m139 << 2);  // cold
       At<f32>((void*)t129, 0x0) = v123;  // cold
       u32 v125 = (u32)self->mUnk08;  // cold
       if (!(((v125 >> 0) & 1) == 0)) {  // cold
        u32 v126 = self->mUnk30;  // cold
        u32 t130 = (u32)(v126 - 0x1u);  // cold
        f32 r27 = Fn_Init3448D4(self, (u64)t130, v123, JUNK_S(1), JUNK_S(2));  // cold
        u64 xj27_0 = JUNK_X(0);  // cold
        f32 v127 = At<f32>(frame, 0x12C);  // cold
        f32 t131 = r27 + v127;  // cold
        m286 = t131;  // cold
        m290 = xj27_0;  // cold
        goto tail0;  // cold
       }
       m168 = m137;  // cold
      }
      break;
     case 2:
      {
       f64 v128 = At<f64>(G_71013BF2E0, 0);  // cold
       v4f l15 = t56;  // cold
       u64 l16 = m19;  // cold
       u64 l17 = m20;  // cold
       u64 l18 = 0x0;  // cold
       u64 l19 = 0x0;  // cold
       for (;;) {  // cold
        u32 v129 = self->mUnk50;  // cold
        u32 v130 = self->mUnk54;  // cold
        u32 m143;  // cold
        [[gnu::nodebug]] v4f m140;  // cold
        u64 m141;  // cold
        u64 m142;  // cold
        if ((s32)v129 >= (s32)v130) {  // cold
         u32 t132 = (u32)(v130 << 1);  // cold
         u32 t133 = (u32)((v130 == 0x0u) ? 0x4u : t132);  // cold
         u64 t134 = (u64)(s32)t133;  // cold
         Pair2 p28 = ((Pair2 (*)(void*, u64))Fn_SlotParams_Reserve)((u8*)self + 0x50, t134);  // cold
         u64 r28 = p28.x;  // cold
         u64 y28 = p28.y;  // cold
         u64 v131 = At<u64>(frame, 0x80);  // cold
         u64 v132 = At<u64>(frame, 0x88);  // cold
         u32 v133 = self->mUnk50;  // cold
         m143 = v133;  // cold
         m140 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v131), vcreate_u64(v132)));  // cold
         m141 = r28;  // cold
         m142 = y28;  // cold
        } else {
         m143 = v129;  // cold
         m140 = l15;  // cold
         m141 = l16;  // cold
         m142 = l17;  // cold
        }
        f32 v134 = At<f32>(frame, 0x12C);  // cold
        u32 t135 = (u32)(m143 + 0x1u);  // cold
        self->mUnk50 = t135;  // cold
        u64 v135 = self->mUnk58;  // cold
        u64 t136 = (u64)((u8*)v135) + ((u64)(s32)m143 << 2);  // cold
        At<f32>((void*)t136, 0x0) = v134;  // cold
        u32 v136 = self->mUnk60;  // cold
        u32 v137 = self->mUnk64;  // cold
        u32 m148;  // cold
        [[gnu::nodebug]] v4f m145;  // cold
        u64 m146;  // cold
        u64 m147;  // cold
        if ((s32)v136 >= (s32)v137) {  // cold
         u32 t137 = (u32)(v137 << 1);  // cold
         u32 t138 = (u32)((v137 == 0x0u) ? 0x4u : t137);  // cold
         u64 t139 = (u64)(s32)t138;  // cold
         Pair2 p29 = ((Pair2 (*)(void*, u64))Fn_SlotParams_Reserve)((u8*)self + 0x60, t139);  // cold
         u64 r29 = p29.x;  // cold
         u64 y29 = p29.y;  // cold
         u64 v138 = At<u64>(frame, 0x80);  // cold
         u64 v139 = At<u64>(frame, 0x88);  // cold
         u32 v140 = self->mUnk60;  // cold
         m148 = v140;  // cold
         m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139)));  // cold
         m146 = r29;  // cold
         m147 = y29;  // cold
        } else {
         m148 = v136;  // cold
         m145 = m140;  // cold
         m146 = m141;  // cold
         m147 = m142;  // cold
        }
        f32 v141 = At<f32>(frame, 0x12C);  // cold
        u32 t140 = (u32)(m148 + 0x1u);  // cold
        self->mUnk60 = t140;  // cold
        u64 v142 = self->mUnk68;  // cold
        u64 t141 = (u64)((u8*)v142) + ((u64)(s32)m148 << 2);  // cold
        At<f32>((void*)t141, 0x0) = v141;  // cold
        u64 v143 = self->mUnk38;  // cold
        u64 t142 = (u64)(v143 + l18);  // cold
        f32 v144 = At<f32>((void*)t142, 0x0);  // cold
        f32 v145 = At<f32>((void*)t142, 0x4);  // cold
        f32 v146 = At<f32>((void*)t142, 0x8);  // cold
        f32 v147 = At<f32>((void*)t142, 0xC);  // cold
        f32 t143 = v147 - v144;  // cold
        f32 v148 = At<f32>((void*)t142, 0x10);  // cold
        f32 v149 = At<f32>((void*)t142, 0x14);  // cold
        f32 t144 = v148 - v145;  // cold
        f32 t145 = v149 - v146;  // cold
        [[gnu::nodebug]] f32 t146 = t143 * t143;  // cold
        [[gnu::nodebug]] f32 t147 = __builtin_elementwise_fma(t144, t144, t146);  // cold
        [[gnu::nodebug]] f32 t148 = __builtin_elementwise_fma(t145, t145, t147);  // cold
        [[gnu::nodebug]] f32 m149;  // cold
        if (!(t148 > 0.0f)) {  // cold
         m149 = 0.0f;  // cold
        } else {
         v4f t149 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t148, vdupq_n_f32(0), 0), 0), m145, 0);  // cold
         v4f t150 = vcombine_f32(vget_low_f32(vmaxq_f32(t149, vreinterpretq_f32_f64(vsetq_lane_f64(v128, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
         v4f t151 = vcombine_f32(vrsqrte_f32(vget_low_f32(t150)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));  // cold
         v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));  // cold
         v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t150), vget_low_f32(t155)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] f32 t158 = t148 * vgetq_lane_f32(t157, 0);  // cold
         m149 = t158;  // cold
        }
        f32 v150 = At<f32>(frame, 0x12C);  // cold
        u64 v151 = (u64)(s32)self->mUnk30;  // cold
        f32 t159 = m149 + v150;  // cold
        At<f32>(frame, 0x12C) = t159;  // cold
        if ((s64)(u64)((u64)l19 + 0x1) < (s64)(u64)((u64)v151 - 0x1)) {  // cold
         v4f nl15 = m145;  // cold
         u64 nl16 = m146;  // cold
         u64 nl17 = m147;  // cold
         u64 nl18 = (u64)((u64)l18 + 0xC);  // cold
         u64 nl19 = (u64)((u64)l19 + 0x1);  // cold
         l15 = nl15;  // cold
         l16 = nl16;  // cold
         l17 = nl17;  // cold
         l18 = nl18;  // cold
         l19 = nl19;  // cold
         continue;
        } else {
         break;
        }
       }
       Fn_7100344C90((u8*)self + 0x50, (frame + 0x12C));  // cold
       u64 r31 = Fn_7100344C90((u8*)self + 0x60, (frame + 0x12C));  // cold
       u32 v152 = (u32)self->mUnk08;  // cold
       if (!(((v152 >> 0) & 1) == 0)) {  // cold
        u64 v153 = self->mUnk38;  // cold
        u64 v154 = (u64)(s32)self->mUnk30;  // cold
        u64 t160 = (u64)(v153 + (u64)(s64)(s32)(u32)v154 * (u64)(s64)(s32)0xCu);  // cold
        f32 v155 = At<f32>((void*)v153, 0x0);  // cold
        f32 v156 = At<f32>((void*)v153, 0x4);  // cold
        f32 v157 = At<f32>((void*)t160, -0xC);  // cold
        f32 v158 = At<f32>((void*)t160, -0x8);  // cold
        f32 t161 = v156 - v158;  // cold
        f32 v159 = At<f32>((void*)t160, -0x4);  // cold
        f32 t162 = v155 - v157;  // cold
        f32 v160 = At<f32>((void*)v153, 0x8);  // cold
        f32 t163 = v160 - v159;  // cold
        [[gnu::nodebug]] f32 t164 = t162 * t162;  // cold
        [[gnu::nodebug]] f32 t165 = __builtin_elementwise_fma(t161, t161, t164);  // cold
        [[gnu::nodebug]] f32 t166 = __builtin_elementwise_fma(t163, t163, t165);  // cold
        [[gnu::nodebug]] f32 m164;  // cold
        if (!(t166 > 0.0f)) {  // cold
         m164 = 0.0f;  // cold
        } else {
         u64 v161 = At<u64>(frame, 0x80);  // cold
         u64 v162 = At<u64>(frame, 0x88);  // cold
         v4f t167 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t166, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v161), vcreate_u64(v162))), 0);  // cold
         v4f t168 = vcombine_f32(vget_low_f32(vmaxq_f32(t167, vreinterpretq_f32_f64(vsetq_lane_f64(v128, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
         v4f t169 = vcombine_f32(vrsqrte_f32(vget_low_f32(t168)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));  // cold
         v4f t171 = vcombine_f32(vrsqrts_f32(vget_low_f32(t168), vget_low_f32(t170)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t171)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));  // cold
         v4f t174 = vcombine_f32(vrsqrts_f32(vget_low_f32(t168), vget_low_f32(t173)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));  // cold
         [[gnu::nodebug]] f32 t176 = t166 * vgetq_lane_f32(t175, 0);  // cold
         m164 = t176;  // cold
        }
        f32 v163 = At<f32>(frame, 0x12C);  // cold
        f32 t177 = m164 + v163;  // cold
        m286 = t177;  // cold
        m290 = r31;  // cold
        goto tail0;  // cold
       }
       m168 = r31;  // cold
      }
      break;
     }
     m172 = m168;  // cold
    }
    m276 = m172;  // cold
   } else {
    u32 v164 = self->mUnk40;
    u64 m271;
    if (v164 == 0) {
     m271 = m19;
    } else {
     f32 v165 = At<f32>(G_71013BE6C4, 0);
     f32 v166 = At<f32>(G_71013BEF9C, 0);
     At<f32>(frame, 0x50) = v166;
     f32 v167 = At<f32>(G_71013BE53C, 0);
     u32 t178 = (u32)(v164 - 0x2u);
     At<f32>(frame, 0x4C) = v167;
     f32 v168 = At<f32>(G_71013BEF18, 0);
     f64 v169 = At<f64>(G_71013BF2E0, 0);
     At<f32>(frame, 0x48) = v168;
     f32 v170 = At<f32>(G_71013BEE68, 0);
     At<f32>(frame, 0x128) = v170;
     f32 v171 = At<f32>(G_71013BE658, 0);
     At<f32>(frame, 0x44) = v171;
     f32 v172 = At<f32>(G_71013BEF28, 0);
     At<f32>(frame, 0x40) = v172;
     f32 v173 = At<f32>(G_71013BEF2C, 0);
     f32 v174 = At<f32>(G_71013BE5AC, 0);
     f32 v175 = At<f32>(G_71013BEB40, 0);
     At<f32>(frame, 0x3C) = v173;
     f32 v176 = At<f32>(G_71013BE90C, 0);
     f32 v177 = At<f32>(G_71013BE96C, 0);
     f32 v178 = At<f32>(G_71013BE540, 0);
     At<f32>(frame, 0x38) = v176;
     f32 v179 = At<f32>(G_71013BEAD0, 0);
     At<f32>(frame, 0x34) = v179;
     f32 v180 = At<f32>(G_71013BE6F8, 0);
     At<f32>(frame, 0x30) = v180;
     f32 v181 = At<f32>(G_71013BE6C8, 0);
     At<f32>(frame, 0x2C) = v181;
     f32 v182 = At<f32>(G_71013BEEC4, 0);
     At<f32>(frame, 0x28) = v182;
     f32 v183 = At<f32>(G_71013BEA14, 0);
     At<f32>(frame, 0x24) = v183;
     f32 v184 = At<f32>(G_71013BE804, 0);
     At<f32>(frame, 0x20) = v184;
     f32 v185 = At<f32>(G_71013BE5B0, 0);
     At<f32>(frame, 0x1C) = v185;
     f32 v186 = At<f32>(G_71013BE544, 0);
     At<f32>(frame, 0x18) = v186;
     f32 v187 = At<f32>(G_71013BEE6C, 0);
     At<f32>(frame, 0x14) = v187;
     f32 v188 = At<f32>(G_71013BEB94, 0);
     At<f32>(frame, 0x10) = v188;
     f32 v189 = At<f32>(G_71013BEB44, 0);
     At<f32>(frame, 0xC) = v189;
     f32 v190 = At<f32>(G_71013BE484, 0);
     At<f32>(frame, 0x8) = v190;
     f32 v191 = At<f32>(G_71013BE8B4, 0);
     At<f32>(frame, 0x4) = v191;
     u64 m264;
     f32 l20 = v191;
     f32 l21 = v165;
     u64 l22 = m19;
     u64 l23 = 0x0;
     for (;;) {
      At<u32>(frame, 0x9C) = 0x0;
      u64 r32 = Fn_710009CC40(self, (u64)(u32)l23, (frame + 0x9C), l20, JUNK_S(1), JUNK_S(2));
      f32 v192 = At<f32>(frame, 0x12C);
      u32 v193 = self->mUnk50;
      u32 v194 = self->mUnk54;
      u32 m182;
      u64 m180;
      if ((s32)v193 >= (s32)v194) {
       u32 t179 = (u32)(v194 << 1);  // cold
       u32 t180 = (u32)((v194 == 0x0u) ? 0x4u : t179);  // cold
       u64 t181 = (u64)(s32)t180;  // cold
       u64 r33 = Fn_SlotParams_Reserve((u8*)self + 0x50, t181);  // cold
       u32 v195 = self->mUnk50;  // cold
       m182 = v195;  // cold
       m180 = r33;  // cold
      } else {
       m182 = v193;
       m180 = r32;
      }
      u64 v196 = self->mUnk58;
      u32 t182 = (u32)(m182 + 0x1u);
      self->mUnk50 = t182;
      f32 v197 = At<f32>(frame, 0x50);
      u64 v198 = At<u64>(frame, 0x80);
      u64 v199 = At<u64>(frame, 0x88);
      u64 t183 = (u64)((u8*)v196) + ((u64)(s32)m182 << 2);
      At<f32>((void*)t183, 0x0) = v192;
      f32 v200 = At<f32>(frame, 0xB0);
      f32 v201 = At<f32>(frame, 0xB4);
      [[gnu::nodebug]] f32 t184 = v201 * 0.0f;
      f32 v202 = At<f32>(frame, 0xA8);
      f32 v203 = At<f32>(frame, 0xAC);
      [[gnu::nodebug]] f32 t185 = v203 * 0.0f;
      f32 v204 = At<f32>(frame, 0xA0);
      f32 v205 = At<f32>(frame, 0xA4);
      [[gnu::nodebug]] f32 t186 = v203 * v197;
      f32 v206 = At<f32>(frame, 0xB8);
      f32 v207 = At<f32>(frame, 0xBC);
      [[gnu::nodebug]] f32 t187 = v207 * 0.0f;
      f32 v208 = At<f32>(frame, 0xC0);
      f32 v209 = At<f32>(frame, 0xC4);
      [[gnu::nodebug]] f32 t188 = v200 * 0.0f;
      [[gnu::nodebug]] f32 t189 = v206 * 0.0f;
      f32 v210 = At<f32>(frame, 0xC8);
      f32 v211 = At<f32>(frame, 0xCC);
      [[gnu::nodebug]] f32 t190 = v208 * 0.0f;
      At<f32>(frame, 0x74) = t184;
      At<f32>(frame, 0x78) = t185;
      f32 t191 = v204 + t185;
      f32 t192 = v202 + t184;
      At<f32>(frame, 0x70) = t188;
      f32 t193 = v205 + t188;
      At<f32>(frame, 0x68) = t189;
      At<f32>(frame, 0x6C) = t187;
      At<f32>(frame, 0x64) = t190;
      f32 t194 = t191 + t189;
      [[gnu::nodebug]] f32 t195 = v210 * 0.0f;
      f32 t196 = t192 + t190;
      [[gnu::nodebug]] f32 t197 = v211 * 0.0f;
      f32 t198 = t193 + t187;
      [[gnu::nodebug]] f32 t199 = v209 * 0.0f;
      f32 t200 = t196 + t197;
      [[gnu::nodebug]] f32 t201 = v202 * l21;
      f32 t202 = t194 + t199;
      [[gnu::nodebug]] f32 t203 = v204 * l21;
      f32 t204 = t198 + t195;
      [[gnu::nodebug]] f32 t205 = v205 * l21;
      f32 t206 = t203 + t186;
      [[gnu::nodebug]] f32 t207 = v200 * v197;
      f32 t208 = t205 + t207;
      [[gnu::nodebug]] f32 t209 = v201 * v197;
      f32 v212 = At<f32>(frame, 0x4C);
      f32 t210 = t201 + t209;
      [[gnu::nodebug]] f32 t211 = v206 * v212;
      f32 t212 = t206 + t211;
      [[gnu::nodebug]] f32 t213 = v207 * v212;
      f32 t214 = t208 + t213;
      [[gnu::nodebug]] f32 t215 = v208 * v212;
      f32 v213 = At<f32>(frame, 0x48);
      f32 t216 = t210 + t215;
      [[gnu::nodebug]] f32 t217 = v209 * v213;
      f32 t218 = t212 + t217;
      [[gnu::nodebug]] f32 t219 = v210 * v213;
      f32 t220 = t214 + t219;
      [[gnu::nodebug]] f32 t221 = v211 * v213;
      f32 t222 = t218 - t202;
      f32 t223 = t216 + t221;
      f32 t224 = t220 - t204;
      [[gnu::nodebug]] f32 t225 = t222 * t222;
      [[gnu::nodebug]] f32 t226 = __builtin_elementwise_fma(t224, t224, t225);
      f32 t227 = t223 - t200;
      [[gnu::nodebug]] f32 t228 = __builtin_elementwise_fma(t227, t227, t226);
      [[gnu::nodebug]] f32 m183;
      if (!(t228 > 0.0f)) {
       m183 = 0.0f;
      } else {
       v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t228, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), 0);
       v4f t230 = vcombine_f32(vget_low_f32(vmaxq_f32(t229, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t231 = vcombine_f32(vrsqrte_f32(vget_low_f32(t230)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
       v4f t233 = vcombine_f32(vrsqrts_f32(vget_low_f32(t230), vget_low_f32(t232)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t233)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
       v4f t236 = vcombine_f32(vrsqrts_f32(vget_low_f32(t230), vget_low_f32(t235)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t236)), vdup_n_f32(0));
       [[gnu::nodebug]] f32 t238 = t228 * vgetq_lane_f32(t237, 0);
       m183 = t238;
      }
      f32 v214 = At<f32>(frame, 0x12C);
      At<f32>(frame, 0x5C) = v214;
      At<f32>(frame, 0x60) = m183;
      f32 v215 = At<f32>(frame, 0x128);
      f32 v216 = At<f32>(frame, 0x44);
      [[gnu::nodebug]] f32 t239 = v204 * v215;
      [[gnu::nodebug]] f32 t240 = v205 * v215;
      [[gnu::nodebug]] f32 t241 = v202 * v215;
      [[gnu::nodebug]] f32 t242 = v203 * v216;
      [[gnu::nodebug]] f32 t243 = v200 * v216;
      [[gnu::nodebug]] f32 t244 = v201 * v216;
      f32 t245 = t241 + t244;
      f32 v217 = At<f32>(frame, 0x40);
      f32 t246 = t239 + t242;
      f32 t247 = t240 + t243;
      [[gnu::nodebug]] f32 t248 = v206 * v217;
      [[gnu::nodebug]] f32 t249 = v207 * v217;
      [[gnu::nodebug]] f32 t250 = v208 * v217;
      f32 t251 = t245 + t250;
      f32 v218 = At<f32>(frame, 0x3C);
      f32 t252 = t246 + t248;
      f32 t253 = t247 + t249;
      [[gnu::nodebug]] f32 t254 = v209 * v218;
      [[gnu::nodebug]] f32 t255 = v210 * v218;
      [[gnu::nodebug]] f32 t256 = v211 * v218;
      f32 t257 = t252 + t254;
      f32 t258 = t253 + t255;
      f32 t259 = t251 + t256;
      f32 t260 = t257 - t218;
      f32 t261 = t258 - t220;
      f32 t262 = t259 - t223;
      [[gnu::nodebug]] f32 t263 = t260 * t260;
      [[gnu::nodebug]] f32 t264 = __builtin_elementwise_fma(t261, t261, t263);
      [[gnu::nodebug]] f32 t265 = __builtin_elementwise_fma(t262, t262, t264);
      [[gnu::nodebug]] f32 m186;
      if (!(t265 > 0.0f)) {
       m186 = 0.0f;
      } else {
       v4f t266 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t265, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), 0);
       v4f t267 = vcombine_f32(vget_low_f32(vmaxq_f32(t266, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t268 = vcombine_f32(vrsqrte_f32(vget_low_f32(t267)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t269 = vcombine_f32(vmul_f32(vget_low_f32(t268), vget_low_f32(t268)), vdup_n_f32(0));
       v4f t270 = vcombine_f32(vrsqrts_f32(vget_low_f32(t267), vget_low_f32(t269)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t271 = vcombine_f32(vmul_f32(vget_low_f32(t268), vget_low_f32(t270)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t272 = vcombine_f32(vmul_f32(vget_low_f32(t271), vget_low_f32(t271)), vdup_n_f32(0));
       v4f t273 = vcombine_f32(vrsqrts_f32(vget_low_f32(t267), vget_low_f32(t272)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t274 = vcombine_f32(vmul_f32(vget_low_f32(t271), vget_low_f32(t273)), vdup_n_f32(0));
       [[gnu::nodebug]] f32 t275 = t265 * vgetq_lane_f32(t274, 0);
       m186 = t275;
      }
      [[gnu::nodebug]] f32 t276 = v202 * v174;
      [[gnu::nodebug]] f32 t277 = v201 * v175;
      [[gnu::nodebug]] f32 t278 = v204 * v174;
      [[gnu::nodebug]] f32 t279 = v205 * v174;
      [[gnu::nodebug]] f32 t280 = v203 * v175;
      [[gnu::nodebug]] f32 t281 = v200 * v175;
      f32 t282 = t276 + t277;
      f32 v219 = At<f32>(frame, 0x38);
      f32 t283 = t278 + t280;
      f32 t284 = t279 + t281;
      [[gnu::nodebug]] f32 t285 = v206 * v219;
      [[gnu::nodebug]] f32 t286 = v207 * v219;
      [[gnu::nodebug]] f32 t287 = v208 * v219;
      f32 t288 = t283 + t285;
      f32 t289 = t284 + t286;
      [[gnu::nodebug]] f32 t290 = v209 * v177;
      [[gnu::nodebug]] f32 t291 = v210 * v177;
      f32 t292 = t282 + t287;
      [[gnu::nodebug]] f32 t293 = v211 * v177;
      f32 t294 = t288 + t290;
      f32 t295 = t289 + t291;
      f32 t296 = t292 + t293;
      f32 t297 = t294 - t257;
      f32 t298 = t295 - t258;
      f32 t299 = t296 - t259;
      [[gnu::nodebug]] f32 t300 = t297 * t297;
      [[gnu::nodebug]] f32 t301 = __builtin_elementwise_fma(t298, t298, t300);
      [[gnu::nodebug]] f32 t302 = __builtin_elementwise_fma(t299, t299, t301);
      [[gnu::nodebug]] f32 m191;
      if (!(t302 > 0.0f)) {
       m191 = 0.0f;
      } else {
       v4f t303 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t302, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), 0);
       v4f t304 = vcombine_f32(vget_low_f32(vmaxq_f32(t303, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t305 = vcombine_f32(vrsqrte_f32(vget_low_f32(t304)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t306 = vcombine_f32(vmul_f32(vget_low_f32(t305), vget_low_f32(t305)), vdup_n_f32(0));
       v4f t307 = vcombine_f32(vrsqrts_f32(vget_low_f32(t304), vget_low_f32(t306)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t308 = vcombine_f32(vmul_f32(vget_low_f32(t305), vget_low_f32(t307)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(t308), vget_low_f32(t308)), vdup_n_f32(0));
       v4f t310 = vcombine_f32(vrsqrts_f32(vget_low_f32(t304), vget_low_f32(t309)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t308), vget_low_f32(t310)), vdup_n_f32(0));
       [[gnu::nodebug]] f32 t312 = t302 * vgetq_lane_f32(t311, 0);
       m191 = t312;
      }
      f32 v220 = At<f32>(frame, 0x34);
      At<f32>(frame, 0x54) = m191;
      [[gnu::nodebug]] f32 t313 = v204 * v178;
      [[gnu::nodebug]] f32 t314 = v205 * v178;
      [[gnu::nodebug]] f32 t315 = v202 * v178;
      At<f32>(frame, 0x7C) = v192;
      [[gnu::nodebug]] f32 t316 = v203 * v220;
      [[gnu::nodebug]] f32 t317 = v200 * v220;
      [[gnu::nodebug]] f32 t318 = v201 * v220;
      f32 v221 = At<f32>(frame, 0x30);
      f32 t319 = t313 + t316;
      f32 t320 = t314 + t317;
      f32 t321 = t315 + t318;
      [[gnu::nodebug]] f32 t322 = v206 * v221;
      [[gnu::nodebug]] f32 t323 = v207 * v221;
      [[gnu::nodebug]] f32 t324 = v208 * v221;
      f32 v222 = At<f32>(frame, 0x2C);
      f32 t325 = t319 + t322;
      f32 t326 = t320 + t323;
      f32 t327 = t321 + t324;
      [[gnu::nodebug]] f32 t328 = v209 * v222;
      [[gnu::nodebug]] f32 t329 = v210 * v222;
      [[gnu::nodebug]] f32 t330 = v211 * v222;
      f32 t331 = t325 + t328;
      f32 t332 = t326 + t329;
      f32 t333 = t327 + t330;
      f32 t334 = t331 - t294;
      f32 t335 = t332 - t295;
      f32 t336 = t333 - t296;
      [[gnu::nodebug]] f32 t337 = t334 * t334;
      [[gnu::nodebug]] f32 t338 = __builtin_elementwise_fma(t335, t335, t337);
      [[gnu::nodebug]] f32 t339 = __builtin_elementwise_fma(t336, t336, t338);
      [[gnu::nodebug]] f32 m192;
      if (!(t339 > 0.0f)) {
       m192 = 0.0f;
      } else {
       v4f t340 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t339, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), 0);
       v4f t341 = vcombine_f32(vget_low_f32(vmaxq_f32(t340, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t342 = vcombine_f32(vrsqrte_f32(vget_low_f32(t341)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t343 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t342)), vdup_n_f32(0));
       v4f t344 = vcombine_f32(vrsqrts_f32(vget_low_f32(t341), vget_low_f32(t343)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t342), vget_low_f32(t344)), vdup_n_f32(0));
       [[gnu::nodebug]] v4f t346 = vcombine_f32(vmul_f32(vget_low_f32(t345), vget_low_f32(t345)), vdup_n_f32(0));
       v4f t347 = vcombine_f32(vrsqrts_f32(vget_low_f32(t341), vget_low_f32(t346)), vdup_n_f32(0));
       v4f t348 = vcombine_f32(vmul_f32(vget_low_f32(t345), vget_low_f32(t347)), vdup_n_f32(0));
       f32 t349 = t339 * vgetq_lane_f32(t348, 0);
       m192 = t349;
      }
      At<f32>(frame, 0x58) = m192;
      f32 t350 = v204 * 0.125f;
      f32 t351 = v205 * 0.125f;
      f32 t352 = v203 * 0.375f;
      f32 t353 = v200 * 0.375f;
      f32 t354 = v202 * 0.125f;
      f32 t355 = v201 * 0.375f;
      f32 t356 = t350 + t352;
      f32 t357 = t351 + t353;
      f32 t358 = v206 * 0.375f;
      f32 t359 = v207 * 0.375f;
      f32 t360 = t354 + t355;
      f32 t361 = v208 * 0.375f;
      f32 t362 = t356 + t358;
      f32 t363 = t357 + t359;
      f32 t364 = v209 * 0.125f;
      f32 t365 = v210 * 0.125f;
      f32 t366 = t360 + t361;
      f32 t367 = v211 * 0.125f;
      f32 t368 = t362 + t364;
      f32 t369 = t363 + t365;
      f32 t370 = t366 + t367;
      f32 t371 = t368 - t331;
      f32 t372 = t369 - t332;
      f32 t373 = t370 - t333;
      f32 t374 = t371 * t371;
      f32 t375 = __builtin_elementwise_fma(t372, t372, t374);
      f32 t376 = __builtin_elementwise_fma(t373, t373, t375);
      f32 m199;
      if (!(t376 > 0.0f)) {
       m199 = 0.0f;
      } else {
       v4f t377 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t376, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), 0);
       v4f t378 = vcombine_f32(vget_low_f32(vmaxq_f32(t377, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t379 = vcombine_f32(vrsqrte_f32(vget_low_f32(t378)), vdup_n_f32(0));
       v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t379), vget_low_f32(t379)), vdup_n_f32(0));
       v4f t381 = vcombine_f32(vrsqrts_f32(vget_low_f32(t378), vget_low_f32(t380)), vdup_n_f32(0));
       v4f t382 = vcombine_f32(vmul_f32(vget_low_f32(t379), vget_low_f32(t381)), vdup_n_f32(0));
       v4f t383 = vcombine_f32(vmul_f32(vget_low_f32(t382), vget_low_f32(t382)), vdup_n_f32(0));
       v4f t384 = vcombine_f32(vrsqrts_f32(vget_low_f32(t378), vget_low_f32(t383)), vdup_n_f32(0));
       v4f t385 = vcombine_f32(vmul_f32(vget_low_f32(t382), vget_low_f32(t384)), vdup_n_f32(0));
       f32 t386 = t376 * vgetq_lane_f32(t385, 0);
       m199 = t386;
      }
      f32 v223 = At<f32>(frame, 0x24);
      f32 v224 = At<f32>(frame, 0x28);
      f32 t387 = v204 * v224;
      f32 t388 = v205 * v224;
      f32 t389 = v202 * v224;
      f32 v225 = At<f32>(frame, 0x20);
      f32 t390 = v203 * v223;
      f32 t391 = v200 * v223;
      f32 t392 = v201 * v223;
      f32 t393 = t387 + t390;
      f32 t394 = t388 + t391;
      f32 t395 = t389 + t392;
      f32 t396 = v206 * v225;
      f32 t397 = v207 * v225;
      f32 t398 = v208 * v225;
      f32 t399 = t393 + t396;
      f32 t400 = t394 + t397;
      f32 t401 = t395 + t398;
      f32 t402 = v209 * v178;
      f32 t403 = v210 * v178;
      f32 t404 = v211 * v178;
      f32 t405 = t399 + t402;
      f32 t406 = t400 + t403;
      f32 t407 = t401 + t404;
      f32 t408 = t405 - t368;
      f32 t409 = t406 - t369;
      f32 t410 = t407 - t370;
      f32 t411 = t408 * t408;
      f32 t412 = __builtin_elementwise_fma(t409, t409, t411);
      f32 t413 = __builtin_elementwise_fma(t410, t410, t412);
      f32 m200;
      if (!(t413 > 0.0f)) {
       m200 = 0.0f;
      } else {
       v4f t414 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t413, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), 0);
       v4f t415 = vcombine_f32(vget_low_f32(vmaxq_f32(t414, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t416 = vcombine_f32(vrsqrte_f32(vget_low_f32(t415)), vdup_n_f32(0));
       v4f t417 = vcombine_f32(vmul_f32(vget_low_f32(t416), vget_low_f32(t416)), vdup_n_f32(0));
       v4f t418 = vcombine_f32(vrsqrts_f32(vget_low_f32(t415), vget_low_f32(t417)), vdup_n_f32(0));
       v4f t419 = vcombine_f32(vmul_f32(vget_low_f32(t416), vget_low_f32(t418)), vdup_n_f32(0));
       v4f t420 = vcombine_f32(vmul_f32(vget_low_f32(t419), vget_low_f32(t419)), vdup_n_f32(0));
       v4f t421 = vcombine_f32(vrsqrts_f32(vget_low_f32(t415), vget_low_f32(t420)), vdup_n_f32(0));
       v4f t422 = vcombine_f32(vmul_f32(vget_low_f32(t419), vget_low_f32(t421)), vdup_n_f32(0));
       f32 t423 = t413 * vgetq_lane_f32(t422, 0);
       m200 = t423;
      }
      f32 v226 = At<f32>(frame, 0x1C);
      f32 t424 = v204 * v177;
      f32 t425 = v205 * v177;
      f32 t426 = v202 * v177;
      f32 t427 = v203 * v226;
      f32 t428 = v200 * v226;
      f32 t429 = v201 * v226;
      f32 t430 = t424 + t427;
      f32 t431 = t425 + t428;
      f32 t432 = t426 + t429;
      f32 t433 = v206 * v175;
      f32 t434 = v207 * v175;
      f32 t435 = v208 * v175;
      f32 t436 = t430 + t433;
      f32 t437 = t431 + t434;
      f32 t438 = t432 + t435;
      f32 t439 = v209 * v174;
      f32 t440 = v210 * v174;
      f32 t441 = v211 * v174;
      f32 t442 = t436 + t439;
      f32 t443 = t437 + t440;
      f32 t444 = t438 + t441;
      f32 t445 = t442 - t405;
      f32 t446 = t443 - t406;
      f32 t447 = t444 - t407;
      f32 t448 = t445 * t445;
      f32 t449 = __builtin_elementwise_fma(t446, t446, t448);
      f32 t450 = __builtin_elementwise_fma(t447, t447, t449);
      f32 m206;
      if (!(t450 > 0.0f)) {
       m206 = 0.0f;
      } else {
       v4f t451 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t450, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), 0);
       v4f t452 = vcombine_f32(vget_low_f32(vmaxq_f32(t451, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t453 = vcombine_f32(vrsqrte_f32(vget_low_f32(t452)), vdup_n_f32(0));
       v4f t454 = vcombine_f32(vmul_f32(vget_low_f32(t453), vget_low_f32(t453)), vdup_n_f32(0));
       v4f t455 = vcombine_f32(vrsqrts_f32(vget_low_f32(t452), vget_low_f32(t454)), vdup_n_f32(0));
       v4f t456 = vcombine_f32(vmul_f32(vget_low_f32(t453), vget_low_f32(t455)), vdup_n_f32(0));
       v4f t457 = vcombine_f32(vmul_f32(vget_low_f32(t456), vget_low_f32(t456)), vdup_n_f32(0));
       v4f t458 = vcombine_f32(vrsqrts_f32(vget_low_f32(t452), vget_low_f32(t457)), vdup_n_f32(0));
       v4f t459 = vcombine_f32(vmul_f32(vget_low_f32(t456), vget_low_f32(t458)), vdup_n_f32(0));
       f32 t460 = t450 * vgetq_lane_f32(t459, 0);
       m206 = t460;
      }
      f32 v227 = At<f32>(frame, 0x14);
      f32 v228 = At<f32>(frame, 0x18);
      f32 t461 = v204 * v228;
      f32 t462 = v205 * v228;
      f32 t463 = v202 * v228;
      f32 t464 = v203 * v227;
      f32 t465 = v200 * v227;
      f32 t466 = v201 * v227;
      f32 t467 = t461 + t464;
      f32 v229 = At<f32>(frame, 0x10);
      f32 t468 = t462 + t465;
      f32 t469 = t463 + t466;
      f32 t470 = v206 * v229;
      f32 t471 = v207 * v229;
      f32 t472 = v208 * v229;
      f32 t473 = t469 + t472;
      f32 v230 = At<f32>(frame, 0x128);
      f32 t474 = t467 + t470;
      f32 t475 = t468 + t471;
      f32 t476 = v209 * v230;
      f32 t477 = v210 * v230;
      f32 t478 = v211 * v230;
      f32 t479 = t474 + t476;
      f32 t480 = t475 + t477;
      f32 t481 = t473 + t478;
      u64 v231 = At<u64>(frame, 0x80);
      u64 v232 = At<u64>(frame, 0x88);
      f32 t482 = t479 - t442;
      f32 t483 = t480 - t443;
      f32 t484 = t481 - t444;
      f32 t485 = t482 * t482;
      f32 t486 = __builtin_elementwise_fma(t483, t483, t485);
      f32 t487 = __builtin_elementwise_fma(t484, t484, t486);
      f32 m208;
      if (!(t487 > 0.0f)) {
       m208 = 0.0f;
      } else {
       v4f t488 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t487, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), 0);
       v4f t489 = vcombine_f32(vget_low_f32(vmaxq_f32(t488, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t490 = vcombine_f32(vrsqrte_f32(vget_low_f32(t489)), vdup_n_f32(0));
       v4f t491 = vcombine_f32(vmul_f32(vget_low_f32(t490), vget_low_f32(t490)), vdup_n_f32(0));
       v4f t492 = vcombine_f32(vrsqrts_f32(vget_low_f32(t489), vget_low_f32(t491)), vdup_n_f32(0));
       v4f t493 = vcombine_f32(vmul_f32(vget_low_f32(t490), vget_low_f32(t492)), vdup_n_f32(0));
       v4f t494 = vcombine_f32(vmul_f32(vget_low_f32(t493), vget_low_f32(t493)), vdup_n_f32(0));
       v4f t495 = vcombine_f32(vrsqrts_f32(vget_low_f32(t489), vget_low_f32(t494)), vdup_n_f32(0));
       v4f t496 = vcombine_f32(vmul_f32(vget_low_f32(t493), vget_low_f32(t495)), vdup_n_f32(0));
       f32 t497 = t487 * vgetq_lane_f32(t496, 0);
       m208 = t497;
      }
      f32 v233 = At<f32>(frame, 0x8);
      f32 v234 = At<f32>(frame, 0xC);
      f32 t498 = v204 * v234;
      f32 t499 = v205 * v234;
      f32 t500 = v202 * v234;
      f32 t501 = v201 * v233;
      f32 t502 = v203 * v233;
      f32 t503 = v200 * v233;
      f32 t504 = t500 + t501;
      f32 v235 = At<f32>(frame, 0x4);
      f32 t505 = t498 + t502;
      f32 t506 = t499 + t503;
      f32 t507 = v206 * v235;
      f32 t508 = v207 * v235;
      f32 t509 = v208 * v235;
      f32 t510 = t505 + t507;
      f32 t511 = t506 + t508;
      f32 t512 = v209 * l21;
      f32 t513 = v210 * l21;
      f32 t514 = t504 + t509;
      f32 t515 = v211 * l21;
      f32 t516 = t510 + t512;
      f32 t517 = t511 + t513;
      f32 t518 = t514 + t515;
      f32 t519 = t516 - t479;
      f32 t520 = t517 - t480;
      f32 t521 = t518 - t481;
      f32 t522 = t519 * t519;
      f32 t523 = __builtin_elementwise_fma(t520, t520, t522);
      f32 t524 = __builtin_elementwise_fma(t521, t521, t523);
      f32 m211;
      if (!(t524 > 0.0f)) {
       m211 = 0.0f;
      } else {
       v4f t525 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t524, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), 0);
       v4f t526 = vcombine_f32(vget_low_f32(vmaxq_f32(t525, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t527 = vcombine_f32(vrsqrte_f32(vget_low_f32(t526)), vdup_n_f32(0));
       v4f t528 = vcombine_f32(vmul_f32(vget_low_f32(t527), vget_low_f32(t527)), vdup_n_f32(0));
       v4f t529 = vcombine_f32(vrsqrts_f32(vget_low_f32(t526), vget_low_f32(t528)), vdup_n_f32(0));
       v4f t530 = vcombine_f32(vmul_f32(vget_low_f32(t527), vget_low_f32(t529)), vdup_n_f32(0));
       v4f t531 = vcombine_f32(vmul_f32(vget_low_f32(t530), vget_low_f32(t530)), vdup_n_f32(0));
       v4f t532 = vcombine_f32(vrsqrts_f32(vget_low_f32(t526), vget_low_f32(t531)), vdup_n_f32(0));
       v4f t533 = vcombine_f32(vmul_f32(vget_low_f32(t530), vget_low_f32(t532)), vdup_n_f32(0));
       f32 t534 = t524 * vgetq_lane_f32(t533, 0);
       m211 = t534;
      }
      f32 t535 = v204 * 0.0f;
      f32 v236 = At<f32>(frame, 0x78);
      f32 t536 = v205 * 0.0f;
      f32 t537 = v202 * 0.0f;
      f32 t538 = t535 + v236;
      f32 v237 = At<f32>(frame, 0x70);
      f32 t539 = t536 + v237;
      f32 v238 = At<f32>(frame, 0x74);
      f32 t540 = t537 + v238;
      f32 v239 = At<f32>(frame, 0x68);
      f32 t541 = t538 + v239;
      f32 v240 = At<f32>(frame, 0x6C);
      f32 t542 = t539 + v240;
      f32 v241 = At<f32>(frame, 0x64);
      f32 t543 = t541 + v209;
      f32 t544 = t540 + v241;
      f32 t545 = t542 + v210;
      f32 t546 = t543 - t516;
      f32 t547 = t544 + v211;
      f32 t548 = t545 - t517;
      f32 t549 = t546 * t546;
      f32 v242 = At<f32>(frame, 0x7C);
      f32 t550 = t547 - t518;
      f32 t551 = __builtin_elementwise_fma(t548, t548, t549);
      f32 v243 = At<f32>(frame, 0x58);
      f32 t552 = __builtin_elementwise_fma(t550, t550, t551);
      f32 m214;
      if (!(t552 > 0.0f)) {
       m214 = 0.0f;
      } else {
       v4f t553 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t552, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), 0);
       v4f t554 = vcombine_f32(vget_low_f32(vmaxq_f32(t553, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
       v4f t555 = vcombine_f32(vrsqrte_f32(vget_low_f32(t554)), vdup_n_f32(0));
       v4f t556 = vcombine_f32(vmul_f32(vget_low_f32(t555), vget_low_f32(t555)), vdup_n_f32(0));
       v4f t557 = vcombine_f32(vrsqrts_f32(vget_low_f32(t554), vget_low_f32(t556)), vdup_n_f32(0));
       v4f t558 = vcombine_f32(vmul_f32(vget_low_f32(t555), vget_low_f32(t557)), vdup_n_f32(0));
       v4f t559 = vcombine_f32(vmul_f32(vget_low_f32(t558), vget_low_f32(t558)), vdup_n_f32(0));
       v4f t560 = vcombine_f32(vrsqrts_f32(vget_low_f32(t554), vget_low_f32(t559)), vdup_n_f32(0));
       v4f t561 = vcombine_f32(vmul_f32(vget_low_f32(t558), vget_low_f32(t560)), vdup_n_f32(0));
       f32 t562 = t552 * vgetq_lane_f32(t561, 0);
       m214 = t562;
      }
      f32 v244 = At<f32>(frame, 0x5C);
      f32 v245 = At<f32>(frame, 0x60);
      f32 t563 = v245 + v244;
      f32 t564 = t563 + m186;
      f32 v246 = At<f32>(frame, 0x54);
      f32 t565 = t564 + v246;
      f32 t566 = t565 + v243;
      f32 t567 = t566 + m199;
      f32 t568 = t567 + m200;
      f32 t569 = t568 + m206;
      f32 t570 = t569 + m208;
      f32 t571 = t570 + m211;
      f32 t572 = t571 + m214;
      At<f32>(frame, 0x12C) = t572;
      f32 m234;
      if (t178 < (u32)l23) {
       m234 = t572;
      } else {
       u32 v247 = self->mUnk60;
       u32 v248 = self->mUnk64;
       f32 m228;
       if ((s32)v247 >= (s32)v248) {
        m228 = t572;
       } else {
        u32 v249 = (u32)self->mUnk08;
        f32 t573 = t572 - v242;
        u32 t574 = (u32)(((u32)l23 == t178) ? 1 : 0);
        u32 t575 = (u32)(((u32)l23 != 0x0u) ? 1 : 0);
        u64 t576 = (u64)((u64)(u64)G_71013BE2C0 + ((u64)(u32)t575 << 2));
        u64 t577 = (u64)(((u32)(t574 & v249) == 0) ? 0x3ull + 1 : 0x3ull);
        u64 t578 = (u64)(t577 - (u64)t575);
        f32 l24 = v246;
        f32 l25 = v244;
        u8* l27 = (u8*)(t576);
        u8* e26 = (u8*)((u64)(l27 + (t578) * 0x4));
        for (;;) {
         u32 v250 = self->mUnk60;
         u32 v251 = self->mUnk64;
         u64 t579 = (u64)(s32)v250;
         f32 m220;
         f32 m221;
         if ((s32)(u32)t579 >= (s32)v251) {
          m220 = l24;
          m221 = l25;
         } else {
          u32 t580 = (u32)(v251 - 0x1u);
          f32 m217;
          if ((u32)t579 == t580) {
           u32 v252 = (u32)self->mUnk08;
           f32 v253 = At<f32>(G_71013BE8B8, 0);
           f32 t581 = ((u32)(v252 & 0x1u) == 0) ? 1.0f : v253;
           m217 = t581;
          } else {
           f32 v254 = At<f32>(l27, 0x0);
           m217 = v254;
          }
          u32 t582 = (u32)((u32)t579 + 0x1u);
          self->mUnk60 = t582;
          u64 v255 = self->mUnk68;
          f32 t583 = __builtin_elementwise_fma(t573, m217, 0.0f);
          f32 t584 = v242 + t583;
          u64 t585 = (u64)((u8*)v255) + (t579 << 2);
          At<f32>((void*)t585, 0x0) = t584;
          m220 = t584;
          m221 = 0.0f;
         }
         u8* nl27 = l27 + 0x4;
         if (nl27 != e26) {
          f32 nl24 = m220;
          f32 nl25 = m221;
          l24 = nl24;
          l25 = nl25;
          l27 = nl27;
          continue;
         } else {
          break;
         }
        }
        m228 = t573;
       }
       m234 = m228;
      }
      u32 t587 = (u32)((u32)l23 + 0x1u);
      if (t587 != v164) {
       f32 nl20 = m234;
       u64 nl22 = m180;
       u64 nl23 = (u64)t587;
       l20 = nl20;
       l22 = nl22;
       l23 = nl23;
       continue;
      } else {
       m264 = m180;
       break;
      }
     }
     m271 = m264;
    }
    m276 = m271;
   }
   m281 = m276;
  }
  m293 = m281;
  goto tail1;
  tail0:;
  {
   At<f32>(frame, 0x12C) = m286;
   m293 = m290;
  }
  tail1:;
  m297 = m293;
 }
 f32 v256 = At<f32>(frame, 0x12C);
 self->mUnkA8 = v256;
 return m297;
}
