// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710047DD84(void*, void*) __asm__("Fn_710047DD84");
u64 Fn_710047DE70(void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_710047DE70");
void Fn_71008F0800(void*, void*) __asm__("Fn_71008F0800");
u64 Fn_71008F0840(void*, void*, u64) __asm__("Fn_71008F0840");
u64 Fn_CEntityComponent_SendState(void*, u64, void*, f32, f32, f32, f32, f32) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_Counter47DE58_IsFull(u64) __asm__("_ZNK13Counter47DE586IsFullEv");
u64 Fn_Follower8F0AB8_SetAnchor(void*, void*) __asm__("_ZN14Follower8F0AB89SetAnchorERK10Vec3675764");
u64 Fn_Mover675764_SetPosition(u64, void*, f32, f32, f32, f32, f32) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764") NOCAPTURE;
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj47D508 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x6C];
 f32 mUnkA4;  // 0xA4
 f32 mUnkA8;  // 0xA8
 f32 mUnkAC;  // 0xAC
 u8 mPadB0[0xC];
 f32 mUnkBC;  // 0xBC
 f32 mUnkC0;  // 0xC0
 f32 mUnkC4;  // 0xC4
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u32 mUnkD0;  // 0xD0
 u32 mUnkD4;  // 0xD4
};

u64 Init47D508(Obj47D508* self, u8* a1, f32 f0);

