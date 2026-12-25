// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_7101403C60[] __asm__("g_7101403C60");
u64 Fn_7101383B60(u64, u64, u32, u64, u64, u64, u32, u32) __asm__("Fn_7101383B60");
u64 Fn_7101383BF0(u64, u32, u64, u64, u64, u32, u64, u32) __asm__("Fn_7101383BF0");
u64 Fn_7101383E90(u64, u32, u64, u64, u64, u32, u64, u32) __asm__("Fn_7101383E90");
u64 Fn_Get1387260(u64, u64, u32, u64, u64, u64, u32, u32) __asm__("_Z10Get1387260P10Obj1387260mmmmmmm");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");
void Fn_memmove(u64, u64, u64) __asm__("memmove");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj1388520 {
 u8 mPad0[0x18];
 u64 mUnk18;  // 0x18
 u8 mPad20[0x7588];
 u64 mUnk75A8;  // 0x75A8
 u8 mPad75B0[0x18];
 u64 mUnk75C8;  // 0x75C8
 u8 mPad75D0[0xC0];
 u64 mUnk7690;  // 0x7690
};

u64 Fn_7101388520(Obj1388520* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) __asm__("Fn_7101388520");

// 0x7101388520
u64 Fn_7101388520(Obj1388520* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6) {
 u64 m445;
 if (!((u64)a2 >= 0x2ull)) {
  goto tail0;
 }
 {
  u32 v0 = (u32)At<u8>(a1, 0x0);
  u64 t0 = (u64)((u64)(u64)self + 0x74F8ull);
  u32 v1 = At<u32>((void*)t0, 0xE8);
  u32 t1 = (u32)(v0 & 0x3u);
  u32 m0;
  if (v1 == 0) {
   m0 = 0x20000;
  } else {
   u32 v2 = At<u32>((void*)t0, 0x0);
   m0 = v2;
  }
  u64 m438;
  switch (t1) {
  case 0:
   {
    u32 t2 = (u32)((v0 >> 2) & 0x3);
    u64 t3 = (u64)(((u64)m0 < (u64)a4) ? (u64)m0 : (u64)a4);
    u64 m124;
    u32 m125;
    u64 m176;
    u64 m119;
    if (t2 == 0x1u) {
     u32 v3 = (u32)At<u16>(a1, 0x0);
     u64 t4 = (u64)((u64)v3 >> 4);
     u64 m51;
     if ((u64)a3 == 0) {
      m124 = t4;
      m125 = 0x2;
      goto tail1;
     } else {
      goto tail2;
     }
     tail2:;
     {
      if (t4 > (u64)m0) {
       goto tail0;
      }
      u64 m40;
      if (t3 < t4) {
       m40 = 0xFFFFFFFFFFFFFFBA;
      } else {
       u32 m1;
       if (v1 == 0) {
        m1 = 0x20000;
       } else {
        u32 v4 = At<u32>((void*)t0, 0x0);
        m1 = v4;
       }
       u32 m11;
       u64 m12;
       u32 m13;
       u64 m10;
       if ((u32)a5 != 0) {
        goto tail4;
       }
       {
        u64 t5 = (u64)(t4 + (u64)m1);
        u64 t6 = (u64)(t5 + 0x40ull);
        u64 m2;
        u64 m4;
        u64 m3;
        if (t6 >= (u64)a4) {
         goto tail4;
        } else {
         u64 t7 = (u64)((u64)a3 + (u64)m1);
         u64 t8 = (u64)(t7 + 0x20ull);
         m2 = t8;
         goto tail5;
        }
        tail5:;
        {
         self->mUnk7690 = m2;
         u64 t9 = (u64)(m2 + t4);
         m4 = t9;
         m3 = m2;
        }
        m11 = 0x1;
        m12 = m4;
        m13 = 0x0;
        m10 = m3;
        goto tail7;
       }
       tail4:;
       {
        u32 m7;
        u64 m8;
        u32 m9;
        u64 m6;
        if (t4 > (0x10ull << 12)) {
         u64 t10 = (u64)((u64)a3 + t3);
         u64 t11 = (u64)(t10 - t4);
         u64 t12 = (u64)(t11 + 0xFFE0ull);
         u64 t13 = (u64)(t12 + t4);
         self->mUnk7690 = t12;
         u64 t14 = (u64)(t13 - (0x10ull << 12));
         m7 = 0x2;
         m8 = t14;
         m9 = 0x1;
         m6 = t12;
        } else {
         u64 t15 = (u64)((u64)(u64)self + 0x76A4ull);
         self->mUnk7690 = t15;
         u64 t16 = (u64)(t15 + t4);
         m7 = 0x0;
         m8 = t16;
         m9 = 0x0;
         m6 = t15;
        }
        m11 = m7;
        m12 = m8;
        m13 = m9;
        m10 = m6;
       }
       tail7:;
       u64 t17 = (u64)(0x2ull + t4);
       At<u32>((void*)t0, 0x1A8) = m11;
       u64 t18 = (u64)(t17 + 0x20ull);
       At<u64>(self, 0x7698) = m12;
       if (t18 <= (u64)a2) {
        u64 t19 = (u64)((u64)(u64)a1 + 0x2ull);
        self->mUnk75C8 = t4;
        At<u32>((void*)t0, 0x1A8) = 0x0;
        self->mUnk75A8 = t19;
        u64 t20 = (u64)(t19 + t4);
        At<u64>(self, 0x7698) = t20;
       } else {
        if (t17 > (u64)a2) {
         goto tail0;
        }
        u64 t21 = (u64)((u64)(u64)a1 + 0x2ull);
        u64 m18;
        u64 m19;
        u64 m20;
        if (m13 == 0) {
         m18 = m10;
         m19 = t21;
         m20 = t4;
        } else {
         u64 t22 = (u64)(t4 - (0x10ull << 12));
         Fn_memcpy(m10, t21, t22);
         u64 t23 = (u64)(t22 + t21);
         u64 t24 = (u64)((u64)(u64)self + 0x76A4ull);
         m18 = t24;
         m19 = t23;
         m20 = 0x10000;
        }
        Fn_memcpy(m18, m19, m20);
        u64 v5 = self->mUnk7690;
        self->mUnk75C8 = t4;
        self->mUnk75A8 = v5;
       }
       m40 = t17;
      }
      m51 = m40;
     }
     m119 = m51;
    } else {
     u64 m55;
     u32 m56;
     u64 m107;
     if (t2 != 0x3u) {
      u64 t25 = (u64)((u64)v0 >> 3);
      if ((u64)a3 != 0) {
       m55 = t25;
       m56 = 0x1;
       goto tail8;
      } else {
       m124 = t25;
       m125 = 0x1;
       goto tail1;
      }
     } else {
      if ((u64)a2 < 0x3ull) {
       goto tail0;
      } else {
       u32 v6 = (u32)At<u16>(a1, 0x0);
       u32 v7 = (u32)At<u8>(a1, 0x2);
       u64 t26 = (u64)((u64)v6 | ((u64)v7 << 16));
       u64 t27 = (u64)(t26 >> 4);
       if ((u64)a3 == 0) {
        m124 = t27;
        m125 = 0x3;
        goto tail1;
       } else {
        m55 = t27;
        m56 = 0x3;
        goto tail8;
       }
      }
     }
     tail8:;
     {
      if (m55 > (u64)m0) {
       goto tail0;
      }
      u64 m96;
      if (t3 < m55) {
       m96 = 0xFFFFFFFFFFFFFFBA;
      } else {
       u32 m57;
       if (v1 == 0) {
        m57 = 0x20000;
       } else {
        u32 v8 = At<u32>((void*)t0, 0x0);
        m57 = v8;
       }
       u32 m67;
       u64 m68;
       u32 m69;
       u64 m66;
       if ((u32)a5 != 0) {
        goto tail12;
       }
       {
        u64 t28 = (u64)(m55 + (u64)m57);
        u64 t29 = (u64)(t28 + 0x40ull);
        u64 m58;
        u64 m60;
        u64 m59;
        if (t29 >= (u64)a4) {
         goto tail12;
        } else {
         u64 t30 = (u64)((u64)a3 + (u64)m57);
         u64 t31 = (u64)(t30 + 0x20ull);
         m58 = t31;
         goto tail13;
        }
        tail13:;
        {
         self->mUnk7690 = m58;
         u64 t32 = (u64)(m58 + m55);
         m60 = t32;
         m59 = m58;
        }
        m67 = 0x1;
        m68 = m60;
        m69 = 0x0;
        m66 = m59;
        goto tail15;
       }
       tail12:;
       {
        u32 m63;
        u64 m64;
        u32 m65;
        u64 m62;
        if (m55 > (0x10ull << 12)) {
         u64 t33 = (u64)((u64)a3 + t3);
         u64 t34 = (u64)(t33 - m55);
         u64 t35 = (u64)(t34 + 0xFFE0ull);
         u64 t36 = (u64)(t35 + m55);
         self->mUnk7690 = t35;
         u64 t37 = (u64)(t36 - (0x10ull << 12));
         m63 = 0x2;
         m64 = t37;
         m65 = 0x1;
         m62 = t35;
        } else {
         u64 t38 = (u64)((u64)(u64)self + 0x76A4ull);
         self->mUnk7690 = t38;
         u64 t39 = (u64)(t38 + m55);
         m63 = 0x0;
         m64 = t39;
         m65 = 0x0;
         m62 = t38;
        }
        m67 = m63;
        m68 = m64;
        m69 = m65;
        m66 = m62;
       }
       tail15:;
       u64 t40 = (u64)((u64)m56 + m55);
       At<u32>((void*)t0, 0x1A8) = m67;
       u64 t41 = (u64)(t40 + 0x20ull);
       At<u64>(self, 0x7698) = m68;
       if (t41 <= (u64)a2) {
        u64 t42 = (u64)((u64)(u64)a1 + (u64)m56);
        self->mUnk75C8 = m55;
        At<u32>((void*)t0, 0x1A8) = 0x0;
        self->mUnk75A8 = t42;
        u64 t43 = (u64)(t42 + m55);
        At<u64>(self, 0x7698) = t43;
       } else {
        if (t40 > (u64)a2) {
         goto tail0;
        }
        u64 t44 = (u64)((u64)(u64)a1 + (u64)m56);
        u64 m74;
        u64 m75;
        u64 m76;
        if (m69 == 0) {
         m74 = m66;
         m75 = t44;
         m76 = m55;
        } else {
         Fn_memcpy(m66, t44, (u64)((u64)m55 - 0x10000));
         u64 t45 = (u64)((u64)((u64)m55 - 0x10000) + t44);
         u64 t46 = (u64)((u64)(u64)self + 0x76A4ull);
         m74 = t46;
         m75 = t45;
         m76 = 0x10000;
        }
        Fn_memcpy(m74, m75, m76);
        u64 v9 = self->mUnk7690;
        self->mUnk75C8 = m55;
        self->mUnk75A8 = v9;
       }
       m96 = t40;
      }
      m107 = m96;
     }
     m119 = m107;
    }
    m176 = m119;
    goto tail16;
    tail1:;
    {
     u64 m165;
     if (m124 != 0) {
      goto tail17;
     }
     {
      if (m124 > (u64)m0) {
       goto tail0;
      }
      if (t3 < m124) {
       goto tail17;
      }
      u32 m126;
      if (v1 == 0) {
       m126 = 0x20000;
      } else {
       u32 v10 = At<u32>((void*)t0, 0x0);
       m126 = v10;
      }
      u32 m136;
      u64 m137;
      u32 m138;
      u64 m135;
      if ((u32)a5 != 0) {
       goto tail18;
      }
      {
       u64 t47 = (u64)(m124 + (u64)m126);
       u64 t48 = (u64)(t47 + 0x40ull);
       u64 m127;
       u64 m129;
       u64 m128;
       if (t48 >= (u64)a4) {
        goto tail18;
       } else {
        u64 t49 = (u64)((u64)a3 + (u64)m126);
        u64 t50 = (u64)(t49 + 0x20ull);
        m127 = t50;
        goto tail19;
       }
       tail19:;
       {
        self->mUnk7690 = m127;
        u64 t51 = (u64)(m127 + m124);
        m129 = t51;
        m128 = m127;
       }
       m136 = 0x1;
       m137 = m129;
       m138 = 0x0;
       m135 = m128;
       goto tail21;
      }
      tail18:;
      {
       u32 m132;
       u64 m133;
       u32 m134;
       u64 m131;
       if (m124 > (0x10ull << 12)) {
        u64 t52 = (u64)((u64)a3 + t3);
        u64 t53 = (u64)(t52 - m124);
        u64 t54 = (u64)(t53 + 0xFFE0ull);
        u64 t55 = (u64)(t54 + m124);
        self->mUnk7690 = t54;
        u64 t56 = (u64)(t55 - (0x10ull << 12));
        m132 = 0x2;
        m133 = t56;
        m134 = 0x1;
        m131 = t54;
       } else {
        u64 t57 = (u64)((u64)(u64)self + 0x76A4ull);
        self->mUnk7690 = t57;
        u64 t58 = (u64)(t57 + m124);
        m132 = 0x0;
        m133 = t58;
        m134 = 0x0;
        m131 = t57;
       }
       m136 = m132;
       m137 = m133;
       m138 = m134;
       m135 = m131;
      }
      tail21:;
      u64 t59 = (u64)((u64)m125 + m124);
      At<u32>((void*)t0, 0x1A8) = m136;
      u64 t60 = (u64)(t59 + 0x20ull);
      At<u64>(self, 0x7698) = m137;
      if (t60 <= (u64)a2) {
       u64 t61 = (u64)((u64)(u64)a1 + (u64)m125);
       self->mUnk75C8 = m124;
       At<u32>((void*)t0, 0x1A8) = 0x0;
       self->mUnk75A8 = t61;
       u64 t62 = (u64)(t61 + m124);
       At<u64>(self, 0x7698) = t62;
      } else {
       if (t59 > (u64)a2) {
        goto tail0;
       }
       u64 t63 = (u64)((u64)(u64)a1 + (u64)m125);
       u64 m143;
       u64 m144;
       u64 m145;
       if (m138 == 0) {
        m143 = m135;
        m144 = t63;
        m145 = m124;
       } else {
        Fn_memcpy(m135, t63, (u64)((u64)m124 - 0x10000));
        u64 t64 = (u64)((u64)((u64)m124 - 0x10000) + t63);
        u64 t65 = (u64)((u64)(u64)self + 0x76A4ull);
        m143 = t65;
        m144 = t64;
        m145 = 0x10000;
       }
       Fn_memcpy(m143, m144, m145);
       u64 v11 = self->mUnk7690;
       self->mUnk75C8 = m124;
       self->mUnk75A8 = v11;
      }
      m165 = t59;
      goto tail22;
     }
     tail17:;
     {
      m165 = 0xFFFFFFFFFFFFFFBA;
     }
     tail22:;
     m176 = m165;
    }
    tail16:;
    m438 = m176;
   }
   break;
  case 1:
   {
    u32 t66 = (u32)((v0 >> 2) & 0x3);
    u64 t67 = (u64)(((u64)m0 < (u64)a4) ? (u64)m0 : (u64)a4);
    u64 m261;
    u32 m263;
    u64 m311;
    if (t66 == 0x1u) {
     if ((u64)a2 < 0x3ull) {
      goto tail0;
     } else {
      u32 v12 = (u32)At<u16>(a1, 0x0);
      m261 = (u64)v12;
      m263 = 0x2;
      goto tail23;
     }
    }
    {
     u32 m220;
     u64 m259;
     if (!(t66 != 0x3u)) {
      if ((u64)a2 < 0x4ull) {
       goto tail0;
      } else {
       u32 v19 = (u32)At<u16>(a1, 0x0);
       u32 v20 = (u32)At<u8>(a1, 0x2);
       u64 t86 = (u64)((u64)v19 | ((u64)v20 << 16));
       m261 = t86;
       m263 = 0x3;
       goto tail23;
      }
     }
     {
      u32 t68 = (u32)(v0 >> 3);
      u64 m218;
      if ((u64)a3 != 0) {
       goto tail25;
      } else {
       m220 = t68;
       goto tail24;
      }
      tail25:;
      {
       if ((u64)t68 > (u64)m0) {
        goto tail0;
       }
       u64 m209;
       if (t67 < (u64)t68) {
        m209 = 0xFFFFFFFFFFFFFFBA;
       } else {
        u32 m180;
        if (v1 == 0) {
         m180 = 0x20000;
        } else {
         u32 v13 = At<u32>((void*)t0, 0x0);
         m180 = v13;
        }
        u64 m198;
        u32 m199;
        u32 m200;
        if ((u32)a5 != 0) {
         goto tail27;
        }
        {
         u64 t69 = (u64)((u64)t68 + (u64)m180);
         u64 t70 = (u64)(t69 + 0x40ull);
         u64 m181;
         u64 m182;
         u32 m183;
         if (t70 >= (u64)a4) {
          goto tail27;
         } else {
          u64 t71 = (u64)((u64)a3 + (u64)m180);
          u64 t72 = (u64)(t71 + 0x20ull);
          m181 = t72;
          goto tail28;
         }
         tail28:;
         {
          u64 t73 = (u64)(m181 + (u64)t68);
          self->mUnk7690 = m181;
          At<u64>(self, 0x7698) = t73;
          At<u32>((void*)t0, 0x1A8) = 0x1;
          u64 t74 = (u64)(a1) + 0x1ull;
          u32 v14 = (u32)At<u8>((void*)t74, 0x0);
          m182 = m181;
          m183 = v14;
         }
         m198 = m182;
         m199 = m183;
         m200 = t68;
         goto tail30;
        }
        tail27:;
        {
         u64 t75 = (u64)((u64)t68 - (0x10ull << 12));
         u64 m190;
         u32 m191;
         u32 m192;
         if ((u64)t68 > (0x10ull << 12)) {
          u64 t76 = (u64)((u64)a3 + t67);
          u64 t77 = (u64)(t76 - (u64)t68);
          u64 t78 = (u64)(t77 + 0xFFE0ull);
          u64 t79 = (u64)(t75 + t78);
          self->mUnk7690 = t78;
          At<u64>(self, 0x7698) = t79;
          At<u32>((void*)t0, 0x1A8) = 0x2;
          u64 t80 = (u64)(a1) + 0x1ull;
          u32 v15 = (u32)At<u8>((void*)t80, 0x0);
          Fn_memset(t78, (u64)v15, t75);
          u64 t81 = (u64)(a1) + 0x1ull;
          u32 v16 = (u32)At<u8>((void*)t81, 0x0);
          u64 t82 = (u64)((u64)(u64)self + 0x76A4ull);
          m190 = t82;
          m191 = v16;
          m192 = 0x10000;
         } else {
          u64 t83 = (u64)((u64)(u64)self + 0x76A4ull);
          u64 t84 = (u64)(t83 + (u64)t68);
          self->mUnk7690 = t83;
          At<u64>(self, 0x7698) = t84;
          At<u32>((void*)t0, 0x1A8) = 0x0;
          u64 t85 = (u64)(a1) + 0x1ull;
          u32 v17 = (u32)At<u8>((void*)t85, 0x0);
          m190 = t83;
          m191 = v17;
          m192 = t68;
         }
         m198 = m190;
         m199 = m191;
         m200 = m192;
        }
        tail30:;
        Fn_memset(m198, (u64)m199, (u64)m200);
        u64 v18 = self->mUnk7690;
        self->mUnk75C8 = (u64)t68;
        self->mUnk75A8 = v18;
        m209 = 0x2;
       }
       m218 = m209;
      }
      m259 = m218;
      goto tail31;
     }
     tail24:;
     {
      u64 m250;
      if ((u64)m220 != 0) {
       goto tail32;
      }
      {
       if ((u64)m220 > (u64)m0) {
        goto tail0;
       }
       if (t67 < (u64)m220) {
        goto tail32;
       }
       u32 m221;
       if (v1 == 0) {
        m221 = 0x20000;
       } else {
        u32 v21 = At<u32>((void*)t0, 0x0);
        m221 = v21;
       }
       u64 m239;
       u32 m240;
       u32 m241;
       if ((u32)a5 != 0) {
        goto tail33;
       }
       {
        u64 t87 = (u64)((u64)m220 + (u64)m221);
        u64 t88 = (u64)(t87 + 0x40ull);
        u64 m222;
        u64 m223;
        u32 m224;
        if (t88 >= (u64)a4) {
         goto tail33;
        } else {
         u64 t89 = (u64)((u64)a3 + (u64)m221);
         u64 t90 = (u64)(t89 + 0x20ull);
         m222 = t90;
         goto tail34;
        }
        tail34:;
        {
         u64 t91 = (u64)(m222 + (u64)m220);
         self->mUnk7690 = m222;
         At<u64>(self, 0x7698) = t91;
         At<u32>((void*)t0, 0x1A8) = 0x1;
         u64 t92 = (u64)(a1) + 0x1ull;
         u32 v22 = (u32)At<u8>((void*)t92, 0x0);
         m223 = m222;
         m224 = v22;
        }
        m239 = m223;
        m240 = m224;
        m241 = m220;
        goto tail36;
       }
       tail33:;
       {
        u64 t93 = (u64)((u64)m220 - (0x10ull << 12));
        u64 m231;
        u32 m232;
        u32 m233;
        if ((u64)m220 > (0x10ull << 12)) {
         u64 t94 = (u64)((u64)a3 + t67);
         u64 t95 = (u64)(t94 - (u64)m220);
         u64 t96 = (u64)(t95 + 0xFFE0ull);
         u64 t97 = (u64)(t93 + t96);
         self->mUnk7690 = t96;
         At<u64>(self, 0x7698) = t97;
         At<u32>((void*)t0, 0x1A8) = 0x2;
         u64 t98 = (u64)(a1) + 0x1ull;
         u32 v23 = (u32)At<u8>((void*)t98, 0x0);
         Fn_memset(t96, (u64)v23, t93);
         u64 t99 = (u64)(a1) + 0x1ull;
         u32 v24 = (u32)At<u8>((void*)t99, 0x0);
         u64 t100 = (u64)((u64)(u64)self + 0x76A4ull);
         m231 = t100;
         m232 = v24;
         m233 = 0x10000;
        } else {
         u64 t101 = (u64)((u64)(u64)self + 0x76A4ull);
         u64 t102 = (u64)(t101 + (u64)m220);
         self->mUnk7690 = t101;
         At<u64>(self, 0x7698) = t102;
         At<u32>((void*)t0, 0x1A8) = 0x0;
         u64 t103 = (u64)(a1) + 0x1ull;
         u32 v25 = (u32)At<u8>((void*)t103, 0x0);
         m231 = t101;
         m232 = v25;
         m233 = m220;
        }
        m239 = m231;
        m240 = m232;
        m241 = m233;
       }
       tail36:;
       Fn_memset(m239, (u64)m240, (u64)m241);
       u64 v26 = self->mUnk7690;
       self->mUnk75C8 = (u64)m220;
       self->mUnk75A8 = v26;
       m250 = 0x2;
       goto tail37;
      }
      tail32:;
      {
       m250 = 0xFFFFFFFFFFFFFFBA;
      }
      tail37:;
      m259 = m250;
     }
     tail31:;
     m311 = m259;
     goto tail38;
    }
    tail23:;
    {
     u64 t104 = (u64)(m261 >> 4);
     u64 m302;
     if (!((u64)a3 == 0)) {
      goto tail39;
     }
     {
      if (t104 != 0) {
       goto tail40;
      } else {
       goto tail39;
      }
      tail40:;
      {
      }
      m302 = 0xFFFFFFFFFFFFFFBA;
      goto tail42;
     }
     tail39:;
     {
      if (t104 > (u64)m0) {
       goto tail0;
      }
      u64 m293;
      if (t67 < t104) {
       m293 = 0xFFFFFFFFFFFFFFBA;
      } else {
       u32 m264;
       if (v1 == 0) {
        m264 = 0x20000;
       } else {
        u32 v27 = At<u32>((void*)t0, 0x0);
        m264 = v27;
       }
       u64 m282;
       u32 m283;
       u64 m284;
       if ((u32)a5 != 0) {
        goto tail43;
       }
       {
        u64 t105 = (u64)(t104 + (u64)m264);
        u64 t106 = (u64)(t105 + 0x40ull);
        u64 m265;
        u64 m266;
        u32 m267;
        if (t106 >= (u64)a4) {
         goto tail43;
        } else {
         u64 t107 = (u64)((u64)a3 + (u64)m264);
         u64 t108 = (u64)(t107 + 0x20ull);
         m265 = t108;
         goto tail44;
        }
        tail44:;
        {
         u64 t109 = (u64)(m265 + t104);
         self->mUnk7690 = m265;
         At<u64>(self, 0x7698) = t109;
         At<u32>((void*)t0, 0x1A8) = 0x1;
         u64 t110 = (u64)(a1) + (u64)m263;
         u32 v28 = (u32)At<u8>((void*)t110, 0x0);
         m266 = m265;
         m267 = v28;
        }
        m282 = m266;
        m283 = m267;
        m284 = t104;
        goto tail46;
       }
       tail43:;
       {
        u64 t111 = (u64)(t104 - (0x10ull << 12));
        u64 m274;
        u32 m275;
        u64 m276;
        if (t104 > (0x10ull << 12)) {
         u64 t112 = (u64)((u64)a3 + t67);
         u64 t113 = (u64)(t112 - t104);
         u64 t114 = (u64)(t113 + 0xFFE0ull);
         u64 t115 = (u64)(t111 + t114);
         self->mUnk7690 = t114;
         At<u64>(self, 0x7698) = t115;
         At<u32>((void*)t0, 0x1A8) = 0x2;
         u64 t116 = (u64)(a1) + (u64)m263;
         u32 v29 = (u32)At<u8>((void*)t116, 0x0);
         Fn_memset(t114, (u64)v29, t111);
         u64 t117 = (u64)(a1) + (u64)m263;
         u32 v30 = (u32)At<u8>((void*)t117, 0x0);
         u64 t118 = (u64)((u64)(u64)self + 0x76A4ull);
         m274 = t118;
         m275 = v30;
         m276 = 0x10000;
        } else {
         u64 t119 = (u64)((u64)(u64)self + 0x76A4ull);
         u64 t120 = (u64)(t119 + t104);
         self->mUnk7690 = t119;
         At<u64>(self, 0x7698) = t120;
         At<u32>((void*)t0, 0x1A8) = 0x0;
         u64 t121 = (u64)(a1) + (u64)m263;
         u32 v31 = (u32)At<u8>((void*)t121, 0x0);
         m274 = t119;
         m275 = v31;
         m276 = t104;
        }
        m282 = m274;
        m283 = m275;
        m284 = m276;
       }
       tail46:;
       Fn_memset(m282, (u64)m283, m284);
       u64 v32 = self->mUnk7690;
       self->mUnk75C8 = t104;
       u64 t122 = (u64)((u64)m263 + 0x1ull);
       self->mUnk75A8 = v32;
       m293 = t122;
      }
      m302 = m293;
     }
     tail42:;
     m311 = m302;
    }
    tail38:;
    m438 = m311;
   }
   break;
  case 3:
   {
    u32 v33 = At<u32>((void*)t0, 0x38);
    u64 m375;
    if (v33 == 0) {
     m375 = 0xFFFFFFFFFFFFFFE2;
    } else {
     if ((u64)a2 < 0x5ull) {
      goto tail0;
     }
     u32 t123 = (u32)((v0 >> 2) & 0x3);
     u32 v34 = At<u32>((void*)t0, 0x11C);
     u32 v35 = At<u32>(a1, 0x0);
     u64 t124 = (u64)(((u64)m0 < (u64)a4) ? (u64)m0 : (u64)a4);
     u32 t125 = (u32)((v34 != 0x0u) ? 1 : 0);
     u32 m320;
     u32 m318;
     u32 m319;
     u64 m321;
     if (t123 == 0x2u) {
      u32 t126 = (u32)((v35 >> 4) & 0x3FFF);
      u64 t127 = (u64)((u64)v35 >> 18);
      m320 = t126;
      m318 = 0x0;
      m319 = 0x4;
      m321 = t127;
     } else {
      u32 m316;
      u32 m314;
      u32 m315;
      u64 m317;
      if (t123 != 0x3u) {
       u32 t128 = (u32)((v35 >> 4) & 0x3FF);
       u64 t129 = (u64)(((u64)v35 >> 14) & 0x3FF);
       u32 t130 = (u32)((t123 == 0x0u) ? 1 : 0);
       m316 = t128;
       m314 = t130;
       m315 = 0x3;
       m317 = t129;
      } else {
       u32 v36 = (u32)At<u8>(a1, 0x4);
       u32 t131 = (u32)((v35 >> 4) & 0x3FFFF);
       u64 t132 = (u64)(((u64)v35 >> 22) & 0x3FF);
       u64 t133 = (u64)((u64)(u32)t132 | ((u64)v36 << 10));
       m316 = t131;
       m314 = 0x0;
       m315 = 0x5;
       m317 = t133;
      }
      m320 = m316;
      m318 = m314;
      m319 = m315;
      m321 = m317;
     }
     u64 m369;
     if ((u64)a3 != 0) {
      goto tail47;
     }
     {
      if (m320 == 0) {
       goto tail47;
      } else {
       goto tail48;
      }
      tail48:;
      {
      }
      m369 = 0xFFFFFFFFFFFFFFBA;
      goto tail50;
     }
     tail47:;
     {
      if ((u64)m0 < (u64)m320) {
       goto tail0;
      }
      u64 m363;
      if (m318 != 0) {
       goto tail51;
      }
      {
       if (m320 >= 0x6u) {
        goto tail51;
       }
       m363 = 0xFFFFFFFFFFFFFFE8;
       goto tail52;
      }
      tail51:;
      {
       u64 t134 = (u64)((u64)m319 + m321);
       if (t134 > (u64)a2) {
        goto tail0;
       }
       u64 m357;
       if (t124 < (u64)m320) {
        m357 = 0xFFFFFFFFFFFFFFBA;
       } else {
        u32 m322;
        if (v1 == 0) {
         m322 = 0x20000;
        } else {
         u32 v37 = At<u32>((void*)t0, 0x0);
         m322 = v37;
        }
        u64 m331;
        u32 m332;
        u64 m330;
        if ((u32)a5 != 0) {
         goto tail53;
        }
        {
         u64 t135 = (u64)((u64)m320 + (u64)m322);
         u64 t136 = (u64)(t135 + 0x40ull);
         u64 m323;
         u64 m325;
         u64 m324;
         if (t136 >= (u64)a4) {
          goto tail53;
         } else {
          u64 t137 = (u64)((u64)a3 + (u64)m322);
          u64 t138 = (u64)(t137 + 0x20ull);
          m323 = t138;
          goto tail54;
         }
         tail54:;
         {
          self->mUnk7690 = m323;
          u64 t139 = (u64)(m323 + (u64)m320);
          m325 = t139;
          m324 = m323;
         }
         m331 = m325;
         m332 = 0x1;
         m330 = m324;
         goto tail56;
        }
        tail53:;
        {
         u64 m328;
         u32 m329;
         u64 m327;
         if (m320 > (0x10u << 12)) {
          u64 t140 = (u64)((u64)a3 + t124);
          u64 t141 = (u64)(t140 - (u64)m320);
          self->mUnk7690 = t141;
          m328 = t140;
          m329 = 0x2;
          m327 = t141;
         } else {
          u64 t142 = (u64)((u64)(u64)self + 0x76A4ull);
          self->mUnk7690 = t142;
          u64 t143 = (u64)(t142 + (u64)m320);
          m328 = t143;
          m329 = 0x0;
          m327 = t142;
         }
         m331 = m328;
         m332 = m329;
         m330 = m327;
        }
        tail56:;
        u32 t144 = (u32)(t125 << 4);
        At<u64>(self, 0x7698) = m331;
        At<u32>((void*)t0, 0x1A8) = m332;
        if (!(m320 < 0x301u)) {
         u32 v38 = At<u32>((void*)t0, 0x104);
         if (!(v38 == 0)) {
          u64 v39 = self->mUnk18;
          u64 l0 = t124;
          u64 l1 = 0x0;
          for (;;) {
           u64 t145 = (u64)(l1 >> 2);
           u64 t146 = (u64)(v39 + l1);
           if (t145 > 0xFF0ull) {
            break;
           } else {
            u64 nl0 = t145;
            u64 nl1 = (u64)((u64)l1 + 0x100);
            l0 = nl0;
            l1 = nl1;
            continue;
           }
          }
         }
        }
        u64 m347;
        if (t1 != 0x3u) {
         u64 t147 = (u64)((u64)(u64)a1 + (u64)m319);
         u64 t148 = (u64)((u64)(u64)self + 0x2838ull);
         u64 t149 = (u64)((u64)(u64)self + 0x6ABCull);
         u64 m343;
         if (m318 == 0) {
          u64 r12 = Fn_Get1387260(t148, m330, (u64)m320, t147, m321, t149, 0xA00, (u64)t144);
          m343 = r12;
         } else {
          u64 r13 = Fn_7101383B60(t148, m330, (u64)m320, t147, m321, t149, 0xA00, (u64)t144);
          m343 = r13;
         }
         m347 = m343;
        } else {
         u64 v40 = self->mUnk18;
         u64 t150 = (u64)((u64)(u64)a1 + (u64)m319);
         u64 m345;
         if (m318 == 0) {
          u64 r14 = Fn_7101383E90(m330, (u64)m320, t150, m321, v40, (u64)t144, a6, (u64)t144);
          m345 = r14;
         } else {
          u64 r15 = Fn_7101383BF0(m330, (u64)m320, t150, m321, v40, (u64)t144, a6, (u64)t144);
          m345 = r15;
         }
         m347 = m345;
        }
        u32 v41 = At<u32>((void*)t0, 0x1A8);
        if (!(v41 != 0x2u)) {
         u64 t151 = (u64)((u64)(u64)self + 0x76A4ull);
         u64 v42 = At<u64>(self, 0x7698);
         Fn_memcpy(t151, (u64)((u64)v42 - 0x10000), 0x10000);
         u64 v43 = self->mUnk7690;
         u64 t152 = (u64)((u64)m320 - (0x10ull << 12));
         u64 t153 = (u64)(v43 + 0xFFE0ull);
         Fn_memmove(t153, v43, t152);
         u64 v44 = self->mUnk7690;
         u64 t154 = (u64)(v44 + 0xFFE0ull);
         self->mUnk7690 = t154;
         u64 v45 = At<u64>(self, 0x7698);
         At<void*>(self, 0x7698) = (u8*)v45 - 0x20;
        }
        if ((((u64)(m347 + 0x78ull) < m347) && (u64)(m347 + 0x78ull) != 0)) {
         goto tail0;
        }
        u64 v46 = self->mUnk7690;
        self->mUnk75C8 = (u64)m320;
        self->mUnk75A8 = v46;
        At<u32>((void*)t0, 0x38) = 0x1;
        if (!(t1 != 0x2u)) {
         u64 t155 = (u64)((u64)(u64)self + 0x2838ull);
         self->mUnk18 = t155;
        }
        m357 = t134;
       }
       m363 = m357;
      }
      tail52:;
      m369 = m363;
     }
     tail50:;
     m375 = m369;
    }
    m438 = m375;
   }
   break;
  case 2:
   {
    if ((u64)a2 < 0x5ull) {
     goto tail0;
    }
    u32 t156 = (u32)((v0 >> 2) & 0x3);
    u32 v47 = At<u32>((void*)t0, 0x11C);
    u32 v48 = At<u32>(a1, 0x0);
    u64 t157 = (u64)(((u64)m0 < (u64)a4) ? (u64)m0 : (u64)a4);
    u32 t158 = (u32)((v47 != 0x0u) ? 1 : 0);
    u32 m383;
    u32 m381;
    u32 m382;
    u64 m384;
    if (t156 == 0x2u) {
     u32 t159 = (u32)((v48 >> 4) & 0x3FFF);
     u64 t160 = (u64)((u64)v48 >> 18);
     m383 = t159;
     m381 = 0x0;
     m382 = 0x4;
     m384 = t160;
    } else {
     u32 m379;
     u32 m377;
     u32 m378;
     u64 m380;
     if (t156 != 0x3u) {
      u32 t161 = (u32)((v48 >> 4) & 0x3FF);
      u64 t162 = (u64)(((u64)v48 >> 14) & 0x3FF);
      u32 t163 = (u32)((t156 == 0x0u) ? 1 : 0);
      m379 = t161;
      m377 = t163;
      m378 = 0x3;
      m380 = t162;
     } else {
      u32 v49 = (u32)At<u8>(a1, 0x4);
      u32 t164 = (u32)((v48 >> 4) & 0x3FFFF);
      u64 t165 = (u64)(((u64)v48 >> 22) & 0x3FF);
      u64 t166 = (u64)((u64)(u32)t165 | ((u64)v49 << 10));
      m379 = t164;
      m377 = 0x0;
      m378 = 0x5;
      m380 = t166;
     }
     m383 = m379;
     m381 = m377;
     m382 = m378;
     m384 = m380;
    }
    u64 m432;
    if ((u64)a3 != 0) {
     goto tail57;
    }
    {
     if (m383 == 0) {
      goto tail57;
     } else {
      goto tail58;
     }
     tail58:;
     {
     }
     m432 = 0xFFFFFFFFFFFFFFBA;
     goto tail60;
    }
    tail57:;
    {
     if ((u64)m0 < (u64)m383) {
      goto tail0;
     }
     u64 m426;
     if (m381 != 0) {
      goto tail61;
     }
     {
      if (m383 >= 0x6u) {
       goto tail61;
      }
      m426 = 0xFFFFFFFFFFFFFFE8;
      goto tail62;
     }
     tail61:;
     {
      u64 t167 = (u64)((u64)m382 + m384);
      if (t167 > (u64)a2) {
       goto tail0;
      }
      u64 m420;
      if (t157 < (u64)m383) {
       m420 = 0xFFFFFFFFFFFFFFBA;
      } else {
       u32 m385;
       if (v1 == 0) {
        m385 = 0x20000;
       } else {
        u32 v50 = At<u32>((void*)t0, 0x0);
        m385 = v50;
       }
       u64 m394;
       u32 m395;
       u64 m393;
       if ((u32)a5 != 0) {
        goto tail63;
       }
       {
        u64 t168 = (u64)((u64)m383 + (u64)m385);
        u64 t169 = (u64)(t168 + 0x40ull);
        u64 m386;
        u64 m388;
        u64 m387;
        if (t169 >= (u64)a4) {
         goto tail63;
        } else {
         u64 t170 = (u64)((u64)a3 + (u64)m385);
         u64 t171 = (u64)(t170 + 0x20ull);
         m386 = t171;
         goto tail64;
        }
        tail64:;
        {
         self->mUnk7690 = m386;
         u64 t172 = (u64)(m386 + (u64)m383);
         m388 = t172;
         m387 = m386;
        }
        m394 = m388;
        m395 = 0x1;
        m393 = m387;
        goto tail66;
       }
       tail63:;
       {
        u64 m391;
        u32 m392;
        u64 m390;
        if (m383 > (0x10u << 12)) {
         u64 t173 = (u64)((u64)a3 + t157);
         u64 t174 = (u64)(t173 - (u64)m383);
         self->mUnk7690 = t174;
         m391 = t173;
         m392 = 0x2;
         m390 = t174;
        } else {
         u64 t175 = (u64)((u64)(u64)self + 0x76A4ull);
         self->mUnk7690 = t175;
         u64 t176 = (u64)(t175 + (u64)m383);
         m391 = t176;
         m392 = 0x0;
         m390 = t175;
        }
        m394 = m391;
        m395 = m392;
        m393 = m390;
       }
       tail66:;
       u32 t177 = (u32)(t158 << 4);
       At<u64>(self, 0x7698) = m394;
       At<u32>((void*)t0, 0x1A8) = m395;
       if (!(m383 < 0x301u)) {
        u32 v51 = At<u32>((void*)t0, 0x104);
        if (!(v51 == 0)) {
         u64 v52 = self->mUnk18;
         u64 l2 = t157;
         u64 l3 = 0x0;
         for (;;) {
          u64 t178 = (u64)(l3 >> 2);
          u64 t179 = (u64)(v52 + l3);
          if (t178 > 0xFF0ull) {
           break;
          } else {
           u64 nl2 = t178;
           u64 nl3 = (u64)((u64)l3 + 0x100);
           l2 = nl2;
           l3 = nl3;
           continue;
          }
         }
        }
       }
       u64 m410;
       if (t1 != 0x3u) {
        u64 t180 = (u64)((u64)(u64)a1 + (u64)m382);
        u64 t181 = (u64)((u64)(u64)self + 0x2838ull);
        u64 t182 = (u64)((u64)(u64)self + 0x6ABCull);
        u64 m406;
        if (m381 == 0) {
         u64 r18 = Fn_Get1387260(t181, m393, (u64)m383, t180, m384, t182, 0xA00, (u64)t177);
         m406 = r18;
        } else {
         u64 r19 = Fn_7101383B60(t181, m393, (u64)m383, t180, m384, t182, 0xA00, (u64)t177);
         m406 = r19;
        }
        m410 = m406;
       } else {
        u64 v53 = self->mUnk18;
        u64 t183 = (u64)((u64)(u64)a1 + (u64)m382);
        u64 m408;
        if (m381 == 0) {
         u64 r20 = Fn_7101383E90(m393, (u64)m383, t183, m384, v53, (u64)t177, a6, (u64)t177);
         m408 = r20;
        } else {
         u64 r21 = Fn_7101383BF0(m393, (u64)m383, t183, m384, v53, (u64)t177, a6, (u64)t177);
         m408 = r21;
        }
        m410 = m408;
       }
       u32 v54 = At<u32>((void*)t0, 0x1A8);
       if (!(v54 != 0x2u)) {
        u64 t184 = (u64)((u64)(u64)self + 0x76A4ull);
        u64 v55 = At<u64>(self, 0x7698);
        Fn_memcpy(t184, (u64)((u64)v55 - 0x10000), 0x10000);
        u64 v56 = self->mUnk7690;
        u64 t185 = (u64)((u64)m383 - (0x10ull << 12));
        u64 t186 = (u64)(v56 + 0xFFE0ull);
        Fn_memmove(t186, v56, t185);
        u64 v57 = self->mUnk7690;
        u64 t187 = (u64)(v57 + 0xFFE0ull);
        self->mUnk7690 = t187;
        u64 v58 = At<u64>(self, 0x7698);
        At<void*>(self, 0x7698) = (u8*)v58 - 0x20;
       }
       if ((((u64)(m410 + 0x78ull) < m410) && (u64)(m410 + 0x78ull) != 0)) {
        goto tail0;
       }
       u64 v59 = self->mUnk7690;
       self->mUnk75C8 = (u64)m383;
       self->mUnk75A8 = v59;
       At<u32>((void*)t0, 0x38) = 0x1;
       if (!(t1 != 0x2u)) {
        u64 t188 = (u64)((u64)(u64)self + 0x2838ull);
        self->mUnk18 = t188;
       }
       m420 = t167;
      }
      m426 = m420;
     }
     tail62:;
     m432 = m426;
    }
    tail60:;
    m438 = m432;
   }
   break;
  }
  m445 = m438;
  goto tail67;
 }
 tail0:;
 {
  m445 = 0xFFFFFFFFFFFFFFEC;
 }
 tail67:;
 return m445;
}
