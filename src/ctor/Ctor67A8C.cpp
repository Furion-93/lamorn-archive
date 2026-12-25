// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Floats4f Fn_71000BC8FC(void*, u64, u32, f32) __asm__("Fn_71000BC8FC");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init6A228(void*, u64) __asm__("_Z9Init6A228P8Obj6A228m");
Floats4f Fn_SwitchStateComponent_SetOn(void*, u64, u32) __asm__("_ZN20SwitchStateComponent5SetOnEP12StateContextb");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj67A8C {
 u8 mPad0[0x10];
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
 u8 mPad90[0x38];
 u64 mUnkC8;  // 0xC8
 u8 mPadD0[0x78];
 u32 mUnk148;  // 0x148
 u8 mPad14C[0x2C];
 f32 mUnk178;  // 0x178
 u8 mPad17C[0x8];
 u8 mUnk184;  // 0x184
 u8 mUnk185;  // 0x185
 u8 mUnk186;  // 0x186
 u8 mUnk187;  // 0x187
 u8 mUnk188;  // 0x188
 u8 mUnk189;  // 0x189
 u8 mUnk18A;  // 0x18A
 u8 mUnk18B;  // 0x18B
};

Floats4f Fn_7100067A8C(Obj67A8C* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100067A8C");

// 0x7100067A8C
Floats4f Fn_7100067A8C(Obj67A8C* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(4) u8 locC[0xC];
 alignas(8) u8 loc18[0x98];
 u64 v0 = self->mUnk30;
 f32 v1 = At<f32>(self, 0x170);
 At<f32>(self, 0x170) = f0;
 f32 v2 = At<f32>(self, 0x174);
 f32 t0 = __builtin_fabsf(f0 - v1);
 u32 v3 = (u32)At<u8>((void*)v0, 0x64);
 u32 m349;
 f32 m331;
 u64 m339;
 u64 m341;
 u64 m348;
 u64 m514;
 f32 m491;
 u64 m506;
 f32 m336;
 f32 m496;
 f32 m337;
 f32 m497;
 if (!((v3 == 0x0u) ? !(v2 == -1.0f) : 0)) {
  m349 = v3;
  m331 = t0;
  m339 = (u64)(u64)self;
  m341 = a2;
  m348 = v0;
  m336 = f6;
  m337 = f7;
  goto tail0;
 }
 {
  u32 v4 = (u32)self->mUnk186;
  u64 m328;
  f32 m306;
  u64 m320;
  f32 m311;
  f32 m312;
  u64 m303;
  f32 m281;
  u64 m295;
  f32 m286;
  f32 m287;
  if (v4 == 0) {
   u64 m138;
   f32 m116;
   u64 m130;
   f32 m121;
   f32 m122;
   if (!(v2 >= f0)) {
    goto tail2;
   } else {
    goto tail1;
   }
   tail2:;
   {
    u64 v5 = self->mUnk10;
    u64 v6 = At<u64>((void*)v5, 0x38);
    u32 v7 = At<u32>((void*)v5, 0x30);
    u64 m7;
    if (v7 == 0) {
     m7 = v6;
    } else {
     u64 t1 = (u64)(s32)v7;
     u64 t2 = (u64)(v6 + (t1 << 6));
     u64 t3 = (u64)(t1 << 6);
     u64 m2;
     u64 l0 = t3;
     u64 l1 = v6;
     for (;;) {
      u32 v8 = At<u32>((void*)l1, 0x0);
      if (v8 == 0x596BE6ABu) {
       m2 = l1;
       break;
      } else {
       u64 t4 = (u64)(l0 - 0x40ull);
       if (l0 != 0x40ull) {
        u64 nl0 = t4;
        u64 nl1 = (u64)((u64)l1 + 0x40);
        l0 = nl0;
        l1 = nl1;
        continue;
       } else {
        m2 = t2;
        break;
       }
      }
     }
     m7 = m2;
    }
    u64 t5 = (u64)(s32)v7;
    u64 t6 = (u64)(v6 + (t5 << 6));
    f32 m92;
    u64 m106;
    f32 m97;
    f32 m98;
    if (m7 != t6) {
     f32 v9 = At<f32>(G_71013BEEAC, 0);
     f32 m76;
     u64 m87;
     f32 l2 = v9;
     f32 l3 = t0;
     u64 l4 = (u64)(u64)self;
     u64 l5 = t6;
     u64 l6 = 0x596BE6AB;
     u64 l7 = (u64)(u32)a2;
     u64 l8 = m7;
     u64 l9 = (u64)(u64)G_7101825338;
     for (;;) {
      u64 v10 = At<u64>((void*)l8, 0x20);
      f32 v11 = At<f32>((void*)v10, 0x8);
      f32 t7 = __builtin_fabsf(v1 - v11);
      u64 m64;
      u64 m63;
      f32 m56;
      f32 m57;
      u64 m61;
      u64 m68;
      u64 m70;
      if (t7 < l2) {
       m64 = l6;
       m63 = l5;
       m56 = l2;
       m57 = l3;
       m61 = l4;
       m68 = l7;
       m70 = l9;
      } else {
       u64 m49;
       u64 m48;
       f32 m41;
       f32 m42;
       u64 m46;
       u64 m53;
       u64 m55;
       if ((u32)l7 != 0) {
        u32 v12 = At<u32>((void*)v10, 0xC);
        if (!((v12 != 0x0u) ? v12 != 0x3u : 0)) {
         f32 v13 = At<f32>(self, 0x170);
         f32 t8 = __builtin_fabsf(v13 - v11);
         if (!(!(t8 < l2))) {
          goto tail4;
         }
        }
       } else {
        f32 v14 = At<f32>(self, 0x170);
        f32 t9 = (v1 < v14) ? v1 : v14;
        u32 m14;
        if (v11 >= t9) {
         goto tail5;
        }
        {
         f32 t10 = __builtin_fabsf(t9 - v11);
         if (!(!(t10 < l2))) {
          goto tail5;
         }
         m14 = 0x0;
         goto tail6;
        }
        tail5:;
        {
         f32 t11 = (v1 < v14) ? v14 : v1;
         f32 t12 = __builtin_fabsf(t11 - v11);
         u32 t13 = (u32)((v11 <= t11) ? 1 : 0);
         u32 t14 = (u32)((!(t12 < l2)) ? t13 : 0x0u + 1);
         m14 = t14;
        }
        tail6:;
        u32 v15 = (u32)self->mUnk186;
        u32 v16 = At<u32>((void*)v10, 0xC);
        u32 m15;
        if (v15 == 0) {
         u32 t15 = (u32)(((u32)(v16 & 0xFFFFFFFDu) == 0) ? 1 : 0);
         m15 = t15;
        } else {
         u32 t16 = (u32)((v16 < 0x2u) ? 1 : 0);
         m15 = t16;
        }
        u32 t17 = (u32)(m14 & m15);
        if (((t17 >> 0) & 1) != 0) {
         goto tail4;
        }
       }
       m49 = l6;
       m48 = l5;
       m41 = l2;
       m42 = l3;
       m46 = l4;
       m53 = l7;
       m55 = l9;
       goto tail7;
       tail4:;
       {
        At<u64>(locC, 0x4) = l5;
        u64 v17 = self->mUnk20;
        u32 v18 = At<u32>((void*)v17, 0x18);
        At<f32>(loc18, 0x74) = l2;
        At<f32>(loc18, 0x70) = l3;
        At<u32>(locC, 0x0) = (u32)l7;
        At<u8>(loc18, 0x34) = 0x0;
        At<u32>(loc18, 0x0) = v18;
        At<u64>(loc18, 0x38) = 0x0;
        At<u64>(loc18, 0x40) = l9;
        __atomic_add_fetch((u32*)((u8*)l9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r0 = Fn_FireConnection(self, a1, l8, (loc18 + 0x38), (loc18 + 0x0));
        u64 v19 = At<u64>(loc18, 0x40);
        u32 m31;
        u32 t23 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t23;
        u64 m36;
        if ((s32)m31 <= (s32)0x0u) {
         u64 v20 = At<u64>(loc18, 0x40);
         u64 v21 = At<u64>((void*)v20, 0x0);
         u64 v22 = At<u64>((void*)v21, 0x8);
         u64 r1 = ((u64 (*)(u64))v22)(v20);
         m36 = r1;
        } else {
         m36 = r0;
        }
        f32 v23 = At<f32>(loc18, 0x70);
        f32 v24 = At<f32>(loc18, 0x74);
        u32 v25 = At<u32>(locC, 0x0);
        u64 v26 = At<u64>(locC, 0x4);
        u64 v27 = At<u64>(G_7101822E08, 0);
        m49 = 0x596BE6AB;
        m48 = v26;
        m41 = v24;
        m42 = v23;
        m46 = m36;
        m53 = (u64)v25;
        m55 = v27;
       }
       tail7:;
       m64 = m49;
       m63 = m48;
       m56 = m41;
       m57 = m42;
       m61 = m46;
       m68 = m53;
       m70 = m55;
      }
      u64 v28 = At<u64>((void*)v5, 0x38);
      u64 v29 = (u64)(s32)At<u32>((void*)v5, 0x30);
      u64 t26 = (u64)(v28 + (v29 << 6));
      u64 m74;
      if ((u8*)((u64)l8 + 0x40) == (u8*)t26) {
       m74 = (u64)((u64)l8 + 0x40);
      } else {
       u64 m72;
       u64 l10 = (u64)((u64)l8 + 0x40);
       for (;;) {
        u32 v30 = At<u32>((void*)l10, 0x0);
        if (v30 == (u32)m64) {
         m72 = l10;
         break;
        } else {
         if ((u64)((u64)l10 + 0x40) != t26) {
          l10 = (u64)((u64)l10 + 0x40);
          continue;
         } else {
          m72 = t26;
          break;
         }
        }
       }
       m74 = m72;
      }
      if (m74 == m63) {
       m76 = m57;
       m87 = m68;
       break;
      } else {
       f32 nl2 = m56;
       f32 nl3 = m57;
       u64 nl4 = m61;
       u64 nl5 = m63;
       u64 nl6 = m64;
       u64 nl7 = m68;
       u64 nl8 = m74;
       u64 nl9 = m70;
       l2 = nl2;
       l3 = nl3;
       l4 = nl4;
       l5 = nl5;
       l6 = nl6;
       l7 = nl7;
       l8 = nl8;
       l9 = nl9;
       continue;
      }
     }
     m92 = m76;
     m106 = m87;
     m97 = JUNK_S(6);
     m98 = JUNK_S(7);
    } else {
     m92 = t0;
     m106 = (u64)(u32)a2;
     m97 = f6;
     m98 = f7;
    }
    u64 v31 = self->mUnk30;
    m138 = v31;
    m116 = m92;
    m130 = m106;
    m121 = m97;
    m122 = m98;
   }
   m303 = m138;
   m281 = m116;
   m295 = m130;
   m286 = m121;
   m287 = m122;
  } else {
   u64 m278;
   f32 m256;
   u64 m270;
   f32 m261;
   f32 m262;
   if (!(v2 <= f0)) {
    goto tail8;
   } else {
    goto tail1;
   }
   tail8:;
   {
    u64 v32 = self->mUnk10;
    u64 v33 = At<u64>((void*)v32, 0x38);
    u32 v34 = At<u32>((void*)v32, 0x30);
    u64 m147;
    if (v34 == 0) {
     m147 = v33;
    } else {
     u64 t27 = (u64)(s32)v34;
     u64 t28 = (u64)(v33 + (t27 << 6));
     u64 t29 = (u64)(t27 << 6);
     u64 m142;
     u8* l12 = (u8*)(v33);
     u8* e11 = (u8*)((u64)(l12 + (t29)));
     for (;;) {
      u32 v35 = At<u32>(l12, 0x0);
      if (v35 == 0x596BE6ABu) {
       m142 = (u64)l12;
       break;
      } else {
       u8* nl12 = l12 + 0x40;
       if (nl12 != e11) {
        l12 = nl12;
        continue;
       } else {
        m142 = t28;
        break;
       }
      }
     }
     m147 = m142;
    }
    u64 t31 = (u64)(s32)v34;
    u64 t32 = (u64)(v33 + (t31 << 6));
    f32 m232;
    u64 m246;
    f32 m237;
    f32 m238;
    if (m147 != t32) {
     f32 v36 = At<f32>(G_71013BEEAC, 0);
     f32 m216;
     u64 m227;
     f32 l13 = v36;
     f32 l14 = t0;
     u64 l15 = (u64)(u64)self;
     u64 l16 = t32;
     u64 l17 = 0x596BE6AB;
     u64 l18 = (u64)(u32)a2;
     u64 l19 = m147;
     u64 l20 = (u64)(u64)G_7101825338;
     for (;;) {
      u64 v37 = At<u64>((void*)l19, 0x20);
      f32 v38 = At<f32>((void*)v37, 0x8);
      f32 t33 = __builtin_fabsf(v1 - v38);
      u64 m204;
      u64 m203;
      f32 m196;
      f32 m197;
      u64 m201;
      u64 m208;
      u64 m210;
      if (t33 < l13) {
       m204 = l17;
       m203 = l16;
       m196 = l13;
       m197 = l14;
       m201 = l15;
       m208 = l18;
       m210 = l20;
      } else {
       u64 m189;
       u64 m188;
       f32 m181;
       f32 m182;
       u64 m186;
       u64 m193;
       u64 m195;
       if ((u32)l18 != 0) {
        u32 v39 = At<u32>((void*)v37, 0xC);
        if (!((v39 != 0x0u) ? v39 != 0x3u : 0)) {
         f32 v40 = At<f32>(self, 0x170);
         f32 t34 = __builtin_fabsf(v40 - v38);
         if (!(!(t34 < l13))) {
          goto tail10;
         }
        }
       } else {
        f32 v41 = At<f32>(self, 0x170);
        f32 t35 = (v1 < v41) ? v1 : v41;
        u32 m154;
        if (v38 >= t35) {
         goto tail11;
        }
        {
         f32 t36 = __builtin_fabsf(t35 - v38);
         if (!(!(t36 < l13))) {
          goto tail11;
         }
         m154 = 0x0;
         goto tail12;
        }
        tail11:;
        {
         f32 t37 = (v1 < v41) ? v41 : v1;
         f32 t38 = __builtin_fabsf(t37 - v38);
         u32 t39 = (u32)((v38 <= t37) ? 1 : 0);
         u32 t40 = (u32)((!(t38 < l13)) ? t39 : 0x0u + 1);
         m154 = t40;
        }
        tail12:;
        u32 v42 = (u32)self->mUnk186;
        u32 v43 = At<u32>((void*)v37, 0xC);
        u32 m155;
        if (v42 == 0) {
         u32 t41 = (u32)(((u32)(v43 & 0xFFFFFFFDu) == 0) ? 1 : 0);
         m155 = t41;
        } else {
         u32 t42 = (u32)((v43 < 0x2u) ? 1 : 0);
         m155 = t42;
        }
        u32 t43 = (u32)(m154 & m155);
        if (((t43 >> 0) & 1) != 0) {
         goto tail10;
        }
       }
       m189 = l17;
       m188 = l16;
       m181 = l13;
       m182 = l14;
       m186 = l15;
       m193 = l18;
       m195 = l20;
       goto tail13;
       tail10:;
       {
        At<u64>(locC, 0x4) = l16;
        u64 v44 = self->mUnk20;
        u32 v45 = At<u32>((void*)v44, 0x18);
        At<f32>(loc18, 0x74) = l13;
        At<f32>(loc18, 0x70) = l14;
        At<u32>(locC, 0x0) = (u32)l18;
        At<u8>(loc18, 0x34) = 0x0;
        At<u32>(loc18, 0x0) = v45;
        At<u64>(loc18, 0x38) = 0x0;
        At<u64>(loc18, 0x40) = l20;
        __atomic_add_fetch((u32*)((u8*)l20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 r2 = Fn_FireConnection(self, a1, l19, (loc18 + 0x38), (loc18 + 0x0));
        u64 v46 = At<u64>(loc18, 0x40);
        u32 m171;
        u32 t49 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m171 = t49;
        u64 m176;
        if ((s32)m171 <= (s32)0x0u) {
         u64 v47 = At<u64>(loc18, 0x40);
         u64 v48 = At<u64>((void*)v47, 0x0);
         u64 v49 = At<u64>((void*)v48, 0x8);
         u64 r3 = ((u64 (*)(u64))v49)(v47);
         m176 = r3;
        } else {
         m176 = r2;
        }
        f32 v50 = At<f32>(loc18, 0x70);
        f32 v51 = At<f32>(loc18, 0x74);
        u32 v52 = At<u32>(locC, 0x0);
        u64 v53 = At<u64>(locC, 0x4);
        u64 v54 = At<u64>(G_7101822E08, 0);
        m189 = 0x596BE6AB;
        m188 = v53;
        m181 = v51;
        m182 = v50;
        m186 = m176;
        m193 = (u64)v52;
        m195 = v54;
       }
       tail13:;
       m204 = m189;
       m203 = m188;
       m196 = m181;
       m197 = m182;
       m201 = m186;
       m208 = m193;
       m210 = m195;
      }
      u64 v55 = At<u64>((void*)v32, 0x38);
      u64 v56 = (u64)(s32)At<u32>((void*)v32, 0x30);
      u64 t52 = (u64)(v55 + (v56 << 6));
      u64 m214;
      if ((u64)((u64)l19 + 0x40) == t52) {
       m214 = (u64)((u64)l19 + 0x40);
      } else {
       u64 m212;
       u64 l21 = (u64)((u64)l19 + 0x40);
       for (;;) {
        u32 v57 = At<u32>((void*)l21, 0x0);
        if (v57 == (u32)m204) {
         m212 = l21;
         break;
        } else {
         if ((u64)((u64)l21 + 0x40) != t52) {
          l21 = (u64)((u64)l21 + 0x40);
          continue;
         } else {
          m212 = t52;
          break;
         }
        }
       }
       m214 = m212;
      }
      if (m214 == m203) {
       m216 = m197;
       m227 = m208;
       break;
      } else {
       f32 nl13 = m196;
       f32 nl14 = m197;
       u64 nl15 = m201;
       u64 nl16 = m203;
       u64 nl17 = m204;
       u64 nl18 = m208;
       u64 nl19 = m214;
       u64 nl20 = m210;
       l13 = nl13;
       l14 = nl14;
       l15 = nl15;
       l16 = nl16;
       l17 = nl17;
       l18 = nl18;
       l19 = nl19;
       l20 = nl20;
       continue;
      }
     }
     m232 = m216;
     m246 = m227;
     m237 = JUNK_S(6);
     m238 = JUNK_S(7);
    } else {
     m232 = t0;
     m246 = (u64)(u32)a2;
     m237 = f6;
     m238 = f7;
    }
    u64 v58 = self->mUnk30;
    m278 = v58;
    m256 = m232;
    m270 = m246;
    m261 = m237;
    m262 = m238;
   }
   m303 = m278;
   m281 = m256;
   m295 = m270;
   m286 = m261;
   m287 = m262;
  }
  m328 = m303;
  m306 = m281;
  m320 = m295;
  m311 = m286;
  m312 = m287;
  goto tail14;
  tail1:;
  {
   At<f32>(self, 0x170) = v2;
   At<u32>(self, 0x174) = 0xBF800000;
   f32 t53 = __builtin_fabsf(v2 - v1);
   u64 r4 = Fn_Init6A228(self, a1);
   u64 v59 = self->mUnk30;
   u32 v60 = (u32)At<u8>((void*)v59, 0x64);
   m349 = v60;
   m331 = t53;
   m339 = r4;
   m341 = (u64)(u32)a2;
   m348 = v59;
   m336 = JUNK_S(6);
   m337 = JUNK_S(7);
   goto tail0;
  }
  tail14:;
  m514 = m328;
  m491 = m306;
  m506 = m320;
  m496 = m311;
  m497 = m312;
  goto tail15;
 }
 tail0:;
 {
  u64 m488;
  f32 m466;
  u64 m480;
  f32 m471;
  f32 m472;
  if (m349 != 0) {
   m488 = m348;
   m466 = m331;
   m480 = m341;
   m471 = m336;
   m472 = m337;
  } else {
   u64 v61 = self->mUnk10;
   u64 v62 = At<u64>((void*)v61, 0x38);
   u32 v63 = At<u32>((void*)v61, 0x30);
   u64 m357;
   if (v63 == 0) {
    m357 = v62;
   } else {
    u64 t54 = (u64)(s32)v63;
    u64 t55 = (u64)(v62 + (t54 << 6));
    u64 t56 = (u64)(t54 << 6);
    u64 m352;
    u64 l22 = t56;
    u64 l23 = v62;
    for (;;) {
     u32 v64 = At<u32>((void*)l23, 0x0);
     if (v64 == 0x596BE6ABu) {
      m352 = l23;
      break;
     } else {
      u64 t57 = (u64)(l22 - 0x40ull);
      if (l22 != 0x40ull) {
       u64 nl22 = t57;
       u64 nl23 = (u64)((u64)l23 + 0x40);
       l22 = nl22;
       l23 = nl23;
       continue;
      } else {
       m352 = t55;
       break;
      }
     }
    }
    m357 = m352;
   }
   u64 t58 = (u64)(s32)v63;
   u64 t59 = (u64)(v62 + (t58 << 6));
   f32 m442;
   u64 m456;
   f32 m447;
   f32 m448;
   if (m357 != t59) {
    f32 v65 = At<f32>(G_71013BEEAC, 0);
    f32 m426;
    u64 m437;
    f32 l24 = v65;
    f32 l25 = m331;
    u64 l26 = m339;
    u64 l27 = t59;
    u64 l28 = 0x596BE6AB;
    u64 l29 = m341;
    u64 l30 = m357;
    u64 l31 = (u64)(u64)G_7101825338;
    for (;;) {
     u64 v66 = At<u64>((void*)l30, 0x20);
     f32 v67 = At<f32>((void*)v66, 0x8);
     f32 t60 = __builtin_fabsf(v1 - v67);
     u64 m414;
     u64 m413;
     f32 m406;
     f32 m407;
     u64 m411;
     u64 m418;
     u64 m420;
     if (t60 < l24) {
      m414 = l28;
      m413 = l27;
      m406 = l24;
      m407 = l25;
      m411 = l26;
      m418 = l29;
      m420 = l31;
     } else {
      u64 m399;
      u64 m398;
      f32 m391;
      f32 m392;
      u64 m396;
      u64 m403;
      u64 m405;
      if ((u32)l29 != 0) {
       u32 v68 = At<u32>((void*)v66, 0xC);
       if (!((v68 != 0x0u) ? v68 != 0x3u : 0)) {
        f32 v69 = At<f32>(self, 0x170);
        f32 t61 = __builtin_fabsf(v69 - v67);
        if (!(!(t61 < l24))) {
         goto tail16;
        }
       }
      } else {
       f32 v70 = At<f32>(self, 0x170);
       f32 t62 = (v1 < v70) ? v1 : v70;
       u32 m364;
       if (v67 >= t62) {
        goto tail17;
       }
       {
        f32 t63 = __builtin_fabsf(t62 - v67);
        if (!(!(t63 < l24))) {
         goto tail17;
        }
        m364 = 0x0;
        goto tail18;
       }
       tail17:;
       {
        f32 t64 = (v1 < v70) ? v70 : v1;
        f32 t65 = __builtin_fabsf(t64 - v67);
        u32 t66 = (u32)((v67 <= t64) ? 1 : 0);
        u32 t67 = (u32)((!(t65 < l24)) ? t66 : 0x0u + 1);
        m364 = t67;
       }
       tail18:;
       u32 v71 = (u32)self->mUnk186;
       u32 v72 = At<u32>((void*)v66, 0xC);
       u32 m365;
       if (v71 == 0) {
        u32 t68 = (u32)(((u32)(v72 & 0xFFFFFFFDu) == 0) ? 1 : 0);
        m365 = t68;
       } else {
        u32 t69 = (u32)((v72 < 0x2u) ? 1 : 0);
        m365 = t69;
       }
       u32 t70 = (u32)(m364 & m365);
       if (((t70 >> 0) & 1) != 0) {
        goto tail16;
       }
      }
      m399 = l28;
      m398 = l27;
      m391 = l24;
      m392 = l25;
      m396 = l26;
      m403 = l29;
      m405 = l31;
      goto tail19;
      tail16:;
      {
       At<u64>(locC, 0x4) = l27;
       u64 v73 = self->mUnk20;
       u32 v74 = At<u32>((void*)v73, 0x18);
       At<f32>(loc18, 0x74) = l24;
       At<f32>(loc18, 0x70) = l25;
       At<u32>(locC, 0x0) = (u32)l29;
       At<u8>(loc18, 0x34) = 0x0;
       At<u32>(loc18, 0x0) = v74;
       At<u64>(loc18, 0x38) = 0x0;
       At<u64>(loc18, 0x40) = l31;
       __atomic_add_fetch((u32*)((u8*)l31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 r5 = Fn_FireConnection(self, a1, l30, (loc18 + 0x38), (loc18 + 0x0));
       u64 v75 = At<u64>(loc18, 0x40);
       u32 m381;
       u32 t76 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m381 = t76;
       u64 m386;
       if ((s32)m381 <= (s32)0x0u) {
        u64 v76 = At<u64>(loc18, 0x40);
        u64 v77 = At<u64>((void*)v76, 0x0);
        u64 v78 = At<u64>((void*)v77, 0x8);
        u64 r6 = ((u64 (*)(u64))v78)(v76);
        m386 = r6;
       } else {
        m386 = r5;
       }
       f32 v79 = At<f32>(loc18, 0x70);
       f32 v80 = At<f32>(loc18, 0x74);
       u32 v81 = At<u32>(locC, 0x0);
       u64 v82 = At<u64>(locC, 0x4);
       u64 v83 = At<u64>(G_7101822E08, 0);
       m399 = 0x596BE6AB;
       m398 = v82;
       m391 = v80;
       m392 = v79;
       m396 = m386;
       m403 = (u64)v81;
       m405 = v83;
      }
      tail19:;
      m414 = m399;
      m413 = m398;
      m406 = m391;
      m407 = m392;
      m411 = m396;
      m418 = m403;
      m420 = m405;
     }
     u64 v84 = At<u64>((void*)v61, 0x38);
     u64 v85 = (u64)(s32)At<u32>((void*)v61, 0x30);
     u64 t79 = (u64)(v84 + (v85 << 6));
     u64 m424;
     if ((u64)((u64)l30 + 0x40) == t79) {
      m424 = (u64)((u64)l30 + 0x40);
     } else {
      u64 m422;
      u64 l32 = (u64)((u64)l30 + 0x40);
      for (;;) {
       u32 v86 = At<u32>((void*)l32, 0x0);
       if (v86 == (u32)m414) {
        m422 = l32;
        break;
       } else {
        if ((u64)((u64)l32 + 0x40) != t79) {
         l32 = (u64)((u64)l32 + 0x40);
         continue;
        } else {
         m422 = t79;
         break;
        }
       }
      }
      m424 = m422;
     }
     if (m424 == m413) {
      m426 = m407;
      m437 = m418;
      break;
     } else {
      f32 nl24 = m406;
      f32 nl25 = m407;
      u64 nl26 = m411;
      u64 nl27 = m413;
      u64 nl28 = m414;
      u64 nl29 = m418;
      u64 nl30 = m424;
      u64 nl31 = m420;
      l24 = nl24;
      l25 = nl25;
      l26 = nl26;
      l27 = nl27;
      l28 = nl28;
      l29 = nl29;
      l30 = nl30;
      l31 = nl31;
      continue;
     }
    }
    m442 = m426;
    m456 = m437;
    m447 = JUNK_S(6);
    m448 = JUNK_S(7);
   } else {
    m442 = m331;
    m456 = m341;
    m447 = m336;
    m448 = m337;
   }
   u64 v87 = self->mUnk30;
   m488 = v87;
   m466 = m442;
   m480 = m456;
   m471 = m447;
   m472 = m448;
  }
  m514 = m488;
  m491 = m466;
  m506 = m480;
  m496 = m471;
  m497 = m472;
 }
 tail15:;
 f32 v88 = At<f32>(self, 0x170);
 f32 v89 = self->mUnk178;
 u32 v90 = (u32)At<u8>((void*)m514, 0x6D);
 if (!(v90 != 0)) {
  goto tail20;
 }
 {
  if (!(!(v88 > 0.0f))) {
   if (v88 < v89) {
    goto tail20;
   }
  }
  goto tail21;
 }
 tail20:;
 {
  self->mUnk187 = 0x0;
 }
 tail21:;
 f32 t80 = 0.0f - v88;
 f32 t81 = (t80 >= 0.0f) ? 0.0f : v88;
 f32 t82 = t81 - v89;
 f32 v91 = At<f32>(G_71013BEEAC, 0);
 f32 t83 = (t82 >= 0.0f) ? v89 : t81;
 f32 t84 = __builtin_fabsf(t83 - v89);
 f32 m906;
 f32 m913;
 f32 m914;
 f32 m917;
 f32 m910;
 f32 m911;
 f32 m912;
 f32 m883;
 f32 m884;
 f32 m887;
 f32 m880;
 f32 m881;
 f32 m882;
 if (t84 < v91) {
  f32 m661;
  f32 m662;
  f32 m665;
  f32 m658;
  f32 m659;
  f32 m660;
  if (!(v1 < v88)) {
   goto tail23;
  }
  {
   u32 v92 = (u32)self->mUnk186;
   if (!(v92 != 0)) {
    goto tail23;
   }
   u32 v93 = (u32)self->mUnk187;
   if (!(v93 != 0)) {
    self->mUnk187 = 0x1;
    self->mUnk18A = 0x1;
   }
   u32 v94 = (u32)At<u8>((void*)m514, 0x6B);
   f32 m633;
   f32 m634;
   f32 m637;
   f32 m630;
   f32 m631;
   f32 m632;
   if (v94 != 0) {
    f32 t85 = __builtin_elementwise_fma(v89, 2.0f, -(v88));
    f32 t86 = 0.0f - t85;
    f32 t87 = (t86 >= 0.0f) ? 0.0f : t85;
    f32 t88 = t87 - v89;
    f32 t89 = (t88 >= 0.0f) ? v89 : t87;
    At<f32>(self, 0x170) = t89;
    Floats4f r7 = Fn_SwitchStateComponent_SetOn(self, a1, 0x0);
    m633 = JUNK_S(4);
    m634 = JUNK_S(5);
    m637 = m491;
    m630 = r7.f1;
    m631 = r7.f2;
    m632 = r7.f3;
   } else {
    u32 v95 = (u32)At<u8>((void*)m514, 0x6C);
    if (!(v95 == 0)) {
     f32 t104 = v88 - v89;
     m906 = t104;
     goto tail22;
    }
    At<f32>(self, 0x170) = v89;
    f32 t90 = v89 - v1;
    u32 v96 = (u32)At<u8>((void*)m514, 0x6D);
    f32 m607;
    f32 m608;
    f32 m604;
    f32 m605;
    f32 m606;
    if (v96 != 0) {
     m607 = v91;
     m608 = t84;
     m604 = m491;
     m605 = v88;
     m606 = t83;
    } else {
     u32 v97 = (u32)self->mUnk185;
     u64 m592;
     f32 m578;
     f32 m579;
     f32 m580;
     f32 m581;
     f32 m582;
     f32 m583;
     f32 m584;
     if (v97 == 0) {
      m592 = m506;
      m578 = m491;
      m579 = v88;
      m580 = t83;
      m581 = v91;
      m582 = t84;
      m583 = m496;
      m584 = m497;
     } else {
      u64 v98 = self->mUnk20;
      self->mUnk185 = 0x0;
      u32 v99 = self->mUnk18;
      At<u32>(loc18, 0x0) = v99;
      u64 v100 = At<u64>((void*)v98, 0x38);
      At<u8>(loc18, 0x34) = 0x1;
      Floats4f r8 = Fn_memcpy((loc18 + 0x4), v100, 0x30);
      At<u64>(loc18, 0x38) = 0x0;
      At<void*>(loc18, 0x40) = G_7101825338;
      __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v101 = self->mUnk10;
      u64 v102 = (u64)(s32)At<u32>((void*)v101, 0x30);
      f32 m535;
      f32 m536;
      f32 m537;
      if ((u32)v102 == 0) {
       m535 = r8.f1;
       m536 = r8.f2;
       m537 = r8.f3;
      } else {
       u64 v103 = At<u64>((void*)v101, 0x38);
       u64 t95 = (u64)(v102 << 6);
       f32 m527;
       f32 m528;
       f32 m529;
       u64 l33 = v103;
       u64 l34 = t95;
       for (;;) {
        u32 v104 = At<u32>((void*)l33, 0x0);
        f32 m520;
        f32 m521;
        f32 m522;
        if (v104 == 0xB67A74A2u) {
         Floats4f r9 = ((Floats4f (*)(void*, u64, u64, void*, void*))Fn_FireConnection)(self, a1, l33, (loc18 + 0x38), (loc18 + 0x0));
         m520 = r9.f1;
         m521 = r9.f2;
         m522 = r9.f3;
        } else {
         m520 = JUNK_S(1);
         m521 = JUNK_S(2);
         m522 = JUNK_S(3);
        }
        u64 t96 = (u64)(l34 - 0x40ull);
        if (l34 != 0x40ull) {
         u64 nl33 = (u64)((u64)l33 + 0x40);
         u64 nl34 = t96;
         l33 = nl33;
         l34 = nl34;
         continue;
        } else {
         m527 = m520;
         m528 = m521;
         m529 = m522;
         break;
        }
       }
       m535 = m527;
       m536 = m528;
       m537 = m529;
      }
      u64 v105 = At<u64>(loc18, 0x40);
      u32 m548;
      u32 t98 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m548 = t98;
      f32 m550;
      f32 m551;
      f32 m552;
      if ((s32)m548 <= (s32)0x0u) {
       u64 v106 = At<u64>(loc18, 0x40);
       u64 v107 = At<u64>((void*)v106, 0x0);
       u64 v108 = At<u64>((void*)v107, 0x8);
       Floats4f r10 = ((Floats4f (*)(u64))v108)(v106);
       m550 = r10.f1;
       m551 = r10.f2;
       m552 = r10.f3;
      } else {
       m550 = m535;
       m551 = m536;
       m552 = m537;
      }
      u32 v109 = (u32)self->mUnk1C;
      u32 v110 = (u32)self->mUnk185;
      u32 m563;
      if (v110 != 0) {
       goto tail24;
      }
      {
       u32 v111 = (u32)self->mUnk188;
       if (v111 != 0) {
        goto tail24;
       }
       u32 v112 = (u32)self->mUnk184;
       if (!(v112 == 0)) {
        goto tail24;
       }
       u64 v113 = self->mUnk30;
       u32 v114 = (u32)At<u8>((void*)v113, 0x70);
       u32 m559;
       if (v114 != 0) {
        u32 v115 = (u32)At<u8>((void*)v113, 0x71);
        if (!(v115 == 0)) {
         goto tail24;
        }
        m559 = v115;
       } else {
        m559 = 0x0;
       }
       m563 = m559;
       goto tail27;
      }
      tail24:;
      {
       u32 v116 = self->mUnk148;
       u32 t101 = (u32)((v116 != 0x0u) ? 1 : 0);
       m563 = t101;
      }
      tail27:;
      u64 v117 = self->mUnk48;
      u32 t102 = (u32)(v109 & 0xF8u);
      u64 m564;
      u32 m566;
      void* m565;
      f32 m568;
      f32 m569;
      f32 m570;
      if (!(v117 == 0)) {
       m564 = v117;
       m566 = (u32)(t102 != 0xD8u);
       m565 = (u8*)self + 0x40;
       goto tail28;
      }
      {
       u64 v118 = self->mUnk88;
       if (!(v118 == 0)) {
        m564 = v118;
        m566 = (u32)(t102 != 0xD8u);
        m565 = (u8*)self + 0x80;
        goto tail28;
       }
       m568 = m550;
       m569 = m551;
       m570 = m552;
       goto tail29;
      }
      tail28:;
      {
       u64 v119 = At<u64>((void*)m564, 0x0);
       u32 t103 = (u32)((m566 != 0) ? 0x0u : m563);
       u64 v120 = At<u64>((void*)v119, 0x10);
       Floats4f r11 = ((Floats4f (*)(u64, void*, u32))v120)(m564, m565, (u64)t103);
       m568 = r11.f1;
       m569 = r11.f2;
       m570 = r11.f3;
      }
      tail29:;
      m592 = JUNK_X(2);
      m578 = m568;
      m579 = m569;
      m580 = m570;
      m581 = JUNK_S(4);
      m582 = JUNK_S(5);
      m583 = JUNK_S(6);
      m584 = JUNK_S(7);
     }
     self->mUnk18B = 0x1;
     Floats4f r12 = Fn_71000BC8FC(self, a1, (u32)m592, t90);
     m607 = JUNK_S(4);
     m608 = JUNK_S(5);
     m604 = r12.f1;
     m605 = r12.f2;
     m606 = r12.f3;
    }
    m633 = m607;
    m634 = m608;
    m637 = t90;
    m630 = m604;
    m631 = m605;
    m632 = m606;
   }
   m661 = m633;
   m662 = m634;
   m665 = m637;
   m658 = m630;
   m659 = m631;
   m660 = m632;
   goto tail30;
  }
  tail23:;
  {
   At<f32>(self, 0x170) = v89;
   f32 t105 = __builtin_fabsf(v89 - v1);
   m661 = v91;
   m662 = t84;
   m665 = t105;
   m658 = m491;
   m659 = v88;
   m660 = t83;
  }
  tail30:;
  m883 = m661;
  m884 = m662;
  m887 = m665;
  m880 = m658;
  m881 = m659;
  m882 = m660;
 } else {
  f32 t106 = __builtin_fabsf(t83);
  f32 m856;
  f32 m857;
  f32 m860;
  f32 m853;
  f32 m854;
  f32 m855;
  if (!(t106 < v91)) {
   goto tail31;
  }
  {
   f32 m829;
   f32 m830;
   f32 m833;
   f32 m826;
   f32 m827;
   f32 m828;
   if (!(v88 < v1)) {
    goto tail32;
   }
   {
    u32 v121 = (u32)self->mUnk186;
    if (v121 != 0) {
     goto tail32;
    }
    u32 v122 = (u32)self->mUnk187;
    if (!(v122 != 0)) {
     self->mUnk187 = 0x1;
     self->mUnk189 = 0x1;
    }
    u32 v123 = (u32)At<u8>((void*)m514, 0x6B);
    f32 m801;
    f32 m802;
    f32 m805;
    f32 m798;
    f32 m799;
    f32 m800;
    if (v123 != 0) {
     f32 t107 = -(v88);
     f32 t108 = v88 + 0.0f;
     f32 t109 = (t108 >= 0.0f) ? 0.0f : t107;
     f32 t110 = t109 - v89;
     f32 t111 = (t110 >= 0.0f) ? v89 : t109;
     At<f32>(self, 0x170) = t111;
     Floats4f r13 = Fn_SwitchStateComponent_SetOn(self, a1, 0x1);
     m801 = JUNK_S(4);
     m802 = JUNK_S(5);
     m805 = m491;
     m798 = r13.f1;
     m799 = r13.f2;
     m800 = r13.f3;
    } else {
     u32 v124 = (u32)At<u8>((void*)m514, 0x6C);
     if (v124 != 0) {
      f32 t112 = v88 + v89;
      m906 = t112;
      goto tail22;
     }
     At<u32>(self, 0x170) = 0x0;
     u32 v125 = (u32)At<u8>((void*)m514, 0x6D);
     f32 m775;
     f32 m776;
     f32 m772;
     f32 m773;
     f32 m774;
     if (v125 != 0) {
      m775 = v91;
      m776 = t84;
      m772 = m491;
      m773 = v88;
      m774 = t106;
     } else {
      u32 v126 = (u32)self->mUnk185;
      u64 m760;
      f32 m746;
      f32 m747;
      f32 m748;
      f32 m749;
      f32 m750;
      f32 m751;
      f32 m752;
      if (v126 == 0) {
       m760 = m506;
       m746 = m491;
       m747 = v88;
       m748 = t106;
       m749 = v91;
       m750 = t84;
       m751 = m496;
       m752 = m497;
      } else {
       u64 v127 = self->mUnk20;
       self->mUnk185 = 0x0;
       u32 v128 = self->mUnk18;
       At<u32>(loc18, 0x0) = v128;
       u64 v129 = At<u64>((void*)v127, 0x38);
       At<u8>(loc18, 0x34) = 0x1;
       Floats4f r14 = Fn_memcpy((loc18 + 0x4), v129, 0x30);
       At<u64>(loc18, 0x38) = 0x0;
       At<void*>(loc18, 0x40) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v130 = self->mUnk10;
       u64 v131 = (u64)(s32)At<u32>((void*)v130, 0x30);
       f32 m703;
       f32 m704;
       f32 m705;
       if ((u32)v131 == 0) {
        m703 = r14.f1;
        m704 = r14.f2;
        m705 = r14.f3;
       } else {
        u64 v132 = At<u64>((void*)v130, 0x38);
        u64 t117 = (u64)(v131 << 6);
        f32 m695;
        f32 m696;
        f32 m697;
        u64 l35 = v132;
        u64 l36 = t117;
        for (;;) {
         u32 v133 = At<u32>((void*)l35, 0x0);
         f32 m688;
         f32 m689;
         f32 m690;
         if (v133 == 0xB67A74A2u) {
          Floats4f r15 = ((Floats4f (*)(void*, u64, u64, void*, void*))Fn_FireConnection)(self, a1, l35, (loc18 + 0x38), (loc18 + 0x0));
          m688 = r15.f1;
          m689 = r15.f2;
          m690 = r15.f3;
         } else {
          m688 = JUNK_S(1);
          m689 = JUNK_S(2);
          m690 = JUNK_S(3);
         }
         u64 t118 = (u64)(l36 - 0x40ull);
         if (l36 != 0x40ull) {
          u64 nl35 = (u64)((u64)l35 + 0x40);
          u64 nl36 = t118;
          l35 = nl35;
          l36 = nl36;
          continue;
         } else {
          m695 = m688;
          m696 = m689;
          m697 = m690;
          break;
         }
        }
        m703 = m695;
        m704 = m696;
        m705 = m697;
       }
       u64 v134 = At<u64>(loc18, 0x40);
       u32 m716;
       u32 t120 = __atomic_sub_fetch((u32*)((u8*)v134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m716 = t120;
       f32 m718;
       f32 m719;
       f32 m720;
       if ((s32)m716 <= (s32)0x0u) {
        u64 v135 = At<u64>(loc18, 0x40);
        u64 v136 = At<u64>((void*)v135, 0x0);
        u64 v137 = At<u64>((void*)v136, 0x8);
        Floats4f r16 = ((Floats4f (*)(u64))v137)(v135);
        m718 = r16.f1;
        m719 = r16.f2;
        m720 = r16.f3;
       } else {
        m718 = m703;
        m719 = m704;
        m720 = m705;
       }
       u32 v138 = (u32)self->mUnk1C;
       u32 v139 = (u32)self->mUnk185;
       u32 m731;
       if (v139 != 0) {
        goto tail33;
       }
       {
        u32 v140 = (u32)self->mUnk188;
        if (v140 != 0) {
         goto tail33;
        }
        u32 v141 = (u32)self->mUnk184;
        if (!(v141 == 0)) {
         goto tail33;
        }
        u64 v142 = self->mUnk30;
        u32 v143 = (u32)At<u8>((void*)v142, 0x70);
        u32 m727;
        if (v143 != 0) {
         u32 v144 = (u32)At<u8>((void*)v142, 0x71);
         if (!(v144 == 0)) {
          goto tail33;
         }
         m727 = v144;
        } else {
         m727 = 0x0;
        }
        m731 = m727;
        goto tail36;
       }
       tail33:;
       {
        u32 v145 = self->mUnk148;
        u32 t123 = (u32)((v145 != 0x0u) ? 1 : 0);
        m731 = t123;
       }
       tail36:;
       u64 v146 = self->mUnk48;
       u32 t124 = (u32)(v138 & 0xF8u);
       u64 m732;
       u32 m734;
       void* m733;
       f32 m736;
       f32 m737;
       f32 m738;
       if (!(v146 == 0)) {
        m732 = v146;
        m734 = (u32)(t124 != 0xD8u);
        m733 = (u8*)self + 0x40;
        goto tail37;
       }
       {
        u64 v147 = self->mUnk88;
        if (!(v147 == 0)) {
         m732 = v147;
         m734 = (u32)(t124 != 0xD8u);
         m733 = (u8*)self + 0x80;
         goto tail37;
        }
        m736 = m718;
        m737 = m719;
        m738 = m720;
        goto tail38;
       }
       tail37:;
       {
        u64 v148 = At<u64>((void*)m732, 0x0);
        u32 t125 = (u32)((m734 != 0) ? 0x0u : m731);
        u64 v149 = At<u64>((void*)v148, 0x10);
        Floats4f r17 = ((Floats4f (*)(u64, void*, u32))v149)(m732, m733, (u64)t125);
        m736 = r17.f1;
        m737 = r17.f2;
        m738 = r17.f3;
       }
       tail38:;
       m760 = JUNK_X(2);
       m746 = m736;
       m747 = m737;
       m748 = m738;
       m749 = JUNK_S(4);
       m750 = JUNK_S(5);
       m751 = JUNK_S(6);
       m752 = JUNK_S(7);
      }
      self->mUnk18B = 0x1;
      Floats4f r18 = Fn_71000BC8FC(self, a1, (u32)m760, v1);
      m775 = JUNK_S(4);
      m776 = JUNK_S(5);
      m772 = r18.f1;
      m773 = r18.f2;
      m774 = r18.f3;
     }
     m801 = m775;
     m802 = m776;
     m805 = v1;
     m798 = m772;
     m799 = m773;
     m800 = m774;
    }
    m829 = m801;
    m830 = m802;
    m833 = m805;
    m826 = m798;
    m827 = m799;
    m828 = m800;
    goto tail39;
   }
   tail32:;
   {
    f32 t126 = __builtin_fabsf(v1);
    At<u32>(self, 0x170) = 0x0;
    m829 = v91;
    m830 = t84;
    m833 = t126;
    m826 = m491;
    m827 = v88;
    m828 = t106;
   }
   tail39:;
   m856 = m829;
   m857 = m830;
   m860 = m833;
   m853 = m826;
   m854 = m827;
   m855 = m828;
   goto tail40;
  }
  tail31:;
  {
   m856 = v91;
   m857 = t84;
   m860 = m491;
   m853 = m491;
   m854 = v88;
   m855 = t106;
  }
  tail40:;
  m883 = m856;
  m884 = m857;
  m887 = m860;
  m880 = m853;
  m881 = m854;
  m882 = m855;
 }
 m913 = m883;
 m914 = m884;
 m917 = m887;
 m910 = m880;
 m911 = m881;
 m912 = m882;
 goto tail41;
 tail22:;
 {
  f32 t127 = 0.0f - m906;
  f32 t128 = (t127 >= 0.0f) ? 0.0f : m906;
  f32 t129 = t128 - v89;
  f32 t130 = (t129 >= 0.0f) ? v89 : t128;
  At<f32>(self, 0x170) = t130;
  m913 = t127;
  m914 = t84;
  m917 = m491;
  m910 = m491;
  m911 = t128;
  m912 = t129;
 }
 tail41:;
 u64 v150 = self->mUnkC8;
 f32 m937;
 f32 m938;
 f32 m939;
 u64 m944;
 if (v150 == 0) {
  m937 = m910;
  m938 = m911;
  m939 = m912;
  m944 = v150;
 } else {
  u32 v151 = (u32)self->mUnk1C;
  u32 t131 = (u32)(v151 & 0xF8u);
  u64 v152 = At<u64>((void*)v150, 0x0);
  u32 t132 = (u32)((t131 == 0xD8u) ? 1 : 0);
  u64 v153 = At<u64>((void*)v152, 0x10);
  Floats4f r19 = ((Floats4f (*)(u64, void*, u32, f32, f32, f32, f32, f32, f32))v153)(v150, (u8*)self + 0xC0, (u64)t132, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m913, m914);
  u64 xj19_0 = JUNK_X(0);
  m937 = r19.f1;
  m938 = r19.f2;
  m939 = r19.f3;
  m944 = xj19_0;
 }
 return {m917, m937, m938, m939};
}