// 0x710047D508
u64 Init47D508(Obj47D508* self, u8* a1, f32 f0) {
 alignas(16) u8 loc0[0x64];
 alignas(4) u8 loc64[0xC];
 v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
 At<u64>(loc0, 0x50) = (u64)__builtin_bit_cast(u32, f0);
 At<u64>(loc0, 0x58) = 0x0;
 u32 v0 = self->mUnkD0;
 v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(f0, vdupq_n_f32(0), 0), 0), t0, 0);
 v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
 At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
 At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
 At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
 At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
 void* m45;
 void* m52;
 u64 m50;
 if ((u32)(v0 + 0x1u) == 0) {
  m45 = a1;
  goto tail0;
 }
 {
  u64 t3 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t4 = (u64)(t3 << 4);
  u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
  u64 v1 = At<u64>((void*)t5, 0x0);
  if (v1 == 0) {
   m45 = a1;
   goto tail0;
  }
  u32 v2 = At<u32>((void*)v1, 0x18);
  if (v2 != v0) {
   m45 = a1;
   goto tail0;
  }
  u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
  u32 t6 = (u32)(v3 & 0x6u);
  if (t6 != 0x2u) {
   m45 = a1;
   goto tail0;
  }
  u64 v4 = At<u64>((void*)v1, 0x20);
  if (!(v4 != 0)) {
   m45 = a1;
   goto tail0;
  }
  u64 v5 = At<u64>((void*)v4, 0xF0);
  u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
  u64 m3;
  u64 m8;
  if ((u32)v6 == 0) {
   m3 = v5;
   goto tail3;
  }
  {
   u64 t7 = (u64)(v6 << 2);
   u64 l0 = v5;
   u64 l1 = t7;
   for (;;) {
    u32 v7 = At<u32>((void*)l0, 0x0);
    if (v7 == 0x8324631Du) {
     m3 = l0;
     goto tail3;
    } else {
     u64 t8 = (u64)(l1 - 0x4ull);
     if (l1 != 0x4ull) {
      u64 nl0 = (u64)((u64)l0 + 0x4);
      u64 nl1 = t8;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      break;
     }
    }
   }
   m8 = (u64)(u64)G_71013CE3C0;
   goto tail4;
  }
  tail3:;
  {
   u64 t9 = (u64)&((f32*)(v5))[v6];
   u64 m5;
   if (m3 == t9) {
    m5 = (u64)(u64)G_71013CE3C0;
   } else {
    u64 v8 = At<u64>((void*)v4, 0xB0);
    u64 t10 = (u64)(m3 - v5);
    u64 t11 = (u64)(v8 + t10);
    m5 = t11;
   }
   m8 = m5;
  }
  tail4:;
  u32 v9 = At<u32>((void*)m8, 0x0);
  u64 m37;
  if ((u32)(v9 + 0x1u) == 0) {
   goto tail5;
  }
  {
   u64 t12 = (u64)((u64)v9 & 0x1FFFFull);
   u64 t13 = (u64)(t12 << 4);
   u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
   u64 v10 = At<u64>((void*)t14, 0x0);
   if (v10 == 0) {
    goto tail5;
   }
   u32 v11 = At<u32>((void*)v10, 0x18);
   if (v11 != v9) {
    goto tail5;
   }
   u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
   u32 t15 = (u32)(v12 & 0x6u);
   if (t15 != 0x2u) {
    goto tail5;
   }
   u64 v13 = At<u64>((void*)v10, 0x0);
   u64 v14 = At<u64>((void*)v13, 0x10);
   u32 r0 = ((u32 (*)(u64, f32, f32, f32))v14)(v10, vgetq_lane_f32(t2, 0), vgetq_lane_f32(t1, 0), vgetq_lane_f32(t0, 0));
   if (r0 != 0x8324631Du) {
    goto tail5;
   }
   u64 v15 = At<u64>((void*)v10, 0x0);
   u64 v16 = At<u64>((void*)v15, 0x10);
   u64 r1 = ((u64 (*)(u64))v16)(v10);
   if ((u32)r1 != 0x8324631Du) {
    goto tail5;
   }
   u32 v17 = self->mUnkD4;
   u64 m11;
   u64 m25;
   if (v17 == 0) {
    u64 r2 = Fn_Counter47DE58_IsFull(v10);
    if ((((u32)r2 >> 0) & 1) == 0) {
     m11 = r2;
     goto tail10;
    } else {
     Fn_71008F0800(self, a1);
     m45 = a1;
     goto tail0;
    }
   } else {
    m11 = r1;
    goto tail10;
   }
   tail10:;
   {
    u64 v18 = At<u64>((void*)v10, 0x20);
    u64 v19 = At<u64>((void*)v18, 0x38);
    f32 v20 = At<f32>((void*)v19, 0x44);
    f32 v21 = At<f32>((void*)v19, 0x3C);
    f32 v22 = At<f32>((void*)v19, 0x40);
    u32 v23 = self->mUnkC8;
    f32 m13;
    u64 m17;
    if (v23 == 0x3u) {
     u64 v24 = self->mUnk20;
     At<f32>(loc0, 0x20) = v20;
     f32 v25 = At<f32>(self, 0x8C);
     f32 v26 = At<f32>(self, 0x90);
     u64 v27 = At<u64>((void*)v24, 0x38);
     f32 v28 = At<f32>((void*)v27, 0x3C);
     f32 v29 = At<f32>((void*)v27, 0x40);
     f32 t16 = v22 + v29;
     f32 t17 = v21 + v28;
     f32 t18 = t16 - v26;
     f32 v30 = At<f32>(self, 0x94);
     f32 t19 = t17 - v25;
     f32 v31 = At<f32>((void*)v27, 0x44);
     f32 t20 = v20 + v31;
     At<f32>(loc64, 0x0) = t19;
     At<f32>(loc64, 0x4) = t18;
     f32 t21 = t20 - v30;
     At<f32>(loc64, 0x8) = t21;
     u64 r4 = Fn_Mover675764_SetPosition(v24, (loc64 + 0x0), v20, t21, t18, t20, v30);
     f32 v32 = At<f32>(loc0, 0x20);
     m13 = v32;
     m17 = r4;
    } else {
     m13 = v20;
     m17 = m11;
    }
    At<f32>(self, 0x8C) = v21;
    At<f32>(self, 0x90) = v22;
    At<f32>(self, 0x94) = m13;
    m25 = m17;
   }
   m37 = m25;
   goto tail12;
  }
  tail5:;
  {
   u64 v33 = At<u64>((void*)v4, 0x38);
   u64 r5 = Fn_Follower8F0AB8_SetAnchor(self, (u8*)v33 + 0x3C);
   m37 = r5;
  }
  tail12:;
  m52 = a1;
  m50 = m37;
  goto tail13;
 }
 tail0:;
 {
  u64 r6 = Fn_710047DD84(self, m45);
  m52 = m45;
  m50 = r6;
 }
 tail13:;
 u32 v34 = self->mUnkC8;
 u32 v35 = self->mUnkCC;
 if (v35 == 0x2u) {
  goto tail14;
 }
 {
  if (v34 == 0x2u) {
   goto tail15;
  } else {
   goto tail14;
  }
  tail15:;
  {
   f32 v36 = self->mUnkA4;
   f32 v37 = self->mUnkA8;
   f32 v38 = self->mUnkAC;
   f32 v39 = At<f32>(self, 0x80);
   f32 v40 = At<f32>(self, 0x84);
   f32 t22 = v37 + v40;
   f32 t23 = v36 + v39;
   At<f32>(self, 0x80) = t23;
   At<f32>(self, 0x84) = t22;
   f32 v41 = At<f32>(self, 0x88);
   f32 t24 = v38 + v41;
   At<f32>(self, 0x88) = t24;
  }
  goto tail17;
 }
 tail14:;
 {
  if (!(v35 == 0x1u)) {
   if (v34 == 0x1u) {
    f32 v42 = self->mUnkA4;
    f32 v43 = self->mUnkA8;
    f32 v44 = self->mUnkAC;
    f32 v45 = At<f32>(self, 0x80);
    f32 v46 = At<f32>(self, 0x84);
    f32 t25 = v43 + v46;
    f32 t26 = v42 + v45;
    At<f32>(self, 0x80) = t26;
    At<f32>(self, 0x84) = t25;
    f32 v47 = At<f32>(self, 0x88);
    f32 t27 = v44 + v47;
    At<f32>(self, 0x88) = t27;
   }
  }
 }
 tail17:;
 f32 v48 = At<f32>(self, 0xB0);
 u64 v49 = self->mUnk20;
 u64 v50 = At<u64>((void*)v49, 0x38);
 f32 v51 = At<f32>((void*)v50, 0x3C);
 f32 v52 = At<f32>((void*)v50, 0x40);
 f32 t28 = v51 - v48;
 f32 v53 = At<f32>(self, 0xB4);
 f32 v54 = At<f32>(self, 0xB8);
 f32 t29 = v52 - v53;
 f32 v55 = At<f32>((void*)v50, 0x44);
 f32 t30 = v55 - v54;
 u64 v56 = At<u64>(loc0, 0x40);
 u64 v57 = At<u64>(loc0, 0x48);
 f32 t31 = __builtin_bit_cast(f32, (u32)v56) * t28;
 f32 t32 = __builtin_bit_cast(f32, (u32)v56) * t29;
 f32 t33 = __builtin_bit_cast(f32, (u32)v56) * t30;
 self->mUnkA4 = t31;
 self->mUnkA8 = t32;
 self->mUnkAC = t33;
 u64 m76;
 u64 m74;
 if (v34 == 0x3u) {
  m76 = v49;
  m74 = m50;
 } else {
  u64 v58 = self->mUnk30;
  u64 v59 = At<u64>(loc0, 0x50);
  u64 v60 = At<u64>(loc0, 0x58);
  f32 v61 = At<f32>((void*)v58, 0x10);
  f32 r7 = Fn_powf(v61, __builtin_bit_cast(f32, (u32)v59));
  u64 xj7_0 = JUNK_X(0);
  f32 v62 = At<f32>(self, 0x80);
  f32 v63 = At<f32>(self, 0x84);
  f32 t34 = r7 * v63;
  f32 v64 = At<f32>(self, 0x88);
  u64 v65 = self->mUnk20;
  f32 t35 = r7 * v62;
  f32 t36 = r7 * v64;
  At<f32>(self, 0x80) = t35;
  At<f32>(self, 0x84) = t34;
  At<f32>(self, 0x88) = t36;
  m76 = v65;
  m74 = xj7_0;
 }
 u64 v66 = At<u64>((void*)m76, 0x38);
 f32 v67 = At<f32>(self, 0x8C);
 f32 v68 = At<f32>((void*)v66, 0x3C);
 f32 t37 = v67 - v68;
 u32 t38 = __builtin_bit_cast(u32, t37);
 v4f m94;
 v4f m93;
 f32 m95;
 if ((u32)(0x7F800000u & (u32)~t38) == 0) {
  goto tail18;
 }
 {
  f32 v69 = At<f32>(self, 0x90);
  f32 v70 = At<f32>((void*)v66, 0x40);
  f32 t39 = v69 - v70;
  u32 t40 = __builtin_bit_cast(u32, t39);
  if ((u32)(0x7F800000u & (u32)~t40) == 0) {
   goto tail18;
  }
  f32 v71 = At<f32>(self, 0x94);
  f32 v72 = At<f32>((void*)v66, 0x44);
  f32 t41 = v71 - v72;
  u32 t42 = __builtin_bit_cast(u32, t41);
  if ((u32)(0x7F800000u & (u32)~t42) == 0) {
   goto tail18;
  }
  f32 t43 = t39 * t39;
  f32 t44 = __builtin_elementwise_fma(t37, t37, t43);
  f32 v73 = At<f32>(G_71013BE960, 0);
  f32 t45 = __builtin_elementwise_fma(t41, t41, t44);
  v4f m82;
  v4f m81;
  f32 m83;
  if (!(t45 >= v73)) {
   m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m81 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
   m83 = 0.0f;
  } else {
   v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 1);
   f64 t47 = __builtin_bit_cast(f64, (u64)t42);
   v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
   v4f t49 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t46), 1));
   v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t47, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t50, t48)), vdup_n_f32(0));
   v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
   v4f t53 = vcombine_f32(vrsqrte_f32(vget_low_f32(t52)), vdup_n_f32(0));
   v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
   v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
   v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
   v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
   v4f t58 = vcombine_f32(vrsqrts_f32(vget_low_f32(t52), vget_low_f32(t57)), vdup_n_f32(0));
   v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
   v4f t60 = vmulxq_laneq_f32(t49, t59, 0);
   v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t59)), vdup_n_f32(0));
   f32 t62 = vgetq_lane_f32(t60, 2);
   m82 = t60;
   m81 = t61;
   m83 = t62;
  }
  m94 = m82;
  m93 = m81;
  m95 = m83;
  goto tail20;
 }
 tail18:;
 {
  m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m93 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
  m95 = 0.0f;
 }
 tail20:;
 u32 v74 = self->mUnkC8;
 u32 m112;
 v4f m108;
 v4f m109;
 v4f m157;
 v4f m158;
 u64 m110;
 u64 m159;
 if (!(v74 == 0x1u)) {
  m112 = v74;
  m108 = m93;
  m109 = m94;
  m110 = m74;
  goto tail21;
 }
 {
  u64 v75 = At<u64>(loc0, 0x50);
  u64 v76 = At<u64>(loc0, 0x58);
  f32 v77 = At<f32>(self, 0x80);
  f32 v78 = At<f32>(G_71013BEE0C, 0);
  At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m94), 0);
  At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m94), 1);
  At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m93), 0);
  At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m93), 1);
  f32 t63 = __builtin_fabsf(v77);
  f32 v79 = self->mUnkC4;
  f32 t64 = v79 + __builtin_bit_cast(f32, (u32)v75);
  self->mUnkC4 = t64;
  f32 m99;
  v4f m104;
  v4f m106;
  if (t63 < v78) {
   f32 v80 = At<f32>(self, 0x84);
   f32 t65 = __builtin_fabsf(v80);
   if (!(t65 < v78)) {
    m99 = t65;
    goto tail22;
   } else {
    f32 v81 = At<f32>(self, 0x88);
    f32 t66 = __builtin_fabsf(v81);
    if (!(t66 < v78)) {
     m99 = t66;
     goto tail22;
    } else {
     goto tail24;
    }
    tail24:;
    {
     At<u32>(self, 0x88) = 0x0;
     At<u64>(self, 0x80) = 0x0;
     self->mUnkC8 = 0x0;
     u64 r8 = Fn_CEntityComponent_SendState(self, 0x834EACEC, m52, v77, v79, t64, v78, t66);
     u64 v82 = At<u64>(loc0, 0x10);
     u64 v83 = At<u64>(loc0, 0x18);
     u64 v84 = At<u64>(loc0, 0x20);
     u64 v85 = At<u64>(loc0, 0x28);
     u32 v86 = self->mUnkC8;
     m112 = v86;
     m108 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v84), vcreate_u64(v85)));
     m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83)));
     m110 = r8;
     goto tail21;
    }
   }
  } else {
   m99 = t63;
   goto tail22;
  }
  tail22:;
  {
   u64 v87 = self->mUnk30;
   f32 v88 = At<f32>((void*)v87, 0x18);
   if (t64 >= v88) {
    At<u32>(self, 0x88) = 0x0;
    At<u64>(self, 0x80) = 0x0;
    self->mUnkC8 = 0x0;
    u64 r9 = Fn_CEntityComponent_SendState(self, 0x834EACEC, m52, v77, v79, t64, v88, m99);
    u64 v89 = At<u64>(loc0, 0x10);
    u64 v90 = At<u64>(loc0, 0x18);
    u64 v91 = At<u64>(loc0, 0x20);
    u64 v92 = At<u64>(loc0, 0x28);
    u32 v93 = self->mUnkC8;
    m112 = v93;
    m108 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92)));
    m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90)));
    m110 = r9;
    goto tail21;
   }
   u64 v94 = At<u64>(loc0, 0x30);
   u64 v95 = At<u64>(loc0, 0x38);
   u64 v96 = At<u64>(loc0, 0x50);
   u64 v97 = At<u64>(loc0, 0x58);
   v4f t67 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v88, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 0);
   v4f t68 = vcombine_f32(vrecpe_f32(vget_low_f32(t67)), vdup_n_f32(0));
   f32 t69 = v79 * vgetq_lane_f32(t68, 0);
   f32 t70 = __builtin_bit_cast(f32, (u32)v96) * vgetq_lane_f32(t68, 0);
   u64 v98 = At<u64>(loc0, 0x10);
   u64 v99 = At<u64>(loc0, 0x18);
   u64 v100 = At<u64>(loc0, 0x20);
   u64 v101 = At<u64>(loc0, 0x28);
   f32 t71 = 1.0f - t69;
   f32 t72 = t70 * t71;
   f32 t73 = 1.0f - t72;
   f32 v102 = At<f32>(self, 0x84);
   f32 v103 = At<f32>(self, 0x88);
   f32 t74 = v77 * t73;
   f32 t75 = v102 * t73;
   f32 t76 = v103 * t73;
   At<f32>(self, 0x80) = t74;
   At<f32>(self, 0x84) = t75;
   At<f32>(self, 0x88) = t76;
   m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101)));
   m106 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99)));
  }
  m157 = m104;
  m158 = m106;
  m159 = m74;
  goto tail27;
 }
 tail21:;
 {
  v4f m153;
  v4f m154;
  u64 m155;
  if (m112 == 0x2u) {
   u64 v104 = At<u64>(loc0, 0x50);
   u64 v105 = At<u64>(loc0, 0x58);
   f32 v106 = At<f32>(self, 0x80);
   u64 v107 = self->mUnk30;
   At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m108), 0);
   At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m108), 1);
   f32 v108 = At<f32>(self, 0x84);
   f32 v109 = At<f32>(self, 0x88);
   f32 v110 = At<f32>((void*)v107, 0xC);
   At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m109), 0);
   At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m109), 1);
   f32 t77 = v110 * vgetq_lane_f32(m109, 0);
   f32 t78 = t77 * __builtin_bit_cast(f32, (u32)v104);
   f32 t79 = v106 + t78;
   f32 t80 = v110 * vgetq_lane_f32(m109, 1);
   f32 t81 = m95 * v110;
   f32 t82 = t80 * __builtin_bit_cast(f32, (u32)v104);
   f32 t83 = t81 * __builtin_bit_cast(f32, (u32)v104);
   f32 t84 = t82 + v108;
   At<f32>(self, 0x80) = t79;
   At<f32>(self, 0x84) = t84;
   f32 t85 = t83 + v109;
   At<f32>(self, 0x88) = t85;
   f32 length = Fn_Vec3Length((u8*)self + 0x80);
   u64 r10 = JUNK_X(0);
   f32 t86 = __builtin_fabsf(length);
   f32 v111 = At<f32>(G_71013BEEAC, 0);
   u64 m140;
   if (t86 < v111) {
    u64 v112 = At<u64>(loc0, 0x20);
    u64 v113 = At<u64>(loc0, 0x28);
    f32 t87 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v112));
    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, length);
    At<u64>(loc0, 0x8) = 0x0;
    u64 m114;
    if (!(t87 < v111)) {
     m114 = r10;
    } else {
     u64 r11 = Fn_710047DE70(self, m52, t87, JUNK_S(1), JUNK_S(2), JUNK_S(3), t82);
     m114 = r11;
    }
    m140 = m114;
   } else {
    u64 v114 = At<u64>(loc0, 0x30);
    u64 v115 = At<u64>(loc0, 0x38);
    u64 v116 = At<u64>(loc0, 0x10);
    u64 v117 = At<u64>(loc0, 0x18);
    f32 t88 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), 1);
    f32 v118 = At<f32>(self, 0x88);
    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(length, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
    v4f t90 = vcombine_f32(vrecpe_f32(vget_low_f32(t89)), vdup_n_f32(0));
    f32 v119 = At<f32>(self, 0x80);
    f32 v120 = At<f32>(self, 0x84);
    f32 t91 = v119 * vgetq_lane_f32(t90, 0);
    f32 t92 = v120 * vgetq_lane_f32(t90, 0);
    f32 t93 = v118 * vgetq_lane_f32(t90, 0);
    f32 v121 = At<f32>(G_71013BE564, 0);
    f32 t94 = t88 * t92;
    f32 t95 = __builtin_elementwise_fma(t91, __builtin_bit_cast(f32, (u32)v116), t94);
    f32 t96 = __builtin_elementwise_fma(t93, m95, t95);
    u64 m137;
    if (!(t96 >= v121)) {
     At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, length);
     At<u64>(loc0, 0x8) = 0x0;
     m137 = r10;
    } else {
     u64 v122 = self->mUnk30;
     f32 v123 = At<f32>((void*)v122, 0x8);
     f32 m116;
     f32 m118;
     if (!(length >= v123)) {
      m116 = t86;
      m118 = length;
     } else {
      f32 v124 = At<f32>((void*)v122, 0xC);
      u64 v125 = At<u64>(loc0, 0x50);
      u64 v126 = At<u64>(loc0, 0x58);
      f32 t97 = __builtin_elementwise_fma(-(v124), __builtin_bit_cast(f32, (u32)v125), length);
      f32 t98 = (t97 < v123) ? v123 : t97;
      f32 t99 = t91 * t98;
      f32 t100 = t92 * t98;
      f32 t101 = t93 * t98;
      At<f32>(self, 0x80) = t99;
      f32 t102 = __builtin_fabsf(t98);
      At<f32>(self, 0x84) = t100;
      At<f32>(self, 0x88) = t101;
      m116 = t102;
      m118 = t98;
     }
     At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, m118);
     At<u64>(loc0, 0x8) = 0x0;
     u64 m131;
     if (m116 < v111) {
      m131 = r10;
     } else {
      v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m118, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 0);
      v4f t104 = vcombine_f32(vrecpe_f32(vget_low_f32(t103)), vdup_n_f32(0));
      u64 v127 = At<u64>(loc0, 0x20);
      u64 v128 = At<u64>(loc0, 0x28);
      f32 t105 = __builtin_bit_cast(f32, (u32)v127) + __builtin_bit_cast(f32, (u32)v127);
      f32 t106 = t105 * vgetq_lane_f32(t104, 0);
      f32 v129 = At<f32>((void*)v122, 0x14);
      u64 m125;
      if (!(t106 <= v129)) {
       m125 = r10;
      } else {
       self->mUnkBC = t106;
       self->mUnkC0 = t106;
       self->mUnkC8 = 0x3;
       u64 r12 = Fn_71008F0840(self, m52, 0x1);
       m125 = r12;
      }
      m131 = m125;
     }
     m137 = m131;
    }
    m140 = m137;
   }
   u64 v130 = self->mUnk30;
   f32 v131 = At<f32>((void*)v130, 0x14);
   f32 t107 = __builtin_fabsf(v131);
   u64 v132 = At<u64>(loc0, 0x10);
   u64 v133 = At<u64>(loc0, 0x18);
   u64 v134 = At<u64>(loc0, 0x20);
   u64 v135 = At<u64>(loc0, 0x28);
   v4f m149;
   v4f m150;
   u64 m151;
   if (!(t107 < v111)) {
    m149 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
    m150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133)));
    m151 = m140;
   } else {
    u64 v136 = At<u64>(loc0, 0x50);
    u64 v137 = At<u64>(loc0, 0x58);
    u64 v138 = At<u64>(loc0, 0x0);
    u64 v139 = At<u64>(loc0, 0x8);
    f32 t108 = __builtin_bit_cast(f32, (u32)v138) * __builtin_bit_cast(f32, (u32)v136);
    v4f m144;
    v4f m145;
    u64 m146;
    if (!(t108 >= __builtin_bit_cast(f32, (u32)v134))) {
     m144 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v134), vcreate_u64(v135)));
     m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v132), vcreate_u64(v133)));
     m146 = m140;
    } else {
     u64 r13 = Fn_710047DE70(self, m52, t108, 0.0f, 0.0f, 0.0f, 0.0f);
     u64 v140 = At<u64>(loc0, 0x10);
     u64 v141 = At<u64>(loc0, 0x18);
     u64 v142 = At<u64>(loc0, 0x20);
     u64 v143 = At<u64>(loc0, 0x28);
     m144 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v142), vcreate_u64(v143)));
     m145 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v140), vcreate_u64(v141)));
     m146 = r13;
    }
    m149 = m144;
    m150 = m145;
    m151 = m146;
   }
   m153 = m149;
   m154 = m150;
   m155 = m151;
  } else {
   m153 = m108;
   m154 = m109;
   m155 = m110;
  }
  m157 = m153;
  m158 = m154;
  m159 = m155;
 }
 tail27:;
 u32 v144 = self->mUnkC8;
 u32 m214;
 u64 m212;
 u64 m272;
 if (!(v144 == 0x3u)) {
  m214 = v144;
  m212 = m159;
  goto tail28;
 }
 {
  f32 t109 = __builtin_fabsf(vgetq_lane_f32(m157, 0));
  f32 v145 = At<f32>(G_71013BEEAC, 0);
  f32 m202;
  f32 m203;
  u64 m208;
  if (t109 < v145) {
   m202 = t109;
   m203 = v145;
   goto tail29;
  }
  {
   f32 v146 = self->mUnkC0;
   u64 v147 = At<u64>(loc0, 0x50);
   u64 v148 = At<u64>(loc0, 0x58);
   f32 m161;
   u64 m167;
   f32 m162;
   f32 m163;
   u64 m198;
   if (v146 > __builtin_bit_cast(f32, (u32)v147)) {
    u64 v149 = At<u64>(loc0, 0x50);
    u64 v150 = At<u64>(loc0, 0x58);
    f32 t110 = v146 - __builtin_bit_cast(f32, (u32)v149);
    f32 v151 = self->mUnkBC;
    f32 t111 = v146 / v151;
    u64 v152 = At<u64>(loc0, 0x40);
    u64 v153 = At<u64>(loc0, 0x48);
    u64 v154 = self->mUnk20;
    self->mUnkC0 = t110;
    f32 t112 = t111 * t111;
    f32 t113 = t110 / v151;
    f32 t114 = t113 * t113;
    f32 t115 = t112 - t114;
    f32 t116 = t115 / t112;
    f32 t117 = t116 * vgetq_lane_f32(m158, 0);
    f32 t118 = t116 * vgetq_lane_f32(m158, 1);
    f32 t119 = m95 * t116;
    f32 t120 = vgetq_lane_f32(m157, 0) * t117;
    f32 t121 = vgetq_lane_f32(m157, 0) * t118;
    f32 t122 = vgetq_lane_f32(m157, 0) * t119;
    f32 t123 = __builtin_bit_cast(f32, (u32)v152) * t120;
    f32 t124 = __builtin_bit_cast(f32, (u32)v152) * t121;
    f32 t125 = __builtin_bit_cast(f32, (u32)v152) * t122;
    At<f32>(self, 0x80) = t123;
    At<f32>(self, 0x84) = t124;
    At<f32>(self, 0x88) = t125;
    m161 = t123;
    m167 = v154;
    m162 = t124;
    m163 = t125;
    goto tail30;
   } else {
    m202 = v146;
    m203 = __builtin_bit_cast(f32, (u32)v147);
    goto tail29;
   }
   tail30:;
   {
    u64 v155 = At<u64>(loc0, 0x50);
    u64 v156 = At<u64>(loc0, 0x58);
    f32 t126 = m161 * __builtin_bit_cast(f32, (u32)v155);
    u64 v157 = At<u64>((void*)m167, 0x38);
    f32 t127 = m162 * __builtin_bit_cast(f32, (u32)v155);
    f32 t128 = m163 * __builtin_bit_cast(f32, (u32)v155);
    f32 v158 = At<f32>((void*)v157, 0x3C);
    f32 v159 = At<f32>((void*)v157, 0x40);
    f32 t129 = t126 + v158;
    f32 t130 = t127 + v159;
    f32 v160 = At<f32>((void*)v157, 0x44);
    f32 t131 = __builtin_fabsf(t129 - v158);
    f32 t132 = t128 + v160;
    f32 m168;
    f32 m169;
    f32 m170;
    u64 m191;
    if (!(t131 < 1.1920928955078125e-07f)) {
     m168 = v160;
     m169 = v159;
     m170 = t131;
     goto tail32;
    }
    {
     f32 t133 = __builtin_fabsf(t130 - v159);
     if (!(t133 < 1.1920928955078125e-07f)) {
      m168 = v160;
      m169 = t133;
      m170 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
      goto tail32;
     }
     f32 t134 = __builtin_fabsf(t132 - v160);
     if (!(t134 < 1.1920928955078125e-07f)) {
      m168 = t134;
      m169 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
      m170 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
      goto tail32;
     }
     m191 = m159;
     goto tail34;
    }
    tail32:;
    {
     At<f32>((void*)v157, 0xC) = t129;
     At<f32>((void*)v157, 0x1C) = t130;
     At<f32>((void*)v157, 0x2C) = t132;
     u64 v161 = At<u64>((void*)m167, 0x38);
     At<f32>((void*)v161, 0x3C) = t129;
     At<f32>((void*)v161, 0x40) = t130;
     At<f32>((void*)v161, 0x44) = t132;
     u64 v162 = At<u64>((void*)m167, 0x178);
     u64 m184;
     if (v162 == 0) {
      m184 = m159;
     } else {
      u64 m177;
      f32 l2 = t130;
      f32 l3 = t129;
      f32 l4 = t132;
      f32 l5 = m168;
      f32 l6 = m169;
      f32 l7 = m170;
      v4f l8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
      u64 l9 = m159;
      u64 l10 = v162;
      for (;;) {
       u64 v163 = At<u64>((void*)l10, 0x18);
       u64 v164 = At<u64>((void*)l10, 0x20);
       u64 v165 = At<u64>((void*)l10, 0x28);
       u64 t135 = (u64)(v163 + (u64)((s64)v165 >> 1));
       u64 m171;
       if ((((u32)v165 >> 0) & 1) == 0) {
        m171 = v164;
       } else {
        u64 v166 = At<u64>((void*)t135, 0x0);
        u64 t136 = (u64)((u8*)v166) + v164;
        u64 v167 = At<u64>((void*)t136, 0x0);
        m171 = v167;
       }
       u64 v168 = At<u64>((void*)l10, 0x10);
       Floats4f r14 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))m171)(t135, m167, l2, l3, l4, l5, l6, l7, vgetq_lane_f32(l8, 0));
       u64 xj14_0 = JUNK_X(0);
       if (v168 == 0) {
        m177 = xj14_0;
        break;
       } else {
        f32 nl2 = r14.f0;
        f32 nl3 = r14.f1;
        f32 nl4 = r14.f2;
        f32 nl5 = r14.f3;
        u64 nl9 = xj14_0;
        u64 nl10 = v168;
        l2 = nl2;
        l3 = nl3;
        l4 = nl4;
        l5 = nl5;
        l9 = nl9;
        l10 = nl10;
        continue;
       }
      }
      m184 = m177;
     }
     m191 = m184;
    }
    tail34:;
    m198 = m191;
   }
   m208 = m198;
   goto tail35;
  }
  tail29:;
  {
   u64 r15 = Fn_710047DE70(self, m52, m202, m203, 0.0f, 0.0f, 0.0f);
   u32 v169 = self->mUnkC8;
   m214 = v169;
   m212 = r15;
   goto tail28;
  }
  tail35:;
  m272 = m208;
  goto tail36;
 }
 tail28:;
 {
  u64 v170 = self->mUnk20;
  u64 m266;
  if (m214 != 0x4u) {
   f32 v171 = At<f32>(self, 0x80);
   f32 v172 = At<f32>(self, 0x84);
   f32 v173 = At<f32>(self, 0x88);
   u64 v174 = At<u64>(loc0, 0x50);
   u64 v175 = At<u64>(loc0, 0x58);
   f32 t137 = v171 * __builtin_bit_cast(f32, (u32)v174);
   u64 v176 = At<u64>((void*)v170, 0x38);
   f32 t138 = v172 * __builtin_bit_cast(f32, (u32)v174);
   f32 t139 = v173 * __builtin_bit_cast(f32, (u32)v174);
   f32 v177 = At<f32>((void*)v176, 0x3C);
   f32 v178 = At<f32>((void*)v176, 0x40);
   f32 t140 = t137 + v177;
   f32 t141 = t138 + v178;
   f32 v179 = At<f32>((void*)v176, 0x44);
   f32 t142 = __builtin_fabsf(t140 - v177);
   f32 t143 = t139 + v179;
   f32 m215;
   f32 m216;
   f32 m217;
   u64 m238;
   if (!(t142 < 1.1920928955078125e-07f)) {
    m215 = v179;
    m216 = v178;
    m217 = t142;
    goto tail37;
   }
   {
    f32 t144 = __builtin_fabsf(t141 - v178);
    if (!(t144 < 1.1920928955078125e-07f)) {
     m215 = v179;
     m216 = t144;
     m217 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
     goto tail37;
    }
    f32 t145 = __builtin_fabsf(t143 - v179);
    if (!(t145 < 1.1920928955078125e-07f)) {
     m215 = t145;
     m216 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
     m217 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
     goto tail37;
    }
    m238 = m212;
    goto tail39;
   }
   tail37:;
   {
    At<f32>((void*)v176, 0xC) = t140;
    At<f32>((void*)v176, 0x1C) = t141;
    At<f32>((void*)v176, 0x2C) = t143;
    u64 v180 = At<u64>((void*)v170, 0x38);
    At<f32>((void*)v180, 0x3C) = t140;
    At<f32>((void*)v180, 0x40) = t141;
    At<f32>((void*)v180, 0x44) = t143;
    u64 v181 = At<u64>((void*)v170, 0x178);
    u64 m231;
    if (v181 == 0) {
     m231 = m212;
    } else {
     u64 m224;
     f32 l11 = t141;
     f32 l12 = t140;
     f32 l13 = t143;
     f32 l14 = m215;
     f32 l15 = m216;
     f32 l16 = m217;
     v4f l17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(__builtin_bit_cast(u64, 3.186184439476808e-58)), vcreate_u64(__builtin_bit_cast(u64, 0.0))));
     u64 l18 = m212;
     u64 l19 = v181;
     for (;;) {
      u64 v182 = At<u64>((void*)l19, 0x18);
      u64 v183 = At<u64>((void*)l19, 0x20);
      u64 v184 = At<u64>((void*)l19, 0x28);
      u64 t146 = (u64)(v182 + (u64)((s64)v184 >> 1));
      u64 m218;
      if ((((u32)v184 >> 0) & 1) == 0) {
       m218 = v183;
      } else {
       u64 v185 = At<u64>((void*)t146, 0x0);
       u64 t147 = (u64)((u8*)v185) + v183;
       u64 v186 = At<u64>((void*)t147, 0x0);
       m218 = v186;
      }
      u64 v187 = At<u64>((void*)l19, 0x10);
      Floats4f r16 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))m218)(t146, v170, l11, l12, l13, l14, l15, l16, vgetq_lane_f32(l17, 0));
      u64 xj16_0 = JUNK_X(0);
      if (v187 == 0) {
       m224 = xj16_0;
       break;
      } else {
       f32 nl11 = r16.f0;
       f32 nl12 = r16.f1;
       f32 nl13 = r16.f2;
       f32 nl14 = r16.f3;
       u64 nl18 = xj16_0;
       u64 nl19 = v187;
       l11 = nl11;
       l12 = nl12;
       l13 = nl13;
       l14 = nl14;
       l18 = nl18;
       l19 = nl19;
       continue;
      }
     }
     m231 = m224;
    }
    m238 = m231;
   }
   tail39:;
   m266 = m238;
  } else {
   f32 v188 = At<f32>(self, 0x8C);
   At<u32>(self, 0x88) = 0x0;
   At<u64>(self, 0x80) = 0x0;
   u64 v189 = At<u64>((void*)v170, 0x38);
   f32 v190 = At<f32>((void*)v189, 0x3C);
   f32 t148 = __builtin_fabsf(v188 - v190);
   u64 m260;
   if (!(t148 < 1.1920928955078125e-07f)) {
    goto tail40;
   }
   {
    f32 v191 = At<f32>(self, 0x90);
    f32 v192 = At<f32>((void*)v189, 0x40);
    f32 t149 = __builtin_fabsf(v191 - v192);
    if (!(t149 < 1.1920928955078125e-07f)) {
     goto tail40;
    }
    f32 v193 = At<f32>(self, 0x94);
    f32 v194 = At<f32>((void*)v189, 0x44);
    f32 t150 = __builtin_fabsf(v193 - v194);
    if (!(t150 < 1.1920928955078125e-07f)) {
     goto tail40;
    }
    m260 = m212;
    goto tail42;
   }
   tail40:;
   {
    At<f32>((void*)v189, 0xC) = v188;
    f32 v195 = At<f32>(self, 0x90);
    At<f32>((void*)v189, 0x1C) = v195;
    f32 v196 = At<f32>(self, 0x94);
    At<f32>((void*)v189, 0x2C) = v196;
    u64 v197 = At<u64>((void*)v170, 0x38);
    u64 v198 = At<u64>(self, 0x8C);
    u32 v199 = At<u32>(self, 0x94);
    At<u32>((void*)v197, 0x44) = v199;
    At<u64>((void*)v197, 0x3C) = v198;
    u64 v200 = At<u64>((void*)v170, 0x178);
    u64 m254;
    if (v200 != 0) {
     u64 m248;
     f32 l20 = v196;
     u64 l21 = m212;
     u64 l22 = v200;
     for (;;) {
      u64 v201 = At<u64>((void*)l22, 0x18);
      u64 v202 = At<u64>((void*)l22, 0x20);
      u64 v203 = At<u64>((void*)l22, 0x28);
      u64 t151 = (u64)(v201 + (u64)((s64)v203 >> 1));
      u64 m242;
      if ((((u32)v203 >> 0) & 1) == 0) {
       m242 = v202;
      } else {
       u64 v204 = At<u64>((void*)t151, 0x0);
       u64 t152 = (u64)((u8*)v204) + v202;
       u64 v205 = At<u64>((void*)t152, 0x0);
       m242 = v205;
      }
      u64 v206 = At<u64>((void*)l22, 0x10);
      f32 r17 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))m242)(t151, v170, l20, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
      u64 xj17_0 = JUNK_X(0);
      if (v206 == 0) {
       m248 = xj17_0;
       break;
      } else {
       f32 nl20 = r17;
       u64 nl21 = xj17_0;
       u64 nl22 = v206;
       l20 = nl20;
       l21 = nl21;
       l22 = nl22;
       continue;
      }
     }
     m254 = m248;
    } else {
     m254 = m212;
    }
    m260 = m254;
   }
   tail42:;
   m266 = m260;
  }
  m272 = m266;
 }
 tail36:;
 u64 v207 = self->mUnk20;
 u64 v208 = At<u64>((void*)v207, 0x38);
 u32 v209 = At<u32>((void*)v208, 0x44);
 u64 v210 = At<u64>((void*)v208, 0x3C);
 At<u64>(self, 0xB0) = v210;
 u32 v211 = self->mUnkC8;
 At<u32>(self, 0xB8) = v209;
 self->mUnkCC = v211;
 return m272;
}
