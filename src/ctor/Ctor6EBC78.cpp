// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101A04D28[] __asm__("g_7101A04D28");
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_7100195890(u64, void*, void*, void*, void*) __asm__("Fn_7100195890");
u64 Fn_71006993B0(void*, u64) __asm__("Fn_71006993B0");
u64 Fn_71006EC478(void*, u64, void*) __asm__("Fn_71006EC478");
u64 Fn_71006EC5A0(u64, void*, void*) __asm__("Fn_71006EC5A0");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6EBC78 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x48];
 u32 mUnk80;  // 0x80
 u8 mPad84[0x34];
 u32 mUnkB8;  // 0xB8
 u8 mUnkBC;  // 0xBC
 u8 mPadBD[0x4F];
 u32 mUnk10C;  // 0x10C
 u8 mPad110[0x8];
 u64 mUnk118;  // 0x118
 u32 mUnk120;  // 0x120
 u8 mUnk124;  // 0x124
 u8 mPad125[0x4F];
 u32 mUnk174;  // 0x174
 u8 mPad178[0x8];
 u64 mUnk180;  // 0x180
 f32 mUnk188;  // 0x188
 f32 mUnk18C;  // 0x18C
 f32 mUnk190;  // 0x190
 f32 mUnk194;  // 0x194
 f32 mUnk198;  // 0x198
 f32 mUnk19C;  // 0x19C
 f32 mUnk1A0;  // 0x1A0
 f32 mUnk1A4;  // 0x1A4
 f32 mUnk1A8;  // 0x1A8
 f32 mUnk1AC;  // 0x1AC
 f32 mUnk1B0;  // 0x1B0
 f32 mUnk1B4;  // 0x1B4
 u32 mUnk1B8;  // 0x1B8
 u8 mUnk1BC;  // 0x1BC
 u8 mUnk1BD;  // 0x1BD
};

