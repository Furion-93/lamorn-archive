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
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE1F0[] __asm__("g_71013BE1F0");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4");
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4");
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C");
extern u8 G_71013BEC34[] __asm__("g_71013BEC34");
extern u8 G_71013BED30[] __asm__("g_71013BED30");
extern u8 G_71013BED94[] __asm__("g_71013BED94");
extern u8 G_71013BEE04[] __asm__("g_71013BEE04");
extern u8 G_71013BEF78[] __asm__("g_71013BEF78");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013D6FCC[] __asm__("g_71013D6FCC");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018269C8[] __asm__("g_71018269C8");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_7101ABE000[] __asm__("g_7101ABE000");
extern u8 G_7101ABEFD8[] __asm__("g_7101ABEFD8");
Pair2 Fn_7100417CFC(void*, void*, void*, void*, u32, u64, u32, f32) __asm__("Fn_7100417CFC");
Pair2 Fn_710135C974(u64, u64) __asm__("Fn_710135C974");
Pair2 Fn_710135D960(u64) __asm__("Fn_710135D960");
void Fn_710135DA30(u64, u64) __asm__("Fn_710135DA30");
Pair2 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init135C70C(void*, u64) __asm__("_Z11Init135C70CP10Obj135C70Cm");
void Fn_Init135C864(void*, void*) __asm__("_Z11Init135C864P10Obj135C864m");
Pair2 Fn_InitD28470(void*, void*) __asm__("_Z10InitD28470P9ObjD28470Ph");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f64 Fn_cosf(f32) __asm__("cosf");
Pair2 Fn_memcpy(void*, u64, u32) __asm__("memcpy");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj135AC54 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x8];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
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
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u32 mUnkD0;  // 0xD0
 u8 mPadD4[0x4];
 u32 mUnkD8;  // 0xD8
 u8 mPadDC[0x24];
 u32 mUnk100;  // 0x100
 u32 mUnk104;  // 0x104
 u64 mUnk108;  // 0x108
 u32 mUnk110;  // 0x110
 u32 mUnk114;  // 0x114
 u8 mPad118[0x8];
 u32 mUnk120;  // 0x120
 u8 mPad124[0x2];
 u8 mUnk126;  // 0x126
 u8 mPad127[0x71];
 u64 mUnk198;  // 0x198
 u64 mUnk1A0;  // 0x1A0
};

void Init135AC54(Obj135AC54* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0);

