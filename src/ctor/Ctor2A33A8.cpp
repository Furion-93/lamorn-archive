// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
 u64 x, y;
};

struct Floats3f {
 f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE988 __asm__("g_71013BE988");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_71019EF000[] __asm__("g_71019EF000");
extern u32 G_71019EF2B8 __asm__("g_71019EF2B8");
extern u8 G_71019F0000[] __asm__("g_71019F0000");
extern u8 G_71019F0F88[] __asm__("g_71019F0F88");
extern u8 G_71019F0F8C[] __asm__("g_71019F0F8C");
extern u8 G_71019F0FB0[] __asm__("g_71019F0FB0");
extern u8 G_71019F0FB4[] __asm__("g_71019F0FB4");
extern u8 G_71019F0FD0[] __asm__("g_71019F0FD0");
Pair2 Fn_71000C3ED4(void*, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
void Fn_71002A425C(void*, void*) __asm__("Fn_71002A425C");
void Fn_71002A451C(void*, void*, f32) __asm__("Fn_71002A451C");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Pair2 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats3f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj2A33A8 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x70];
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u32 mUnkA0;  // 0xA0
 u8 mPadA4[0x2CC];
 f32 mUnk370;  // 0x370
 f32 mUnk374;  // 0x374
 f32 mUnk378;  // 0x378
 u8 mPad37C[0x3C];
 f32 mUnk3B8;  // 0x3B8
 f32 mUnk3BC;  // 0x3BC
 f32 mUnk3C0;  // 0x3C0
 u8 mPad3C4[0x84];
 f32 mUnk448;  // 0x448
 f32 mUnk44C;  // 0x44C
 f32 mUnk450;  // 0x450
 f32 mUnk454;  // 0x454
 u8 mPad458[0x288];
 u64 mUnk6E0;  // 0x6E0
 u32 mUnk6E8;  // 0x6E8
 u8 mPad6EC[0x18];
 f32 mUnk704;  // 0x704
 f32 mUnk708;  // 0x708
 u8 mPad70C[0x4];
 f32 mUnk710;  // 0x710
 f32 mUnk714;  // 0x714
 u8 mPad718[0x28];
 f32 mUnk740;  // 0x740
 u8 mPad744[0x34];
 u32 mUnk778;  // 0x778
 u8 mPad77C[0x6];
 u8 mUnk782;  // 0x782
 u8 mUnk783;  // 0x783
};

void Init2A33A8(Obj2A33A8* self, u8* a1, f32 f0);

