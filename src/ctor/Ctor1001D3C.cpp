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

struct Floats4f {
 f32 f0, f1, f2, f3;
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

extern const f32 G_71013BE780 __asm__("g_71013BE780");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u8 G_71019C7180[] __asm__("g_71019C7180");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_71002105D8(u64, u64) __asm__("Fn_71002105D8");
Pair2 Fn_710026669C(void*, void*, u64, u64, u64, void*, void*, void*) __asm__("Fn_710026669C");
Pair2 Fn_7100266C68(void*, void*, u64) __asm__("Fn_7100266C68");
void Fn_71002C3900(u64, void*, u64) __asm__("Fn_71002C3900");
void Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
Pair2 Fn_7100497DE4(void*, void*, u64) __asm__("Fn_7100497DE4");
Pair2 Fn_7100498554(void*, void*, u64) __asm__("Fn_7100498554");
Pair2 Fn_7100C402AC(void*, u64) __asm__("Fn_7100C402AC");
Result Fn_7100E00B5C(void*, void*) __asm__("Fn_7100E00B5C");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_Init1002C7C(void*, u64) __asm__("_Z11Init1002C7CP10Obj1002C7C");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1001D3C {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x8];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x5C0];
 u64 mUnk5F8;  // 0x5F8
 u8 mPad600[0x278];
 u64 mUnk878;  // 0x878
 u8 mPad880[0x18];
 u8 mUnk898;  // 0x898
 u8 mUnk899;  // 0x899
 u8 mPad89A[0x1];
 u8 mUnk89B;  // 0x89B
 u8 mPad89C[0x7C];
 u32 mUnk918;  // 0x918
 u8 mPad91C[0x4];
 u64 mUnk920;  // 0x920
 u8 mPad928[0x44];
 f32 mUnk96C;  // 0x96C
 u8 mPad970[0x10];
 u32 mUnk980;  // 0x980
 u8 mPad984[0xC];
 u32 mUnk990;  // 0x990
 u8 mUnk994;  // 0x994
 u8 mUnk995;  // 0x995
 u8 mUnk996;  // 0x996
 u8 mPad997[0x1];
 u32 mUnk998;  // 0x998
 u8 mPad99C[0x8];
 f32 mUnk9A4;  // 0x9A4
 f32 mUnk9A8;  // 0x9A8
 f32 mUnk9AC;  // 0x9AC
 f32 mUnk9B0;  // 0x9B0
 u8 mPad9B4[0x8];
 u32 mUnk9BC;  // 0x9BC
 f32 mUnk9C0;  // 0x9C0
 u8 mUnk9C4;  // 0x9C4
 u8 mPad9C5[0x1];
 u8 mUnk9C6;  // 0x9C6
 u8 mPad9C7[0x1];
 f32 mUnk9C8;  // 0x9C8
 u8 mPad9CC[0x4];
 u8 mUnk9D0;  // 0x9D0
 u8 mPad9D1[0x3];
 f32 mUnk9D4;  // 0x9D4
 f32 mUnk9D8;  // 0x9D8
 u8 mPad9DC[0x8];
 u32 mUnk9E4;  // 0x9E4
 u8 mPad9E8[0x20];
 u32 mUnkA08;  // 0xA08
 u8 mPadA0C[0x54];
 f32 mUnkA60;  // 0xA60
 u8 mPadA64[0xC];
 f32 mUnkA70;  // 0xA70
 f32 mUnkA74;  // 0xA74
 f32 mUnkA78;  // 0xA78
};

u64 Init1001D3C(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, Obj1001D3C* self, u8* a1);

