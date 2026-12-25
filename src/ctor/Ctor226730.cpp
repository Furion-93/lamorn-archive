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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC") __attribute__((aligned(4)));
extern u8 G_71013CE3D4[] __asm__("g_71013CE3D4") __attribute__((aligned(4)));
extern u8 G_71013D4A64[] __asm__("g_71013D4A64");
Result Fn_DecomposeTransform(void*) __asm__("_Z18DecomposeTransformPK8Matrix34");
void Fn_Init2270D8(u64, void*) __asm__("_Z10Init2270D8P9Obj2270D8Ph");
u32 Fn_Init2599D0(u64, void*, void*, void*, f32, f32) __asm__("_Z10Init2599D0P9Obj2599D0PhS1_S1_ff");

struct Obj226730 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u8 mUnk10;  // 0x10
 u8 mPad11[0x7];
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x8];
 f32 mUnk40;  // 0x40
 f32 mUnk44;  // 0x44
 f32 mUnk48;  // 0x48
 f32 mUnk4C;  // 0x4C
};

u32 Init226730(Obj226730* self, u64 a1, u64 a2, u8* a3);

// 0x7100226730
u32 Init226730(Obj226730* self, u64 a1, u64 a2, u8* a3) {
 alignas(16) u8 frame[0x100];
 new ((frame + 0x48)) Result(Fn_DecomposeTransform(G_71013C0168));
 new ((frame + 0x70)) Result(Fn_DecomposeTransform(G_71013C0168));
 new ((frame + 0x98)) Result(Fn_DecomposeTransform(G_71013C0168));
 f64 v0 = At<f64>(a3, 0x0);
 f64 v1 = At<f64>(a3, 0x8);
 u32 v2 = At<u32>(a3, 0x78);
 At<u64>(frame, 0xC8) = 0x0;
 At<u32>(frame, 0xC0) = v2;
 u32 v3 = (u32)At<u16>(a3, 0x88);
 At<f64>(frame, 0x48) = v0;
 At<f64>(frame, 0x50) = v1;
 f64 v4 = At<f64>(a3, 0x10);
 f64 v5 = At<f64>(a3, 0x18);
 At<u16>(frame, 0xD0) = (u16)v3;
 u32 v6 = (u32)At<u8>(a3, 0x8A);
 At<f64>(frame, 0x58) = v4;
 At<f64>(frame, 0x60) = v5;
 f64 v7 = At<f64>(a3, 0x20);
 f64 v8 = At<f64>(a3, 0x28);
 At<u8>(frame, 0xD2) = (u8)v6;
 u64 v9 = self->mUnk00;
 At<f64>(frame, 0x68) = v7;
 At<f64>(frame, 0x70) = v8;
 f64 v10 = At<f64>(a3, 0x30);
 f64 v11 = At<f64>(a3, 0x38);
 u64 v12 = At<u64>((void*)v9, 0xB8);
 At<f64>(frame, 0x78) = v10;
 At<f64>(frame, 0x80) = v11;
 f64 v13 = At<f64>(a3, 0x40);
 f64 v14 = At<f64>(a3, 0x48);
 At<f64>(frame, 0x88) = v13;
 At<f64>(frame, 0x90) = v14;
 f64 v15 = At<f64>(a3, 0x50);
 f64 v16 = At<f64>(a3, 0x58);
 At<f64>(frame, 0x98) = v15;
 At<f64>(frame, 0xA0) = v16;
 f64 v17 = At<f64>(a3, 0x60);
 f64 v18 = At<f64>(a3, 0x68);
 At<f64>(frame, 0xA8) = v17;
 At<f64>(frame, 0xB0) = v18;
 f64 v19 = At<f64>(a3, 0x70);
 At<f64>(frame, 0xB8) = v19;
 u32 r3 = ((u32 (*)(void*, f64, f64))v12)(self, v19, v18);
 u32 m41;
 u32 m51;
 u32 m52;
 if (((r3 >> 0) & 1) != 0) {
  goto tail0;
 }
 {
  u64 v20 = self->mUnk08;
  u64 v21 = At<u64>((void*)v20, 0x0);
  u64 v22 = At<u64>((void*)v21, 0x40);
  u64 r4 = ((u64 (*)(u64))v22)(v20);
  u32 m21;
  u32 m22;
  if (r4 != 0) {
   u32 v23 = At<u32>((void*)r4, 0x0);
   if (v23 == 0x2u) {
    goto tail0;
   } else {
    if (v23 == 0) {
     goto tail4;
    } else {
     if (v23 != 0x1u) {
      goto tail2;
     } else {
      if ((u32)a2 == 0x3u) {
       goto tail0;
      }
      m41 = 0x0;
      goto tail1;
     }
    }
   }
  } else {
   u32 v24 = (u32)self->mUnk10;
   if (v24 == 0) {
    if ((u32)a2 >= 0x5u) {
     goto tail3;
    } else {
     u32 t0 = (u32)(0xCu >> ((u32)a2 & 31));
     u32 t1 = (u32)(t0 & 0x1u);
     m41 = t1;
     goto tail1;
    }
   } else {
    goto tail2;
   }
  }
  tail2:;
  {
   if (!((u32)a2 != 0)) {
    goto tail4;
   }
   u32 t2 = (u32)((u32)a2 - 0x1u);
   if (t2 > 0x3u) {
    goto tail3;
   }
   u32 m7;
   switch (t2) {
   case 1:
    {
     goto tail0;
    }
   case 0:
    {
     m7 = 0x0;
    }
    break;
   case 2:
    {
     goto tail3;
    }
   case 3:
    {
     u64 v25 = self->mUnk00;
     u64 v26 = At<u64>((void*)v25, 0xB8);
     u32 r5 = ((u32 (*)(void*))v26)(self);
     m7 = r5;
    }
    break;
   }
   m21 = m7;
   m22 = 0x1;
   goto tail7;
  }
  tail3:;
  {
   m21 = 0x0;
   m22 = 0x0;
   goto tail7;
  }
  tail4:;
  {
   u64 v27 = self->mUnk00;
   u64 v28 = At<u64>((void*)v27, 0xB8);
   u32 r6 = ((u32 (*)(void*))v28)(self);
   if (((r6 >> 0) & 1) != 0) {
    goto tail0;
   }
   u64 v29 = self->mUnk00;
   u64 v30 = At<u64>((void*)v29, 0xB8);
   u32 r7 = ((u32 (*)(void*))v30)(self);
   m21 = 0x0;
   m22 = r7;
   goto tail7;
  }
  tail7:;
  m51 = m21;
  m52 = m22;
  goto tail9;
 }
 tail0:;
 {
  m41 = 0x1;
  goto tail1;
 }
 tail1:;
 {
  m51 = m41;
  m52 = 0x1;
  goto tail9;
 }
 tail9:;
 u64 v31 = self->mUnk08;
 u32 t3 = (u32)(m51 | m52);
 u32 t4 = (u32)(((u32)(t3 & 0x1u) != 0) ? 0x4u : (u32)a2);
 u64 v32 = At<u64>((void*)v31, 0x0);
 u64 v33 = At<u64>((void*)v32, 0x58);
 u64 r8 = ((u64 (*)(u64))v33)(v31);
 u64 v34 = At<u64>((void*)r8, 0x0);
 u64 v35 = At<u64>((void*)v34, 0x28);
 u32 r9 = ((u32 (*)(u64, u64, u64, void*))v35)(r8, a1, (u64)t4, (frame + 0x48));
 u64 v36 = self->mUnk20;
 u64 v37 = (u64)(s32)self->mUnk18;
 u64 t5 = (u64)(v36 + (v37 << 2));
 u64 m61;
 if ((s32)(u32)v37 < (s32)0x1u) {
  m61 = v36;
 } else {
  u32 v38 = At<u32>(a3, 0x78);
  u64 t6 = (u64)(v37 & 0x3FFFFFFFFFFFFFFFull);
  u64 m55;
  u64 l0 = v36;
  u64 l1 = t6;
  u64 l2 = 0x0;
  for (;;) {
   u64 t7 = (u64)(l1 >> 1);
   u64 t8 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
   u64 t9 = (u64)(l1 + t8);
   u64 t10 = (u64)&((f32*)(l0))[t7];
   u32 v39 = At<u32>((void*)t10, 0x0);
   u64 t11 = (u64)((v39 < v38) ? t9 : t7);
   u64 t12 = (u64)((v39 < v38) ? (u64)((u64)t10 + 0x4) : l0);
   if ((s64)t11 > (s64)0x0ull) {
    u64 nl0 = t12;
    u64 nl1 = t11;
    u64 nl2 = t7;
    l0 = nl0;
    l1 = nl1;
    l2 = nl2;
    continue;
   } else {
    m55 = t12;
    break;
   }
  }
  m61 = m55;
 }
 u64 m71;
 if (t5 == m61) {
  goto tail10;
 }
 {
  u32 v40 = At<u32>(a3, 0x78);
  u32 v41 = At<u32>((void*)m61, 0x0);
  if (!(v40 >= v41)) {
   goto tail10;
  }
  m71 = m61;
  goto tail11;
 }
 tail10:;
 {
  m71 = t5;
 }
 tail11:;
 u64 v42 = self->mUnk30;
 u32 m349;
 if (((u8*)t5 != (u8*)m71) ? v42 == 0x0ull : 1) {
  m349 = r9;
 } else {
  u64 t13 = (u64)(m71 - v36);
  u64 t14 = (u64)((s64)t13 >> 2);
  u64 t15 = (u64)(v42 + t14 * 0x48ull);
  u32 m322;
  u32 m279;
  if (((m51 >> 0) & 1) != 0) {
   f32 v43 = At<f32>((void*)t15, 0x0);
   f32 v44 = At<f32>((void*)t15, 0x4);
   f32 v45 = At<f32>(a3, 0x50);
   f32 v46 = At<f32>(a3, 0x54);
   f32 v47 = At<f32>((void*)t15, 0x8);
   f32 v48 = At<f32>((void*)t15, 0xC);
   f32 t16 = v44 * v45;
   f32 v49 = At<f32>(a3, 0x58);
   f32 v50 = At<f32>(a3, 0x5C);
   f32 t17 = __builtin_elementwise_fma(v43, v46, t16);
   f32 t18 = v47 * v49;
   f32 t19 = __builtin_elementwise_fma(v44, v46, t18);
   f32 v51 = At<f32>(G_71013BEF18, 0);
   f32 t20 = __builtin_elementwise_fma(v47, v50, t17);
   f32 t21 = __builtin_elementwise_fma(v48, v50, t19);
   f32 t22 = __builtin_elementwise_fma(-(v49), v48, t20);
   f32 t23 = v47 * v45;
   f32 t24 = __builtin_elementwise_fma(v43, v49, t23);
   f32 t25 = __builtin_elementwise_fma(v43, v45, -(t21));
   f32 t26 = __builtin_elementwise_fma(v48, v46, t24);
   f32 t27 = v48 * v45;
   f32 t28 = __builtin_elementwise_fma(v43, v50, t27);
   f32 t29 = __builtin_elementwise_fma(-(v50), v44, t26);
   f32 t30 = __builtin_elementwise_fma(v44, v49, t28);
   f32 v52 = At<f32>(frame, 0x9C);
   At<f32>(frame, 0xE8) = t25;
   At<f32>(frame, 0xEC) = t22;
   f32 t31 = __builtin_elementwise_fma(-(v46), v47, t30);
   v4f t32 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
   f32 t33 = __builtin_fabsf(t22 - v52);
   At<f32>(frame, 0xF0) = t29;
   At<f32>(frame, 0xF4) = t31;
   At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0);
   At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t32), 1);
   f32 m94;
   f32 m93;
   f32 m97;
   f32 m92;
   v4f m115;
   f32 m100;
   f32 m114;
   if (!(t33 < v51)) {
    goto tail13;
   }
   {
    f32 v53 = At<f32>(frame, 0xA0);
    f32 t34 = __builtin_fabsf(t29 - v53);
    if (!(t34 < v51)) {
     goto tail13;
    }
    f32 v54 = At<f32>(frame, 0xA4);
    f32 t35 = __builtin_fabsf(t31 - v54);
    if (!(t35 < v51)) {
     goto tail13;
    }
    f32 v55 = At<f32>(frame, 0x98);
    f32 t36 = __builtin_fabsf(t25 - v55);
    if (!(t36 < v51)) {
     goto tail13;
    }
    m115 = t32;
    m114 = v45;
    goto tail17;
   }
   tail13:;
   {
    u64 v56 = At<u64>(G_71013CE3CC, 0);
    u64 v57 = At<u64>(G_71013CE3D4, 0);
    f32 v58 = self->mUnk40;
    f32 v59 = self->mUnk44;
    At<u64>(frame, 0xD8) = v56;
    At<u64>(frame, 0xE0) = v57;
    u64 t37 = (u64)(v42 + t14 * 0x48ull);
    u64 v60 = At<u64>((void*)t37, 0x28);
    u32 r10 = Fn_Init2599D0(v60, (frame + 0xE8), (frame + 0x98), (frame + 0xD8), v58, v59);
    f32 m82;
    f32 m81;
    f32 m85;
    f32 m80;
    f32 m88;
    if (((r10 >> 0) & 1) != 0) {
     f32 v61 = At<f32>(a3, 0x50);
     f32 v62 = At<f32>(a3, 0x54);
     f32 v63 = At<f32>(a3, 0x58);
     f32 v64 = At<f32>(a3, 0x5C);
     f32 v65 = At<f32>(frame, 0x98);
     f32 v66 = At<f32>(frame, 0x9C);
     f32 t38 = v61 * v66;
     f32 v67 = At<f32>(frame, 0xA0);
     f32 v68 = At<f32>(frame, 0xA4);
     f32 t39 = -(v63 * v67);
     f32 t40 = __builtin_elementwise_fma(-(v66), v62, t39);
     f32 t41 = __builtin_elementwise_fma(-(v65), v62, t38);
     f32 t42 = v61 * v67;
     f32 t43 = __builtin_elementwise_fma(-(v65), v63, t42);
     f32 t44 = v61 * v68;
     f32 t45 = __builtin_elementwise_fma(-(v65), v64, t44);
     f32 t46 = __builtin_elementwise_fma(-(v68), v64, t40);
     f32 t47 = __builtin_elementwise_fma(-(v67), v64, t41);
     f32 t48 = __builtin_elementwise_fma(-(v68), v62, t43);
     f32 t49 = __builtin_elementwise_fma(-(v66), v63, t45);
     f32 t50 = __builtin_elementwise_fma(v65, v61, -(t46));
     f32 t51 = __builtin_elementwise_fma(v63, v68, t47);
     f32 t52 = __builtin_elementwise_fma(v64, v66, t48);
     f32 t53 = __builtin_elementwise_fma(v62, v67, t49);
     m82 = t52;
     m81 = t51;
     m85 = t53;
     m80 = t50;
     m88 = v67;
    } else {
     f32 v69 = At<f32>(frame, 0xD8);
     f32 v70 = At<f32>(frame, 0xDC);
     f32 v71 = At<f32>((void*)t15, 0x0);
     f32 v72 = At<f32>((void*)t15, 0x4);
     f32 t54 = v70 * v71;
     f32 v73 = At<f32>(frame, 0xE0);
     f32 v74 = At<f32>(frame, 0xE4);
     f32 t55 = __builtin_elementwise_fma(v69, v72, t54);
     f32 v75 = At<f32>((void*)t15, 0x8);
     f32 v76 = At<f32>((void*)t15, 0xC);
     f32 t56 = v73 * v75;
     f32 t57 = __builtin_elementwise_fma(v70, v72, t56);
     f32 t58 = v73 * v71;
     f32 t59 = __builtin_elementwise_fma(v69, v75, t58);
     f32 t60 = __builtin_elementwise_fma(v73, v76, t55);
     f32 t61 = __builtin_elementwise_fma(v74, v76, t57);
     f32 t62 = __builtin_elementwise_fma(v74, v72, t59);
     f32 t63 = __builtin_elementwise_fma(-(v75), v74, t60);
     f32 t64 = v74 * v71;
     f32 t65 = __builtin_elementwise_fma(v69, v76, t64);
     f32 t66 = __builtin_elementwise_fma(v69, v71, -(t61));
     f32 t67 = __builtin_elementwise_fma(-(v76), v70, t62);
     f32 t68 = __builtin_elementwise_fma(v70, v75, t65);
     f32 t69 = __builtin_elementwise_fma(-(v72), v73, t68);
     m82 = t67;
     m81 = t63;
     m85 = t69;
     m80 = t66;
     m88 = v75;
    }
    m94 = m82;
    m93 = m81;
    m97 = m85;
    m92 = m80;
    m100 = m88;
    goto tail14;
   }
   tail14:;
   {
    f32 t70 = m94 * m94;
    f32 t71 = __builtin_elementwise_fma(m93, m93, t70);
    u64 v77 = At<u64>(frame, 0x30);
    u64 v78 = At<u64>(frame, 0x38);
    f32 t72 = __builtin_elementwise_fma(m97, m97, t71);
    f32 t73 = __builtin_elementwise_fma(m92, m92, t72);
    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), 0);
    f64 v79 = At<f64>(G_71013BF2E0, 0);
    v4f t75 = vcombine_f32(vget_low_f32(vmaxq_f32(t74, vreinterpretq_f32_f64(vsetq_lane_f64(v79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t76 = vcombine_f32(vrsqrte_f32(vget_low_f32(t75)), vdup_n_f32(0));
    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
    v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
    v4f t81 = vcombine_f32(vrsqrts_f32(vget_low_f32(t75), vget_low_f32(t80)), vdup_n_f32(0));
    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
    f32 t83 = m92 * vgetq_lane_f32(t82, 0);
    f32 t84 = m93 * vgetq_lane_f32(t82, 0);
    f32 t85 = m94 * vgetq_lane_f32(t82, 0);
    f32 t86 = m97 * vgetq_lane_f32(t82, 0);
    At<f32>((void*)t15, 0x0) = t83;
    At<f32>((void*)t15, 0x4) = t84;
    At<f32>((void*)t15, 0x8) = t85;
    At<f32>((void*)t15, 0xC) = t86;
    m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78)));
    m114 = m100;
    goto tail17;
   }
   tail17:;
   f32 v80 = At<f32>(a3, 0x60);
   f32 v81 = At<f32>(a3, 0x64);
   u64 t87 = (u64)(v42 + t14 * 0x48ull);
   f32 v82 = At<f32>(a3, 0x68);
   f32 v83 = At<f32>(G_71013BEE0C, 0);
   f32 v84 = At<f32>((void*)t87, 0x10);
   f32 t88 = v84 + v80;
   f32 v85 = At<f32>((void*)t87, 0x14);
   f32 t89 = v85 + v81;
   f32 v86 = At<f32>((void*)t87, 0x18);
   f32 t90 = v86 + v82;
   f32 v87 = At<f32>(frame, 0xA8);
   f32 v88 = At<f32>(frame, 0xAC);
   f32 t91 = __builtin_fabsf(t88 - v87);
   f32 m128;
   u64 m144;
   f32 m142;
   v4f m135;
   v4f m137;
   v4f m138;
   f32 m139;
   f32 m140;
   f32 m129;
   f32 m141;
   f32 m143;
   f32 m136;
   f32 m152;
   f32 m153;
   f32 m155;
   v4f m174;
   f32 m173;
   if (!(t91 < v83)) {
    f32 v90 = At<f32>(frame, 0xB0);
    m128 = v90;
    m129 = m114;
    goto tail18;
   }
   {
    f32 t92 = __builtin_fabsf(t89 - v88);
    f32 v89 = At<f32>(frame, 0xB0);
    if (!(t92 < v83)) {
     m128 = v89;
     m129 = t92;
     goto tail18;
    }
    f32 t93 = __builtin_fabsf(t90 - v89);
    if (!(t93 < v83)) {
     m128 = v89;
     m129 = t93;
     goto tail18;
    }
    m174 = m115;
    m173 = t93;
    goto tail22;
   }
   tail18:;
   {
    f32 t94 = v87 - t88;
    f32 t95 = v88 - t89;
    f32 t96 = m128 - t90;
    u64 t97 = (u64)(v42 + t14 * 0x48ull);
    f32 v91 = self->mUnk40;
    f32 v92 = self->mUnk48;
    f32 t98 = t94 * t94;
    f32 t99 = __builtin_elementwise_fma(t95, t95, t98);
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t96);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t94);
    At<u64>(frame, 0x28) = 0x0;
    u64 v93 = At<u64>((void*)t97, 0x30);
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t95);
    At<u64>(frame, 0x8) = 0x0;
    f32 t100 = __builtin_elementwise_fma(t96, t96, t99);
    f32 m133;
    v4f m130;
    v4f m131;
    v4f m132;
    if (!(t100 > 0.0f)) {
     m133 = 0.0f;
     m130 = vsetq_lane_f32(t96, vdupq_n_f32(0), 0);
     m131 = vsetq_lane_f32(t90, vdupq_n_f32(0), 0);
     m132 = vsetq_lane_f32(t94, vdupq_n_f32(0), 0);
    } else {
     f64 v94 = At<f64>(G_71013BF2E0, 0);
     v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 0), m115, 0);
     v4f t102 = vcombine_f32(vget_low_f32(vmaxq_f32(t101, vreinterpretq_f32_f64(vsetq_lane_f64(v94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t103 = vcombine_f32(vrsqrte_f32(vget_low_f32(t102)), vdup_n_f32(0));
     v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
     v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
     v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
     v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
     v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t107)), vdup_n_f32(0));
     v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
     f32 t110 = t100 * vgetq_lane_f32(t109, 0);
     m133 = t110;
     m130 = t109;
     m131 = t106;
     m132 = t107;
    }
    m144 = v93;
    m142 = m133;
    m135 = m130;
    m137 = m131;
    m138 = m132;
    m139 = t95;
    m140 = m128;
    m141 = m129;
    m143 = v91;
    m136 = v92;
    goto tail19;
   }
   tail19:;
   {
    u64 v95 = At<u64>((void*)m144, 0x0);
    u64 v96 = At<u64>((void*)v95, 0x38);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v96)(m144, m142, vgetq_lane_f32(m135, 0), vgetq_lane_f32(m137, 0), vgetq_lane_f32(m138, 0), m139, m140, m141, vgetq_lane_f32(m115, 0));
    u64 v97 = At<u64>((void*)m144, 0x0);
    u64 v98 = At<u64>((void*)v97, 0x20);
    ((void (*)(u64, f32))v98)(m144, m143);
    u64 v99 = At<u64>((void*)m144, 0x0);
    u64 v100 = At<u64>((void*)v99, 0x50);
    f32 r13 = ((f32 (*)(u64))v100)(m144);
    f32 t111 = __builtin_fabsf(r13);
    f32 m146;
    f32 m147;
    f32 m148;
    if (t111 < m136) {
     f32 v101 = At<f32>(frame, 0xA8);
     f32 v102 = At<f32>(frame, 0xAC);
     f32 v103 = At<f32>(a3, 0x60);
     f32 v104 = At<f32>(a3, 0x64);
     f32 t112 = v102 - v104;
     f32 v105 = At<f32>(a3, 0x68);
     f32 t113 = v101 - v103;
     f32 v106 = At<f32>(frame, 0xB0);
     f32 t114 = v106 - v105;
     m146 = t113;
     m147 = t112;
     m148 = t114;
    } else {
     u64 v107 = At<u64>(frame, 0x0);
     u64 v108 = At<u64>(frame, 0x8);
     u64 v109 = At<u64>((void*)m144, 0x0);
     u64 v110 = At<u64>((void*)v109, 0x50);
     u64 v111 = At<u64>(frame, 0x10);
     u64 v112 = At<u64>(frame, 0x18);
     u64 v113 = At<u64>(frame, 0x20);
     u64 v114 = At<u64>(frame, 0x28);
     v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v107), vcreate_u64(v108))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v113), vcreate_u64(v114))), 1);
     v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v111), vcreate_u64(v112))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
     v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t116), 0), vreinterpretq_u64_f32(t115), 1));
     v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
     v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t117)), vdup_n_f32(0));
     v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
     v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
     v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
     v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
     v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
     v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
     v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
     v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
     v4f t129 = vmulxq_laneq_f32(t118, t128, 0);
     At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t129), 0);
     At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t129), 1);
     f32 r14 = ((f32 (*)(u64, f32, f32, f32, f32))v110)(m144, vgetq_lane_f32(t129, 0), vgetq_lane_f32(t118, 0), vgetq_lane_f32(t125, 0), vgetq_lane_f32(t126, 0));
     f32 t130 = m142 - r14;
     u64 v115 = At<u64>(frame, 0x20);
     u64 v116 = At<u64>(frame, 0x28);
     f32 t131 = t130 * __builtin_bit_cast(f32, (u32)v115);
     f32 t132 = t130 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 1);
     f32 t133 = t130 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v115), vcreate_u64(v116))), 2);
     f32 v117 = At<f32>((void*)t87, 0x10);
     f32 t134 = v117 + t131;
     f32 v118 = At<f32>((void*)t87, 0x14);
     f32 t135 = t132 + v118;
     f32 v119 = At<f32>((void*)t87, 0x18);
     f32 t136 = t133 + v119;
     m146 = t134;
     m147 = t135;
     m148 = t136;
    }
    m152 = m146;
    m153 = m147;
    m155 = m148;
    goto tail20;
   }
   tail20:;
   {
    u64 v120 = At<u64>(frame, 0x30);
    u64 v121 = At<u64>(frame, 0x38);
    At<f32>((void*)t87, 0x10) = m152;
    At<f32>((void*)t87, 0x14) = m153;
    At<f32>((void*)t87, 0x18) = m155;
    m174 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121)));
    m173 = JUNK_S(6);
    goto tail22;
   }
   tail22:;
   f32 v122 = At<f32>(a3, 0x6C);
   f32 v123 = At<f32>(a3, 0x70);
   u64 t137 = (u64)(v42 + t14 * 0x48ull);
   f32 v124 = At<f32>(a3, 0x74);
   f32 v125 = At<f32>((void*)t137, 0x1C);
   f32 t138 = v125 + v122;
   f32 v126 = At<f32>((void*)t137, 0x20);
   f32 t139 = v126 + v123;
   f32 v127 = At<f32>((void*)t137, 0x24);
   f32 t140 = v127 + v124;
   f32 v128 = At<f32>(frame, 0xB4);
   f32 v129 = At<f32>(frame, 0xB8);
   f32 t141 = __builtin_fabsf(t138 - v128);
   u64 m206;
   f32 m204;
   v4f m197;
   v4f m199;
   v4f m200;
   f32 m201;
   f32 m190;
   f32 m202;
   v4f m203;
   f32 m205;
   f32 m198;
   f32 m214;
   f32 m215;
   f32 m217;
   if (!(t141 < v83)) {
    m190 = t141;
    goto tail23;
   }
   {
    f32 t142 = __builtin_fabsf(t139 - v129);
    if (!(t142 < v83)) {
     m190 = t142;
     goto tail23;
    }
    f32 v130 = At<f32>(frame, 0xBC);
    f32 t143 = __builtin_fabsf(t140 - v130);
    if (!(t143 < v83)) {
     m190 = t143;
     goto tail23;
    }
    goto tail27;
   }
   tail23:;
   {
    f32 t144 = v128 - t138;
    f32 v131 = At<f32>(frame, 0xBC);
    f32 t145 = v129 - t139;
    u64 t146 = (u64)(v42 + t14 * 0x48ull);
    f32 v132 = self->mUnk40;
    f32 v133 = self->mUnk4C;
    f32 t147 = v131 - t140;
    f32 t148 = t144 * t144;
    f32 t149 = __builtin_elementwise_fma(t145, t145, t148);
    u64 v134 = At<u64>((void*)t146, 0x38);
    f32 t150 = __builtin_elementwise_fma(t147, t147, t149);
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t147);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t144);
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t145);
    At<u64>(frame, 0x8) = 0x0;
    f32 m195;
    v4f m191;
    v4f m192;
    v4f m193;
    v4f m194;
    if (!(t150 > 0.0f)) {
     m195 = 0.0f;
     m191 = vsetq_lane_f32(t147, vdupq_n_f32(0), 0);
     m192 = vsetq_lane_f32(t140, vdupq_n_f32(0), 0);
     m193 = vsetq_lane_f32(t144, vdupq_n_f32(0), 0);
     m194 = m174;
    } else {
     v4f t151 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t150, vdupq_n_f32(0), 0), 0), m174, 0);
     f64 v135 = At<f64>(G_71013BF2E0, 0);
     v4f t152 = vcombine_f32(vget_low_f32(vmaxq_f32(t151, vreinterpretq_f32_f64(vsetq_lane_f64(v135, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
     v4f t153 = vcombine_f32(vrsqrte_f32(vget_low_f32(t152)), vdup_n_f32(0));
     v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
     v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t154)), vdup_n_f32(0));
     v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
     v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
     v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t152), vget_low_f32(t157)), vdup_n_f32(0));
     v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
     f32 t160 = t150 * vgetq_lane_f32(t159, 0);
     m195 = t160;
     m191 = t159;
     m192 = t156;
     m193 = t157;
     m194 = t151;
    }
    m206 = v134;
    m204 = m195;
    m197 = m191;
    m199 = m192;
    m200 = m193;
    m201 = t145;
    m202 = m190;
    m203 = m194;
    m205 = v132;
    m198 = v133;
    goto tail24;
   }
   tail24:;
   {
    u64 v136 = At<u64>((void*)m206, 0x0);
    u64 v137 = At<u64>((void*)v136, 0x38);
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v137)(m206, m204, vgetq_lane_f32(m197, 0), vgetq_lane_f32(m199, 0), vgetq_lane_f32(m200, 0), m201, m202, m173, vgetq_lane_f32(m203, 0));
    u64 v138 = At<u64>((void*)m206, 0x0);
    u64 v139 = At<u64>((void*)v138, 0x20);
    ((void (*)(u64, f32))v139)(m206, m205);
    u64 v140 = At<u64>((void*)m206, 0x0);
    u64 v141 = At<u64>((void*)v140, 0x50);
    f32 r17 = ((f32 (*)(u64))v141)(m206);
    f32 t161 = __builtin_fabsf(r17);
    f32 m208;
    f32 m209;
    f32 m210;
    if (t161 < m198) {
     f32 v142 = At<f32>(frame, 0xB4);
     f32 v143 = At<f32>(frame, 0xB8);
     f32 v144 = At<f32>(a3, 0x6C);
     f32 v145 = At<f32>(a3, 0x70);
     f32 t162 = v143 - v145;
     f32 v146 = At<f32>(a3, 0x74);
     f32 t163 = v142 - v144;
     f32 v147 = At<f32>(frame, 0xBC);
     f32 t164 = v147 - v146;
     m208 = t163;
     m209 = t162;
     m210 = t164;
    } else {
     u64 v148 = At<u64>(frame, 0x20);
     u64 v149 = At<u64>(frame, 0x28);
     u64 v150 = At<u64>(frame, 0x0);
     u64 v151 = At<u64>(frame, 0x8);
     u64 v152 = At<u64>((void*)m206, 0x0);
     u64 v153 = At<u64>((void*)v152, 0x50);
     v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v148), vcreate_u64(v149))), 1);
     u64 v154 = At<u64>(frame, 0x10);
     u64 v155 = At<u64>(frame, 0x18);
     v4f t166 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v154), vcreate_u64(v155))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
     v4f t168 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t166), 0), vreinterpretq_u64_f32(t165), 1));
     v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
     v4f t170 = vcombine_f32(vget_low_f32(vaddq_f32(t169, t167)), vdup_n_f32(0));
     v4f t171 = vcombine_f32(vpadd_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
     v4f t172 = vcombine_f32(vrsqrte_f32(vget_low_f32(t171)), vdup_n_f32(0));
     v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t172)), vdup_n_f32(0));
     v4f t174 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t173)), vdup_n_f32(0));
     v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t172), vget_low_f32(t174)), vdup_n_f32(0));
     v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t175)), vdup_n_f32(0));
     v4f t177 = vcombine_f32(vrsqrts_f32(vget_low_f32(t171), vget_low_f32(t176)), vdup_n_f32(0));
     v4f t178 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t177)), vdup_n_f32(0));
     v4f t179 = vmulxq_laneq_f32(t168, t178, 0);
     At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t179), 0);
     At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t179), 1);
     f32 r18 = ((f32 (*)(u64, f32, f32, f32, f32))v153)(m206, vgetq_lane_f32(t179, 0), vgetq_lane_f32(t178, 0), vgetq_lane_f32(t175, 0), vgetq_lane_f32(t176, 0));
     f32 t180 = m204 - r18;
     u64 v156 = At<u64>(frame, 0x30);
     u64 v157 = At<u64>(frame, 0x38);
     f32 t181 = t180 * __builtin_bit_cast(f32, (u32)v156);
     f32 t182 = t180 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), 1);
     f32 t183 = t180 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v156), vcreate_u64(v157))), 2);
     f32 v158 = At<f32>((void*)t137, 0x1C);
     f32 t184 = v158 + t181;
     f32 v159 = At<f32>((void*)t137, 0x20);
     f32 t185 = t182 + v159;
     f32 v160 = At<f32>((void*)t137, 0x24);
     f32 t186 = t183 + v160;
     m208 = t184;
     m209 = t185;
     m210 = t186;
    }
    m214 = m208;
    m215 = m209;
    m217 = m210;
    goto tail25;
   }
   tail25:;
   {
    At<f32>((void*)t137, 0x1C) = m214;
    At<f32>((void*)t137, 0x20) = m215;
    At<f32>((void*)t137, 0x24) = m217;
    goto tail27;
   }
   tail27:;
   Fn_Init2270D8(t15, a3);
   f32 v161 = At<f32>(a3, 0x54);
   f32 v162 = At<f32>(frame, 0x9C);
   f32 t187 = __builtin_fabsf(v161 - v162);
   if (!(t187 < v51)) {
    goto tail28;
   }
   {
    f32 v163 = At<f32>(a3, 0x58);
    f32 v164 = At<f32>(frame, 0xA0);
    f32 t188 = __builtin_fabsf(v163 - v164);
    if (!(t188 < v51)) {
     goto tail28;
    }
    f32 v165 = At<f32>(a3, 0x5C);
    f32 v166 = At<f32>(frame, 0xA4);
    f32 t189 = __builtin_fabsf(v165 - v166);
    if (!(t189 < v51)) {
     goto tail28;
    }
    f32 v167 = At<f32>(a3, 0x50);
    f32 v168 = At<f32>(frame, 0x98);
    f32 t190 = __builtin_fabsf(v167 - v168);
    if (!(t190 < v51)) {
     goto tail28;
    }
    f32 v169 = At<f32>(a3, 0x60);
    f32 v170 = At<f32>(frame, 0xA8);
    f32 t191 = __builtin_fabsf(v169 - v170);
    if (!(t191 < v83)) {
     goto tail28;
    }
    f32 v171 = At<f32>(a3, 0x64);
    f32 v172 = At<f32>(frame, 0xAC);
    f32 t192 = __builtin_fabsf(v171 - v172);
    if (!(t192 < v83)) {
     goto tail28;
    }
    f32 v173 = At<f32>(a3, 0x68);
    f32 v174 = At<f32>(frame, 0xB0);
    f32 t193 = __builtin_fabsf(v173 - v174);
    if (!(t193 < v83)) {
     goto tail28;
    }
    f32 v175 = At<f32>(a3, 0x6C);
    f32 v176 = At<f32>(frame, 0xB4);
    f32 t194 = __builtin_fabsf(v175 - v176);
    if (!(t194 < v83)) {
     goto tail28;
    }
    f32 v177 = At<f32>(a3, 0x70);
    f32 v178 = At<f32>(frame, 0xB8);
    f32 t195 = __builtin_fabsf(v177 - v178);
    if (!(t195 < v83)) {
     goto tail28;
    }
    f32 v179 = At<f32>(a3, 0x74);
    f32 v180 = At<f32>(frame, 0xBC);
    f32 t196 = __builtin_fabsf(v179 - v180);
    if (!(t196 < v83)) {
     goto tail28;
    }
    u64 t197 = (u64)(v42 + t14 * 0x48ull);
    u32 v181 = At<u32>((void*)t197, 0x40);
    if (v181 == 0) {
     At<u32>((void*)t197, 0x40) = 0x1;
    } else {
     if (!(v181 != 0x1u)) {
      At<u32>((void*)t197, 0x40) = 0x2;
     }
    }
    goto tail32;
   }
   tail28:;
   {
    u64 t198 = (u64)(v42 + t14 * 0x48ull);
    At<u32>((void*)t198, 0x40) = 0x0;
    goto tail12;
   }
   tail32:;
   m279 = 0x1;
  } else {
   if (((m52 >> 0) & 1) != 0) {
    Fn_Init2270D8(t15, a3);
    goto tail12;
   }
   m279 = r9;
  }
  m322 = m279;
  goto tail33;
  tail12:;
  {
   m322 = 0x1;
  }
  tail33:;
  m349 = m322;
 }
 u64 v182 = At<u64>(frame, 0xC8);
 if (v182 != 0) {
  At<u64>(frame, 0xC8) = 0x0;
  u64 v183 = At<u64>((void*)v182, 0x0);
  u64 v184 = At<u64>((void*)v183, 0x8);
  ((void (*)(u64, f32, f32))v184)(v182, JUNK_S(0), JUNK_S(1));
 }
 u32 t199 = (u32)(m349 & 0x1u);
 return t199;
}
