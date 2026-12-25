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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA70[] __asm__("g_71013BEA70") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A0A584[] __asm__("g_7101A0A584") __attribute__((aligned(4)));
Floats3f Fn_7100625220(void*, u64, u64, void*) __asm__("Fn_7100625220");
void Fn_7100886714(void*) __asm__("Fn_7100886714");
u64 Fn_710088677C(u64, void*, f32) __asm__("Fn_710088677C");
void Fn_71008867D4(void*, void*, void*, void*, void*) __asm__("Fn_71008867D4");
u64 Fn_7100886874(void*, void*) __asm__("Fn_7100886874");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Result Fn_StartDefaultStream7F3F80(void*, u64) __asm__("_Z24StartDefaultStream7F3F80P19StreamStarter7F3F80P12StreamSource");
f32 Fn_acosf(u64, f32) __asm__("acosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj885BA4 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x50];
 u32 mUnk88;  // 0x88
 u8 mPad8C[0x4];
 u64 mUnk90;  // 0x90
 u8 mPad98[0x8];
 u64 mUnkA0;  // 0xA0
 u8 mPadA8[0x8];
 u32 mUnkB0;  // 0xB0
 u32 mUnkB4;  // 0xB4
 u64 mUnkB8;  // 0xB8
 u64 mUnkC0;  // 0xC0
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 f32 mUnkD0;  // 0xD0
 f32 mUnkD4;  // 0xD4
 f32 mUnkD8;  // 0xD8
 u8 mPadDC[0x4];
 u64 mUnkE0;  // 0xE0
 u32 mUnkE8;  // 0xE8
 u8 mUnkEC;  // 0xEC
 u8 mPadED[0x3];
 f32 mUnkF0;  // 0xF0
 u8 mPadF4[0x14];
 u32 mUnk108;  // 0x108
 f32 mUnk10C;  // 0x10C
 u8 mPad110[0x6];
 u8 mUnk116;  // 0x116
};

u32 Init885BA4(Obj885BA4* self, u8* a1, u8* a2);

