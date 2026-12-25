// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
 u64 x, y;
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
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Result Fn_7100030DE0(u64, void*) __asm__("Fn_7100030DE0");
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");
u64 Fn_71001C6EB0(void*, void*) __asm__("Fn_71001C6EB0");
Pair2 Fn_71001C6F2C(u64, u64) __asm__("Fn_71001C6F2C");
u64 Fn_AabbContains(void*, u64) __asm__("_Z12AabbContainsPKvPK9AudioVec3");
void Fn_Init1C6B9C(void*, u64) __asm__("_Z10Init1C6B9CP9Obj1C6B9CPh");
u64 Fn_OtherShapeContains(void*, u64) __asm__("_Z18OtherShapeContainsPKvPK9AudioVec3");
Pair2 Fn_ReservePacked12HeapArray(u64, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj1C6390 {
 u32 mUnk00;  // 0x00
 u8 mUnk04;  // 0x04
 u8 mPad5[0x61B];
 u64 mUnk620;  // 0x620
};

void Fn_71001C6390(Obj1C6390* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_71001C6390");

// 0x71001C6390
void Fn_71001C6390(Obj1C6390* self, u8* a1, u8* a2, u8* a3, f32 f0) {
 alignas(16) u8 frame[0x70];
 u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
 if (!((u32)v0 == 0)) {
  u64 v1 = At<u64>(a2, 0x30);
  u64 t0 = (u64)&((Stride<16>*)(v1))[v0];
  At<void*>(frame, 0x18) = (u8*)a1 + 0x610;
  At<u64>(frame, 0x20) = t0;
  f32 l0 = f0;
  u64 l1 = (u64)(u64)self;
  u64 l2 = v1;
  for (;;) {
   u64 v2 = At<u64>((void*)l2, 0x0);
   u64 v3 = At<u64>((void*)v2, 0x0);
   u64 v4 = At<u64>((void*)v3, 0x10);
   u64 r0 = ((u64 (*)(u64))v4)(v2);
   if ((u32)r0 != 0xCEF3FCF1u) {
    if ((s32)(u32)r0 > (s32)0x32FA4C2Cu) {
     if ((u32)r0 != 0x32FA4C2Du) {
      if (!((u32)r0 != 0x6EDE23E6u)) {
       f32 v5 = At<f32>((void*)v2, 0x18);
       f32 v6 = At<f32>((void*)v2, 0x1C);
       u64 v7 = At<u64>((void*)v2, 0x8);
       f32 v8 = At<f32>(a3, 0x30);
       f32 v9 = At<f32>(a3, 0x34);
       f32 t1 = v6 * v9;
       f32 v10 = At<f32>(a3, 0x38);
       f32 t2 = v8 * v5;
       f32 v11 = At<f32>((void*)v2, 0x20);
       f32 t3 = v11 * v10;
       f32 m1;
       f32 m5;
       f32 m6;
       if (!(v7 != 0)) {
        goto tail0;
       }
       {
        u32 v12 = (u32)At<u8>((void*)v7, 0x18);
        if (!(v12 == 0)) {
         goto tail0;
        }
        m1 = t3;
        m5 = t1;
        m6 = t2;
        goto tail1;
       }
       tail0:;
       {
        f32 v13 = At<f32>(a3, 0x0);
        f32 v14 = At<f32>(a3, 0x4);
        f32 t4 = t1 * v14;
        f32 t5 = __builtin_elementwise_fma(v13, t2, t4);
        f32 v15 = At<f32>(a3, 0x10);
        f32 v16 = At<f32>(a3, 0x14);
        f32 v17 = At<f32>(a3, 0x18);
        f32 t6 = t1 * v16;
        f32 t7 = __builtin_elementwise_fma(v15, t2, t6);
        f32 v18 = At<f32>(a3, 0x20);
        f32 v19 = At<f32>(a3, 0x24);
        f32 v20 = At<f32>(a3, 0x28);
        f32 t8 = t1 * v19;
        f32 v21 = At<f32>(a3, 0x8);
        f32 t9 = __builtin_elementwise_fma(v17, t3, t7);
        f32 t10 = __builtin_elementwise_fma(v18, t2, t8);
        f32 t11 = __builtin_elementwise_fma(v21, t3, t5);
        f32 t12 = __builtin_elementwise_fma(v20, t3, t10);
        m1 = t12;
        m5 = t9;
        m6 = t11;
       }
       tail1:;
       f32 v22 = At<f32>((void*)v2, 0x24);
       f32 v23 = At<f32>(a3, 0x3C);
       f32 v24 = At<f32>(a3, 0xC);
       f32 v25 = At<f32>(a3, 0x1C);
       f32 v26 = At<f32>(a3, 0x2C);
       {
        register f32 q4 __asm__("s4") = v22;
        register f32 q5 __asm__("s5") = v23;
        register f32 q6 __asm__("s6") = v24;
        register f32 q7 __asm__("s7") = v25;
        register f32 q16 __asm__("s16") = v26;
        __asm__("" : "+w"(q4), "+w"(q5), "+w"(q6), "+w"(q7), "+w"(q16));
        v22 = q4; v23 = q5; v24 = q6; v25 = q7; v26 = q16;
       }
       u64 v27 = self->mUnk620;
       At<u64>(frame, 0x28) = v27;
       u32 v28 = self->mUnk00;
       if (!(v28 == 0)) {
        f32 t13 = __builtin_elementwise_fma(v22, v8, v23);
        f32 t14 = v26 + m1;
        f32 t15 = v25 + m5;
        f32 t16 = v24 + m6;
        f32 t17 = t13 * t13;
        register f32 p0 __asm__("s0") = t17;
        register f32 p1 __asm__("s1") = t14;
        register f32 p2 __asm__("s2") = t15;
        register f32 p3 __asm__("s3") = t16;
        __asm__("" : "+w"(p0), "+w"(p1), "+w"(p2), "+w"(p3));
        f32 l3 = p0;
        f32 l4 = p1;
        f32 l5 = p2;
        f32 l6 = p3;
        u64 l7 = v27;
        u64 l8 = v27;
        u64 l9 = (u64)v28;
        for (;;) {
         f32 v29 = At<f32>((void*)l7, 0x0);
         f32 v30 = At<f32>((void*)l7, 0x4);
         f32 t18 = l5 - v30;
         f32 v31 = At<f32>((void*)l7, 0x8);
         f32 t19 = l6 - v29;
         f32 t20 = l4 - v31;
         [[gnu::nodebug]] f32 t21 = t18 * t18;
         f32 t22 = __builtin_elementwise_fma(t19, t19, t21);
         f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
         u64 m22;
         u64 m21;
         u64 m20;
         f32 m12;
         f32 m13;
         f32 m15;
         f32 m16;
         if (t23 <= l3) {
          At<f32>(frame, 0xC) = l5;
          At<f32>(frame, 0x10) = l4;
          At<f32>(frame, 0x4) = l3;
          At<f32>(frame, 0x8) = l6;
          Fn_Init1C6B9C(a1, l7);
          u64 r2 = Fn_71001C6EB0(self, (frame + 0x28));
          f32 v32 = At<f32>(frame, 0x4);
          f32 v33 = At<f32>(frame, 0x8);
          f32 v34 = At<f32>(frame, 0xC);
          f32 v35 = At<f32>(frame, 0x10);
          u64 v36 = self->mUnk620;
          u32 v37 = self->mUnk00;
          m22 = (u64)v37;
          m21 = v36;
          m20 = r2;
          m12 = v32;
          m13 = v35;
          m15 = v34;
          m16 = v33;
         } else {
          m22 = l9;
          m21 = l8;
          m20 = (u64)((u64)l7 + 0xC);
          m12 = l3;
          m13 = l4;
          m15 = l5;
          m16 = l6;
         }
         u64 t24 = (u64)(m21 + (u64)(s64)(s32)(u32)m22 * (u64)(s64)(s32)0xCu);
         At<u64>(frame, 0x28) = m20;
         if ((u8*)m20 != (u8*)t24) {
          f32 nl3 = m12;
          f32 nl4 = m13;
          f32 nl5 = m15;
          f32 nl6 = m16;
          u64 nl7 = m20;
          u64 nl8 = m21;
          u64 nl9 = m22;
          l3 = nl3;
          l4 = nl4;
          l5 = nl5;
          l6 = nl6;
          l7 = nl7;
          l8 = nl8;
          l9 = nl9;
          continue;
         } else {
          break;
         }
        }
       }
      }
     } else {
      new ((frame + 0x28)) Result(Fn_71000316D0(v2, a3));
      u32 v38 = self->mUnk00;
      if (!(v38 == 0)) {
       u64 v39 = self->mUnk620;
       u64 l10 = v39;
       for (;;) {
        u64 r4 = Fn_OtherShapeContains((frame + 0x28), l10);
        u64 m78;
        u64 m77;
        if ((((u32)r4 >> 0) & 1) != 0) {
         Fn_Init1C6B9C(a1, l10);
         u64 v40 = self->mUnk620;
         u64 v41 = (u64)(s32)self->mUnk00;
         u64 t25 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0xCu);
         u64 m67;
         if ((u8*)l10 == (u8*)t25) {
          m67 = v41;
         } else {
          u64 m63;
          if ((u8*)((u64)l10 + 0xC) == (u8*)t25) {
           m63 = v41;
          } else {
           u32 t26 = (u32)((u32)v41 - 0x1u);
           u64 t27 = (u64)(v40 + (u64)(s64)(s32)t26 * (u64)(s64)(s32)0xCu);
           u64 v42 = At<u64>((void*)t27, 0x0);
           u32 v43 = At<u32>((void*)t27, 0x8);
           At<u32>((void*)l10, 0x8) = v43;
           At<u64>((void*)l10, 0x0) = v42;
           u32 v44 = self->mUnk00;
           m63 = (u64)v44;
          }
          u32 v45 = (u32)self->mUnk04;
          u32 t28 = (u32)((u32)m63 - 0x1u);
          self->mUnk00 = t28;
          u64 t29 = (u64)((v45 == 0x0u) ? 0x8ull : 0x610ull);
          u64 t30 = (u64)(self) + t29;
          u32 v46 = At<u32>((void*)t30, 0x0);
          u32 t31 = (u32)(v46 - 0x1u);
          u64 t32 = (u64)(self) + t29;
          At<u32>((void*)t32, 0x0) = t31;
          m67 = (u64)t28;
         }
         m78 = m67;
         m77 = l10;
        } else {
         u32 v47 = self->mUnk00;
         m78 = (u64)v47;
         m77 = (u64)((u64)l10 + 0xC);
        }
        u64 v48 = self->mUnk620;
        u64 t33 = (u64)(v48 + (u64)(s64)(s32)(u32)m78 * (u64)(s64)(s32)0xCu);
        if ((u8*)m77 != (u8*)t33) {
         l10 = m77;
         continue;
        } else {
         break;
        }
       }
      }
     }
    } else {
     if ((u32)r0 != 0x6C7E0AEu) {
      if (!((u32)r0 != 0x80DA4F71u)) {
       new ((frame + 0x28)) Result(Fn_7100030DE0(v2, a3));
       u64 v49 = self->mUnk620;
       At<u64>(frame, 0x68) = v49;
       u32 v50 = self->mUnk00;
       if (!(v50 == 0)) {
        u64 l11 = v49;
        for (;;) {
         u64 r7 = Fn_AabbContains((frame + 0x28), l11);
         u64 m126;
         if ((((u32)r7 >> 0) & 1) == 0) {
          m126 = (u64)((u64)l11 + 0xC);
         } else {
          Fn_Init1C6B9C(a1, l11);
          u64 r9 = Fn_71001C6EB0(self, (frame + 0x68));
          m126 = r9;
         }
         u64 v51 = self->mUnk620;
         At<u64>(frame, 0x68) = m126;
         u64 v52 = (u64)(s32)self->mUnk00;
         u64 t34 = (u64)(v51 + (u64)(s64)(s32)(u32)v52 * (u64)(s64)(s32)0xCu);
         if ((u8*)m126 != (u8*)t34) {
          l11 = m126;
          continue;
         } else {
          break;
         }
        }
       }
      }
     } else {
      new ((frame + 0x28)) Result(Fn_7100031550(v2, a3));
      u32 v53 = self->mUnk00;
      if (!(v53 == 0)) {
       u64 v54 = self->mUnk620;
       u64 l12 = v54;
       u64 l13 = (u64)v53;
       u64 l14 = v54;
       for (;;) {
        f32 v55 = At<f32>((void*)l12, 0x0);
        f32 v56 = At<f32>((void*)l12, 0x4);
        f32 v57 = At<f32>((void*)l12, 0x8);
        f32 v58 = At<f32>(frame, 0x28);
        f32 v59 = At<f32>(frame, 0x2C);
        f32 t35 = v56 - v59;
        f32 v60 = At<f32>(frame, 0x30);
        f32 v61 = At<f32>(frame, 0x34);
        f32 t36 = v55 - v58;
        f32 v62 = At<f32>(frame, 0x38);
        f32 v63 = At<f32>(frame, 0x3C);
        f32 t37 = v57 - v60;
        f32 t38 = t35 * v62;
        f32 t39 = __builtin_elementwise_fma(t36, v61, t38);
        f32 t40 = __builtin_elementwise_fma(t37, v63, t39);
        f32 v64 = At<f32>(frame, 0x40);
        f32 t41 = __builtin_fabsf(t40);
        u64 m183;
        u64 m184;
        u64 m182;
        if (!(t41 <= v64)) {
         goto tail2;
        }
        {
         f32 t42 = v61 * t40;
         f32 t43 = v62 * t40;
         f32 t44 = v63 * t40;
         f32 t45 = v58 + t42;
         f32 t46 = v59 + t43;
         f32 t47 = v60 + t44;
         f32 t48 = v55 - t45;
         f32 t49 = v56 - t46;
         f32 t50 = v57 - t47;
         f32 t51 = t49 * t49;
         f32 t52 = __builtin_elementwise_fma(t48, t48, t51);
         f32 v65 = At<f32>(frame, 0x44);
         f32 t53 = __builtin_elementwise_fma(t50, t50, t52);
         f32 t54 = v65 * v65;
         if (!(t53 <= t54)) {
          goto tail2;
         }
         Fn_Init1C6B9C(a1, l12);
         u64 v66 = self->mUnk620;
         u64 v67 = (u64)(s32)self->mUnk00;
         u64 t55 = (u64)(v66 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0xCu);
         u64 m155;
         u64 m156;
         if ((u8*)l12 == (u8*)t55) {
          m155 = v67;
          m156 = v66;
         } else {
          u64 m151;
          u64 m152;
          if ((u8*)((u64)l12 + 0xC) == (u8*)t55) {
           m151 = v67;
           m152 = v66;
          } else {
           u32 t56 = (u32)((u32)v67 - 0x1u);
           u64 t57 = (u64)(v66 + (u64)(s64)(s32)t56 * (u64)(s64)(s32)0xCu);
           u64 v68 = At<u64>((void*)t57, 0x0);
           u32 v69 = At<u32>((void*)t57, 0x8);
           At<u32>((void*)l12, 0x8) = v69;
           At<u64>((void*)l12, 0x0) = v68;
           u32 v70 = self->mUnk00;
           u64 v71 = self->mUnk620;
           m151 = (u64)v70;
           m152 = v71;
          }
          u32 v72 = (u32)self->mUnk04;
          u32 t58 = (u32)((u32)m151 - 0x1u);
          self->mUnk00 = t58;
          u64 t59 = (u64)((v72 == 0x0u) ? 0x8ull : 0x610ull);
          u64 t60 = (u64)(self) + t59;
          u32 v73 = At<u32>((void*)t60, 0x0);
          u32 t61 = (u32)(v73 - 0x1u);
          u64 t62 = (u64)(self) + t59;
          At<u32>((void*)t62, 0x0) = t61;
          m155 = (u64)t58;
          m156 = m152;
         }
         m183 = m155;
         m184 = m156;
         m182 = l12;
         goto tail3;
        }
        tail2:;
        {
         m183 = l13;
         m184 = l14;
         m182 = (u64)((u64)l12 + 0xC);
        }
        tail3:;
        u64 t63 = (u64)(m184 + (u64)(s64)(s32)(u32)m183 * (u64)(s64)(s32)0xCu);
        if ((u8*)m182 != (u8*)t63) {
         u64 nl12 = m182;
         u64 nl13 = m183;
         u64 nl14 = m184;
         l12 = nl12;
         l13 = nl13;
         l14 = nl14;
         continue;
        } else {
         break;
        }
       }
      }
     }
    }
   } else {
    new ((frame + 0x28)) Result(Fn_7100031880(v2, a3));
    u32 v74 = self->mUnk00;
    if (!(v74 == 0)) {
     u64 v75 = self->mUnk620;
     u64 l15 = 0x0;
     u64 l16 = 0x0;
     u64 l17 = v75;
     u64 l18 = (u64)v74;
     u64 l19 = v75;
     for (;;) {
      f32 v76 = At<f32>(frame, 0x34);
      f32 v77 = At<f32>(frame, 0x38);
      f32 v78 = At<f32>((void*)l17, 0x8);
      f32 v79 = At<f32>(frame, 0x44);
      f32 v80 = At<f32>(frame, 0x48);
      f32 v81 = At<f32>(frame, 0x28);
      f32 v82 = At<f32>((void*)l17, 0x0);
      f32 v83 = At<f32>((void*)l17, 0x4);
      f32 t64 = v82 - v76;
      f32 v84 = At<f32>(frame, 0x54);
      f32 v85 = At<f32>(frame, 0x58);
      f32 t65 = v83 - v79;
      f32 t66 = v78 - v84;
      f32 t67 = v77 * t65;
      f32 t68 = __builtin_elementwise_fma(v81, t64, t67);
      f32 t69 = __builtin_elementwise_fma(v80, t66, t68);
      f32 m264;
      f32 m270;
      f32 m269;
      f32 m268;
      if (!(!(t69 > v85))) {
       f32 t72 = t69 - v85;
       m264 = t72;
       goto tail4;
      }
      {
       f32 t70 = -(t69);
       if (!(!(v85 < t70))) {
        f32 t71 = v85 + t69;
        m264 = t71;
        goto tail4;
       }
       m270 = v82;
       m269 = v83;
       m268 = v78;
       goto tail5;
      }
      tail4:;
      {
       f32 t73 = v81 * m264;
       f32 t74 = v77 * m264;
       f32 t75 = v80 * m264;
       f32 t76 = v82 - t73;
       f32 t77 = v83 - t74;
       f32 t78 = v78 - t75;
       m270 = t76;
       m269 = t77;
       m268 = t78;
      }
      tail5:;
      f32 v86 = At<f32>(frame, 0x2C);
      f32 t79 = m270 - v76;
      f32 t80 = m269 - v79;
      f32 v87 = At<f32>(frame, 0x3C);
      f32 t81 = m268 - v84;
      f32 t82 = t80 * v87;
      f32 t83 = __builtin_elementwise_fma(v86, t79, t82);
      f32 v88 = At<f32>(frame, 0x4C);
      f32 v89 = At<f32>(frame, 0x5C);
      f32 t84 = __builtin_elementwise_fma(v88, t81, t83);
      f32 m271;
      f32 m280;
      f32 m279;
      f32 m278;
      if (!(!(t84 > v89))) {
       f32 t87 = t84 - v89;
       m271 = t87;
       goto tail6;
      }
      {
       f32 t85 = -(t84);
       if (!(!(v89 < t85))) {
        f32 t86 = v89 + t84;
        m271 = t86;
        goto tail6;
       }
       m280 = m270;
       m279 = m269;
       m278 = m268;
       goto tail7;
      }
      tail6:;
      {
       f32 t88 = v86 * m271;
       f32 t89 = v87 * m271;
       f32 t90 = v88 * m271;
       f32 t91 = m270 - t88;
       f32 t92 = m269 - t89;
       f32 t93 = m268 - t90;
       m280 = t91;
       m279 = t92;
       m278 = t93;
      }
      tail7:;
      f32 v90 = At<f32>(frame, 0x30);
      f32 t94 = m280 - v76;
      f32 t95 = m279 - v79;
      f32 v91 = At<f32>(frame, 0x40);
      f32 t96 = m278 - v84;
      f32 t97 = t95 * v91;
      f32 t98 = __builtin_elementwise_fma(v90, t94, t97);
      f32 v92 = At<f32>(frame, 0x50);
      f32 v93 = At<f32>(frame, 0x60);
      f32 t99 = __builtin_elementwise_fma(v92, t96, t98);
      f32 m282;
      f32 m288;
      f32 m287;
      f32 m286;
      if (!(!(t99 > v93))) {
       f32 t102 = t99 - v93;
       m282 = t102;
       goto tail8;
      }
      {
       f32 t100 = -(t99);
       if (!(!(v93 < t100))) {
        f32 t101 = v93 + t99;
        m282 = t101;
        goto tail8;
       }
       m288 = m280;
       m287 = m279;
       m286 = m278;
       goto tail9;
      }
      tail8:;
      {
       f32 t103 = v90 * m282;
       f32 t104 = v91 * m282;
       f32 t105 = v92 * m282;
       f32 t106 = m280 - t103;
       f32 t107 = m279 - t104;
       f32 t108 = m278 - t105;
       m288 = t106;
       m287 = t107;
       m286 = t108;
      }
      tail9:;
      u64 m524;
      u64 m525;
      u64 m523;
      u64 m517;
      u64 m518;
      if (!(m288 == v82)) {
       goto tail10;
      }
      {
       if (!(m287 == v83)) {
        goto tail10;
       }
       if (!(m286 == v78)) {
        goto tail10;
       }
       u32 v94 = (u32)At<u8>(a1, 0x4);
       u64 m439;
       u64 m487;
       u64 m440;
       u64 m488;
       if (v94 != 0) {
        m439 = l15;
        m440 = l16;
        goto tail11;
       }
       {
        u64 v95 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m391;
        u64 m415;
        u64 m392;
        u64 m416;
        if ((u32)(u64)((u64)v95 + 0x1) >= 0x81u) {
         At<u8>(a1, 0x4) = 0x1;
         u32 v96 = At<u32>(a1, 0x614);
         u64 m337;
         u64 m338;
         if (v96 < (u32)(u64)((u64)v95 + 0x1)) {
          u64 t109 = (u64)((u64)((u64)v95 + 0x1) + ((u64)((u64)v95 + 0x1) << 1));
          u64 t110 = (u64)(t109 << 2);
          u64 r13 = Fn__ZnamPKcPv(t110, G_71013B3A56, 0x0);
          u64 v97 = At<u64>(a1, 0x618);
          u64 v98 = (u64)(s32)At<u32>(a1, 0x610);
          u64 m294;
          if ((u32)v98 != 0) {
           u64 t111 = (u64)&((u16*)(v98))[v98];
           u64 t112 = (u64)(t111 << 2);
           u64 l20 = v97;
           u8* l22 = (u8*)r13;
           u8* e21 = (u8*)((u64)(l22 + (t112)));
           for (;;) {
            u64 v99 = At<u64>((void*)l20, 0x0);
            u32 v100 = At<u32>((void*)l20, 0x8);
            At<u32>(l22, 0x8) = v100;
            At<u64>(l22, 0x0) = v99;
            u8* nl22 = l22 + 0xC;
            if ((u8*)nl22 != (u8*)e21) {
             u64 nl20 = (u64)((u64)l20 + 0xC);
             l20 = nl20;
             l22 = nl22;
             continue;
            } else {
             break;
            }
           }
           u64 v101 = At<u64>(a1, 0x618);
           m294 = v101;
          } else {
           m294 = v97;
          }
          u64 m318;
          u64 m314;
          u64 m315;
          if (m294 != 0) {
           u64 v102 = At<u64>(G_710182C348, 0x10);
           u64 v103 = At<u64>(G_710182C348, 0);
           u64 t114 = (u64)(m294 - v103);
           u64 t115 = (u64)(t114 >> 17);
           u64 t116 = (u64)(t115 & 0x7FFFFFFFFFF8ull);
           u64 t117 = (u64)((u8*)v102) + t116;
           u64 v104 = At<u64>((void*)t117, 0x0);
           u64 v105 = At<u64>(G_710182C348, 0x20);
           u64 t118 = (u64)((v104 == 0x0ull) ? v105 : v104);
           u64 m307;
           u64 m303;
           u64 m304;
           if (t118 == 0) {
            m307 = r13;
            m303 = t118;
            m304 = m294;
           } else {
            u64 v106 = At<u64>((void*)t118, 0x0);
            At<u64>(frame, 0x10) = r13;
            u64 v107 = At<u64>((void*)v106, 0x30);
            Pair2 p14 = ((Pair2 (*)(u64, u64))v107)(t118, m294);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            u64 v108 = At<u64>(frame, 0x10);
            m307 = v108;
            m303 = r14;
            m304 = y14;
           }
           m318 = m307;
           m314 = m303;
           m315 = m304;
          } else {
           m318 = r13;
           m314 = r13;
           m315 = m294;
          }
          At<u64>(a1, 0x618) = m318;
          At<u32>(a1, 0x614) = (u32)(u64)((u64)v95 + 0x1);
          m337 = m314;
          m338 = m315;
         } else {
          m337 = l15;
          m338 = l16;
         }
         u64 v109 = (u64)(s32)At<u32>(a1, 0x8);
         u64 m367;
         u64 m368;
         if ((u32)v109 != 0) {
          u64 t119 = (u64)&((u16*)(v109))[v109];
          u64 t120 = (u64)(t119 << 2);
          At<u64>(frame, 0x10) = t120;
          u64 m348;
          u64 m349;
          u64 l23 = m337;
          u64 l24 = (u64)((u64)a1 + 0xC);
          for (;;) {
           u64 v110 = At<u64>(frame, 0x18);
           Pair2 p15 = Fn_71001C6F2C(v110, l24);
           u64 r15 = p15.x;
           u64 y15 = p15.y;
           u64 v111 = At<u64>(frame, 0x10);
           u64 t121 = (u64)(v111 - 0xCull);
           At<u64>(frame, 0x10) = t121;
           if (v111 == 0xCull) {
            m348 = r15;
            m349 = y15;
            break;
           } else {
            u64 nl23 = r15;
            u64 nl24 = (u64)((u64)l24 + 0xC);
            l23 = nl23;
            l24 = nl24;
            continue;
           }
          }
          m367 = m348;
          m368 = m349;
         } else {
          m367 = m337;
          m368 = m338;
         }
         u64 v112 = At<u64>(a1, 0x618);
         At<u64>(a1, 0x620) = v112;
         u32 v113 = (u32)At<u8>(a1, 0x4);
         if (v113 != 0) {
          m439 = m367;
          m440 = m368;
          goto tail11;
         } else {
          m391 = m367;
          m392 = m368;
          goto tail12;
         }
        } else {
         m391 = l15;
         m392 = l16;
         goto tail12;
        }
        tail12:;
        {
         u64 v114 = (u64)(s32)At<u32>(a1, 0x8);
         u64 t122 = (u64)((u64)((u64)a1 + 0xC) + (u64)(s64)(s32)(u32)v114 * (u64)(s64)(s32)0xCu);
         u32 v115 = At<u32>((void*)l17, 0x8);
         u64 v116 = At<u64>((void*)l17, 0x0);
         At<u32>((void*)t122, 0x8) = v115;
         At<u64>((void*)t122, 0x0) = v116;
         u32 v117 = At<u32>(a1, 0x8);
         u32 t123 = (u32)(v117 + 0x1u);
         At<u32>(a1, 0x8) = t123;
         m415 = m391;
         m416 = m392;
        }
        m487 = m415;
        m488 = m416;
        goto tail14;
       }
       tail11:;
       {
        u32 v118 = At<u32>(a1, 0x610);
        u32 v119 = At<u32>(a1, 0x614);
        u32 m469;
        u64 m463;
        u64 m464;
        if ((s32)v118 >= (s32)v119) {
         u64 v120 = At<u64>(frame, 0x18);
         u32 t124 = (u32)(v119 << 1);
         u32 t125 = (u32)((v119 == 0x0u) ? 0x4u : t124);
         u64 t126 = (u64)(s32)t125;
         Pair2 p16 = Fn_ReservePacked12HeapArray(v120, t126);
         u64 r16 = p16.x;
         u64 y16 = p16.y;
         u32 v121 = At<u32>((void*)v120, 0x0);
         m469 = v121;
         m463 = r16;
         m464 = y16;
        } else {
         m469 = v118;
         m463 = m439;
         m464 = m440;
        }
        u64 v122 = At<u64>(a1, 0x618);
        u32 t127 = (u32)(m469 + 0x1u);
        At<u32>(a1, 0x610) = t127;
        u32 v123 = At<u32>((void*)l17, 0x8);
        u64 t128 = (u64)(v122 + (u64)(s64)(s32)m469 * (u64)(s64)(s32)0xCu);
        u64 v124 = At<u64>((void*)l17, 0x0);
        At<u32>((void*)t128, 0x8) = v123;
        At<u64>((void*)t128, 0x0) = v124;
        u64 v125 = At<u64>(a1, 0x618);
        At<u64>(a1, 0x620) = v125;
        m487 = m463;
        m488 = m464;
       }
       tail14:;
       u32 v126 = At<u32>(a1, 0x0);
       u32 t129 = (u32)(v126 + 0x1u);
       At<u32>(a1, 0x0) = t129;
       u64 v127 = self->mUnk620;
       u64 v128 = (u64)(s32)self->mUnk00;
       u64 t130 = (u64)(v127 + (u64)(s64)(s32)(u32)v128 * (u64)(s64)(s32)0xCu);
       u64 m499;
       u64 m500;
       if ((u8*)l17 == (u8*)t130) {
        m499 = v128;
        m500 = v127;
       } else {
        u64 m495;
        u64 m496;
        if ((u8*)((u64)l17 + 0xC) == (u8*)t130) {
         m495 = v128;
         m496 = v127;
        } else {
         u32 t131 = (u32)((u32)v128 - 0x1u);
         u64 t132 = (u64)(v127 + (u64)(s64)(s32)t131 * (u64)(s64)(s32)0xCu);
         u64 v129 = At<u64>((void*)t132, 0x0);
         u32 v130 = At<u32>((void*)t132, 0x8);
         At<u32>((void*)l17, 0x8) = v130;
         At<u64>((void*)l17, 0x0) = v129;
         u32 v131 = self->mUnk00;
         u64 v132 = self->mUnk620;
         m495 = (u64)v131;
         m496 = v132;
        }
        u32 v133 = (u32)self->mUnk04;
        u32 t133 = (u32)((u32)m495 - 0x1u);
        self->mUnk00 = t133;
        u64 t134 = (u64)((v133 == 0x0u) ? 0x8ull : 0x610ull);
        u64 t135 = (u64)(self) + t134;
        u32 v134 = At<u32>((void*)t135, 0x0);
        u32 t136 = (u32)(v134 - 0x1u);
        u64 t137 = (u64)(self) + t134;
        At<u32>((void*)t137, 0x0) = t136;
        m499 = (u64)t133;
        m500 = m496;
       }
       m524 = m499;
       m525 = m500;
       m523 = l17;
       m517 = m487;
       m518 = m488;
       goto tail15;
      }
      tail10:;
      {
       m524 = l18;
       m525 = l19;
       m523 = (u64)((u64)l17 + 0xC);
       m517 = l15;
       m518 = l16;
      }
      tail15:;
      u64 t138 = (u64)(m525 + (u64)(s64)(s32)(u32)m524 * (u64)(s64)(s32)0xCu);
      if ((u8*)m523 == (u8*)t138) {
       break;
      } else {
       u64 nl15 = m517;
       u64 nl16 = m518;
       u64 nl17 = m523;
       u64 nl18 = m524;
       u64 nl19 = m525;
       l15 = nl15;
       l16 = nl16;
       l17 = nl17;
       l18 = nl18;
       l19 = nl19;
       continue;
      }
     }
    }
   }
   u64 v135 = At<u64>(frame, 0x20);
   if ((u8*)((u64)l2 + 0x10) != (u8*)v135) {
    l2 = (u64)((u64)l2 + 0x10);
    continue;
   } else {
    break;
   }
  }
 }
}

