// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013C35A8[] __asm__("g_71013C35A8");
extern u8 G_71013C35D8[] __asm__("g_71013C35D8");
void Fn_71002F6620(u64, u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002F6620");
void Fn_71002F6D48(void*, u64, void*) __asm__("Fn_71002F6D48");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj2F5E40 {
 u8 mPad0[0x2C];
 u32 mUnk2C;  // 0x2C
 u8 mPad30[0x10];
 u32 mUnk40;  // 0x40
 u8 mPad44[0x4];
 u32 mUnk48;  // 0x48
 u8 mPad4C[0x14];
 u64 mUnk60;  // 0x60
 u8 mPad68[0x38];
 u64 mUnkA0;  // 0xA0
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u32 mUnkB0;  // 0xB0
 u8 mPadB4[0x4];
 u64 mUnkB8;  // 0xB8
 u8 mPadC0[0x8];
 u64 mUnkC8;  // 0xC8
 f32 mUnkD0;  // 0xD0
 f32 mUnkD4;  // 0xD4
 u8 mPadD8[0x8];
 u64 mUnkE0;  // 0xE0
 u64 mUnkE8;  // 0xE8
 u8 mPadF0[0x8];
 u32 mUnkF8;  // 0xF8
 u32 mUnkFC;  // 0xFC
 u8 mPad100[0x8];
 u8 mUnk108;  // 0x108
 u8 mPad109[0x7];
 u32 mUnk110;  // 0x110
 u8 mPad114[0x4];
 u64 mUnk118;  // 0x118
 f32 mUnk120;  // 0x120
 u8 mUnk124;  // 0x124
};

void Init2F5E40(Obj2F5E40* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5);

// 0x71002F5E40
void Init2F5E40(Obj2F5E40* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5) {
 alignas(16) u8 frame[0xB0];
 u64 v0 = self->mUnkA0;
 u32 v1 = (u32)self->mUnk108;
 u32 v2 = (u32)At<u8>((void*)v0, 0x140);
 u64 m147;
 if ((v2 != 0x0u) ? v1 == 0x0u : 1) {
  m147 = (u64)(u64)self;
 } else {
  u64 v3 = At<u64>(a3, 0x148);
  f32 v4 = At<f32>(a1, 0x0);
  f32 v5 = At<f32>(a1, 0x4);
  f32 v6 = At<f32>(a3, 0x124);
  u32 v7 = At<u32>(self, 0xD8);
  u32 v8 = At<u32>(self, 0xDC);
  u32 v9 = (u32)self->mUnk124;
  f32 v10 = At<f32>((void*)v3, 0x28);
  f32 v11 = At<f32>((void*)v3, 0x2C);
  f32 t0 = v5 - v11;
  f32 t1 = v4 - v10;
  f32 t2 = 1.0f / v6;
  f32 t3 = t2 * t1;
  f32 t4 = t2 * t0;
  u32 t5 = (u32)(t3 != t3 ? 0 : t3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t3);
  u32 t6 = (u32)(t5 - v7);
  u32 t7 = (u32)(t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4);
  u64 m96;
  u64 m94;
  u64 m95;
  if (((t5 == v7) ? t7 == v8 : 0) ? v9 != 0x0u : 1) {
   u32 v12 = self->mUnkF8;
   u32 v13 = self->mUnkFC;
   u64 t8 = (u64)((u64)t5 | ((u64)t7 << 32));
   At<u64>(self, 0xD8) = t8;
   u32 t9 = (u32)(t5 - v12);
   u32 t10 = (u32)(t7 - v13);
   f32 t11 = (f32)(s32)t9;
   f32 t12 = (f32)(s32)t10;
   u64 t13 = (u64)((u64)t9 | ((u64)t10 << 32));
   self->mUnkE8 = t13;
   f32 v14 = At<f32>(a3, 0x124);
   u64 v15 = At<u64>(a3, 0x148);
   f32 t14 = v14 * t11;
   f32 t15 = v14 * t12;
   f32 v16 = At<f32>((void*)v15, 0x28);
   f32 v17 = At<f32>((void*)v15, 0x2C);
   u32 v18 = self->mUnk2C;
   At<u32>(frame, 0x3C) = v18;
   u32 v19 = self->mUnkA8;
   f32 t16 = v16 + t14;
   f32 t17 = t15 + v17;
   u32 t18 = (u32)(v19 == 0 ? 0 : ((s32)t5 == (u32)1 << 31 && (s32)v19 == -1) ? (s32)t5 : (s32)t5 / (s32)v19);
   u32 t19 = (u32)(v19 == 0 ? 0 : ((s32)t7 == (u32)1 << 31 && (s32)v19 == -1) ? (s32)t7 : (s32)t7 / (s32)v19);
   self->mUnkD0 = t16;
   self->mUnkD4 = t17;
   u32 t20 = (u32)(t5 - t18 * v19);
   u32 t21 = (u32)(t7 - t19 * v19);
   u32 t22 = (u32)(t20 - v12);
   u64 t23 = (u64)((u64)t20 | ((u64)t21 << 32));
   u32 t24 = (u32)(v19 == 0 ? 0 : ((s32)t22 == (u32)1 << 31 && (s32)v19 == -1) ? (s32)t22 : (s32)t22 / (s32)v19);
   self->mUnkE0 = t23;
   u32 t25 = (u32)(t22 - t24 * v19);
   u32 t26 = (u32)(t25 + v19);
   u32 t27 = (u32)((v19 == 0x1u) ? 0x0u : t26);
   u32 t28 = (u32)(((u32)(t22 & 0x80000000u) == 0) ? t22 : t27);
   u32 t29 = (u32)(((s32)t22 < (s32)v19) ? t28 : t25);
   u32 t30 = (u32)(t21 - v13);
   u32 m5;
   if ((s32)t30 >= (s32)v19) {
    u32 t31 = (u32)(v19 == 0 ? 0 : ((s32)t30 == (u32)1 << 31 && (s32)v19 == -1) ? (s32)t30 : (s32)t30 / (s32)v19);
    u32 t32 = (u32)(t30 - t31 * v19);
    m5 = t32;
   } else {
    u32 m3;
    if (((t30 >> 31) & 1) != 0) {
     u32 m1;
     if (v19 == 0x1u) {
      m1 = 0x0;
     } else {
      u32 t33 = (u32)(v19 == 0 ? 0 : ((s32)t30 == (u32)1 << 31 && (s32)v19 == -1) ? (s32)t30 : (s32)t30 / (s32)v19);
      u32 t34 = (u32)(t30 - t33 * v19);
      u32 t35 = (u32)(t34 + v19);
      m1 = t35;
     }
     m3 = m1;
    } else {
     m3 = t30;
    }
    m5 = m3;
   }
   u64 t36 = (u64)((u64)t29 | ((u64)m5 << 32));
   At<u64>(self, 0xF0) = t36;
   u64 m21;
   if (t7 != v8) {
    u32 t37 = (u32)(t7 - v8);
    u32 t38 = (u32)(((s32)t7 > (s32)v8) ? 1 : 0);
    u32 t39 = (u32)(((s32)(t7 - v8) < 0) ? -t37 : t37);
    u32 t40 = (u32)(((s32)t7 <= (s32)v8) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
    u32 t41 = (u32)(m5 - t38);
    u64 m15;
    u64 l0 = 0x0;
    u64 l1 = (u64)t41;
    u64 l2 = (u64)t28;
    u64 l3 = (u64)v19;
    for (;;) {
     u64 m6;
     u64 m7;
     u64 m9;
     u64 m10;
     u64 m11;
     if ((s32)(u32)l1 >= (s32)(u32)l3) {
      u32 t42 = (u32)((u32)l3 == 0 ? 0 : ((s32)(u32)l1 == (u32)1 << 31 && (s32)(u32)l3 == -1) ? (s32)(u32)l1 : (s32)(u32)l1 / (s32)(u32)l3);
      u32 t43 = (u32)((u32)l1 - t42 * (u32)l3);
      m6 = (u64)t43;
      goto tail0;
     } else {
      if ((((u32)l1 >> 31) & 1) != 0) {
       if ((u32)l3 == 0x1u) {
        m7 = 0x0;
        goto tail1;
       } else {
        u32 t44 = (u32)((u32)l3 == 0 ? 0 : ((s32)(u32)l1 == (u32)1 << 31 && (s32)(u32)l3 == -1) ? (s32)(u32)l1 : (s32)(u32)l1 / (s32)(u32)l3);
        u32 t45 = (u32)((u32)l1 - t44 * (u32)l3);
        u32 t46 = (u32)(t45 + (u32)l3);
        m6 = (u64)t46;
        goto tail0;
       }
      } else {
       m6 = l1;
       goto tail0;
      }
     }
     tail0:;
     {
      if (!((s32)(u32)l3 < (s32)0x1u)) {
       m7 = m6;
       goto tail1;
      }
      m9 = m6;
      m10 = l2;
      m11 = l3;
      goto tail4;
     }
     tail1:;
     {
      u32 t47 = (u32)((u32)m7 * (u32)l3);
      u64 t48 = (u64)((u64)((s64)(u64)((u64)t47 << 32) >> 32) << 2);
      u64 m8;
      u64 l4 = 0x0;
      for (;;) {
       u64 v20 = self->mUnkC8;
       u64 t49 = (u64)(v20 + t48);
       u64 t50 = (u64)((u8*)t49) + (l4 << 2);
       At<u32>((void*)t50, 0x0) = 0x0;
       u64 v21 = (u64)(s32)self->mUnkA8;
       if ((s64)(u64)((u64)l4 + 0x1) < (s64)v21) {
        l4 = (u64)((u64)l4 + 0x1);
        continue;
       } else {
        m8 = v21;
        break;
       }
      }
      m9 = m7;
      m10 = t48;
      m11 = m8;
      goto tail4;
     }
     tail4:;
     u32 t51 = (u32)((u32)l0 + 0x1u);
     u32 t52 = (u32)((u32)m9 + t40);
     if (t51 != t39) {
      u64 nl0 = (u64)t51;
      u64 nl1 = (u64)t52;
      u64 nl2 = m10;
      u64 nl3 = m11;
      l0 = nl0;
      l1 = nl1;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      m15 = m11;
      break;
     }
    }
    m21 = m15;
   } else {
    m21 = (u64)v19;
   }
   At<u64>(frame, 0x8) = a5;
   u64 m35;
   if (t5 == v7) {
    m35 = m21;
   } else {
    u32 v22 = At<u32>(self, 0xF0);
    u32 t53 = (u32)(((s32)t6 > (s32)0x0u) ? 1 : 0);
    u32 t54 = (u32)(((s32)(t6 - 0x0u) < 0) ? -t6 : t6);
    u32 t55 = (u32)(((s32)t6 <= (s32)0x0u) ? -0xFFFFFFFFu : 0xFFFFFFFFu);
    u32 t56 = (u32)(v22 - t53);
    u64 m30;
    u64 l5 = (u64)t56;
    u64 l6 = m21;
    u64 l7 = 0x0;
    for (;;) {
     u64 m22;
     u64 m23;
     u64 m27;
     u64 m28;
     if ((s32)(u32)l5 >= (s32)(u32)l6) {
      u32 t57 = (u32)((u32)l6 == 0 ? 0 : ((s32)(u32)l5 == (u32)1 << 31 && (s32)(u32)l6 == -1) ? (s32)(u32)l5 : (s32)(u32)l5 / (s32)(u32)l6);
      u32 t58 = (u32)((u32)l5 - t57 * (u32)l6);
      m22 = (u64)t58;
      goto tail5;
     } else {
      if ((((u32)l5 >> 31) & 1) != 0) {
       if ((u32)l6 == 0x1u) {
        m23 = 0x0;
        goto tail6;
       } else {
        u32 t59 = (u32)((u32)l6 == 0 ? 0 : ((s32)(u32)l5 == (u32)1 << 31 && (s32)(u32)l6 == -1) ? (s32)(u32)l5 : (s32)(u32)l5 / (s32)(u32)l6);
        u32 t60 = (u32)((u32)l5 - t59 * (u32)l6);
        u32 t61 = (u32)(t60 + (u32)l6);
        m22 = (u64)t61;
        goto tail5;
       }
      } else {
       m22 = l5;
       goto tail5;
      }
     }
     tail5:;
     {
      if (!((s32)(u32)l6 < (s32)0x1u)) {
       m23 = m22;
       goto tail6;
      }
      m27 = m22;
      m28 = l6;
      goto tail9;
     }
     tail6:;
     {
      u32 m26;
      u64 l8 = 0x0;
      u64 l9 = l6;
      for (;;) {
       u64 v23 = self->mUnkC8;
       u32 t62 = (u32)((u32)m23 + (u32)l8 * (u32)l9);
       u32 t63 = (u32)((u32)l8 + 0x1u);
       u64 t64 = (u64)((u8*)v23) + ((u64)(s32)t62 << 2);
       At<u32>((void*)t64, 0x0) = 0x0;
       u32 v24 = self->mUnkA8;
       if ((s32)t63 < (s32)v24) {
        u64 nl8 = (u64)t63;
        u64 nl9 = (u64)v24;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m26 = v24;
        break;
       }
      }
      m27 = m23;
      m28 = (u64)m26;
      goto tail9;
     }
     tail9:;
     u32 t65 = (u32)((u32)l7 + 0x1u);
     u32 t66 = (u32)((u32)m27 + t55);
     if (t65 != t54) {
      u64 nl5 = (u64)t66;
      u64 nl6 = m28;
      u64 nl7 = (u64)t65;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      continue;
     } else {
      m30 = m28;
      break;
     }
    }
    m35 = m30;
   }
   u64 m89;
   if ((s32)(u32)m35 < (s32)0x1u) {
    m89 = (u64)(u64)self;
   } else {
    f32 v25 = At<f32>(a3, 0x124);
    f32 t67 = 1.0f / v25;
    u64 m83;
    f32 l10 = 1.0f;
    u64 l11 = (u64)(u64)self;
    u64 l12 = 0x0;
    u64 l13 = m35;
    for (;;) {
     u32 v26 = At<u32>(self, 0xF4);
     u32 t68 = (u32)(v26 + (u32)l12);
     u64 m49;
     u32 m37;
     u32 m39;
     u32 m48;
     u32 m50;
     u64 m47;
     f32 m45;
     u64 m60;
     u64 m62;
     u64 m46;
     u64 m58;
     u32 m61;
     void* m59;
     f32 m57;
     u64 m81;
     u64 m78;
     if ((s32)t68 >= (s32)(u32)l13) {
      u32 t69 = (u32)((u32)l13 == 0 ? 0 : ((s32)t68 == (u32)1 << 31 && (s32)(u32)l13 == -1) ? (s32)t68 : (s32)t68 / (s32)(u32)l13);
      u32 t70 = (u32)(t68 - t69 * (u32)l13);
      m37 = t70;
      goto tail10;
     } else {
      if (((t68 >> 31) & 1) != 0) {
       if ((u32)l13 == 0x1u) {
        m39 = 0x0;
        goto tail11;
       } else {
        u32 t71 = (u32)((u32)l13 == 0 ? 0 : ((s32)t68 == (u32)1 << 31 && (s32)(u32)l13 == -1) ? (s32)t68 : (s32)t68 / (s32)(u32)l13);
        u32 t72 = (u32)(t68 - t71 * (u32)l13);
        u32 t73 = (u32)(t72 + (u32)l13);
        m37 = t73;
        goto tail10;
       }
      } else {
       m37 = t68;
       goto tail10;
      }
     }
     tail10:;
     {
      if (!((s32)(u32)l13 < (s32)0x1u)) {
       m39 = m37;
       goto tail11;
      }
      m81 = l13;
      m78 = l11;
      goto tail16;
     }
     tail11:;
     {
      f32 t74 = (f32)(s32)(u32)l12;
      f32 l14 = l10;
      u64 l15 = l11;
      u64 l16 = 0x0;
      u64 l17 = l13;
      for (;;) {
       u32 v27 = At<u32>(self, 0xF0);
       u32 t75 = (u32)((u32)l16 + v27);
       u32 m43;
       if ((s32)t75 >= (s32)(u32)l17) {
        u32 t76 = (u32)((u32)l17 == 0 ? 0 : ((s32)t75 == (u32)1 << 31 && (s32)(u32)l17 == -1) ? (s32)t75 : (s32)t75 / (s32)(u32)l17);
        u32 t77 = (u32)(t75 - t76 * (u32)l17);
        m43 = t77;
       } else {
        u32 m42;
        if (((t75 >> 31) & 1) != 0) {
         u32 m41;
         if ((u32)l17 == 0x1u) {
          m41 = 0x0;
         } else {
          u32 t78 = (u32)((u32)l17 == 0 ? 0 : ((s32)t75 == (u32)1 << 31 && (s32)(u32)l17 == -1) ? (s32)t75 : (s32)t75 / (s32)(u32)l17);
          u32 t79 = (u32)(t75 - t78 * (u32)l17);
          u32 t80 = (u32)(t79 + (u32)l17);
          m41 = t80;
         }
         m42 = m41;
        } else {
         m42 = t75;
        }
        m43 = m42;
       }
       m49 = l17;
       m48 = m39;
       m50 = m43;
       m47 = l16;
       m45 = t74;
       m46 = l15;
       goto tail12;
      }
     }
     tail12:;
     {
      u64 v28 = self->mUnkC8;
      u32 t81 = (u32)(m50 + (u32)m49 * m48);
      u64 t82 = (u64)((u8*)v28) + ((u64)(s32)t81 << 2);
      u32 v29 = At<u32>((void*)t82, 0x0);
      u64 m54;
      u64 m52;
      void* m53;
      if (v29 == 0) {
       f32 t83 = (f32)(s32)(u32)m47;
       f32 v30 = self->mUnkD0;
       f32 v31 = self->mUnkD4;
       u64 v32 = At<u64>(a3, 0x148);
       u32 v33 = At<u32>(a2, 0x34);
       u32 v34 = At<u32>(a2, 0x38);
       u64 t84 = (u64)(s32)t81;
       f32 t85 = __builtin_elementwise_fma(m45, v25, v31);
       u64 v35 = self->mUnkA0;
       u32 v36 = At<u32>(frame, 0x3C);
       f32 t86 = __builtin_elementwise_fma(t83, v25, v30);
       f32 v37 = At<f32>((void*)v32, 0x28);
       f32 v38 = At<f32>((void*)v32, 0x2C);
       u64 v39 = (u64)(s32)self->mUnk2C;
       u64 t87 = (u64)&((f32*)(G_71013C35D8))[v39];
       f32 v40 = At<f32>((void*)t87, 0x0);
       f32 t88 = t85 - v38;
       f32 t89 = t86 - v37;
       f32 t90 = v40 * t88;
       f32 t91 = v40 * t89;
       f32 t92 = __builtin_bit_cast(f32, (u32)(t90 != t90 ? 0 : t90 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t90 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t90));
       f32 t93 = __builtin_bit_cast(f32, (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91));
       f32 t94 = (f32)__builtin_bit_cast(s32, t92);
       u32 t95 = (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91);
       u64 t96 = (u64)(G_71013C35A8) + (v39 << 2);
       f32 v41 = At<f32>((void*)t96, 0x0);
       u32 t97 = (u32)(t90 != t90 ? 0 : t90 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t90 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t90);
       f32 t98 = __builtin_elementwise_fma(t94, v41, v38);
       f32 t99 = (f32)__builtin_bit_cast(s32, t93);
       f32 t100 = __builtin_elementwise_fma(t99, v41, v37);
       u32 v42 = At<u32>(a2, 0x24);
       u32 v43 = At<u32>(a2, 0x28);
       u32 t101 = (u32)(t95 - v42);
       u32 t102 = (u32)(v33 + t101);
       u32 t103 = (u32)(t97 - v43);
       u32 t104 = (u32)(-t102);
       u32 t105 = (u32)(v34 + t103);
       u64 t106 = (u64)((u64)t95 | ((u64)t97 << 32));
       u64 t107 = (u64)((u64)(u64)(u32)t104 * (u64)(u64)(u32)0x24924925u);
       u64 t108 = (u64)(t107 >> 32);
       u32 t109 = (u32)(t104 - (u32)t108);
       u32 t110 = (u32)((u32)t108 + (t109 >> 1));
       f32 t111 = t85 - t98;
       u32 t112 = (u32)(t110 >> 2);
       u32 t113 = (u32)(t112 - (t112 << 3));
       u32 t114 = (u32)(t113 - t102);
       f32 t115 = t86 - t100;
       f32 t116 = t67 * t111;
       u32 t117 = (u32)(t114 ^ 0x7u);
       f32 t118 = t67 * t115;
       u32 t119 = (u32)(t116 != t116 ? 0 : t116 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t116 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t116);
       u32 t120 = (u32)(t118 != t118 ? 0 : t118 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t118 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t118);
       f32 v44 = self->mUnk120;
       u64 t121 = (u64)((u64)t120 | ((u64)t119 << 32));
       At<u64>(frame, 0x20) = t106;
       At<u64>(frame, 0x28) = t121;
       u32 t122 = (u32)(((u32)(t102 & 0x80000000u) == 0) ? t102 : t117);
       u64 t123 = (u64)((u64)(u64)(u32)t102 * (u64)(u64)(u32)0x24924925u);
       u64 t124 = (u64)(t123 >> 32);
       u32 t125 = (u32)(t102 - (u32)t124);
       u32 t126 = (u32)((u32)t124 + (t125 >> 1));
       u32 t127 = (u32)(t126 >> 2);
       u32 t128 = (u32)(t127 - (t127 << 3));
       u32 t129 = (u32)(t102 + t128);
       u32 t130 = (u32)(((s32)t102 < (s32)0x7u) ? t122 : t129);
       u32 t131 = (u32)(-t105);
       u64 t132 = (u64)((u64)(u64)(u32)t131 * (u64)(u64)(u32)0x24924925u);
       u64 t133 = (u64)(t132 >> 32);
       u32 t134 = (u32)(t131 - (u32)t133);
       u32 t135 = (u32)((u32)t133 + (t134 >> 1));
       u64 t136 = (u64)((u64)(u64)(u32)t105 * (u64)(u64)(u32)0x24924925u);
       u32 t137 = (u32)(t135 >> 2);
       u64 t138 = (u64)(t136 >> 32);
       u32 t139 = (u32)(t137 - (t137 << 3));
       u32 t140 = (u32)(t105 - (u32)t138);
       u32 t141 = (u32)((u32)t138 + (t140 >> 1));
       u32 t142 = (u32)(t139 - t105);
       u32 t143 = (u32)(t142 ^ 0x7u);
       u32 t144 = (u32)(t141 >> 2);
       u32 t145 = (u32)(((u32)(t105 & 0x80000000u) == 0) ? t105 : t143);
       u32 t146 = (u32)(t144 - (t144 << 3));
       u32 t147 = (u32)(t105 + t146);
       u32 t148 = (u32)(((s32)t105 < (s32)0x7u) ? t145 : t147);
       u32 v45 = self->mUnk48;
       u32 t149 = (u32)(v45 * t148);
       u32 v46 = self->mUnk40;
       u32 t150 = (u32)(t149 + v46 * t130);
       u64 v47 = self->mUnk60;
       u64 v48 = At<u64>((void*)v47, 0x8);
       u64 v49 = At<u64>((void*)v48, 0x0);
       u64 t151 = (u64)(v49 + (u64)(s32)t150);
       u64 v50 = (u64)(s32)self->mUnkAC;
       At<u64>(frame, 0x10) = t151;
       At<u64>(frame, 0x18) = v50;
       u64 v51 = self->mUnkB8;
       u64 t152 = (u64)(t84 << 4);
       u64 t153 = (u64)((u8*)v51) + t152;
       u64 v52 = At<u64>((void*)t153, 0x0);
       Fn_71002F6620(v35, (u64)v36, (frame + 0x10), (frame + 0x20), v52, v44, t116, t111, t98, v41, t90, t94, t99);
       u64 xj0_0 = JUNK_X(0);
       u64 v53 = self->mUnkC8;
       u64 t154 = (u64)((u8*)v53) + (t84 << 2);
       At<u32>((void*)t154, 0x0) = 0x1;
       u32 v54 = self->mUnkA8;
       m54 = (u64)v54;
       m52 = xj0_0;
       m53 = a2;
      } else {
       m54 = m49;
       m52 = m46;
       m53 = a2;
      }
      m60 = m47;
      m62 = m54;
      m58 = m52;
      m61 = m48;
      m59 = m53;
      m57 = m45;
      goto tail13;
     }
     tail13:;
     {
      u32 t155 = (u32)((u32)m60 + 0x1u);
      u64 m76;
      u64 m74;
      if ((s32)t155 < (s32)(u32)m62) {
       u64 m72;
       u64 m70;
       u64 l18 = m58;
       u64 l19 = (u64)t155;
       u64 l20 = m62;
       for (;;) {
        u32 v55 = At<u32>(self, 0xF0);
        u32 t156 = (u32)((u32)l19 + v55);
        u32 m66;
        if ((s32)t156 >= (s32)(u32)l20) {
         u32 t157 = (u32)((u32)l20 == 0 ? 0 : ((s32)t156 == (u32)1 << 31 && (s32)(u32)l20 == -1) ? (s32)t156 : (s32)t156 / (s32)(u32)l20);
         u32 t158 = (u32)(t156 - t157 * (u32)l20);
         m66 = t158;
        } else {
         u32 m65;
         if (((t156 >> 31) & 1) != 0) {
          u32 m64;
          if ((u32)l20 == 0x1u) {
           m64 = 0x0;
          } else {
           u32 t159 = (u32)((u32)l20 == 0 ? 0 : ((s32)t156 == (u32)1 << 31 && (s32)(u32)l20 == -1) ? (s32)t156 : (s32)t156 / (s32)(u32)l20);
           u32 t160 = (u32)(t156 - t159 * (u32)l20);
           u32 t161 = (u32)(t160 + (u32)l20);
           m64 = t161;
          }
          m65 = m64;
         } else {
          m65 = t156;
         }
         m66 = m65;
        }
        u64 v56 = self->mUnkC8;
        u32 t162 = (u32)(m66 + (u32)l20 * m61);
        u64 t163 = (u64)((u8*)v56) + ((u64)(s32)t162 << 2);
        u32 v57 = At<u32>((void*)t163, 0x0);
        u64 m68;
        u64 m67;
        if (v57 == 0) {
         f32 t164 = (f32)(s32)(u32)l19;
         f32 v58 = self->mUnkD0;
         f32 v59 = self->mUnkD4;
         u64 v60 = At<u64>(a3, 0x148);
         u32 v61 = At<u32>((void*)m59, 0x34);
         u32 v62 = At<u32>((void*)m59, 0x38);
         u64 t165 = (u64)(s32)t162;
         f32 t166 = __builtin_elementwise_fma(m57, v25, v59);
         u64 v63 = self->mUnkA0;
         u32 v64 = At<u32>(frame, 0x3C);
         f32 t167 = __builtin_elementwise_fma(t164, v25, v58);
         f32 v65 = At<f32>((void*)v60, 0x28);
         f32 v66 = At<f32>((void*)v60, 0x2C);
         u64 v67 = (u64)(s32)self->mUnk2C;
         u64 t168 = (u64)(G_71013C35D8) + (v67 << 2);
         f32 v68 = At<f32>((void*)t168, 0x0);
         f32 t169 = t166 - v66;
         f32 t170 = t167 - v65;
         f32 t171 = v68 * t169;
         f32 t172 = v68 * t170;
         f32 t173 = __builtin_bit_cast(f32, (u32)(t171 != t171 ? 0 : t171 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t171 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t171));
         f32 t174 = __builtin_bit_cast(f32, (u32)(t172 != t172 ? 0 : t172 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t172 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t172));
         f32 t175 = (f32)__builtin_bit_cast(s32, t173);
         u32 t176 = (u32)(t172 != t172 ? 0 : t172 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t172 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t172);
         u64 t177 = (u64)(G_71013C35A8) + (v67 << 2);
         f32 v69 = At<f32>((void*)t177, 0x0);
         u32 t178 = (u32)(t171 != t171 ? 0 : t171 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t171 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t171);
         f32 t179 = __builtin_elementwise_fma(t175, v69, v66);
         f32 t180 = (f32)__builtin_bit_cast(s32, t174);
         f32 t181 = __builtin_elementwise_fma(t180, v69, v65);
         u32 v70 = At<u32>((void*)m59, 0x24);
         u32 v71 = At<u32>((void*)m59, 0x28);
         u32 t182 = (u32)(t176 - v70);
         u32 t183 = (u32)(v61 + t182);
         u32 t184 = (u32)(t178 - v71);
         u32 t185 = (u32)(-t183);
         u32 t186 = (u32)(v62 + t184);
         u64 t187 = (u64)((u64)t176 | ((u64)t178 << 32));
         u64 t188 = (u64)((u64)(u64)(u32)t185 * (u64)(u64)(u32)0x24924925u);
         u64 t189 = (u64)(t188 >> 32);
         u32 t190 = (u32)(t185 - (u32)t189);
         u32 t191 = (u32)((u32)t189 + (t190 >> 1));
         f32 t192 = t166 - t179;
         u32 t193 = (u32)(t191 >> 2);
         u32 t194 = (u32)(t193 - (t193 << 3));
         u32 t195 = (u32)(t194 - t183);
         f32 t196 = t167 - t181;
         f32 t197 = t67 * t192;
         u32 t198 = (u32)(t195 ^ 0x7u);
         f32 t199 = t67 * t196;
         u32 t200 = (u32)(t197 != t197 ? 0 : t197 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t197 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t197);
         u32 t201 = (u32)(t199 != t199 ? 0 : t199 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t199 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t199);
         f32 v72 = self->mUnk120;
         u64 t202 = (u64)((u64)t201 | ((u64)t200 << 32));
         At<u64>(frame, 0x20) = t187;
         At<u64>(frame, 0x28) = t202;
         u32 t203 = (u32)(((u32)(t183 & 0x80000000u) == 0) ? t183 : t198);
         u64 t204 = (u64)((u64)(u64)(u32)t183 * (u64)(u64)(u32)0x24924925u);
         u64 t205 = (u64)(t204 >> 32);
         u32 t206 = (u32)(t183 - (u32)t205);
         u32 t207 = (u32)((u32)t205 + (t206 >> 1));
         u32 t208 = (u32)(t207 >> 2);
         u32 t209 = (u32)(t208 - (t208 << 3));
         u32 t210 = (u32)(t183 + t209);
         u32 t211 = (u32)(((s32)t183 < (s32)0x7u) ? t203 : t210);
         u32 t212 = (u32)(-t186);
         u64 t213 = (u64)((u64)(u64)(u32)t212 * (u64)(u64)(u32)0x24924925u);
         u64 t214 = (u64)(t213 >> 32);
         u32 t215 = (u32)(t212 - (u32)t214);
         u32 t216 = (u32)((u32)t214 + (t215 >> 1));
         u64 t217 = (u64)((u64)(u64)(u32)t186 * (u64)(u64)(u32)0x24924925u);
         u32 t218 = (u32)(t216 >> 2);
         u64 t219 = (u64)(t217 >> 32);
         u32 t220 = (u32)(t218 - (t218 << 3));
         u32 t221 = (u32)(t186 - (u32)t219);
         u32 t222 = (u32)((u32)t219 + (t221 >> 1));
         u32 t223 = (u32)(t220 - t186);
         u32 t224 = (u32)(t223 ^ 0x7u);
         u32 t225 = (u32)(t222 >> 2);
         u32 t226 = (u32)(((u32)(t186 & 0x80000000u) == 0) ? t186 : t224);
         u32 t227 = (u32)(t225 - (t225 << 3));
         u32 t228 = (u32)(t186 + t227);
         u32 t229 = (u32)(((s32)t186 < (s32)0x7u) ? t226 : t228);
         u32 v73 = self->mUnk48;
         u32 t230 = (u32)(v73 * t229);
         u32 v74 = self->mUnk40;
         u32 t231 = (u32)(t230 + v74 * t211);
         u64 v75 = self->mUnk60;
         u64 v76 = At<u64>((void*)v75, 0x8);
         u64 v77 = At<u64>((void*)v76, 0x0);
         u64 t232 = (u64)(v77 + (u64)(s32)t231);
         u64 v78 = (u64)(s32)self->mUnkAC;
         At<u64>(frame, 0x10) = t232;
         At<u64>(frame, 0x18) = v78;
         u64 v79 = self->mUnkB8;
         u64 t233 = (u64)(t165 << 4);
         u64 t234 = (u64)((u8*)v79) + t233;
         u64 v80 = At<u64>((void*)t234, 0x0);
         Fn_71002F6620(v63, (u64)v64, (frame + 0x10), (frame + 0x20), v80, v72, t197, t192, t179, v69, t171, t175, t180);
         u64 xj1_0 = JUNK_X(0);
         u64 v81 = self->mUnkC8;
         u64 t235 = (u64)((u8*)v81) + (t165 << 2);
         At<u32>((void*)t235, 0x0) = 0x1;
         u32 v82 = self->mUnkA8;
         m68 = (u64)v82;
         m67 = xj1_0;
        } else {
         m68 = l20;
         m67 = l18;
        }
        u32 t236 = (u32)((u32)l19 + 0x1u);
        if ((s32)t236 < (s32)(u32)m68) {
         u64 nl18 = m67;
         u64 nl19 = (u64)t236;
         u64 nl20 = m68;
         l18 = nl18;
         l19 = nl19;
         l20 = nl20;
         continue;
        } else {
         m72 = m68;
         m70 = m67;
         break;
        }
       }
       m76 = m72;
       m74 = m70;
      } else {
       m76 = m62;
       m74 = m58;
      }
      m81 = m76;
      m78 = m74;
      goto tail16;
     }
     tail16:;
     u32 t237 = (u32)((u32)l12 + 0x1u);
     if ((s32)t237 < (s32)(u32)m81) {
      u64 nl11 = m78;
      u64 nl12 = (u64)t237;
      u64 nl13 = m81;
      l11 = nl11;
      l12 = nl12;
      l13 = nl13;
      continue;
     } else {
      m83 = m78;
      break;
     }
    }
    m89 = m83;
   }
   u64 v83 = self->mUnkA0;
   self->mUnk124 = 0x0;
   u64 v84 = At<u64>(frame, 0x8);
   m96 = v83;
   m94 = m89;
   m95 = v84;
  } else {
   m96 = v0;
   m94 = (u64)(u64)self;
   m95 = a5;
  }
  u64 v85 = (u64)(s32)At<u32>((void*)m96, 0x124);
  u32 v86 = self->mUnk110;
  u32 m101;
  u64 m98;
  if ((s32)v86 < (s32)(u32)v85) {
   At<u32>(frame, 0x28) = 0x0;
   At<u64>(frame, 0x20) = 0x0;
   Fn_71002F6D48((u8*)self + 0x110, v85, (frame + 0x20));
   u64 xj2_0 = JUNK_X(0);
   u32 v87 = self->mUnk110;
   m101 = v87;
   m98 = xj2_0;
  } else {
   m101 = v86;
   m98 = m94;
  }
  u64 m102;
  if (m101 == 0) {
   m102 = m98;
  } else {
   u64 v88 = self->mUnk118;
   u64 t238 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)m101 * (u64)(s64)(s32)0xCu);
   u64 t239 = (u64)(((unsigned __int128)(u64)t238 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
   u64 t240 = (u64)(t239 >> 3);
   u64 t241 = (u64)(0xCull + t240 * 0xCull);
   Fn_memset(v88, 0x0, t241);
   u64 xj3_0 = JUNK_X(0);
   m102 = xj3_0;
  }
  u64 v89 = (u64)(s32)self->mUnkB0;
  if (!((u32)v89 == 0)) {
   u64 v90 = self->mUnkB8;
   u64 t242 = (u64)(v90 + (v89 << 4));
   u64 l21 = m102;
   u64 l22 = v90;
   for (;;) {
    u64 v91 = At<u64>((void*)l22, 0x0);
    u32 v92 = At<u32>(a4, 0x0);
    f32 v93 = At<f32>((void*)v91, 0x48);
    f32 v94 = At<f32>((void*)v91, 0x4C);
    f32 v95 = At<f32>((void*)v91, 0x50);
    f32 v96 = At<f32>((void*)v91, 0x54);
    f32 v97 = At<f32>((void*)v91, 0x58);
    f32 v98 = At<f32>((void*)v91, 0x5C);
    u64 m123;
    if (v92 == 0) {
     goto tail17;
    }
    {
     u32 v99 = (u32)At<u8>(a4, 0xC8);
     bool m106;
     u64 l23 = 0x0;
     u64 l24 = (u64)v99;
     bool l25 = 0x0;
     u64 l26 = (u64)((u64)a4 + 0x10);
     for (;;) {
      if ((((u32)l24 >> 0) & 1) == 0) {
       goto tail18;
      } else {
       f32 v100 = At<f32>((void*)l26, -0xC);
       f32 v101 = At<f32>((void*)l26, -0x8);
       f32 v102 = At<f32>((void*)l26, -0x4);
       f32 t243 = (v100 >= 0.0f) ? v93 : v96;
       f32 t244 = (v101 >= 0.0f) ? v94 : v97;
       f32 t245 = v101 * t244;
       f32 t246 = __builtin_elementwise_fma(v100, t243, t245);
       f32 t247 = (v102 >= 0.0f) ? v95 : v98;
       f32 v103 = At<f32>((void*)l26, 0x0);
       f32 t248 = __builtin_elementwise_fma(v102, t247, t246);
       if (t248 >= v103) {
        m106 = l25;
        break;
       } else {
        goto tail18;
       }
      }
      tail18:;
      {
       u32 t249 = (u32)((u32)l24 >> 1);
       bool t250 = ((u64)((u64)l23 + 0x1) >= (u64)v92);
       if ((u64)v92 != (u64)((u64)l23 + 0x1)) {
        u64 nl23 = (u64)((u64)l23 + 0x1);
        u64 nl24 = (u64)t249;
        bool nl25 = t250;
        u64 nl26 = (u64)((u64)l26 + 0x10);
        l23 = nl23;
        l24 = nl24;
        l25 = nl25;
        l26 = nl26;
        continue;
       } else {
        m106 = t250;
        break;
       }
      }
     }
     if (m106) {
      goto tail17;
     }
     At<u8>((void*)v91, 0x64) = 0x0;
     m123 = l21;
     goto tail20;
    }
    tail17:;
    {
     f32 t251 = v93 + v96;
     f32 v104 = At<f32>(a1, 0x0);
     f32 v105 = At<f32>(a1, 0x4);
     f32 t252 = v96 - v93;
     f32 t253 = v94 + v97;
     f32 t254 = v97 - v94;
     f32 t255 = v95 + v98;
     f32 t256 = v98 - v95;
     f32 v106 = At<f32>((void*)v91, 0x60);
     f32 t257 = t251 * 0.5f;
     f32 t258 = t252 * 0.5f;
     f32 t259 = t253 * 0.5f;
     f32 t260 = t254 * 0.5f;
     f32 t261 = t255 * 0.5f;
     f32 t262 = t256 * 0.5f;
     f32 t263 = v106 * v106;
     f32 t264 = __builtin_fabsf(v104 - t257);
     f32 t265 = t264 - t258;
     f32 t266 = 0.0f - t265;
     f32 t267 = __builtin_fabsf(v105 - t259);
     f32 t268 = (t266 >= 0.0f) ? 0.0f : t265;
     f32 t269 = t267 - t260;
     f32 t270 = 0.0f - t269;
     f32 t271 = __builtin_fabsf(t261 - t261);
     f32 t272 = (t270 >= 0.0f) ? 0.0f : t269;
     f32 t273 = t271 - t262;
     f32 t274 = t272 * t272;
     f32 t275 = __builtin_elementwise_fma(t268, t268, t274);
     f32 t276 = 0.0f - t273;
     f32 t277 = (t276 >= 0.0f) ? 0.0f : t273;
     f32 t278 = __builtin_elementwise_fma(t277, t277, t275);
     u32 t279 = (u32)((t278 <= t263) ? 1 : 0);
     At<u8>((void*)v91, 0x64) = (u8)t279;
     u64 m116;
     if (t278 <= t263) {
      u32 v107 = At<u32>((void*)v91, 0x10);
      u64 m113;
      if ((s32)v107 < (s32)0x1u) {
       m113 = l21;
      } else {
       u64 t280 = (u64)((u64)v107 << 2);
       u32 m108;
       u64 l27 = l21;
       u64 l28 = 0x0;
       u64 l29 = 0x0;
       for (;;) {
        u64 v108 = At<u64>((void*)v91, 0x18);
        u64 v109 = self->mUnk118;
        u64 v110 = At<u64>((void*)v91, 0x28);
        u64 t281 = (u64)((u8*)v108) + l29;
        u64 v111 = (u64)(s32)At<u32>((void*)t281, 0x0);
        u64 t282 = (u64)(v109 + (u64)(s64)(s32)(u32)v111 * (u64)(s64)(s32)0xCu);
        u64 t283 = (u64)(v110 + l28);
        u32 v112 = At<u32>((void*)t283, 0x0);
        u32 v113 = At<u32>((void*)t282, 0x0);
        u32 v114 = At<u32>((void*)t282, 0x4);
        u32 t284 = (u32)(v113 + v112);
        At<u32>((void*)t282, 0x0) = t284;
        u32 v115 = At<u32>((void*)t283, 0x4);
        u32 t285 = (u32)(v114 + v115);
        At<u32>((void*)t282, 0x4) = t285;
        if (t280 != (u64)((u64)l29 + 0x4)) {
         u64 nl27 = (u64)v113;
         u64 nl28 = (u64)((u64)l28 + 0xC);
         u64 nl29 = (u64)((u64)l29 + 0x4);
         l27 = nl27;
         l28 = nl28;
         l29 = nl29;
         continue;
        } else {
         m108 = v113;
         break;
        }
       }
       m113 = (u64)m108;
      }
      m116 = m113;
     } else {
      m116 = l21;
     }
     m123 = m116;
    }
    tail20:;
    if ((u64)((u64)l22 + 0x10) == t242) {
     break;
    } else {
     u64 nl21 = m123;
     u64 nl22 = (u64)((u64)l22 + 0x10);
     l21 = nl21;
     l22 = nl22;
     continue;
    }
   }
  }
  u64 v116 = (u64)(s32)self->mUnk110;
  if (!((u32)v116 == 0)) {
   u64 v117 = self->mUnk118;
   u64 t286 = (u64)(v116 + (v116 << 1));
   u64 t287 = (u64)(t286 << 2);
   u64 l30 = (u64)((u64)v117 + 0x4);
   u64 l31 = 0x0;
   u64 l32 = t287;
   for (;;) {
    u32 v118 = At<u32>((void*)l30, -0x4);
    u64 m138;
    if (v118 != 0) {
     u32 v119 = At<u32>((void*)l30, 0x0);
     At<u32>((void*)l30, 0x4) = (u32)l31;
     u32 t288 = (u32)(v119 + (u32)l31);
     m138 = (u64)t288;
    } else {
     m138 = l31;
    }
    u64 t289 = (u64)(l32 - 0xCull);
    if (l32 != 0xCull) {
     u64 nl30 = (u64)((u64)l30 + 0xC);
     u64 nl31 = m138;
     u64 nl32 = t289;
     l30 = nl30;
     l31 = nl31;
     l32 = nl32;
     continue;
    } else {
     break;
    }
   }
  }
  u64 v120 = At<u64>((void*)m95, 0x0);
  u64 v121 = At<u64>((void*)v120, 0x38);
  u64 r4 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v121)(m95, self, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
  m147 = r4;
 }

}
