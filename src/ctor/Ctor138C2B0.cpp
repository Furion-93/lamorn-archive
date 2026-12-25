// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BFB30[] __asm__("g_71013BFB30");
extern u8 G_71013BFCB0[] __asm__("g_71013BFCB0");
extern u8 G_7101403C74[] __asm__("g_7101403C74");
extern u8 G_71014043F4[] __asm__("g_71014043F4");
extern u8 G_7101404478[] __asm__("g_7101404478");
u64 Fn_Init138CB80(u64, u64, void*, void*, u64, u64, u64, u64) __asm__("_Z11Init138CB80P10Obj138CB80PhS1_S1_mmmm");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
u64 Fn_memmove(u64, u64, u64) __asm__("memmove");

struct Obj138C2B0 {
 u8 mPad0[0x7690];
 u64 mUnk7690;  // 0x7690
};

u64 Fn_710138C2B0(Obj138C2B0* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, f32 f0) __asm__("Fn_710138C2B0");

// 0x710138C2B0
u64 Fn_710138C2B0(Obj138C2B0* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, f32 f0) {
 alignas(16) u8 frame[0x130];
 u64 t0 = (u64)((u64)(u64)self + 0x683Cull);
 u32 v0 = At<u32>((void*)t0, 0xE64);
 void* m0;
 u64 m1;
 if (v0 == 0) {
  u64 t1 = (u64)((u64)a2 & ~ (u64)((s64)(u64)a2 >> 63));
  u64 t2 = (u64)((u64)a1 + t1);
  m0 = self;
  m1 = t2;
 } else {
  u64 v1 = self->mUnk7690;
  m0 = self;
  m1 = v1;
 }
 u64 v2 = At<u64>((void*)m0, 0x75A8);
 At<u64>(frame, 0xA8) = v2;
 u64 v3 = At<u64>((void*)m0, 0x75C8);
 u64 t3 = (u64)(v2 + v3);
 At<u64>(frame, 0x30) = t3;
 u64 m322;
 u64 m329;
 u64 m340;
 u64 m332;
 u64 m433;
 if ((u32)a5 == 0) {
  m322 = v2;
  m329 = m1;
  m340 = a1;
  m332 = a1;
  goto tail0;
 }
 {
  u64 v4 = At<u64>((void*)m0, 0x74C8);
  At<u32>((void*)t0, 0xCF8) = 0x1;
  u32 v5 = At<u32>((void*)t0, 0x8);
  At<u64>(frame, 0xA0) = (u64)v5;
  u64 v6 = At<u64>((void*)m0, 0x74D0);
  u32 v7 = At<u32>((void*)t0, 0x0);
  u32 v8 = At<u32>((void*)t0, 0x4);
  u64 v9 = At<u64>((void*)m0, 0x74D8);
  At<u64>(frame, 0x90) = (u64)v7;
  At<u64>(frame, 0x98) = (u64)v8;
  At<u64>(frame, 0x20) = v9;
  At<u64>(frame, 0x28) = v6;
  u64 m305;
  if ((u64)a4 == 0) {
   goto tail1;
  }
  {
   u64 t4 = (u64)((u64)a4 - 0x8ull);
   At<void*>(frame, 0x50) = a3;
   At<void*>(frame, 0x58) = (u8*)a3 + 0x8;
   u32 m8;
   u64 m11;
   u64 m9;
   u64 m239;
   if ((u64)a4 < 0x8ull) {
    u32 v10 = (u32)At<u8>(a3, 0x0);
    At<void*>(frame, 0x48) = a3;
    At<u64>(frame, 0x38) = (u64)v10;
    u64 m7;
    if ((u64)((u64)a4 - 0x2) > 0x5ull) {
     m7 = (u64)v10;
    } else {
     u64 m4;
     switch ((u32)((u64)a4 - 0x2)) {
     case 5:
      {
       u32 v11 = (u32)At<u8>(a3, 0x6);
       u64 t5 = (u64)((u64)v10 | ((u64)v11 << 48));
       u32 v12 = (u32)At<u8>(a3, 0x5);
       u64 t6 = (u64)(t5 + ((u64)v12 << 40));
       u32 v13 = (u32)At<u8>(a3, 0x4);
       u64 t7 = (u64)(t6 + ((u64)v13 << 32));
       u32 v14 = (u32)At<u8>(a3, 0x3);
       u64 t8 = (u64)(t7 + ((u64)v14 << 24));
       u32 v15 = (u32)At<u8>(a3, 0x2);
       u64 t9 = (u64)(t8 + ((u64)v15 << 16));
       m4 = t9;
      }
      break;
     case 4:
      {
       u32 v16 = (u32)At<u8>(a3, 0x5);
       u64 t10 = (u64)((u64)v10 + ((u64)v16 << 40));
       u32 v17 = (u32)At<u8>(a3, 0x4);
       u64 t11 = (u64)(t10 + ((u64)v17 << 32));
       u32 v18 = (u32)At<u8>(a3, 0x3);
       u64 t12 = (u64)(t11 + ((u64)v18 << 24));
       u32 v19 = (u32)At<u8>(a3, 0x2);
       u64 t13 = (u64)(t12 + ((u64)v19 << 16));
       m4 = t13;
      }
      break;
     case 3:
      {
       u32 v20 = (u32)At<u8>(a3, 0x4);
       u64 t14 = (u64)((u64)v10 + ((u64)v20 << 32));
       u32 v21 = (u32)At<u8>(a3, 0x3);
       u64 t15 = (u64)(t14 + ((u64)v21 << 24));
       u32 v22 = (u32)At<u8>(a3, 0x2);
       u64 t16 = (u64)(t15 + ((u64)v22 << 16));
       m4 = t16;
      }
      break;
     case 2:
      {
       u32 v23 = (u32)At<u8>(a3, 0x3);
       u64 t17 = (u64)((u64)v10 + ((u64)v23 << 24));
       u32 v24 = (u32)At<u8>(a3, 0x2);
       u64 t18 = (u64)(t17 + ((u64)v24 << 16));
       m4 = t18;
      }
      break;
     case 1:
      {
       u32 v25 = (u32)At<u8>(a3, 0x2);
       u64 t19 = (u64)((u64)v10 + ((u64)v25 << 16));
       m4 = t19;
      }
      break;
     case 0:
      {
       m4 = (u64)v10;
      }
      break;
     }
     u32 v26 = (u32)At<u8>(a3, 0x1);
     u64 t20 = (u64)(m4 + ((u64)v26 << 8));
     At<u64>(frame, 0x38) = t20;
     m7 = t20;
    }
    u64 t21 = (u64)((u64)(u64)a4 + (u64)(u64)a3);
    u32 v27 = (u32)At<u8>((void*)t21, -0x1);
    if (v27 == 0) {
     goto tail1;
    } else {
     u32 t22 = (u32)(u32)(v27 == 0 ? 32 : __builtin_clz(v27));
     u32 t23 = (u32)(t22 - ((u32)(u64)(u64)a4 << 3));
     u32 t24 = (u32)(t23 + 0x29u);
     At<u32>(frame, 0x40) = t24;
     m8 = t24;
     m11 = m7;
     m9 = 0x0;
     goto tail2;
    }
   } else {
    u64 t25 = (u64)((u64)(u64)a3 + t4);
    u64 v28 = At<u64>((void*)t25, 0x0);
    At<u64>(frame, 0x48) = t25;
    u64 t26 = (u64)(v28 >> 56);
    At<u64>(frame, 0x38) = v28;
    if (t26 == 0) {
     goto tail1;
    } else {
     u32 t27 = (u32)(u32)((u32)t26 == 0 ? 32 : __builtin_clz((u32)t26));
     u32 t28 = (u32)(t27 - 0x17u);
     At<u32>(frame, 0x40) = t28;
     if ((!((u64)((u64)(u64)a4 + 0x78ull) < (u64)(u64)a4) || (u64)((u64)(u64)a4 + 0x78ull) == 0)) {
      m8 = t28;
      m11 = v28;
      m9 = t4;
      goto tail2;
     } else {
      goto tail1;
     }
    }
   }
   tail2:;
   {
    u64 v29 = At<u64>((void*)m0, 0x0);
    u32 v30 = At<u32>((void*)v29, 0x4);
    u64 t29 = (u64)&((f32*)(G_71014043F4))[(u64)v30];
    u32 v31 = At<u32>((void*)t29, 0x0);
    u32 t30 = (u32)(v30 + m8);
    u32 t31 = (u32)(-t30);
    At<u32>(frame, 0x40) = t30;
    u64 t32 = (u64)(m11 >> ((u64)t31 & 63));
    u64 t33 = (u64)(t32 & (u64)v31);
    At<u64>(frame, 0x60) = t33;
    u32 m20;
    u64 m21;
    u64 m18;
    if (t30 >= 0x41u) {
     At<void*>(frame, 0x48) = G_7101404478;  // cold
     m20 = t30;  // cold
     m21 = m11;  // cold
     m18 = (u64)(u64)G_7101404478;  // cold
    } else {
     u64 t34 = (u64)((u64)(u64)a3 + m9);
     u32 m14;
     u32 m13;
     u32 m16;
     u64 m17;
     u64 m15;
     if ((s64)m9 >= (s64)0x8ull) {
      u32 t35 = (u32)(t30 >> 3);
      u32 t36 = (u32)(t30 & 0x7u);
      m14 = t35;
      m13 = t36;
      goto tail6;
     }
     {
      if (!(m9 == 0)) {
       u32 t37 = (u32)(t30 >> 3);
       u64 t38 = (u64)(t34 - (u64)t37);
       u32 t39 = (u32)((t38 < (u64)(u64)a3) ? (u32)m9 : t37);
       u32 t40 = (u32)(t30 - (t39 << 3));
       m14 = t39;
       m13 = t40;
       goto tail6;
      }
      m16 = t30;
      m17 = m11;
      m15 = (u64)(u64)a3;
      goto tail7;
     }
     tail6:;
     {
      u64 t41 = (u64)(t34 - (u64)m14);
      At<u64>(frame, 0x48) = t41;
      u64 v32 = At<u64>((void*)t41, 0x0);
      At<u32>(frame, 0x40) = m13;
      At<u64>(frame, 0x38) = v32;
      m16 = m13;
      m17 = v32;
      m15 = t41;
     }
     tail7:;
     m20 = m16;
     m21 = m17;
     m18 = m15;
    }
    u64 v33 = At<u64>((void*)m0, 0x10);
    At<void*>(frame, 0x68) = (u8*)v29 + 0x8;
    u32 v34 = At<u32>((void*)v33, 0x4);
    u32 t42 = (u32)(v34 + m20);
    u32 t43 = (u32)(-t42);
    u64 t44 = (u64)&((f32*)(G_71014043F4))[(u64)v34];
    u32 v35 = At<u32>((void*)t44, 0x0);
    At<u32>(frame, 0x40) = t42;
    u64 t45 = (u64)(m21 >> ((u64)t43 & 63));
    u64 t46 = (u64)(t45 & (u64)v35);
    At<u64>(frame, 0x70) = t46;
    u32 m30;
    u64 m33;
    u64 m31;
    if (t42 >= 0x41u) {
     At<void*>(frame, 0x48) = G_7101404478;  // cold
     m30 = t42;  // cold
     m33 = m21;  // cold
     m31 = (u64)(u64)G_7101404478;  // cold
    } else {
     u32 m25;
     u32 m22;
     u32 m26;
     u64 m29;
     u64 m27;
     if (m18 >= (u64)((u64)a3 + 0x8)) {
      u32 t47 = (u32)(t42 >> 3);
      u32 t48 = (u32)(t42 & 0x7u);
      m25 = t47;
      m22 = t48;
      goto tail8;
     }
     {
      if (!(m18 == (u64)(u64)a3)) {
       u32 t49 = (u32)(t42 >> 3);
       u32 t50 = (u32)((u32)m18 - (u32)(u64)(u64)a3);
       u64 t51 = (u64)(m18 - (u64)t49);
       u32 t52 = (u32)((t51 < (u64)(u64)a3) ? t50 : t49);
       u32 t53 = (u32)(t42 - (t52 << 3));
       m25 = t52;
       m22 = t53;
       goto tail8;
      }
      m26 = t42;
      m29 = m21;
      m27 = (u64)(u64)a3;
      goto tail9;
     }
     tail8:;
     {
      u64 t54 = (u64)(m18 - (u64)m25);
      At<u64>(frame, 0x48) = t54;
      u64 v36 = At<u64>((void*)t54, 0x0);
      At<u32>(frame, 0x40) = m22;
      At<u64>(frame, 0x38) = v36;
      m26 = m22;
      m29 = v36;
      m27 = t54;
     }
     tail9:;
     m30 = m26;
     m33 = m29;
     m31 = m27;
    }
    At<u64>(frame, 0x0) = t0;
    At<u64>(frame, 0x10) = a1;
    At<void*>(frame, 0x18) = (frame + 0x90);
    At<void*>(frame, 0x78) = (u8*)v33 + 0x8;
    u64 v37 = At<u64>((void*)m0, 0x8);
    u32 v38 = At<u32>((void*)v37, 0x4);
    u32 t55 = (u32)(v38 + m30);
    u32 t56 = (u32)(-t55);
    At<u32>(frame, 0x40) = t55;
    u64 t57 = (u64)(m33 >> ((u64)t56 & 63));
    u64 t58 = (u64)&((f32*)(G_71014043F4))[(u64)v38];
    u32 v39 = At<u32>((void*)t58, 0x0);
    u64 t59 = (u64)(t57 & (u64)v39);
    At<u64>(frame, 0x80) = t59;
    if (t55 >= 0x41u) {
     At<void*>(frame, 0x48) = G_7101404478;  // cold
    } else {
     u64 m35;
     if (m31 >= (u64)((u64)a3 + 0x8)) {
      u32 t60 = (u32)(t55 >> 3);
      u32 t61 = (u32)(t55 & 0x7u);
      At<u32>(frame, 0x40) = t61;
      u64 t62 = (u64)(m31 - (u64)t60);
      At<u64>(frame, 0x48) = t62;
      u64 v40 = At<u64>((void*)t62, 0x0);
      m35 = v40;
      goto tail10;
     }
     {
      if (!(m31 == (u64)(u64)a3)) {
       u32 t63 = (u32)(t55 >> 3);
       u32 t64 = (u32)((u32)m31 - (u32)(u64)(u64)a3);
       u64 t65 = (u64)(m31 - (u64)t63);
       u32 t66 = (u32)((t65 < (u64)(u64)a3) ? t64 : t63);
       u64 t67 = (u64)(m31 - (u64)t66);
       u32 t68 = (u32)(t55 - (t66 << 3));
       At<u64>(frame, 0x48) = t67;
       At<u32>(frame, 0x40) = t68;
       u64 v41 = At<u64>((void*)t67, 0x0);
       m35 = v41;
       goto tail10;
      }
      goto tail11;
     }
     tail10:;
     {
      At<u64>(frame, 0x38) = m35;
     }
     tail11:;
    }
    u64 v42 = At<u64>(frame, 0x10);
    At<void*>(frame, 0x88) = (u8*)v37 + 0x8;
    At<u64>(frame, 0x8) = m1;
    u64 m215;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)m0;
    u64 l2 = (u64)(u32)a5;
    u64 l3 = v42;
    for (;;) {
     u64 v43 = At<u64>(frame, 0x60);
     u64 v44 = At<u64>(frame, 0x68);
     u64 t69 = (u64)&((u64*)(v44))[v43];
     u64 v45 = At<u64>(frame, 0x80);
     u64 v46 = At<u64>(frame, 0x88);
     u32 v47 = (u32)At<u8>((void*)t69, 0x2);
     u32 v48 = (u32)At<u16>((void*)t69, 0x0);
     u64 t70 = (u64)&((u64*)(v46))[v45];
     u32 v49 = At<u32>((void*)t70, 0x4);
     u64 v50 = At<u64>(frame, 0x70);
     u64 v51 = At<u64>(frame, 0x78);
     u32 v52 = (u32)At<u8>((void*)t70, 0x2);
     u32 v53 = (u32)At<u16>((void*)t70, 0x0);
     u32 v54 = (u32)At<u8>((void*)t70, 0x3);
     u64 t71 = (u64)&((u64*)(v51))[v50];
     u32 v55 = At<u32>((void*)t69, 0x4);
     u32 v56 = (u32)At<u8>((void*)t69, 0x3);
     u32 v57 = (u32)At<u8>((void*)t71, 0x2);
     u32 v58 = At<u32>((void*)t71, 0x4);
     u32 v59 = (u32)At<u16>((void*)t71, 0x0);
     u32 v60 = (u32)At<u8>((void*)t71, 0x3);
     u64 m54;
     u64 m51;
     u64 m56;
     u64 m47;
     u64 m52;
     if (!(v57 < 0x2u)) {
      u64 v67 = At<u64>(frame, 0x38);
      u32 t86 = (u32)(-v57);
      u32 v68 = At<u32>(frame, 0x40);
      u64 t87 = (u64)(v67 << ((u64)v68 & 63));
      u32 t88 = (u32)(v68 + v57);
      u64 t89 = (u64)(t87 >> ((u64)t86 & 63));
      At<u32>(frame, 0x40) = t88;
      u64 t90 = (u64)(t89 + (u64)v58);
      m51 = t90;
      m47 = t89;
      goto tail12;
     }
     {
      u64 m45;
      u64 m46;
      u64 m43;
      if (v57 != 0) {
       u64 v61 = At<u64>(frame, 0x38);
       u32 t72 = (u32)((v55 == 0x0u) ? v58 + 1 : v58);
       u32 v62 = At<u32>(frame, 0x40);
       u64 t73 = (u64)(v61 << ((u64)v62 & 63));
       u32 t74 = (u32)(v62 + 0x1u);
       u64 t75 = (u64)((u64)t72 + (t73 >> 63));
       At<u32>(frame, 0x40) = t74;
       if (!(t75 != 0x3ull)) {
        u64 v65 = At<u64>(frame, 0x90);
        u64 t79 = (u64)(v65 - 0x1ull);
        u32 t80 = (u32)((v65 == 0x1ull) ? 1 : 0);
        u64 t81 = (u64)(t79 - (u64)t80);
        m51 = t81;
        m47 = (u64)t80;
        goto tail12;
       }
       u64 t76 = (u64)((u64)(u64)((frame + 0x38)) + (t75 << 3));
       u64 v63 = At<u64>((void*)t76, 0x58);
       u32 t77 = (u32)((v63 == 0x0ull) ? 1 : 0);
       u64 v64 = At<u64>(frame, 0x18);
       u64 t78 = (u64)(v63 - (u64)t77);
       if (t75 != 0x1ull) {
        m51 = t78;
        m47 = v63;
        goto tail12;
       }
       m45 = v64;
       m46 = t78;
       m43 = v63;
      } else {
       u32 t82 = (u32)((v55 == 0x0u) ? 1 : 0);
       u32 t83 = (u32)((v55 != 0x0u) ? 1 : 0);
       u64 t84 = (u64)((u64)(u64)((frame + 0x90)) + ((u64)(u32)t83 << 3));
       u64 t85 = (u64)&((u64*)((frame + 0x90)))[(u64)(u32)t82];
       u64 v66 = At<u64>((void*)t85, 0x0);
       m45 = t84;
       m46 = v66;
       m43 = (u64)t82;
      }
      m54 = m45;
      m56 = m46;
      m52 = m43;
      goto tail14;
     }
     tail12:;
     {
      u64 v69 = At<u64>(frame, 0x98);
      At<u64>(frame, 0xA0) = v69;
      u64 v70 = At<u64>(frame, 0x18);
      m54 = v70;
      m56 = m51;
      m52 = m47;
     }
     tail14:;
     u64 v71 = At<u64>((void*)m54, 0x0);
     At<u64>(frame, 0x90) = m56;
     At<u64>(frame, 0x98) = v71;
     u64 m60;
     u64 m57;
     if (v52 == 0) {
      m60 = (u64)v49;
      m57 = m52;
     } else {
      u64 v72 = At<u64>(frame, 0x38);
      u32 t91 = (u32)(-v52);
      u32 v73 = At<u32>(frame, 0x40);
      u64 t92 = (u64)(v72 << ((u64)v73 & 63));
      u32 t93 = (u32)(v73 + v52);
      u64 t94 = (u64)(t92 >> ((u64)t91 & 63));
      At<u32>(frame, 0x40) = t93;
      u64 t95 = (u64)(t94 + (u64)v49);
      m60 = t95;
      m57 = (u64)t93;
     }
     u32 t96 = (u32)(v52 + v47);
     u32 t97 = (u32)(t96 + v57);
     u32 t98 = (u32)(t97 & 0xFFu);
     u64 m79;
     if (t98 >= 0x1Fu) {
      u32 v74 = At<u32>(frame, 0x40);
      u64 m73;
      if (v74 >= 0x41u) {
       At<void*>(frame, 0x48) = G_7101404478;
       m73 = m57;
      } else {
       u64 v75 = At<u64>(frame, 0x48);
       u64 v76 = At<u64>(frame, 0x58);
       u64 m64;
       u32 m63;
       u64 m61;
       u64 m67;
       if (v75 >= v76) {
        u64 t99 = (u64)(v75 - ((u64)v74 >> 3));
        u32 t100 = (u32)(v74 & 0x7u);
        m64 = t99;
        m63 = t100;
        m61 = m57;
        goto tail15;
       }
       {
        u64 v77 = At<u64>(frame, 0x50);
        if (!(v75 == v77)) {
         u64 t101 = (u64)(((u64)v74 >> 3) & 0x1FFFFFFF);
         u32 t102 = (u32)((u32)v75 - (u32)v77);
         u64 t103 = (u64)(v75 - (u64)(u32)t101);
         u32 t104 = (u32)((t103 < v77) ? t102 : (u32)t101);
         u32 t105 = (u32)(v74 - (t104 << 3));
         u64 t106 = (u64)(v75 - (u64)t104);
         m64 = t106;
         m63 = t105;
         m61 = t101;
         goto tail15;
        }
        m67 = m57;
        goto tail16;
       }
       tail15:;
       {
        At<u64>(frame, 0x48) = m64;
        At<u32>(frame, 0x40) = m63;
        u64 v78 = At<u64>((void*)m64, 0x0);
        At<u64>(frame, 0x38) = v78;
        m67 = m61;
       }
       tail16:;
       m73 = m67;
      }
      m79 = m73;
     } else {
      m79 = m57;
     }
     u64 m89;
     if (v47 == 0) {
      m89 = (u64)v55;
     } else {
      u64 v79 = At<u64>(frame, 0x38);
      u32 t107 = (u32)(-v47);
      u32 v80 = At<u32>(frame, 0x40);
      u64 t108 = (u64)(v79 << ((u64)v80 & 63));
      u32 t109 = (u32)(v80 + v47);
      u64 t110 = (u64)(t108 >> ((u64)t107 & 63));
      At<u32>(frame, 0x40) = t109;
      u64 t111 = (u64)(t110 + (u64)v55);
      m89 = t111;
     }
     if (!((u32)l2 == 0x1u)) {
      u32 v81 = At<u32>(frame, 0x40);
      u64 t112 = (u64)&((f32*)(G_71014043F4))[(u64)(u32)v56];
      u32 v82 = At<u32>((void*)t112, 0x0);
      u32 t113 = (u32)(v81 + v56);
      u64 t114 = (u64)&((f32*)(G_71014043F4))[(u64)(u32)v54];
      u32 v83 = At<u32>((void*)t114, 0x0);
      u32 t115 = (u32)(t113 + v54);
      u64 t116 = (u64)&((f32*)(G_71014043F4))[(u64)(u32)v60];
      u32 v84 = At<u32>((void*)t116, 0x0);
      u32 t117 = (u32)(-t115);
      u32 t118 = (u32)(t115 + v60);
      u64 v85 = At<u64>(frame, 0x38);
      At<u32>(frame, 0x40) = t118;
      u64 t119 = (u64)(v85 >> ((u64)t117 & 63));
      u64 t120 = (u64)(t119 & (u64)v83);
      u32 t121 = (u32)(-t113);
      u64 t122 = (u64)(t120 + (u64)v53);
      u32 t123 = (u32)(-t118);
      u64 t124 = (u64)(v85 >> ((u64)t121 & 63));
      At<u64>(frame, 0x80) = t122;
      u64 t125 = (u64)(v85 >> ((u64)t123 & 63));
      u64 t126 = (u64)(t124 & (u64)v82);
      u64 t127 = (u64)(t125 & (u64)v84);
      u64 t128 = (u64)(t126 + (u64)v48);
      u64 t129 = (u64)(t127 + (u64)v59);
      At<u64>(frame, 0x60) = t128;
      At<u64>(frame, 0x70) = t129;
      if (t118 >= 0x41u) {
       At<void*>(frame, 0x48) = G_7101404478;
      } else {
       u64 v86 = At<u64>(frame, 0x48);
       u64 v87 = At<u64>(frame, 0x58);
       u64 m94;
       u32 m90;
       if (v86 >= v87) {
        u32 t130 = (u32)(t118 >> 3);
        u64 t131 = (u64)(v86 - (u64)t130);
        u32 t132 = (u32)(t118 & 0x7u);
        m94 = t131;
        m90 = t132;
        goto tail17;
       }
       {
        u64 v88 = At<u64>(frame, 0x50);
        if (!(v86 == v88)) {
         u32 t133 = (u32)(t118 >> 3);
         u32 t134 = (u32)((u32)v86 - (u32)v88);
         u64 t135 = (u64)(v86 - (u64)t133);
         u32 t136 = (u32)((t135 < v88) ? t134 : t133);
         u64 t137 = (u64)(v86 - (u64)t136);
         u32 t138 = (u32)(t118 - (t136 << 3));
         m94 = t137;
         m90 = t138;
         goto tail17;
        }
        goto tail18;
       }
       tail17:;
       {
        At<u64>(frame, 0x48) = m94;
        At<u32>(frame, 0x40) = m90;
        u64 v89 = At<u64>((void*)m94, 0x0);
        At<u64>(frame, 0x38) = v89;
       }
       tail18:;
      }
     }
     u64 t139 = (u64)(l3 + m89);
     u64 v90 = At<u64>(frame, 0xA8);
     u64 t140 = (u64)(t139 - m56);
     u64 v91 = At<u64>(frame, 0x30);
     u64 t141 = (u64)(v90 + m89);
     if (t141 > v91) {
      goto tail19;
     } else {
      u64 t142 = (u64)(m89 + m60);
      u64 t143 = (u64)(l3 + t142);
      u64 m175;
      if (t143 > (u64)((u64)m1 - 0x20)) {
       goto tail19;
      } else {
       u64 v92 = At<u64>((void*)v90, 0x0);
       u64 v93 = At<u64>((void*)v90, 0x8);
       u64 t144 = (u64)(m89 - 0x10ull);
       At<u64>((void*)l3, 0x0) = v92;
       At<u64>((void*)l3, 0x8) = v93;
       if (m89 > 0x10ull) {
        u64 v94 = At<u64>((void*)v90, 0x10);
        u64 v95 = At<u64>((void*)v90, 0x18);
        At<u64>((void*)l3, 0x10) = v94;
        At<u64>((void*)l3, 0x18) = v95;
        if (!((s64)t144 < (s64)0x11ull)) {
         v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95)));
         u64 l5 = (u64)((u64)v90 + 0x30);
         u64 l6 = (u64)((u64)l3 + 0x20);
         for (;;) {
          u64 v96 = At<u64>((void*)l5, -0x10);
          u64 v97 = At<u64>((void*)l5, -0x8);
          At<u64>((void*)l6, 0x0) = v96;
          At<u64>((void*)l6, 0x8) = v97;
          u64 v98 = At<u64>((void*)l5, 0x0);
          u64 v99 = At<u64>((void*)l5, 0x8);
          At<u64>((void*)l6, 0x10) = v98;
          At<u64>((void*)l6, 0x18) = v99;
          if ((u64)((u64)l6 + 0x20) < t139) {
           v4f nl4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v98), vcreate_u64(0)));
           u64 nl5 = (u64)((u64)l5 + 0x20);
           u64 nl6 = (u64)((u64)l6 + 0x20);
           l4 = nl4;
           l5 = nl5;
           l6 = nl6;
           continue;
          } else {
           break;
          }
         }
        }
       }
       u64 t145 = (u64)(t139 - v4);
       At<u64>(frame, 0xA8) = t141;
       u64 m141;
       u64 m138;
       u64 m139;
       u64 m125;
       if (m56 <= t145) {
        m141 = t140;
        m138 = t139;
        m139 = m60;
        m125 = m79;
        goto tail21;
       } else {
        u64 v100 = At<u64>(frame, 0x28);
        u64 t146 = (u64)(t139 - v100);
        if (m56 > t146) {
         goto tail1;
        } else {
         u64 t147 = (u64)(t140 - v4);
         u64 v101 = At<u64>(frame, 0x20);
         u64 t148 = (u64)(v101 + t147);
         u64 t149 = (u64)(t148 + m60);
         if (!(t149 <= v101)) {
          u64 t150 = (u64)(-t147);
          u64 r1 = Fn_memmove(t139, t148, t150);
          u64 t151 = (u64)(t139 - t147);
          u64 t152 = (u64)(t147 + m60);
          m141 = v4;
          m138 = t151;
          m139 = t152;
          m125 = r1;
          goto tail21;
         }
         u64 r0 = Fn_memmove(t139, t148, m60);
         m175 = r0;
         goto tail20;
        }
       }
       tail21:;
       {
        if (m56 < 0x10ull) {
         u64 m146;
         if (m56 > 0x7ull) {
          f64 v102 = At<f64>((void*)m141, 0x0);
          At<f64>((void*)m138, 0x0) = v102;
          m146 = m141;
         } else {
          u32 v103 = (u32)At<u8>((void*)m141, 0x0);
          u64 t153 = (u64)(m56 << 2);
          u64 t154 = (u64)(G_71013BFB30) + t153;
          u64 v104 = (u64)(s32)At<u32>((void*)t154, 0x0);
          At<u8>((void*)m138, 0x0) = (u8)v103;
          u32 v105 = (u32)At<u8>((void*)m141, 0x1);
          At<u8>((void*)m138, 0x1) = (u8)v105;
          u32 v106 = (u32)At<u8>((void*)m141, 0x2);
          At<u8>((void*)m138, 0x2) = (u8)v106;
          u32 v107 = (u32)At<u8>((void*)m141, 0x3);
          At<u8>((void*)m138, 0x3) = (u8)v107;
          u64 t155 = (u64)(G_71013BFCB0) + t153;
          u32 v108 = At<u32>((void*)t155, 0x0);
          u64 t156 = (u64)(m141 + (u64)v108);
          u32 v109 = At<u32>((void*)t156, 0x0);
          At<u32>((void*)m138, 0x4) = v109;
          u64 t157 = (u64)(t156 - v104);
          m146 = t157;
         }
         if (!(m139 < 0x9ull)) {
          u64 t158 = (u64)(m138 + m139);
          u64 t159 = (u64)((u64)((u64)m138 + 0x8) - (u64)((u64)m146 + 0x8));
          if ((s64)t159 > (s64)0xFull) {
           u64 v110 = At<u64>((void*)m146, 0x8);
           u64 v111 = At<u64>((void*)m146, 0x10);
           At<u64>((void*)m138, 0x8) = v110;
           At<u64>((void*)m138, 0x10) = v111;
           if (!((s64)m139 < (s64)0x19ull)) {
            v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111)));
            u64 l8 = (u64)((u64)m138 + 0x18);
            u64 l9 = (u64)((u64)m146 + 0x28);
            for (;;) {
             u64 v112 = At<u64>((void*)l9, -0x10);
             u64 v113 = At<u64>((void*)l9, -0x8);
             At<u64>((void*)l8, 0x0) = v112;
             At<u64>((void*)l8, 0x8) = v113;
             u64 v114 = At<u64>((void*)l9, 0x0);
             u64 v115 = At<u64>((void*)l9, 0x8);
             At<u64>((void*)l8, 0x10) = v114;
             At<u64>((void*)l8, 0x18) = v115;
             if ((u64)((u64)l8 + 0x20) < t158) {
              v4f nl7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v114), vcreate_u64(0)));
              u64 nl8 = (u64)((u64)l8 + 0x20);
              u64 nl9 = (u64)((u64)l9 + 0x20);
              l7 = nl7;
              l8 = nl8;
              l9 = nl9;
              continue;
             } else {
              break;
             }
            }
           }
          } else {
           u64 l10 = (u64)((u64)m146 + 0x8);
           u64 l11 = (u64)((u64)m138 + 0x8);
           for (;;) {
            f64 v116 = At<f64>((void*)l10, 0x0);
            At<f64>((void*)l11, 0x0) = v116;
            if ((u64)((u64)l11 + 0x8) < t158) {
             u64 nl10 = (u64)((u64)l10 + 0x8);
             u64 nl11 = (u64)((u64)l11 + 0x8);
             l10 = nl10;
             l11 = nl11;
             continue;
            } else {
             break;
            }
           }
          }
         }
        } else {
         u64 v117 = At<u64>((void*)m141, 0x0);
         u64 v118 = At<u64>((void*)m141, 0x8);
         At<u64>((void*)m138, 0x0) = v117;
         At<u64>((void*)m138, 0x8) = v118;
         if (!((s64)m139 < (s64)0x11ull)) {
          u64 t160 = (u64)(m138 + m139);
          v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v117), vcreate_u64(v118)));
          u64 l13 = (u64)((u64)m138 + 0x10);
          u64 l14 = (u64)((u64)m141 + 0x20);
          for (;;) {
           u64 v119 = At<u64>((void*)l14, -0x10);
           u64 v120 = At<u64>((void*)l14, -0x8);
           At<u64>((void*)l13, 0x0) = v119;
           At<u64>((void*)l13, 0x8) = v120;
           u64 v121 = At<u64>((void*)l14, 0x0);
           u64 v122 = At<u64>((void*)l14, 0x8);
           At<u64>((void*)l13, 0x10) = v121;
           At<u64>((void*)l13, 0x18) = v122;
           if ((u64)((u64)l13 + 0x20) < t160) {
            v4f nl12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v121), vcreate_u64(0)));
            u64 nl13 = (u64)((u64)l13 + 0x20);
            u64 nl14 = (u64)((u64)l14 + 0x20);
            l12 = nl12;
            l13 = nl13;
            l14 = nl14;
            continue;
           } else {
            break;
           }
          }
         }
        }
        m175 = m125;
        goto tail20;
       }
      }
      tail20:;
      {
       if ((((u64)(t142 + 0x78ull) < t142) && (u64)(t142 + 0x78ull) != 0)) {
        m215 = t142;
        break;
       } else {
        u64 t161 = (u64)(l3 + t142);
        u32 t162 = (u32)((u32)l2 - 0x1u);
        if ((u32)l2 != 0x1u) {
         u64 nl1 = m175;
         u64 nl2 = (u64)t162;
         u64 nl3 = t161;
         l1 = nl1;
         l2 = nl2;
         l3 = nl3;
         continue;
        } else {
         u64 v123 = At<u64>(frame, 0x48);
         u64 v124 = At<u64>(frame, 0x50);
         if (v123 != v124) {
          m215 = 0xFFFFFFFFFFFFFFEC;
          break;
         } else {
          u32 v125 = At<u32>(frame, 0x40);
          if (v125 != 0x40u) {
           m215 = 0xFFFFFFFFFFFFFFEC;
           break;
          } else {
           u64 v126 = At<u64>(frame, 0x90);
           u64 v127 = At<u64>(frame, 0x98);
           u64 v128 = At<u64>(frame, 0xA8);
           u64 v129 = At<u64>(frame, 0x0);
           u64 v130 = At<u64>(frame, 0x8);
           At<u32>((void*)v129, 0x0) = (u32)v126;
           At<u32>((void*)v129, 0x4) = (u32)v127;
           u64 v131 = At<u64>(frame, 0xA0);
           u64 v132 = At<u64>(frame, 0x10);
           At<u32>((void*)v129, 0x8) = (u32)v131;
           m322 = v128;
           m329 = v130;
           m340 = t161;
           m332 = v132;
           goto tail0;
          }
         }
        }
       }
      }
     }
     tail19:;
     {
      u64 v133 = At<u64>(frame, 0x8);
      u64 v134 = At<u64>(frame, 0x28);
      u64 v135 = At<u64>(frame, 0x30);
      u64 v136 = At<u64>(frame, 0x20);
      At<u64>(frame, 0xC0) = m56;
      At<u64>(frame, 0xB0) = m89;
      At<u64>(frame, 0xB8) = m60;
      u64 r2 = Fn_Init138CB80(l3, v133, (frame + 0xB0), (frame + 0xA8), v135, v4, v134, v136);
      if ((((u64)(r2 + 0x78ull) < r2) && (u64)(r2 + 0x78ull) != 0)) {
       m215 = r2;
       break;
      } else {
       u64 t163 = (u64)(l3 + r2);
       u32 t164 = (u32)((u32)l2 - 0x1u);
       if ((u32)l2 != 0x1u) {
        u64 nl1 = r2;
        u64 nl2 = (u64)t164;
        u64 nl3 = t163;
        l1 = nl1;
        l2 = nl2;
        l3 = nl3;
        continue;
       } else {
        u64 v137 = At<u64>(frame, 0x48);
        u64 v138 = At<u64>(frame, 0x50);
        if (v137 != v138) {
         m215 = 0xFFFFFFFFFFFFFFEC;
         break;
        } else {
         u32 v139 = At<u32>(frame, 0x40);
         if (v139 != 0x40u) {
          m215 = 0xFFFFFFFFFFFFFFEC;
          break;
         } else {
          u64 v140 = At<u64>(frame, 0x90);
          u64 v141 = At<u64>(frame, 0x98);
          u64 v142 = At<u64>(frame, 0xA8);
          u64 v143 = At<u64>(frame, 0x0);
          u64 v144 = At<u64>(frame, 0x8);
          At<u32>((void*)v143, 0x0) = (u32)v140;
          At<u32>((void*)v143, 0x4) = (u32)v141;
          u64 v145 = At<u64>(frame, 0xA0);
          u64 v146 = At<u64>(frame, 0x10);
          At<u32>((void*)v143, 0x8) = (u32)v145;
          m322 = v142;
          m329 = v144;
          m340 = t163;
          m332 = v146;
          goto tail0;
         }
        }
       }
      }
     }
    }
    m239 = m215;
   }
   m305 = m239;
   goto tail25;
  }
  tail1:;
  {
   m305 = 0xFFFFFFFFFFFFFFEC;
  }
  tail25:;
  m433 = m305;
  goto tail26;
 }
 tail0:;
 {
  u64 v147 = At<u64>(frame, 0x30);
  u64 t165 = (u64)(v147 - m322);
  u64 t166 = (u64)(m329 - m340);
  u64 m397;
  if (t165 <= t166) {
   u64 m375;
   if (m340 == 0) {
    m375 = 0x0;
   } else {
    Fn_memcpy(m340, m322, t165);
    u64 t167 = (u64)(m340 + t165);
    m375 = t167;
   }
   u64 t168 = (u64)(m375 - m332);
   m397 = t168;
  } else {
   m397 = 0xFFFFFFFFFFFFFFBA;
  }
  m433 = m397;
 }
 tail26:;
 return m433;
}