// 0x71002A33A8
void Init2A33A8(Obj2A33A8* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xD0];
 f32 v0 = self->mUnk454;
 f32 t0 = v0 - f0;
 f32 t1 = 0.0f - t0;
 f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
 self->mUnk454 = t2;
 Fn_71002A451C(self, a1, f0);
 Fn_71002A425C(self, a1);
 u32 v1 = (u32)self->mUnk782;
 if (v1 != 0) {
  f32 v2 = self->mUnk708;
  f32 v3 = G_71013BE4D4;
  u64 v4 = self->mUnk20;
  f32 t3 = v2 * v3;
  u64 v5 = At<u64>((void*)v4, 0x38);
  f32 t4 = __builtin_fabsf(t3);
  u32 v6 = self->mUnk18;
  At<u32>(frame, 0x8) = v6;
  f32 t5 = t4 / 360.0f;
  At<u8>(frame, 0x3C) = 0x1;
  Fn_memcpy((frame + 0xC), v5, 0x30);
  Pair2 p3 = Fn_71000C3ED4((u8*)self + 0x608, a1, self, (frame + 0x8), t5);
  u64 r3 = p3.x;
  u64 y3 = p3.y;
  u64 cx1 = y3;
  self->mUnk6E0 = 0x4170000041000000;
  u32 v7 = self->mUnk6E8;
  u32 m11;
  u32 m14;
  u32 m8;
  if (v7 == 0) {
   f32 v8 = self->mUnk3B8;
   f32 t6 = __builtin_fabsf(v8);
   if (!(t6 < 1.0f)) {
    goto tail2;
   }
   {
    f32 v9 = self->mUnk3BC;
    f32 t7 = __builtin_fabsf(v9);
    if (!(t7 < 1.0f)) {
     goto tail2;
    }
    {
     if (!(!(t4 <= 8.0f))) {
      f32 v10 = self->mUnk3C0;
      f32 t8 = __builtin_fabsf(v10);
      if (!(t8 < 1.0f)) {
       goto tail3;
      }
     }
     goto tail4;
    }
    tail3:;
    {
     m11 = 0x1;
     goto tail1;
    }
    tail4:;
    goto tail5;
   }
   tail2:;
   {
    if (t4 <= 8.0f) {
     m11 = 0x1;
     goto tail1;
    }
   }
   tail5:;
   m8 = 0x0;
  } else {
   if ((t4 >= 15.0f) ? v7 == 0x1u : 0) {
    m11 = 0x0;
    goto tail1;
   }
   m8 = v7;
  }
  m14 = m8;
  goto tail6;
  tail1:;
  {
   self->mUnk6E8 = m11;
   m14 = m11;
  }
  tail6:;
  f32 v11 = self->mUnk708;
  f32 v12 = self->mUnk704;
  f32 t9 = v11 * v12;
  u64 m165;
  if (t9 < 0.0f) {
   goto tail7;
  }
  {
   f32 t10 = __builtin_fabsf(v12);
   f32 v13 = G_71013BEEAC;
   if (t10 < v13) {
    if (v7 != m14) {
     goto tail7;
    }
    f32 t11 = __builtin_fabsf(v11);
    if (!(t11 < v13)) {
     goto tail7;
    }
   } else {
    if (v7 != m14) {
     goto tail7;
    }
   }
   m165 = y3;
   goto tail10;
  }
  tail7:;
  {
   u64 v14 = self->mUnk10;
   u64 v15 = At<u64>((void*)v14, 0x38);
   u64 t12 = (u64)((m14 == 0x0u) ? (u64)(u64)G_71019F0F88 : (u64)(u64)G_71019F0F8C);
   u32 v16 = At<u32>((void*)t12, 0x0);
   u32 t13 = (u32)((!(v11 > 0.0f)) ? 0x2u : 0x0u + 1);
   u32 v17 = At<u32>((void*)v14, 0x30);
   u64 t14 = (u64)(s32)v17;
   u64 t15 = (u64)(v15 + (t14 << 6));
   u32 m67;
   u64 m64;
   u64 m63;
   u64 m58;
   u64 m62;
   u64 m59;
   u32 m52;
   u64 m49;
   u64 m48;
   u64 m43;
   u64 m47;
   u64 m44;
   if (v16 == 0) {
    if (v17 == 0) {
     goto tail11;
    }
    u64 t16 = (u64)(t14 << 6);
    u64 m33;
    u64 m30;
    u64 m32;
    u64 m31;
    f32 l0 = v11;
    u64 l1 = 0x0;
    u8* l2 = (u8*)(v15);
    u8* e3 = (u8*)((u64)(l2 + (t16)));
    for (;;) {
     u64 v18 = At<u64>(l2, 0x20);
     u64 m25;
     u64 m23;
     u64 m24;
     if (v18 == 0) {
      m25 = l1;
      m23 = v18;
      m24 = 0x0;
      goto tail12;
     } else {
      u64 v19 = At<u64>((void*)v18, 0x0);
      u64 v20 = At<u64>((void*)v19, 0x10);
      Pair2 p4 = ((Pair2 (*)(u64, u64))v20)(v18, cx1);
      cx1 = p4.y;

      u64 r4 = p4.x;
      u64 y4 = p4.y;
      if ((u32)r4 != 0x7C471701u) {
       m25 = 0x0;
       m23 = r4;
       m24 = y4;
       goto tail12;
      } else {
       m33 = (u64)l2;
       m30 = r4;
       m32 = 0x0;
       m31 = y4;
       break;
      }
     }
     tail12:;
     {
      u8* nl2 = l2 + 0x40;
      if (nl2 != e3) {
       u64 nl1 = m25;
       l1 = nl1;
       l2 = nl2;
       continue;
      } else {
       m33 = t15;
       m30 = m23;
       m32 = m25;
       m31 = m24;
       break;
      }
     }
    }
    u64 v21 = At<u64>((void*)v14, 0x38);
    u32 v22 = At<u32>((void*)v14, 0x30);
    m52 = v22;
    m49 = v21;
    m48 = m33;
    m43 = m30;
    m47 = m32;
    m44 = m31;
   } else {
    if (v17 == 0) {
     goto tail11;
    }
    u64 t18 = (u64)(t14 << 6);
    u64 m37;
    u64 l4 = 0x0;
    for (;;) {
     u64 t19 = (u64)((u8*)v15) + l4;
     u32 v23 = At<u32>((void*)t19, 0x0);
     if (v16 == v23) {
      u64 t20 = (u64)(v15 + l4);
      m37 = t20;
      break;
     } else {
      if (t18 != (u64)((u64)l4 + 0x40)) {
       l4 = (u64)((u64)l4 + 0x40);
       continue;
      } else {
       m37 = t15;
       break;
      }
     }
    }
    m52 = v17;
    m49 = v15;
    m48 = m37;
    m43 = r3;
    m47 = 0x0;
    m44 = y3;
   }
   m67 = m52;
   m64 = m49;
   m63 = m48;
   m58 = m43;
   m62 = m47;
   m59 = m44;
   goto tail14;
   tail11:;
   {
    m67 = v17;
    m64 = v15;
    m63 = v15;
    m58 = r3;
    m62 = 0x0;
    m59 = y3;
   }
   tail14:;
   u64 t21 = (u64)(s32)m67;
   u64 t22 = (u64)(m64 + (t21 << 6));
   u64 m151;
   if (m63 == t22) {
    m151 = m59;
   } else {
    u64 v24 = G_7101822E08;
    u64 m140;
    u64 l5 = m58;
    u64 l6 = m62;
    u64 l7 = m63;
    for (;;) {
     u64 v25 = At<u64>((void*)l7, 0x20);
     u32 v26 = At<u32>((void*)v25, 0x8);
     u64 m86;
     u64 m89;
     u64 m87;
     if (v26 != t13) {
      m86 = l5;
      m89 = l6;
      m87 = 0x0;
     } else {
      u64 v27 = self->mUnk20;
      At<u64>(frame, 0x40) = 0x0;
      At<u64>(frame, 0x48) = v24;
      u32 v28 = At<u32>((void*)v27, 0x18);
      At<u8>(frame, 0x3C) = 0x0;
      At<u32>(frame, 0x8) = v28;
      __atomic_add_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      Pair2 p5 = Fn_FireConnection(self, a1, l7, (frame + 0x40), (frame + 0x8));
      cx1 = p5.y;
      u64 r5 = p5.x;
      u64 y5 = p5.y;
      u64 v29 = At<u64>(frame, 0x48);
      u32 m72;
      u32 t28 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m72 = t28;
      u64 m77;
      u64 m78;
      if ((s32)m72 <= (s32)0x0u) {
       u64 v30 = At<u64>(frame, 0x48);
       u64 v31 = At<u64>((void*)v30, 0x0);
       u64 v32 = At<u64>((void*)v31, 0x8);
       Pair2 p6 = ((Pair2 (*)(u64))v32)(v30);
       cx1 = p6.y;
       u64 r6 = p6.x;
       u64 y6 = p6.y;
       m77 = r6;
       m78 = y6;
      } else {
       m77 = r5;
       m78 = y5;
      }
      m86 = m77;
      m89 = 0x0;
      m87 = m78;
     }
     u64 v33 = At<u64>((void*)v14, 0x38);
     u64 v34 = (u64)(s32)At<u32>((void*)v14, 0x30);
     u64 t31 = (u64)(v33 + (v34 << 6));
     u32 v35 = G_71019EF2B8;
     u64 m132;
     u64 m128;
     u64 m131;
     u64 m129;
     if (v16 == v35) {
      At<u64>(frame, 0x88) = t31;
      u64 m117;
      u64 m113;
      u64 m116;
      u64 m114;
      if ((u64)((u64)l7 + 0x40) == t31) {
       m117 = (u64)((u64)l7 + 0x40);
       m113 = m86;
       m116 = m89;
       m114 = m87;
      } else {
       u64 m107;
       u64 m104;
       u64 m106;
       u64 m105;
       u64 l8 = m86;
       u64 l9 = m89;
       u64 l10 = (u64)((u64)l7 + 0x40);
       for (;;) {
        u64 v36 = At<u64>((void*)l10, 0x20);
        u64 m96;
        u64 m98;
        u64 m97;
        if (v36 == 0) {
         m96 = v36;
         m98 = l9;
         m97 = 0x0;
         goto tail15;
        } else {
         u64 v37 = At<u64>((void*)v36, 0x0);
         u64 v38 = At<u64>((void*)v37, 0x10);
         Pair2 p7 = ((Pair2 (*)(u64, u64))v38)(v36, cx1);
         cx1 = p7.y;
         u64 r7 = p7.x;
         u64 y7 = p7.y;
         if ((u32)r7 == 0x7C471701u) {
          m107 = l10;
          m104 = r7;
          m106 = 0x0;
          m105 = y7;
          break;
         } else {
          m96 = r7;
          m98 = 0x0;
          m97 = y7;
          goto tail15;
         }
        }
        tail15:;
        {
         u64 v39 = At<u64>(frame, 0x88);
         if ((u64)((u64)l10 + 0x40) != v39) {
          u64 nl8 = m96;
          u64 nl9 = m98;
          u64 nl10 = (u64)((u64)l10 + 0x40);
          l8 = nl8;
          l9 = nl9;
          l10 = nl10;
          continue;
         } else {
          u64 v40 = At<u64>(frame, 0x88);
          m107 = v40;
          m104 = m96;
          m106 = m98;
          m105 = m97;
          break;
         }
        }
       }
       m117 = m107;
       m113 = m104;
       m116 = m106;
       m114 = m105;
      }
      m132 = m117;
      m128 = m113;
      m131 = m116;
      m129 = m114;
     } else {
      u64 m122;
      if ((u64)((u64)l7 + 0x40) == t31) {
       m122 = (u64)((u64)l7 + 0x40);
      } else {
       u64 m120;
       u64 l11 = (u64)((u64)l7 + 0x40);
       for (;;) {
        u32 v41 = At<u32>((void*)l11, 0x0);
        if (v16 == v41) {
         m120 = l11;
         break;
        } else {
         if ((u64)((u64)l11 + 0x40) != t31) {
          l11 = (u64)((u64)l11 + 0x40);
          continue;
         } else {
          m120 = t31;
          break;
         }
        }
       }
       m122 = m120;
      }
      m132 = m122;
      m128 = m86;
      m131 = m89;
      m129 = m87;
     }
     if (m132 != t22) {
      u64 nl5 = m128;
      u64 nl6 = m131;
      u64 nl7 = m132;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      continue;
     } else {
      m140 = m129;
      break;
     }
    }
    m151 = m140;
   }
   m165 = m151;
  }
  tail10:;
  u8 t32 = __atomic_load_n((u8*)(G_71019F0FD0 + 0x8), __ATOMIC_ACQUIRE);
  u64 m189;
  if ((((u32)t32 >> 0) & 1) == 0) {
   Pair2 p8 = Fn___cxa_guard_acquire(G_71019F0FD0 + 0x8);
   cx1 = p8.y;
   u64 r8 = p8.x;
   u64 y8 = p8.y;
   u64 m183;
   if ((u32)r8 == 0) {
    m183 = y8;
   } else {
    At<u32>(G_71019F0FD0, 0) = 0x3C8EFA35;
    Pair2 p9 = Fn___cxa_guard_release(G_71019F0FD0 + 0x8);
    cx1 = p9.y;
    u64 r9 = p9.x;
    u64 y9 = p9.y;
    m183 = y9;
   }
   m189 = m183;
  } else {
   m189 = m165;
  }
  f32 v42 = self->mUnk710;
  f32 v43 = self->mUnk714;
  f32 t33 = v42 * v43;
  u64 m244;
  if (t33 < 0.0f) {
   goto tail17;
  }
  {
   f32 t34 = __builtin_fabsf(v43);
   f32 v44 = At<f32>(G_71019F0FD0, 0);
   if (!(!(t34 < v44))) {
    f32 t35 = __builtin_fabsf(v42);
    if (!(t35 < v44)) {
     goto tail17;
    }
   }
   m244 = m189;
   goto tail18;
  }
  tail17:;
  {
   u64 t36 = (u64)((v42 < 0.0f) ? (u64)(u64)G_71019F0FB4 : (u64)(u64)G_71019F0FB0);
   u64 v45 = self->mUnk20;
   u32 v46 = At<u32>((void*)t36, 0x0);
   u32 v47 = self->mUnk18;
   u64 v48 = At<u64>((void*)v45, 0x38);
   At<u32>(frame, 0x8) = v47;
   At<u8>(frame, 0x3C) = 0x1;
   Floats3f r10 = Fn_memcpy((frame + 0xC), v48, 0x30);
   u64 xj10_1 = JUNK_X(1);
   u64 v49 = G_7101822E08;
   At<u64>(frame, 0x40) = 0x0;
   At<u64>(frame, 0x48) = v49;
   __atomic_add_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v50 = self->mUnk10;
   u64 v51 = (u64)(s32)At<u32>((void*)v50, 0x30);
   u64 m220;
   u64 v52 = At<u64>((void*)v50, 0x38);
   u64 t41 = (u64)(v51 << 6);
   u8* e15 = (u8*)((u64)((u8*)v52 + (t41)));
   if ((u8*)v52 == e15) {
    m220 = xj10_1;
   } else {
    u64 m212;
    f32 l12 = r10.f2;
    u64 l13 = 0x0;
    u8* l14 = (u8*)(v52);
    for (;;) {
     u32 v53 = At<u32>(l14, 0x0);
     u64 m206;
     u64 m205;
     if (v53 == v46) {
      Pair2 p11 = Fn_FireConnection(self, a1, (u64)l14, (frame + 0x40), (frame + 0x8));
      cx1 = p11.y;
      u64 r11 = p11.x;
      u64 y11 = p11.y;
      m206 = 0x0;
      m205 = y11;
     } else {
      m206 = l13;
      m205 = 0x0;
     }
     u8* nl14 = l14 + 0x40;
     if (nl14 != e15) {
      u64 nl13 = m206;
      l13 = nl13;
      l14 = nl14;
      continue;
     } else {
      m212 = m205;
      break;
     }
    }
    m220 = m212;
   }
   u64 v54 = At<u64>(frame, 0x48);
   u32 m229;
   u32 t44 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m229 = t44;
   u64 m234;
   if ((s32)m229 > (s32)0x0u) {
    m234 = m220;
   } else {
    u64 v55 = At<u64>(frame, 0x48);
    u64 v56 = At<u64>((void*)v55, 0x0);
    u64 v57 = At<u64>((void*)v56, 0x8);
    Pair2 p12 = ((Pair2 (*)(u64))v57)(v55);
    cx1 = p12.y;
    u64 r12 = p12.x;
    u64 y12 = p12.y;
    m234 = y12;
   }
   m244 = m234;
  }
  tail18:;
  u64 v58 = self->mUnk20;
  u64 v59 = At<u64>((void*)v58, 0xF0);
  u64 v60 = (u64)(s32)At<u32>((void*)v58, 0xE8);
  u64 m256;
  u64 m262;
  if ((u32)v60 == 0) {
   m256 = v59;
   goto tail19;
  }
  {
   u64 t47 = (u64)(v60 << 2);
   u64 l16 = v59;
   u64 l17 = t47;
   for (;;) {
    u32 v61 = At<u32>((void*)l16, 0x0);
    if (v61 == 0x97EE0FEAu) {
     m256 = l16;
     goto tail19;
    } else {
     u64 t48 = (u64)(l17 - 0x4ull);
     if (l17 != 0x4ull) {
      u64 nl16 = (u64)((u64)l16 + 0x4);
      u64 nl17 = t48;
      l16 = nl16;
      l17 = nl17;
      continue;
     } else {
      break;
     }
    }
   }
   m262 = (u64)(u64)G_71013CE3C0;
   goto tail20;
  }
  tail19:;
  {
   u64 t49 = (u64)&((f32*)(v59))[v60];
   u64 m259;
   if (m256 == t49) {
    m259 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v62 = At<u64>((void*)v58, 0xB0);
    u64 t50 = (u64)(m256 - v59);
    u64 t51 = (u64)(v62 + t50);
    m259 = t51;
   }
   m262 = m259;
  }
  tail20:;
  u32 v63 = At<u32>((void*)m262, 0x0);
  f32 m388;
  void* m397;
  u64 m391;
  if ((u32)(v63 + 0x1u) == 0) {
   m388 = 0.0f;
   m397 = a1;
   m391 = m244;
  } else {
   u64 t52 = (u64)((u64)v63 & 0x1FFFFull);
   u64 t54 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t52];
   u64 v64 = At<u64>((void*)t54, 0x0);
   f32 m374;
   u64 m377;
   if (v64 == 0) {
    m374 = 0.0f;
    m377 = m244;
   } else {
    u32 v65 = At<u32>((void*)v64, 0x18);
    f32 m360;
    u64 m363;
    if (v65 != v63) {
     m360 = 0.0f;
     m363 = m244;
    } else {
     u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
     u32 t55 = (u32)(v66 & 0x6u);
     f32 m346;
     u64 m349;
     if (t55 != 0x2u) {
      m346 = 0.0f;
      m349 = m244;
     } else {
      u64 v67 = At<u64>((void*)v64, 0x0);
      u64 v68 = At<u64>((void*)v67, 0x10);
      Pair2 p13 = ((Pair2 (*)(u64, f32, f32, f32))v68)(v64, JUNK_S(0), JUNK_S(1), JUNK_S(2));
      cx1 = p13.y;
      u64 r13 = p13.x;
      u64 y13 = p13.y;
      f32 m331;
      u64 m335;
      if ((u32)r13 != 0x97EE0FEAu) {
       m331 = 0.0f;
       m335 = y13;
      } else {
       u64 v69 = At<u64>((void*)v64, 0x0);
       u64 v70 = At<u64>((void*)v69, 0x10);
       Pair2 p14 = ((Pair2 (*)(u64))v70)(v64);
       cx1 = p14.y;
       u64 r14 = p14.x;
       u64 y14 = p14.y;
       f32 m316;
       u64 m320;
       if ((u32)r14 != 0x97EE0FEAu) {
        m316 = 0.0f;
        m320 = y14;
       } else {
        u64 v71 = self->mUnk20;
        u64 v72 = At<u64>((void*)v71, 0xF0);
        u64 v73 = (u64)(s32)At<u32>((void*)v71, 0xE8);
        u64 m271;
        u64 m278;
        if ((u32)v73 == 0) {
         m271 = v72;
         goto tail21;
        }
        {
         u64 t56 = (u64)(v73 << 2);
         u64 l18 = v72;
         u64 l19 = t56;
         for (;;) {
          u32 v74 = At<u32>((void*)l18, 0x0);
          if (v74 == 0xAC126D56u) {
           m271 = l18;
           goto tail21;
          } else {
           u64 t57 = (u64)(l19 - 0x4ull);
           if (l19 != 0x4ull) {
            u64 nl18 = (u64)((u64)l18 + 0x4);
            u64 nl19 = t57;
            l18 = nl18;
            l19 = nl19;
            continue;
           } else {
            break;
           }
          }
         }
         m278 = (u64)(u64)G_71013CE3C0;
         goto tail22;
        }
        tail21:;
        {
         u64 t58 = (u64)&((f32*)(v72))[v73];
         u64 m274;
         if (m271 == t58) {
          m274 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v75 = At<u64>((void*)v71, 0xB0);
          u64 t59 = (u64)(m271 - v72);
          u64 t60 = (u64)(v75 + t59);
          m274 = t60;
         }
         m278 = m274;
        }
        tail22:;
        u32 v76 = At<u32>((void*)m278, 0x0);
        f32 m298;
        u64 m289;
        u64 m303;
        if ((u32)(v76 + 0x1u) == 0) {
         m289 = y14;
         goto tail23;
        }
        {
         u64 t61 = (u64)((u64)v76 & 0x1FFFFull);
         u64 t63 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t61];
         u64 v77 = At<u64>((void*)t63, 0x0);
         if (v77 == 0) {
          m289 = y14;
          goto tail23;
         }
         u32 v78 = At<u32>((void*)v77, 0x18);
         if (v78 != v76) {
          m289 = y14;
          goto tail23;
         }
         u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
         u32 t64 = (u32)(v79 & 0x6u);
         if (t64 != 0x2u) {
          m289 = y14;
          goto tail23;
         }
         u64 v80 = At<u64>((void*)v77, 0x0);
         u64 v81 = At<u64>((void*)v80, 0x10);
         Pair2 p15 = ((Pair2 (*)(u64))v81)(v77);
         cx1 = p15.y;
         u64 r15 = p15.x;
         u64 y15 = p15.y;
         if ((u32)r15 != 0xAC126D56u) {
          m289 = y15;
          goto tail23;
         }
         u64 v82 = At<u64>((void*)v77, 0x0);
         u64 v83 = At<u64>((void*)v82, 0x10);
         Pair2 p16 = ((Pair2 (*)(u64))v83)(v77);
         cx1 = p16.y;
         u64 r16 = p16.x;
         u64 y16 = p16.y;
         if ((u32)r16 != 0xAC126D56u) {
          m289 = y16;
          goto tail23;
         }
         u32 v84 = At<u32>((void*)v77, 0x138);
         f32 t65 = ((s32)v84 > (s32)0x0u) ? 40.0f : 80.0f;
         m298 = t65;
         m303 = y16;
         goto tail26;
        }
        tail23:;
        {
         m298 = 80.0f;
         m303 = m289;
        }
        tail26:;
        f32 v85 = At<f32>((void*)v64, 0x598);
        f32 t66 = v85 * v85;
        f32 v86 = At<f32>((void*)v64, 0x59C);
        f32 v87 = At<f32>((void*)v64, 0x5A0);
        f32 t67 = __builtin_elementwise_fma(v86, v86, t66);
        f32 t68 = __builtin_elementwise_fma(v87, v87, t67);
        f32 m312;
        if (!(t68 > 0.0f)) {
         m312 = 0.0f;
        } else {
         v4f t69 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
         f64 v88 = G_71013BF2E0;
         v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t69, 0);
         v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(t70, vreinterpretq_f32_f64(vsetq_lane_f64(v88, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
         v4f t72 = vcombine_f32(vrsqrte_f32(vget_low_f32(t71)), vdup_n_f32(0));
         v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
         v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
         v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
         v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
         v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t76)), vdup_n_f32(0));
         v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
         f32 t79 = t68 * vgetq_lane_f32(t78, 0);
         m312 = t79;
        }
        f32 t80 = m312 / m298;
        f32 t81 = 0.0f - t80;
        f32 t82 = (t81 >= 0.0f) ? 0.0f : t80;
        f32 t83 = t82 + -1.0f;
        f32 t84 = (t83 >= 0.0f) ? 1.0f : t82;
        m316 = t84;
        m320 = m303;
       }
       m331 = m316;
       m335 = m320;
      }
      m346 = m331;
      m349 = m335;
     }
     m360 = m346;
     m363 = m349;
    }
    m374 = m360;
    m377 = m363;
   }
   m388 = m374;
   m397 = a1;
   m391 = m377;
  }
  f32 v89 = self->mUnk448;
  f32 t85 = m388 - v89;
  f32 t86 = __builtin_elementwise_fma(t85, 0.25f, v89);
  self->mUnk448 = t86;
  u64 v90 = At<u64>((void*)v58, 0xF0);
  u64 v91 = (u64)(s32)At<u32>((void*)v58, 0xE8);
  u64 m405;
  u64 m411;
  if ((u32)v91 == 0) {
   m405 = v90;
   goto tail27;
  }
  {
   u64 t87 = (u64)(v91 << 2);
   u64 l20 = v90;
   u64 l21 = t87;
   for (;;) {
    u32 v92 = At<u32>((void*)l20, 0x0);
    if (v92 == 0xE7D5ED8Bu) {
     m405 = l20;
     goto tail27;
    } else {
     u64 t88 = (u64)(l21 - 0x4ull);
     if (l21 != 0x4ull) {
      u64 nl20 = (u64)((u64)l20 + 0x4);
      u64 nl21 = t88;
      l20 = nl20;
      l21 = nl21;
      continue;
     } else {
      break;
     }
    }
   }
   m411 = (u64)(u64)G_71013CE3C0;
   goto tail28;
  }
  tail27:;
  {
   u64 t89 = (u64)&((f32*)(v90))[v91];
   u64 m408;
   if (m405 == t89) {
    m408 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v93 = At<u64>((void*)v58, 0xB0);
    u64 t90 = (u64)(m405 - v90);
    u64 t91 = (u64)(v93 + t90);
    m408 = t91;
   }
   m411 = m408;
  }
  tail28:;
  u32 v94 = At<u32>((void*)m411, 0x0);
  u64 m481;
  if ((u32)(v94 + 0x1u) == 0) {
   m481 = m391;
  } else {
   u64 t92 = (u64)((u64)v94 & 0x1FFFFull);
   u64 t93 = (u64)((u64)(u64)m397 + (t92 << 4));
   u64 t94 = (u64)((u8*)t93) + 0x570160ull;
   u64 v95 = At<u64>((void*)t94, 0x0);
   u64 m469;
   if (v95 == 0) {
    m469 = m391;
   } else {
    u32 v96 = At<u32>((void*)v95, 0x18);
    u64 m457;
    if (v96 != v94) {
     m457 = m391;
    } else {
     u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
     u32 t95 = (u32)(v97 & 0x6u);
     u64 m445;
     if (t95 != 0x2u) {
      m445 = m391;
     } else {
      u64 v98 = At<u64>((void*)v95, 0x0);
      u64 v99 = At<u64>((void*)v98, 0x10);
      Pair2 p17 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32))v99)(v95, t86, t85, 0.25f, JUNK_S(3), JUNK_S(4), JUNK_S(5));
      cx1 = p17.y;
      u64 r17 = p17.x;
      u64 y17 = p17.y;
      u64 m438;
      if ((u32)r17 != 0xE7D5ED8Bu) {
       m438 = y17;
      } else {
       u32 v100 = self->mUnk98;
       u64 m430;
       if ((u32)(v100 + 0x1u) == 0) {
        m430 = (u64)v100;
       } else {
        u64 v101 = At<u64>((void*)v95, 0x208);
        f32 v102 = self->mUnk448;
        u64 v103 = At<u64>((void*)v101, 0x0);
        u64 v104 = At<u64>((void*)v103, 0x8);
        u32 v105 = (u32)At<u16>((void*)v104, 0x16);
        u64 t96 = (u64)(v104 + (u64)v105);
        u64 m422;
        if (((v100 >> 31) & 1) != 0) {
         u32 t97 = __builtin_bit_cast(u32, v102);
         Pair2 p18 = Fn_RunOpsE56A68(t96, (u64)v100, (u64)t97);
         cx1 = p18.y;
         u64 r18 = p18.x;
         u64 y18 = p18.y;
         m422 = y18;
        } else {
         u64 t98 = (u64)(((u64)v100 >> 21) & 0x7);
         u64 t99 = (u64)((u64)v100 & 0x3Full);
         u64 t100 = (u64)&((u64*)(t96))[t98];
         u64 v106 = At<u64>((void*)t100, 0x30);
         u64 t101 = (u64)&((u64*)(v106))[t99];
         u64 v107 = At<u64>((void*)t101, 0x0);
         u32 t102 = (u32)((v100 >> 6) & 0x3FF);
         u64 t103 = (u64)&((f32*)(v107))[(u64)(u32)t102];
         At<f32>((void*)t103, 0x4) = v102;
         m422 = (u64)v100;
        }
        m430 = m422;
       }
       m438 = m430;
      }
      m445 = m438;
     }
     m457 = m445;
    }
    m469 = m457;
   }
   m481 = m469;
  }
  u64 v108 = At<u64>((void*)v58, 0xF0);
  u64 v109 = (u64)(s32)At<u32>((void*)v58, 0xE8);
  u64 m493;
  u64 m499;
  if ((u32)v109 == 0) {
   m493 = v108;
   goto tail29;
  }
  {
   u64 t104 = (u64)(v109 << 2);
   u64 l22 = v108;
   u64 l23 = t104;
   for (;;) {
    u32 v110 = At<u32>((void*)l22, 0x0);
    if (v110 == 0xE7D5ED8Bu) {
     m493 = l22;
     goto tail29;
    } else {
     u64 t105 = (u64)(l23 - 0x4ull);
     if (l23 != 0x4ull) {
      u64 nl22 = (u64)((u64)l22 + 0x4);
      u64 nl23 = t105;
      l22 = nl22;
      l23 = nl23;
      continue;
     } else {
      break;
     }
    }
   }
   m499 = (u64)(u64)G_71013CE3C0;
   goto tail30;
  }
  tail29:;
  {
   u64 t106 = (u64)&((f32*)(v108))[v109];
   u64 m496;
   if (m493 == t106) {
    m496 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v111 = At<u64>((void*)v58, 0xB0);
    u64 t107 = (u64)(m493 - v108);
    u64 t108 = (u64)(v111 + t107);
    m496 = t108;
   }
   m499 = m496;
  }
  tail30:;
  u32 v112 = At<u32>((void*)m499, 0x0);
  if ((u32)(v112 + 0x1u) == 0) {
   goto tail0;
  } else {
   u64 t109 = (u64)((u64)v112 & 0x1FFFFull);
   u64 t111 = (u64)&((Elem10*)((u8*)m397 + 0x570160))[t109];
   u64 v113 = At<u64>((void*)t111, 0x0);
   if (v113 == 0) {
    goto tail0;
   } else {
    u32 v114 = At<u32>((void*)v113, 0x18);
    if (v114 != v112) {
     goto tail0;
    } else {
     u32 v115 = (u32)At<u8>((void*)v113, 0x1C);
     u32 t112 = (u32)(v115 & 0x6u);
     if (t112 != 0x2u) {
      goto tail0;
     } else {
      u64 v116 = At<u64>((void*)v113, 0x0);
      u64 v117 = At<u64>((void*)v116, 0x10);
      u32 r19 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v117)(v113, m481, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
      if (r19 != 0xE7D5ED8Bu) {
       goto tail0;
      } else {
       u64 v118 = At<u64>((void*)v113, 0x208);
       f32 v119 = self->mUnk740;
       u64 v120 = At<u64>((void*)v118, 0x0);
       f32 v121 = self->mUnk708;
       u64 v122 = At<u64>((void*)v120, 0x8);
       f32 m662;
       f32 m666;
       if (v119 > 0.0f) {
        goto tail36;
       }
       {
        u64 v123 = self->mUnk20;
        u64 v124 = At<u64>((void*)v123, 0xF0);
        u64 v125 = (u64)(s32)At<u32>((void*)v123, 0xE8);
        u64 m508;
        u64 m515;
        if ((u32)v125 == 0) {
         m508 = v124;
         goto tail37;
        }
        {
         u64 t113 = (u64)(v125 << 2);
         u64 l24 = v124;
         u64 l25 = t113;
         for (;;) {
          u32 v126 = At<u32>((void*)l24, 0x0);
          if (v126 == 0xAC126D56u) {
           m508 = l24;
           goto tail37;
          } else {
           u64 t114 = (u64)(l25 - 0x4ull);
           if (l25 != 0x4ull) {
            u64 nl24 = (u64)((u64)l24 + 0x4);
            u64 nl25 = t114;
            l24 = nl24;
            l25 = nl25;
            continue;
           } else {
            break;
           }
          }
         }
         m515 = (u64)(u64)G_71013CE3C0;
         goto tail38;
        }
        tail37:;
        {
         u64 t115 = (u64)&((f32*)(v124))[v125];
         u64 m511;
         if (m508 == t115) {
          m511 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v127 = At<u64>((void*)v123, 0xB0);
          u64 t116 = (u64)(m508 - v124);
          u64 t117 = (u64)(v127 + t116);
          m511 = t117;
         }
         m515 = m511;
        }
        tail38:;
        u32 v128 = At<u32>((void*)m515, 0x0);
        f32 m535;
        if ((u32)(v128 + 0x1u) == 0) {
         goto tail39;
        } else {
         u64 t118 = (u64)((u64)v128 & 0x1FFFFull);
         u64 t120 = (u64)&((Elem10*)((u8*)m397 + 0x570160))[t118];
         u64 v129 = At<u64>((void*)t120, 0x0);
         if (v129 == 0) {
          goto tail39;
         } else {
          u32 v130 = At<u32>((void*)v129, 0x18);
          if (v130 != v128) {
           goto tail39;
          } else {
           u32 v131 = (u32)At<u8>((void*)v129, 0x1C);
           u32 t121 = (u32)(v131 & 0x6u);
           if (t121 != 0x2u) {
            goto tail39;
           } else {
            u64 v132 = At<u64>((void*)v129, 0x0);
            u64 v133 = At<u64>((void*)v132, 0x10);
            u32 r20 = ((u32 (*)(u64, f32))v133)(v129, v119);
            if (r20 != 0xAC126D56u) {
             goto tail39;
            } else {
             u64 v134 = At<u64>((void*)v129, 0x0);
             u64 v135 = At<u64>((void*)v134, 0x10);
             u32 r21 = ((u32 (*)(u64))v135)(v129);
             if (r21 != 0xAC126D56u) {
              goto tail39;
             } else {
              u32 v136 = At<u32>((void*)v129, 0x138);
              if ((s32)v136 >= (s32)0x1u) {
               goto tail36;
              } else {
               goto tail39;
              }
             }
            }
           }
          }
         }
        }
        tail39:;
        {
         u32 v137 = self->mUnk6E8;
         f32 v138 = self->mUnk710;
         f32 t122 = (v137 == 0x0u) ? v121 : v138;
         m535 = t122;
        }
        m662 = m535;
        m666 = 0.0f;
        goto tail44;
       }
       tail36:;
       {
        u64 v139 = self->mUnk20;
        u64 v140 = At<u64>((void*)v139, 0xF0);
        u64 v141 = (u64)(s32)At<u32>((void*)v139, 0xE8);
        u64 m560;
        u64 m567;
        if ((u32)v141 == 0) {
         m560 = v140;
         goto tail45;
        }
        {
         u64 t123 = (u64)(v141 << 2);
         u64 l26 = v140;
         u64 l27 = t123;
         for (;;) {
          u32 v142 = At<u32>((void*)l26, 0x0);
          if (v142 == 0xAC126D56u) {
           m560 = l26;
           goto tail45;
          } else {
           u64 t124 = (u64)(l27 - 0x4ull);
           if (l27 != 0x4ull) {
            u64 nl26 = (u64)((u64)l26 + 0x4);
            u64 nl27 = t124;
            l26 = nl26;
            l27 = nl27;
            continue;
           } else {
            break;
           }
          }
         }
         m567 = (u64)(u64)G_71013CE3C0;
         goto tail46;
        }
        tail45:;
        {
         u64 t125 = (u64)&((f32*)(v140))[v141];
         u64 m563;
         if (m560 == t125) {
          m563 = (u64)(u64)G_71013CE3C0;
         } else {
          u64 v143 = At<u64>((void*)v139, 0xB0);
          u64 t126 = (u64)(m560 - v140);
          u64 t127 = (u64)(v143 + t126);
          m563 = t127;
         }
         m567 = m563;
        }
        tail46:;
        u32 v144 = At<u32>((void*)m567, 0x0);
        u32 m599;
        if ((u32)(v144 + 0x1u) == 0) {
         goto tail47;
        }
        {
         u64 t128 = (u64)((u64)v144 & 0x1FFFFull);
         u64 t130 = (u64)&((Elem10*)((u8*)m397 + 0x570160))[t128];
         u64 v145 = At<u64>((void*)t130, 0x0);
         if (v145 == 0) {
          goto tail47;
         }
         u32 v146 = At<u32>((void*)v145, 0x18);
         if (v146 != v144) {
          goto tail47;
         }
         u32 v147 = (u32)At<u8>((void*)v145, 0x1C);
         u32 t131 = (u32)(v147 & 0x6u);
         if (t131 != 0x2u) {
          goto tail47;
         }
         u64 v148 = At<u64>((void*)v145, 0x0);
         u64 v149 = At<u64>((void*)v148, 0x10);
         u32 r22 = ((u32 (*)(u64, f32))v149)(v145, JUNK_S(0));
         if (r22 != 0xAC126D56u) {
          goto tail47;
         }
         u64 v150 = At<u64>((void*)v145, 0x0);
         u64 v151 = At<u64>((void*)v150, 0x10);
         u32 r23 = ((u32 (*)(u64))v151)(v145);
         if (r23 != 0xAC126D56u) {
          goto tail47;
         }
         u32 v152 = At<u32>((void*)v145, 0x138);
         u32 t132 = (u32)(((s32)v152 > (s32)0x0u) ? 1 : 0);
         m599 = t132;
         goto tail49;
        }
        tail47:;
        {
         m599 = 0x0;
        }
        tail49:;
        f32 v153 = self->mUnk374;
        f32 v154 = self->mUnk370;
        f32 t133 = v153 * v153;
        f32 v155 = self->mUnk378;
        f32 t134 = __builtin_elementwise_fma(v154, v154, t133);
        f32 t135 = __builtin_elementwise_fma(v155, v155, t134);
        f32 t136 = 256.0f;
        if (!((m599 != 0x0u)))  // cold
            t136 = 4.0f;  // cold
        f32 m647;
        f32 m651;
        if (!(t135 < t136)) {
         u32 v156 = self->mUnk6E8;
         f32 v157 = self->mUnk710;
         f32 t137 = (v156 == 0x0u) ? v121 : v157;
         m647 = t137;
         m651 = t133;
        } else {
         u64 v158 = self->mUnk20;
         u64 v159 = At<u64>((void*)v158, 0xF0);
         u64 v160 = (u64)(s32)At<u32>((void*)v158, 0xE8);
         u64 m604;
         u64 m611;
         if ((u32)v160 == 0) {
          m604 = v159;
          goto tail50;
         }
         {
          u64 t138 = (u64)(v160 << 2);
          u64 l28 = v159;
          u64 l29 = t138;
          for (;;) {
           u32 v161 = At<u32>((void*)l28, 0x0);
           if (v161 == 0xAC126D56u) {
            m604 = l28;
            goto tail50;
           } else {
            u64 t139 = (u64)(l29 - 0x4ull);
            if (l29 != 0x4ull) {
             u64 nl28 = (u64)((u64)l28 + 0x4);
             u64 nl29 = t139;
             l28 = nl28;
             l29 = nl29;
             continue;
            } else {
             break;
            }
           }
          }
          m611 = (u64)(u64)G_71013CE3C0;
          goto tail51;
         }
         tail50:;
         {
          u64 t140 = (u64)&((f32*)(v159))[v160];
          u64 m607;
          if (m604 == t140) {
           m607 = (u64)(u64)G_71013CE3C0;
          } else {
           u64 v162 = At<u64>((void*)v158, 0xB0);
           u64 t141 = (u64)(m604 - v159);
           u64 t142 = (u64)(v162 + t141);
           m607 = t142;
          }
          m611 = m607;
         }
         tail51:;
         u32 v163 = At<u32>((void*)m611, 0x0);
         f32 m632;
         f32 m621;
         f32 m636;
         if ((u32)(v163 + 0x1u) == 0) {
          m621 = t133;
          goto tail52;
         }
         {
          u64 t143 = (u64)((u64)v163 & 0x1FFFFull);
          u64 t145 = (u64)&((Elem10*)((u8*)m397 + 0x570160))[t143];
          u64 v164 = At<u64>((void*)t145, 0x0);
          if (v164 == 0) {
           m621 = t133;
           goto tail52;
          }
          u32 v165 = At<u32>((void*)v164, 0x18);
          if (v165 != v163) {
           m621 = t133;
           goto tail52;
          }
          u32 v166 = (u32)At<u8>((void*)v164, 0x1C);
          u32 t146 = (u32)(v166 & 0x6u);
          if (t146 != 0x2u) {
           m621 = t133;
           goto tail52;
          }
          u64 v167 = At<u64>((void*)v164, 0x0);
          u64 v168 = At<u64>((void*)v167, 0x10);
          u32 r24 = ((u32 (*)(u64, f32, f32, f32, f32, f32))v168)(v164, t135, t136, 4.0f, JUNK_S(3), t133);
          if (r24 != 0xAC126D56u) {
           m621 = 0.0f;
           goto tail52;
          }
          u64 v169 = At<u64>((void*)v164, 0x0);
          u64 v170 = At<u64>((void*)v169, 0x10);
          u32 r25 = ((u32 (*)(u64))v170)(v164);
          if (r25 != 0xAC126D56u) {
           m621 = 0.0f;
           goto tail52;
          }
          u32 v171 = At<u32>((void*)v164, 0x138);
          if ((s32)v171 < (s32)0x1u) {
           m621 = 0.0f;
           goto tail52;
          }
          f32 v172 = self->mUnk710;
          m632 = v172;
          m636 = 0.0f;
          goto tail54;
         }
         tail52:;
         {
          f32 v173 = self->mUnk708;
          m632 = v173;
          m636 = m621;
         }
         tail54:;
         m647 = m632;
         m651 = m636;
        }
        m662 = m647;
        m666 = m651;
       }
       tail44:;
       u64 v174 = self->mUnk20;
       u64 v175 = At<u64>((void*)v174, 0xF0);
       u64 v176 = (u64)(s32)At<u32>((void*)v174, 0xE8);
       u64 m680;
       u64 m687;
       if ((u32)v176 == 0) {
        m680 = v175;
        goto tail55;
       }
       {
        u64 t147 = (u64)(v176 << 2);
        u64 l30 = v175;
        u64 l31 = t147;
        for (;;) {
         u32 v177 = At<u32>((void*)l30, 0x0);
         if (v177 == 0xE7D5ED8Bu) {
          m680 = l30;
          goto tail55;
         } else {
          u64 t148 = (u64)(l31 - 0x4ull);
          if (l31 != 0x4ull) {
           u64 nl30 = (u64)((u64)l30 + 0x4);
           u64 nl31 = t148;
           l30 = nl30;
           l31 = nl31;
           continue;
          } else {
           break;
          }
         }
        }
        m687 = (u64)(u64)G_71013CE3C0;
        goto tail56;
       }
       tail55:;
       {
        u64 t149 = (u64)&((f32*)(v175))[v176];
        u64 m683;
        if (m680 == t149) {
         m683 = (u64)(u64)G_71013CE3C0;
        } else {
         u64 v178 = At<u64>((void*)v174, 0xB0);
         u64 t150 = (u64)(m680 - v175);
         u64 t151 = (u64)(v178 + t150);
         m683 = t151;
        }
        m687 = m683;
       }
       tail56:;
       f32 t152 = m662 * v3;
       u32 v179 = At<u32>((void*)m687, 0x0);
       f32 m770;
       if ((u32)(v179 + 0x1u) == 0) {
        m770 = t152;
       } else {
        u64 t153 = (u64)((u64)v179 & 0x1FFFFull);
        u64 t155 = (u64)&((Elem10*)((u8*)m397 + 0x570160))[t153];
        u64 v180 = At<u64>((void*)t155, 0x0);
        f32 m755;
        if (v180 == 0) {
         m755 = t152;
        } else {
         u32 v181 = At<u32>((void*)v180, 0x18);
         f32 m740;
         if (v181 != v179) {
          m740 = t152;
         } else {
          u32 v182 = (u32)At<u8>((void*)v180, 0x1C);
          u32 t156 = (u32)(v182 & 0x6u);
          f32 m725;
          if (t156 != 0x2u) {
           m725 = t152;
          } else {
           u64 v183 = At<u64>((void*)v180, 0x0);
           u64 v184 = At<u64>((void*)v183, 0x10);
           u32 r26 = ((u32 (*)(u64, f32, f32, f32, f32, f32))v184)(v180, m662, JUNK_S(1), JUNK_S(2), JUNK_S(3), m666);
           f32 m713;
           if (r26 != 0xE7D5ED8Bu) {
            m713 = t152;
           } else {
            u64 v185 = At<u64>((void*)v180, 0x0);
            u64 v186 = At<u64>((void*)v185, 0x10);
            u32 r27 = ((u32 (*)(u64))v186)(v180);
            f32 m704;
            if (r27 != 0xE7D5ED8Bu) {
             m704 = t152;
            } else {
             u32 v187 = self->mUnk778;
             f32 m699;
             if ((u32)(v187 + 0x1u) == 0) {
              m699 = t152;
             } else {
              u64 v188 = At<u64>((void*)v180, 0x208);
              u64 v189 = At<u64>((void*)v188, 0x0);
              u64 v190 = At<u64>((void*)v189, 0x8);
              u32 v191 = (u32)At<u16>((void*)v190, 0x16);
              u64 t157 = (u64)(v190 + (u64)v191);
              u64 t158 = (u64)(((u64)v187 >> 21) & 0x7);
              u64 t159 = (u64)&((u64*)(t157))[t158];
              u64 v192 = At<u64>((void*)t159, 0x30);
              f32 m694;
              if (v192 == 0) {
               m694 = t152;
              } else {
               u64 t160 = (u64)((u64)v187 & 0x3Full);
               u64 t161 = (u64)(((u64)v187 >> 6) & 0x3FFFFFF);
               u32 t162 = (u32)((v187 >> 11) & 0x1F);
               u64 t163 = (u64)&((u64*)(v192))[t160];
               u64 v193 = At<u64>((void*)t163, 0x0);
               u64 t164 = (u64)&((f32*)(v193))[(u64)(u32)t162];
               u32 v194 = At<u32>((void*)t164, 0x4);
               u32 t165 = (u32)(v194 >> ((u32)t161 & 31));
               f32 m693;
               if (((t165 >> 0) & 1) != 0) {
                m693 = 0.0f;
               } else {
                m693 = t152;
               }
               m694 = m693;
              }
              m699 = m694;
             }
             m704 = m699;
            }
            m713 = m704;
           }
           m725 = m713;
          }
          m740 = m725;
         }
         m755 = m740;
        }
        m770 = m755;
       }
       u32 v195 = (u32)self->mUnk783;
       f32 t166 = m770 / 360.0f;
       f32 t167 = -0.5f - t166;
       f32 t168 = (t167 >= 0.0f) ? -0.5f : t166;
       f32 t169 = t168 + -0.5f;
       f32 t170 = (t169 >= 0.0f) ? 0.5f : t168;
       f32 t171 = f0 * 2.5f;
       f32 m781;
       if (v195 == 0) {
        f32 v196 = self->mUnk44C;
        f32 t172 = t170 - v196;
        f32 v197 = self->mUnk450;
        f32 t173 = __builtin_elementwise_fma(t171, t172, v196);
        f32 v198 = G_71013BE988;
        f32 t174 = v197 * v198;
        self->mUnk44C = t173;
        self->mUnk450 = t174;
        m781 = t173;
       } else {
        f32 v199 = self->mUnk450;
        f32 t175 = t170 - v199;
        f32 v200 = self->mUnk44C;
        f32 t176 = __builtin_elementwise_fma(t171, t175, v199);
        self->mUnk450 = t176;
        f32 v201 = G_71013BE988;
        f32 t177 = v200 * v201;
        self->mUnk44C = t177;
        m781 = t177;
       }
       u32 v202 = self->mUnk9C;
       if (!((u32)(v202 + 0x1u) == 0)) {
        u32 v203 = (u32)At<u16>((void*)v122, 0x16);
        u64 t178 = (u64)(v122 + (u64)v203);
        if (((v202 >> 31) & 1) != 0) {
         u32 t179 = __builtin_bit_cast(u32, m781);
         Fn_RunOpsE56A68(t178, (u64)v202, (u64)t179);
        } else {
         u64 t180 = (u64)(((u64)v202 >> 21) & 0x7);
         u64 t181 = (u64)((u64)v202 & 0x3Full);
         u64 t182 = (u64)&((u64*)(t178))[t180];
         u64 v204 = At<u64>((void*)t182, 0x30);
         u64 t183 = (u64)&((u64*)(v204))[t181];
         u64 v205 = At<u64>((void*)t183, 0x0);
         u32 t184 = (u32)((v202 >> 6) & 0x3FF);
         u64 t185 = (u64)&((f32*)(v205))[(u64)(u32)t184];
         At<f32>((void*)t185, 0x4) = m781;
        }
       }
       u32 v206 = self->mUnkA0;
       if ((u32)(v206 + 0x1u) == 0) {
        goto tail0;
       } else {
        f32 v207 = self->mUnk450;
        f32 t186 = -(v207);
        u32 v208 = (u32)At<u16>((void*)v122, 0x16);
        u64 t187 = (u64)(v122 + (u64)v208);
        if (((v206 >> 31) & 1) != 0) {
         u32 t188 = __builtin_bit_cast(u32, t186);
         return (void)((u64 (*)(u64, u64, u64))Fn_RunOpsE56A68)(t187, (u64)v206, (u64)t188);
         return;
        } else {
         u64 t189 = (u64)(((u64)v206 >> 21) & 0x7);
         u64 t190 = (u64)((u64)v206 & 0x3Full);
         u64 t191 = (u64)&((u64*)(t187))[t189];
         u64 v209 = At<u64>((void*)t191, 0x30);
         u64 t192 = (u64)&((u64*)(v209))[t190];
         u64 v210 = At<u64>((void*)t192, 0x0);
         u32 t193 = (u32)((v206 >> 6) & 0x3FF);
         u64 t194 = (u64)&((f32*)(v210))[(u64)(u32)t193];
         At<f32>((void*)t194, 0x4) = t186;
         goto tail0;
        }
       }
      }
     }
    }
   }
  }
 } else {
  goto tail0;
 }
 tail0:;
 {
  return;
 }
}