u64 Init6EBC78(Obj6EBC78* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71006EBC78
u64 Init6EBC78(Obj6EBC78* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
 alignas(16) u8 frame[0x250];
 u32 v0 = (u32)self->mUnk1BC;
 self->mUnk1BD = 0x0;
 u64 m631;
 if (v0 == 0) {
  m631 = (u64)(u64)self;
 } else {
  u32 v1 = self->mUnk80;
  u64 m593;
  if (v1 == 0) {
   m593 = (u64)(u64)self;
  } else {
   u32 v2 = self->mUnk1B8;
   u64 v3 = self->mUnk20;
   u64 m185;
   f32 m200;
   f32 m201;
   f32 m202;
   f32 m203;
   if ((u32)(v2 + 0x1u) == 0) {
    u64 v4 = At<u64>((void*)v3, 0x38);
    m185 = v4;
    goto tail0;
   }
   {
    u32 v5 = At<u32>((void*)v3, 0xF8);
    u64 m10;
    u64 m5;
    u64 m7;
    u64 m16;
    u64 m124;
    u64 m149;
    f32 m156;
    f32 m157;
    f32 m158;
    f32 m159;
    if (v5 == 0) {
     goto tail1;
    } else {
     u64 v6 = At<u64>((void*)v3, 0x120);
     u64 v7 = At<u64>((void*)v6, 0x0);
     if (v7 == 0) {
      goto tail1;
     } else {
      m124 = v7;
      goto tail4;
     }
    }
    tail1:;
    {
     u64 v8 = At<u64>((void*)v3, 0xD0);
     u64 v9 = (u64)(s32)At<u32>((void*)v3, 0xC8);
     if ((u32)v9 == 0) {
      m10 = v8;
      m5 = v9;
      m7 = v8;
      goto tail2;
     }
     u64 t0 = (u64)(v9 << 2);
     u64 l0 = v8;
     u64 l1 = t0;
     for (;;) {
      u32 v10 = At<u32>((void*)l0, 0x0);
      if (v10 == 0xDF31EC16u) {
       m10 = v8;
       m5 = v9;
       m7 = l0;
       goto tail2;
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
     m16 = (u64)(u64)G_71013CE3C0;
     goto tail3;
    }
    tail2:;
    {
     u64 t2 = (u64)&((f32*)(m10))[m5];
     u64 m11;
     if (m7 != t2) {
      u64 v11 = At<u64>((void*)v3, 0xB0);
      u64 t3 = (u64)(m7 - m10);
      u64 t4 = (u64)(v11 + t3);
      m11 = t4;
     } else {
      m11 = (u64)(u64)G_71013CE3C0;
     }
     m16 = m11;
     goto tail3;
    }
    tail3:;
    {
     u32 v12 = At<u32>((void*)m16, 0x0);
     f32 m96;
     f32 m97;
     f32 m98;
     f32 m99;
     if ((u32)(v12 + 0x1u) == 0) {
      m96 = f4;
      m97 = f5;
      m98 = f6;
      m99 = f7;
     } else {
      u64 t5 = (u64)((u64)v12 & 0x1FFFFull);
      u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
      u64 t7 = (u64)((u8*)t6) + 0x570160ull;
      u64 v13 = At<u64>((void*)t7, 0x0);
      f32 m73;
      f32 m74;
      f32 m75;
      f32 m76;
      if (v13 == 0) {
       m73 = f4;
       m74 = f5;
       m75 = f6;
       m76 = f7;
      } else {
       u32 v14 = At<u32>((void*)v13, 0x18);
       f32 m50;
       f32 m51;
       f32 m52;
       f32 m53;
       if (v14 != v12) {
        m50 = f4;
        m51 = f5;
        m52 = f6;
        m53 = f7;
       } else {
        u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
        u32 t8 = (u32)(v15 & 0x6u);
        f32 m27;
        f32 m28;
        f32 m29;
        f32 m30;
        if (t8 != 0x2u) {
         m27 = f4;
         m28 = f5;
         m29 = f6;
         m30 = f7;
        } else {
         u64 v16 = At<u64>((void*)v13, 0x0);
         u64 v17 = At<u64>((void*)v16, 0x10);
         u64 r0 = ((u64 (*)(u64))v17)(v13);
         if (!((u32)r0 != 0xDF31EC16u)) {
          u64 v18 = At<u64>((void*)v13, 0x148);
          if (v18 != 0) {
           m124 = v18;
           goto tail4;
          }
         }
         m27 = 0.0f;
         m28 = 0.0f;
         m29 = 0.0f;
         m30 = 0.0f;
        }
        m50 = m27;
        m51 = m28;
        m52 = m29;
        m53 = m30;
       }
       m73 = m50;
       m74 = m51;
       m75 = m52;
       m76 = m53;
      }
      m96 = m73;
      m97 = m74;
      m98 = m75;
      m99 = m76;
     }
     m156 = m96;
     m157 = m97;
     m158 = m98;
     m159 = m99;
     goto tail7;
    }
    tail4:;
    {
     u64 v19 = At<u64>((void*)m124, 0x0);
     u64 v20 = At<u64>((void*)v19, 0x90);
     u64 r1 = ((u64 (*)(u64))v20)(m124);
     if (!(r1 == 0)) {
      u64 v21 = self->mUnk30;
      u32 v22 = (u32)At<u8>((void*)v21, 0x64);
      if (!(v22 == 0)) {
       Fn_71000A79A0(r1);
      }
      m149 = r1;
      goto tail5;
     }
     m156 = 0.0f;
     m157 = 0.0f;
     m158 = 0.0f;
     m159 = 0.0f;
     goto tail7;
    }
    tail5:;
    {
     u32 v23 = self->mUnk1B8;
     new ((frame + 0x10)) Result(Fn_NodeMatrixA7714(m149, (u64)v23));
     m185 = (u64)(u64)(frame + 0x10);
     goto tail0;
    }
    tail7:;
    m200 = m156;
    m201 = m157;
    m202 = m158;
    m203 = m159;
    goto tail9;
   }
   tail0:;
   {
    Fn_memcpy((u8*)self + 0x188, m185, 0x30);
    m200 = 0.0f;
    m201 = 0.0f;
    m202 = 0.0f;
    m203 = 0.0f;
   }
   tail9:;
   At<u32>(frame, 0x10) = 0x0;
   u64 t9 = (u64)(a1) + 0x6F0268ull;
   u64 v24 = At<u64>((void*)t9, 0x0);
   At<u8>(frame, 0x14) = 0x0;
   At<u32>(frame, 0x18) = 0x0;
   u64 v25 = At<u64>((void*)v24, 0x7B0);
   At<u64>(frame, 0x220) = 0x0;
   At<u64>(frame, 0x228) = 0x0;
   At<void*>(frame, 0x230) = (frame + 0x1C);
   u64 v26 = At<u64>(G_7101A04D28, 0);
   u64 v27 = At<u64>(G_7101A04D28, 0x8);
   u64 t10 = (u64)(v26 | v27);
   u64 m246;
   f32 m242;
   f32 m243;
   f32 m244;
   f32 m245;
   if (t10 == 0) {
    m246 = v25;
    m242 = m200;
    m243 = m201;
    m244 = m202;
    m245 = m203;
   } else {
    u64 v28 = self->mUnk20;
    u64 v29 = At<u64>((void*)v28, 0x38);
    new ((frame + 0x238)) Result(Fn_GuidSharedMap_Find(v25, G_7101A04D28));
    u64 v30 = At<u64>(frame, 0x238);
    u64 m225;
    if (v30 == 0) {
     m225 = v30;
    } else {
     u64 r6 = Fn_7100195890(v30, (u8*)self + 0x80, (u8*)self + 0x188, (u8*)v29 + 0x30, (frame + 0x10));
     m225 = r6;
    }
    u64 v31 = At<u64>(frame, 0x240);
    u32 m228;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m228 = t12;
    u64 m233;
    if ((s32)m228 <= (s32)0x0u) {
     u64 v32 = At<u64>(frame, 0x240);
     u64 v33 = At<u64>((void*)v32, 0x0);
     u64 v34 = At<u64>((void*)v33, 0x8);
     u64 r7 = ((u64 (*)(u64))v34)(v32);
     m233 = r7;
    } else {
     m233 = m225;
    }
    m246 = m233;
    m242 = 0.0f;
    m243 = 0.0f;
    m244 = 0.0f;
    m245 = 0.0f;
   }
   u64 v35 = self->mUnk30;
   f32 v36 = At<f32>(G_71013BEF24, 0);
   f32 v37 = At<f32>(G_71013BED30, 0);
   f32 v38 = At<f32>((void*)v35, 0x5C);
   f32 t15 = v38 * v36;
   f32 t16 = __builtin_fabsf(t15);
   f32 m262;
   f32 m264;
   f32 m265;
   f32 m266;
   if (t16 <= v37) {
    m262 = t15;
    m264 = m242;
    m265 = m243;
    m266 = m244;
   } else {
    f32 v39 = At<f32>(G_71013BEE04, 0);
    f32 v40 = At<f32>(G_71013BEC34, 0);
    f32 t17 = t15 * v39;
    f32 t18 = __builtin_bit_cast(f32, (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17));
    f32 t19 = (f32)__builtin_bit_cast(s32, t18);
    f32 t20 = __builtin_elementwise_fma(t19, v40, t15);
    f32 t21 = t20 + v40;
    f32 v41 = At<f32>(G_71013BE478, 0);
    f32 v42 = At<f32>(G_71013BEB2C, 0);
    f32 t22 = t20 + v41;
    f32 t23 = t20 + v42;
    f32 t24 = v42 - t20;
    f32 t25 = (t24 >= 0.0f) ? t22 : t20;
    f32 t26 = (t23 >= 0.0f) ? t21 : t25;
    m262 = t26;
    m264 = t22;
    m265 = t24;
    m266 = t23;
   }
   f32 v43 = At<f32>((void*)v35, 0x60);
   f32 t27 = v43 * v36;
   f32 t28 = __builtin_fabsf(t27);
   f32 m267;
   f32 m270;
   f32 m271;
   if (t28 <= v37) {
    m267 = t27;
    m270 = m264;
    m271 = m265;
   } else {
    f32 v44 = At<f32>(G_71013BEE04, 0);
    f32 v45 = At<f32>(G_71013BEC34, 0);
    f32 t29 = t27 * v44;
    f32 t30 = __builtin_bit_cast(f32, (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29));
    f32 t31 = (f32)__builtin_bit_cast(s32, t30);
    f32 t32 = __builtin_elementwise_fma(t31, v45, t27);
    f32 t33 = t32 + v45;
    f32 v46 = At<f32>(G_71013BE478, 0);
    f32 v47 = At<f32>(G_71013BEB2C, 0);
    f32 t34 = t32 + v46;
    f32 t35 = t32 + v47;
    f32 t36 = v47 - t32;
    f32 t37 = (t36 >= 0.0f) ? t34 : t32;
    f32 t38 = (t35 >= 0.0f) ? t33 : t37;
    m267 = t38;
    m270 = t36;
    m271 = t35;
   }
   u64 v48 = (u64)(s32)At<u32>(frame, 0x10);
   f32 m484;
   f32 m485;
   f32 m486;
   f32 m487;
   u64 m490;
   if ((u32)v48 != 0) {
    f32 t39 = m262 * m262;
    f32 v49 = At<f32>(G_71013BE5A4, 0);
    u64 v50 = At<u64>(frame, 0x230);
    f32 v51 = At<f32>(G_71013BE69C, 0);
    f32 v52 = At<f32>(G_71013BE6E4, 0);
    u64 t40 = (u64)&((f32*)(v50))[v48];
    f32 v53 = self->mUnk1B4;
    f32 t41 = t39 * t39;
    f32 t42 = __builtin_elementwise_fma(t39, v49, 1.0f);
    f32 v54 = At<f32>(G_71013BEE0C, 0);
    f32 t43 = __builtin_elementwise_fma(t41, v51, t42);
    f32 t44 = t39 * t41;
    f32 t45 = __builtin_elementwise_fma(t44, v52, t43);
    f32 t46 = t39 * t44;
    f32 v55 = At<f32>(G_71013BEF78, 0);
    f32 t47 = __builtin_elementwise_fma(t46, v55, t45);
    f32 v56 = self->mUnk194;
    f32 v57 = self->mUnk1A4;
    At<f32>(frame, 0x8) = v57;
    At<f32>(frame, 0xC) = v56;
    f32 t48 = m267 * m267;
    f32 t49 = t47 * t47;
    f32 t50 = -(t47 * t47);
    f32 t51 = t48 * t48;
    f32 t52 = __builtin_elementwise_fma(t48, v49, 1.0f);
    f32 t53 = t48 * t51;
    f32 t54 = __builtin_elementwise_fma(t51, v51, t52);
    f32 t55 = t48 * t53;
    f32 t56 = __builtin_elementwise_fma(t53, v52, t54);
    f32 t57 = __builtin_elementwise_fma(t55, v55, t56);
    f32 t58 = t57 * t57;
    f32 t59 = -(t57 * t57);
    f32 m452;
    f32 m453;
    f32 m454;
    f32 m455;
    u64 m456;
    f32 l2 = t48;
    u64 l3 = m246;
    u64 l4 = v50;
    u64 l5 = (u64)(u64)G_71013BE000;
    for (;;) {
     u32 v58 = self->mUnkB8;
     u64 t60 = (u64)(s32)v58;
     u32 v59 = At<u32>((void*)l4, 0x0);
     u32 v60 = (u32)self->mUnkBC;
     At<u32>(frame, 0x238) = v59;
     u64 t61 = (u64)(t60 + 0x1ull);
     u64 m275;
     u32 m284;
     u64 m287;
     u64 m285;
     u32 m286;
     u64 m281;
     u64 m273;
     if (v60 != 0) {
      u64 v61 = (u64)(s32)self->mUnk10C;
      if (!(t61 <= v61)) {
       u64 t62 = (u64)(v61 << 1);
       m275 = t62;
       goto tail10;
      }
      m273 = v61;
     } else {
      if (t61 > 0x10ull) {
       m275 = 0x20;
       goto tail10;
      }
      m273 = (u64)v60;
     }
     m284 = v58;
     m287 = t60;
     m285 = m273;
     m286 = v59;
     m281 = l3;
     goto tail11;
     tail10:;
     {
      u64 t63 = (u64)((m275 > 0x1ull) ? m275 : 0x0ull + 1);
      u64 l6 = t63;
      for (;;) {
       u64 t64 = (u64)(l6 << 1);
       if (l6 < t61) {
        l6 = t64;
        continue;
       } else {
        break;
       }
      }
      u64 r8 = Fn_71006993B0((u8*)self + 0xB8, l6);
      u32 v62 = self->mUnkB8;
      u64 t65 = (u64)(s32)v62;
      u32 v63 = At<u32>(frame, 0x238);
      m284 = v62;
      m287 = t65;
      m285 = 0x0;
      m286 = v63;
      m281 = r8;
     }
     tail11:;
     u64 v64 = self->mUnk118;
     u64 m299;
     if ((s32)m284 < (s32)0x1u) {
      m299 = v64;
     } else {
      u64 t66 = (u64)(m287 & 0x3FFFFFFFFFFFFFFFull);
      u64 m293;
      u64 l7 = t66;
      u64 l8 = m285;
      u64 l9 = v64;
      for (;;) {
       u64 t67 = (u64)(l7 >> 1);
       u64 t68 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
       u64 t69 = (u64)(l7 + t68);
       u64 t70 = (u64)&((f32*)(l9))[t67];
       u32 v65 = At<u32>((void*)t70, 0x0);
       u64 t71 = (u64)((v65 < m286) ? t69 : t67);
       u64 t72 = (u64)((v65 < m286) ? (u64)((u64)t70 + 0x4) : l9);
       if ((s64)t71 > (s64)0x0ull) {
        u64 nl7 = t71;
        u64 nl8 = t67;
        u64 nl9 = t72;
        l7 = nl7;
        l8 = nl8;
        l9 = nl9;
        continue;
       } else {
        m293 = t72;
        break;
       }
      }
      m299 = m293;
     }
     u64 t73 = (u64)&((f32*)(v64))[m287];
     f32 m303;
     f32 m304;
     f32 m301;
     f32 m305;
     f32 m302;
     f32 m306;
     f32 m314;
     f32 m320;
     f32 m315;
     f32 m333;
     f32 m339;
     f32 m334;
     u64 m311;
     u64 m330;
     u64 m349;
     u64 m368;
     u64 m376;
     void* m375;
     u64 m386;
     u64 m384;
     u64 m405;
     u64 m308;
     u64 m327;
     u64 m346;
     u64 m416;
     u64 m432;
     u64 m313;
     u64 m332;
     u64 m351;
     u64 m442;
     f32 m428;
     f32 m429;
     f32 m430;
     f32 m431;
     if (m299 == t73) {
      if ((u32)(m286 + 0x1u) != 0) {
       goto tail12;
      } else {
       m432 = m281;
       m442 = t73;
       m428 = 0.0f;
       m429 = 0.0f;
       m430 = 0.0f;
       m431 = 0.0f;
       goto tail21;
      }
     } else {
      u32 v66 = At<u32>((void*)m299, 0x0);
      if (m286 >= v66) {
       m432 = m281;
       m442 = (u64)v66;
       m428 = 0.0f;
       m429 = 0.0f;
       m430 = 0.0f;
       m431 = 0.0f;
       goto tail21;
      } else {
       goto tail12;
      }
     }
     tail12:;
     {
      u32 t74 = (u32)(m286 & 0x1FFFFu);
      u64 t75 = (u64)(((u64)t74 & 0xFFFFFFFF) << 4);
      u64 t76 = (u64)((u8*)a1 + 0x570160) + t75;
      u64 v67 = At<u64>((void*)t76, 0x0);
      if (v67 == 0) {
       m432 = m281;
       m442 = t75;
       m428 = 0.0f;
       m429 = 0.0f;
       m430 = 0.0f;
       m431 = 0.0f;
       goto tail21;
      } else {
       u32 v68 = At<u32>((void*)v67, 0x18);
       if (v68 != m286) {
        m432 = m281;
        m442 = (u64)v68;
        m428 = 0.0f;
        m429 = 0.0f;
        m430 = 0.0f;
        m431 = 0.0f;
        goto tail21;
       } else {
        u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
        u32 t77 = (u32)(v69 & 0x6u);
        if (t77 != 0x2u) {
         m432 = m281;
         m442 = (u64)v68;
         m428 = 0.0f;
         m429 = 0.0f;
         m430 = 0.0f;
         m431 = 0.0f;
         goto tail21;
        } else {
         u64 v70 = At<u64>((void*)v67, 0x0);
         u64 v71 = At<u64>((void*)v70, 0x10);
         u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v71)(v67, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
         if ((u32)r9 != 0xB75398E2u) {
          m432 = r9;
          m442 = 0x0;
          m428 = 0.0f;
          m429 = 0.0f;
          m430 = 0.0f;
          m431 = 0.0f;
          goto tail21;
         } else {
          u64 v72 = self->mUnk30;
          u64 v73 = At<u64>((void*)v67, 0x30);
          u32 v74 = At<u32>((void*)v72, 0x8);
          u32 v75 = At<u32>((void*)v73, 0x8);
          if (v74 == v75) {
           u64 v76 = At<u64>((void*)v67, 0x20);
           f32 v77 = At<f32>(frame, 0xC);
           f32 v78 = At<f32>((void*)v73, 0x40);
           f32 t78 = v78 * v78;
           u64 v79 = At<u64>((void*)v76, 0x38);
           f32 v80 = At<f32>((void*)v79, 0x3C);
           f32 v81 = At<f32>((void*)v79, 0x40);
           f32 t79 = v80 - v77;
           f32 v82 = At<f32>(frame, 0x8);
           f32 t80 = v81 - v82;
           f32 v83 = At<f32>((void*)v79, 0x44);
           f32 t81 = v83 - v53;
           f32 t82 = t80 * t80;
           f32 t83 = __builtin_elementwise_fma(t79, t79, t82);
           f32 t84 = __builtin_elementwise_fma(t81, t81, t83);
           if (t78 < t84) {
            m432 = r9;
            m442 = v79;
            m428 = t84;
            m429 = 0.0f;
            m430 = 0.0f;
            m431 = 0.0f;
            goto tail21;
           } else {
            f32 v84 = self->mUnk18C;
            f32 v85 = self->mUnk19C;
            f32 t85 = t80 * v85;
            f32 v86 = self->mUnk1AC;
            f32 t86 = __builtin_elementwise_fma(t79, v84, t85);
            f32 t87 = __builtin_elementwise_fma(t81, v86, t86);
            f32 t88 = v84 * t87;
            f32 t89 = v85 * t87;
            f32 t90 = v86 * t87;
            f32 t91 = __builtin_fabsf(t79 - t88);
            if (!(t91 < v54)) {
             m303 = t79;
             m304 = t88;
             m301 = t80;
             m305 = t89;
             m302 = t81;
             m306 = t90;
             m311 = v67;
             m308 = r9;
             m313 = v79;
             goto tail13;
            } else {
             f32 t92 = __builtin_fabsf(t80 - t89);
             if (!(t92 < v54)) {
              m303 = t79;
              m304 = t88;
              m301 = t80;
              m305 = t89;
              m302 = t81;
              m306 = t90;
              m311 = v67;
              m308 = r9;
              m313 = v79;
              goto tail13;
             } else {
              f32 t93 = __builtin_fabsf(t81 - t90);
              if (t93 < v54) {
               m314 = t80;
               m320 = t79;
               m315 = t81;
               m330 = v67;
               m327 = r9;
               m332 = v79;
               goto tail14;
              } else {
               m303 = t79;
               m304 = t88;
               m301 = t80;
               m305 = t89;
               m302 = t81;
               m306 = t90;
               m311 = v67;
               m308 = r9;
               m313 = v79;
               goto tail13;
              }
             }
            }
           }
          } else {
           m432 = r9;
           m442 = (u64)v74;
           m428 = 0.0f;
           m429 = 0.0f;
           m430 = 0.0f;
           m431 = 0.0f;
           goto tail21;
          }
         }
        }
       }
      }
     }
     tail13:;
     {
      f32 t94 = m303 - m304;
      f32 t95 = m301 - m305;
      f32 v87 = self->mUnk190;
      f32 v88 = self->mUnk1A0;
      f32 t96 = m302 - m306;
      f32 v89 = self->mUnk1B0;
      f32 t97 = (t47 >= 0.0f) ? t49 : t50;
      f32 t98 = t95 * v88;
      f32 t99 = __builtin_elementwise_fma(v87, t94, t98);
      f32 t100 = t95 * t95;
      f32 t101 = __builtin_elementwise_fma(v89, t96, t99);
      f32 t102 = t101 * t101;
      f32 t103 = -(t101 * t101);
      f32 t104 = (t101 >= 0.0f) ? t102 : t103;
      f32 t105 = v88 * v88;
      f32 t106 = __builtin_elementwise_fma(v87, v87, t105);
      f32 t107 = __builtin_elementwise_fma(t94, t94, t100);
      f32 t108 = __builtin_elementwise_fma(v89, v89, t106);
      f32 t109 = __builtin_elementwise_fma(t96, t96, t107);
      f32 t110 = t97 * t108;
      f32 t111 = t109 * t110;
      if (!(t104 > t111)) {
       m432 = m308;
       m442 = m313;
       m428 = t100;
       m429 = t96;
       m430 = t110;
       m431 = t108;
       goto tail21;
      } else {
       m314 = m301;
       m320 = m303;
       m315 = m302;
       m330 = m311;
       m327 = m308;
       m332 = m313;
       goto tail14;
      }
     }
     tail14:;
     {
      f32 v90 = self->mUnk188;
      f32 v91 = self->mUnk198;
      f32 t112 = -(v91 * m314);
      f32 v92 = self->mUnk1A8;
      f32 t113 = __builtin_elementwise_fma(-(m320), v90, t112);
      f32 t114 = __builtin_elementwise_fma(-(m315), v92, t113);
      f32 t115 = v90 * t114;
      f32 t116 = m320 + t115;
      f32 t117 = v91 * t114;
      f32 t118 = m314 + t117;
      f32 t119 = v92 * t114;
      f32 t120 = m315 + t119;
      f32 t121 = __builtin_fabsf(t116);
      if (!(t121 < v54)) {
       m333 = t118;
       m339 = t116;
       m334 = t120;
       m349 = m330;
       m346 = m327;
       m351 = m332;
       goto tail15;
      } else {
       f32 t122 = __builtin_fabsf(t118);
       if (!(t122 < v54)) {
        m333 = t118;
        m339 = t116;
        m334 = t120;
        m349 = m330;
        m346 = m327;
        m351 = m332;
        goto tail15;
       } else {
        f32 t123 = __builtin_fabsf(t120);
        if (t123 < v54) {
         m368 = m330;
         goto tail16;
        } else {
         m333 = t118;
         m339 = t116;
         m334 = t120;
         m349 = m330;
         m346 = m327;
         m351 = m332;
         goto tail15;
        }
       }
      }
     }
     tail15:;
     {
      f32 v93 = self->mUnk190;
      f32 t124 = (t57 >= 0.0f) ? t58 : t59;
      f32 v94 = self->mUnk1A0;
      f32 v95 = self->mUnk1B0;
      f32 t125 = m333 * v94;
      f32 t126 = __builtin_elementwise_fma(v93, m339, t125);
      f32 t127 = __builtin_elementwise_fma(v95, m334, t126);
      f32 t128 = t127 * t127;
      f32 t129 = -(t127 * t127);
      f32 t130 = (t127 >= 0.0f) ? t128 : t129;
      f32 t131 = v94 * v94;
      f32 t132 = __builtin_elementwise_fma(v93, v93, t131);
      f32 t133 = m333 * m333;
      f32 t134 = __builtin_elementwise_fma(m339, m339, t133);
      f32 t135 = __builtin_elementwise_fma(v95, v95, t132);
      f32 t136 = __builtin_elementwise_fma(m334, m334, t134);
      f32 t137 = t124 * t135;
      f32 t138 = t136 * t137;
      if (!(t130 > t138)) {
       m432 = m346;
       m442 = m351;
       m428 = t135;
       m429 = t136;
       m430 = v95;
       m431 = t130;
       goto tail21;
      } else {
       m368 = m349;
       goto tail16;
      }
     }
     tail16:;
     {
      u64 r10 = Fn_71006EC5A0(m368, a1, self);
      if (!((((u32)r10 >> 0) & 1) == 0)) {
       u64 v96 = (u64)(s32)self->mUnk120;
       u32 v97 = (u32)self->mUnk124;
       u64 m371;
       if (v97 != 0) {
        u64 v98 = (u64)(s32)self->mUnk174;
        if (!((u64)((u64)v96 + 0x1) <= v98)) {
         u64 t139 = (u64)(v98 << 1);
         m376 = t139;
         m375 = (u8*)v96 + 0x1;
         goto tail17;
        }
        m371 = v98;
       } else {
        if ((u64)((u64)v96 + 0x1) > 0x10ull) {
         m376 = 0x20;
         m375 = (u8*)v96 + 0x1;
         goto tail17;
        }
        m371 = (u64)v97;
       }
       m386 = v96;
       m384 = m371;
       goto tail18;
      }
      m416 = r10;
      goto tail20;
     }
     tail17:;
     {
      u64 t140 = (u64)((m376 > 0x1ull) ? m376 : 0x0ull + 1);
      u64 l10 = t140;
      for (;;) {
       u64 t141 = (u64)(l10 << 1);
       if (l10 < (u64)(u64)m375) {
        l10 = t141;
        continue;
       } else {
        break;
       }
      }
      Fn_71006993B0((u8*)self + 0x120, l10);
      u32 v99 = self->mUnk120;
      m386 = (u64)v99;
      m384 = 0x0;
      goto tail18;
     }
     tail18:;
     {
      u64 v100 = self->mUnk180;
      u64 m393;
      if ((s32)(u32)m386 < (s32)0x1u) {
       m393 = v100;
      } else {
       u32 v101 = At<u32>(frame, 0x238);
       u64 m387;
       u64 l11 = v100;
       u64 l12 = m384;
       u64 l13 = (u64)(u32)m386;
       for (;;) {
        u64 t142 = (u64)(l13 >> 1);
        u64 t143 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
        u64 t144 = (u64)(l13 + t143);
        u64 t145 = (u64)&((f32*)(l11))[t142];
        u32 v102 = At<u32>((void*)t145, 0x0);
        u64 t146 = (u64)((v102 < v101) ? t144 : t142);
        u64 t147 = (u64)((v102 < v101) ? (u64)((u64)t145 + 0x4) : l11);
        if ((s64)t146 > (s64)0x0ull) {
         u64 nl11 = t147;
         u64 nl12 = t142;
         u64 nl13 = t146;
         l11 = nl11;
         l12 = nl12;
         l13 = nl13;
         continue;
        } else {
         m387 = t147;
         break;
        }
       }
       m393 = m387;
      }
      m405 = m393;
      goto tail19;
     }
     tail19:;
     {
      Fn_71006EC478((u8*)self + 0x120, m405, (frame + 0x238));
      u64 r13 = Fn_71006EC478((u8*)self + 0xB8, m299, (frame + 0x238));
      m416 = r13;
      goto tail20;
     }
     tail20:;
     {
      u64 v103 = self->mUnk30;
      u32 v104 = (u32)At<u8>((void*)v103, 0x65);
      if (v104 != 0) {
       m432 = m416;
       m442 = 0x0;
       m428 = 0.0f;
       m429 = 0.0f;
       m430 = 0.0f;
       m431 = 0.0f;
       goto tail21;
      } else {
       self->mUnk1BC = 0x0;
       m452 = 0.0f;
       m453 = 0.0f;
       m454 = 0.0f;
       m455 = 0.0f;
       m456 = m416;
       break;
      }
     }
     tail21:;
     {
      if ((u64)((u64)l4 + 0x4) == t40) {
       m452 = m428;
       m453 = m429;
       m454 = m430;
       m455 = m431;
       m456 = m432;
       break;
      } else {
       u64 nl3 = m432;
       u64 nl4 = (u64)((u64)l4 + 0x4);
       u64 nl5 = m442;
       l3 = nl3;
       l4 = nl4;
       l5 = nl5;
       continue;
      }
     }
    }
    m484 = m452;
    m485 = m453;
    m486 = m454;
    m487 = m455;
    m490 = m456;
   } else {
    m484 = m270;
    m485 = m271;
    m486 = m266;
    m487 = m245;
    m490 = m246;
   }
   u64 v105 = At<u64>(frame, 0x228);
   u64 m556;
   if (v105 != 0) {
    u64 v106 = At<u64>(G_710182C348, 0x10);
    u64 v107 = At<u64>(G_710182C348, 0);
    u64 t148 = (u64)(v105 - v107);
    u64 t149 = (u64)(t148 >> 17);
    u64 t150 = (u64)(t149 & 0x7FFFFFFFFFF8ull);
    u64 t151 = (u64)((u8*)v106) + t150;
    u64 v108 = At<u64>((void*)t151, 0x0);
    u64 v109 = At<u64>(G_710182C368, 0);
    u64 t152 = (u64)((v108 == 0x0ull) ? v109 : v108);
    u64 m527;
    if (t152 == 0) {
     m527 = t152;
    } else {
     u64 v110 = At<u64>((void*)t152, 0x0);
     u64 v111 = At<u64>((void*)v110, 0x30);
     u64 r14 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v111)(t152, v105, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m484, m485, m486, m487);
     m527 = r14;
    }
    m556 = m527;
   } else {
    m556 = m490;
   }
   m593 = m556;
  }
  m631 = m593;
 }
 return m631;
}