// 0x710135AC54
void Init135AC54(Obj135AC54* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
 alignas(16) u8 loc0[0x120];
 alignas(16) u8 loc120[0xF0];
 u32 v0 = At<u32>(a2, 0x40);
 u32 m773;
 if ((s32)v0 <= (s32)0x49434D4Fu) {
  if (v0 == 0xC70C09E3u) {
   u32 v1 = (u32)self->mUnk1C;
   u32 t0 = (u32)(v1 & 0xF8u);
   if (!(t0 != 0xD8u)) {
    Pair2 p0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x20087131);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    self->mUnk110 = (u32)r0;
    u64 m2;
    u64 m13;
    u64 m3;
    u64 m11;
    u32 m4;
    u32 m12;
    if ((u32)((u32)r0 + 0x1u) != 0) {
     self->mUnk120 = 0x3;
     m2 = r0;
     m3 = y0;
     m4 = 0x1;
     goto tail2;
    }
    {
     u64 t1 = (u64)(a1) + 0x6F0268ull;
     u64 v2 = At<u64>((void*)t1, 0x0);
     u64 v3 = At<u64>((void*)v2, 0x20);
     if (!(v3 == 0)) {
      u32 v4 = At<u32>((void*)v3, 0x18);
      self->mUnk110 = v4;
     }
     Pair2 p1 = Fn_InitD28470(self, a1);
     u64 r1 = p1.x;
     u64 y1 = p1.y;
     u32 v5 = self->mUnk120;
     u32 v6 = self->mUnk110;
     u32 t2 = (u32)((v5 == 0x2u) ? 1 : 0);
     u32 t3 = (u32)(t2 << 1);
     u64 m1;
     if ((u32)(v6 + 0x1u) == 0) {
      goto tail3;
     } else {
      m2 = (u64)v6;
      m3 = y1;
      m4 = t3;
      goto tail2;
     }
     tail3:;
     {
      u64 v7 = self->mUnk20;
      m1 = v7;
     }
     m13 = m1;
     m11 = y1;
     m12 = t3;
     goto tail5;
    }
    tail2:;
    {
     u32 t4 = (u32)((u32)m2 & 0x1FFFFu);
     u64 t5 = (u64)((u64)(u64)a1 + ((u64)(u32)t4 << 4));
     u64 t6 = (u64)((u8*)t5) + 0x570160ull;
     u64 v8 = At<u64>((void*)t6, 0x0);
     u64 m8;
     if (v8 == 0) {
      goto tail6;
     }
     {
      u32 v9 = At<u32>((void*)v8, 0x18);
      if (v9 != (u32)m2) {
       goto tail6;
      }
      u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
      u32 t7 = (u32)(v10 & 0x6u);
      if (t7 != 0x2u) {
       goto tail6;
      }
      u64 v11 = At<u64>((void*)v8, 0x20);
      if (!(v11 != 0)) {
       goto tail6;
      }
      m8 = v11;
      goto tail7;
     }
     tail6:;
     {
      u64 v12 = self->mUnk20;
      m8 = v12;
     }
     tail7:;
     m13 = m8;
     m11 = m3;
     m12 = m4;
    }
    tail5:;
    u64 v13 = At<u64>((void*)m13, 0x38);
    Fn_Init135C70C(self, m11);
    u32 v14 = self->mUnk100;
    if (!(v14 != 0)) {
     self->mUnkD8 = 0x0;
     u64 v15 = self->mUnk30;
     self->mUnk114 = m12;
     u64 v16 = At<u64>((void*)v13, 0x0);
     u64 v17 = At<u64>((void*)v13, 0x8);
     u64 v18 = At<u64>((void*)v13, 0x10);
     u64 v19 = At<u64>((void*)v13, 0x18);
     u32 v20 = At<u32>((void*)v15, 0x1A0);
     u64 v21 = self->mUnk20;
     u64 t8 = (u64)((m12 != 0x2u) ? (u64)((u64)v15 + 0x8) : (u64)((u64)v15 + 0x68));
     At<u64>(loc0, 0x110) = v16;
     At<u64>(loc0, 0x118) = v17;
     f64 v22 = At<f64>((void*)v13, 0x20);
     u64 v23 = At<u64>((void*)v21, 0x90);
     u64 v24 = At<u64>((void*)v21, 0x38);
     At<u64>(loc0, 0xB0) = __builtin_bit_cast(u64, v22);
     At<u64>(loc0, 0xB8) = 0x0;
     f32 v25 = At<f32>((void*)v13, 0x28);
     At<u64>(loc0, 0xC0) = (u64)__builtin_bit_cast(u32, v25);
     At<u64>(loc0, 0xC8) = 0x0;
     At<u64>(loc0, 0xD0) = v18;
     At<u64>(loc0, 0xD8) = v19;
     f32 v26 = At<f32>((void*)t8, 0x4C);
     f32 v27 = At<f32>(G_71013BEB2C, 0x20);
     f32 t9 = v26 * v27;
     f32 v28 = At<f32>((void*)v24, 0x3C);
     v4f t10 = vsetq_lane_f32(v28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     At<u64>(loc0, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0);
     At<u64>(loc0, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t10), 1);
     f32 v29 = At<f32>((void*)v24, 0x44);
     v4f t11 = vsetq_lane_f32(v29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     f32 v30 = At<f32>((void*)v24, 0x40);
     v4f t12 = vsetq_lane_f32(v30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
     At<u64>(loc0, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
     At<u64>(loc0, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
     At<u64>(loc0, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0);
     At<u64>(loc0, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t12), 1);
     f64 r3 = Fn_sinf(t9);
     At<f64>(loc0, 0xA0) = r3;
     f64 r4 = Fn_cosf(t9);
     u64 xj4_1 = JUNK_X(1);
     u64 v31 = (u64)(s32)self->mUnk100;
     At<f64>(loc0, 0x90) = r4;
     u64 m48;
     if ((u32)v31 != 0) {
      u64 v32 = self->mUnk108;
      u64 t13 = (u64)(v32 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0x98u);
      u64 m41;
      v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
      u64 l1 = xj4_1;
      u64 l2 = v32;
      for (;;) {
       u32 v33 = At<u32>((void*)l2, 0x0);
       u64 m33;
       if ((s32)v33 >= (s32)0x1u) {
        u64 m27;
        v4f l3 = l0;
        u64 l4 = l1;
        u64 l5 = 0x0;
        u64 l6 = 0x8;
        u64 l7 = (u64)v33;
        for (;;) {
         u64 t14 = (u64)((u8*)l2) + l6;
         u64 v34 = At<u64>((void*)t14, 0x0);
         u64 m21;
         u64 m20;
         if (v34 == 0) {
          m21 = l7;
          m20 = l4;
         } else {
          u64 t15 = (u64)((u8*)l2) + l6;
          At<u64>((void*)t15, 0x0) = 0x0;
          u64 v35 = At<u64>((void*)v34, 0x0);
          u64 v36 = At<u64>((void*)v35, 0x8);
          Pair2 p5 = ((Pair2 (*)(u64))v36)(v34);
          u64 r5 = p5.x;
          u64 y5 = p5.y;
          u32 v37 = At<u32>((void*)l2, 0x0);
          m21 = (u64)v37;
          m20 = y5;
         }
         if ((s64)(u64)((u64)l5 + 0x1) >= (s64)(u64)(s32)(u32)m21) {
          m27 = m20;
          break;
         } else {
          u64 nl4 = m20;
          u64 nl5 = (u64)((u64)l5 + 0x1);
          u64 nl6 = (u64)((u64)l6 + 0x18);
          u64 nl7 = m21;
          l4 = nl4;
          l5 = nl5;
          l6 = nl6;
          l7 = nl7;
          continue;
         }
        }
        m33 = m27;
       } else {
        m33 = l1;
       }
       if ((u64)((u64)l2 + 0x98) == t13) {
        m41 = m33;
        break;
       } else {
        u64 nl1 = m33;
        u64 nl2 = (u64)((u64)l2 + 0x98);
        l1 = nl1;
        l2 = nl2;
        continue;
       }
      }
      m48 = m41;
     } else {
      m48 = xj4_1;
     }
     u64 v38 = (u64)(s32)self->mUnk104;
     self->mUnk100 = 0x0;
     u64 m107;
     if (v38 >= (u64)v20) {
      m107 = m48;
     } else {
      u64 t16 = (u64)((u64)(u64)(u32)v20 * (u64)(u64)(u32)0x98u);
      Pair2 p6 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
      u64 r6 = p6.x;
      u64 y6 = p6.y;
      u64 v39 = self->mUnk108;
      u64 v40 = (u64)(s32)self->mUnk100;
      u64 m82;
      u64 m81;
      if ((u32)v40 != 0) {
       u64 t17 = (u64)(v39 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x98u);
       u64 m58;
       u64 m59;
       u64 l8 = v39;
       u64 l9 = r6;
       for (;;) {
        Fn_710135DA30(l9, l8);
        Pair2 p8 = Fn_memcpy((u8*)l9 + 0x50, (u64)((u64)l8 + 0x50), 0x44);
        u64 r8 = p8.x;
        u64 y8 = p8.y;
        if ((u64)((u64)l8 + 0x98) != t17) {
         u64 nl8 = (u64)((u64)l8 + 0x98);
         u64 nl9 = (u64)((u64)l9 + 0x98);
         l8 = nl8;
         l9 = nl9;
         continue;
        } else {
         m58 = r8;
         m59 = y8;
         break;
        }
       }
       u64 v41 = self->mUnk108;
       u64 v42 = (u64)(s32)self->mUnk100;
       u64 m73;
       u64 m72;
       if ((u32)v42 == 0) {
        m73 = v41;
        m72 = m59;
       } else {
        u64 t18 = (u64)((u64)(s64)(s32)(u32)v42 * (u64)(s64)(s32)0x98u);
        u64 m65;
        u64 l10 = m58;
        u64 l11 = v41;
        u64 l12 = t18;
        for (;;) {
         Pair2 p9 = Fn_710135D960(l11);
         u64 r9 = p9.x;
         u64 y9 = p9.y;
         u64 t19 = (u64)(l12 - 0x98ull);
         if (l12 != 0x98ull) {
          u64 nl10 = r9;
          u64 nl11 = (u64)((u64)l11 + 0x98);
          u64 nl12 = t19;
          l10 = nl10;
          l11 = nl11;
          l12 = nl12;
          continue;
         } else {
          m65 = y9;
          break;
         }
        }
        u64 v43 = self->mUnk108;
        m73 = v43;
        m72 = m65;
       }
       m82 = m73;
       m81 = m72;
      } else {
       m82 = v39;
       m81 = y6;
      }
      u64 m100;
      if (m82 != 0) {
       u64 v44 = At<u64>(G_710182C348, 0x10);
       u64 v45 = At<u64>(G_710182C348, 0);
       u64 t20 = (u64)(m82 - v45);
       u64 t21 = (u64)(t20 >> 17);
       u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
       u64 t23 = (u64)((u8*)v44) + t22;
       u64 v46 = At<u64>((void*)t23, 0x0);
       u64 v47 = At<u64>(G_710182C348, 0x20);
       u64 t24 = (u64)((v46 == 0x0ull) ? v47 : v46);
       u64 m92;
       if (t24 == 0) {
        m92 = m81;
       } else {
        u64 v48 = At<u64>((void*)t24, 0x0);
        u64 v49 = At<u64>((void*)v48, 0x30);
        Pair2 p10 = ((Pair2 (*)(u64, u64))v49)(t24, m82);
        u64 r10 = p10.x;
        u64 y10 = p10.y;
        m92 = y10;
       }
       m100 = m92;
      } else {
       m100 = m81;
      }
      self->mUnk108 = r6;
      self->mUnk104 = v20;
      m107 = m100;
     }
     f32 m259;
     f32 m260;
     f32 m261;
     if (v20 == 0) {
      m259 = 0.0f;
      m260 = 0.0f;
      m261 = 0.0f;
     } else {
      u64 v50 = At<u64>(loc0, 0xD0);
      u64 v51 = At<u64>(loc0, 0xD8);
      u64 v52 = At<u64>(loc0, 0x90);
      u64 v53 = At<u64>(loc0, 0x98);
      u64 v54 = At<u64>(loc0, 0xA0);
      u64 v55 = At<u64>(loc0, 0xA8);
      u64 v56 = At<u64>(loc0, 0xB0);
      u64 v57 = At<u64>(loc0, 0xB8);
      v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
      f32 v58 = G_71013BE478;
      v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
      f32 t27 = -(__builtin_bit_cast(f32, (u32)v54));
      f32 v59 = At<f32>(G_71013BED30, 0);
      f32 v60 = At<f32>(G_71013BEE04, 0);
      f32 v61 = At<f32>(G_71013BEC34, 0);
      f32 v62 = At<f32>(G_71013BEB2C, 0);
      f32 v63 = G_71013BE69C;
      f32 v64 = At<f32>(G_71013BE6E4, 0);
      f32 v65 = At<f32>(G_71013BEF78, 0);
      v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t25, 2);
      u64 v66 = At<u64>(G_71013BE1F0, 0);
      u64 v67 = At<u64>(G_71013BE1F0, 0x8);
      At<void*>(loc0, 0x10) = (u8*)self + 0x100;
      v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 0);
      u64 v68 = At<u64>(loc0, 0x110);
      u64 v69 = At<u64>(loc0, 0x118);
      v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0), t26, 2);
      At<void*>(loc0, 0x18) = (u8*)self + 0x190;
      v4f t31 = vfmaq_laneq_f32(t29, t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 1);
      v4f t32 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 0);
      v4f t33 = vfmaq_laneq_f32(t32, t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 1);
      v4f t34 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 0);
      v4f t35 = vfmaq_laneq_f32(t34, t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), 1);
      u64 v70 = At<u64>(loc0, 0xC0);
      u64 v71 = At<u64>(loc0, 0xC8);
      v4f t36 = vfmaq_laneq_f32(t33, t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 2);
      v4f t37 = vfmaq_laneq_f32(t31, t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), 2);
      v4f t38 = vfmaq_laneq_f32(t35, t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), 0);
      f32 v72 = At<f32>(G_71013BED94, 0);
      f32 v73 = G_71013BE5A4;
      At<f32>(loc0, 0x110) = v72;
      u64 v74 = At<u64>(loc0, 0x100);
      u64 v75 = At<u64>(loc0, 0x108);
      v4f t39 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), t36);
      u64 v76 = At<u64>(loc0, 0xF0);
      u64 v77 = At<u64>(loc0, 0xF8);
      v4f t40 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), t37);
      u64 v78 = At<u64>(loc0, 0xE0);
      u64 v79 = At<u64>(loc0, 0xE8);
      v4f t41 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), t38);
      v4f t42 = vzip1q_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
      v4f t43 = vzip2q_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
      f32 t44 = vgetq_lane_f32(t39, 1);
      At<f32>(loc0, 0xC0) = t44;
      v4f t45 = vzip1q_f32(t39, t41);
      v4f t46 = vzip2q_f32(t39, t41);
      At<u64>(loc0, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
      At<u64>(loc0, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
      f32 t47 = vgetq_lane_f32(t39, 2);
      At<f32>(loc0, 0xB0) = t47;
      f32 t48 = vgetq_lane_f32(t40, 1);
      At<f32>(loc0, 0xA0) = t48;
      f32 v80 = At<f32>(G_71013BEC34, 0x8);
      At<f32>(loc0, 0x90) = v80;
      f32 v81 = At<f32>(G_71013BEF78, 0x4);
      At<u64>(loc0, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 0);
      At<u64>(loc0, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 1);
      f32 t49 = vgetq_lane_f32(t40, 2);
      At<f32>(loc0, 0x8C) = t49;
      f32 t50 = vgetq_lane_f32(t41, 1);
      At<f32>(loc0, 0x84) = t50;
      At<f32>(loc0, 0x88) = v81;
      f32 t51 = vgetq_lane_f32(t41, 2);
      f32 v82 = At<f32>(G_71013BE8FC, 0);
      At<u64>(loc0, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
      At<u64>(loc0, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
      At<f32>(loc0, 0x7C) = t51;
      At<f32>(loc0, 0x80) = v82;
      v4f t52 = vzip1q_f32(t45, t42);
      v4f t53 = vzip2q_f32(t45, t42);
      v4f t54 = vzip1q_f32(t46, t43);
      At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t53), 0);
      At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t53), 1);
      At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 0);
      At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t52), 1);
      v4f t55 = vzip2q_f32(t46, t43);
      At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 0);
      At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t55), 1);
      At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0);
      At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t54), 1);
      f32 v83 = At<f32>(G_71013BE9B4, 0);
      At<f32>(loc0, 0x2C) = v83;
      At<f32>(loc0, 0xF0) = v60;
      At<f32>(loc0, 0x24) = v63;
      At<f32>(loc0, 0x28) = v73;
      At<f32>(loc0, 0x20) = v64;
      f32 m228;
      f32 m229;
      f32 m230;
      f32 l13 = v83;
      v4f l14 = t46;
      f32 l15 = v60;
      f32 l16 = v73;
      f32 l17 = 1.0f;
      f32 l18 = v63;
      f32 l19 = v64;
      u64 l20 = m107;
      u64 l21 = (u64)v20;
      for (;;) {
       f32 v84 = At<f32>((void*)t8, 0x48);
       u32 v85 = At<u32>((void*)v23, 0x0);
       u32 t56 = (u32)(0x3039u + v85 * 0x41C64E6Du);
       f32 t57 = v84 * 0.5f;
       f32 v86 = At<f32>(loc0, 0x110);
       u32 t58 = (u32)(t56 & 0xFFFFFFFu);
       u32 t59 = (u32)(0x3039u + t56 * 0x41C64E6Du);
       f32 t60 = t57 * v86;
       At<u32>((void*)v23, 0x0) = t59;
       f32 t61 = t60 * v58;
       f32 t62 = t61 + t61;
       f32 t63 = (f32)(u32)t58;
       f32 t64 = t63 * 3.725290298461914e-09f;
       f32 t65 = __builtin_elementwise_fma(t64, t62, -(t61));
       f32 t66 = __builtin_fabsf(t65);
       f32 m117;
       if (t66 <= v59) {
        m117 = t65;
       } else {
        f32 t67 = t65 * l15;
        f32 t68 = __builtin_bit_cast(f32, (u32)(t67 != t67 ? 0 : t67 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t67 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t67));
        f32 t69 = (f32)__builtin_bit_cast(s32, t68);
        f32 t70 = __builtin_elementwise_fma(t69, v61, t65);
        f32 t71 = v62 - t70;
        f32 t72 = t70 + v58;
        f32 t73 = t70 + v62;
        f32 t74 = t70 + v61;
        f32 t75 = (t71 >= 0.0f) ? t72 : t70;
        f32 t76 = (t73 >= 0.0f) ? t74 : t75;
        m117 = t76;
       }
       u32 t77 = (u32)(t59 & 0xFFFFFFFu);
       f32 t78 = (f32)(u32)t77;
       f32 t79 = t78 * 3.725290298461914e-09f;
       f32 t80 = __builtin_elementwise_fma(t79, t62, -(t61));
       f32 t81 = __builtin_fabsf(t80);
       f32 m122;
       if (t81 <= v59) {
        m122 = t80;
       } else {
        f32 t82 = t80 * l15;
        f32 t83 = __builtin_bit_cast(f32, (u32)(t82 != t82 ? 0 : t82 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t82 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t82));
        f32 t84 = (f32)__builtin_bit_cast(s32, t83);
        f32 t85 = __builtin_elementwise_fma(t84, v61, t80);
        f32 t86 = v62 - t85;
        f32 t87 = t85 + v58;
        f32 t88 = t85 + v62;
        f32 t89 = t85 + v61;
        f32 t90 = (t86 >= 0.0f) ? t87 : t85;
        f32 t91 = (t88 >= 0.0f) ? t89 : t90;
        m122 = t91;
       }
       f32 m125;
       if (t66 <= v59) {
        m125 = t65;
       } else {
        f32 t92 = t65 * l15;
        f32 t93 = __builtin_bit_cast(f32, (u32)(t92 != t92 ? 0 : t92 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t92 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t92));
        f32 t94 = (f32)__builtin_bit_cast(s32, t93);
        f32 t95 = __builtin_elementwise_fma(t94, v61, t65);
        f32 t96 = v62 - t95;
        f32 t97 = t95 + v58;
        f32 t98 = t95 + v62;
        f32 t99 = t95 + v61;
        f32 t100 = (t96 >= 0.0f) ? t97 : t95;
        f32 t101 = (t98 >= 0.0f) ? t99 : t100;
        m125 = t101;
       }
       f32 m130;
       if (t81 <= v59) {
        m130 = t80;
       } else {
        f32 t102 = t80 * l15;
        f32 t103 = __builtin_bit_cast(f32, (u32)(t102 != t102 ? 0 : t102 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t102 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t102));
        f32 t104 = (f32)__builtin_bit_cast(s32, t103);
        f32 t105 = __builtin_elementwise_fma(t104, v61, t80);
        f32 t106 = v62 - t105;
        f32 t107 = t105 + v58;
        f32 t108 = t105 + v62;
        f32 t109 = t105 + v61;
        f32 t110 = (t106 >= 0.0f) ? t107 : t105;
        f32 t111 = (t108 >= 0.0f) ? t109 : t110;
        m130 = t111;
       }
       f32 t112 = m117 * m117;
       f32 v87 = At<f32>(loc0, 0x90);
       f32 v88 = At<f32>(loc0, 0x88);
       f32 t113 = m117 * v87;
       f32 t114 = m117 * t112;
       f32 v89 = At<f32>(loc0, 0x80);
       f32 t115 = m122 * v87;
       f32 v90 = At<f32>(loc0, 0x2C);
       f32 t116 = __builtin_elementwise_fma(t114, v88, t113);
       f32 t117 = t112 * t114;
       f32 t118 = __builtin_elementwise_fma(t117, v89, t116);
       f32 t119 = t112 * t117;
       f32 t120 = m122 * m122;
       f32 t121 = m122 * t120;
       f32 t122 = __builtin_elementwise_fma(t119, v90, t118);
       f32 t123 = __builtin_elementwise_fma(t121, v88, t115);
       f32 t124 = t120 * t121;
       f32 t125 = __builtin_elementwise_fma(t124, v89, t123);
       f32 t126 = t120 * t124;
       f32 t127 = __builtin_elementwise_fma(t126, v90, t125);
       f32 t128 = t122 * t127;
       u32 t129 = __builtin_bit_cast(u32, t128);
       v4f m155;
       f32 m150;
       f32 m156;
       if ((u32)(0x7F800000u & (u32)~t129) == 0) {
        goto tail8;
       }
       {
        f32 t130 = m125 * m125;
        f32 t131 = t130 * t130;
        f32 t132 = __builtin_elementwise_fma(t130, l16, l17);
        f32 t133 = __builtin_elementwise_fma(t131, l18, t132);
        f32 t134 = t130 * t131;
        f32 t135 = t130 * t134;
        f32 t136 = __builtin_elementwise_fma(t134, l19, t133);
        f32 t137 = __builtin_elementwise_fma(t135, v65, t136);
        f32 t138 = t127 * t137;
        u32 t139 = __builtin_bit_cast(u32, t138);
        if ((u32)(0x7F800000u & (u32)~t139) == 0) {
         goto tail8;
        }
        f32 t140 = m130 * m130;
        f32 t141 = t140 * t140;
        f32 t142 = __builtin_elementwise_fma(t140, l16, l17);
        f32 t143 = __builtin_elementwise_fma(t141, l18, t142);
        f32 t144 = t140 * t141;
        f32 t145 = t140 * t144;
        f32 t146 = __builtin_elementwise_fma(t144, l19, t143);
        f32 t147 = __builtin_elementwise_fma(t145, v65, t146);
        u32 t148 = __builtin_bit_cast(u32, t147);
        if ((u32)(0x7F800000u & (u32)~t148) == 0) {
         goto tail8;
        }
        f32 t149 = t138 * t138;
        f32 t150 = __builtin_elementwise_fma(t128, t128, t149);
        f32 t151 = __builtin_elementwise_fma(t147, t147, t150);
        f32 v91 = At<f32>(G_71013BE960, 0);
        v4f m140;
        f32 m137;
        f32 m141;
        if (!(t151 >= v91)) {
         m140 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
         m137 = 0.0f;
         m141 = 0.0f;
        } else {
         v4f t152 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t128, vdupq_n_f32(0), 0), 1);
         f64 t153 = __builtin_bit_cast(f64, (u64)t148);
         v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
         v4f t155 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t152), 1));
         v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t157 = vcombine_f32(vget_low_f32(vaddq_f32(t156, t154)), vdup_n_f32(0));
         v4f t158 = vcombine_f32(vpadd_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
         v4f t159 = vcombine_f32(vrsqrte_f32(vget_low_f32(t158)), vdup_n_f32(0));
         v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
         v4f t161 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
         v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t161)), vdup_n_f32(0));
         v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
         v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t163)), vdup_n_f32(0));
         v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
         v4f t166 = vmulxq_laneq_f32(t155, t165, 0);
         f32 t167 = vgetq_lane_f32(t166, 2);
         f32 t168 = vgetq_lane_f32(t166, 1);
         m140 = t166;
         m137 = t168;
         m141 = t167;
        }
        m155 = m140;
        m150 = m137;
        m156 = m141;
        goto tail10;
       }
       tail8:;
       {
        m155 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m150 = 0.0f;
        m156 = 0.0f;
       }
       tail10:;
       f32 v92 = At<f32>((void*)t8, 0x44);
       u32 v93 = self->mUnk100;
       u32 v94 = self->mUnk104;
       v4f m173;
       u32 m178;
       u64 m174;
       if ((s32)v93 >= (s32)v94) {
        u64 v95 = At<u64>(loc0, 0x10);
        u32 t169 = (u32)(v94 << 1);
        u32 t170 = (u32)((v94 == 0x0u) ? 0x4u : t169);
        u64 t171 = (u64)(s32)t170;
        At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m155), 0);
        At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m155), 1);
        Pair2 p11 = Fn_710135C974(v95, t171);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        u64 v96 = At<u64>(loc0, 0x0);
        u64 v97 = At<u64>(loc0, 0x8);
        u32 v98 = At<u32>((void*)v95, 0x0);
        m173 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97)));
        m178 = v98;
        m174 = y11;
       } else {
        m173 = m155;
        m178 = v93;
        m174 = l20;
       }
       f32 t172 = vgetq_lane_f32(m173, 0) * v92;
       u64 v99 = At<u64>(loc0, 0x60);
       u64 v100 = At<u64>(loc0, 0x68);
       f32 t173 = m150 * v92;
       u64 v101 = At<u64>(loc0, 0x100);
       u64 v102 = At<u64>(loc0, 0x108);
       f32 t174 = m156 * v92;
       u32 t175 = (u32)(m178 + 0x1u);
       u64 v103 = At<u64>(loc0, 0xE0);
       u64 v104 = At<u64>(loc0, 0xE8);
       self->mUnk100 = t175;
       u64 v105 = At<u64>(loc0, 0xD0);
       u64 v106 = At<u64>(loc0, 0xD8);
       v4f t176 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), vsetq_lane_f32(t172, vdupq_n_f32(0), 0), 0);
       u64 v107 = At<u64>(loc0, 0x50);
       u64 v108 = At<u64>(loc0, 0x58);
       u64 v109 = self->mUnk108;
       u64 t177 = (u64)(v109 + (u64)(s64)(s32)m178 * (u64)(s64)(s32)0x98u);
       v4f t178 = vfmaq_laneq_f32(t176, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0);
       f32 v110 = At<f32>(loc0, 0xC0);
       u64 v111 = At<u64>(loc0, 0x40);
       u64 v112 = At<u64>(loc0, 0x48);
       f32 t179 = v110 * m150;
       f32 t180 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v101), vgetq_lane_f32(m173, 0), t179);
       f32 v113 = At<f32>(loc0, 0xB0);
       v4f t181 = vfmaq_laneq_f32(t178, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), vsetq_lane_f32(t174, vdupq_n_f32(0), 0), 0);
       u64 v114 = At<u64>(loc0, 0x30);
       u64 v115 = At<u64>(loc0, 0x38);
       f32 t182 = __builtin_elementwise_fma(v113, m156, t180);
       f32 v116 = At<f32>(loc0, 0xA0);
       f32 t183 = v116 * m150;
       f32 t184 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v103), vgetq_lane_f32(m173, 0), t183);
       f32 v117 = At<f32>(loc0, 0x8C);
       f32 t185 = __builtin_elementwise_fma(v117, m156, t184);
       f32 v118 = At<f32>(loc0, 0x84);
       v4f t186 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), t181);
       f32 t187 = vgetq_lane_f32(t186, 2);
       f32 t188 = v118 * m150;
       f32 t189 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v105), vgetq_lane_f32(m173, 0), t188);
       f32 v119 = At<f32>((void*)t8, 0x50);
       At<u32>((void*)t177, 0x0) = 0x0;
       f32 t190 = vgetq_lane_f32(t186, 1);
       At<u16>((void*)t177, 0x50) = 0x1;
       At<u8>((void*)t177, 0x52) = 0x0;
       At<u64>((void*)t177, 0x54) = 0x0;
       At<f32>((void*)t177, 0x70) = vgetq_lane_f32(t186, 0);
       At<f32>((void*)t177, 0x74) = t190;
       At<u64>((void*)t177, 0x60) = 0x0;
       At<u64>((void*)t177, 0x68) = 0x0;
       At<f32>((void*)t177, 0x78) = t187;
       At<f32>((void*)t177, 0x7C) = t182;
       At<f32>((void*)t177, 0x88) = t182;
       At<f32>((void*)t177, 0x8C) = t185;
       At<f32>((void*)t177, 0x5C) = v119;
       f32 v120 = At<f32>(loc0, 0x7C);
       f32 t191 = __builtin_elementwise_fma(v120, m156, t189);
       At<f32>((void*)t177, 0x80) = t185;
       At<f32>((void*)t177, 0x84) = t191;
       At<f32>((void*)t177, 0x90) = t191;
       u64 v121 = self->mUnk30;
       u64 v122 = self->mUnk108;
       u64 v123 = (u64)(s32)self->mUnk100;
       u64 v124 = At<u64>((void*)v121, 0xC8);
       u64 m208;
       f32 m203;
       f32 m204;
       f32 m205;
       if (!(v124 == 0)) {
        goto tail11;
       }
       {
        u64 v125 = At<u64>((void*)v121, 0xD0);
        if (v125 != 0) {
         goto tail11;
        }
        m208 = m174;
        m203 = t185;
        m204 = t191;
        m205 = v120;
        goto tail12;
       }
       tail11:;
       {
        f32 v126 = At<f32>((void*)v121, 0x160);
        u64 v127 = self->mUnk20;
        u64 v128 = At<u64>((void*)v127, 0x90);
        Pair2 p12 = Fn_7100417CFC((u8*)v121 + 0xC8, (u8*)v128 + 0x10, G_71013D6FCC, G_71018269C8, 0x0, 0x0, 0x1, 0.0f);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        u64 m186;
        if (r12 == 0) {
         m186 = y12;
        } else {
         At<f32>((void*)r12, 0x100) = v126;
         u64 t192 = (u64)(v122 + (u64)((u64)v123 - 0x1) * 0x98ull);
         u64 t193 = (u64)(v122 + (u64)((u64)v123 - 0x1) * 0x98ull);
         Fn_memcpy((loc120 + 0x0), (u64)(u64)G_71013C0168, 0x2C);
         f32 v129 = At<f32>((void*)t193, 0x70);
         u64 v130 = self->mUnk20;
         u64 v131 = At<u64>(loc0, 0x18);
         At<f32>(loc120, 0xC) = v129;
         f32 v132 = At<f32>((void*)t193, 0x74);
         At<f32>(loc120, 0x1C) = v132;
         f32 v133 = At<f32>((void*)t193, 0x78);
         At<u8>(loc120, 0x30) = 0x1;
         At<f32>(loc120, 0x2C) = v133;
         u64 v134 = At<u64>((void*)r12, 0x0);
         u64 v135 = At<u64>((void*)v134, 0x28);
         Pair2 p14 = ((Pair2 (*)(u64, u64, void*, u32, u64, u32, u32, void*, f32))v135)(r12, v130, a1, 0x0, v131, 0x1, 0x0, (loc120 + 0x0), v133);
         u64 r14 = p14.x;
         u64 y14 = p14.y;
         u64 v136 = (u64)(s32)At<u32>((void*)t192, 0x0);
         u64 t194 = (u64)(t192 + (u64)(s64)(s32)(u32)v136 * (u64)(s64)(s32)0x18u);
         At<u8>((void*)t194, 0x1A) = 0x0;
         At<u64>((void*)t194, 0x8) = r12;
         At<u8>((void*)t194, 0x12) = 0x0;
         At<u8>((void*)t194, 0x16) = 0x0;
         u32 v137 = At<u32>((void*)t192, 0x0);
         u32 t195 = (u32)(v137 + 0x1u);
         At<u32>((void*)t192, 0x0) = t195;
         m186 = y14;
        }
        m208 = m186;
        m203 = 0.0f;
        m204 = 0.0f;
        m205 = 0.0f;
       }
       tail12:;
       f32 v138 = At<f32>(loc0, 0xF0);
       u32 t196 = (u32)((u32)l21 - 0x1u);
       f32 v139 = At<f32>(loc0, 0x24);
       f32 v140 = At<f32>(loc0, 0x28);
       f32 v141 = At<f32>(loc0, 0x20);
       if ((u32)l21 != 0x1u) {
        f32 nl15 = v138;
        f32 nl16 = v140;
        f32 nl17 = 1.0f;
        f32 nl18 = v139;
        f32 nl19 = v141;
        u64 nl20 = m208;
        u64 nl21 = (u64)t196;
        l15 = nl15;
        l16 = nl16;
        l17 = nl17;
        l18 = nl18;
        l19 = nl19;
        l20 = nl20;
        l21 = nl21;
        continue;
       } else {
        m228 = m203;
        m229 = m204;
        m230 = m205;
        break;
       }
      }
      m259 = m228;
      m260 = m229;
      m261 = m230;
     }
     u32 v142 = self->mUnk114;
     self->mUnkD0 = v20;
     u64 v143 = self->mUnk30;
     void* m274;
     if (v142 == 0x2u) {
      m274 = (u8*)v143 + 0x68;
     } else {
      m274 = (u8*)v143 + 0x8;
     }
     u64 v144 = At<u64>((void*)m274, 0x0);
     f32 m287;
     f32 m288;
     f32 m289;
     if (!(v144 == 0)) {
      goto tail13;
     }
     {
      u64 v145 = At<u64>((void*)m274, 0x8);
      if (!(v145 == 0)) {
       goto tail13;
      }
      m287 = m259;
      m288 = m260;
      m289 = m261;
      goto tail14;
     }
     tail13:;
     {
      Fn_Init135C864(self, a1);
      m287 = 0.0f;
      m288 = 0.0f;
      m289 = 0.0f;
     }
     tail14:;
     u32 v146 = (u32)self->mUnk1C;
     u32 t197 = (u32)(v146 & 0xF8u);
     u32 m295;
     if (t197 != 0xD8u) {
      m295 = 0x0;
     } else {
      u32 v147 = self->mUnkD0;
      u64 v148 = self->mUnkC0;
      u64 v149 = self->mUnkC8;
      u32 t198 = (u32)((((v147 == 0x0u) ? v148 == 0x0ull : 0) ? v149 != 0x0ull : 1) ? 1 : 0);
      m295 = t198;
     }
     u64 v150 = self->mUnk48;
     f32 m309;
     f32 m310;
     f32 m311;
     if (v150 == 0) {
      m309 = m287;
      m310 = m288;
      m311 = m289;
     } else {
      u64 v151 = At<u64>((void*)v150, 0x0);
      u64 v152 = At<u64>((void*)v151, 0x10);
      ((void (*)(u64, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32))v152)(v150, (u8*)self + 0x40, (u64)m295, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m287, m288, m289, JUNK_S(7));
      m309 = 0.0f;
      m310 = 0.0f;
      m311 = 0.0f;
     }
     u64 v153 = self->mUnk88;
     if (!(v153 == 0)) {
      u64 v154 = At<u64>((void*)v153, 0x0);
      u64 v155 = At<u64>((void*)v154, 0x10);
      ((void (*)(u64, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32))v155)(v153, (u8*)self + 0x80, (u64)m295, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m309, m310, m311, JUNK_S(7));
     }
     u64 v156 = self->mUnk20;
     u32 v157 = self->mUnk18;
     At<u32>(loc120, 0x0) = v157;
     u64 v158 = At<u64>((void*)v156, 0x38);
     At<u8>(loc120, 0x34) = 0x1;
     Fn_memcpy((loc120 + 0x4), v158, 0x30);
     At<u64>(loc120, 0x38) = 0x0;
     At<void*>(loc120, 0x40) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v159 = self->mUnk10;
     u64 v160 = (u64)(s32)At<u32>((void*)v159, 0x30);
     if (!((u32)v160 == 0)) {
      u64 v161 = At<u64>((void*)v159, 0x38);
      u64 t203 = (u64)(v160 << 6);
      u64 l22 = v161;
      u64 l23 = t203;
      for (;;) {
       u32 v162 = At<u32>((void*)l22, 0x0);
       if (!(v162 != 0x7D3AD80Au)) {
        Fn_FireConnection(self, a1, l22, (loc120 + 0x38), (loc120 + 0x0));
       }
       u64 t204 = (u64)(l23 - 0x40ull);
       if (l23 != 0x40ull) {
        u64 nl22 = (u64)((u64)l22 + 0x40);
        u64 nl23 = t204;
        l22 = nl22;
        l23 = nl23;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v163 = At<u64>(loc120, 0x40);
     u32 m366;
     u32 t206 = __atomic_sub_fetch((u32*)((u8*)v163 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m366 = t206;
     if ((s32)m366 <= (s32)0x0u) {
      u64 v164 = At<u64>(loc120, 0x40);
      u64 v165 = At<u64>((void*)v164, 0x0);
      u64 v166 = At<u64>((void*)v165, 0x8);
      ((void (*)(u64))v166)(v164);
     }
    }
   }
   goto tail1;
  } else {
   if (v0 == 0x41434D50u) {
    u32 v167 = (u32)self->mUnk1C;
    u32 t209 = (u32)(v167 & 0xF8u);
    u64 v168 = self->mUnk20;
    u32 t210 = (u32)(v167 | 0x8u);
    self->mUnk1C = (u8)t210;
    u32 m437;
    if (v168 != (u64)(u64)self) {
     m437 = t210;
    } else {
     u32 t211 = (u32)(v167 | 0x18u);
     self->mUnk1C = (u8)t211;
     m437 = t211;
    }
    u32 t212 = (u32)(m437 & 0xF8u);
    u32 t213 = (u32)((t209 == 0xD8u) ? 1 : 0);
    u32 t214 = (u32)((t212 == 0xD8u) ? 1 : 0);
    if (t213 == t214) {
     goto tail1;
    } else {
     goto tail15;
    }
   } else {
    m773 = 0x41435456;
    goto tail0;
   }
   tail15:;
   {
    u64 v169 = self->mUnk00;
    u64 v170 = At<u64>((void*)v169, 0x38);
    return (void)((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v170)(self, a1, a2, v170, a4, a5, a6, a7);
    return;
   }
  }
  tail1:;
  {
   return;
  }
 } else {
  u64 m751;
  if ((s32)v0 > (s32)0x5844454Bu) {
   if (v0 == 0x5844454Cu) {
    u64 v171 = (u64)(s32)self->mUnk100;
    if ((u32)v171 != 0) {
     u64 v172 = self->mUnk108;
     u64 v173 = At<u64>(G_7101822E08, 0);
     u64 t215 = (u64)(v172 + (u64)(s64)(s32)(u32)v171 * (u64)(s64)(s32)0x98u);
     f32 l24 = f0;
     u64 l25 = (u64)(u64)self;
     u64 l26 = 0x0;
     u64 l27 = v172;
     u64 l28 = 0x0;
     u64 l29 = 0x0;
     for (;;) {
      u32 v174 = At<u32>((void*)l27, 0x54);
      u32 t216 = (u32)(v174 & 0xFFFFFFFEu);
      if (t216 == 0x2u) {
       u64 v175 = self->mUnk20;
       u32 v176 = self->mUnk18;
       At<u8>(loc120, 0x34) = 0x1;
       At<u32>(loc120, 0x0) = v176;
       u64 v177 = At<u64>((void*)v175, 0x38);
       Fn_memcpy((loc120 + 0x4), v177, 0x30);
       At<u64>(loc120, 0x38) = 0x0;
       At<u64>(loc120, 0x40) = v173;
       __atomic_add_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v178 = self->mUnk10;
       u64 v179 = (u64)(s32)At<u32>((void*)v178, 0x30);
       u64 m499;
       u64 m500;
       if ((u32)v179 == 0) {
        m499 = l26;
        m500 = l28;
       } else {
        u64 v180 = At<u64>((void*)v178, 0x38);
        u64 t221 = (u64)(v179 << 6);
        u64 m491;
        u64 l30 = v180;
        u64 l31 = t221;
        for (;;) {
         u32 v181 = At<u32>((void*)l30, 0x0);
         if (!(v181 != 0x1CF2F69Du)) {
          Fn_FireConnection(self, a1, l30, (loc120 + 0x38), (loc120 + 0x0));
         }
         u64 t222 = (u64)(l31 - 0x40ull);
         if (l31 != 0x40ull) {
          u64 nl30 = (u64)((u64)l30 + 0x40);
          u64 nl31 = t222;
          l30 = nl30;
          l31 = nl31;
          continue;
         } else {
          m491 = t222;
          break;
         }
        }
        m499 = (u64)((u64)l30 + 0x40);
        m500 = m491;
       }
       u64 v182 = At<u64>(loc120, 0x40);
       u32 m504;
       u32 t224 = __atomic_sub_fetch((u32*)((u8*)v182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m504 = t224;
       if ((s32)m504 <= (s32)0x0u) {
        u64 v183 = At<u64>(loc120, 0x40);
        u64 v184 = At<u64>((void*)v183, 0x0);
        u64 v185 = At<u64>((void*)v184, 0x8);
        ((void (*)(u64))v185)(v183);
       }
       if ((u8*)((u64)l27 + 0x98) == (u8*)t215) {
        u64 v186 = self->mUnk20;
        u32 v187 = self->mUnk18;
        At<u32>(loc120, 0x0) = v187;
        u64 v188 = At<u64>((void*)v186, 0x38);
        At<u8>(loc120, 0x34) = 0x1;
        Fn_memcpy((loc120 + 0x4), v188, 0x30);
        At<u64>(loc120, 0x38) = 0x0;
        At<u64>(loc120, 0x40) = v173;
        __atomic_add_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v189 = self->mUnk10;
        u64 v190 = (u64)(s32)At<u32>((void*)v189, 0x30);
        if (!((u32)v190 == 0)) {
         u64 v191 = At<u64>((void*)v189, 0x38);
         u64 t231 = (u64)(v190 << 6);
         u64 l32 = v191;
         u64 l33 = t231;
         for (;;) {
          u32 v192 = At<u32>((void*)l32, 0x0);
          if (!(v192 != 0xE8F9C8F0u)) {
           Fn_FireConnection(self, a1, l32, (loc120 + 0x38), (loc120 + 0x0));
          }
          u64 t232 = (u64)(l33 - 0x40ull);
          if (l33 != 0x40ull) {
           u64 nl32 = (u64)((u64)l32 + 0x40);
           u64 nl33 = t232;
           l32 = nl32;
           l33 = nl33;
           continue;
          } else {
           break;
          }
         }
        }
        u64 v193 = At<u64>(loc120, 0x40);
        u32 m540;
        u32 t234 = __atomic_sub_fetch((u32*)((u8*)v193 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m540 = t234;
        if ((s32)m540 > (s32)0x0u) {
         break;
        } else {
         u64 v194 = At<u64>(loc120, 0x40);
         u64 v195 = At<u64>((void*)v194, 0x0);
         u64 v196 = At<u64>((void*)v195, 0x8);
         ((void (*)(u64))v196)(v194);
         break;
        }
       } else {
        u64 nl26 = m499;
        u64 nl27 = (u64)((u64)l27 + 0x98);
        u64 nl28 = m500;
        u64 nl29 = 0x1;
        l26 = nl26;
        l27 = nl27;
        l28 = nl28;
        l29 = nl29;
        continue;
       }
      } else {
       if ((u64)((u64)l27 + 0x98) == t215) {
        if ((((u32)l29 >> 0) & 1) == 0) {
         break;
        } else {
         u64 v197 = self->mUnk20;
         u32 v198 = self->mUnk18;
         At<u32>(loc120, 0x0) = v198;
         u64 v199 = At<u64>((void*)v197, 0x38);
         At<u8>(loc120, 0x34) = 0x1;
         Fn_memcpy((loc120 + 0x4), v199, 0x30);
         At<u64>(loc120, 0x38) = 0x0;
         At<u64>(loc120, 0x40) = v173;
         __atomic_add_fetch((u32*)((u8*)v173 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v200 = self->mUnk10;
         u64 v201 = (u64)(s32)At<u32>((void*)v200, 0x30);
         if (!((u32)v201 == 0)) {
          u64 v202 = At<u64>((void*)v200, 0x38);
          u64 t241 = (u64)(v201 << 6);
          u64 l34 = v202;
          u64 l35 = t241;
          for (;;) {
           u32 v203 = At<u32>((void*)l34, 0x0);
           if (!(v203 != 0xE8F9C8F0u)) {
            Fn_FireConnection(self, a1, l34, (loc120 + 0x38), (loc120 + 0x0));
           }
           u64 t242 = (u64)(l35 - 0x40ull);
           if (l35 != 0x40ull) {
            u64 nl34 = (u64)((u64)l34 + 0x40);
            u64 nl35 = t242;
            l34 = nl34;
            l35 = nl35;
            continue;
           } else {
            break;
           }
          }
         }
         u64 v204 = At<u64>(loc120, 0x40);
         u32 m568;
         u32 t244 = __atomic_sub_fetch((u32*)((u8*)v204 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m568 = t244;
         if ((s32)m568 > (s32)0x0u) {
          break;
         } else {
          u64 v205 = At<u64>(loc120, 0x40);
          u64 v206 = At<u64>((void*)v205, 0x0);
          u64 v207 = At<u64>((void*)v206, 0x8);
          ((void (*)(u64))v207)(v205);
          break;
         }
        }
       } else {
        l27 = (u64)((u64)l27 + 0x98);
        continue;
       }
      }
     }
    }
    u64 v208 = self->mUnk48;
    if (!(v208 == 0)) {
     u64 v209 = At<u64>((void*)v208, 0x0);
     u64 v210 = At<u64>((void*)v209, 0x8);
     ((void (*)(u64, void*))v210)(v208, (u8*)self + 0x40);
    }
    u64 v211 = self->mUnk88;
    self->mUnk48 = 0x0;
    if (!(v211 == 0)) {
     u64 v212 = At<u64>((void*)v211, 0x0);
     u64 v213 = At<u64>((void*)v212, 0x8);
     ((void (*)(u64, void*))v213)(v211, (u8*)self + 0x80);
    }
    u64 v214 = self->mUnkC0;
    self->mUnk88 = 0x0;
    if (!(v214 == 0)) {
     self->mUnkC0 = 0x0;
     u64 v215 = At<u64>((void*)v214, 0x0);
     u64 v216 = At<u64>((void*)v215, 0x8);
     ((void (*)(u64))v216)(v214);
    }
    u64 v217 = self->mUnkC8;
    u64 m672;
    if (v217 == 0) {
     m672 = v217;
    } else {
     self->mUnkC8 = 0x0;
     u64 v218 = At<u64>((void*)v217, 0x0);
     u64 v219 = At<u64>((void*)v218, 0x8);
     u64 r34 = ((u64 (*)(u64))v219)(v217);
     m672 = r34;
    }
    u64 v220 = (u64)(s32)self->mUnk100;
    u64 m723;
    if ((u32)v220 != 0) {
     u64 v221 = self->mUnk108;
     u64 t247 = (u64)(v221 + (u64)(s64)(s32)(u32)v220 * (u64)(s64)(s32)0x98u);
     u64 m710;
     u64 l36 = m672;
     u64 l37 = v221;
     for (;;) {
      u32 v222 = At<u32>((void*)l37, 0x0);
      u64 m701;
      if ((s32)v222 >= (s32)0x1u) {
       u64 m694;
       u64 l38 = l36;
       u64 l39 = 0x0;
       u64 l40 = 0x8;
       u64 l41 = (u64)v222;
       for (;;) {
        u64 t248 = (u64)((u8*)l37) + l40;
        u64 v223 = At<u64>((void*)t248, 0x0);
        u64 m689;
        u64 m687;
        if (v223 == 0) {
         m689 = l41;
         m687 = v223;
        } else {
         u64 t249 = (u64)((u8*)l37) + l40;
         At<u64>((void*)t249, 0x0) = 0x0;
         u64 v224 = At<u64>((void*)v223, 0x0);
         u64 v225 = At<u64>((void*)v224, 0x8);
         u64 r35 = ((u64 (*)(u64))v225)(v223);
         u32 v226 = At<u32>((void*)l37, 0x0);
         m689 = (u64)v226;
         m687 = r35;
        }
        if ((s64)(u64)((u64)l39 + 0x1) >= (s64)(u64)(s32)(u32)m689) {
         m694 = m687;
         break;
        } else {
         u64 nl38 = m687;
         u64 nl39 = (u64)((u64)l39 + 0x1);
         u64 nl40 = (u64)((u64)l40 + 0x18);
         u64 nl41 = m689;
         l38 = nl38;
         l39 = nl39;
         l40 = nl40;
         l41 = nl41;
         continue;
        }
       }
       m701 = m694;
      } else {
       m701 = l36;
      }
      if ((u64)((u64)l37 + 0x98) == t247) {
       m710 = m701;
       break;
      } else {
       u64 nl36 = m701;
       u64 nl37 = (u64)((u64)l37 + 0x98);
       l36 = nl36;
       l37 = nl37;
       continue;
      }
     }
     m723 = m710;
    } else {
     m723 = m672;
    }
    u64 v227 = self->mUnk198;
    u64 v228 = self->mUnk1A0;
    u64 v229 = At<u64>(G_7101ABEFD8, 0);
    self->mUnk100 = 0x0;
    if (v229 == (u64)(u64)self) {
     goto tail20;
    }
    {
     if (v228 != 0) {
      goto tail20;
     }
     if (!(v227 == 0)) {
      goto tail20;
     }
     goto tail22;
    }
    tail20:;
    {
     if (!(v227 == 0)) {
      At<u64>((void*)v227, 0x1A0) = v228;
     }
     if (!(v228 == 0)) {
      At<u64>((void*)v228, 0x198) = v227;
     }
     if (!(v229 != (u64)(u64)self)) {
      At<u64>(G_7101ABEFD8, 0) = v228;
     }
     self->mUnk198 = 0x0;
     self->mUnk1A0 = 0x0;
    }
    tail22:;
    m751 = m723;
    goto tail18;
   } else {
    if (v0 != 0x6142BEF3u) {
     m751 = (u64)(u64)self;
     goto tail18;
    } else {
     u32 v230 = (u32)self->mUnk126;
     if (v230 != 0) {
      m751 = (u64)(u64)self;
      goto tail18;
     } else {
      return (void)Fn_Init135C70C(self, (u64)(u64)a1);
      return;
     }
    }
   }
  } else {
   if (v0 == 0x49434D50u) {
    u32 v231 = (u32)self->mUnk1C;
    u32 t250 = (u32)(v231 & 0xFFFFFFF7u);
    u32 t251 = (u32)(v231 & 0xF8u);
    self->mUnk1C = (u8)t250;
    u64 v232 = self->mUnk20;
    if (!(v232 != (u64)(u64)self)) {
     u32 t252 = (u32)(v231 & 0xFFFFFFE7u);
     self->mUnk1C = (u8)t252;
    }
    if (t251 != 0xD8u) {
     m751 = (u64)(u64)self;
     goto tail18;
    } else {
     goto tail24;
    }
   } else {
    m773 = 0x49435456;
    goto tail0;
   }
   tail24:;
   {
    u64 v233 = self->mUnk00;
    u64 v234 = At<u64>((void*)v233, 0x38);
    return (void)((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v234)(self, a1, a2, v234, a4, a5, a6, a7);
    return;
   }
  }
  tail18:;
  {
   return;
  }
 }
 tail0:;
 {
  if (v0 == m773) {
   u64 v235 = self->mUnk00;
   u64 v236 = At<u64>((void*)v235, 0x38);
   return (void)((u64 (*)(void*, void*, void*, u64, u64, u64, u64, u64))v236)(self, a1, a2, v236, a4, a5, a6, a7);
   return;
  } else {
   return;
  }
 }
}