// 0x7101001D3C
u64 Init1001D3C(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, Obj1001D3C* self, u8* a1) {
 alignas(16) u8 frame[0xE0];
 self->mUnk996 = 0x0;
 u64 v0 = self->mUnk30;
 u32 v1 = (u32)At<u8>((void*)v0, 0x642);
 f32 m0;
 if (v1 != 0) {
  m0 = f0;
 } else {
  u64 v2 = At<u64>(a1, 0x6F02E0);
  f32 v3 = At<f32>((void*)v2, 0x4);
  m0 = v3;
 }
 u32 v4 = (u32)self->mUnk9C6;
 f32 m3;
 if (v4 == 0) {
  m3 = f1;
 } else {
  f32 v5 = self->mUnk9C8;
  f32 t0 = v5 + f0;
  self->mUnk9C8 = t0;
  m3 = v5;
 }
 u32 v6 = (u32)self->mUnk899;
 u64 m215;
 u64 m214;
 if (v6 == 0) {
  u64 v7 = self->mUnk20;
  u32 v8 = (u32)self->mUnk898;
  u64 m12;
  u64 m17;
  u32 m19;
  u64 m18;
  if (v8 == 0) {
   m12 = (u64)(u64)self;
   goto tail0;
  }
  {
   u64 v9 = self->mUnk878;
   if (v9 == 0) {
    m12 = v9;
    goto tail0;
   }
   u64 v10 = At<u64>((void*)v9, 0x0);
   u64 v11 = At<u64>((void*)v10, 0x30);
   ((void (*)(u64, void*, void*, f32, f32, f32, f32, f32))v11)(v9, self, a1, m0, m3, f2, f3, f4);
   u64 v12 = self->mUnk878;
   u64 v13 = At<u64>((void*)v12, 0x0);
   u64 v14 = At<u64>((void*)v13, 0x40);
   Pair2 p1 = ((Pair2 (*)(u64, void*, void*))v14)(v12, a1, self);
   u64 r1 = p1.x;
   u64 y1 = p1.y;
   u64 v15 = At<u64>(a1, 0x6F02B8);
   if (!(v15 == 0)) {
    u64 v16 = self->mUnk5F8;
    u32 v17 = At<u32>((void*)v16, 0x140);
    if (!((u32)(v17 + 0x1u) == 0)) {
     u64 t1 = (u64)((u64)v17 & 0x7FFull);
     u64 t2 = (u64)&((u64*)(v15))[t1];
     u64 v18 = At<u64>((void*)t2, 0x10);
     if (!(v18 == 0)) {
      u32 v19 = At<u32>((void*)v18, 0x0);
      if (!(v19 != v17)) {
       u64 v20 = At<u64>((void*)v18, 0x84);
       u32 v21 = At<u32>((void*)v18, 0x8C);
       At<u32>(self, 0x8A4) = v21;
       At<u64>(self, 0x89C) = v20;
      }
     }
    }
   }
   m17 = r1;
   m19 = (u32)r1;
   m18 = y1;
   goto tail1;
  }
  tail0:;
  {
   m17 = m12;
   m19 = 0x0;
   m18 = (u64)(u64)a1;
  }
  tail1:;
  f32 v22 = self->mUnk9A4;
  f32 t3 = v22 - m0;
  f32 t4 = (t3 >= 0.0f) ? t3 : 0.0f;
  self->mUnk9A4 = t4;
  u64 m30;
  u64 m31;
  if (v22 == 0.0f) {
   m30 = m17;
   m31 = m18;
  } else {
   u64 m24;
   u64 m25;
   if (!(t4 == 0.0f)) {
    m24 = m17;
    m25 = m18;
   } else {
    Pair2 p2 = Fn_7100497DE4(self, a1, 0x0);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    m24 = r2;
    m25 = y2;
   }
   m30 = m24;
   m31 = m25;
  }
  f32 v23 = self->mUnk9A8;
  f32 t5 = m0 + v23;
  self->mUnk9A8 = t5;
  u64 v24 = At<u64>(a1, 0x6F0268);
  f32 v25 = At<f32>((void*)v24, 0xA4);
  f32 v26 = G_71013BE780;
  f32 t6 = v25 / v26;
  u32 t7 = (u32)(t6 != t6 ? 0 : t6 <= 0.0 ? (u32)0 : t6 >= 0x1p32 ? (u32)0xFFFFFFFF : (u32)t6);
  self->mUnk9BC = t7;
  u32 v27 = (u32)self->mUnk9C4;
  if (!(v27 == 0)) {
   self->mUnk9C0 = t5;
  }
  f32 v28 = self->mUnkA60;
  u64 m89;
  u64 m88;
  if (v28 == 1.0f) {
   m89 = m31;
   m88 = m30;
  } else {
   f32 v29 = self->mUnk9B0;
   f32 t8 = t5 * v29;
   f32 v30 = self->mUnk9AC;
   f32 t9 = (!(t5 >= v30)) ? t8 : 1.0f;
   u64 m83;
   u64 m82;
   if (!(t9 > v28)) {
    u64 v31 = At<u64>((void*)v7, 0x38);
    f32 v32 = At<f32>(self, 0xA64);
    f32 v33 = At<f32>((void*)v31, 0x30);
    f32 t10 = __builtin_fabsf(v32 - v33);
    f32 m32;
    u64 m54;
    u64 m53;
    if (!(t10 < 1.1920928955078125e-07f)) {
     m32 = t10;
     goto tail2;
    }
    {
     f32 v34 = At<f32>(self, 0xA68);
     f32 v35 = At<f32>((void*)v31, 0x34);
     f32 t11 = __builtin_fabsf(v34 - v35);
     if (!(t11 < 1.1920928955078125e-07f)) {
      m32 = t11;
      goto tail2;
     }
     f32 v36 = At<f32>(self, 0xA6C);
     f32 v37 = At<f32>((void*)v31, 0x38);
     f32 t12 = __builtin_fabsf(v36 - v37);
     if (!(t12 < 1.1920928955078125e-07f)) {
      m32 = t12;
      goto tail2;
     }
     m54 = m31;
     m53 = m30;
     goto tail4;
    }
    tail2:;
    {
     u64 v38 = At<u64>(self, 0xA64);
     u32 v39 = At<u32>(self, 0xA6C);
     At<u32>((void*)v31, 0x38) = v39;
     At<u64>((void*)v31, 0x30) = v38;
     u64 v40 = At<u64>((void*)v7, 0x178);
     u64 m47;
     u64 m46;
     if (v40 == 0) {
      m47 = m31;
      m46 = m30;
     } else {
      u64 m40;
      u64 m39;
      f32 l0 = m32;
      v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
      u64 l2 = m30;
      u64 l3 = v40;
      for (;;) {
       u64 v41 = At<u64>((void*)l3, 0x18);
       u64 v42 = At<u64>((void*)l3, 0x20);
       u64 v43 = At<u64>((void*)l3, 0x28);
       u64 t13 = (u64)(v41 + (u64)((s64)v43 >> 1));
       u64 m33;
       if ((((u32)v43 >> 0) & 1) == 0) {
        m33 = v42;
       } else {
        u64 v44 = At<u64>((void*)t13, 0x0);
        u64 t14 = (u64)((u8*)v44) + v42;
        u64 v45 = At<u64>((void*)t14, 0x0);
        m33 = v45;
       }
       u64 v46 = At<u64>((void*)l3, 0x10);
       f32 r3 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32))m33)(t13, v7, l0, vgetq_lane_f32(l1, 0), JUNK_S(2), JUNK_S(3), JUNK_S(4));
       u64 xj3_0 = JUNK_X(0);
       u64 xj3_1 = JUNK_X(1);
       if (v46 == 0) {
        m40 = xj3_1;
        m39 = xj3_0;
        break;
       } else {
        f32 nl0 = r3;
        v4f nl1 = vsetq_lane_f32(r3, vdupq_n_f32(0), 0);
        u64 nl2 = xj3_0;
        u64 nl3 = v46;
        l0 = nl0;
        l1 = nl1;
        l2 = nl2;
        l3 = nl3;
        continue;
       }
      }
      m47 = m40;
      m46 = m39;
     }
     m54 = m47;
     m53 = m46;
    }
    tail4:;
    m83 = m54;
    m82 = m53;
   } else {
    f32 t15 = t9 - v28;
    f32 t16 = 1.0f - v28;
    u64 v47 = At<u64>((void*)v7, 0x38);
    v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t17, 0);
    v4f t19 = vcombine_f32(vrecpe_f32(vget_low_f32(t18)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
    f32 t24 = t15 * vgetq_lane_f32(t23, 0);
    f32 v48 = self->mUnkA70;
    f32 t25 = 1.0f - t24;
    f32 v49 = At<f32>(self, 0xA64);
    f32 t26 = v48 * t24;
    f32 v50 = At<f32>(self, 0xA68);
    f32 t27 = __builtin_elementwise_fma(v49, t25, t26);
    f32 v51 = self->mUnkA74;
    f32 t28 = t24 * v51;
    f32 t29 = __builtin_elementwise_fma(v50, t25, t28);
    f32 v52 = At<f32>(self, 0xA6C);
    f32 v53 = self->mUnkA78;
    f32 t30 = t24 * v53;
    f32 t31 = __builtin_elementwise_fma(v52, t25, t30);
    f32 v54 = At<f32>((void*)v47, 0x30);
    f32 t32 = __builtin_fabsf(t27 - v54);
    f32 m55;
    u64 m77;
    u64 m76;
    if (!(t32 < 1.1920928955078125e-07f)) {
     m55 = t32;
     goto tail5;
    }
    {
     f32 v55 = At<f32>((void*)v47, 0x34);
     f32 t33 = __builtin_fabsf(t29 - v55);
     if (!(t33 < 1.1920928955078125e-07f)) {
      m55 = t33;
      goto tail5;
     }
     f32 v56 = At<f32>((void*)v47, 0x38);
     f32 t34 = __builtin_fabsf(t31 - v56);
     if (!(t34 < 1.1920928955078125e-07f)) {
      m55 = t34;
      goto tail5;
     }
     m77 = m31;
     m76 = m30;
     goto tail7;
    }
    tail5:;
    {
     At<f32>((void*)v47, 0x30) = t27;
     At<f32>((void*)v47, 0x34) = t29;
     At<f32>((void*)v47, 0x38) = t31;
     u64 v57 = At<u64>((void*)v7, 0x178);
     u64 m70;
     u64 m69;
     if (v57 == 0) {
      m70 = m31;
      m69 = m30;
     } else {
      u64 m63;
      u64 m62;
      f32 l4 = t27;
      f32 l5 = t29;
      f32 l6 = t31;
      f32 l7 = m55;
      v4f l8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
      f32 l9 = v53;
      u64 l10 = m30;
      u64 l11 = v57;
      for (;;) {
       u64 v58 = At<u64>((void*)l11, 0x18);
       u64 v59 = At<u64>((void*)l11, 0x20);
       u64 v60 = At<u64>((void*)l11, 0x28);
       u64 t35 = (u64)(v58 + (u64)((s64)v60 >> 1));
       u64 m56;
       if ((((u32)v60 >> 0) & 1) == 0) {
        m56 = v59;
       } else {
        u64 v61 = At<u64>((void*)t35, 0x0);
        u64 t36 = (u64)((u8*)v61) + v59;
        u64 v62 = At<u64>((void*)t36, 0x0);
        m56 = v62;
       }
       u64 v63 = At<u64>((void*)l11, 0x10);
       Floats4f r4 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32))m56)(t35, v7, l4, l5, l6, l7, vgetq_lane_f32(l8, 0), l9);
       u64 xj4_0 = JUNK_X(0);
       u64 xj4_1 = JUNK_X(1);
       if (v63 == 0) {
        m63 = xj4_1;
        m62 = xj4_0;
        break;
       } else {
        f32 nl4 = r4.f0;
        f32 nl5 = r4.f1;
        f32 nl6 = r4.f2;
        f32 nl7 = r4.f3;
        u64 nl10 = xj4_0;
        u64 nl11 = v63;
        l4 = nl4;
        l5 = nl5;
        l6 = nl6;
        l7 = nl7;
        l10 = nl10;
        l11 = nl11;
        continue;
       }
      }
      m70 = m63;
      m69 = m62;
     }
     m77 = m70;
     m76 = m69;
    }
    tail7:;
    m83 = m77;
    m82 = m76;
   }
   m89 = m83;
   m88 = m82;
  }
  f32 v64 = self->mUnk9A8;
  u32 v65 = (u32)self->mUnk89B;
  f32 m101;
  u64 m106;
  u64 m105;
  if (v65 == 0) {
   m101 = v64;
   m106 = m89;
   m105 = m88;
  } else {
   u64 v66 = self->mUnk30;
   f32 v67 = At<f32>((void*)v66, 0x638);
   f32 m95;
   u64 m100;
   u64 m99;
   if (!(v64 >= v67)) {
    m95 = v64;
    m100 = m89;
    m99 = m88;
   } else {
    u64 v68 = self->mUnk5F8;
    self->mUnk89B = 0x0;
    u32 v69 = self->mUnkA08;
    Fn_71002C3900(v68, a1, (u64)v69);
    u64 v70 = self->mUnk30;
    At<u32>(frame, 0x0) = 0x0;
    u32 v71 = At<u32>((void*)v70, 0x600);
    At<u32>(frame, 0x10) = v71;
    new ((frame + 0x28)) Result(Fn_7100E00B5C((frame + 0x0), (frame + 0x10)));
    u64 v72 = self->mUnk5F8;
    u64 v73 = At<u64>(a1, 0x6F02B8);
    u32 m91;
    if (v73 == 0) {
     goto tail8;
    }
    {
     u32 v74 = At<u32>((void*)v72, 0x140);
     if ((u32)(v74 + 0x1u) == 0) {
      goto tail8;
     }
     u64 t37 = (u64)((u64)v74 & 0x7FFull);
     u64 t38 = (u64)&((u64*)(v73))[t37];
     u64 v75 = At<u64>((void*)t38, 0x10);
     if (v75 == 0) {
      goto tail8;
     }
     u32 v76 = At<u32>((void*)v75, 0x0);
     if (v76 != v74) {
      goto tail8;
     }
     u64 v77 = At<u64>((void*)v75, 0x150);
     u64 v78 = At<u64>((void*)v75, 0x158);
     At<u64>(frame, 0x10) = v77;
     At<u64>(frame, 0x18) = v78;
     u32 v79 = At<u32>((void*)v75, 0x160);
     At<u32>(frame, 0x20) = v79;
     u32 v80 = At<u32>(frame, 0x14);
     m91 = v80;
     goto tail11;
    }
    tail8:;
    {
     At<u64>(frame, 0x1C) = 0x0;
     u32 v81 = At<u32>(G_71013CB294, 0);
     At<u32>(frame, 0x10) = v81;
     At<u32>(frame, 0x14) = v81;
     At<u32>(frame, 0x18) = v81;
     m91 = v81;
    }
    tail11:;
    if (m91 == 0x1344B4AAu) {
     u32 v82 = At<u32>(frame, 0x2C);
     At<u32>(frame, 0x14) = v82;
    }
    u32 v83 = At<u32>(frame, 0x18);
    if (v83 == 0x1344B4AAu) {
     u32 v84 = At<u32>(frame, 0x30);
     At<u32>(frame, 0x18) = v84;
    }
    u32 v85 = At<u32>(frame, 0x34);
    u32 v86 = At<u32>(frame, 0x38);
    u32 v87 = At<u32>(frame, 0x1C);
    u32 v88 = At<u32>(frame, 0x20);
    u32 t39 = (u32)(v87 | v85);
    u32 t40 = (u32)(v88 | v86);
    At<u32>(frame, 0x1C) = t39;
    At<u32>(frame, 0x20) = t40;
    Fn_71003B4478(v72, a1, (frame + 0x10));
    u64 xj7_0 = JUNK_X(0);
    u64 xj7_1 = JUNK_X(1);
    f32 v89 = self->mUnk9A8;
    m95 = v89;
    m100 = xj7_1;
    m99 = xj7_0;
   }
   m101 = m95;
   m106 = m100;
   m105 = m99;
  }
  f32 v90 = self->mUnk9AC;
  u32 v91 = (u32)self->mUnk9D0;
  u32 t41 = (u32)((m101 >= v90) ? 1 : 0);
  u32 m114;
  if (v91 == 0) {
   m114 = t41;
  } else {
   f32 v92 = At<f32>(self, 0x89C);
   f32 t42 = v92 * v92;
   f32 v93 = At<f32>(self, 0x8A0);
   f32 t43 = __builtin_elementwise_fma(v93, v93, t42);
   f32 v94 = At<f32>(self, 0x8A4);
   f32 t44 = __builtin_elementwise_fma(v94, v94, t43);
   f32 m107;
   if (!(t44 > 0.0f)) {
    m107 = 0.0f;
   } else {
    v4f t45 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f64 v95 = At<f64>(G_71013BF2E0, 0);
    v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), t45, 0);
    v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v95, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
    f32 t55 = t44 * vgetq_lane_f32(t54, 0);
    m107 = t55;
   }
   f32 v96 = self->mUnk9D4;
   u32 t56 = (u32)((m101 >= v90) ? 1 : 0);
   f32 v97 = self->mUnk9D8;
   f32 t57 = __builtin_elementwise_fma(m107, m0, v96);
   self->mUnk9D4 = t57;
   u32 t58 = (u32)((!(t57 > v97)) ? t56 : 0x0u + 1);
   m114 = t58;
  }
  u64 m208;
  u64 m207;
  if (((m19 >> 0) & 1) != 0) {
   goto tail12;
  }
  {
   u32 v98 = self->mUnk9E4;
   u32 t59 = (u32)(((s32)v98 >= (s32)0x1u) ? 0x0u : m114);
   if (!(t59 != 0x1u)) {
    goto tail12;
   }
   m208 = m106;
   m207 = m105;
   goto tail13;
  }
  tail12:;
  {
   u64 v99 = self->mUnk20;
   u32 v100 = self->mUnk18;
   At<u32>(frame, 0x28) = v100;
   u64 v101 = At<u64>((void*)v99, 0x38);
   At<u8>(frame, 0x5C) = 0x1;
   Fn_memcpy((frame + 0x2C), v101, 0x30);
   At<u64>(frame, 0x10) = 0x0;
   At<void*>(frame, 0x18) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v102 = self->mUnk10;
   u64 v103 = (u64)(s32)At<u32>((void*)v102, 0x30);
   if (!((u32)v103 == 0)) {
    u64 v104 = At<u64>((void*)v102, 0x38);
    u64 t64 = (u64)(v103 << 6);
    u64 l12 = v104;
    u64 l13 = t64;
    for (;;) {
     u32 v105 = At<u32>((void*)l12, 0x0);
     if (!(v105 != 0x909AE4C2u)) {
      Fn_FireConnection(self, a1, l12, (frame + 0x10), (frame + 0x28));
     }
     u64 t65 = (u64)(l13 - 0x40ull);
     if (l13 != 0x40ull) {
      u64 nl12 = (u64)((u64)l12 + 0x40);
      u64 nl13 = t65;
      l12 = nl12;
      l13 = nl13;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v106 = At<u64>(frame, 0x18);
   u32 m122;
   u32 t67 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m122 = t67;
   if ((s32)m122 <= (s32)0x0u) {
    u64 v107 = At<u64>(frame, 0x18);
    u64 v108 = At<u64>((void*)v107, 0x0);
    u64 v109 = At<u64>((void*)v108, 0x8);
    ((void (*)(u64))v109)(v107);
   }
   u64 v110 = self->mUnk20;
   u32 v111 = self->mUnk18;
   At<u32>(frame, 0x28) = v111;
   u64 v112 = At<u64>((void*)v110, 0x38);
   At<u8>(frame, 0x5C) = 0x1;
   Fn_memcpy((frame + 0x2C), v112, 0x30);
   At<u64>(frame, 0x10) = 0x0;
   At<void*>(frame, 0x18) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v113 = self->mUnk10;
   u64 v114 = (u64)(s32)At<u32>((void*)v113, 0x30);
   if (!((u32)v114 == 0)) {
    u64 v115 = At<u64>((void*)v113, 0x38);
    u64 t74 = (u64)(v114 << 6);
    u64 l14 = v115;
    u64 l15 = t74;
    for (;;) {
     u32 v116 = At<u32>((void*)l14, 0x0);
     if (!(v116 != 0x5D03A852u)) {
      Fn_FireConnection(self, a1, l14, (frame + 0x10), (frame + 0x28));
     }
     u64 t75 = (u64)(l15 - 0x40ull);
     if (l15 != 0x40ull) {
      u64 nl14 = (u64)((u64)l14 + 0x40);
      u64 nl15 = t75;
      l14 = nl14;
      l15 = nl15;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v117 = At<u64>(frame, 0x18);
   u32 m128;
   u32 t77 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m128 = t77;
   if ((s32)m128 <= (s32)0x0u) {
    u64 v118 = At<u64>(frame, 0x18);
    u64 v119 = At<u64>((void*)v118, 0x0);
    u64 v120 = At<u64>((void*)v119, 0x8);
    ((void (*)(u64))v120)(v118);
   }
   u64 v121 = self->mUnk20;
   u32 v122 = self->mUnkA08;
   At<u32>(frame, 0x28) = v122;
   u64 v123 = At<u64>((void*)v121, 0x38);
   At<u8>(frame, 0x5C) = 0x1;
   Floats4f r14 = Fn_memcpy((frame + 0x2C), v123, 0x30);
   At<u64>(frame, 0x10) = 0x0;
   At<void*>(frame, 0x18) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v124 = self->mUnk10;
   u64 v125 = (u64)(s32)At<u32>((void*)v124, 0x30);
   if (!((u32)v125 == 0)) {
    u64 v126 = At<u64>((void*)v124, 0x38);
    u64 t84 = (u64)(v125 << 6);
    f32 l16 = r14.f0;
    f32 l17 = r14.f1;
    f32 l18 = r14.f2;
    f32 l19 = r14.f3;
    u64 l20 = v126;
    u64 l21 = t84;
    for (;;) {
     u32 v127 = At<u32>((void*)l20, 0x0);
     if (!(v127 != 0x627E57DBu)) {
      Fn_FireConnection(self, a1, l20, (frame + 0x10), (frame + 0x28));
     }
     u64 t85 = (u64)(l21 - 0x40ull);
     if (l21 != 0x40ull) {
      u64 nl20 = (u64)((u64)l20 + 0x40);
      u64 nl21 = t85;
      l20 = nl20;
      l21 = nl21;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v128 = At<u64>(frame, 0x18);
   u32 m147;
   u32 t87 = __atomic_sub_fetch((u32*)((u8*)v128 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m147 = t87;
   u64 m202;
   u64 m201;
   u64 m178;
   u64 m177;
   if ((s32)m147 <= (s32)0x0u) {
    u64 v129 = At<u64>(frame, 0x18);
    u64 v130 = At<u64>((void*)v129, 0x0);
    u64 v131 = At<u64>((void*)v130, 0x8);
    Floats4f r16 = ((Floats4f (*)(u64))v131)(v129);
    u64 m159;
    u64 m158;
    if (m114 != 0) {
     goto tail14;
    } else {
     goto tail15;
    }
    tail15:;
    {
     u64 m153;
     u64 m152;
     if (((m19 >> 0) & 1) == 0) {
      goto tail17;
     }
     {
      u64 v132 = self->mUnk30;
      u32 v133 = (u32)At<u8>((void*)v132, 0x15C);
      if (v133 == 0) {
       goto tail17;
      }
      At<u8>(frame, 0x58) = 0x0;
      At<u8>(frame, 0x1C) = 0x0;
      At<u8>(frame, 0xC) = 0x0;
      Pair2 p17 = Fn_710026669C(self, a1, 0xFFFFFFFF, 0x0, 0x0, (frame + 0x28), (frame + 0x10), (frame + 0x0));
      u64 r17 = p17.x;
      u64 y17 = p17.y;
      m153 = y17;
      m152 = r17;
      goto tail18;
     }
     tail17:;
     {
      Pair2 p18 = Fn_7100266C68(self, a1, 0x1);
      u64 r18 = p18.x;
      u64 y18 = p18.y;
      m153 = y18;
      m152 = r18;
     }
     tail18:;
     m159 = m153;
     m158 = m152;
    }
    m178 = m159;
    m177 = m158;
   } else {
    u64 m172;
    u64 m171;
    if (m114 == 0) {
     goto tail19;
    } else {
     goto tail14;
    }
    tail19:;
    {
     u64 m166;
     u64 m165;
     if (((m19 >> 0) & 1) == 0) {
      goto tail21;
     }
     {
      u64 v134 = self->mUnk30;
      u32 v135 = (u32)At<u8>((void*)v134, 0x15C);
      if (v135 == 0) {
       goto tail21;
      }
      At<u8>(frame, 0x58) = 0x0;
      At<u8>(frame, 0x1C) = 0x0;
      At<u8>(frame, 0xC) = 0x0;
      Pair2 p19 = Fn_710026669C(self, a1, 0xFFFFFFFF, 0x0, 0x0, (frame + 0x28), (frame + 0x10), (frame + 0x0));
      u64 r19 = p19.x;
      u64 y19 = p19.y;
      m166 = y19;
      m165 = r19;
      goto tail22;
     }
     tail21:;
     {
      Pair2 p20 = Fn_7100266C68(self, a1, 0x1);
      u64 r20 = p20.x;
      u64 y20 = p20.y;
      m166 = y20;
      m165 = r20;
     }
     tail22:;
     m172 = m166;
     m171 = m165;
    }
    m178 = m172;
    m177 = m171;
   }
   m202 = m178;
   m201 = m177;
   goto tail23;
   tail14:;
   {
    u64 v136 = self->mUnk30;
    u32 v137 = (u32)At<u8>((void*)v136, 0x15B);
    u64 m196;
    u64 m195;
    if (v137 != 0) {
     goto tail24;
    }
    {
     u64 m189;
     u64 m188;
     if (((m19 >> 0) & 1) == 0) {
      goto tail25;
     } else {
      u64 v138 = self->mUnk30;
      u32 v139 = (u32)At<u8>((void*)v138, 0x15C);
      if (v139 == 0) {
       goto tail25;
      } else {
       goto tail24;
      }
     }
     tail25:;
     {
      Pair2 p21 = Fn_7100266C68(self, a1, 0x1);
      u64 r21 = p21.x;
      u64 y21 = p21.y;
      m189 = y21;
      m188 = r21;
     }
     m196 = m189;
     m195 = m188;
     goto tail27;
    }
    tail24:;
    {
     At<u8>(frame, 0x58) = 0x0;
     At<u8>(frame, 0x1C) = 0x0;
     At<u8>(frame, 0xC) = 0x0;
     Pair2 p22 = Fn_710026669C(self, a1, 0xFFFFFFFF, 0x0, 0x0, (frame + 0x28), (frame + 0x10), (frame + 0x0));
     u64 r22 = p22.x;
     u64 y22 = p22.y;
     m196 = y22;
     m195 = r22;
    }
    tail27:;
    m202 = m196;
    m201 = m195;
   }
   tail23:;
   m208 = m202;
   m207 = m201;
  }
  tail13:;
  m215 = m208;
  m214 = m207;
 } else {
  m215 = (u64)(u64)a1;
  m214 = (u64)(u64)self;
 }
 u32 v140 = (u32)self->mUnk995;
 u64 m281;
 u64 m280;
 if (!(v140 == 0)) {
  goto tail28;
 }
 {
  u64 v141 = self->mUnk30;
  u32 v142 = At<u32>((void*)v141, 0xA8);
  u64 m245;
  u64 m244;
  if ((s32)v142 <= (s32)0x0u) {
   goto tail28;
  } else {
   goto tail29;
  }
  tail29:;
  {
   u32 v143 = (u32)self->mUnk994;
   u32 m219;
   if (v143 == 0) {
    m219 = v143;
   } else {
    u32 v144 = self->mUnk998;
    u32 m218;
    if ((u32)(v144 + 0x1u) == 0) {
     goto tail31;
    }
    {
     u64 t90 = (u64)((u64)v144 & 0x1FFFFull);
     u64 t91 = (u64)((u64)(u64)a1 + (t90 << 4));
     u64 t92 = (u64)((u8*)t91) + 0x570160ull;
     u64 v145 = At<u64>((void*)t92, 0x0);
     if (v145 == 0) {
      goto tail31;
     }
     u32 v146 = At<u32>((void*)v145, 0x18);
     if (v146 != v144) {
      goto tail31;
     }
     u32 v147 = (u32)At<u8>((void*)v145, 0x1C);
     u32 t93 = (u32)(v147 & 0x6u);
     if (t93 != 0x2u) {
      goto tail31;
     }
     u32 t94 = (u32)(v147 & 0xF8u);
     u32 t95 = (u32)((t94 == 0xD8u) ? 1 : 0);
     m218 = t95;
     goto tail33;
    }
    tail31:;
    {
     m218 = 0x0;
    }
    tail33:;
    self->mUnk994 = (u8)m218;
    m219 = m218;
   }
   f32 v148 = self->mUnk96C;
   f32 t96 = v148 - m0;
   f32 t97 = 0.0f - t96;
   f32 t98 = (t97 >= 0.0f) ? 0.0f : t96;
   self->mUnk96C = t98;
   u64 m239;
   u64 m238;
   if ((t98 == 0.0f) ? m219 != 0x0u : 1) {
    m239 = m215;
    m238 = m214;
   } else {
    u32 v149 = self->mUnk990;
    u32 m226;
    u64 m225;
    u64 m224;
    if ((u32)(v149 + 0x1u) == 0) {
     m226 = v140;
     m225 = (u64)v149;
     m224 = m214;
    } else {
     Pair2 p23 = Fn_7100C402AC(self, (u64)v149);
     u64 r23 = p23.x;
     u64 y23 = p23.y;
     self->mUnk990 = 0xFFFFFFFF;
     u32 v150 = (u32)self->mUnk995;
     m226 = v150;
     m225 = y23;
     m224 = r23;
    }
    u64 m233;
    u64 m232;
    if (m226 == 0) {
     goto tail34;
    }
    {
     u32 v151 = self->mUnk980;
     if (!(v151 == 0)) {
      goto tail34;
     }
     m233 = m225;
     m232 = m224;
     goto tail35;
    }
    tail34:;
    {
     Pair2 p24 = Fn_7100498554(self, a1, JUNK_X(2));
     u64 r24 = p24.x;
     u64 y24 = p24.y;
     m233 = y24;
     m232 = r24;
    }
    tail35:;
    m239 = m233;
    m238 = m232;
   }
   m245 = m239;
   m244 = m238;
  }
  m281 = m245;
  m280 = m244;
  goto tail36;
 }
 tail28:;
 {
  u32 v152 = self->mUnk980;
  u64 m275;
  u64 m274;
  if (v152 != 0) {
   goto tail37;
  }
  {
   u32 v153 = self->mUnk990;
   if (!((u32)(v153 + 0x1u) == 0)) {
    goto tail37;
   }
   m275 = m215;
   m274 = m214;
   goto tail38;
  }
  tail37:;
  {
   u32 v154 = (u32)self->mUnk994;
   u32 m249;
   if (v154 == 0) {
    m249 = v154;
   } else {
    u32 v155 = self->mUnk998;
    u32 m248;
    if ((u32)(v155 + 0x1u) == 0) {
     goto tail39;
    }
    {
     u64 t99 = (u64)((u64)v155 & 0x1FFFFull);
     u64 t100 = (u64)((u64)(u64)a1 + (t99 << 4));
     u64 t101 = (u64)((u8*)t100) + 0x570160ull;
     u64 v156 = At<u64>((void*)t101, 0x0);
     if (v156 == 0) {
      goto tail39;
     }
     u32 v157 = At<u32>((void*)v156, 0x18);
     if (v157 != v155) {
      goto tail39;
     }
     u32 v158 = (u32)At<u8>((void*)v156, 0x1C);
     u32 t102 = (u32)(v158 & 0x6u);
     if (t102 != 0x2u) {
      goto tail39;
     }
     u32 t103 = (u32)(v158 & 0xF8u);
     u32 t104 = (u32)((t103 == 0xD8u) ? 1 : 0);
     m248 = t104;
     goto tail41;
    }
    tail39:;
    {
     m248 = 0x0;
    }
    tail41:;
    self->mUnk994 = (u8)m248;
    m249 = m248;
   }
   f32 v159 = self->mUnk96C;
   f32 t105 = v159 - m0;
   f32 t106 = 0.0f - t105;
   f32 t107 = (t106 >= 0.0f) ? 0.0f : t105;
   self->mUnk96C = t107;
   u64 m269;
   u64 m268;
   if ((t107 == 0.0f) ? m249 != 0x0u : 1) {
    m269 = m215;
    m268 = m214;
   } else {
    u32 v160 = self->mUnk990;
    u32 m256;
    u64 m255;
    u64 m254;
    if ((u32)(v160 + 0x1u) == 0) {
     m256 = v140;
     m255 = (u64)v160;
     m254 = m214;
    } else {
     Pair2 p25 = Fn_7100C402AC(self, (u64)v160);
     u64 r25 = p25.x;
     u64 y25 = p25.y;
     self->mUnk990 = 0xFFFFFFFF;
     u32 v161 = (u32)self->mUnk995;
     m256 = v161;
     m255 = y25;
     m254 = r25;
    }
    u64 m263;
    u64 m262;
    if (m256 == 0) {
     goto tail42;
    }
    {
     u32 v162 = self->mUnk980;
     if (!(v162 == 0)) {
      goto tail42;
     }
     m263 = m255;
     m262 = m254;
     goto tail43;
    }
    tail42:;
    {
     Pair2 p26 = Fn_7100498554(self, a1, JUNK_X(2));
     u64 r26 = p26.x;
     u64 y26 = p26.y;
     m263 = y26;
     m262 = r26;
    }
    tail43:;
    m269 = m263;
    m268 = m262;
   }
   m275 = m269;
   m274 = m268;
  }
  tail38:;
  m281 = m275;
  m280 = m274;
 }
 tail36:;
 u64 v163 = self->mUnk30;
 u32 v164 = (u32)At<u8>((void*)v163, 0x162);
 u64 m286;
 if (v164 == 0) {
  m286 = m280;
 } else {
  u64 r27 = Fn_Init1002C7C(self, m281);
  m286 = r27;
 }
 u32 v165 = self->mUnk918;
 u64 m360;
 if ((s32)v165 < (s32)0x1u) {
  m360 = m286;
 } else {
  u64 v166 = self->mUnk920;
  u64 m320;
  u64 m319;
  u64 l22 = m286;
  u64 l23 = 0x1;
  u64 l24 = v166;
  u64 l25 = v166;
  u64 l26 = (u64)v165;
  for (;;) {
   u64 v167 = At<u64>((void*)l24, 0x0);
   u64 m317;
   u64 m318;
   u64 m316;
   u64 m314;
   u64 m312;
   u64 m315;
   if (v167 == 0) {
    m312 = l23;
    goto tail44;
   }
   {
    u64 v168 = At<u64>((void*)v167, 0x0);
    u32 v169 = (u32)At<u8>((void*)v168, 0xCC);
    if (!(((v169 >> 2) & 1) != 0)) {
     u32 v190 = (u32)At<u8>((void*)l24, 0x8);
     u32 t128 = (u32)((v190 == 0x0u) ? 1 : 0);
     u32 t129 = (u32)(t128 & (u32)l23);
     m312 = (u64)t129;
     goto tail44;
    }
    u64 t108 = (u64)&((Stride<16>*)(l25))[(u64)(s32)(u32)l26];
    u64 m310;
    u64 m311;
    u64 m309;
    if (l24 == t108) {
     m310 = l25;
     m311 = l26;
     m309 = l22;
    } else {
     u64 t109 = (u64)(s32)(u32)l26;
     u64 m297;
     u64 m299;
     u64 m298;
     u64 m296;
     if ((u64)((u64)l24 + 0x10) != t108) {
      u64 t110 = (u64)(t109 - 0x1ull);
      u64 t111 = (u64)(t110 << 4);
      u64 t112 = (u64)((u8*)l25) + t111;
      u64 v170 = At<u64>((void*)t112, 0x0);
      u64 t113 = (u64)((u8*)l25) + t111;
      At<u64>((void*)t113, 0x0) = 0x0;
      u64 v171 = At<u64>((void*)l24, 0x0);
      u64 m295;
      if (v171 == v170) {
       m295 = l22;
      } else {
       At<u64>((void*)l24, 0x0) = v170;
       u64 m294;
       if (v171 == 0) {
        m294 = l22;
       } else {
        Fn_71002105D8(v171, JUNK_X(1));
        u64 v172 = At<u64>(G_710182C348, 0);
        u64 t114 = (u64)(v171 - v172);
        u64 v173 = At<u64>(G_710182C348, 0x10);
        u64 t115 = (u64)(t114 >> 17);
        u64 t116 = (u64)(t115 & 0x7FFFFFFFFFF8ull);
        u64 t117 = (u64)((u8*)v173) + t116;
        u64 v174 = At<u64>((void*)t117, 0x0);
        u64 v175 = G_710182C368;
        u64 t118 = (u64)((v174 == 0x0ull) ? v175 : v174);
        u64 m292;
        if (t118 == 0) {
         m292 = t118;
        } else {
         u64 v176 = At<u64>((void*)t118, 0x0);
         u64 v177 = At<u64>((void*)v176, 0x30);
         u64 r29 = ((u64 (*)(u64, u64))v177)(t118, v171);
         m292 = r29;
        }
        m294 = m292;
       }
       m295 = m294;
      }
      u64 t119 = (u64)&((Stride<16>*)(l25))[t110];
      u32 v178 = (u32)At<u8>((void*)t119, 0x8);
      At<u8>((void*)l24, 0x8) = (u8)v178;
      u32 v179 = self->mUnk918;
      u64 v180 = self->mUnk920;
      u64 t120 = (u64)(s32)v179;
      m297 = v180;
      m299 = t120;
      m298 = (u64)v179;
      m296 = m295;
     } else {
      m297 = l25;
      m299 = t109;
      m298 = l26;
      m296 = l22;
     }
     u64 t121 = (u64)&((Stride<16>*)(m297))[m299];
     u64 v181 = At<u64>((void*)t121, -0x10);
     u64 m308;
     u64 m307;
     u64 m306;
     if (v181 == 0) {
      m308 = m298;
      m307 = m297;
      m306 = m296;
     } else {
      At<u64>((void*)t121, -0x10) = 0x0;
      Fn_71002105D8(v181, JUNK_X(1));
      u64 v182 = At<u64>(G_710182C348, 0);
      u64 t122 = (u64)(v181 - v182);
      u64 v183 = At<u64>(G_710182C348, 0x10);
      u64 t123 = (u64)(t122 >> 17);
      u64 t124 = (u64)(t123 & 0x7FFFFFFFFFF8ull);
      u64 t125 = (u64)((u8*)v183) + t124;
      u64 v184 = At<u64>((void*)t125, 0x0);
      u64 v185 = G_710182C368;
      u64 t126 = (u64)((v184 == 0x0ull) ? v185 : v184);
      u64 m304;
      if (t126 == 0) {
       m304 = t126;
      } else {
       u64 v186 = At<u64>((void*)t126, 0x0);
       u64 v187 = At<u64>((void*)v186, 0x30);
       u64 r31 = ((u64 (*)(u64, u64))v187)(t126, v181);
       m304 = r31;
      }
      u32 v188 = self->mUnk918;
      u64 v189 = self->mUnk920;
      m308 = (u64)v188;
      m307 = v189;
      m306 = m304;
     }
     u32 t127 = (u32)((u32)m308 - 0x1u);
     self->mUnk918 = t127;
     m310 = m307;
     m311 = (u64)t127;
     m309 = m306;
    }
    m317 = m310;
    m318 = m311;
    m316 = l24;
    m314 = m309;
    m315 = l23;
    goto tail45;
   }
   tail44:;
   {
    m317 = l25;
    m318 = l26;
    m316 = (u64)((u64)l24 + 0x10);
    m314 = l22;
    m315 = m312;
   }
   tail45:;
   u64 t130 = (u64)&((Stride<16>*)(m317))[(u64)(s32)(u32)m318];
   if (m316 != t130) {
    u64 nl22 = m314;
    u64 nl23 = m315;
    u64 nl24 = m316;
    u64 nl25 = m317;
    u64 nl26 = m318;
    l22 = nl22;
    l23 = nl23;
    l24 = nl24;
    l25 = nl25;
    l26 = nl26;
    continue;
   } else {
    m320 = m315;
    m319 = m314;
    break;
   }
  }
  u32 v191 = (u32)self->mUnk899;
  u32 t131 = (u32)((v191 != 0x0u) ? 1 : 0);
  u32 t132 = (u32)(t131 & (u32)m320);
  u64 m355;
  if (((t132 >> 0) & 1) == 0) {
   m355 = m319;
  } else {
   u32 v192 = self->mUnk18;
   u64 v193 = self->mUnk20;
   At<u32>(frame, 0x28) = v192;
   u64 v194 = At<u64>((void*)v193, 0x38);
   At<u8>(frame, 0x5C) = 0x1;
   Fn_memcpy((frame + 0x2C), v194, 0x30);
   At<u64>(frame, 0x10) = 0x0;
   At<void*>(frame, 0x18) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v195 = self->mUnk10;
   u64 v196 = (u64)(s32)At<u32>((void*)v195, 0x30);
   if (!((u32)v196 == 0)) {
    u64 v197 = At<u64>((void*)v195, 0x38);
    u64 t137 = (u64)(v196 << 6);
    u64 l27 = v197;
    u64 l28 = t137;
    for (;;) {
     u32 v198 = At<u32>((void*)l27, 0x0);
     if (!(v198 != 0x79CA5827u)) {
      Fn_FireConnection(self, a1, l27, (frame + 0x10), (frame + 0x28));
     }
     u64 t138 = (u64)(l28 - 0x40ull);
     if (l28 != 0x40ull) {
      u64 nl27 = (u64)((u64)l27 + 0x40);
      u64 nl28 = t138;
      l27 = nl27;
      l28 = nl28;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v199 = At<u64>(frame, 0x18);
   u32 m332;
   u32 t140 = __atomic_sub_fetch((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m332 = t140;
   if ((s32)m332 <= (s32)0x0u) {
    u64 v200 = At<u64>(frame, 0x18);
    u64 v201 = At<u64>((void*)v200, 0x0);
    u64 v202 = At<u64>((void*)v201, 0x8);
    ((void (*)(u64))v202)(v200);
   }
   u64 v203 = self->mUnk00;
   u64 v204 = At<u64>((void*)v203, 0x10);
   u64 r35 = ((u64 (*)(void*))v204)(self);
   u64 m333;
   if ((u32)r35 == 0x749749F1u) {
    m333 = (u64)((u64)self + 0x18);
   } else {
    u64 v205 = self->mUnk20;
    u64 t143 = (u64)((v205 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v205 + 0x18));
    m333 = t143;
   }
   u32 v206 = At<u32>((void*)m333, 0x0);
   u32 v207 = At<u32>(G_71019C7180, 0);
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   At<u8>(frame, 0x64) = 0x0;
   u32 v208 = G_71019C7168;
   At<u32>(frame, 0x28) = 0xFFFFFFFF;
   At<u32>(frame, 0x2C) = v206;
   At<u32>(frame, 0x30) = 0xFFFFFFFF;
   At<u32>(frame, 0x68) = v207;
   At<u32>(frame, 0x6C) = v208;
   At<u64>(frame, 0x70) = 0x0;
   At<void*>(frame, 0x78) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u32 m340;
   u32 t153 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m340 = t153;
   if ((s32)m340 <= (s32)0x0u) {
    u64 v209 = At<u64>(G_7101825338, 0);
    u64 v210 = At<u64>((void*)v209, 0x8);
    ((void (*)(void*))v210)(G_7101825338);
   }
   u64 r37 = Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x28));
   u64 v211 = At<u64>(frame, 0x78);
   u32 m348;
   u32 t157 = __atomic_sub_fetch((u32*)((u8*)v211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m348 = t157;
   u64 m353;
   if ((s32)m348 <= (s32)0x0u) {
    u64 v212 = At<u64>(frame, 0x78);
    u64 v213 = At<u64>((void*)v212, 0x0);
    u64 v214 = At<u64>((void*)v213, 0x8);
    u64 r38 = ((u64 (*)(u64))v214)(v212);
    m353 = r38;
   } else {
    m353 = r37;
   }
   m355 = m353;
  }
  m360 = m355;
 }
 return m360;
}
