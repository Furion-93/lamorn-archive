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

extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32, f32, f32) __asm__("Fn_710009D860");
f32 Fn_71001A3224(void*, void*, u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001A3224");
u64 Fn_710035873C(u64, void*, u64, void*, void*, u64, u64, f32, f32) __asm__("Fn_710035873C");
Floats3f Fn_71003590E0(void*, void*, u64, f32, f32, f32) __asm__("Fn_71003590E0");
Floats3f Fn_7100667AB8(void*, void*, f32) __asm__("Fn_7100667AB8");
u64 Fn_7100667EBC(void*, u64, void*, u64, f32) __asm__("Fn_7100667EBC");
Result Fn_71006B87BC(void*, void*, void*, void*, f32) __asm__("Fn_71006B87BC");
Floats3f Fn_71007BD650(void*, void*) __asm__("Fn_71007BD650");
u64 Fn_FindLinkedRecord666548(u64, void*) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
Floats4f Fn_Init66671C(void*, void*, u64, u64, void*, void*, f32, f32) __asm__("_Z10Init66671CP9Obj66671CmPhS1_mS1_ff");
f32 Fn_Init666E14(void*, void*, void*) __asm__("_Z10Init666E14P9Obj666E14mPh");
Floats3f Fn_Init667738(void*, void*, f32) __asm__("_Z10Init667738P9Obj667738Phf");
f32 Fn_Obj666688_SlopeScale(u64, void*, f32, f32) __asm__("_ZN9Obj66668810SlopeScaleEffPK9AudioVec3");

struct Obj665BD0 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x80];
 u32 mUnkB8;  // 0xB8
 u32 mUnkBC;  // 0xBC
 f32 mUnkC0;  // 0xC0
 f32 mUnkC4;  // 0xC4
 f32 mUnkC8;  // 0xC8
 f32 mUnkCC;  // 0xCC
 u8 mPadD0[0xA4];
 f32 mUnk174;  // 0x174
 u32 mUnk178;  // 0x178
 u32 mUnk17C;  // 0x17C
 u8 mPad180[0x54];
 f32 mUnk1D4;  // 0x1D4
};

u64 Init665BD0(Obj665BD0* self, u8* a1, u64 a2, f32 f0);

