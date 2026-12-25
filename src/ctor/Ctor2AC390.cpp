// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013BE790[] __asm__("g_71013BE790") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BED2C[] __asm__("g_71013BED2C") __attribute__((aligned(4)));
extern u8 G_71013BEFA8[] __asm__("g_71013BEFA8") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182A000[] __asm__("g_710182A000");
extern u8 G_710182A050[] __asm__("g_710182A050") __attribute__((aligned(8)));
void Fn_71000931D0(void*, u64, u64, void*) __asm__("Fn_71000931D0");
u64 Fn_71002AD0E0(void*, void*, u64, f32, f32, f32, f32, f32) __asm__("Fn_71002AD0E0");
void Fn_71002B1DA0(u64) __asm__("Fn_71002B1DA0");
void Fn_71002B377C(u64) __asm__("Fn_71002B377C");
void Fn_7100781FB0(u64, void*) __asm__("Fn_7100781FB0");
u64 Fn_7100782028(void*, void*) __asm__("Fn_7100782028");
Result Fn_Init2AD060(void*, void*) __asm__("_Z10Init2AD060P9Obj2AD060Ph");
u64 Fn_Init2AD230(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init2AD230P9Obj2AD230Phmmmmmmffffffff");
u64 Fn_Init2AD45C(u64, void*, void*) __asm__("_Z10Init2AD45CP9Obj2AD45CPhS1_");
u64 Fn_Init2AD568(u64, void*, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init2AD568P9Obj2AD568Phmmffffffff");
Floats3f Fn_ParamEntityPos2AD430(u64, void*) __asm__("_Z20ParamEntityPos2AD430PK8ParamSetP11EntityWorld");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");
u64 Fn_nn_os_8(u64) __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj2AC390 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u8 mPad10[0x558];
 u64 mUnk568;  // 0x568
 u64 mUnk570;  // 0x570
 u8 mPad578[0x10];
 u32 mUnk588;  // 0x588
};

u64 Fn_71002AC390(Obj2AC390* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71002AC390");

// 0x71002AC390
u64 Fn_71002AC390(Obj2AC390* self, u8* a1, u64 a2, f32 f0) {
 // frame: entry sp - 0x180
 alignas(16) u8 frame[0xD8];
 u32 t0 = (u32)(((u32)a2 == 0x1u) ? 0x46u : 0x0u);
 At<u32>(frame, 0x7C) = t0;
 u64 r0 = Fn_nn_os();
 u32 v0 = self->mUnk588;
 u64 m719;
 if (v0 != 0) {
  u64 m553;
  void* m559;
  if ((s32)v0 < (s32)0x2u) {
   m553 = r0;
   m559 = a1;
  } else {
   u32 v1 = At<u32>(a1, 0x6F0934);
   u64 m528;
   if (v1 != 0xBu) {
    m528 = r0;
   } else {
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    At<void*>(frame, 0x38) = (u8*)a1 + 0x90060;
    At<void*>(frame, 0x40) = (u8*)a1 + 0x4B0080;
    u64 v4 = At<u64>(a1, 0x6F0260);
    u64 v5 = At<u64>(a1, 0x6F0268);
    u64 v6 = At<u64>((void*)v5, 0x20);
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>((void*)v4, 0x30);
    u64 v8 = At<u64>((void*)v4, 0x38);
    u64 m18;
    u64 m19;
    if ((u8*)v7 == (u8*)v8) {
     goto tail0;
    }
    {
     u64 v9 = At<u64>((void*)v2, 0x78);
     u64 t6 = (u64)((u64)((u64)v9 + 0xC8));
     if (!((v9 != 0x0ull)))
         t6 = (u64)((u64)((u64)(v2 + 0x3CD0ull)));
     u64 v10 = At<u64>((void*)t6, 0x0);
     u64 m6;
     u64 m7;
     u64 l0 = v7;
     for (;;) {
      u64 v11 = At<u64>((void*)l0, 0x10);
      u64 v12 = At<u64>((void*)v11, 0x10);
      if ((u8*)v12 == (u8*)v10) {
       u64 v13 = At<u64>((void*)v11, 0x18);
       u64 v14 = At<u64>((void*)t6, 0x8);
       if ((u8*)v13 != (u8*)v14) {
        goto tail1;
       } else {
        u64 v15 = At<u64>((void*)l0, 0x18);
        m6 = v15;
        m7 = v11;
        break;
       }
      } else {
       goto tail1;
      }
      tail1:;
      {
       u64 v16 = At<u64>((void*)l0, 0x8);
       if ((u8*)v16 != (u8*)v8) {
        l0 = v16;
        continue;
       } else {
        goto tail0;
       }
      }
     }
     m18 = m6;
     m19 = m7;
     goto tail3;
    }
    tail0:;
    {
     m18 = (u64)(u64)G_7101825338;
     m19 = 0x0;
    }
    tail3:;
    __atomic_add_fetch((u32*)((u8*)m18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m24;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m24 = t12;
    At<u64>(frame, 0x48) = m18;
    if ((s32)m24 <= (s32)0x0u) {
     u64 v17 = At<u64>((void*)v3, 0x0);
     u64 v18 = At<u64>((void*)v17, 0x8);
     ((void (*)(u64))v18)(v3);
    }
    u64 v19 = self->mUnk00;
    u64 v20 = self->mUnk08;
    __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r2 = Fn_71002AD0E0(a1, (u8*)v19 + 0x10, m19, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    At<u64>(frame, 0x58) = r2;
    u32 m37;
    u32 t20 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m37 = t20;
    if ((s32)m37 <= (s32)0x0u) {
     u64 v21 = At<u64>((void*)v20, 0x0);
     u64 v22 = At<u64>((void*)v21, 0x8);
     ((void (*)(u64))v22)(v20);
    }
    if (!(v6 == 0)) {
     if (!(m19 == 0)) {
      u64 v23 = At<u64>(frame, 0x58);
      if (!(v23 == 0)) {
       u64 v24 = At<u64>((void*)v6, 0x38);
       At<u64>(frame, 0x50) = v24;
       Floats3f r4 = Fn_ParamEntityPos2AD430(v6, a1);
       u32 t23 = __builtin_bit_cast(u32, r4.f0);
       v4f t24 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
       At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 0);
       At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t24), 1);
       f32 m51;
       f32 m50;
       f32 m52;
       f32 m61;
       f32 m60;
       f32 m62;
       v4f m47;
       v4f m69;
       v4f m77;
       f32 m79;
       f32 m78;
       if ((u32)(0x7F800000u & (u32)~t23) == 0) {
        m47 = t24;
        goto tail4;
       } else {
        u32 t25 = __builtin_bit_cast(u32, r4.f2);
        u32 t26 = (u32)(t25 & 0x7F800000u);
        if (t26 == 0x7F800000u) {
         m47 = t24;
         goto tail4;
        } else {
         f32 t27 = r4.f2 * r4.f2;
         f32 t28 = __builtin_elementwise_fma(r4.f0, r4.f0, t27);
         f32 v25 = At<f32>(G_71013BE960, 0);
         if (t28 >= v25) {
          m51 = t28;
          m50 = r4.f0;
          m52 = r4.f2;
          goto tail5;
         } else {
          m47 = vsetq_lane_f32(t28, vdupq_n_f32(0), 0);
          goto tail4;
         }
        }
       }
       tail4:;
       {
        u64 v26 = At<u64>((void*)v6, 0x38);
        u32 v27 = At<u32>((void*)v26, 0x8);
        if ((u32)(0x7F800000u & (u32)~v27) == 0) {
         m69 = m47;
         goto tail7;
        }
        u32 v28 = At<u32>((void*)v26, 0x28);
        u32 t29 = (u32)(v28 & 0x7F800000u);
        if (!(t29 == 0x7F800000u)) {
         f32 t30 = __builtin_bit_cast(f32, v28);
         f32 t31 = t30 * t30;
         f32 t32 = __builtin_bit_cast(f32, v27);
         f32 t33 = __builtin_elementwise_fma(t32, t32, t31);
         m51 = t33;
         m50 = t32;
         m52 = t30;
         goto tail5;
        }
        m77 = m47;
        m79 = 0.0f;
        m78 = 0.0f;
        goto tail10;
       }
       tail5:;
       {
        f32 v29 = At<f32>(G_71013BE960, 0);
        if (!(m51 >= v29)) {
         m69 = vsetq_lane_f32(m51, vdupq_n_f32(0), 0);
         goto tail7;
        } else {
         f32 t34 = m50 * m50;
         f32 t35 = __builtin_elementwise_fma(m52, m52, t34);
         f32 m58;
         if (!(t35 > 0.0f)) {
          m58 = 0.0f;
         } else {
          u64 v30 = At<u64>(frame, 0x60);
          u64 v31 = At<u64>(frame, 0x68);
          f64 v32 = At<f64>(G_71013BF2E0, 0);
          v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31))), 0);
          v4f t37 = vcombine_f32(vget_low_f32(vmaxq_f32(t36, vreinterpretq_f32_f64(vsetq_lane_f64(v32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
          v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
          v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
          v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
          v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
          v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
          v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
          v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
          f32 t45 = t35 * vgetq_lane_f32(t44, 0);
          m58 = t45;
         }
         m61 = m58;
         m60 = m50;
         m62 = m52;
         goto tail6;
        }
       }
       tail6:;
       {
        f32 t46 = 1.0f / m61;
        f32 t47 = m60 * t46;
        f32 t48 = m62 * t46;
        m77 = vsetq_lane_f32(t46, vdupq_n_f32(0), 0);
        m79 = t48;
        m78 = t47;
        goto tail10;
       }
       tail7:;
       {
        m77 = m69;
        m79 = 0.0f;
        m78 = 0.0f;
        goto tail10;
       }
       tail10:;
       u64 v33 = self->mUnk570;
       u64 v34 = self->mUnk568;
       if (!((u8*)v34 == (u8*)v33)) {
        u64 v35 = At<u64>(frame, 0x50);
        f64 v36 = At<f64>(G_71013BF2E0, 0);
        f32 v37 = At<f32>(G_71013BE960, 0);
        At<void*>(frame, 0x30) = (u8*)v35 + 0x3C;
        At<void*>(frame, 0x20) = (frame + 0xCC);
        At<void*>(frame, 0x28) = (frame + 0xC0);
        u64 t49 = (u64)(m19 + 0x1B20ull);
        At<u64>(frame, 0x18) = t49;
        At<void*>(frame, 0x8) = (u8*)a1 + 0x570160;
        At<void*>(frame, 0x10) = (u8*)a1 + 0x4B0088;
        f32 m273;
        v4f m274;
        f32 m276;
        f32 m277;
        v4f m278;
        v4f m279;
        u64 m280;
        v4f l1 = m77;
        v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        v4f l3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l6 = v34;
        u64 l7 = 0x3CE0;
        u64 l8 = 0x1;
        u64 l9 = 0x0;
        u64 l10 = 0x0;
        u64 l11 = 0x0;
        u64 l12 = 0x0;
        u64 l13 = 0x0;
        for (;;) {
         u64 v38 = At<u64>((void*)l6, 0x10);
         u64 t50 = (u64)(v38 + l7);
         u64 v39 = At<u64>((void*)v38, 0x78);
         u64 t51 = (u64)((v39 == 0x0ull) ? t50 : (u64)((u64)v39 + 0x1B4));
         u32 v40 = At<u32>((void*)t51, 0x0);
         u32 t52 = (u32)((u32)l8 << (v40 & 31));
         u32 t53 = (u32)(t52 & 0x281u);
         v4f m253;
         v4f m257;
         v4f m258;
         u64 m264;
         u64 m266;
         u64 m267;
         u64 m268;
         u64 m269;
         u64 m270;
         f32 m252;
         f32 m255;
         f32 m256;
         u64 m259;
         if ((v40 <= 0x9u) ? t53 == 0x0u : 1) {
          m253 = l1;
          m257 = l2;
          m258 = l3;
          m264 = l8;
          m266 = l9;
          m267 = l10;
          m268 = l11;
          m269 = l12;
          m270 = l13;
          m252 = JUNK_S(0);
          m255 = JUNK_S(2);
          m256 = JUNK_S(3);
          m259 = JUNK_X(0);
         } else {
          u64 r5 = Fn_Init2AD230(a1, (u8*)v38 + 0x10, m19, l9, l10, l11, l12, l13, JUNK_S(0), vgetq_lane_f32(l1, 0), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(l2, 0), vgetq_lane_f32(l3, 0), vgetq_lane_f32(l4, 0), vgetq_lane_f32(l5, 0));
          u64 m233;
          f32 m222;
          f32 m238;
          f32 m237;
          f32 m225;
          f32 m241;
          f32 m226;
          f32 m242;
          u64 m232;
          u64 m248;
          f32 m236;
          f32 m223;
          f32 m239;
          f32 m224;
          f32 m240;
          u64 m227;
          u64 m243;
          f32 m215;
          u64 m218;
          u64 m216;
          if (r5 == 0) {
           u64 v41 = At<u64>((void*)l6, 0x10);
           u64 r6 = Fn_71002AD0E0(a1, (u8*)v41 + 0x10, m19, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
           if (!(r6 == 0)) {
            u64 v42 = At<u64>(frame, 0x58);
            u64 v43 = At<u64>((void*)v42, 0x20);
            u64 v44 = At<u64>((void*)v43, 0x10);
            u64 v45 = At<u64>((void*)r6, 0x20);
            u64 v46 = At<u64>(frame, 0x18);
            u64 v47 = At<u64>((void*)v45, 0x10);
            u64 r7 = Fn_Init2AD45C(v46, (u8*)v44 + 0x10, (u8*)v47 + 0x10);
            f32 m160;
            f32 m163;
            f32 m164;
            f32 m161;
            f32 m162;
            if (r7 == 0) {
             m160 = 0.0f;
             m163 = JUNK_S(4);
             m164 = JUNK_S(5);
             m161 = JUNK_S(2);
             m162 = JUNK_S(3);
            } else {
             u64 v48 = At<u64>(frame, 0x40);
             u64 v49 = (u64)(s32)At<u32>((void*)r7, 0x0);
             u64 v50 = (u64)(s32)At<u32>((void*)v48, 0x0);
             u64 t54 = (u64)((u64)((u64)v50 - 0x1) == 0 ? 0 : v49 / (u64)((u64)v50 - 0x1));
             u64 t55 = (u64)(v49 - t54 * (u64)((u64)v50 - 0x1));
             u64 v51 = At<u64>(frame, 0x10);
             u64 t56 = (u64)(v51 + (t55 << 3));
             u64 v52 = At<u64>((void*)t56, 0x0);
             u64 v53 = At<u64>((void*)t56, 0x8);
             u64 m98;
             u64 m99;
             if ((u8*)v53 == (u8*)v52) {
              goto tail13;
             }
             {
              u64 v54 = At<u64>((void*)r7, 0x0);
              u64 m90;
              u64 l14 = v52;
              for (;;) {
               u64 v55 = At<u64>((void*)l14, 0x10);
               if ((u8*)v54 == (u8*)v55) {
                u64 v56 = At<u64>((void*)r7, 0x8);
                u64 v57 = At<u64>((void*)l14, 0x18);
                if ((u8*)v56 != (u8*)v57) {
                 goto tail14;
                } else {
                 u64 v58 = At<u64>(frame, 0x38);
                 u64 v59 = At<u64>((void*)v58, 0x0);
                 m90 = v59;
                 break;
                }
               } else {
                goto tail14;
               }
               tail14:;
               {
                u64 v60 = At<u64>((void*)l14, 0x8);
                if ((u8*)v60 != (u8*)v53) {
                 l14 = v60;
                 continue;
                } else {
                 goto tail13;
                }
               }
              }
              m98 = l14;
              m99 = m90;
              goto tail16;
             }
             tail13:;
             {
              u64 v61 = At<u64>(frame, 0x38);
              u64 v62 = At<u64>((void*)v61, 0x0);
              m98 = v62;
              m99 = v62;
             }
             tail16:;
             u64 t57 = (u64)(((u8*)m98 == (u8*)m99) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m98 + 0x20));
             u32 v63 = At<u32>((void*)t57, 0x0);
             f32 m150;
             f32 m153;
             f32 m154;
             f32 m151;
             f32 m152;
             if ((u32)(v63 + 0x1u) == 0) {
              m150 = 0.0f;
              m153 = JUNK_S(4);
              m154 = JUNK_S(5);
              m151 = JUNK_S(2);
              m152 = JUNK_S(3);
             } else {
              u64 v64 = At<u64>(frame, 0x8);
              u64 t58 = (u64)((u64)v63 & 0x1FFFFull);
              u64 t59 = (u64)(t58 << 4);
              u64 t60 = (u64)((u8*)v64) + t59;
              u64 v65 = At<u64>((void*)t60, 0x0);
              f32 m140;
              f32 m143;
              f32 m144;
              f32 m141;
              f32 m142;
              if (v65 == 0) {
               m140 = 0.0f;
               m143 = JUNK_S(4);
               m144 = JUNK_S(5);
               m141 = JUNK_S(2);
               m142 = JUNK_S(3);
              } else {
               u32 v66 = At<u32>((void*)v65, 0x18);
               f32 m130;
               f32 m133;
               f32 m134;
               f32 m131;
               f32 m132;
               if (v66 != v63) {
                m130 = 0.0f;
                m133 = JUNK_S(4);
                m134 = JUNK_S(5);
                m131 = JUNK_S(2);
                m132 = JUNK_S(3);
               } else {
                u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                u32 t61 = (u32)(v67 & 0x6u);
                f32 m121;
                f32 m124;
                f32 m125;
                f32 m122;
                f32 m123;
                if (t61 != 0x2u) {
                 m121 = 0.0f;
                 m124 = JUNK_S(4);
                 m125 = JUNK_S(5);
                 m122 = JUNK_S(2);
                 m123 = JUNK_S(3);
                } else {
                 u64 v68 = At<u64>((void*)v65, 0x20);
                 f32 m112;
                 f32 m115;
                 f32 m116;
                 f32 m113;
                 f32 m114;
                 if (v68 == 0) {
                  m112 = 0.0f;
                  m115 = JUNK_S(4);
                  m116 = JUNK_S(5);
                  m113 = JUNK_S(2);
                  m114 = JUNK_S(3);
                 } else {
                  u64 v69 = At<u64>((void*)v68, 0x38);
                  u64 v70 = At<u64>(frame, 0x50);
                  f32 v71 = At<f32>((void*)v69, 0x44);
                  f32 v72 = At<f32>((void*)v70, 0x3C);
                  f32 v73 = At<f32>((void*)v70, 0x40);
                  f32 v74 = At<f32>((void*)v69, 0x3C);
                  f32 v75 = At<f32>((void*)v69, 0x40);
                  f32 t62 = v73 - v75;
                  f32 v76 = At<f32>((void*)v70, 0x44);
                  f32 t63 = v72 - v74;
                  f32 t64 = v76 - v71;
                  f32 t65 = t63 * t63;
                  f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
                  f32 t67 = __builtin_elementwise_fma(t64, t64, t66);
                  f32 m100;
                  if (!(t67 > 0.0f)) {
                   m100 = 0.0f;
                  } else {
                   u64 v77 = At<u64>(frame, 0x60);
                   u64 v78 = At<u64>(frame, 0x68);
                   v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), 0);
                   v4f t69 = vcombine_f32(vget_low_f32(vmaxq_f32(t68, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                   v4f t70 = vcombine_f32(vrsqrte_f32(vget_low_f32(t69)), vdup_n_f32(0));
                   v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                   v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                   v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                   v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                   v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t69), vget_low_f32(t74)), vdup_n_f32(0));
                   v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                   f32 t77 = t67 * vgetq_lane_f32(t76, 0);
                   m100 = t77;
                  }
                  f32 t78 = v74 - v72;
                  f32 t79 = v71 - v76;
                  u32 t80 = __builtin_bit_cast(u32, t78);
                  u32 t81 = __builtin_bit_cast(u32, t79);
                  f32 t82 = m100 / -200.0f;
                  u32 t83 = (u32)(0x7F800000u & ~ t80);
                  u32 t84 = (u32)(t81 & 0x7F800000u);
                  f32 t85 = t82 + 1.0f;
                  f32 t86 = 0.0f - t85;
                  f32 t87 = (t86 >= 0.0f) ? 0.0f : t85;
                  f32 t88 = t87 + -1.0f;
                  f32 t89 = (t88 >= 0.0f) ? 1.0f : t87;
                  f32 m108;
                  f32 m107;
                  if ((t83 != 0x0u) ? t84 == 0x7F800000u : 1) {
                   m108 = 0.0f;
                   m107 = 0.0f;
                  } else {
                   f32 t90 = t79 * t79;
                   f32 t91 = __builtin_elementwise_fma(t78, t78, t90);
                   f32 m105;
                   f32 m104;
                   if (!(t91 >= v37)) {
                    m105 = 0.0f;
                    m104 = 0.0f;
                   } else {
                    f32 t92 = t78 * t78;
                    f32 t93 = __builtin_elementwise_fma(t79, t79, t92);
                    f32 m101;
                    if (!(t93 > 0.0f)) {
                     m101 = 0.0f;
                    } else {
                     u64 v79 = At<u64>(frame, 0x60);
                     u64 v80 = At<u64>(frame, 0x68);
                     v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), 0);
                     v4f t95 = vcombine_f32(vget_low_f32(vmaxq_f32(t94, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                     v4f t96 = vcombine_f32(vrsqrte_f32(vget_low_f32(t95)), vdup_n_f32(0));
                     v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                     v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                     v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
                     v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                     v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t100)), vdup_n_f32(0));
                     v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                     f32 t103 = t93 * vgetq_lane_f32(t102, 0);
                     m101 = t103;
                    }
                    f32 t104 = 1.0f / m101;
                    f32 t105 = t78 * t104;
                    f32 t106 = t79 * t104;
                    m105 = t106;
                    m104 = t105;
                   }
                   m108 = m105;
                   m107 = m104;
                  }
                  f32 t107 = __builtin_elementwise_fma(t89, 100.0f, 0.0f);
                  f32 t108 = m79 * m108;
                  f32 t109 = __builtin_elementwise_fma(m78, m107, t108);
                  f32 t110 = t109 + 1.0f;
                  f32 t111 = t110 * 0.5f;
                  f32 t112 = 0.0f - t111;
                  f32 t113 = (t112 >= 0.0f) ? 0.0f : t111;
                  f32 t114 = t113 + -1.0f;
                  f32 t115 = (t114 >= 0.0f) ? 1.0f : t113;
                  f32 t116 = __builtin_elementwise_fma(t115, 25.0f, t107);
                  m112 = t116;
                  m115 = m107;
                  m116 = m108;
                  m113 = 25.0f;
                  m114 = t79;
                 }
                 m121 = m112;
                 m124 = m115;
                 m125 = m116;
                 m122 = m113;
                 m123 = m114;
                }
                m130 = m121;
                m133 = m124;
                m134 = m125;
                m131 = m122;
                m132 = m123;
               }
               m140 = m130;
               m143 = m133;
               m144 = m134;
               m141 = m131;
               m142 = m132;
              }
              m150 = m140;
              m153 = m143;
              m154 = m144;
              m151 = m141;
              m152 = m142;
             }
             m160 = m150;
             m163 = m153;
             m164 = m154;
             m161 = m151;
             m162 = m152;
            }
            m233 = r6;
            m222 = m160;
            m225 = m163;
            m226 = m164;
            m232 = l8;
            m223 = m161;
            m224 = m162;
            m227 = r7;
            goto tail12;
           }
           m215 = 0.0f;
           m218 = l8;
           m216 = r6;
          } else {
           u32 v81 = (u32)At<u8>((void*)r5, 0x159);
           u64 m213;
           f32 m201;
           f32 m202;
           f32 m204;
           f32 m205;
           f32 m206;
           f32 m203;
           u64 m211;
           if (v81 == 0) {
            u64 v82 = At<u64>((void*)r5, 0xE0);
            f32 m189;
            f32 m191;
            f32 m192;
            f32 m193;
            if (v82 == 0) {
             m189 = 100.0f;
             m191 = JUNK_S(2);
             m192 = JUNK_S(3);
             m193 = JUNK_S(4);
            } else {
             u64 v83 = At<u64>((void*)r5, 0x20);
             At<u32>(frame, 0x88) = 0x0;
             At<u64>(frame, 0x80) = 0x0;
             u64 v84 = At<u64>((void*)v83, 0x38);
             Fn_memcpy((frame + 0x90), v84, 0x30);
             u32 v85 = At<u32>((void*)v84, 0x38);
             u64 v86 = At<u64>(frame, 0x28);
             u64 v87 = At<u64>(frame, 0x30);
             u64 v88 = At<u64>((void*)v84, 0x30);
             At<u32>((void*)v86, 0x8) = v85;
             u64 v89 = At<u64>(frame, 0x20);
             At<u64>((void*)v86, 0x0) = v88;
             At<u64>((void*)v89, 0x0) = 0x0;
             At<u32>((void*)v89, 0x8) = 0x0;
             Fn_71000931D0((frame + 0x90), v82, v87, (frame + 0x80));
             u64 v90 = At<u64>(frame, 0x50);
             f32 v91 = At<f32>(frame, 0x80);
             f32 v92 = At<f32>(frame, 0x84);
             f32 v93 = At<f32>(frame, 0x88);
             f32 v94 = At<f32>((void*)v90, 0x3C);
             f32 v95 = At<f32>((void*)v90, 0x40);
             f32 v96 = At<f32>((void*)v90, 0x44);
             f32 t117 = v95 - v92;
             f32 t118 = v94 - v91;
             f32 t119 = v96 - v93;
             f32 t120 = t118 * t118;
             f32 t121 = __builtin_elementwise_fma(t117, t117, t120);
             f32 t122 = __builtin_elementwise_fma(t119, t119, t121);
             f32 m170;
             if (!(t122 > 0.0f)) {
              m170 = 0.0f;
             } else {
              u64 v97 = At<u64>(frame, 0x60);
              u64 v98 = At<u64>(frame, 0x68);
              v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t122, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 0);
              v4f t124 = vcombine_f32(vget_low_f32(vmaxq_f32(t123, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
              v4f t125 = vcombine_f32(vrsqrte_f32(vget_low_f32(t124)), vdup_n_f32(0));
              v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
              v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
              v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
              v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
              v4f t130 = vcombine_f32(vrsqrts_f32(vget_low_f32(t124), vget_low_f32(t129)), vdup_n_f32(0));
              v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t128), vget_low_f32(t130)), vdup_n_f32(0));
              f32 t132 = t122 * vgetq_lane_f32(t131, 0);
              m170 = t132;
             }
             f32 t133 = v91 - v94;
             u32 t134 = __builtin_bit_cast(u32, t133);
             f32 t135 = m170 / -200.0f;
             f32 t136 = t135 + 1.0f;
             f32 t137 = 0.0f - t136;
             f32 t138 = (t137 >= 0.0f) ? 0.0f : t136;
             f32 t139 = t138 + -1.0f;
             f32 t140 = (t139 >= 0.0f) ? 1.0f : t138;
             f32 m185;
             f32 m183;
             if ((u32)(0x7F800000u & (u32)~t134) == 0) {
              m185 = 0.0f;
              m183 = 0.0f;
             } else {
              f32 t141 = v93 - v96;
              u32 t142 = __builtin_bit_cast(u32, t141);
              u32 t143 = (u32)(t142 & 0x7F800000u);
              f32 m180;
              f32 m179;
              if (t143 == 0x7F800000u) {
               m180 = 0.0f;
               m179 = 0.0f;
              } else {
               f32 t144 = t141 * t141;
               f32 t145 = __builtin_elementwise_fma(t133, t133, t144);
               f32 m176;
               f32 m175;
               if (!(t145 >= v37)) {
                m176 = 0.0f;
                m175 = 0.0f;
               } else {
                f32 t146 = t133 * t133;
                f32 t147 = __builtin_elementwise_fma(t141, t141, t146);
                f32 m171;
                if (!(t147 > 0.0f)) {
                 m171 = 0.0f;
                } else {
                 u64 v99 = At<u64>(frame, 0x60);
                 u64 v100 = At<u64>(frame, 0x68);
                 v4f t148 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t147, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100))), 0);
                 v4f t149 = vcombine_f32(vget_low_f32(vmaxq_f32(t148, vreinterpretq_f32_f64(vsetq_lane_f64(v36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                 v4f t150 = vcombine_f32(vrsqrte_f32(vget_low_f32(t149)), vdup_n_f32(0));
                 v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
                 v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
                 v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
                 v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
                 v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t154)), vdup_n_f32(0));
                 v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
                 f32 t157 = t147 * vgetq_lane_f32(t156, 0);
                 m171 = t157;
                }
                f32 t158 = 1.0f / m171;
                f32 t159 = t133 * t158;
                f32 t160 = t141 * t158;
                m176 = t160;
                m175 = t159;
               }
               m180 = m176;
               m179 = m175;
              }
              m185 = m180;
              m183 = m179;
             }
             f32 t161 = __builtin_elementwise_fma(t140, 100.0f, 100.0f);
             f32 t162 = m79 * m185;
             f32 t163 = __builtin_elementwise_fma(m183, m78, t162);
             f32 t164 = t163 + 1.0f;
             f32 t165 = t164 * 0.5f;
             f32 t166 = 0.0f - t165;
             f32 t167 = (t166 >= 0.0f) ? 0.0f : t165;
             f32 t168 = t167 + -1.0f;
             f32 t169 = (t168 >= 0.0f) ? 1.0f : t167;
             f32 t170 = __builtin_elementwise_fma(t169, 25.0f, t161);
             m189 = t170;
             m191 = 25.0f;
             m192 = t133;
             m193 = m185;
            }
            u64 v101 = At<u64>((void*)l6, 0x10);
            u64 t171 = (u64)(v101 + l7);
            u64 v102 = At<u64>((void*)v101, 0x78);
            u64 t172 = (u64)((v102 == 0x0ull) ? t171 : (u64)((u64)v102 + 0x1B4));
            u32 v103 = At<u32>((void*)t172, 0x0);
            f32 m197;
            f32 m198;
            if (v103 == 0) {
             f32 v104 = At<f32>(G_71013BE790, 0);
             f32 t173 = m189 * v104;
             m197 = v104;
             m198 = t173;
            } else {
             f32 v105 = At<f32>(G_71013BEFA8, 0);
             f32 t174 = m189 * v105;
             f32 t175 = (v103 == 0x7u) ? t174 : m189;
             m197 = t174;
             m198 = t175;
            }
            m213 = v101;
            m201 = m189;
            m202 = m197;
            m204 = m191;
            m205 = m192;
            m206 = m193;
            m203 = m198;
            m211 = 0x1;
           } else {
            u64 v106 = At<u64>((void*)l6, 0x10);
            f32 v107 = At<f32>(G_71013BED2C, 0);
            m213 = v106;
            m201 = JUNK_S(0);
            m202 = JUNK_S(1);
            m204 = JUNK_S(2);
            m205 = JUNK_S(3);
            m206 = JUNK_S(4);
            m203 = v107;
            m211 = l8;
           }
           u64 r10 = Fn_71002AD0E0(a1, (u8*)m213 + 0x10, m19, m201, m202, m204, m205, m206);
           if (!(r10 == 0)) {
            m233 = r10;
            m222 = m203;
            m225 = JUNK_S(4);
            m226 = JUNK_S(5);
            m232 = m211;
            m223 = JUNK_S(2);
            m224 = JUNK_S(3);
            m227 = r10;
            goto tail12;
           }
           m215 = m203;
           m218 = m211;
           m216 = r10;
          }
          m238 = m215;
          m237 = JUNK_S(1);
          m241 = JUNK_S(4);
          m242 = JUNK_S(5);
          m248 = m218;
          m236 = JUNK_S(0);
          m239 = JUNK_S(2);
          m240 = JUNK_S(3);
          m243 = m216;
          goto tail17;
          tail12:;
          {
           u64 v108 = At<u64>((void*)m233, 0x30);
           f32 v109 = At<f32>((void*)v108, 0x18);
           f32 v110 = At<f32>((void*)v108, 0x1C);
           f32 t176 = __builtin_elementwise_fma(m222, v110, v109);
           m238 = t176;
           m237 = v109;
           m241 = m225;
           m242 = m226;
           m248 = m232;
           m236 = v110;
           m239 = m223;
           m240 = m224;
           m243 = m227;
          }
          tail17:;
          u64 v111 = At<u64>((void*)l6, 0x10);
          At<f32>((void*)v111, 0x3DB8) = m238;
          m253 = vsetq_lane_f32(m237, vdupq_n_f32(0), 0);
          m257 = vsetq_lane_f32(m241, vdupq_n_f32(0), 0);
          m258 = vsetq_lane_f32(m242, vdupq_n_f32(0), 0);
          m264 = m248;
          m266 = JUNK_X(3);
          m267 = JUNK_X(4);
          m268 = JUNK_X(5);
          m269 = JUNK_X(6);
          m270 = JUNK_X(7);
          m252 = m236;
          m255 = m239;
          m256 = m240;
          m259 = m243;
         }
         u64 v112 = At<u64>((void*)l6, 0x8);
         if ((u8*)v112 != (u8*)v33) {
          v4f nl1 = m253;
          v4f nl2 = m257;
          v4f nl3 = m258;
          u64 nl6 = v112;
          u64 nl8 = m264;
          u64 nl9 = m266;
          u64 nl10 = m267;
          u64 nl11 = m268;
          u64 nl12 = m269;
          u64 nl13 = m270;
          l1 = nl1;
          l2 = nl2;
          l3 = nl3;
          l6 = nl6;
          l8 = nl8;
          l9 = nl9;
          l10 = nl10;
          l11 = nl11;
          l12 = nl12;
          l13 = nl13;
          continue;
         } else {
          m273 = m252;
          m274 = m253;
          m276 = m255;
          m277 = m256;
          m278 = m257;
          m279 = m258;
          m280 = m259;
          break;
         }
        }
        u64 v113 = self->mUnk570;
        u64 v114 = self->mUnk568;
        if (!((u8*)v114 == (u8*)v113)) {
         f32 l15 = m273;
         v4f l16 = m274;
         f32 l17 = m276;
         f32 l18 = m277;
         v4f l19 = m278;
         v4f l20 = m279;
         v4f l21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
         v4f l22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
         u64 l23 = m280;
         u64 l24 = v114;
         for (;;) {
          u64 v115 = At<u64>((void*)l24, 0x10);
          f32 v116 = At<f32>((void*)v115, 0x3DB8);
          u64 m334;
          if (v116 <= 0.0f) {
           m334 = l23;
          } else {
           u64 v117 = (u64)(s32)At<u32>((void*)v115, 0x3E90);
           u64 m323;
           if ((u32)v117 == 0) {
            m323 = l23;
           } else {
            u64 v118 = At<u64>((void*)v115, 0x3E98);
            u64 t177 = (u64)(v118 + (u64)(s64)(s32)(u32)v117 * (u64)(s64)(s32)0x18u);
            u64 m314;
            f32 l25 = v116;
            u64 l26 = l23;
            u64 l27 = v118;
            for (;;) {
             new ((frame + 0x90)) Result(Fn_Init2AD060(self, (u8*)l27 + 0x4));
             u64 v119 = At<u64>(frame, 0x90);
             f32 m295;
             f32 m296;
             f32 m297;
             if (v119 == 0) {
              m295 = JUNK_S(0);
              m296 = JUNK_S(1);
              m297 = JUNK_S(2);
             } else {
              u64 v120 = At<u64>((void*)l24, 0x10);
              f32 v121 = At<f32>((void*)v119, 0x3DB8);
              f32 v122 = At<f32>((void*)v120, 0x3DB8);
              f32 t178 = v122 - v121;
              f32 t179 = (t178 >= 0.0f) ? v122 : v121;
              At<f32>((void*)v119, 0x3DB8) = t179;
              m295 = t179;
              m296 = v121;
              m297 = t178;
             }
             u64 v123 = At<u64>(frame, 0x98);
             u32 m300;
             u32 t181 = __atomic_sub_fetch((u32*)((u8*)v123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m300 = t181;
             u64 m305;
             if ((s32)m300 <= (s32)0x0u) {
              u64 v124 = At<u64>(frame, 0x98);
              u64 v125 = At<u64>((void*)v124, 0x0);
              u64 v126 = At<u64>((void*)v125, 0x8);
              u64 r12 = ((u64 (*)(u64, f32, f32, f32))v126)(v124, m295, m296, m297);
              m305 = r12;
             } else {
              m305 = JUNK_X(0);
             }
             if ((u8*)((u64)l27 + 0x18) != (u8*)t177) {
              u64 nl26 = m305;
              u64 nl27 = (u64)((u64)l27 + 0x18);
              l26 = nl26;
              l27 = nl27;
              continue;
             } else {
              m314 = m305;
              break;
             }
            }
            m323 = m314;
           }
           m334 = m323;
          }
          u64 v127 = At<u64>((void*)l24, 0x8);
          if ((u8*)v127 != (u8*)v113) {
           u64 nl23 = m334;
           u64 nl24 = v127;
           l23 = nl23;
           l24 = nl24;
           continue;
          } else {
           break;
          }
         }
         u64 v128 = self->mUnk568;
         u64 l28 = v128;
         for (;;) {
          u64 v129 = self->mUnk570;
          if ((u8*)l28 == (u8*)v129) {
           break;
          } else {
           u64 v130 = At<u64>((void*)l28, 0x8);
           u64 m362;
           if ((u8*)v130 == (u8*)v129) {
            m362 = l28;
           } else {
            u64 m356;
            u64 l29 = l28;
            u64 l30 = v130;
            for (;;) {
             u64 v131 = At<u64>((void*)l29, 0x10);
             u64 v132 = At<u64>((void*)l30, 0x10);
             f32 v133 = At<f32>((void*)v131, 0x3DB8);
             f32 v134 = At<f32>((void*)v132, 0x3DB8);
             u64 m353;
             if (v133 < v134) {
              m353 = l30;
             } else {
              m353 = l29;
             }
             u64 v135 = At<u64>((void*)l30, 0x8);
             if ((u8*)v135 != (u8*)v129) {
              u64 nl29 = m353;
              u64 nl30 = v135;
              l29 = nl29;
              l30 = nl30;
              continue;
             } else {
              m356 = m353;
              break;
             }
            }
            m362 = m356;
           }
           if ((u8*)l28 == (u8*)m362) {
            l28 = v130;
            continue;
           } else {
            u64 v136 = self->mUnk568;
            u64 m367;
            u64 m368;
            if ((u8*)v136 == (u8*)l28) {
             m367 = m362;
             goto tail18;
            }
            {
             if (!((u8*)v136 != (u8*)m362)) {
              m367 = l28;
              goto tail18;
             }
             m368 = v130;
             goto tail19;
            }
            tail18:;
            {
             self->mUnk568 = m367;
             u64 v137 = At<u64>((void*)l28, 0x8);
             m368 = v137;
            }
            tail19:;
            u64 v138 = At<u64>((void*)m362, 0x0);
            u64 v139 = At<u64>((void*)m362, 0x8);
            u64 m370;
            if ((u8*)v139 == (u8*)l28) {
             m370 = l28;
            } else {
             u64 v140 = At<u64>((void*)l28, 0x0);
             At<u64>((void*)v139, 0x0) = l28;
             At<u64>((void*)l28, 0x8) = v139;
             m370 = v140;
            }
            At<u64>((void*)m370, 0x8) = m362;
            At<u64>((void*)m362, 0x0) = m370;
            if ((u8*)v138 != (u8*)l28) {
             At<u64>((void*)v138, 0x8) = l28;
             At<u64>((void*)l28, 0x0) = v138;
             At<u64>((void*)m368, 0x0) = m362;
             At<u64>((void*)m362, 0x8) = m368;
             l28 = v130;
             continue;
            } else {
             At<u64>((void*)m362, 0x8) = l28;
             At<u64>((void*)l28, 0x0) = m362;
             l28 = v130;
             continue;
            }
           }
          }
         }
        }
       }
      }
     }
    }
    u64 v141 = At<u64>(frame, 0x48);
    u32 m504;
    u32 t185 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m504 = t185;
    u64 m509;
    if ((s32)m504 <= (s32)0x0u) {
     u64 v142 = At<u64>((void*)v141, 0x0);
     u64 v143 = At<u64>((void*)v142, 0x8);
     u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v143)(v141, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
     m509 = r13;
    } else {
     m509 = v141;
    }
    m528 = m509;
   }
   m553 = m528;
   m559 = a1;
  }
  u64 m621;
  u64 m614;
  if ((u32)a2 == 0) {
   u64 v144 = self->mUnk570;
   m621 = v144;
   m614 = m553;
  } else {
   u64 v145 = self->mUnk568;
   v4f l31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   u64 l38 = m553;
   u64 l39 = v145;
   for (;;) {
    u64 v146 = self->mUnk570;
    if ((u8*)l39 == (u8*)v146) {
     break;
    } else {
     u64 v147 = At<u64>((void*)l39, 0x10);
     u64 v148 = At<u64>((void*)l39, 0x18);
     __atomic_add_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u32 v149 = At<u32>((void*)v147, 0x3DB4);
     u32 v150 = At<u32>(frame, 0x7C);
     u64 m600;
     v4f m590;
     v4f m591;
     v4f m592;
     v4f m593;
     v4f m594;
     v4f m595;
     v4f m596;
     u64 m597;
     if (v149 == 0x3u) {
      goto tail20;
     }
     {
      u64 v151 = At<u64>((void*)v147, 0x78);
      u64 m586;
      v4f m576;
      v4f m577;
      v4f m578;
      v4f m579;
      v4f m580;
      v4f m581;
      v4f m582;
      u64 m583;
      if (v151 == 0) {
       m586 = v151;
       m576 = l31;
       m577 = l32;
       m578 = l33;
       m579 = l34;
       m580 = l35;
       m581 = l36;
       m582 = l37;
       m583 = l38;
      } else {
       u32 v152 = At<u32>((void*)v151, 0x4);
       u32 t192 = (u32)(v152 - 0x14u);
       if (!(((u32)(t192 + 0x3u) < t192))) {
        goto tail20;
       }
       u64 v153 = At<u64>((void*)v151, 0x60);
       v4f l40 = l31;
       v4f l41 = l32;
       v4f l42 = l33;
       v4f l43 = l34;
       v4f l44 = l35;
       v4f l45 = l36;
       v4f l46 = l37;
       u64 l47 = l38;
       for (;;) {
        u8 t193 = __atomic_load_n((u8*)((u8*)v153 + 0x38), __ATOMIC_ACQUIRE);
        if ((((u32)t193 >> 0) & 1) != 0) {
         break;
        } else {
         u64 r14 = Fn_nn_os_8(l47);
         v4f nl40 = vsetq_lane_f32(r14, vdupq_n_f32(0), 0);
         v4f nl41 = vsetq_lane_f32(r14, vdupq_n_f32(0), 0);
         v4f nl42 = vsetq_lane_f32(r14, vdupq_n_f32(0), 0);
         u64 nl47 = r14;
         l40 = nl40;
         l41 = nl41;
         l42 = nl42;
         l47 = nl47;
         continue;
        }
       }
       u64 v154 = At<u64>((void*)v153, 0x40);
       u32 v155 = At<u32>((void*)v154, 0x2C8);
       m586 = (u64)v155;
       m576 = l40;
       m577 = l41;
       m578 = l42;
       m579 = l43;
       m580 = l44;
       m581 = l45;
       m582 = l46;
       m583 = l47;
      }
      m600 = m586;
      m590 = m576;
      m591 = m577;
      m592 = m578;
      m593 = m579;
      m594 = m580;
      m595 = m581;
      m596 = m582;
      m597 = m583;
      goto tail21;
     }
     tail20:;
     {
      m600 = 0x0;
      m590 = l31;
      m591 = l32;
      m592 = l33;
      m593 = l34;
      m594 = l35;
      m595 = l36;
      m596 = l37;
      m597 = l38;
     }
     tail21:;
     u32 t194 = (u32)(v150 - (u32)m600);
     u32 t195 = (u32)(t194 & ~ (u32)((s32)t194 >> 31));
     At<u32>(frame, 0x7C) = t195;
     u32 m602;
     u32 t197 = __atomic_sub_fetch((u32*)((u8*)v148 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m602 = t197;
     u64 m608;
     if ((s32)m602 <= (s32)0x0u) {
      u64 v156 = At<u64>((void*)v148, 0x0);
      u64 v157 = At<u64>((void*)v156, 0x8);
      u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v157)(v148, JUNK_S(0), vgetq_lane_f32(m590, 0), vgetq_lane_f32(m591, 0), vgetq_lane_f32(m592, 0), vgetq_lane_f32(m593, 0), vgetq_lane_f32(m594, 0), vgetq_lane_f32(m595, 0), vgetq_lane_f32(m596, 0));
      m608 = r15;
     } else {
      m608 = m597;
     }
     u64 v158 = At<u64>((void*)l39, 0x8);
     u64 nl38 = m608;
     u64 nl39 = v158;
     l38 = nl38;
     l39 = nl39;
     continue;
    }
   }
   m621 = l39;
   m614 = l38;
  }
  u64 v159 = self->mUnk568;
  At<u64>(frame, 0x80) = v159;
  u64 m694;
  if ((u8*)v159 == (u8*)m621) {
   m694 = m614;
  } else {
   u64 m685;
   f32 l48 = f0;
   f32 l49 = JUNK_S(1);
   v4f l50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   v4f l55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   u64 l56 = m614;
   u64 l57 = v159;
   for (;;) {
    u64 v160 = At<u64>((void*)l57, 0x10);
    u64 v161 = At<u64>((void*)l57, 0x18);
    At<u64>(frame, 0x90) = v160;
    At<u64>(frame, 0x98) = v161;
    __atomic_add_fetch((u32*)((u8*)v161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v162 = At<u64>(frame, 0x90);
    u32 v163 = At<u32>((void*)v162, 0x3DB4);
    f32 m659;
    f32 m660;
    u64 m663;
    if (v163 == 0x3u) {
     goto tail22;
    }
    {
     f32 m651;
     f32 m652;
     u64 m655;
     if (l48 <= 0.0f) {
      if ((u32)a2 == 0) {
       goto tail22;
      } else {
       u64 v164 = At<u64>((void*)v162, 0x78);
       if (v164 == 0) {
        goto tail22;
       } else {
        u32 v165 = At<u32>((void*)v164, 0x4);
        if (v165 == 0x13u) {
         goto tail23;
        } else {
         goto tail22;
        }
       }
      }
     } else {
      goto tail23;
     }
     tail23:;
     {
      u64 r16 = Fn_Init2AD568(v162, m559, (u64)(u32)a2, (frame + 0x7C), l48, l49, vgetq_lane_f32(l50, 0), vgetq_lane_f32(l51, 0), vgetq_lane_f32(l52, 0), vgetq_lane_f32(l53, 0), vgetq_lane_f32(l54, 0), vgetq_lane_f32(l55, 0));
      if ((u32)r16 == 0x2u) {
       u64 t204 = (u64)((u8*)v162) + 0x3EC8ull;
       u32 v166 = (u32)At<u8>((void*)t204, 0x0);
       if (v166 == 0) {
        goto tail25;
       } else {
        u64 v167 = At<u64>((void*)v162, 0x78);
        u32 v168 = At<u32>((void*)v167, 0x4);
        if (v168 > 0x1Du) {
         goto tail25;
        } else {
         u32 t205 = (u32)(0x1u << (v168 & 31));
         if ((u32)(t205 & 0x20801100u) == 0) {
          goto tail25;
         } else {
          At<void*>(frame, 0x60) = (u8*)self + 0xA90;
          u64 r17 = Fn_7100782028((u8*)self + 0x558, (frame + 0x80));
          At<u64>(frame, 0x80) = r17;
          Fn_71002B377C(v162);
          goto tail24;
         }
        }
       }
      } else {
       if ((u32)r16 == 0x1u) {
        At<void*>(frame, 0x60) = (u8*)self + 0xA90;
        Fn_71002B1DA0(v162);
        u64 r20 = Fn_7100782028((u8*)self + 0x558, (frame + 0x80));
        At<u64>(frame, 0x80) = r20;
        goto tail24;
       } else {
        goto tail25;
       }
      }
     }
     tail24:;
     {
      u64 v169 = At<u64>(frame, 0x60);
      Fn_7100781FB0(v169, (frame + 0x90));
      goto tail26;
     }
     tail25:;
     {
      u64 v170 = At<u64>(frame, 0x80);
      u64 v171 = At<u64>((void*)v170, 0x8);
      At<u64>(frame, 0x80) = v171;
      goto tail26;
     }
     tail26:;
     {
      u64 r22 = Fn_nn_os();
      u64 t206 = (u64)(r22 - r0);
      f32 v172 = At<f32>(G_710182A050, 0);
      f32 t207 = (f32)(s64)t206;
      f32 t208 = v172 * t207;
      f32 t209 = f0 - t208;
      m651 = t209;
      m652 = v172;
      m655 = r22;
      goto tail29;
     }
     tail29:;
     m659 = m651;
     m660 = m652;
     m663 = m655;
     goto tail33;
    }
    tail22:;
    {
     u64 v173 = At<u64>(frame, 0x80);
     u64 v174 = At<u64>((void*)v173, 0x8);
     At<u64>(frame, 0x80) = v174;
     m659 = l48;
     m660 = l49;
     m663 = l56;
    }
    tail33:;
    u64 v175 = At<u64>(frame, 0x98);
    u32 m669;
    u32 t211 = __atomic_sub_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m669 = t211;
    f32 m670;
    u64 m675;
    if ((s32)m669 <= (s32)0x0u) {
     u64 v176 = At<u64>(frame, 0x98);
     u64 v177 = At<u64>((void*)v176, 0x0);
     u64 v178 = At<u64>((void*)v177, 0x8);
     u64 r23 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v178)(v176, m659, m660, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
     m670 = m659;
     m675 = r23;
    } else {
     m670 = m659;
     m675 = m663;
    }
    u64 v179 = self->mUnk570;
    u64 v180 = At<u64>(frame, 0x80);
    if ((u8*)v180 != (u8*)v179) {
     f32 nl48 = m670;
     u64 nl56 = m675;
     u64 nl57 = v180;
     l48 = nl48;
     l56 = nl56;
     l57 = nl57;
     continue;
    } else {
     m685 = m675;
     break;
    }
   }
   m694 = m685;
  }
  m719 = m694;
 } else {
  m719 = r0;
 }
 return m719;
}
