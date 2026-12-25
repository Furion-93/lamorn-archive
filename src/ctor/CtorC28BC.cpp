// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BF528[] __asm__("g_71017BF528");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000C3258(u64, void*, u64, u64, u32, u64, u64) __asm__("Fn_71000C3258");
void Fn_71000C34B0(u64, u64) __asm__("Fn_71000C34B0");
void Fn_71000C353C(u64, u64, u64, u64, u64, u64) __asm__("Fn_71000C353C");
void Fn_71000C357C(u64, void*, u64, u64, u64, u64) __asm__("Fn_71000C357C");
Result Fn_71002A8388(u64, void*, u64, u64, u64, u64) __asm__("Fn_71002A8388");
void Fn_AssetRef_C1ERKS_(void*, u64, u64, u64, u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_ReserveTaggedShared0C3644(u64, u64, u32, u64, u64, u64) __asm__("_Z25ReserveTaggedShared0C3644P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64, u64, u64, u64, u64) __asm__("_ZnwmPKcPv");

struct ObjC28BC {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
};

void Fn_71000C28BC(ObjC28BC* self, u64 a1, f32 f0) __asm__("Fn_71000C28BC");

// 0x71000C28BC
void Fn_71000C28BC(ObjC28BC* self, u64 a1, f32 f0) {
 alignas(16) u8 loc0[0x68];
 alignas(8) u8 loc68[0x10];
 alignas(8) u8 loc78[0x158];
 v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 u64 v0 = (u64)Got_7101822E08;
 u64 v1 = self->mUnk10;
 u32 v2 = At<u32>((void*)v1, 0x30);
 u32 v3 = At<u32>((void*)v1, 0x34);
 At<u32>(loc78, 0xE0) = v2;
 At<u32>(loc78, 0xE4) = v3;
 At<void*>(loc0, 0x40) = self;
 At<u64>(loc0, 0x48) = a1;
 At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
 At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
 At<void*>(loc0, 0x30) = (loc78 + 0x74);
 At<void*>(loc0, 0x38) = (loc78 + 0x28);
 u64 m596;
 f32 l0 = f0;
 v4f l1 = t0;
 u64 l2 = (u64)(u64)(loc78 + 0xE0);
 u64 l3 = a1;
 u64 l4 = (u64)v2;
 u64 l5 = 0x28;
 u64 l6 = 0x101;
 u64 l7 = (u64)((u64)self + 0x100);
 u64 l8 = (u64)((u64)self + 0x18);
 u64 l9 = (u64)(u64)(loc78 + 0x18);
 u64 l10 = 0x68;
 u64 l11 = 0x42C80000;
 u64 l12 = (u64)(u64)self;
 u64 l13 = v0;
 u64 l14 = (u64)(u64)(loc78 + 0x74);
 u64 l15 = 0x1000000;
 u64 l16 = (u64)(u64)(loc78 + 0x28);
 u64 l17 = 0x3F800000;
 u64 l18 = (u64)(u64)G_71017BF528;
 u64 l19 = 0x0;
 u64 l20 = 0x0;
 for (;;) {
  u64 v4 = At<u64>((void*)l12, 0x10);
  u64 t1 = (u64)(v4 + l19 * l5);
  u64 v5 = At<u64>((void*)t1, 0x88);
  u64 v6 = At<u64>((void*)t1, 0x90);
  u64 t2 = (u64)(v5 | v6);
  u32 m586;
  v4f m562;
  u64 m563;
  u64 m564;
  u64 m566;
  u64 m568;
  u64 m569;
  u64 m570;
  u64 m571;
  u64 m572;
  u64 m573;
  u64 m575;
  u64 m576;
  u64 m577;
  u64 m578;
  u64 m581;
  u64 m582;
  u64 m583;
  u64 m584;
  if (t2 == 0) {
   m586 = (u32)l20;
   m562 = l1;
   m563 = l2;
   m564 = l3;
   m566 = l4;
   m568 = l5;
   m569 = l6;
   m570 = l7;
   m571 = l8;
   m572 = l9;
   m573 = l10;
   m575 = l11;
   m576 = l12;
   m577 = l13;
   m578 = l14;
   m581 = l15;
   m582 = l16;
   m583 = l17;
   m584 = l18;
  } else {
   u32 v7 = At<u32>((void*)l12, 0x88);
   At<u64>((void*)l16, 0x0) = 0x0;
   At<u64>((void*)l16, 0x8) = 0x0;
   u64 v8 = At<u64>((void*)l12, 0xF8);
   f32 t3 = (f32)(s32)v7;
   At<u64>(loc78, 0x10) = l8;
   At<u64>(loc78, 0x18) = v8;
   u64 v9 = At<u64>((void*)l12, 0x1E8);
   At<u64>((void*)l16, 0x10) = 0x0;
   At<u64>((void*)l16, 0x18) = 0x0;
   At<u32>((void*)l16, 0x30) = 0x0;
   At<u32>(loc78, 0x5C) = (u32)l17;
   At<u16>(loc78, 0x60) = (u16)(u32)l6;
   At<u64>(loc78, 0xB0) = 0x0;
   At<u8>(loc78, 0xB8) = 0x0;
   At<u64>((void*)l14, 0x30) = 0x0;
   At<u64>(loc78, 0x20) = v9;
   u32 v10 = At<u32>((void*)l12, 0x90);
   At<u32>(loc78, 0x64) = v10;
   At<u32>(loc78, 0x68) = v7;
   At<f32>(loc78, 0x6C) = t3;
   At<u64>((void*)l16, 0x20) = 0x0;
   At<u64>((void*)l16, 0x28) = 0x0;
   At<u64>((void*)l14, 0x0) = 0x0;
   At<u64>((void*)l14, 0x8) = 0x0;
   At<u64>((void*)l14, 0x10) = 0x0;
   At<u64>((void*)l14, 0x18) = 0x0;
   At<u64>((void*)l14, 0x20) = 0x0;
   At<u64>((void*)l14, 0x28) = 0x0;
   At<u64>(loc78, 0x0) = l18;
   At<u64>(loc78, 0x8) = 0x0;
   f32 m1;
   if (v7 == (u32)l15) {
    m1 = 0.0f;
   } else {
    f32 m0;
    if (v7 == 0) {
     m0 = 1.0f;
    } else {
     m0 = t3;
    }
    f32 t4 = (f32)(s32)v10;
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), l1, 0);
    v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
    f32 t11 = t4 * vgetq_lane_f32(t10, 0);
    f32 t12 = 0.0f - t11;
    f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
    f32 t14 = t13 + -1.0f;
    f32 t15 = __builtin_bit_cast(f32, (u32)l11);
    f32 t16 = (t14 >= 0.0f) ? 1.0f : t13;
    At<f32>(loc78, 0x74) = t16;
    f32 t17 = t16 * t15;
    m1 = t17;
   }
   f32 t18 = __builtin_bit_cast(f32, (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1));
   u32 t19 = (u32)(m1 != m1 ? 0 : m1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m1);
   At<u64>(loc68, 0x0) = 0x0;
   At<u64>(loc68, 0x8) = l13;
   At<u32>(loc78, 0x70) = t19;
   f32 t20 = (f32)__builtin_bit_cast(s32, t18);
   f32 t21 = m1 - t20;
   At<f32>(loc78, 0x78) = t21;
   __atomic_add_fetch((u32*)((u8*)l13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 t26 = (u64)(l7 + l19 * l10);
   u32 v11 = At<u32>((void*)t26, 0x0);
   u64 m80;
   u64 m55;
   u64 m79;
   u64 m53;
   u64 m77;
   u32 m54;
   u32 m78;
   u64 m48;
   u64 m72;
   u64 m46;
   u64 m70;
   u64 m47;
   u64 m71;
   u64 m40;
   u64 m64;
   u64 m44;
   u64 m68;
   u64 m45;
   u64 m69;
   u64 m49;
   u64 m73;
   u64 m43;
   u64 m67;
   u64 m41;
   u64 m65;
   u64 m51;
   u64 m75;
   v4f m39;
   v4f m63;
   u64 m52;
   u64 m76;
   if ((s32)v11 < (s32)0x1u) {
    m55 = l19;
    m53 = v6;
    m54 = (u32)l20;
    m48 = l9;
    m46 = l7;
    m47 = l8;
    m40 = l2;
    m44 = l5;
    m45 = l6;
    m49 = l10;
    m43 = l4;
    m41 = l3;
    m51 = l11;
    m39 = l1;
    m52 = l15;
    goto tail0;
   }
   {
    u64 t27 = (u64)(l7 + l19 * l10);
    u64 v12 = At<u64>((void*)t27, 0x60);
    u64 m32;
    u8* l21 = (u8*)v12 + 0x8;
    u8* e22 = (u8*)((u64)(l21 + ((u64)v11) * 0x10));
    for (;;) {
     u64 v13 = At<u64>(l21, 0x0);
     u32 v14 = At<u32>((void*)v13, 0x8);
     if (v14 == 0x1u) {
      u64 v15 = At<u64>(loc68, 0x0);
      u64 v16 = At<u64>(l21, -0x8);
      if ((u8*)v15 == (u8*)v16) {
       m32 = v15;
       break;
      } else {
       u64 v17 = At<u64>(loc68, 0x8);
       u32 m6;
       u32 t29 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m6 = t29;
       u64 m26;
       u64 m24;
       u32 m25;
       u64 m20;
       u64 m18;
       u64 m19;
       u64 m12;
       u64 m16;
       u64 m17;
       u64 m21;
       u64 m15;
       u64 m13;
       u64 m22;
       v4f m11;
       u64 m23;
       if ((s32)m6 <= (s32)0x0u) {
        u64 v18 = At<u64>(loc68, 0x8);
        At<u32>(loc0, 0x2C) = (u32)l20;
        At<u64>(loc0, 0x0) = l7;
        At<u64>(loc0, 0x8) = l8;
        u64 v19 = At<u64>((void*)v18, 0x0);
        At<u64>(loc0, 0x18) = v6;
        At<u64>(loc0, 0x20) = l9;
        u64 v20 = At<u64>((void*)v19, 0x8);
        At<u64>(loc0, 0x10) = l19;
        ((void (*)(u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32))v20)(v18, l3, l11, v6, (u64)(u32)l20, l19, v15, t21, t20, JUNK_S(2), JUNK_S(3), vgetq_lane_f32(l1, 0));
        u64 v21 = At<u64>(loc0, 0x50);
        u64 v22 = At<u64>(loc0, 0x58);
        u64 v23 = At<u64>(loc0, 0x10);
        u64 v24 = At<u64>(loc0, 0x18);
        u32 v25 = At<u32>(loc0, 0x2C);
        u64 v26 = At<u64>(loc0, 0x20);
        u64 v27 = At<u64>(loc0, 0x48);
        u64 v28 = At<u64>(loc0, 0x0);
        u64 v29 = At<u64>(loc0, 0x8);
        m26 = v23;
        m24 = v24;
        m25 = v25;
        m20 = v26;
        m18 = v28;
        m19 = v29;
        m12 = (u64)(u64)(loc78 + 0xE0);
        m16 = 0x28;
        m17 = (u64)(u32)l6;
        m21 = 0x68;
        m15 = 0x0;
        m13 = v27;
        m22 = 0x42C80000;
        m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22)));
        m23 = 0x1000000;
       } else {
        m26 = l19;
        m24 = v6;
        m25 = (u32)l20;
        m20 = l9;
        m18 = l7;
        m19 = l8;
        m12 = l2;
        m16 = l5;
        m17 = l6;
        m21 = l10;
        m15 = l4;
        m13 = l3;
        m22 = l11;
        m11 = l1;
        m23 = l15;
       }
       u64 v30 = At<u64>(l21, -0x8);
       u64 v31 = At<u64>(l21, 0x0);
       At<u64>(loc68, 0x0) = v30;
       At<u64>(loc68, 0x8) = v31;
       __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m55 = m26;
       m53 = m24;
       m54 = m25;
       m48 = m20;
       m46 = m18;
       m47 = m19;
       m40 = m12;
       m44 = m16;
       m45 = m17;
       m49 = m21;
       m43 = m15;
       m41 = m13;
       m51 = m22;
       m39 = m11;
       m52 = m23;
       goto tail0;
      }
     } else {
      u8* nl21 = l21 + 0x10;
      if ((u8*)nl21 != (u8*)e22) {
       l21 = nl21;
       continue;
      } else {
       m55 = l19;
       m53 = v6;
       m54 = (u32)l20;
       m48 = l9;
       m46 = l7;
       m47 = l8;
       m40 = l2;
       m44 = l5;
       m45 = l6;
       m49 = l10;
       m43 = l4;
       m41 = l3;
       m51 = l11;
       m39 = l1;
       m52 = l15;
       goto tail0;
      }
     }
    }
    m80 = m32;
    m79 = l19;
    m77 = v6;
    m78 = (u32)l20;
    m72 = l9;
    m70 = l7;
    m71 = l8;
    m64 = l2;
    m68 = l5;
    m69 = l6;
    m73 = l10;
    m67 = l4;
    m65 = l3;
    m75 = l11;
    m63 = l1;
    m76 = l15;
    goto tail1;
   }
   tail0:;
   {
    u64 v32 = At<u64>(loc68, 0x0);
    m80 = v32;
    m79 = m55;
    m77 = m53;
    m78 = m54;
    m72 = m48;
    m70 = m46;
    m71 = m47;
    m64 = m40;
    m68 = m44;
    m69 = m45;
    m73 = m49;
    m67 = m43;
    m65 = m41;
    m75 = m51;
    m63 = m39;
    m76 = m52;
   }
   tail1:;
   u64 m352;
   u64 m347;
   u64 m330;
   u64 m351;
   u64 m338;
   u64 m334;
   u64 m335;
   u64 m336;
   u64 m337;
   u64 m339;
   u64 m349;
   u32 m350;
   u64 m333;
   u64 m331;
   u64 m341;
   v4f m329;
   u64 m343;
   u64 m342;
   u64 m344;
   u64 m345;
   u64 m346;
   u64 m348;
   if (m80 == 0) {
    At<u64>(loc0, 0x10) = m79;
    At<u64>(loc0, 0x18) = m77;
    At<u32>(loc0, 0x2C) = m78;
    At<u64>(loc0, 0x20) = m72;
    At<u64>(loc0, 0x0) = m70;
    At<u64>(loc0, 0x8) = m71;
    u64 r1 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0, m77, (u64)m78, m79, m80);
    u64 v33 = At<u64>(loc68, 0x8);
    At<u64>((void*)r1, 0x0) = 0x0;
    At<u32>((void*)r1, 0x8) = 0x0;
    At<u32>((void*)r1, 0x54) = (u32)l17;
    u32 m84;
    u32 t38 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m84 = t38;
    u64 m92;
    if ((s32)m84 <= (s32)0x0u) {
     u64 v34 = At<u64>(loc68, 0x8);
     At<u64>(loc0, 0x60) = r1;
     u64 v35 = At<u64>((void*)v34, 0x0);
     u64 v36 = At<u64>((void*)v35, 0x8);
     ((void (*)(u64))v36)(v34);
     u64 v37 = At<u64>(loc0, 0x60);
     m92 = v37;
    } else {
     m92 = r1;
    }
    At<u64>(loc68, 0x0) = m92;
    u64 r3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0, 0x0, 0x0, 0x0, 0x0);
    u64 v38 = At<u64>(loc0, 0x50);
    u64 v39 = At<u64>(loc0, 0x58);
    u64 v40 = At<u64>(loc0, 0x0);
    u64 v41 = At<u64>(loc0, 0x8);
    At<u32>((void*)r3, 0x8) = 0x1;
    u64 v42 = At<u64>(loc0, 0x18);
    u64 v43 = At<u64>(loc0, 0x20);
    u32 v44 = At<u32>(loc0, 0x2C);
    u64 v45 = At<u64>(loc0, 0x10);
    At<void*>((void*)r3, 0x0) = (G_71017BF528 + 0x20);
    At<u64>((void*)r3, 0x10) = m92;
    At<u64>(loc68, 0x8) = r3;
    u64 m194;
    u64 m187;
    u64 m190;
    u64 m188;
    u64 m192;
    u32 m193;
    u64 m189;
    v4f m184;
    u64 m191;
    if (v5 == 0) {
     m194 = v45;
     m187 = v40;
     m190 = m92;
     m188 = v41;
     m192 = v42;
     m193 = v44;
     m189 = v43;
     m184 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39)));
     m191 = m76;
    } else {
     u64 v46 = At<u64>((void*)l12, 0x10);
     u64 t41 = (u64)(v46 + v45 * 0x28ull);
     u64 v47 = At<u64>((void*)t41, 0x98);
     u64 m154;
     u64 m138;
     u64 m156;
     u64 m139;
     u64 m157;
     if (v47 == 0) {
      m138 = (u64)v44;
      m139 = v45;
      goto tail2;
     }
     {
      u64 v48 = At<u64>((void*)v47, 0x0);
      u64 t42 = __atomic_load_n((u64*)((u8*)v48 + 0x38), __ATOMIC_ACQUIRE);
      if (t42 == 0) {
       m138 = (u64)v44;
       m139 = v45;
       goto tail2;
      }
      u64 v49 = At<u64>((void*)t42, 0x0);
      if (v49 == 0) {
       m138 = (u64)v44;
       m139 = v45;
       goto tail2;
      }
      Fn_AssetRef_C1ERKS_((loc78 + 0xC0), v47, 0x42C80000, v42, (u64)v44, v45);
      u64 r5 = Fn_AssetRef_Get((loc78 + 0xC0));
      u64 v50 = At<u64>((void*)r5, 0x8);
      u32 v51 = (u32)At<u8>((void*)v50, 0x2B);
      u64 m122;
      if (v51 == 0) {
       u64 v52 = At<u64>((void*)v50, 0x0);
       u64 v53 = At<u64>((void*)v52, 0x0);
       u64 v54 = At<u64>((void*)v53, 0x10);
       bool r6 = ((bool (*)(u64))v54)(v52);
       if (r6) {
        u32 v55 = (u32)At<u8>((void*)v50, 0x20);
        if (v55 == 0) {
         goto tail6;
        } else {
         u64 v56 = At<u64>((void*)v50, 0x18);
         if (v56 != 0) {
          goto tail6;
         } else {
          u32 v57 = (u32)At<u8>((void*)v50, 0x10);
          if (v57 == 0) {
           goto tail5;
          } else {
           u64 v58 = At<u64>((void*)v50, 0x8);
           u64 t43 = __atomic_load_n((u64*)((u8*)v58 + 0x38), __ATOMIC_ACQUIRE);
           if (t43 == 0) {
            goto tail5;
           } else {
            u64 v59 = At<u64>((void*)t43, 0x0);
            if (v59 == 0) {
             goto tail5;
            } else {
             u64 r7 = Fn_AssetRef_Get((u8*)v50 + 0x8);
             u64 v60 = At<u64>((void*)r7, 0x8);
             At<u64>((void*)v50, 0x18) = v60;
             if (v60 == 0) {
              goto tail5;
             } else {
              goto tail6;
             }
            }
           }
          }
         }
        }
        tail6:;
        {
         At<u8>((void*)v50, 0x2B) = 0x1;
         goto tail4;
        }
       } else {
        goto tail5;
       }
       tail5:;
       {
        Fn_7100019F00((loc78 + 0xC0));
        m138 = 0x0;
        m139 = 0x0;
        goto tail2;
       }
      } else {
       goto tail4;
      }
      tail4:;
      {
       u64 v61 = At<u64>((void*)v50, 0x0);
       Fn_7100019F00((loc78 + 0xC0));
       m122 = v61;
      }
      m154 = m122;
      m156 = 0x0;
      m157 = 0x0;
      goto tail12;
     }
     tail2:;
     {
      m154 = 0x0;
      m156 = m138;
      m157 = m139;
     }
     tail12:;
     new ((loc78 + 0xC0)) Result(Fn_71002A8388(v5, (loc78 + 0x0), m154, 0x0, m156, m157));
     u64 v62 = At<u64>(loc68, 0x0);
     u64 v63 = At<u64>(loc78, 0xC0);
     At<u64>(loc78, 0xC0) = 0x0;
     u64 v64 = At<u64>((void*)v62, 0x0);
     if ((u8*)v64 != (u8*)v63) {
      At<u64>((void*)v62, 0x0) = v63;
      if (!(v64 == 0)) {
       u64 v65 = At<u64>((void*)v64, 0x0);
       u64 v66 = At<u64>((void*)v65, 0x8);
       ((void (*)(u64))v66)(v64);
      }
      u64 v67 = At<u64>(loc78, 0xC0);
      if (!(v67 == 0)) {
       At<u64>(loc78, 0xC0) = 0x0;
       u64 v68 = At<u64>((void*)v67, 0x0);
       u64 v69 = At<u64>((void*)v68, 0x8);
       ((void (*)(u64))v69)(v67);
      }
     }
     u64 v70 = At<u64>(loc0, 0x50);
     u64 v71 = At<u64>(loc0, 0x58);
     u64 v72 = At<u64>(loc0, 0x0);
     u64 v73 = At<u64>(loc0, 0x8);
     u64 v74 = At<u64>(loc0, 0x18);
     u64 v75 = At<u64>(loc0, 0x20);
     u32 v76 = At<u32>(loc0, 0x2C);
     u64 v77 = At<u64>(loc0, 0x10);
     m194 = v77;
     m187 = v72;
     m190 = v62;
     m188 = v73;
     m192 = v74;
     m193 = v76;
     m189 = v75;
     m184 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)));
     m191 = 0x1000000;
    }
    u64 v78 = (u64)(s32)At<u32>((void*)t26, 0x0);
    u32 v79 = (u32)At<u8>((void*)t26, 0x4);
    u64 v80 = At<u64>(loc0, 0x48);
    u64 m196;
    u32 m218;
    u64 m219;
    u64 m208;
    u64 m217;
    u64 m205;
    u64 m215;
    u32 m216;
    u64 m245;
    u64 m246;
    u32 m273;
    u64 m272;
    u64 m259;
    u64 m262;
    u64 m287;
    u64 m297;
    u64 m284;
    u64 m270;
    u64 m295;
    u32 m271;
    u32 m296;
    u64 m322;
    u64 m213;
    u64 m268;
    u64 m293;
    u64 m317;
    u64 m321;
    u64 m207;
    u64 m261;
    u64 m310;
    u64 m308;
    u64 m206;
    u64 m260;
    u64 m309;
    u64 m319;
    u32 m320;
    u64 m307;
    u64 m203;
    u64 m257;
    u64 m305;
    v4f m202;
    v4f m256;
    v4f m304;
    u64 m264;
    u64 m289;
    u64 m313;
    u64 m209;
    u64 m263;
    u64 m288;
    u64 m312;
    u64 m210;
    u64 m265;
    u64 m290;
    u64 m314;
    u64 m211;
    u64 m266;
    u64 m291;
    u64 m315;
    u64 m212;
    u64 m267;
    u64 m292;
    u64 m316;
    u64 m214;
    u64 m269;
    u64 m294;
    u64 m318;
    if (v79 != 0) {
     u64 t44 = (u64)(m187 + m194 * 0x68ull);
     u64 v81 = (u64)(s32)At<u32>((void*)t44, 0x54);
     if ((u64)((u64)v78 + 0x1) > v81) {
      At<u64>(loc0, 0x60) = m190;
      u64 t45 = (u64)(v81 << 1);
      m196 = t45;
      goto tail13;
     } else {
      m287 = m190;
      m297 = m194;
      m284 = m187;
      m295 = m192;
      m296 = m193;
      m293 = l17;
      m289 = l13;
      m288 = l12;
      m290 = l14;
      m291 = m191;
      m292 = l16;
      m294 = l18;
      goto tail17;
     }
    } else {
     if ((u64)((u64)v78 + 0x1) > 0x4ull) {
      At<u64>(loc0, 0x60) = m190;
      m196 = 0x8;
      goto tail13;
     }
     m218 = 0x0;
     m219 = v78;
     m208 = m190;
     m217 = m194;
     m205 = m187;
     m215 = m192;
     m216 = m193;
     m213 = l17;
     m207 = m189;
     m206 = m188;
     m203 = v80;
     m202 = m184;
     m209 = l12;
     m210 = l14;
     m211 = m191;
     m212 = l16;
     m214 = l18;
     goto tail14;
    }
    tail13:;
    {
     u64 t46 = (u64)((m196 > 0x1ull) ? m196 : 0x0ull + 1);
     u64 l23 = t46;
     for (;;) {
      u64 t47 = (u64)(l23 << 1);
      if (l23 < (u64)((u64)v78 + 0x1)) {
       l23 = t47;
       continue;
      } else {
       break;
      }
     }
     Fn_71000C353C(t26, l23, 0x42C80000, m192, (u64)m193, m194);
     u64 v82 = At<u64>(loc0, 0x50);
     u64 v83 = At<u64>(loc0, 0x58);
     u32 v84 = At<u32>((void*)t26, 0x0);
     u32 v85 = (u32)At<u8>((void*)t26, 0x4);
     u64 v86 = At<u64>(loc0, 0x18);
     u64 v87 = At<u64>(loc0, 0x20);
     u64 v88 = At<u64>(loc0, 0x30);
     u64 v89 = At<u64>(loc0, 0x38);
     u32 v90 = At<u32>(loc0, 0x2C);
     u64 v91 = At<u64>(loc0, 0x10);
     u64 v92 = At<u64>(loc0, 0x40);
     u64 v93 = At<u64>(loc0, 0x48);
     u64 v94 = At<u64>(loc0, 0x60);
     m218 = v85;
     m219 = (u64)v84;
     m208 = v94;
     m217 = v91;
     m205 = m187;
     m215 = v86;
     m216 = v90;
     m213 = 0x3F800000;
     m207 = v87;
     m206 = m188;
     m203 = v93;
     m202 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83)));
     m209 = v92;
     m210 = v88;
     m211 = 0x1000000;
     m212 = v89;
     m214 = (u64)(u64)G_71017BF528;
     goto tail14;
    }
    tail14:;
    {
     if (!(m218 != 0)) {
      u32 t48 = (u32)((u32)m219 + 0x1u);
      if (t48 >= 0x5u) {
       At<u64>(loc0, 0x60) = m208;
       u64 t49 = (u64)(s32)t48;
       u64 t50 = (u64)(m205 + m217 * 0x68ull);
       At<u8>((void*)t26, 0x4) = 0x1;
       u64 t51 = (u64)(t50 + 0x50ull);
       Fn_ReserveTaggedShared0C3644(t51, t49, 0x42C80000, m215, (u64)m216, m217);
       u64 v95 = (u64)(s32)At<u32>((void*)t50, 0x8);
       if (!((u32)v95 == 0)) {
        u64 t52 = (u64)(t50 + 0x10ull);
        u64 t53 = (u64)(v95 << 4);
        u8* l24 = (u8*)(t52);
        u8* e25 = (u8*)((u64)(l24 + (t53)));
        for (;;) {
         Fn_71000C34B0(t51, (u64)l24);
         u8* nl24 = l24 + 0x10;
         if ((u8*)nl24 != (u8*)e25) {
          l24 = nl24;
          continue;
         } else {
          break;
         }
        }
       }
       m245 = m217;
       m246 = m205;
       goto tail15;
      }
     }
     m273 = m218;
     m272 = m217;
     m259 = m205;
     m262 = m208;
     m270 = m215;
     m271 = m216;
     m268 = m213;
     m261 = m207;
     m260 = m206;
     m257 = m203;
     m256 = m202;
     m264 = l13;
     m263 = m209;
     m265 = m210;
     m266 = m211;
     m267 = m212;
     m269 = m214;
     goto tail16;
    }
    tail15:;
    {
     u64 t55 = (u64)(m246 + m245 * 0x68ull);
     u64 v96 = At<u64>((void*)t55, 0x58);
     At<u64>((void*)t55, 0x60) = v96;
     u32 v97 = (u32)At<u8>((void*)t26, 0x4);
     u64 v98 = (u64)Got_7101822E08;
     u64 v99 = At<u64>(loc0, 0x50);
     u64 v100 = At<u64>(loc0, 0x58);
     u64 v101 = At<u64>(loc0, 0x8);
     u64 v102 = At<u64>(loc0, 0x18);
     u64 v103 = At<u64>(loc0, 0x20);
     u64 v104 = At<u64>(loc0, 0x30);
     u64 v105 = At<u64>(loc0, 0x38);
     u32 v106 = At<u32>(loc0, 0x2C);
     u64 v107 = At<u64>(loc0, 0x40);
     u64 v108 = At<u64>(loc0, 0x48);
     u64 v109 = At<u64>(loc0, 0x60);
     m273 = v97;
     m272 = m245;
     m259 = m246;
     m262 = v109;
     m270 = v102;
     m271 = v106;
     m268 = 0x3F800000;
     m261 = v103;
     m260 = v101;
     m257 = v108;
     m256 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v99), vcreate_u64(v100)));
     m264 = v98;
     m263 = v107;
     m265 = v104;
     m266 = 0x1000000;
     m267 = v105;
     m269 = (u64)(u64)G_71017BF528;
     goto tail16;
    }
    tail16:;
    {
     if (m273 != 0) {
      m287 = m262;
      m297 = m272;
      m284 = m259;
      m295 = m270;
      m296 = m271;
      m293 = m268;
      m289 = m264;
      m288 = m263;
      m290 = m265;
      m291 = m266;
      m292 = m267;
      m294 = m269;
      goto tail17;
     }
     u64 t56 = (u64)(m259 + m272 * 0x68ull);
     u64 v110 = At<u64>(loc68, 0x8);
     u64 v111 = (u64)(s32)At<u32>((void*)t56, 0x8);
     u64 t57 = (u64)((u64)((u64)t56 + 0x8) + (v111 << 4));
     At<u64>((void*)t57, 0x8) = m262;
     At<u64>((void*)t57, 0x10) = v110;
     u32 m276;
     for (;;) {
      u32 t58 = __atomic_load_n((u32*)((u8*)v110 + 0x8), __ATOMIC_ACQUIRE);
      u32 t59 = (u32)(t58 + 0x1u);
      u32 t60 = t58;
      u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v110 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t61 != 0) {
       continue;
      } else {
       m276 = t61;
       break;
      }
     }
     u32 v112 = At<u32>((void*)t56, 0x8);
     u32 t62 = (u32)(v112 + 0x1u);
     u64 v113 = At<u64>(loc68, 0x0);
     At<u32>((void*)t56, 0x8) = t62;
     m322 = v113;
     m317 = m268;
     m321 = m272;
     m310 = m261;
     m308 = m259;
     m309 = m260;
     m319 = m270;
     m320 = m271;
     m307 = (u64)m276;
     m305 = m257;
     m304 = m256;
     m313 = m264;
     m312 = m263;
     m314 = m265;
     m315 = m266;
     m316 = m267;
     m318 = m269;
     goto tail19;
    }
    tail17:;
    {
     At<u64>(loc0, 0x60) = m287;
     u64 t63 = (u64)(m284 + m297 * 0x68ull);
     u64 t64 = (u64)(t63 + 0x50ull);
     Fn_71000C357C(t64, (loc68 + 0x0), 0x42C80000, m295, (u64)m296, m297);
     u64 v114 = At<u64>(loc0, 0x50);
     u64 v115 = At<u64>(loc0, 0x58);
     u64 v116 = At<u64>((void*)t63, 0x58);
     u64 v117 = At<u64>(loc0, 0x60);
     At<u64>((void*)t63, 0x60) = v116;
     u64 v118 = At<u64>(loc0, 0x10);
     u64 v119 = At<u64>(loc0, 0x18);
     u32 v120 = At<u32>(loc0, 0x2C);
     u64 v121 = At<u64>(loc0, 0x20);
     u64 v122 = At<u64>(loc0, 0x0);
     u64 v123 = At<u64>(loc0, 0x8);
     u64 v124 = At<u64>(loc0, 0x48);
     m322 = v117;
     m317 = m293;
     m321 = v118;
     m310 = v121;
     m308 = v122;
     m309 = v123;
     m319 = v119;
     m320 = v120;
     m307 = 0x0;
     m305 = v124;
     m304 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115)));
     m313 = m289;
     m312 = m288;
     m314 = m290;
     m315 = m291;
     m316 = m292;
     m318 = m294;
     goto tail19;
    }
    tail19:;
    u32 v125 = At<u32>((void*)t26, 0x0);
    u32 t65 = (u32)(v125 + 0x1u);
    At<u32>((void*)t26, 0x0) = t65;
    m352 = m322;
    m347 = m317;
    m330 = (u64)(u64)(loc78 + 0xE0);
    m351 = m321;
    m338 = m310;
    m334 = 0x28;
    m335 = 0x101;
    m336 = m308;
    m337 = m309;
    m339 = 0x68;
    m349 = m319;
    m350 = m320;
    m333 = m307;
    m331 = m305;
    m341 = 0x42C80000;
    m329 = m304;
    m343 = m313;
    m342 = m312;
    m344 = m314;
    m345 = m315;
    m346 = m316;
    m348 = m318;
   } else {
    m352 = m80;
    m347 = l17;
    m330 = m64;
    m351 = m79;
    m338 = m72;
    m334 = m68;
    m335 = m69;
    m336 = m70;
    m337 = m71;
    m339 = m73;
    m349 = m77;
    m350 = m78;
    m333 = m67;
    m331 = m65;
    m341 = m75;
    m329 = m63;
    m343 = l13;
    m342 = l12;
    m344 = l14;
    m345 = m76;
    m346 = l16;
    m348 = l18;
   }
   At<u32>((void*)m352, 0x54) = (u32)m347;
   u64 t66 = (u64)((u8*)m330) + (m351 << 2);
   u32 v126 = At<u32>((void*)t66, 0x0);
   u64 m414;
   u64 m417;
   u64 m397;
   u64 m402;
   u64 m395;
   u64 m439;
   u64 m416;
   u64 m461;
   u64 m462;
   u64 m399;
   u64 m444;
   u64 m400;
   u64 m445;
   u64 m401;
   u64 m446;
   u64 m447;
   u32 m415;
   u32 m460;
   u64 m403;
   u64 m448;
   u64 m405;
   u64 m450;
   u64 m459;
   v4f m393;
   v4f m437;
   u64 m394;
   u64 m438;
   u64 m441;
   u64 m398;
   u64 m443;
   u64 m406;
   u64 m451;
   u64 m407;
   u64 m452;
   u64 m410;
   u64 m455;
   u64 m411;
   u64 m456;
   u64 m412;
   u64 m457;
   u64 m413;
   u64 m458;
   if (((v126 >> 30) & 1) == 0) {
    goto tail20;
   }
   {
    u64 t67 = (u64)(((u64)v126 >> 26) & 0x7);
    u32 t68 = (u32)(v126 & 0x7FFu);
    u64 t69 = (u64)&((u64*)(m338))[t67];
    u64 v127 = At<u64>((void*)t69, 0x0);
    u64 t70 = (u64)&((f32*)(v127))[(u64)(u32)t68];
    f32 v128 = At<f32>((void*)t70, 0x0);
    At<f32>((void*)m352, 0x54) = v128;
    if (!(!(v128 > 0.0f))) {
     goto tail20;
    }
    m439 = m331;
    m461 = m351;
    m462 = m352;
    m444 = m335;
    m445 = m336;
    m446 = m337;
    m447 = m338;
    m460 = m350;
    m448 = m339;
    m450 = m341;
    m459 = m349;
    m437 = m329;
    m438 = m330;
    m441 = m333;
    m443 = m334;
    m451 = m342;
    m452 = m344;
    m455 = m345;
    m456 = m346;
    m457 = m347;
    m458 = m348;
    goto tail22;
   }
   tail20:;
   {
    u64 m383;
    u64 m386;
    u64 m366;
    u64 m371;
    u64 m364;
    u64 m385;
    u64 m368;
    u64 m369;
    u64 m370;
    u32 m384;
    u64 m372;
    u64 m374;
    v4f m362;
    u64 m363;
    u64 m367;
    u64 m375;
    u64 m376;
    u64 m379;
    u64 m380;
    u64 m381;
    u64 m382;
    if (v5 == 0) {
     m383 = m349;
     m386 = m352;
     m366 = m333;
     m371 = m338;
     m364 = m331;
     m385 = m351;
     m368 = m335;
     m369 = m336;
     m370 = m337;
     m384 = m350;
     m372 = m339;
     m374 = m341;
     m362 = m329;
     m363 = m330;
     m367 = m334;
     m375 = m342;
     m376 = m344;
     m379 = m345;
     m380 = m346;
     m381 = m347;
     m382 = m348;
    } else {
     u64 v129 = At<u64>((void*)m352, 0x0);
     At<u64>(loc0, 0x60) = m352;
     Fn_71000C3258(v5, (loc78 + 0x0), v129, m349, (u64)m350, m351, m352);
     u64 v130 = At<u64>(loc0, 0x50);
     u64 v131 = At<u64>(loc0, 0x58);
     u64 v132 = At<u64>(loc0, 0x60);
     u64 v133 = At<u64>(loc0, 0x30);
     u64 v134 = At<u64>(loc0, 0x38);
     u64 v135 = At<u64>(loc0, 0x40);
     u64 v136 = At<u64>(loc0, 0x48);
     m383 = m349;
     m386 = v132;
     m366 = 0x0;
     m371 = m338;
     m364 = v136;
     m385 = m351;
     m368 = (u64)(u32)m335;
     m369 = m336;
     m370 = m337;
     m384 = m350;
     m372 = m339;
     m374 = 0x42C80000;
     m362 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v130), vcreate_u64(v131)));
     m363 = (u64)(u64)(loc78 + 0xE0);
     m367 = m334;
     m375 = v135;
     m376 = v133;
     m379 = 0x1000000;
     m380 = v134;
     m381 = 0x3F800000;
     m382 = (u64)(u64)G_71017BF528;
    }
    m414 = m383;
    m417 = m386;
    m397 = m366;
    m402 = m371;
    m395 = m364;
    m416 = m385;
    m399 = m368;
    m400 = m369;
    m401 = m370;
    m415 = m384;
    m403 = m372;
    m405 = m374;
    m393 = m362;
    m394 = m363;
    m398 = m367;
    m406 = m375;
    m407 = m376;
    m410 = m379;
    m411 = m380;
    m412 = m381;
    m413 = m382;
    goto tail21;
   }
   tail21:;
   {
    u64 m429;
    if (m414 == 0) {
     m429 = m397;
    } else {
     u32 v137 = At<u32>((void*)m414, 0x18);
     At<u32>((void*)m417, 0x8) = v137;
     u32 v138 = At<u32>((void*)m414, 0x18);
     u64 m424;
     if ((s32)v138 < (s32)0x1u) {
      m424 = m397;
     } else {
      u64 m421;
      u64 l26 = m397;
      u64 l27 = 0x0;
      u64 l28 = (u64)((u64)m417 + 0xC);
      for (;;) {
       u64 v139 = At<u64>((void*)m414, 0x20);
       u64 t71 = (u64)((u8*)v139) + (l27 << 2);
       u32 v140 = At<u32>((void*)t71, 0x0);
       u64 t72 = (u64)(((u64)v140 >> 26) & 0x7);
       u64 t73 = (u64)((u64)v140 & 0x7FFull);
       u64 t74 = (u64)&((u64*)(m402))[t72];
       u64 v141 = At<u64>((void*)t74, 0x0);
       u64 t75 = (u64)(v141 + (t73 << 2));
       u64 v142 = At<u64>((void*)t75, 0x0);
       u64 v143 = At<u64>((void*)t75, 0x8);
       u64 v144 = At<u64>((void*)t75, 0x10);
       At<u64>((void*)l28, 0x8) = v143;
       At<u64>((void*)l28, 0x10) = v144;
       At<u64>((void*)l28, 0x0) = v142;
       u64 v145 = (u64)(s32)At<u32>((void*)m414, 0x18);
       if ((s64)(u64)((u64)l27 + 0x1) < (s64)v145) {
        u64 nl26 = v142;
        u64 nl27 = (u64)((u64)l27 + 0x1);
        u64 nl28 = (u64)((u64)l28 + 0x18);
        l26 = nl26;
        l27 = nl27;
        l28 = nl28;
        continue;
       } else {
        m421 = v142;
        break;
       }
      }
      m424 = m421;
     }
     m429 = m424;
    }
    m439 = m395;
    m461 = m416;
    m462 = m417;
    m444 = m399;
    m445 = m400;
    m446 = m401;
    m447 = m402;
    m460 = m415;
    m448 = m403;
    m450 = m405;
    m459 = m414;
    m437 = m393;
    m438 = m394;
    m441 = m429;
    m443 = m398;
    m451 = m406;
    m452 = m407;
    m455 = m410;
    m456 = m411;
    m457 = m412;
    m458 = m413;
    goto tail22;
   }
   tail22:;
   u64 t76 = (u64)(m439 + (m461 << 4));
   u64 v146 = At<u64>((void*)t76, 0x0);
   u64 m509;
   u64 m510;
   u64 m511;
   u64 m512;
   u32 m522;
   u64 m513;
   u64 m514;
   u64 m504;
   u64 m521;
   u64 m523;
   u64 m524;
   v4f m502;
   u64 m503;
   u64 m506;
   u64 m508;
   u64 m515;
   u64 m518;
   u64 m519;
   u64 m520;
   if ((u8*)v146 == (u8*)m462) {
    m509 = m444;
    m510 = m445;
    m511 = m446;
    m512 = m447;
    m522 = m460;
    m513 = m448;
    m514 = m450;
    m504 = m439;
    m521 = m459;
    m523 = m461;
    m524 = m462;
    m502 = m437;
    m503 = m438;
    m506 = m441;
    m508 = m443;
    m515 = m451;
    m518 = m455;
    m519 = m457;
    m520 = m458;
   } else {
    u64 v147 = At<u64>((void*)t76, 0x8);
    u32 m466;
    u32 t78 = __atomic_sub_fetch((u32*)((u8*)v147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m466 = t78;
    u64 m478;
    u64 m479;
    u64 m480;
    u64 m481;
    u32 m491;
    u64 m482;
    u64 m483;
    u64 m473;
    u64 m490;
    u64 m492;
    u64 m493;
    v4f m471;
    u64 m472;
    u64 m475;
    u64 m477;
    u64 m484;
    u64 m487;
    u64 m488;
    u64 m489;
    if ((s32)m466 <= (s32)0x0u) {
     u64 v148 = At<u64>((void*)t76, 0x8);
     At<u32>(loc0, 0x2C) = m460;
     u64 v149 = At<u64>((void*)v148, 0x0);
     u64 v150 = At<u64>((void*)v149, 0x8);
     ((void (*)(u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32))v150)(v148, m439, m450, m459, (u64)m460, m461, m462, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m437, 0));
     u64 v151 = At<u64>(loc0, 0x50);
     u64 v152 = At<u64>(loc0, 0x58);
     u32 v153 = At<u32>(loc0, 0x2C);
     u64 v154 = At<u64>(loc0, 0x40);
     u64 v155 = At<u64>(loc0, 0x48);
     m478 = (u64)(u32)m444;
     m479 = m445;
     m480 = m446;
     m481 = m447;
     m491 = v153;
     m482 = m448;
     m483 = (u64)(u32)m450;
     m473 = v155;
     m490 = 0x0;
     m492 = 0x0;
     m493 = 0x0;
     m471 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152)));
     m472 = (u64)(u64)(loc78 + 0xE0);
     m475 = 0x0;
     m477 = 0x28;
     m484 = v154;
     m487 = 0x1000000;
     m488 = 0x3F800000;
     m489 = (u64)(u64)G_71017BF528;
    } else {
     m478 = m444;
     m479 = m445;
     m480 = m446;
     m481 = m447;
     m491 = m460;
     m482 = m448;
     m483 = m450;
     m473 = m439;
     m490 = m459;
     m492 = m461;
     m493 = m462;
     m471 = m437;
     m472 = m438;
     m475 = m441;
     m477 = m443;
     m484 = m451;
     m487 = m455;
     m488 = m457;
     m489 = m458;
    }
    u64 v156 = At<u64>(loc68, 0x0);
    u64 v157 = At<u64>(loc68, 0x8);
    At<u64>(loc68, 0x0) = 0x0;
    At<u64>(loc68, 0x8) = m343;
    At<u64>((void*)t76, 0x0) = v156;
    At<u64>((void*)t76, 0x8) = v157;
    __atomic_add_fetch((u32*)((u8*)m343 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m509 = m478;
    m510 = m479;
    m511 = m480;
    m512 = m481;
    m522 = m491;
    m513 = m482;
    m514 = m483;
    m504 = m473;
    m521 = m490;
    m523 = m492;
    m524 = m493;
    m502 = m471;
    m503 = m472;
    m506 = m475;
    m508 = m477;
    m515 = m484;
    m518 = m487;
    m519 = m488;
    m520 = m489;
   }
   u64 v158 = At<u64>(loc68, 0x8);
   u32 m528;
   u32 t86 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m528 = t86;
   u32 m553;
   v4f m533;
   u64 m534;
   u64 m535;
   u64 m537;
   u64 m539;
   u64 m540;
   u64 m541;
   u64 m542;
   u64 m543;
   u64 m544;
   u64 m546;
   u64 m547;
   u64 m550;
   u64 m551;
   if ((s32)m528 <= (s32)0x0u) {
    u64 v159 = At<u64>(loc68, 0x8);
    At<u32>(loc0, 0x2C) = m522;
    u64 v160 = At<u64>((void*)v159, 0x0);
    u64 v161 = At<u64>((void*)v160, 0x8);
    ((void (*)(u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32))v161)(v159, m504, m514, m521, (u64)m522, m523, m524, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m502, 0));
    u64 v162 = At<u64>(loc0, 0x50);
    u64 v163 = At<u64>(loc0, 0x58);
    u32 v164 = At<u32>(loc0, 0x2C);
    u64 v165 = At<u64>(loc0, 0x40);
    u64 v166 = At<u64>(loc0, 0x48);
    m553 = v164;
    m533 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v162), vcreate_u64(v163)));
    m534 = (u64)(u64)(loc78 + 0xE0);
    m535 = v166;
    m537 = 0x0;
    m539 = 0x28;
    m540 = (u64)(u32)m509;
    m541 = m510;
    m542 = m511;
    m543 = m512;
    m544 = m513;
    m546 = (u64)(u32)m514;
    m547 = v165;
    m550 = 0x1000000;
    m551 = (u64)(u64)G_71017BF528;
   } else {
    m553 = m522;
    m533 = m502;
    m534 = m503;
    m535 = m504;
    m537 = m506;
    m539 = m508;
    m540 = m509;
    m541 = m510;
    m542 = m511;
    m543 = m512;
    m544 = m513;
    m546 = m514;
    m547 = m515;
    m550 = m518;
    m551 = m520;
   }
   u64 v167 = At<u64>(loc78, 0x8);
   if (!(v167 == 0)) {
    At<u64>((void*)v167, 0x58) = 0x0;
   }
   m586 = m553;
   m562 = m533;
   m563 = m534;
   m564 = m535;
   m566 = m537;
   m568 = m539;
   m569 = m540;
   m570 = m541;
   m571 = m542;
   m572 = m543;
   m573 = m544;
   m575 = m546;
   m576 = m547;
   m577 = m343;
   m578 = m452;
   m581 = m550;
   m582 = m456;
   m583 = m519;
   m584 = m551;
  }
  if (((m586 >> 0) & 1) == 0) {
   v4f nl1 = m562;
   u64 nl2 = m563;
   u64 nl3 = m564;
   u64 nl4 = m566;
   u64 nl5 = m568;
   u64 nl6 = m569;
   u64 nl7 = m570;
   u64 nl8 = m571;
   u64 nl9 = m572;
   u64 nl10 = m573;
   u64 nl11 = m575;
   u64 nl12 = m576;
   u64 nl13 = m577;
   u64 nl14 = m578;
   u64 nl15 = m581;
   u64 nl16 = m582;
   u64 nl17 = m583;
   u64 nl18 = m584;
   u64 nl19 = 0x1;
   u64 nl20 = 0x1;
   l1 = nl1;
   l2 = nl2;
   l3 = nl3;
   l4 = nl4;
   l5 = nl5;
   l6 = nl6;
   l7 = nl7;
   l8 = nl8;
   l9 = nl9;
   l10 = nl10;
   l11 = nl11;
   l12 = nl12;
   l13 = nl13;
   l14 = nl14;
   l15 = nl15;
   l16 = nl16;
   l17 = nl17;
   l18 = nl18;
   l19 = nl19;
   l20 = nl20;
   continue;
  } else {
   m596 = m563;
   break;
  }
 }
}