// 0x7100665BD0
u64 Init665BD0(Obj665BD0* self, u8* a1, u64 a2, f32 f0) {
 alignas(8) u8 frame[0xC0];
 u32 v0 = self->mUnkBC;
 void* m157;
 u64 m155;
 if ((u32)(v0 + 0x1u) == 0) {
  m157 = a1;
  m155 = (u64)(u64)self;
  goto tail0;
 } else {
  u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
  u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
  u64 v1 = At<u64>((void*)t2, 0x0);
  if (v1 == 0) {
   m157 = a1;
   m155 = (u64)(u64)self;
   goto tail0;
  } else {
   u32 v2 = At<u32>((void*)v1, 0x18);
   if (v2 != v0) {
    m157 = a1;
    m155 = (u64)(u64)self;
    goto tail0;
   } else {
    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
    u32 t3 = (u32)(v3 & 0x6u);
    if (t3 != 0x2u) {
     m157 = a1;
     m155 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 v4 = At<u64>((void*)v1, 0x0);
     u64 v5 = At<u64>((void*)v4, 0x10);
     u64 r0 = ((u64 (*)(u64))v5)(v1);
     if ((u32)r0 != 0x3F341A94u) {
      m157 = a1;
      m155 = r0;
      goto tail0;
     } else {
      u32 v6 = At<u32>((void*)v1, 0x90);
      if ((u32)(v6 + 0x1u) == 0) {
       m157 = a1;
       m155 = r0;
       goto tail0;
      } else {
       u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
       u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
       u64 v7 = At<u64>((void*)t6, 0x0);
       if (v7 == 0) {
        m157 = a1;
        m155 = r0;
        goto tail0;
       } else {
        u32 v8 = At<u32>((void*)v7, 0x18);
        if (v8 != v6) {
         m157 = a1;
         m155 = r0;
         goto tail0;
        } else {
         u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
         u32 t7 = (u32)(v9 & 0x6u);
         if (t7 != 0x2u) {
          m157 = a1;
          m155 = r0;
          goto tail0;
         } else {
          u64 v10 = At<u64>((void*)v7, 0x0);
          u64 v11 = At<u64>((void*)v10, 0x10);
          u64 r1 = ((u64 (*)(u64))v11)(v7);
          u64 m146;
          if ((u32)r1 != 0xF0240D23u) {
           m157 = a1;
           m155 = r1;
           goto tail0;
          } else {
           u64 v12 = self->mUnk20;
           u64 v13 = At<u64>((void*)v12, 0xF0);
           u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xE8);
           u64 m2;
           u64 m7;
           if ((u32)v14 == 0) {
            m2 = v13;
            goto tail10;
           }
           {
            u64 t8 = (u64)(v14 << 2);
            u64 l0 = v13;
            u64 l1 = t8;
            for (;;) {
             u32 v15 = At<u32>((void*)l0, 0x0);
             if (v15 == 0x9007569Fu) {
              m2 = l0;
              goto tail10;
             } else {
              u64 t9 = (u64)(l1 - 0x4ull);
              if (l1 != 0x4ull) {
               u64 nl0 = (u64)((u64)l0 + 0x4);
               u64 nl1 = t9;
               l0 = nl0;
               l1 = nl1;
               continue;
              } else {
               break;
              }
             }
            }
            m7 = (u64)(u64)G_71013CE3C0;
            goto tail11;
           }
           tail10:;
           {
            u64 t10 = (u64)&((f32*)(v13))[v14];
            u64 m3;
            if ((u8*)m2 == (u8*)t10) {
             m3 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
             u64 v16 = At<u64>((void*)v12, 0xB0);
             u64 t11 = (u64)(m2 - v13);
             u64 t12 = (u64)(v16 + t11);
             m3 = t12;
            }
            m7 = m3;
           }
           tail11:;
           u32 v17 = At<u32>((void*)m7, 0x0);
           u64 m137;
           if ((u32)(v17 + 0x1u) == 0) {
            m137 = r1;
           } else {
            u64 t13 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
            u64 v18 = At<u64>((void*)t15, 0x0);
            u64 m129;
            if (v18 == 0) {
             m129 = r1;
            } else {
             u32 v19 = At<u32>((void*)v18, 0x18);
             u64 m121;
             if (v19 != v17) {
              m121 = r1;
             } else {
              u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
              u32 t16 = (u32)(v20 & 0x6u);
              u64 m113;
              if (t16 != 0x2u) {
               m113 = r1;
              } else {
               u64 v21 = At<u64>((void*)v18, 0x0);
               u64 v22 = At<u64>((void*)v21, 0x10);
               u64 r2 = ((u64 (*)(u64))v22)(v18);
               u64 m105;
               if ((u32)r2 != 0x9007569Fu) {
                m105 = r2;
               } else {
                u64 r3 = Fn_FindLinkedRecord666548(v18, a1);
                u64 m97;
                if (r3 == 0) {
                 m97 = r3;
                } else {
                 u64 v23 = self->mUnk20;
                 At<u64>(frame, 0x8) = v23;
                 u64 v24 = At<u64>((void*)r3, 0x168);
                 u64 v25 = At<u64>((void*)v24, 0x0);
                 u64 v26 = At<u64>((void*)v25, 0x18);
                 new ((frame + 0x6C)) Result(((Result (*)(u64))v26)(v24));
                 f64 v27 = At<f64>((void*)r3, 0x28);
                 f64 v28 = At<f64>((void*)r3, 0x30);
                 f64 v29 = At<f64>((void*)r3, 0x120);
                 f64 v30 = At<f64>((void*)r3, 0x128);
                 f64 v31 = At<f64>((void*)r3, 0x38);
                 f64 v32 = At<f64>((void*)r3, 0x130);
                 f64 t17 = v28 - v30;
                 f64 t18 = v27 - v29;
                 f64 t19 = v31 - v32;
                 f32 v33 = At<f32>(frame, 0x6C);
                 f32 v34 = At<f32>(frame, 0x70);
                 f32 t20 = (f32)t17;
                 f32 v35 = At<f32>(frame, 0x74);
                 f32 v36 = At<f32>(frame, 0x78);
                 f32 t21 = (f32)t18;
                 f32 t22 = (f32)t19;
                 f32 t23 = v34 + t20;
                 f32 t24 = v33 + t21;
                 f32 t25 = v36 + t21;
                 f32 v37 = At<f32>(frame, 0x7C);
                 f32 v38 = At<f32>(frame, 0x80);
                 f32 t26 = v35 + t22;
                 f32 t27 = v38 + t22;
                 f32 t28 = v37 + t20;
                 f32 t29 = t24 + t25;
                 f32 t30 = t26 + t27;
                 f32 t31 = t23 + t28;
                 f32 t32 = t29 * 0.5f;
                 f32 t33 = t30 * 0.5f;
                 f32 t34 = t31 * 0.5f;
                 At<f32>(frame, 0xA4) = t33;
                 At<f32>(frame, 0x9C) = t32;
                 At<f32>(frame, 0xA0) = t34;
                 f32 v39 = self->mUnkC0;
                 new ((frame + 0x6C)) Result(Fn_71006B87BC(self, a1, (frame + 0x9C), (u8*)self + 0xBC, v39));
                 f32 v40 = self->mUnk174;
                 f32 v41 = At<f32>(frame, 0x74);
                 u64 v42 = self->mUnk30;
                 u32 v43 = self->mUnk178;
                 f32 m11;
                 f32 m12;
                 f32 m13;
                 if (v43 == 0) {
                  f32 v44 = At<f32>(frame, 0x84);  // cold
                  f32 v45 = At<f32>(frame, 0x94);  // cold
                  m11 = v41;  // cold
                  m12 = v44;  // cold
                  m13 = v45;  // cold
                 } else {
                  f32 v46 = At<f32>(frame, 0x84);
                  f32 t35 = -(v41);
                  f32 t36 = -(v46);
                  f32 v47 = At<f32>(frame, 0x94);
                  f32 t37 = -(v47);
                  m11 = t35;
                  m12 = t36;
                  m13 = t37;
                 }
                 f32 t38 = v40 * m11;
                 f32 t39 = v40 * m12;
                 f32 t40 = v40 * m13;
                 At<f32>(frame, 0x60) = t38;
                 At<f32>(frame, 0x64) = t39;
                 At<f32>(frame, 0x68) = t40;
                 f32 r6 = Fn_Init666E14(self, a1, (frame + 0x6C));
                 f32 v48 = At<f32>(frame, 0x74);
                 f32 v49 = At<f32>(frame, 0x84);
                 f32 t41 = r6 * v48;
                 f32 v50 = At<f32>(frame, 0x94);
                 f32 t42 = r6 * v49;
                 f32 t43 = r6 * v50;
                 At<f32>(frame, 0x54) = t41;
                 At<f32>(frame, 0x58) = t42;
                 f32 v51 = At<f32>((void*)v42, 0x4C);
                 f32 v52 = At<f32>((void*)v42, 0x50);
                 At<f32>(frame, 0x5C) = t43;
                 Floats3f r7 = Fn_71003590E0((frame + 0x54), (frame + 0x60), 0x1, f0, v51, v52);
                 At<f32>(frame, 0x48) = r7.f0;
                 At<f32>(frame, 0x4C) = r7.f1;
                 f32 v53 = At<f32>(frame, 0x54);
                 f32 v54 = At<f32>(frame, 0x58);
                 At<f32>(frame, 0x50) = r7.f2;
                 f32 t44 = v54 * v54;
                 [[gnu::nodebug]] f32 t45 = __builtin_elementwise_fma(v53, v53, t44);
                 f32 v55 = At<f32>(frame, 0x5C);
                 v4f t46 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                 At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 0);
                 At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t46), 1);
                 [[gnu::nodebug]] f32 t47 = __builtin_elementwise_fma(v55, v55, t45);
                 f32 v56 = G_71013BE600;
                 if (!(!(t47 < v56))) {
                  f32 v57 = self->mUnkC0;
                  f32 v58 = At<f32>((void*)v42, 0x40);
                  u32 v59 = self->mUnk178;
                  void* m18;
                  void* m19;
                  if (!(v57 <= v58)) {
                   goto tail12;  // cold
                  }
                  {
                   if (v59 != 0) {
                    goto tail12;  // cold
                   } else {
                    goto tail13;
                   }
                   tail13:;
                   {
                   }
                   m18 = (u8*)v42 + 0x44;
                   m19 = (u8*)v42 + 0x48;
                   goto tail15;
                  }
                  tail12:;
                  {
                   f32 v60 = At<f32>((void*)v7, 0x168);
                   f32 t48 = v60 - v58;
                   void* m14;
                   void* m15;
                   if (!(v57 >= t48)) {
                    goto tail16;
                   }
                   {
                    if (!(v59 == 0x1u)) {
                     goto tail16;
                    }
                    m14 = (u8*)v42 + 0x44;
                    m15 = (u8*)v42 + 0x48;
                    goto tail17;
                   }
                   tail16:;
                   {
                    m14 = (u8*)v42 + 0x54;
                    m15 = (u8*)v42 + 0x58;
                   }
                   tail17:;
                   m18 = m14;
                   m19 = m15;
                  }
                  tail15:;
                  f32 v61 = At<f32>((void*)m18, 0x0);
                  f32 v62 = At<f32>((void*)m19, 0x0);
                  f32 t49 = v61 * f0;
                  f32 r8 = Fn_Obj666688_SlopeScale(v18, (frame + 0x48), t49, v62);
                  f32 t50 = f0 * 60.0f;
                  f32 t51 = t50 * r8;
                  f32 v63 = At<f32>(frame, 0x48);
                  f32 v64 = At<f32>(frame, 0x4C);
                  f32 t52 = v63 * v63;
                  f32 t53 = __builtin_elementwise_fma(v64, v64, t52);
                  f32 v65 = At<f32>(frame, 0x50);
                  f32 t54 = __builtin_elementwise_fma(v65, v65, t53);
                  f32 m20;
                  if (!(t54 > 0.0f)) {
                   m20 = 0.0f;  // cold
                  } else {
                   u64 v66 = At<u64>(frame, 0x10);
                   u64 v67 = At<u64>(frame, 0x18);
                   f64 v68 = G_71013BF2E0;
                   v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t54, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 0);
                   v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                   v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
                   v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                   v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
                   v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                   v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                   v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
                   v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                   f32 t64 = t54 * vgetq_lane_f32(t63, 0);
                   m20 = t64;
                  }
                  f32 m27;
                  f32 m28;
                  f32 m29;
                  f32 m30;
                  if (!(t51 < m20)) {
                   At<u32>(frame, 0x50) = 0x0;  // cold
                   At<u64>(frame, 0x48) = 0x0;  // cold
                   m27 = t51;  // cold
                   m28 = v64;  // cold
                   m29 = v65;  // cold
                   m30 = m20;  // cold
                  } else {
                   f64 v69 = At<f64>(frame, 0x48);
                   v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                   v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                   f32 t67 = __builtin_elementwise_fma(v64, v64, vgetq_lane_f32(t65, 0));
                   v4f t68 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t66), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0))), 1));
                   v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                   f32 t70 = __builtin_elementwise_fma(v65, v65, t67);
                   v4f t71 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t65)), vdup_n_f32(0));
                   v4f t72 = vcombine_f32(vpadd_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                   v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
                   v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                   v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                   v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                   v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                   v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
                   v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                   v4f t80 = vmulxq_laneq_f32(t68, t79, 0);
                   f32 t81 = vgetq_lane_f32(t80, 2);
                   f32 t82 = vgetq_lane_f32(t80, 1);
                   f32 m22;
                   if (!(t70 > 0.0f)) {
                    m22 = 0.0f;  // cold
                   } else {
                    u64 v70 = At<u64>(frame, 0x10);
                    u64 v71 = At<u64>(frame, 0x18);
                    f64 v72 = G_71013BF2E0;
                    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), 0);
                    v4f t84 = vcombine_f32(vget_low_f32(vmaxq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
                    f32 t92 = t70 * vgetq_lane_f32(t91, 0);
                    m22 = t92;
                   }
                   f32 t93 = m22 - t51;
                   f32 t94 = vgetq_lane_f32(t80, 0) * t93;
                   f32 t95 = t82 * t93;
                   f32 t96 = t81 * t93;
                   At<f32>(frame, 0x48) = t94;
                   At<f32>(frame, 0x4C) = t95;
                   At<f32>(frame, 0x50) = t96;
                   m27 = t96;
                   m28 = t94;
                   m29 = t95;
                   m30 = t81;
                  }
                  u32 v73 = self->mUnkBC;
                  if ((u32)(v73 + 0x1u) == 0) {
                   goto tail18;  // cold
                  }
                  {
                   u64 t97 = (u64)((u64)v73 & 0x1FFFFull);
                   u64 t99 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t97];
                   u64 v74 = At<u64>((void*)t99, 0x0);
                   if (v74 == 0) {
                    goto tail18;  // cold
                   }
                   u32 v75 = At<u32>((void*)v74, 0x18);
                   if (v75 != v73) {
                    goto tail18;  // cold
                   }
                   u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
                   u32 t100 = (u32)(v76 & 0x6u);
                   if (t100 != 0x2u) {
                    goto tail18;  // cold
                   }
                   u64 v77 = At<u64>((void*)v74, 0x0);
                   u64 v78 = At<u64>((void*)v77, 0x10);
                   u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v78)(v74, m27, m28, m29, m30, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                   if ((u32)r9 != 0x3F341A94u) {
                    goto tail18;  // cold
                   }
                   u64 v79 = At<u64>((void*)v74, 0x30);
                   u32 v80 = (u32)At<u8>((void*)v79, 0x8);
                   if (v80 == 0) {
                    goto tail18;  // cold
                   }
                   goto tail23;
                  }
                  tail18:;
                  {
                   f32 v81 = At<f32>((void*)v42, 0x40);
                   if (!(!(v81 > 0.0f))) {
                    f32 v82 = self->mUnkC0;
                    f32 m39;
                    f32 m40;
                    f32 m41;
                    if (v82 <= v81) {
                     f32 t101 = v81 - v82;
                     f32 v83 = self->mUnk174;
                     f32 t102 = t101 / v81;
                     f32 v84 = At<f32>(frame, 0x94);
                     f32 t103 = v51 * t102;
                     f32 t104 = v83 - t103;
                     f32 v85 = At<f32>(frame, 0x84);
                     f32 t105 = (t104 >= 0.0f) ? v83 : t103;
                     f32 v86 = At<f32>(frame, 0x74);
                     f32 t106 = v85 * t105;
                     f32 t107 = v86 * t105;
                     f32 t108 = v84 * t105;
                     m39 = t107;
                     m40 = t106;
                     m41 = t108;
                     goto tail24;
                    }
                    {
                     f32 v87 = At<f32>((void*)v7, 0x168);
                     f32 t109 = v87 - v81;
                     if (!(!(v82 >= t109))) {
                      f32 t110 = v87 - v82;
                      f32 v88 = self->mUnk174;
                      f32 t111 = t110 / v81;
                      f32 t112 = v51 * t111;
                      f32 t113 = v88 - t112;
                      f32 v89 = At<f32>(frame, 0x84);
                      f32 t114 = (t113 >= 0.0f) ? v88 : t112;
                      f32 v90 = At<f32>(frame, 0x74);
                      f32 v91 = At<f32>(frame, 0x94);
                      f32 t115 = -(v89 * t114);
                      f32 t116 = -(v90 * t114);
                      f32 t117 = -(v91 * t114);
                      m39 = t116;
                      m40 = t115;
                      m41 = t117;
                      goto tail24;
                     }
                     goto tail25;
                    }
                    tail24:;
                    {
                     At<f32>(frame, 0x48) = m39;
                     At<f32>(frame, 0x4C) = m40;
                     At<f32>(frame, 0x50) = m41;
                    }
                    tail25:;
                   }
                  }
                  tail23:;
                 }
                 f32 v92 = At<f32>(frame, 0x48);
                 f32 v93 = At<f32>(frame, 0x4C);
                 f32 t118 = v92 * v92;
                 f32 t119 = __builtin_elementwise_fma(v93, v93, t118);
                 f32 v94 = At<f32>(frame, 0x50);
                 f32 t120 = __builtin_elementwise_fma(v94, v94, t119);
                 f32 m65;
                 if (!(t120 > 0.0f)) {
                  m65 = 0.0f;  // cold
                 } else {
                  u64 v95 = At<u64>(frame, 0x10);
                  u64 v96 = At<u64>(frame, 0x18);
                  f64 v97 = G_71013BF2E0;
                  v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v95), vcreate_u64(v96))), 0);
                  v4f t122 = vcombine_f32(vget_low_f32(vmaxq_f32(t121, vreinterpretq_f32_f64(vsetq_lane_f64(v97, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                  v4f t123 = vcombine_f32(vrsqrte_f32(vget_low_f32(t122)), vdup_n_f32(0));
                  v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                  v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                  v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                  v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                  v4f t128 = vcombine_f32(vrsqrts_f32(vget_low_f32(t122), vget_low_f32(t127)), vdup_n_f32(0));
                  v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t128)), vdup_n_f32(0));
                  f32 t130 = t120 * vgetq_lane_f32(t129, 0);
                  m65 = t130;
                 }
                 f32 v98 = At<f32>(frame, 0x74);
                 self->mUnk174 = m65;
                 f32 v99 = At<f32>(frame, 0x84);
                 f32 t131 = v93 * v99;
                 f32 v100 = At<f32>(frame, 0x94);
                 f32 t132 = __builtin_elementwise_fma(v92, v98, t131);
                 f32 t133 = __builtin_elementwise_fma(v94, v100, t132);
                 f32 v101 = self->mUnkC0;
                 u32 t134 = (u32)((!(t133 >= 0.0f)) ? 1 : 0);
                 self->mUnk178 = t134;
                 f32 m66;
                 if (t133 >= 0.0f) {
                  f32 t135 = __builtin_elementwise_fma(m65, f0, v101);
                  m66 = t135;
                 } else {
                  f32 t136 = __builtin_elementwise_fma(-(m65), f0, v101);
                  m66 = t136;
                 }
                 f32 v102 = At<f32>((void*)v7, 0x168);
                 f32 t137 = 0.0f - m66;
                 f32 t138 = (t137 >= 0.0f) ? 0.0f : m66;
                 f32 t139 = t138 - v102;
                 f32 t140 = (t139 >= 0.0f) ? v102 : t138;
                 Floats4f r10 = Fn_Init66671C(self, a1, v18, v7, (frame + 0x9C), (frame + 0x6C), t140, f0);
                 f32 v103 = self->mUnkC0;
                 At<f32>(frame, 0x3C) = r10.f0;
                 At<f32>(frame, 0x40) = r10.f1;
                 At<u64>(frame, 0xA8) = 0x3F8000003C23D70A;
                 At<u64>(frame, 0xB0) = 0x3F800000;
                 u32 v104 = At<u32>((void*)v7, 0x170);
                 u32 v105 = At<u32>((void*)v7, 0x100);
                 At<f32>(frame, 0x44) = r10.f2;
                 u32 t141 = (u32)(v105 - 0x1u);
                 f32 m67;
                 if (v104 != 0x2u) {
                  f32 r11 = Fn_71001A3224((u8*)v7 + 0xC0, (frame + 0x3C), 0x0, (u64)t141, (frame + 0xA8), t140, r10.f1, r10.f2, r10.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
                  m67 = r11;  // cold
                 } else {
                  f32 r12 = Fn_710009D860((u8*)v7 + 0xC0, (frame + 0x3C), 0x0, (u64)t141, (frame + 0xA8), t140, r10.f1, r10.f2);
                  m67 = r12;
                 }
                 f32 t142 = __builtin_fabsf(m67 - v103);
                 f32 v106 = G_71013BEA10;
                 f32 t143 = (t142 < v106) ? t140 : m67;
                 self->mUnkC0 = t143;
                 Floats3f r13 = Fn_710009BEF8((u8*)v7 + 0xC0, t143, t142, v106, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                 f32 v107 = At<f32>(frame, 0x3C);
                 f32 v108 = At<f32>(frame, 0x40);
                 self->mUnkC4 = r13.f0;
                 self->mUnkC8 = r13.f1;
                 f32 v109 = At<f32>(frame, 0x9C);
                 f32 v110 = At<f32>(frame, 0xA0);
                 self->mUnkCC = r13.f2;
                 f32 v111 = At<f32>(frame, 0x44);
                 f32 t144 = v108 - v110;
                 f32 t145 = v107 - v109;
                 f32 v112 = At<f32>(frame, 0xA4);
                 f32 t146 = v111 - v112;
                 f32 t147 = 1.0f / f0;
                 f32 t148 = t147 * t145;
                 f32 v113 = self->mUnk1D4;
                 f32 t149 = t147 * t144;
                 f32 t150 = t147 * t146;
                 At<f32>(frame, 0xA8) = t148;
                 At<f32>(frame, 0xAC) = t149;
                 At<f32>(frame, 0xB0) = t150;
                 f32 m73;
                 f32 m74;
                 f32 m75;
                 if (!(v113 > 0.5f)) {
                  Floats3f r14 = Fn_Init667738(self, (frame + 0x6C), f0);
                  m73 = r14.f0;
                  m74 = r14.f1;
                  m75 = r14.f2;
                 } else {
                  Floats3f r15 = Fn_7100667AB8(self, (frame + 0x6C), f0);
                  m73 = r15.f0;
                  m74 = r15.f1;
                  m75 = r15.f2;
                 }
                 At<f32>(frame, 0x30) = m73;
                 At<f32>(frame, 0x34) = m74;
                 f32 v114 = self->mUnk174;
                 f32 v115 = G_71013BEC88;
                 At<f32>(frame, 0x38) = m75;
                 if (!(!(v114 >= v115))) {
                  u64 v116 = At<u64>(frame, 0x8);
                  u32 v117 = self->mUnk17C;
                  u64 v118 = At<u64>((void*)v116, 0x38);
                  f32 v119 = At<f32>((void*)v118, 0x0);
                  f32 m79;
                  f32 m80;
                  f32 m81;
                  if (v117 == 0) {
                   f32 v120 = At<f32>((void*)v118, 0x10);  // cold
                   f32 v121 = At<f32>((void*)v118, 0x20);  // cold
                   m79 = v119;  // cold
                   m80 = v120;  // cold
                   m81 = v121;  // cold
                  } else {
                   f32 v122 = At<f32>((void*)v118, 0x10);
                   f32 t151 = -(v119);
                   f32 t152 = -(v122);
                   f32 v123 = At<f32>((void*)v118, 0x20);
                   f32 t153 = -(v123);
                   m79 = t151;
                   m80 = t152;
                   m81 = t153;
                  }
                  u32 v124 = self->mUnk178;
                  f32 t154 = -(m79);
                  f32 t155 = -(m80);
                  f32 t156 = -(m81);
                  u64 v125 = At<u64>((void*)v18, 0x30);
                  f32 t157 = (v124 == 0x0u) ? m79 : t154;
                  f32 t158 = (v124 == 0x0u) ? m80 : t155;
                  f32 t159 = (v124 == 0x0u) ? m81 : t156;
                  At<f32>(frame, 0x24) = t157;
                  At<f32>(frame, 0x28) = t158;
                  f32 t160 = t148 * t148;
                  f32 t161 = __builtin_elementwise_fma(t149, t149, t160);
                  f32 v126 = At<f32>((void*)v125, 0xDA8);
                  At<f32>(frame, 0x2C) = t159;
                  f32 t162 = __builtin_elementwise_fma(t150, t150, t161);
                  f32 m82;
                  if (!(t162 > 0.0f)) {
                   m82 = 0.0f;  // cold
                  } else {
                   u64 v127 = At<u64>(frame, 0x10);
                   u64 v128 = At<u64>(frame, 0x18);
                   f64 v129 = G_71013BF2E0;
                   v4f t163 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v127), vcreate_u64(v128))), 0);
                   v4f t164 = vcombine_f32(vget_low_f32(vmaxq_f32(t163, vreinterpretq_f32_f64(vsetq_lane_f64(v129, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                   v4f t165 = vcombine_f32(vrsqrte_f32(vget_low_f32(t164)), vdup_n_f32(0));
                   v4f t166 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t165)), vdup_n_f32(0));
                   v4f t167 = vcombine_f32(vrsqrts_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
                   v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
                   v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t168)), vdup_n_f32(0));
                   v4f t170 = vcombine_f32(vrsqrts_f32(vget_low_f32(t164), vget_low_f32(t169)), vdup_n_f32(0));
                   v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t168), vget_low_f32(t170)), vdup_n_f32(0));
                   f32 t172 = t162 * vgetq_lane_f32(t171, 0);
                   m82 = t172;
                  }
                  f32 t173 = m82 / v126;
                  At<f32>(frame, 0x20) = t173;
                  Floats3f r16 = Fn_71007BD650((frame + 0x20), (frame + 0x24));
                  f32 t174 = m73 + r16.f0;
                  f32 t175 = m74 + r16.f1;
                  At<f32>(frame, 0x30) = t174;
                  At<f32>(frame, 0x34) = t175;
                  f32 t176 = m75 + r16.f2;
                  At<f32>(frame, 0x38) = t176;
                 }
                 u64 r17 = Fn_710035873C(v18, a1, a2, (frame + 0xA8), (frame + 0x30), r3, 0x1, f0, v51);
                 m97 = r17;
                }
                m105 = m97;
               }
               m113 = m105;
              }
              m121 = m113;
             }
             m129 = m121;
            }
            m137 = m129;
           }
           m146 = m137;
           goto tail9;
          }
          tail9:;
          {
           return m146;
          }
         }
        }
       }
      }
     }
    }
   }
  }
 }
 tail0:;
 {
  u32 v130 = self->mUnkB8;
  u64 m162;
  if ((u32)(v130 + 0x1u) == 0) {
   m162 = m155;
   goto tail28;
  } else {
   u64 t177 = (u64)((u64)v130 & 0x1FFFFull);
   u64 t178 = (u64)((u64)(u64)m157 + (t177 << 4));
   u64 t179 = (u64)((u8*)t178) + 0x570160ull;
   u64 v131 = At<u64>((void*)t179, 0x0);
   if (v131 == 0) {
    m162 = m155;
    goto tail28;
   } else {
    u32 v132 = At<u32>((void*)v131, 0x18);
    if (v132 != v130) {
     m162 = m155;
     goto tail28;
    } else {
     u32 v133 = (u32)At<u8>((void*)v131, 0x1C);
     u32 t180 = (u32)(v133 & 0x6u);
     if (t180 != 0x2u) {
      m162 = m155;
      goto tail28;
     } else {
      u64 v134 = At<u64>((void*)v131, 0x0);
      u64 v135 = At<u64>((void*)v134, 0x10);
      u64 r18 = ((u64 (*)(u64))v135)(v131);
      if ((u32)r18 != 0x2803C40Bu) {
       m162 = r18;
       goto tail28;
      } else {
       return Fn_7100667EBC(self, v131, m157, a2, f0);
      }
     }
    }
   }
  }
  tail28:;
  {
   return m162;
  }
 }
}