// 0x7100885BA4
u32 Init885BA4(Obj885BA4* self, u8* a1, u8* a2) {
 alignas(16) u8 loc0[0x10];
 alignas(4) u8 loc14[0x4];
 alignas(8) u8 loc18[0x58];
 u32 v0 = (u32)At<u8>(a2, 0xDE1);
 if (((v0 >> 7) & 1) != 0) {
  u64 v1 = self->mUnk20;
  u32 v2 = At<u32>(a2, 0x3F8);
  At<u32>(loc18, 0x8) = 0x0;
  At<u64>(loc18, 0x0) = 0x0;
  u64 v3 = At<u64>((void*)v1, 0x38);
  f32 v4 = At<f32>((void*)v3, 0x8);
  f32 v5 = At<f32>((void*)v3, 0x18);
  f32 v6 = At<f32>((void*)v3, 0x28);
  self->mUnk116 = 0x0;
  self->mUnkB4 = 0x1;
  u64 v7 = At<u64>((void*)v1, 0xF0);
  u64 v8 = (u64)(s32)At<u32>((void*)v1, 0xE8);
  u64 m3;
  u64 m9;
  if ((u32)v8 == 0) {
   m3 = v7;
   goto tail0;
  }
  {
   u64 t0 = (u64)(v8 << 2);
   u64 l0 = v7;
   u64 l1 = t0;
   for (;;) {
    u32 v9 = At<u32>((void*)l0, 0x0);
    if (v9 == 0x21C57D2Bu) {
     m3 = l0;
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
   m9 = (u64)(u64)G_71013CE3C0;
   goto tail1;
  }
  tail0:;
  {
   u64 t2 = (u64)&((f32*)(v7))[v8];
   u64 m6;
   if ((u8*)t2 == (u8*)m3) {
    m6 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v10 = At<u64>((void*)v1, 0xB0);
    u64 t3 = (u64)(m3 - v7);
    u64 t4 = (u64)(v10 + t3);
    m6 = t4;
   }
   m9 = m6;
  }
  tail1:;
  u32 v11 = At<u32>((void*)m9, 0x0);
  if ((u32)(v11 + 0x1u) == 0) {
   goto tail2;
  }
  {
   u64 t5 = (u64)((u64)v11 & 0x1FFFFull);
   u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
   u64 v12 = At<u64>((void*)t7, 0x0);
   if (v12 == 0) {
    goto tail2;
   }
   u32 v13 = At<u32>((void*)v12, 0x18);
   if (v13 != v11) {
    goto tail2;
   }
   u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
   u32 t8 = (u32)(v14 & 0x6u);
   if (t8 != 0x2u) {
    goto tail2;
   }
   u64 v15 = At<u64>((void*)v12, 0x0);
   u64 v16 = At<u64>((void*)v15, 0x10);
   u64 r0 = ((u64 (*)(u64))v16)(v12);
   if ((u32)r0 != 0x21C57D2Bu) {
    goto tail2;
   }
   u64 m58;
   f32 m61;
   f32 m65;
   f32 m63;
   u64 m72;
   f32 m101;
   f32 m105;
   f32 m103;
   u64 m66;
   u64 m106;
   if ((u32)(v2 + 0x1u) == 0) {
    goto tail6;
   } else {
    u64 t9 = (u64)((u64)v2 & 0x1FFFFull);
    u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
    u64 v17 = At<u64>((void*)t11, 0x0);
    if (v17 == 0) {
     goto tail6;
    } else {
     u32 v18 = At<u32>((void*)v17, 0x18);
     if (v18 != v2) {
      goto tail6;
     } else {
      u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
      u32 t12 = (u32)(v19 & 0x6u);
      if (t12 != 0x2u) {
       goto tail6;
      } else {
       u64 v20 = At<u64>((void*)v17, 0x20);
       u32 v21 = At<u32>(a2, 0x3C8);
       if (v21 == 0) {
        if (v20 == 0) {
         goto tail9;
        } else {
         u64 v22 = At<u64>((void*)v20, 0xD0);
         u64 v23 = (u64)(s32)At<u32>((void*)v20, 0xC8);
         u64 m18;
         u64 m24;
         if ((u32)v23 == 0) {
          m18 = v22;
          goto tail14;
         }
         {
          u64 t13 = (u64)(v23 << 2);
          u64 l2 = v22;
          u64 l3 = t13;
          for (;;) {
           u32 v24 = At<u32>((void*)l2, 0x0);
           if (v24 == 0xFBBDACDu) {
            m18 = l2;
            goto tail14;
           } else {
            u64 t14 = (u64)(l3 - 0x4ull);
            if (l3 != 0x4ull) {
             u64 nl2 = (u64)((u64)l2 + 0x4);
             u64 nl3 = t14;
             l2 = nl2;
             l3 = nl3;
             continue;
            } else {
             break;
            }
           }
          }
          m24 = (u64)(u64)G_71013CE3C0;
          goto tail15;
         }
         tail14:;
         {
          u64 t15 = (u64)&((f32*)(v22))[v23];
          u64 m21;
          if ((u8*)t15 != (u8*)m18) {
           u64 v25 = At<u64>((void*)v20, 0xB0);
           u64 t16 = (u64)(m18 - v22);
           u64 t17 = (u64)(v25 + t16);
           m21 = t17;
          } else {
           m21 = (u64)(u64)G_71013CE3C0;
          }
          m24 = m21;
         }
         tail15:;
         u32 v26 = At<u32>((void*)m24, 0x0);
         f32 m43;
         f32 m45;
         u64 m34;
         u64 m47;
         if ((u32)(v26 + 0x1u) == 0) {
          m34 = r0;
          goto tail16;
         }
         {
          u64 t18 = (u64)((u64)v26 & 0x1FFFFull);
          u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
          u64 v27 = At<u64>((void*)t20, 0x0);
          if (v27 == 0) {
           m34 = r0;
           goto tail16;
          }
          u32 v28 = At<u32>((void*)v27, 0x18);
          if (v28 != v26) {
           m34 = r0;
           goto tail16;
          }
          u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
          u32 t21 = (u32)(v29 & 0x6u);
          if (t21 != 0x2u) {
           m34 = r0;
           goto tail16;
          }
          u64 v30 = At<u64>((void*)v27, 0x0);
          u64 v31 = At<u64>((void*)v30, 0x18);
          u64 r1 = ((u64 (*)(u64))v31)(v27);
          if ((u32)r1 != 0xFBBDACDu) {
           m34 = r1;
           goto tail16;
          }
          u64 v32 = At<u64>((void*)v27, 0x0);
          u64 v33 = At<u64>((void*)v32, 0x18);
          u64 r2 = ((u64 (*)(u64))v33)(v27);
          if ((u32)r2 != 0xFBBDACDu) {
           m34 = r2;
           goto tail16;
          }
          u64 v34 = At<u64>((void*)v27, 0x0);
          u64 v35 = At<u64>((void*)v34, 0x80);
          u64 r3 = ((u64 (*)(u64, void*))v35)(v27, a1);
          if (r3 == 0) {
           m34 = r3;
           goto tail16;
          }
          f32 v36 = At<f32>((void*)r3, 0x78);
          At<u32>(loc18, 0x4) = 0x0;
          At<f32>(loc18, 0x0) = v36;
          f32 v37 = At<f32>((void*)r3, 0x80);
          At<f32>(loc18, 0x8) = v37;
          m43 = v36;
          m45 = v37;
          m47 = r3;
          goto tail19;
         }
         tail16:;
         {
          m43 = 0.0f;
          m45 = 0.0f;
          m47 = m34;
         }
         tail19:;
         m61 = m43;
         m65 = 0.0f;
         m63 = m45;
         m72 = v20;
         m66 = m47;
         goto tail8;
        }
       } else {
        m58 = v20;
        goto tail7;
       }
      }
     }
    }
   }
   tail6:;
   {
    u32 v38 = At<u32>(a2, 0x3C8);
    if (v38 == 0) {
     goto tail9;
    } else {
     m58 = 0x0;
     goto tail7;
    }
   }
   tail7:;
   {
    u64 v39 = self->mUnk20;
    Floats3f r4 = Fn_7100625220(a1, m58, v39, a2);
    u64 xj4_0 = JUNK_X(0);
    At<f32>(loc18, 0x0) = r4.f0;
    At<f32>(loc18, 0x4) = r4.f1;
    At<f32>(loc18, 0x8) = r4.f2;
    if (!(m58 == 0)) {
     m61 = r4.f0;
     m65 = r4.f1;
     m63 = r4.f2;
     m72 = m58;
     m66 = xj4_0;
     goto tail8;
    }
    m101 = r4.f0;
    m105 = r4.f1;
    m103 = r4.f2;
    m106 = xj4_0;
    goto tail20;
   }
   tail8:;
   {
    f32 v40 = At<f32>(G_71013BEE0C, 0);
    f32 t22 = __builtin_fabsf(m61);
    f32 m91;
    f32 m95;
    f32 m93;
    if (t22 < v40) {
     f32 t23 = __builtin_fabsf(m65);
     f32 m84;
     f32 m88;
     f32 m86;
     if (!(t23 < v40)) {
      m84 = m61;
      m88 = m65;
      m86 = m63;
     } else {
      f32 t24 = __builtin_fabsf(m63);
      f32 m77;
      f32 m81;
      f32 m79;
      if (!(t24 < v40)) {
       m77 = m61;
       m81 = m65;
       m79 = m63;
      } else {
       u64 v41 = At<u64>((void*)v1, 0x38);
       At<u32>(loc18, 0x4) = 0x0;
       u64 v42 = At<u64>((void*)m72, 0x38);
       f32 v43 = At<f32>((void*)v41, 0x3C);
       f32 v44 = At<f32>((void*)v42, 0x3C);
       f32 v45 = At<f32>((void*)v41, 0x44);
       f32 t25 = v43 - v44;
       f32 v46 = At<f32>((void*)v42, 0x44);
       f32 t26 = v45 - v46;
       At<f32>(loc18, 0x0) = t25;
       At<f32>(loc18, 0x8) = t26;
       m77 = t25;
       m81 = 0.0f;
       m79 = t26;
      }
      m84 = m77;
      m88 = m81;
      m86 = m79;
     }
     m91 = m84;
     m95 = m88;
     m93 = m86;
    } else {
     m91 = m61;
     m95 = m65;
     m93 = m63;
    }
    m101 = m91;
    m105 = m95;
    m103 = m93;
    m106 = m66;
    goto tail20;
   }
   tail9:;
   {
    m101 = 0.0f;
    m105 = 0.0f;
    m103 = 0.0f;
    m106 = r0;
    goto tail20;
   }
   tail20:;
   f32 v47 = At<f32>(G_71013BEE0C, 0);
   f32 t27 = __builtin_fabsf(m101);
   f32 m124;
   f32 m126;
   if (t27 < v47) {
    f32 t28 = __builtin_fabsf(m105);
    f32 m120;
    f32 m122;
    if (!(t28 < v47)) {
     m120 = m101;
     m122 = m103;
    } else {
     f32 t29 = __builtin_fabsf(m103);
     f32 m117;
     f32 m119;
     if (!(t29 < v47)) {
      m117 = m101;
      m119 = m103;
     } else {
      f32 t30 = -(v4);
      f32 t31 = -(v5);
      At<f32>(loc18, 0x0) = t30;
      At<f32>(loc18, 0x4) = t31;
      f32 t32 = -(v6);
      At<f32>(loc18, 0x8) = t32;
      m117 = t30;
      m119 = t32;
     }
     m120 = m117;
     m122 = m119;
    }
    m124 = m120;
    m126 = m122;
   } else {
    m124 = m101;
    m126 = m103;
   }
   u64 v48 = At<u64>(a2, 0x1A8);
   u64 v49 = At<u64>(a2, 0x1B0);
   u32 v50 = At<u32>(a2, 0x1B8);
   self->mUnkC8 = v50;
   u64 v51 = self->mUnk30;
   self->mUnkB8 = v48;
   self->mUnkC0 = v49;
   u64 v52 = (u64)(s32)At<u32>((void*)v51, 0x18);
   u64 v53 = At<u64>((void*)v51, 0x20);
   u64 t33 = (u64)(v53 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0x78u);
   u64 t34 = (u64)(v52 << 7);
   u64 m130;
   u64 m142;
   u64 m148;
   v4f m169;
   f32 m167;
   f32 m170;
   u64 m176;
   u64 m193;
   u64 m185;
   u64 m187;
   u64 m192;
   u64 m203;
   f32 m180;
   f32 m197;
   f32 m181;
   f32 m198;
   v4f m168;
   v4f m182;
   v4f m199;
   v4f m183;
   v4f m200;
   f32 m184;
   f32 m201;
   u64 m191;
   u64 m208;
   u64 m300;
   u64 m317;
   u64 m335;
   u64 m291;
   u64 m308;
   u64 m325;
   u64 m359;
   u64 m360;
   u64 m370;
   u64 m371;
   u32 m334;
   u32 m369;
   u32 m389;
   u64 m420;
   u64 m413;
   u64 m415;
   u64 m419;
   u64 m427;
   u64 m523;
   u64 m525;
   u32 m524;
   if ((u32)v52 == 0) {
    m130 = v53;
    goto tail21;
   } else {
    u64 t35 = (u64)(t34 - (v52 << 3));
    u64 l4 = t35;
    u64 l5 = v53;
    for (;;) {
     u32 v54 = At<u32>((void*)l5, 0x0);
     if (v54 == (u32)v48) {
      m130 = l5;
      goto tail21;
     } else {
      u64 t36 = (u64)(l4 - 0x78ull);
      if (l4 != 0x78ull) {
       u64 nl4 = t36;
       u64 nl5 = (u64)((u64)l5 + 0x78);
       l4 = nl4;
       l5 = nl5;
       continue;
      } else {
       goto tail22;
      }
     }
    }
   }
   tail21:;
   {
    if ((u8*)t33 == (u8*)m130) {
     goto tail22;
    } else {
     m148 = m130;
     goto tail24;
    }
   }
   tail22:;
   {
    if ((u32)v52 == 0) {
     m142 = v53;
     goto tail23;
    }
    u32 v55 = At<u32>((void*)v51, 0x28);
    u64 t37 = (u64)(t34 - (v52 << 3));
    u64 l6 = t37;
    u64 l7 = v53;
    for (;;) {
     u32 v56 = At<u32>((void*)l7, 0x0);
     if (v56 == v55) {
      m142 = l7;
      goto tail23;
     } else {
      u64 t38 = (u64)(l6 - 0x78ull);
      if (l6 != 0x78ull) {
       u64 nl6 = t38;
       u64 nl7 = (u64)((u64)l7 + 0x78);
       l6 = nl6;
       l7 = nl7;
       continue;
      } else {
       break;
      }
     }
    }
    goto tail43;
   }
   tail23:;
   {
    m148 = m142;
    goto tail24;
   }
   tail24:;
   {
    if (!((u8*)t33 == (u8*)m148)) {
     u32 t39 = __builtin_bit_cast(u32, m124);
     v4f m163;
     f32 m161;
     f32 m164;
     v4f m162;
     if ((u32)(0x7F800000u & (u32)~t39) == 0) {
      m163 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
      m161 = 0.0f;
      m164 = 0.0f;
      m162 = vsetq_lane_f32(m126, vdupq_n_f32(0), 0);
     } else {
      u32 t40 = __builtin_bit_cast(u32, m126);
      v4f m158;
      f32 m156;
      f32 m159;
      v4f m157;
      if ((u32)(0x7F800000u & (u32)~t40) == 0) {
       m158 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
       m156 = 0.0f;
       m159 = 0.0f;
       m157 = vsetq_lane_f32(m126, vdupq_n_f32(0), 0);
      } else {
       f32 t41 = __builtin_elementwise_fma(m124, m124, 0.0f);
       f32 v57 = At<f32>(G_71013BE960, 0);
       f32 t42 = __builtin_elementwise_fma(m126, m126, t41);
       v4f m153;
       f32 m151;
       f32 m154;
       v4f m152;
       if (!(t42 >= v57)) {
        m153 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m151 = 0.0f;
        m154 = 0.0f;
        m152 = vsetq_lane_f32(t42, vdupq_n_f32(0), 0);
       } else {
        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m124, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f64 t44 = __builtin_bit_cast(f64, (u64)t40);
        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
        v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t43), 1));
        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));
        v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
        v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
        v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
        v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
        v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
        f32 t58 = vgetq_lane_f32(t57, 2);
        f32 t59 = vgetq_lane_f32(t57, 1);
        m153 = t57;
        m151 = t59;
        m154 = t58;
        m152 = t53;
       }
       m158 = m153;
       m156 = m151;
       m159 = m154;
       m157 = m152;
      }
      m163 = m158;
      m161 = m156;
      m164 = m159;
      m162 = m157;
     }
     m169 = m163;
     m167 = m161;
     m170 = m164;
     m176 = m148;
     m168 = m162;
     goto tail25;
    }
    goto tail43;
   }
   tail25:;
   {
    u64 v58 = At<u64>(a2, 0x434);
    self->mUnkD0 = vgetq_lane_f32(m169, 0);
    self->mUnkD4 = m167;
    self->mUnkD8 = m170;
    self->mUnkE0 = m176;
    self->mUnkE8 = (u32)v58;
    u64 t60 = (u64)(v58 >> 32);
    self->mUnkEC = (u8)(u32)t60;
    u64 v59 = self->mUnk20;
    f32 v60 = At<f32>((void*)m176, 0x6C);
    self->mUnkF0 = v60;
    u64 v61 = At<u64>((void*)v59, 0xF0);
    u64 v62 = (u64)(s32)At<u32>((void*)v59, 0xE8);
    if ((u32)v62 == 0) {
     m193 = v61;
     m185 = v62;
     m187 = v61;
     m192 = v59;
     m180 = v60;
     m181 = m167;
     m182 = m168;
     m183 = m169;
     m184 = m170;
     m191 = m176;
     goto tail26;
    }
    u64 t61 = (u64)(v62 << 2);
    u64 l8 = v61;
    u64 l9 = t61;
    for (;;) {
     u32 v63 = At<u32>((void*)l8, 0x0);
     if (v63 == 0x7BC4824Bu) {
      m193 = v61;
      m185 = v62;
      m187 = l8;
      m192 = v59;
      m180 = v60;
      m181 = m167;
      m182 = m168;
      m183 = m169;
      m184 = m170;
      m191 = m176;
      goto tail26;
     } else {
      u64 t62 = (u64)(l9 - 0x4ull);
      if (l9 != 0x4ull) {
       u64 nl8 = (u64)((u64)l8 + 0x4);
       u64 nl9 = t62;
       l8 = nl8;
       l9 = nl9;
       continue;
      } else {
       break;
      }
     }
    }
    m203 = (u64)(u64)G_71013CE3C0;
    m197 = v60;
    m198 = m167;
    m199 = m168;
    m200 = m169;
    m201 = m170;
    m208 = m176;
    goto tail27;
   }
   tail26:;
   {
    u64 t63 = (u64)&((f32*)(m193))[m185];
    u64 m194;
    if ((u8*)t63 == (u8*)m187) {
     m194 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v64 = At<u64>((void*)m192, 0xB0);
     u64 t64 = (u64)(m187 - m193);
     u64 t65 = (u64)(v64 + t64);
     m194 = t65;
    }
    m203 = m194;
    m197 = m180;
    m198 = m181;
    m199 = m182;
    m200 = m183;
    m201 = m184;
    m208 = m191;
    goto tail27;
   }
   tail27:;
   {
    u32 v65 = At<u32>((void*)m203, 0x0);
    u64 m275;
    if ((u32)(v65 + 0x1u) == 0) {
     m275 = m106;
    } else {
     u64 t66 = (u64)((u64)v65 & 0x1FFFFull);
     u64 t68 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t66];
     u64 v66 = At<u64>((void*)t68, 0x0);
     u64 m260;
     if (v66 == 0) {
      m260 = m106;
     } else {
      u32 v67 = At<u32>((void*)v66, 0x18);
      u64 m245;
      if (v67 != v65) {
       m245 = m106;
      } else {
       u32 v68 = (u32)At<u8>((void*)v66, 0x1C);
       u32 t69 = (u32)(v68 & 0x6u);
       u64 m230;
       if (t69 != 0x2u) {
        m230 = m106;
       } else {
        u64 v69 = At<u64>((void*)v66, 0x0);
        u64 v70 = At<u64>((void*)v69, 0x10);
        u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v70)(v66, m197, m198, vgetq_lane_f32(m199, 0), vgetq_lane_f32(m200, 0), m201);
        u64 m222;
        if ((u32)r5 != 0x7BC4824Bu) {
         m222 = r5;
        } else {
         u32 v71 = (u32)At<u8>((void*)v66, 0x664);
         u64 m215;
         if (v71 == 0) {
          m215 = r5;
         } else {
          self->mUnkB4 = 0x2;
          u64 r6 = Fn_710088677C(v66, a1, 1.0f);
          m215 = r6;
         }
         m222 = m215;
        }
        m230 = m222;
       }
       m245 = m230;
      }
      m260 = m245;
     }
     m275 = m260;
    }
    m300 = m208;
    m291 = m275;
    goto tail28;
   }
   tail28:;
   {
    f32 v72 = self->mUnkF0;
    if (!(v72 > 0.0f)) {
     m317 = m300;
     m308 = m291;
     goto tail29;
    } else {
     u64 v73 = self->mUnkE0;
     f32 v74 = At<f32>((void*)v73, 0x68);
     if (v74 <= 0.0f) {
      m317 = m300;
      m308 = m291;
      goto tail29;
     } else {
      m335 = v73;
      m325 = m291;
      m334 = 0x1;
      goto tail30;
     }
    }
   }
   tail29:;
   {
    u32 v75 = (u32)At<u8>((void*)m317, 0x76);
    if (v75 == 0) {
     goto tail42;
    } else {
     u64 v76 = self->mUnkE0;
     m335 = v76;
     m325 = m308;
     m334 = 0x0;
     goto tail30;
    }
   }
   tail30:;
   {
    u64 v77 = self->mUnk90;
    u64 v78 = (u64)(s32)self->mUnk88;
    u64 t70 = (u64)(v77 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x14u);
    u64 m344;
    if ((s32)(u32)v78 < (s32)0x1u) {
     m344 = v77;
    } else {
     u64 t71 = (u64)&((f32*)(v78))[v78];
     u32 v79 = At<u32>((void*)m335, 0x0);
     u64 t72 = (u64)(t71 << 2);
     u64 t73 = (u64)(((unsigned __int128)(u64)t72 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
     u64 t74 = (u64)(t73 >> 4);
     u64 m338;
     u64 l10 = m325;
     u64 l11 = v77;
     u64 l12 = t74;
     u64 l13 = 0x0;
     for (;;) {
      u64 t75 = (u64)(l12 >> 1);
      u64 t76 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l12 >> 1));
      u64 t78 = (u64)(l11 + t75 * 0x14ull);
      u32 v80 = At<u32>((void*)t78, 0x0);
      u64 t79 = (u64)(t75);
      if ((v80 < v79))  // cold
          t79 = (u64)((u64)((u64)(l12 + t76)));  // cold
      u64 t80 = (u64)((v80 < v79) ? (u64)((u64)t78 + 0x14) : l11);
      if ((s64)t79 > (s64)0x0ull) {
       u64 nl10 = t76;
       u64 nl11 = t80;
       u64 nl12 = t79;
       u64 nl13 = t75;
       l10 = nl10;
       l11 = nl11;
       l12 = nl12;
       l13 = nl13;
       continue;
      } else {
       m338 = t80;
       break;
      }
     }
     m344 = m338;
    }
    m359 = t70;
    m360 = m344;
    m370 = m335;
    m371 = v77;
    m369 = m334;
    goto tail31;
   }
   tail31:;
   {
    if ((u8*)m360 == (u8*)m359) {
     m389 = m369;
     goto tail32;
    } else {
     u32 v81 = At<u32>((void*)m370, 0x0);
     u32 v82 = At<u32>((void*)m360, 0x0);
     if (v81 >= v82) {
      u64 v83 = self->mUnkA0;
      if (v83 == 0) {
       m389 = m369;
       goto tail32;
      } else {
       u64 t81 = (u64)(m360 - m371);
       u64 t82 = (u64)(t81 >> 2);
       u64 t83 = (u64)(v83 + t82 * 0x3333333333333340ull);
       new ((loc18 + 0x10)) Result(Fn_StartDefaultStream7F3F80(self, t83));
       u64 t84 = (u64)(t83 + 0x20ull);
       new ((loc18 + 0x10)) Result(Fn_StartDefaultStream7F3F80(self, t84));
       if (((m369 >> 0) & 1) != 0) {
        goto tail33;
       } else {
        goto tail42;
       }
      }
     } else {
      m389 = m369;
      goto tail32;
     }
    }
   }
   tail32:;
   {
    if (m389 == 0) {
     goto tail42;
    } else {
     goto tail33;
    }
   }
   tail33:;
   {
    u64 r9 = Fn_7100886874(self, a1);
    u32 t85 = (u32)((u32)r9 & 0x1u);
    At<u8>(self, 0x110) = (u8)t85;
    if ((((u32)r9 >> 0) & 1) == 0) {
     self->mUnkCC = 0x0;
     goto tail40;
    } else {
     u64 v84 = self->mUnk20;
     u64 v85 = At<u64>((void*)v84, 0xF0);
     u64 v86 = (u64)(s32)At<u32>((void*)v84, 0xE8);
     if ((u32)v86 == 0) {
      m420 = v85;
      m413 = v86;
      m415 = v85;
      m419 = v84;
      goto tail34;
     }
     u64 t86 = (u64)(v86 << 2);
     u64 l14 = v85;
     u64 l15 = t86;
     for (;;) {
      u32 v87 = At<u32>((void*)l14, 0x0);
      if (v87 == 0x48DC4314u) {
       m420 = v85;
       m413 = v86;
       m415 = l14;
       m419 = v84;
       goto tail34;
      } else {
       u64 t87 = (u64)(l15 - 0x4ull);
       if (l15 != 0x4ull) {
        u64 nl14 = (u64)((u64)l14 + 0x4);
        u64 nl15 = t87;
        l14 = nl14;
        l15 = nl15;
        continue;
       } else {
        break;
       }
      }
     }
     m427 = (u64)(u64)G_71013CE3C0;
     goto tail35;
    }
   }
   tail34:;
   {
    u64 t88 = (u64)&((f32*)(m420))[m413];
    u64 m421;
    if ((u8*)t88 == (u8*)m415) {
     m421 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v88 = At<u64>((void*)m419, 0xB0);
     u64 t89 = (u64)(m415 - m420);
     u64 t90 = (u64)(v88 + t89);
     m421 = t90;
    }
    m427 = m421;
    goto tail35;
   }
   tail35:;
   {
    u32 v89 = At<u32>((void*)m427, 0x0);
    if (!((u32)(v89 + 0x1u) == 0)) {
     u64 t91 = (u64)((u64)v89 & 0x1FFFFull);
     u64 t93 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t91];
     u64 v90 = At<u64>((void*)t93, 0x0);
     if (!(v90 == 0)) {
      u32 v91 = At<u32>((void*)v90, 0x18);
      if (!(v91 != v89)) {
       u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
       u32 t94 = (u32)(v92 & 0x6u);
       if (!(t94 != 0x2u)) {
        u64 v93 = At<u64>((void*)v90, 0x0);
        u64 v94 = At<u64>((void*)v93, 0x10);
        u64 r10 = ((u64 (*)(u64))v94)(v90);
        if (!((u32)r10 != 0x48DC4314u)) {
         u64 v95 = At<u64>((void*)v90, 0x0);
         u64 v96 = At<u64>((void*)v95, 0x10);
         u64 r11 = ((u64 (*)(u64))v96)(v90);
         if (!((u32)r11 != 0x48DC4314u)) {
          u32 v97 = (u32)At<u8>((void*)v90, 0x3D7);
          if (!(v97 == 0)) {
           At<u8>(self, 0x112) = 0x1;
          }
         }
        }
       }
      }
     }
    }
    goto tail36;
   }
   tail36:;
   {
    u64 v98 = self->mUnk20;
    u32 v99 = At<u32>(G_7101A0A584, 0);
    u32 v100 = self->mUnk18;
    At<u32>(loc18, 0x10) = v100;
    u64 v101 = At<u64>((void*)v98, 0x38);
    At<u8>(loc18, 0x44) = 0x1;
    Fn_memcpy((loc18 + 0x14), v101, 0x30);
    At<u64>(loc18, 0x48) = 0x0;
    At<void*>(loc18, 0x50) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v102 = self->mUnk10;
    u64 v103 = (u64)(s32)At<u32>((void*)v102, 0x30);
    if (!((u32)v103 == 0)) {
     u64 v104 = At<u64>((void*)v102, 0x38);
     u64 t99 = (u64)(v103 << 6);
     u64 l16 = v104;
     u64 l17 = t99;
     for (;;) {
      u32 v105 = At<u32>((void*)l16, 0x0);
      if (v105 == v99) {
       Fn_FireConnection(self, a1, l16, (loc18 + 0x48), (loc18 + 0x10));
      }
      m523 = l16;
      m525 = l17;
      m524 = v99;
      goto tail37;
     }
    }
    goto tail38;
   }
   tail37:;
   {
    u64 t100 = (u64)(m525 - 0x40ull);
    if (m525 != 0x40ull) {
     u64 l18 = (u64)((u64)m523 + 0x40);
     u64 l19 = t100;
     for (;;) {
      u32 v106 = At<u32>((void*)l18, 0x0);
      if (v106 == m524) {
       Fn_FireConnection(self, a1, l18, (loc18 + 0x48), (loc18 + 0x10));
      }
      u64 t101 = (u64)(l19 - 0x40ull);
      if (l19 != 0x40ull) {
       u64 nl18 = (u64)((u64)l18 + 0x40);
       u64 nl19 = t101;
       l18 = nl18;
       l19 = nl19;
       continue;
      } else {
       break;
      }
     }
    }
    goto tail38;
   }
   tail38:;
   {
    u64 v107 = At<u64>(loc18, 0x50);
    u32 m561;
    u32 t103 = __atomic_sub_fetch((u32*)((u8*)v107 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m561 = t103;
    if ((s32)m561 <= (s32)0x0u) {
     u64 v108 = At<u64>(loc18, 0x50);
     u64 v109 = At<u64>((void*)v108, 0x0);
     u64 v110 = At<u64>((void*)v109, 0x8);
     ((void (*)(u64))v110)(v108);
    }
    goto tail39;
   }
   tail39:;
   {
    u32 v111 = (u32)At<u8>(self, 0x110);
    self->mUnkCC = 0x0;
    if (v111 == 0) {
     goto tail40;
    } else {
     self->mUnk108 = 0x0;
     goto tail41;
    }
   }
   tail40:;
   {
    u32 v112 = (u32)At<u8>(self, 0x112);
    if (v112 != 0) {
     goto tail41;
    }
    goto tail43;
   }
   tail41:;
   {
    u64 v113 = self->mUnk30;
    f32 v114 = At<f32>((void*)v113, 0x80);
    self->mUnk10C = v114;
    goto tail43;
   }
   tail42:;
   {
    u32 v115 = self->mUnkCC;
    if (!(v115 != 0)) {
     At<u32>(self, 0x110) = 0x0;
     self->mUnk108 = 0x0;
     self->mUnkCC = 0xFFFFFFFF;
    }
    goto tail43;
   }
   tail43:;
   goto tail56;
  }
  tail2:;
  {
   f32 t106 = -(v4);
   f32 t107 = -(v5);
   At<f32>(loc18, 0x0) = t106;
   At<f32>(loc18, 0x4) = t107;
   f32 t108 = -(v6);
   At<f32>(loc18, 0x8) = t108;
  }
  tail56:;
  f32 v116 = At<f32>(loc18, 0x0);
  u32 t109 = __builtin_bit_cast(u32, v116);
  v4f m718;
  f32 m714;
  f32 m715;
  if ((u32)(0x7F800000u & (u32)~t109) == 0) {
   m718 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m714 = 0.0f;
   m715 = 0.0f;
  } else {
   f32 v117 = At<f32>(loc18, 0x8);
   u32 t110 = __builtin_bit_cast(u32, v117);
   v4f m713;
   f32 m709;
   f32 m710;
   if ((u32)(0x7F800000u & (u32)~t110) == 0) {
    m713 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    m709 = 0.0f;
    m710 = 0.0f;
   } else {
    f32 t111 = __builtin_elementwise_fma(v116, v116, 0.0f);
    f32 t112 = __builtin_elementwise_fma(v117, v117, t111);
    f32 v118 = At<f32>(G_71013BE960, 0);
    v4f m708;
    f32 m704;
    f32 m705;
    if (!(t112 >= v118)) {
     m708 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
     m704 = 0.0f;
     m705 = 0.0f;
    } else {
     f64 t113 = __builtin_bit_cast(f64, (u64)t110);
     v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v116, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
     v4f t116 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t114), 1));
     v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t118 = vcombine_f32(vget_low_f32(vaddq_f32(t117, t115)), vdup_n_f32(0));
     v4f t119 = vcombine_f32(vpadd_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
     v4f t120 = vcombine_f32(vrsqrte_f32(vget_low_f32(t119)), vdup_n_f32(0));
     v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
     v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
     v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
     v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
     v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t124)), vdup_n_f32(0));
     v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
     v4f t127 = vmulxq_laneq_f32(t116, t126, 0);
     f32 t128 = vgetq_lane_f32(t127, 2);
     f32 t129 = vgetq_lane_f32(t127, 1);
     m708 = t127;
     m704 = t129;
     m705 = t128;
    }
    m713 = m708;
    m709 = m704;
    m710 = m705;
   }
   m718 = m713;
   m714 = m709;
   m715 = m710;
  }
  f32 t130 = vgetq_lane_f32(m718, 0) * vgetq_lane_f32(m718, 0);
  f32 t131 = __builtin_elementwise_fma(m714, m714, t130);
  f32 t132 = __builtin_elementwise_fma(m715, m715, t131);
  v4f t133 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  f32 m720;
  if (!(t132 > 0.0f)) {
   m720 = 0.0f;
  } else {
   f64 v119 = At<f64>(G_71013BF2E0, 0);
   v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), t133, 0);
   v4f t135 = vcombine_f32(vget_low_f32(vmaxq_f32(t134, vreinterpretq_f32_f64(vsetq_lane_f64(v119, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t136 = vcombine_f32(vrsqrte_f32(vget_low_f32(t135)), vdup_n_f32(0));
   v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
   v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
   v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
   v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
   v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t140)), vdup_n_f32(0));
   v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
   f32 t143 = t132 * vgetq_lane_f32(t142, 0);
   m720 = t143;
  }
  f32 t144 = -(m715);
  f32 t145 = v4 * v4;
  f32 t146 = __builtin_elementwise_fma(v5, v5, t145);
  f32 t147 = __builtin_elementwise_fma(v6, v6, t146);
  v4f m775;
  f32 m772;
  if (!(t147 > 0.0f)) {
   m775 = m718;
   m772 = 0.0f;
  } else {
   v4f m751;
   f32 m748;
   if (!(m720 > 1.1920928955078125e-07f)) {
    m751 = m718;
    m748 = 0.0f;
   } else {
    v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0), t133, 0);
    f64 v120 = At<f64>(G_71013BF2E0, 0);
    v4f t149 = vcombine_f32(vget_low_f32(vmaxq_f32(t148, vreinterpretq_f32_f64(vsetq_lane_f64(v120, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t150 = vcombine_f32(vrsqrte_f32(vget_low_f32(t149)), vdup_n_f32(0));
    v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
    v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
    v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
    v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
    v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t154)), vdup_n_f32(0));
    v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
    f32 t157 = t147 * vgetq_lane_f32(t156, 0);
    v4f m727;
    f32 m725;
    if (!(t157 > 1.1920928955078125e-07f)) {
     m727 = m718;
     m725 = 0.0f;
    } else {
     f32 t158 = -(vgetq_lane_f32(m718, 0));
     f32 t159 = -(m714);
     f32 t160 = m720 * t157;
     f32 t161 = v5 * t159;
     f32 t162 = __builtin_elementwise_fma(t158, v4, t161);
     At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m718), 0);
     At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m718), 1);
     f32 t163 = __builtin_elementwise_fma(t144, v6, t162);
     f32 t164 = t163 / t160;
     f32 t165 = -1.0f - t164;
     f32 t166 = (t165 >= 0.0f) ? -1.0f : t164;
     f32 t167 = t166 + -1.0f;
     f32 t168 = (t167 >= 0.0f) ? 1.0f : t166;
     f32 r16 = Fn_acosf(JUNK_X(0), t168);
     u64 v121 = At<u64>(loc0, 0x0);
     u64 v122 = At<u64>(loc0, 0x8);
     f32 t169 = r16 * 0.5f;
     f32 v123 = At<f32>(G_71013BEA70, 0);
     f32 t170 = t169 * v123;
     m727 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122)));
     m725 = t170;
    }
    m751 = m727;
    m748 = m725;
   }
   m775 = m751;
   m772 = m748;
  }
  f32 t171 = v6 * vgetq_lane_f32(m775, 0);
  f32 t172 = __builtin_elementwise_fma(t144, v4, t171);
  f32 t173 = -(m772);
  f32 t174 = (t172 > 0.0f) ? t173 : m772;
  At<f32>(loc18, 0x10) = t174;
  f32 t175 = t174 * 360.0f;
  u32 m798;
  if ((t175 >= -45.0f) ? !(t175 <= 45.0f) : 1) {
   u32 m796;
   if ((t175 < -45.0f) ? t175 >= -135.0f : 0) {
    m796 = 0x4;
   } else {
    u32 m794;
    if ((t175 > 45.0f) ? t175 <= 135.0f : 0) {
     m794 = 0x3;
    } else {
     m794 = 0x2;
    }
    m796 = m794;
   }
   m798 = m796;
  } else {
   m798 = 0x1;
  }
  self->mUnkB0 = m798;
  f32 v124 = At<f32>(a2, 0x3DC);
  f32 v125 = At<f32>(G_71013BEEAC, 0);
  At<f32>(loc18, 0x48) = v124;
  f32 t176 = __builtin_fabsf(v124);
  if (!(t176 < v125)) {
   Fn_7100886714(self);
   At<u32>(loc14, 0x0) = 0x3F800000;
   Fn_71008867D4((u8*)self + 0x78, (loc18 + 0x0), (loc18 + 0x10), (loc14 + 0x0), (loc18 + 0x48));
  }
  return 0x1;
 } else {
  return 0x0;
 }
}
