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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_7100030DE0(u64, void*, f32) __asm__("Fn_7100030DE0");
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
void Fn_7100195C98(void*, void*) __asm__("Fn_7100195C98");
void Fn_7100195E98(void*, u64) __asm__("Fn_7100195E98");
Pair2 Fn_7100611E00(u64, u64) __asm__("Fn_7100611E00");
Floats3f Fn_PointRef03CD70_WorldPos(u64, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_cosf(f32) __asm__("cosf");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");
void Fn_sinf(f32) __asm__("sinf");

struct Obj10DB70 {
 u32 mUnk00;  // 0x00
 u8 mPad4[0x24];
 u64 mUnk28;  // 0x28
 u32 mUnk30;  // 0x30
 u8 mPad34[0x4];
 u64 mUnk38;  // 0x38
 u8 mPad40[0x8];
 u64 mUnk48;  // 0x48
};

void Fn_710010DB70(Obj10DB70* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710010DB70");

// 0x710010DB70
void Fn_710010DB70(Obj10DB70* self, u8* a1, u8* a2, f32 f0) {
 alignas(16) u8 frame[0x130];
 u32 v0 = self->mUnk00;
 if (!(v0 != 0x2u)) {
  u32 v1 = self->mUnk30;
  At<u64>(frame, 0x18) = (u64)v1;
  if (!((s32)v1 < (s32)0x1u)) {
   f32 t0 = f0 * f0;
   At<void*>(frame, 0x0) = (u8*)a2 + 0x210;
   At<void*>(frame, 0x10) = (u8*)a2 + 0xC;
   f32 v2 = G_71013BEF24;
   At<f32>(frame, 0x8) = t0;
   At<f32>(frame, 0xC) = v2;
   f32 l0 = v2;
   f32 l1 = t0;
   f32 l2 = 0.5f;
   v4f l3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
   u64 l4 = (u64)(u64)self;
   u64 l5 = (u64)(u64)a1;
   u64 l6 = 0x48;
   u64 l7 = 0x0;
   for (;;) {
    u64 v3 = self->mUnk38;
    u64 t1 = (u64)(v3 + l7 * 0x18ull);
    f32 v4 = At<f32>((void*)t1, 0x0);
    f32 v5 = At<f32>((void*)t1, 0x4);
    f32 v6 = At<f32>((void*)t1, 0x8);
    f32 v7 = At<f32>((void*)t1, 0xC);
    f32 t2 = v7 - v4;
    f32 v8 = At<f32>((void*)t1, 0x10);
    f32 v9 = At<f32>((void*)t1, 0x14);
    f32 t3 = v7 + v4;
    f32 t4 = v8 - v5;
    f32 t5 = v9 - v6;
    f32 t6 = v8 + v5;
    f32 t7 = v9 + v6;
    f32 v10 = At<f32>(a1, 0x0);
    f32 v11 = At<f32>(a1, 0x4);
    f32 v12 = At<f32>(a1, 0x8);
    f32 t8 = t3 * l2;
    f32 t9 = t2 * l2;
    f32 t10 = t6 * l2;
    f32 t11 = t4 * l2;
    f32 t12 = t7 * l2;
    f32 t13 = t5 * l2;
    f32 t14 = __builtin_fabsf(v10 - t8);
    f32 t15 = __builtin_fabsf(v11 - t10);
    f32 t16 = __builtin_fabsf(v12 - t12);
    f32 t17 = t14 - t9;
    f32 t18 = t15 - t11;
    f32 t19 = t16 - t13;
    f32 t20 = vgetq_lane_f32(l3, 0) - t17;
    f32 t21 = vgetq_lane_f32(l3, 0) - t18;
    f32 t22 = (t20 >= 0.0f) ? vgetq_lane_f32(l3, 0) : t17;
    f32 t23 = vgetq_lane_f32(l3, 0) - t19;
    f32 t24 = (t21 >= 0.0f) ? vgetq_lane_f32(l3, 0) : t18;
    f32 t25 = t24 * t24;
    f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
    f32 t27 = (t23 >= 0.0f) ? vgetq_lane_f32(l3, 0) : t19;
    f32 t28 = __builtin_elementwise_fma(t27, t27, t26);
    f32 m243;
    f32 m244;
    v4f m245;
    if (!(t28 <= l1)) {
     m243 = l1;
     m244 = l2;
     m245 = l3;
    } else {
     u64 v13 = self->mUnk48;
     u64 t29 = (u64)(v13 + l7 * l6);
     u64 v14 = At<u64>((void*)t29, 0x0);
     f32 m239;
     f32 m240;
     v4f m241;
     if (v14 == 0) {
      u64 v15 = self->mUnk28;
      u64 t30 = (u64)((u8*)v15) + (l7 << 2);
      u32 v16 = At<u32>((void*)t30, 0x0);
      At<u32>(frame, 0x20) = v16;
      Fn_7100195E98(a2, l5);
      Fn_7100195C98(a2, (frame + 0x20));
      m239 = l1;
      m240 = l2;
      m241 = l3;
     } else {
      u64 t31 = (u64)(v13 + l7 * l6);
      u64 t32 = (u64)(t31 + 0x8ull);
      Pair2 p2 = Fn_memcpy((frame + 0x20), t32, 0x30);
      u64 r2 = p2.x;
      u64 y2 = p2.y;
      u32 v17 = At<u32>((void*)t31, 0x40);
      u64 v18 = At<u64>((void*)t31, 0x38);
      At<u64>(frame, 0x5C) = 0x0;
      At<u32>(frame, 0x64) = 0x0;
      At<u64>(frame, 0x50) = v18;
      At<u32>(frame, 0x58) = v17;
      u64 v19 = At<u64>((void*)t29, 0x0);
      u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x0);
      f32 m234;
      f32 m235;
      v4f m236;
      u64 v21 = At<u64>((void*)v19, 0x30);
      u64 t33 = (u64)(v20 << 4);
      u8* e13 = (u8*)((u64)((u8*)v21 + (t33)));
      if ((u8*)v21 == e13) {
       m234 = l1;
       m235 = l2;
       m236 = l3;
      } else {
       f32 m228;
       f32 m229;
       v4f m230;
       f32 l8 = l1;
       f32 l9 = l2;
       v4f l10 = l3;
       u64 l11 = y2;
       u8* l12 = (u8*)(v21);
       for (;;) {
        u64 v22 = At<u64>(l12, 0x0);
        f32 m224;
        f32 m225;
        v4f m226;
        if (v22 == 0) {
         m224 = l8;
         m225 = l9;
         m226 = l10;
         goto tail0;
        } else {
         u64 v23 = At<u64>((void*)v22, 0x0);
         u64 v24 = At<u64>((void*)v23, 0x10);
         u64 r3 = ((u64 (*)(u64))v24)(v22);
         f32 m65;
         f32 m64;
         f32 m60;
         f32 m61;
         f32 m62;
         v4f m63;
         f32 m58;
         f32 m57;
         f32 m53;
         f32 m54;
         f32 m55;
         v4f m56;
         if ((s32)(u32)r3 <= (s32)0x6C7E0ADu) {
          f32 m37;
          f32 m36;
          f32 m32;
          f32 m33;
          f32 m34;
          v4f m35;
          if ((u32)r3 != 0xCEF3FCF1u) {
           if (!((u32)r3 != 0x80DA4F71u)) {
            new ((frame + 0x68)) Result(Fn_7100030DE0(v22, (frame + 0x20), JUNK_S(0)));
            goto tail1;
           }
           f32 m2;
           f32 m1;
           f32 m0;
           if ((u32)r3 != 0xF80976BDu) {
            f32 v25 = At<f32>(frame, 0x2C);
            f32 v26 = At<f32>(frame, 0x3C);
            f32 v27 = At<f32>(frame, 0x4C);
            m2 = v26;
            m1 = v25;
            m0 = v27;
           } else {
            Floats3f r4 = Fn_PointRef03CD70_WorldPos(v22, (frame + 0x20));
            m2 = r4.f1;
            m1 = r4.f0;
            m0 = r4.f2;
           }
           m37 = m2;
           m36 = m1;
           m32 = m0;
           m33 = l8;
           m34 = l9;
           m35 = l10;
          } else {
           f32 v28 = At<f32>(frame, 0x54);
           f32 v29 = At<f32>(frame, 0x58);
           f32 v30 = At<f32>(frame, 0x50);
           f32 v31 = At<f32>((void*)v22, 0x18);
           f32 v32 = At<f32>((void*)v22, 0x1C);
           f32 t34 = v28 * v32;
           f32 v33 = At<f32>((void*)v22, 0x20);
           f32 v34 = At<f32>(frame, 0x2C);
           f32 t35 = v30 * v31;
           u64 v35 = At<u64>((void*)v22, 0x8);
           f32 t36 = v29 * v33;
           f32 m7;
           f32 m6;
           f32 m12;
           if (v35 == 0) {
            goto tail2;
           }
           {
            u32 v36 = (u32)At<u8>((void*)v35, 0x2C);
            if (v36 != 0) {
             goto tail2;
            }
            f32 t37 = t35 + v34;
            m7 = t34;
            m6 = t36;
            m12 = t37;
            goto tail3;
           }
           tail2:;
           {
            f32 v37 = At<f32>(frame, 0x20);
            f32 v38 = At<f32>(frame, 0x24);
            f32 t38 = t34 * v38;
            f32 v39 = At<f32>(frame, 0x28);
            f32 v40 = At<f32>(frame, 0x38);
            f32 t39 = __builtin_elementwise_fma(v37, t35, t38);
            f32 t40 = __builtin_elementwise_fma(v39, t36, t39);
            f32 v41 = At<f32>(frame, 0x30);
            f32 v42 = At<f32>(frame, 0x34);
            f32 t41 = t34 * v42;
            f32 t42 = __builtin_elementwise_fma(v41, t35, t41);
            f32 t43 = v34 + t40;
            f32 v43 = At<f32>(frame, 0x40);
            f32 v44 = At<f32>(frame, 0x44);
            f32 t44 = t34 * v44;
            f32 t45 = __builtin_elementwise_fma(v40, t36, t42);
            f32 v45 = At<f32>(frame, 0x48);
            f32 t46 = __builtin_elementwise_fma(v43, t35, t44);
            f32 t47 = __builtin_elementwise_fma(v45, t36, t46);
            m7 = t45;
            m6 = t47;
            m12 = t43;
           }
           tail3:;
           f32 v46 = At<f32>((void*)v22, 0x24);
           f32 v47 = At<f32>((void*)v22, 0x28);
           f32 v48 = At<f32>(frame, 0xC);
           f32 t48 = v46 * v48;
           f32 v49 = At<f32>((void*)v22, 0x2C);
           f32 v50 = At<f32>(frame, 0x3C);
           f32 v51 = At<f32>(frame, 0x4C);
           f32 t49 = __builtin_fabsf(t48);
           f32 m16;
           if (t49 == __builtin_bit_cast(f32, 0x7F800000u)) {
            Fn_cosf(t48);
            Fn_sinf(t48);
            f32 v52 = At<f32>(frame, 0xC);
            m16 = v52;
           } else {
            m16 = v48;
           }
           f32 t50 = v47 * m16;
           f32 t51 = __builtin_fabsf(t50);
           f32 m22;
           if (t51 == __builtin_bit_cast(f32, 0x7F800000u)) {
            Fn_cosf(t50);
            Fn_sinf(t50);
            f32 v53 = At<f32>(frame, 0xC);
            m22 = v53;
           } else {
            m22 = m16;
           }
           f32 t52 = v50 + m7;
           f32 t53 = v49 * m22;
           f32 t54 = v51 + m6;
           f32 t55 = __builtin_fabsf(t53);
           if (t55 == __builtin_bit_cast(f32, 0x7F800000u)) {
            Fn_cosf(t53);
            Fn_sinf(t53);
           }
           f32 v54 = At<f32>(frame, 0x8);
           m37 = t52;
           m36 = m12;
           m32 = t54;
           m33 = v54;
           m34 = 0.5f;
           m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
          }
          m58 = m37;
          m57 = m36;
          m53 = m32;
          m54 = m33;
          m55 = m34;
          m56 = m35;
         } else {
          f32 m52;
          f32 m51;
          f32 m50;
          if ((u32)r3 != 0x6EDE23E6u) {
           if (!((u32)r3 != 0x32FA4C2Du)) {
            new ((frame + 0x68)) Result(Fn_71000316D0(v22, (frame + 0x20)));
            goto tail1;
           }
           f32 m43;
           f32 m42;
           f32 m41;
           if ((u32)r3 != 0x6C7E0AEu) {
            f32 v55 = At<f32>(frame, 0x2C);
            f32 v56 = At<f32>(frame, 0x3C);
            f32 v57 = At<f32>(frame, 0x4C);
            m43 = v56;
            m42 = v55;
            m41 = v57;
           } else {
            new ((frame + 0x68)) Result(Fn_7100031550(v22, (frame + 0x20)));
            f32 v58 = At<f32>(frame, 0x68);
            f32 v59 = At<f32>(frame, 0x6C);
            f32 v60 = At<f32>(frame, 0x70);
            m43 = v59;
            m42 = v58;
            m41 = v60;
           }
           m52 = m43;
           m51 = m42;
           m50 = m41;
          } else {
           f32 v61 = At<f32>((void*)v22, 0x18);
           f32 v62 = At<f32>((void*)v22, 0x1C);
           u64 v63 = At<u64>((void*)v22, 0x8);
           f32 v64 = At<f32>(frame, 0x50);
           f32 v65 = At<f32>(frame, 0x54);
           f32 t56 = v64 * v61;
           f32 t57 = v62 * v65;
           f32 v66 = At<f32>((void*)v22, 0x20);
           f32 v67 = At<f32>(frame, 0x58);
           f32 t58 = v66 * v67;
           f32 m45;
           f32 m46;
           f32 m47;
           if (!(v63 != 0)) {
            goto tail4;
           }
           {
            u32 v68 = (u32)At<u8>((void*)v63, 0x18);
            if (!(v68 == 0)) {
             goto tail4;
            }
            m45 = t56;
            m46 = t58;
            m47 = t57;
            goto tail5;
           }
           tail4:;
           {
            f32 v69 = At<f32>(frame, 0x20);
            f32 v70 = At<f32>(frame, 0x24);
            f32 t59 = t57 * v70;
            f32 v71 = At<f32>(frame, 0x30);
            f32 v72 = At<f32>(frame, 0x34);
            f32 t60 = t57 * v72;
            f32 v73 = At<f32>(frame, 0x40);
            f32 v74 = At<f32>(frame, 0x44);
            f32 v75 = At<f32>(frame, 0x38);
            f32 t61 = __builtin_elementwise_fma(v69, t56, t59);
            f32 v76 = At<f32>(frame, 0x28);
            f32 t62 = __builtin_elementwise_fma(v71, t56, t60);
            f32 t63 = t57 * v74;
            f32 t64 = __builtin_elementwise_fma(v73, t56, t63);
            f32 t65 = __builtin_elementwise_fma(v75, t58, t62);
            f32 t66 = __builtin_elementwise_fma(v76, t58, t61);
            f32 v77 = At<f32>(frame, 0x48);
            f32 t67 = __builtin_elementwise_fma(v77, t58, t64);
            m45 = t66;
            m46 = t67;
            m47 = t65;
           }
           tail5:;
           f32 v78 = At<f32>(frame, 0x2C);
           f32 t68 = v78 + m45;
           f32 v79 = At<f32>(frame, 0x3C);
           f32 v80 = At<f32>(frame, 0x4C);
           f32 t69 = v80 + m46;
           f32 t70 = v79 + m47;
           m52 = t70;
           m51 = t68;
           m50 = t69;
          }
          m58 = m52;
          m57 = m51;
          m53 = m50;
          m54 = l8;
          m55 = l9;
          m56 = l10;
         }
         m65 = m58;
         m64 = m57;
         m60 = m53;
         m61 = m54;
         m62 = m55;
         m63 = m56;
         goto tail6;
         tail1:;
         {
          f32 v81 = At<f32>(frame, 0x68);
          f32 v82 = At<f32>(frame, 0x6C);
          f32 v83 = At<f32>(frame, 0x70);
          f32 v84 = At<f32>(frame, 0x74);
          f32 t71 = v81 + v84;
          f32 v85 = At<f32>(frame, 0x78);
          f32 v86 = At<f32>(frame, 0x7C);
          f32 t72 = v82 + v85;
          f32 t73 = v83 + v86;
          f32 t74 = t71 * l9;
          f32 t75 = t72 * l9;
          f32 t76 = t73 * l9;
          m65 = t75;
          m64 = t74;
          m60 = t76;
          m61 = l8;
          m62 = l9;
          m63 = l10;
         }
         tail6:;
         f32 v87 = At<f32>(a1, 0x0);
         f32 v88 = At<f32>(a1, 0x4);
         f32 t77 = m65 - v88;
         f32 v89 = At<f32>(a1, 0x8);
         f32 t78 = m64 - v87;
         f32 t79 = m60 - v89;
         f32 t80 = t77 * t77;
         f32 t81 = __builtin_elementwise_fma(t78, t78, t80);
         f32 t82 = __builtin_elementwise_fma(t79, t79, t81);
         if (t82 <= m61) {
          u64 v90 = self->mUnk28;
          u64 t83 = (u64)((u8*)v90) + (l7 << 2);
          u32 v91 = At<u32>((void*)t83, 0x0);
          u32 v92 = (u32)At<u8>(a2, 0x4);
          if (v92 != 0) {
           u32 v93 = At<u32>(a2, 0x210);
           u64 t84 = (u64)(s32)v93;
           u64 v94 = (u64)(s32)At<u32>(a2, 0x214);
           u64 t85 = (u64)(t84 + 0x1ull);
           if (!(t85 > v94)) {
            goto tail7;
           }
           u32 t86 = (u32)((u32)v94 << 1);
           u32 t87 = (u32)((t86 > 0x1u) ? t86 : 0x0u + 1);
           u64 t88 = (u64)(s32)t87;
           u64 l14 = t88;
           for (;;) {
            u64 t89 = (u64)(l14 << 1);
            if (l14 < t85) {
             l14 = t89;
             continue;
            } else {
             break;
            }
           }
           u64 t90 = (u64)(l14 << 2);
           u32 m71;
           u64 m70;
           u64 m69;
           u64 m68;
           if (t90 == 0) {
            m71 = v93;
            m70 = t84;
            m69 = 0x0;
            m68 = t90;
           } else {
            u64 r14 = Fn__ZnamPKcPv(t90, G_71013B3A56, 0x0);
            u64 v95 = At<u64>(frame, 0x0);
            u32 v96 = At<u32>((void*)v95, 0x0);
            u64 t91 = (u64)(s32)v96;
            m71 = v96;
            m70 = t91;
            m69 = r14;
            m68 = r14;
           }
           u64 v97 = At<u64>(a2, 0x218);
           u64 m74;
           if (m71 == 0) {
            m74 = v97;
           } else {
            u64 t92 = (u64)(m70 << 2);
            u64 l15 = v97;
            u8* l17 = (u8*)(m69);
            u8* e16 = (u8*)((u64)(l17 + (t92)));
            for (;;) {
             u32 v98 = At<u32>((void*)l15, 0x0);
             At<u32>(l17, 0x0) = v98;
             u8* nl17 = l17 + 0x4;
             if (nl17 != e16) {
              u64 nl15 = (u64)((u64)l15 + 0x4);
              l15 = nl15;
              l17 = nl17;
              continue;
             } else {
              break;
             }
            }
            u64 v99 = At<u64>(a2, 0x218);
            m74 = v99;
           }
           u64 m79;
           u64 m80;
           if (m74 != 0) {
            u64 v100 = G_710182C358;
            u64 v101 = G_710182C348;
            u64 t94 = (u64)(m74 - v101);
            u64 t95 = (u64)(t94 >> 17);
            u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);
            u64 t97 = (u64)((u8*)v100) + t96;
            u64 v102 = At<u64>((void*)t97, 0x0);
            u64 v103 = G_710182C368;
            u64 t98 = (u64)((v102 == 0x0ull) ? v103 : v102);
            u64 m77;
            u64 m78;
            if (t98 == 0) {
             m77 = t98;
             m78 = m74;
            } else {
             u64 v104 = At<u64>((void*)t98, 0x0);
             u64 v105 = At<u64>((void*)v104, 0x30);
             Pair2 p15 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v105)(t98, m74, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
             u64 r15 = p15.x;
             u64 y15 = p15.y;
             m77 = r15;
             m78 = y15;
            }
            m79 = m77;
            m80 = m78;
           } else {
            m79 = m68;
            m80 = m74;
           }
           At<u64>(a2, 0x218) = m69;
           At<u32>(a2, 0x214) = (u32)l14;
           u32 v106 = (u32)At<u8>(a2, 0x4);
           At<u64>(a2, 0x220) = m69;
           u64 m119;
           if (v106 != 0) {
            m119 = m69;
            goto tail8;
           }
           {
            u32 v107 = At<u32>(a2, 0x0);
            u32 t99 = (u32)(v107 + 0x1u);
            if (t99 >= 0x81u) {
             At<u8>(a2, 0x4) = 0x1;
             u32 v108 = At<u32>(a2, 0x214);
             u64 m89;
             u64 m90;
             if (v108 < t99) {
              u64 t100 = (u64)(s32)t99;
              u64 t101 = (u64)(t100 << 2);
              u64 r16 = Fn__ZnamPKcPv(t101, G_71013B3A56, 0x0);
              u64 v109 = At<u64>(a2, 0x218);
              u64 v110 = (u64)(s32)At<u32>(a2, 0x210);
              u64 m83;
              if ((u32)v110 == 0) {
               m83 = v109;
              } else {
               u64 t102 = (u64)(v110 << 2);
               u64 l18 = v109;
               u64 l19 = t102;
               u64 l20 = r16;
               for (;;) {
                u32 v111 = At<u32>((void*)l18, 0x0);
                u64 t103 = (u64)(l19 - 0x4ull);
                At<u32>((void*)l20, 0x0) = v111;
                if (l19 != 0x4ull) {
                 u64 nl18 = (u64)((u64)l18 + 0x4);
                 u64 nl19 = t103;
                 u64 nl20 = (u64)((u64)l20 + 0x4);
                 l18 = nl18;
                 l19 = nl19;
                 l20 = nl20;
                 continue;
                } else {
                 break;
                }
               }
               u64 v112 = At<u64>(a2, 0x218);
               m83 = v112;
              }
              u64 m87;
              u64 m88;
              if (m83 != 0) {
               u64 v113 = G_710182C358;
               u64 v114 = G_710182C348;
               u64 t104 = (u64)(m83 - v114);
               u64 t105 = (u64)(t104 >> 17);
               u64 t106 = (u64)(t105 & 0x7FFFFFFFFFF8ull);
               u64 t107 = (u64)((u8*)v113) + t106;
               u64 v115 = At<u64>((void*)t107, 0x0);
               u64 v116 = G_710182C368;
               u64 t108 = (u64)((v115 == 0x0ull) ? v116 : v115);
               u64 m85;
               u64 m86;
               if (t108 == 0) {
                m85 = t108;
                m86 = m83;
               } else {
                u64 v117 = At<u64>((void*)t108, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x30);
                Pair2 p17 = ((Pair2 (*)(u64, u64))v118)(t108, m83);
                u64 r17 = p17.x;
                u64 y17 = p17.y;
                m85 = r17;
                m86 = y17;
               }
               m87 = m85;
               m88 = m86;
              } else {
               m87 = r16;
               m88 = m83;
              }
              At<u64>(a2, 0x218) = r16;
              At<u32>(a2, 0x214) = t99;
              m89 = m87;
              m90 = m88;
             } else {
              m89 = m79;
              m90 = m80;
             }
             u64 v119 = (u64)(s32)At<u32>(a2, 0x8);
             if (!((u32)v119 == 0)) {
              u64 v120 = At<u64>(frame, 0x10);
              u64 t109 = (u64)(v119 << 2);
              u64 l21 = m89;
              u64 l22 = m90;
              u64 l23 = t109;
              u64 l24 = v120;
              for (;;) {
               u32 v121 = At<u32>(a2, 0x210);
               u32 v122 = At<u32>(a2, 0x214);
               u32 m94;
               u64 m92;
               u64 m93;
               if ((s32)v121 >= (s32)v122) {
                u64 v123 = At<u64>(frame, 0x0);
                u32 t110 = (u32)(v122 << 1);
                u32 t111 = (u32)((v122 == 0x0u) ? 0x4u : t110);
                u64 t112 = (u64)(s32)t111;
                Pair2 p18 = Fn_7100611E00(v123, t112);
                u64 r18 = p18.x;
                u64 y18 = p18.y;
                u64 v124 = At<u64>(frame, 0x0);
                u32 v125 = At<u32>((void*)v124, 0x0);
                m94 = v125;
                m92 = r18;
                m93 = y18;
               } else {
                m94 = v121;
                m92 = l21;
                m93 = l22;
               }
               u32 t113 = (u32)(m94 + 0x1u);
               u64 v126 = At<u64>(a2, 0x218);
               u64 t114 = (u64)(l23 - 0x4ull);
               At<u32>(a2, 0x210) = t113;
               u32 v127 = At<u32>((void*)l24, 0x0);
               u64 t115 = (u64)((u8*)v126) + ((u64)(s32)m94 << 2);
               At<u32>((void*)t115, 0x0) = v127;
               if (l23 != 0x4ull) {
                u64 nl21 = m92;
                u64 nl22 = m93;
                u64 nl23 = t114;
                u64 nl24 = (u64)((u64)l24 + 0x4);
                l21 = nl21;
                l22 = nl22;
                l23 = nl23;
                l24 = nl24;
                continue;
               } else {
                break;
               }
              }
             }
             u64 v128 = At<u64>(a2, 0x218);
             At<u64>(a2, 0x220) = v128;
             u32 v129 = (u32)At<u8>(a2, 0x4);
             if (v129 != 0) {
              m119 = v128;
              goto tail8;
             } else {
              goto tail9;
             }
            } else {
             goto tail9;
            }
            tail9:;
            {
             u64 v130 = (u64)(s32)At<u32>(a2, 0x8);
             u64 v131 = At<u64>(frame, 0x10);
             u64 t116 = (u64)((u8*)v131) + (v130 << 2);
             At<u32>((void*)t116, 0x0) = v91;
             u32 v132 = At<u32>(a2, 0x8);
             u32 t117 = (u32)(v132 + 0x1u);
             At<u32>(a2, 0x8) = t117;
            }
            goto tail11;
           }
           tail8:;
           {
            u32 v133 = At<u32>(a2, 0x210);
            u32 v134 = At<u32>(a2, 0x214);
            u32 m125;
            u64 m124;
            if ((s32)v133 >= (s32)v134) {
             u64 v135 = At<u64>(frame, 0x0);
             u32 t118 = (u32)(v134 << 1);
             u32 t119 = (u32)((v134 == 0x0u) ? 0x4u : t118);
             u64 t120 = (u64)(s32)t119;
             Fn_7100611E00(v135, t120);
             u32 v136 = At<u32>(a2, 0x210);
             u64 v137 = At<u64>(a2, 0x218);
             m125 = v136;
             m124 = v137;
            } else {
             m125 = v133;
             m124 = m119;
            }
            u32 t121 = (u32)(m125 + 0x1u);
            At<u32>(a2, 0x210) = t121;
            u64 t122 = (u64)((u8*)m124) + ((u64)(s32)m125 << 2);
            At<u32>((void*)t122, 0x0) = v91;
            u64 v138 = At<u64>(a2, 0x218);
            At<u64>(a2, 0x220) = v138;
           }
           tail11:;
          } else {
           u32 v139 = At<u32>(a2, 0x0);
           if (v139 == 0x80u) {
            At<u8>(a2, 0x4) = 0x1;
            u32 v140 = At<u32>(a2, 0x214);
            if (v140 <= 0xFFu) {
             u64 r20 = Fn__ZnamPKcPv(0x400, G_71013B3A56, 0x0);
             u64 v141 = At<u64>(a2, 0x218);
             u64 v142 = (u64)(s32)At<u32>(a2, 0x210);
             u64 m134;
             if ((u32)v142 == 0) {
              m134 = v141;
             } else {
              u64 t123 = (u64)(v142 << 2);
              u64 l25 = v141;
              u64 l26 = t123;
              u64 l27 = r20;
              for (;;) {
               u32 v143 = At<u32>((void*)l25, 0x0);
               u64 t124 = (u64)(l26 - 0x4ull);
               At<u32>((void*)l27, 0x0) = v143;
               if (l26 != 0x4ull) {
                u64 nl25 = (u64)((u64)l25 + 0x4);
                u64 nl26 = t124;
                u64 nl27 = (u64)((u64)l27 + 0x4);
                l25 = nl25;
                l26 = nl26;
                l27 = nl27;
                continue;
               } else {
                break;
               }
              }
              u64 v144 = At<u64>(a2, 0x218);
              m134 = v144;
             }
             if (m134 != 0) {
              u64 v145 = G_710182C358;
              u64 v146 = G_710182C348;
              u64 t125 = (u64)(m134 - v146);
              u64 t126 = (u64)(t125 >> 17);
              u64 t127 = (u64)(t126 & 0x7FFFFFFFFFF8ull);
              u64 t128 = (u64)((u8*)v145) + t127;
              u64 v147 = At<u64>((void*)t128, 0x0);
              u64 v148 = G_710182C368;
              u64 t129 = (u64)((v147 == 0x0ull) ? v148 : v147);
              if (!(t129 == 0)) {
               u64 v149 = At<u64>((void*)t129, 0x0);
               u64 v150 = At<u64>((void*)v149, 0x30);
               ((void (*)(u64, u64))v150)(t129, m134);
              }
             }
             At<u64>(a2, 0x218) = r20;
             At<u32>(a2, 0x214) = 0x100;
            }
            u64 v151 = (u64)(s32)At<u32>(a2, 0x8);
            if (!((u32)v151 == 0)) {
             u64 v152 = At<u64>(frame, 0x10);
             u64 t130 = (u64)(v151 << 2);
             u64 l28 = t130;
             u64 l29 = v152;
             for (;;) {
              u32 v153 = At<u32>(a2, 0x210);
              u32 v154 = At<u32>(a2, 0x214);
              u32 m142;
              if ((s32)v153 >= (s32)v154) {
               u64 v155 = At<u64>(frame, 0x0);
               u32 t131 = (u32)(v154 << 1);
               u32 t132 = (u32)((v154 == 0x0u) ? 0x4u : t131);
               u64 t133 = (u64)(s32)t132;
               Fn_7100611E00(v155, t133);
               u64 v156 = At<u64>(frame, 0x0);
               u32 v157 = At<u32>((void*)v156, 0x0);
               m142 = v157;
              } else {
               m142 = v153;
              }
              u32 t134 = (u32)(m142 + 0x1u);
              u64 v158 = At<u64>(a2, 0x218);
              u64 t135 = (u64)(l28 - 0x4ull);
              At<u32>(a2, 0x210) = t134;
              u32 v159 = At<u32>((void*)l29, 0x0);
              u64 t136 = (u64)((u8*)v158) + ((u64)(s32)m142 << 2);
              At<u32>((void*)t136, 0x0) = v159;
              if (l28 != 0x4ull) {
               u64 nl28 = t135;
               u64 nl29 = (u64)((u64)l29 + 0x4);
               l28 = nl28;
               l29 = nl29;
               continue;
              } else {
               break;
              }
             }
            }
            goto tail7;
           } else {
            goto tail12;
           }
           tail12:;
           {
            u32 t137 = (u32)(v139 + 0x1u);
            if (!(t137 >= 0x81u)) {
             goto tail14;
            }
            {
             At<u8>(a2, 0x4) = 0x1;
             u32 v160 = At<u32>(a2, 0x214);
             if (v160 < t137) {
              u64 t138 = (u64)(s32)t137;
              u64 t139 = (u64)(t138 << 2);
              u64 r23 = Fn__ZnamPKcPv(t139, G_71013B3A56, 0x0);
              u64 v161 = At<u64>(a2, 0x218);
              u64 v162 = (u64)(s32)At<u32>(a2, 0x210);
              u64 m152;
              if ((u32)v162 == 0) {
               m152 = v161;
              } else {
               u64 t140 = (u64)(v162 << 2);
               u64 l30 = v161;
               u64 l31 = t140;
               u64 l32 = r23;
               for (;;) {
                u32 v163 = At<u32>((void*)l30, 0x0);
                u64 t141 = (u64)(l31 - 0x4ull);
                At<u32>((void*)l32, 0x0) = v163;
                if (l31 != 0x4ull) {
                 u64 nl30 = (u64)((u64)l30 + 0x4);
                 u64 nl31 = t141;
                 u64 nl32 = (u64)((u64)l32 + 0x4);
                 l30 = nl30;
                 l31 = nl31;
                 l32 = nl32;
                 continue;
                } else {
                 break;
                }
               }
               u64 v164 = At<u64>(a2, 0x218);
               m152 = v164;
              }
              if (m152 != 0) {
               u64 v165 = G_710182C358;
               u64 v166 = G_710182C348;
               u64 t142 = (u64)(m152 - v166);
               u64 t143 = (u64)(t142 >> 17);
               u64 t144 = (u64)(t143 & 0x7FFFFFFFFFF8ull);
               u64 t145 = (u64)((u8*)v165) + t144;
               u64 v167 = At<u64>((void*)t145, 0x0);
               u64 v168 = G_710182C368;
               u64 t146 = (u64)((v167 == 0x0ull) ? v168 : v167);
               if (!(t146 == 0)) {
                u64 v169 = At<u64>((void*)t146, 0x0);
                u64 v170 = At<u64>((void*)v169, 0x30);
                ((void (*)(u64, u64))v170)(t146, m152);
               }
              }
              At<u64>(a2, 0x218) = r23;
              At<u32>(a2, 0x214) = t137;
             }
             u64 v171 = (u64)(s32)At<u32>(a2, 0x8);
             if (!((u32)v171 == 0)) {
              u64 v172 = At<u64>(frame, 0x10);
              u64 t147 = (u64)(v171 << 2);
              u64 l33 = t147;
              u64 l34 = v172;
              for (;;) {
               u32 v173 = At<u32>(a2, 0x210);
               u32 v174 = At<u32>(a2, 0x214);
               u32 m159;
               if ((s32)v173 >= (s32)v174) {
                u64 v175 = At<u64>(frame, 0x0);
                u32 t148 = (u32)(v174 << 1);
                u32 t149 = (u32)((v174 == 0x0u) ? 0x4u : t148);
                u64 t150 = (u64)(s32)t149;
                Fn_7100611E00(v175, t150);
                u64 v176 = At<u64>(frame, 0x0);
                u32 v177 = At<u32>((void*)v176, 0x0);
                m159 = v177;
               } else {
                m159 = v173;
               }
               u32 t151 = (u32)(m159 + 0x1u);
               u64 v178 = At<u64>(a2, 0x218);
               u64 t152 = (u64)(l33 - 0x4ull);
               At<u32>(a2, 0x210) = t151;
               u32 v179 = At<u32>((void*)l34, 0x0);
               u64 t153 = (u64)((u8*)v178) + ((u64)(s32)m159 << 2);
               At<u32>((void*)t153, 0x0) = v179;
               if (l33 != 0x4ull) {
                u64 nl33 = t152;
                u64 nl34 = (u64)((u64)l34 + 0x4);
                l33 = nl33;
                l34 = nl34;
                continue;
               } else {
                break;
               }
              }
             }
             u64 v180 = At<u64>(a2, 0x218);
             At<u64>(a2, 0x220) = v180;
             u32 v181 = (u32)At<u8>(a2, 0x4);
             if (!(v181 != 0)) {
              goto tail14;
             }
             u32 v182 = At<u32>(a2, 0x210);
             u32 v183 = At<u32>(a2, 0x214);
             u32 m168;
             u64 m167;
             if ((s32)v182 >= (s32)v183) {
              u64 v184 = At<u64>(frame, 0x0);
              u32 t154 = (u32)(v183 << 1);
              u32 t155 = (u32)((v183 == 0x0u) ? 0x4u : t154);
              u64 t156 = (u64)(s32)t155;
              Fn_7100611E00(v184, t156);
              u32 v185 = At<u32>(a2, 0x210);
              u64 v186 = At<u64>(a2, 0x218);
              m168 = v185;
              m167 = v186;
             } else {
              m168 = v182;
              m167 = v180;
             }
             u32 t157 = (u32)(m168 + 0x1u);
             At<u32>(a2, 0x210) = t157;
             u64 t158 = (u64)((u8*)m167) + ((u64)(s32)m168 << 2);
             At<u32>((void*)t158, 0x0) = v91;
             u64 v187 = At<u64>(a2, 0x218);
             At<u64>(a2, 0x220) = v187;
             goto tail15;
            }
            tail14:;
            {
             u64 v188 = (u64)(s32)At<u32>(a2, 0x8);
             u64 v189 = At<u64>(frame, 0x10);
             u64 t159 = (u64)((u8*)v189) + (v188 << 2);
             At<u32>((void*)t159, 0x0) = v91;
             u32 v190 = At<u32>(a2, 0x8);
             u32 t160 = (u32)(v190 + 0x1u);
             At<u32>(a2, 0x8) = t160;
            }
            tail15:;
           }
          }
          goto tail16;
          tail7:;
          {
           u64 v191 = At<u64>(a2, 0x218);
           u32 v192 = (u32)At<u8>(a2, 0x4);
           At<u64>(a2, 0x220) = v191;
           u64 m211;
           if (v192 != 0) {
            m211 = v191;
            goto tail17;
           }
           {
            u32 v193 = At<u32>(a2, 0x0);
            u32 t161 = (u32)(v193 + 0x1u);
            if (t161 >= 0x81u) {
             At<u8>(a2, 0x4) = 0x1;
             u32 v194 = At<u32>(a2, 0x214);
             if (v194 < t161) {
              u64 t162 = (u64)(s32)t161;
              u64 t163 = (u64)(t162 << 2);
              u64 r27 = Fn__ZnamPKcPv(t163, G_71013B3A56, 0x0);
              u64 v195 = At<u64>(a2, 0x218);
              u64 v196 = (u64)(s32)At<u32>(a2, 0x210);
              u64 m189;
              if ((u32)v196 == 0) {
               m189 = v195;
              } else {
               u64 t164 = (u64)(v196 << 2);
               u64 l35 = v195;
               u64 l36 = t164;
               u64 l37 = r27;
               for (;;) {
                u32 v197 = At<u32>((void*)l35, 0x0);
                u64 t165 = (u64)(l36 - 0x4ull);
                At<u32>((void*)l37, 0x0) = v197;
                if (l36 != 0x4ull) {
                 u64 nl35 = (u64)((u64)l35 + 0x4);
                 u64 nl36 = t165;
                 u64 nl37 = (u64)((u64)l37 + 0x4);
                 l35 = nl35;
                 l36 = nl36;
                 l37 = nl37;
                 continue;
                } else {
                 break;
                }
               }
               u64 v198 = At<u64>(a2, 0x218);
               m189 = v198;
              }
              if (m189 != 0) {
               u64 v199 = G_710182C358;
               u64 v200 = G_710182C348;
               u64 t166 = (u64)(m189 - v200);
               u64 t167 = (u64)(t166 >> 17);
               u64 t168 = (u64)(t167 & 0x7FFFFFFFFFF8ull);
               u64 t169 = (u64)((u8*)v199) + t168;
               u64 v201 = At<u64>((void*)t169, 0x0);
               u64 v202 = G_710182C368;
               u64 t170 = (u64)((v201 == 0x0ull) ? v202 : v201);
               if (!(t170 == 0)) {
                u64 v203 = At<u64>((void*)t170, 0x0);
                u64 v204 = At<u64>((void*)v203, 0x30);
                ((void (*)(u64, u64))v204)(t170, m189);
               }
              }
              At<u64>(a2, 0x218) = r27;
              At<u32>(a2, 0x214) = t161;
             }
             u64 v205 = (u64)(s32)At<u32>(a2, 0x8);
             if (!((u32)v205 == 0)) {
              u64 v206 = At<u64>(frame, 0x10);
              u64 t171 = (u64)(v205 << 2);
              u64 l38 = t171;
              u64 l39 = v206;
              for (;;) {
               u32 v207 = At<u32>(a2, 0x210);
               u32 v208 = At<u32>(a2, 0x214);
               u32 m196;
               if ((s32)v207 >= (s32)v208) {
                u64 v209 = At<u64>(frame, 0x0);
                u32 t172 = (u32)(v208 << 1);
                u32 t173 = (u32)((v208 == 0x0u) ? 0x4u : t172);
                u64 t174 = (u64)(s32)t173;
                Fn_7100611E00(v209, t174);
                u64 v210 = At<u64>(frame, 0x0);
                u32 v211 = At<u32>((void*)v210, 0x0);
                m196 = v211;
               } else {
                m196 = v207;
               }
               u32 t175 = (u32)(m196 + 0x1u);
               u64 v212 = At<u64>(a2, 0x218);
               u64 t176 = (u64)(l38 - 0x4ull);
               At<u32>(a2, 0x210) = t175;
               u32 v213 = At<u32>((void*)l39, 0x0);
               u64 t177 = (u64)((u8*)v212) + ((u64)(s32)m196 << 2);
               At<u32>((void*)t177, 0x0) = v213;
               if (l38 != 0x4ull) {
                u64 nl38 = t176;
                u64 nl39 = (u64)((u64)l39 + 0x4);
                l38 = nl38;
                l39 = nl39;
                continue;
               } else {
                break;
               }
              }
             }
             u64 v214 = At<u64>(a2, 0x218);
             At<u64>(a2, 0x220) = v214;
             u32 v215 = (u32)At<u8>(a2, 0x4);
             if (v215 != 0) {
              m211 = v214;
              goto tail17;
             } else {
              goto tail18;
             }
            } else {
             goto tail18;
            }
            tail18:;
            {
             u64 v216 = (u64)(s32)At<u32>(a2, 0x8);
             u64 v217 = At<u64>(frame, 0x10);
             u64 t178 = (u64)((u8*)v217) + (v216 << 2);
             At<u32>((void*)t178, 0x0) = v91;
             u32 v218 = At<u32>(a2, 0x8);
             u32 t179 = (u32)(v218 + 0x1u);
             At<u32>(a2, 0x8) = t179;
            }
            goto tail20;
           }
           tail17:;
           {
            u32 v219 = At<u32>(a2, 0x210);
            u32 v220 = At<u32>(a2, 0x214);
            u32 m215;
            u64 m214;
            if ((s32)v219 >= (s32)v220) {
             u64 v221 = At<u64>(frame, 0x0);
             u32 t180 = (u32)(v220 << 1);
             u32 t181 = (u32)((v220 == 0x0u) ? 0x4u : t180);
             u64 t182 = (u64)(s32)t181;
             Fn_7100611E00(v221, t182);
             u32 v222 = At<u32>(a2, 0x210);
             u64 v223 = At<u64>(a2, 0x218);
             m215 = v222;
             m214 = v223;
            } else {
             m215 = v219;
             m214 = m211;
            }
            u32 t183 = (u32)(m215 + 0x1u);
            At<u32>(a2, 0x210) = t183;
            u64 t184 = (u64)((u8*)m214) + ((u64)(s32)m215 << 2);
            At<u32>((void*)t184, 0x0) = v91;
            u64 v224 = At<u64>(a2, 0x218);
            At<u64>(a2, 0x220) = v224;
           }
           tail20:;
          }
          tail16:;
          u32 v225 = At<u32>(a2, 0x0);
          u32 t185 = (u32)(v225 + 0x1u);
          At<u32>(a2, 0x0) = t185;
          m228 = m61;
          m229 = m62;
          m230 = m63;
          break;
         } else {
          m224 = m61;
          m225 = m62;
          m226 = m63;
          goto tail0;
         }
        }
        tail0:;
        {
         u8* nl12 = l12 + 0x10;
         if (nl12 != e13) {
          f32 nl8 = m224;
          f32 nl9 = m225;
          v4f nl10 = m226;
          l8 = nl8;
          l9 = nl9;
          l10 = nl10;
          l12 = nl12;
          continue;
         } else {
          m228 = m224;
          m229 = m225;
          m230 = m226;
          break;
         }
        }
       }
       m234 = m228;
       m235 = m229;
       m236 = m230;
      }
      m239 = m234;
      m240 = m235;
      m241 = m236;
     }
     m243 = m239;
     m244 = m240;
     m245 = m241;
    }
    u64 v226 = At<u64>(frame, 0x18);
    if ((u64)((u64)l7 + 0x1) == v226) {
     break;
    } else {
     f32 nl1 = m243;
     f32 nl2 = m244;
     v4f nl3 = m245;
     u64 nl7 = (u64)((u64)l7 + 0x1);
     l1 = nl1;
     l2 = nl2;
     l3 = nl3;
     l7 = nl7;
     continue;
    }
   }
  }
 }
}
