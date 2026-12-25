// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE8FC __asm__("g_71013BE8FC");
extern const f32 G_71013BE988 __asm__("g_71013BE988");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BE9B4 __asm__("g_71013BE9B4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BEC3C __asm__("g_71013BEC3C");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF7C __asm__("g_71013BEF7C");
extern u8 G_71013BF3B8[] __asm__("g_71013BF3B8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71019D9404 __asm__("g_71019D9404");
extern u32 G_71019D9408 __asm__("g_71019D9408");
extern u32 G_71019D940C __asm__("g_71019D940C");
extern u32 G_71019D9410 __asm__("g_71019D9410");
void Fn_710019B4C0(void*, void*) __asm__("Fn_710019B4C0");
void Fn_710019B6E4(void*, void*, void*, f32) __asm__("Fn_710019B6E4");
u64 Fn_710027E390(u64, void*) __asm__("Fn_710027E390");
f32 Fn_710060A8B0(f32, f32, f32) __asm__("Fn_710060A8B0");
f32 Fn_710060ADB0(f32, f32, f32) __asm__("Fn_710060ADB0");
Result Fn_AttachMatrix2FB44C(void*, void*, u64) __asm__("_Z18AttachMatrix2FB44CP10Self2FB44CP11EntityWorldb");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
f32 Fn_acosf(f32) __asm__("acosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2F9D40 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x8];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x110];
 f32 mUnk148;  // 0x148
 u8 mPad14C[0x120];
 u32 mUnk26C;  // 0x26C
 u8 mPad270[0xD4];
 u8 mUnk344;  // 0x344
 u8 mUnk345;  // 0x345
 u8 mPad346[0x10E];
 u8 mUnk454;  // 0x454
 u8 mPad455[0xB];
 u8 mUnk460;  // 0x460
 u8 mPad461[0x3];
 u8 mUnk464;  // 0x464
 u8 mPad465[0x3];
 f32 mUnk468;  // 0x468
 f32 mUnk46C;  // 0x46C
 u8 mPad470[0x28];
 f32 mUnk498;  // 0x498
 u8 mPad49C[0xC];
 f32 mUnk4A8;  // 0x4A8
 u8 mPad4AC[0xC];
 f32 mUnk4B8;  // 0x4B8
 u8 mPad4BC[0x34];
 f32 mUnk4F0;  // 0x4F0
 f32 mUnk4F4;  // 0x4F4
 f32 mUnk4F8;  // 0x4F8
 f32 mUnk4FC;  // 0x4FC
 u8 mPad500[0x8];
 f32 mUnk508;  // 0x508
 f32 mUnk50C;  // 0x50C
 u8 mPad510[0x8];
 u32 mUnk518;  // 0x518
 u8 mPad51C[0x64];
 u64 mUnk580;  // 0x580
 u64 mUnk588;  // 0x588
 u8 mPad590[0x10];
 u8 mUnk5A0;  // 0x5A0
 u8 mPad5A1[0x1];
 u8 mUnk5A2;  // 0x5A2
 u8 mPad5A3[0x39];
 u32 mUnk5DC;  // 0x5DC
 u8 mPad5E0[0x8];
 f32 mUnk5E8;  // 0x5E8
 u8 mPad5EC[0x4];
 u8 mUnk5F0;  // 0x5F0
 u8 mUnk5F1;  // 0x5F1
 u8 mUnk5F2;  // 0x5F2
 u8 mPad5F3[0x1];
 u32 mUnk5F4;  // 0x5F4
 u32 mUnk5F8;  // 0x5F8
 u8 mPad5FC[0x11C];
 f32 mUnk718;  // 0x718
};

void Init2F9D40(Obj2F9D40* self, u8* a1, f32 f0);

// 0x71002F9D40
void Init2F9D40(Obj2F9D40* self, u8* a1, f32 f0) {
 alignas(8) u8 loc8[0x48];
 self->mUnk5A0 = 0x0;
 new ((loc8 + 0x0)) Result(Fn_AttachMatrix2FB44C(self, a1, 0x1));
 Fn_memcpy((u8*)self + 0x48C, (u64)(u64)(loc8 + 0x0), 0x30);
 u64 v0 = self->mUnk580;
 f32 v1 = self->mUnk498;
 f32 v2 = self->mUnk4A8;
 f32 v3 = self->mUnk4B8;
 u64 t0 = (u64)((v0 == (u64)((u64)self + 0x51C)) ? (u64)((u64)self + 0x57C) : v0);
 u64 t1 = (u64)(t0 - 0xCull);
 self->mUnk580 = t1;
 u32 v4 = self->mUnk518;
 At<f32>((void*)t0, -0xC) = v1;
 At<f32>((void*)t0, -0x8) = v2;
 At<f32>((void*)t0, -0x4) = v3;
 if (v4 != 0x8u) {
  u32 v5 = self->mUnk518;  // cold
  u32 t2 = (u32)(v5 + 0x1u);  // cold
  self->mUnk518 = t2;  // cold
 } else {
  u64 v6 = self->mUnk580;
  self->mUnk588 = v6;
 }
 u64 v7 = self->mUnk20;
 u64 v8 = At<u64>((void*)v7, 0xF0);
 u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
 u64 m3;
 u64 m8;
 if ((u32)v9 == 0) {
  m3 = v8;
  goto tail0;
 }
 {
  u64 t3 = (u64)(v9 << 2);
  u64 l0 = v8;
  u64 l1 = t3;
  for (;;) {
   u32 v10 = At<u32>((void*)l0, 0x0);
   if (v10 == 0xA6893ABu) {
    m3 = l0;
    goto tail0;
   } else {
    u64 t4 = (u64)(l1 - 0x4ull);
    if (l1 != 0x4ull) {
     u64 nl0 = (u64)((u64)l0 + 0x4);
     u64 nl1 = t4;
     l0 = nl0;
     l1 = nl1;
     continue;
    } else {
     break;
    }
   }
  }
  m8 = (u64)(u64)G_71013CE3C0;
  goto tail1;
 }
 tail0:;
 {
  u64 t5 = (u64)&((f32*)(v8))[v9];
  u64 m4;
  if ((u8*)m3 == (u8*)t5) {
   m4 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v11 = At<u64>((void*)v7, 0xB0);
   u64 t6 = (u64)(m3 - v8);
   u64 t7 = (u64)(v11 + t6);
   m4 = t7;
  }
  m8 = m4;
 }
 tail1:;
 u32 v12 = At<u32>((void*)m8, 0x0);
 void* m126;
 if ((u32)(v12 + 0x1u) == 0) {
  m126 = a1;
 } else {
  u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
  u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
  u64 v13 = At<u64>((void*)t10, 0x0);
  if (!(v13 == 0)) {
   u32 v14 = At<u32>((void*)v13, 0x18);
   if (!(v14 != v12)) {
    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
    u32 t11 = (u32)(v15 & 0x6u);
    if (!(t11 != 0x2u)) {
     u64 v16 = At<u64>((void*)v13, 0x0);
     u64 v17 = At<u64>((void*)v16, 0x10);
     u64 r2 = ((u64 (*)(u64, f32, f32, f32))v17)(v13, v1, v2, v3);
     if (!((u32)r2 != 0xA6893ABu)) {
      u64 v18 = At<u64>((void*)v13, 0x0);
      u64 v19 = At<u64>((void*)v18, 0x10);
      u64 r3 = ((u64 (*)(u64))v19)(v13);
      if (!((u32)r3 != 0xA6893ABu)) {
       u64 v20 = self->mUnk20;
       u64 v21 = At<u64>((void*)v20, 0xF0);
       u64 v22 = (u64)(s32)At<u32>((void*)v20, 0xE8);
       u64 m14;
       u64 m19;
       if ((u32)v22 == 0) {
        m14 = v21;
        goto tail2;
       }
       {
        u64 t12 = (u64)(v22 << 2);
        u64 l2 = v21;
        u64 l3 = t12;
        for (;;) {
         u32 v23 = At<u32>((void*)l2, 0x0);
         if (v23 == 0xAC126D56u) {
          m14 = l2;
          goto tail2;
         } else {
          u64 t13 = (u64)(l3 - 0x4ull);
          if (l3 != 0x4ull) {
           u64 nl2 = (u64)((u64)l2 + 0x4);
           u64 nl3 = t13;
           l2 = nl2;
           l3 = nl3;
           continue;
          } else {
           break;
          }
         }
        }
        m19 = (u64)(u64)G_71013CE3C0;
        goto tail3;
       }
       tail2:;
       {
        u64 t14 = (u64)&((f32*)(v21))[v22];
        u64 m15;
        if ((u8*)m14 == (u8*)t14) {
         m15 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
         u64 v24 = At<u64>((void*)v20, 0xB0);
         u64 t15 = (u64)(m14 - v21);
         u64 t16 = (u64)(v24 + t15);
         m15 = t16;
        }
        m19 = m15;
       }
       tail3:;
       f32 v25 = self->mUnk498;
       f32 v26 = self->mUnk4A8;
       f32 v27 = self->mUnk4B8;
       u32 v28 = At<u32>((void*)m19, 0x0);
       u32 m37;
       if ((u32)(v28 + 0x1u) == 0) {
        goto tail4;
       }
       {
        u64 t17 = (u64)((u64)v28 & 0x1FFFFull);
        u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
        u64 v29 = At<u64>((void*)t19, 0x0);
        if (v29 == 0) {
         goto tail4;
        }
        u32 v30 = At<u32>((void*)v29, 0x18);
        if (v30 != v28) {
         goto tail4;
        }
        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
        u32 t20 = (u32)(v31 & 0x6u);
        if (t20 != 0x2u) {
         goto tail4;
        }
        u64 v32 = At<u64>((void*)v29, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x10);
        u64 r4 = ((u64 (*)(u64))v33)(v29);
        if ((u32)r4 != 0xAC126D56u) {
         goto tail4;
        }
        u64 v34 = At<u64>((void*)v29, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x10);
        u64 r5 = ((u64 (*)(u64))v35)(v29);
        if ((u32)r5 != 0xAC126D56u) {
         goto tail4;
        }
        u32 v36 = At<u32>((void*)v29, 0x138);
        u32 t21 = (u32)(((s32)v36 > (s32)0x0u) ? 1 : 0);
        m37 = t21;
        goto tail6;
       }
       tail4:;
       {
        m37 = 0x0;
       }
       tail6:;
       u32 v37 = (u32)At<u8>((void*)v13, 0x5BB);
       u32 v38 = (u32)At<u8>(self, 0x501);
       u32 v39 = (u32)At<u8>(self, 0x500);
       u32 t22 = (u32)((v37 == 0x0u) ? m37 : 0x0u + 1);
       u32 t23 = (u32)(t22 ^ 0x1u);
       if (v38 != t23) {
        At<u32>(self, 0x504) = 0x0;
       }
       At<u8>(self, 0x501) = (u8)t23;
       u32 t24 = (u32)((v39 != 0x0u) ? t23 : 0x0u + 1);
       u32 m45;
       u32 m44;
       if (((t24 >> 0) & 1) == 0) {
        f32 v40 = self->mUnk50C;  // cold
        At<u16>(self, 0x500) = 0x0;  // cold
        At<u32>(self, 0x504) = 0x0;  // cold
        f32 r6 = Fn_710060ADB0(0.0f, v40, 1.5f);  // cold
        f32 t25 = 1.0f - r6;  // cold
        f32 t26 = -1.0f - t25;  // cold
        f32 t27 = (t26 >= 0.0f) ? -1.0f : t25;  // cold
        f32 t28 = t27 + -1.0f;  // cold
        f32 t29 = (t28 >= 0.0f) ? 1.0f : t27;  // cold
        f32 r7 = Fn_acosf(t29);  // cold
        u32 v41 = (u32)At<u8>(self, 0x500);  // cold
        f32 v42 = G_71013BE9B0;  // cold
        f32 t30 = r7 / v42;  // cold
        u32 v43 = (u32)At<u8>(self, 0x501);  // cold
        f32 t31 = t30 * 1.5f;  // cold
        self->mUnk50C = t31;  // cold
        m45 = v41;  // cold
        m44 = v43;  // cold
       } else {
        m45 = v39;
        m44 = t23;
       }
       u32 m49;
       if (m45 != m44) {
        f32 v44 = At<f32>(self, 0x504);
        f32 t32 = v44 + f0;
        f32 v45 = self->mUnk508;
        At<f32>(self, 0x504) = t32;
        u32 m46;
        if (!(t32 >= v45)) {
         m46 = m45;
        } else {
         At<u8>(self, 0x500) = (u8)m44;
         At<u32>(self, 0x504) = 0x0;
         m46 = m44;
        }
        m49 = m46;
       } else {
        m49 = m44;
       }
       if (v39 != 0) {
        goto tail7;
       }
       {
        if (m49 != 0) {
         f32 v46 = self->mUnk50C;
         f32 r8 = Fn_710060A8B0(0.0f, v46, 1.5f);
         f32 t33 = r8 + -0.5f;
         f32 t34 = t33 + t33;
         f32 t35 = -1.0f - t34;
         f32 t36 = (t35 >= 0.0f) ? -1.0f : t34;
         f32 t37 = t36 + -1.0f;
         f32 t38 = (t37 >= 0.0f) ? 1.0f : t36;
         f32 r9 = Fn_acosf(t38);
         f32 v47 = G_71013BEB2C;
         f32 t39 = r9 / v47;
         f32 t40 = t39 + 1.0f;
         f32 t41 = t40 * 1.5f;
         self->mUnk50C = t41;
         goto tail8;
        } else {
         goto tail7;
        }
        tail8:;
        {
         f32 v48 = self->mUnk4F8;
         f32 t42 = v26 - v48;
         if (!(!(t42 <= 0.0f))) {
          f32 v49 = self->mUnk50C;
          f32 t43 = v49 + f0;
          f32 t44 = t43 + -1.5f;
          f32 t45 = (t44 >= 0.0f) ? 1.5f : t43;
          self->mUnk50C = t45;
         }
        }
        goto tail10;
       }
       tail7:;
       {
        f32 m64;
        if (m49 == 0) {
         f32 v50 = self->mUnk50C;
         f32 t46 = __builtin_elementwise_fma(f0, -4.0f, v50);
         f32 t47 = (t46 >= 0.0f) ? t46 : 0.0f;
         m64 = t47;
         goto tail11;
        }
        {
         f32 v51 = self->mUnk4F8;
         f32 t48 = v26 - v51;
         if (!(!(t48 <= 0.0f))) {
          f32 v52 = self->mUnk50C;
          f32 t49 = v52 + f0;
          f32 t50 = t49 + -1.5f;
          f32 t51 = (t50 >= 0.0f) ? 1.5f : t49;
          m64 = t51;
          goto tail11;
         }
         goto tail12;
        }
        tail11:;
        {
         self->mUnk50C = m64;
        }
        tail12:;
       }
       tail10:;
       self->mUnk4F4 = v25;
       self->mUnk4F8 = v26;
       self->mUnk4FC = v27;
      }
     }
    }
   }
  }
  m126 = a1;
 }
 u32 v53 = (u32)At<u8>(self, 0x500);
 u32 v54 = (u32)At<u8>(self, 0x501);
 u32 m132;
 if (v53 != v54) {
  f32 v55 = At<f32>(self, 0x504);
  f32 t52 = v55 + f0;
  f32 v56 = self->mUnk508;
  At<f32>(self, 0x504) = t52;
  u32 m129;
  if (!(t52 >= v56)) {
   m129 = v53;
  } else {
   At<u8>(self, 0x500) = (u8)v54;
   At<u32>(self, 0x504) = 0x0;
   m129 = v54;
  }
  m132 = m129;
 } else {
  m132 = v53;
 }
 f32 v57 = self->mUnk50C;
 f32 t53 = 0.0f - v57;
 f32 t54 = (t53 >= 0.0f) ? 0.0f : v57;
 f32 t55 = t54 + -1.5f;
 f32 t56 = t54 / 1.5f;
 f32 t57 = (t55 >= 0.0f) ? 1.0f : t56;
 f32 m141;
 f32 m142;
 f32 m143;
 f32 m144;
 if (m132 == 0) {
  f32 v58 = G_71013BED30;
  f32 v59 = G_71013BE9B0;
  f32 t58 = __builtin_elementwise_fma(-(t57), v59, v59);
  f32 t59 = __builtin_fabsf(t58);
  f32 m133;
  if (t59 <= v58) {
   m133 = t58;
  } else {
   f32 v60 = G_71013BEE04;
   f32 v61 = G_71013BEC34;
   f32 t60 = t58 * v60;
   f32 t61 = __builtin_bit_cast(f32, (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60));
   f32 t62 = (f32)__builtin_bit_cast(s32, t61);
   f32 t63 = __builtin_elementwise_fma(t62, v61, t58);
   f32 t64 = t63 + v61;
   f32 v62 = G_71013BE478;
   f32 v63 = G_71013BEB2C;
   f32 t65 = t63 + v62;
   f32 t66 = t63 + v63;
   f32 t67 = v63 - t63;
   f32 t68 = (t67 >= 0.0f) ? t65 : t63;
   f32 t69 = (t66 >= 0.0f) ? t64 : t68;
   m133 = t69;
  }
  f32 t70 = m133 * m133;
  f32 v64 = G_71013BEC3C;
  f32 t71 = m133 * v64;
  f32 t72 = m133 * t70;
  f32 v65 = G_71013BEF7C;
  f32 t73 = __builtin_elementwise_fma(t72, v65, t71);
  f32 t74 = t70 * t72;
  f32 v66 = G_71013BE8FC;
  f32 t75 = __builtin_elementwise_fma(t74, v66, t73);
  f32 t76 = t70 * t74;
  f32 v67 = G_71013BE9B4;
  f32 t77 = __builtin_elementwise_fma(t76, v67, t75);
  f32 t78 = 1.0f - t77;
  m141 = t78;
  m142 = v67;
  m143 = t75;
  m144 = v66;
 } else {
  f32 v68 = G_71013BED30;
  f32 v69 = G_71013BE8F4;
  f32 t79 = __builtin_elementwise_fma(t57, v68, v69);
  f32 t80 = __builtin_fabsf(t79);
  f32 m137;
  if (t80 <= v68) {
   m137 = t79;
  } else {
   f32 v70 = G_71013BEE04;
   f32 v71 = G_71013BEC34;
   f32 t81 = t79 * v70;
   f32 t82 = __builtin_bit_cast(f32, (u32)(t81 != t81 ? 0 : t81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t81));
   f32 t83 = (f32)__builtin_bit_cast(s32, t82);
   f32 t84 = __builtin_elementwise_fma(t83, v71, t79);
   f32 t85 = t84 + v71;
   f32 v72 = G_71013BE478;
   f32 v73 = G_71013BEB2C;
   f32 t86 = t84 + v72;
   f32 t87 = t84 + v73;
   f32 t88 = v73 - t84;
   f32 t89 = (t88 >= 0.0f) ? t86 : t84;
   f32 t90 = (t87 >= 0.0f) ? t85 : t89;
   m137 = t90;
  }
  f32 t91 = m137 * m137;
  f32 v74 = G_71013BEC3C;
  f32 t92 = m137 * v74;
  f32 t93 = m137 * t91;
  f32 v75 = G_71013BEF7C;
  f32 t94 = __builtin_elementwise_fma(t93, v75, t92);
  f32 t95 = t91 * t93;
  f32 v76 = G_71013BE8FC;
  f32 t96 = __builtin_elementwise_fma(t95, v76, t94);
  f32 t97 = t91 * t95;
  f32 v77 = G_71013BE9B4;
  f32 t98 = __builtin_elementwise_fma(t97, v77, t96);
  [[gnu::nodebug]] f32 t99 = __builtin_elementwise_fma(t98, 0.5f, 0.5f);
  m141 = t99;
  m142 = 0.5f;
  m143 = t96;
  m144 = v76;
 }
 u64 v78 = self->mUnk20;
 self->mUnk4F0 = m141;
 u64 v79 = At<u64>((void*)v78, 0xF0);
 u64 v80 = (u64)(s32)At<u32>((void*)v78, 0xE8);
 u64 m148;
 u64 m154;
 if ((u32)v80 == 0) {
  m148 = v79;
  goto tail13;
 }
 {
  u64 t100 = (u64)(v80 << 2);
  u64 l4 = v79;
  u64 l5 = t100;
  for (;;) {
   u32 v81 = At<u32>((void*)l4, 0x0);
   if (v81 == 0x9007569Fu) {
    m148 = l4;
    goto tail13;
   } else {
    u64 t101 = (u64)(l5 - 0x4ull);
    if (l5 != 0x4ull) {
     u64 nl4 = (u64)((u64)l4 + 0x4);
     u64 nl5 = t101;
     l4 = nl4;
     l5 = nl5;
     continue;
    } else {
     break;
    }
   }
  }
  m154 = (u64)(u64)G_71013CE3C0;
  goto tail14;
 }
 tail13:;
 {
  u64 t102 = (u64)&((f32*)(v79))[v80];
  u64 m150;
  if ((u8*)m148 == (u8*)t102) {
   m150 = (u64)(u64)G_71013CE3C0;  // cold
  } else {
   u64 v82 = At<u64>((void*)v78, 0xB0);
   u64 t103 = (u64)(m148 - v79);
   u64 t104 = (u64)(v82 + t103);
   m150 = t104;
  }
  m154 = m150;
 }
 tail14:;
 u32 v83 = At<u32>((void*)m154, 0x0);
 if ((u32)(v83 + 0x1u) == 0) {
  goto tail15;
 }
 {
  u64 t105 = (u64)((u64)v83 & 0x1FFFFull);
  u64 t106 = (u64)((u64)(u64)m126 + (t105 << 4));
  u64 t107 = (u64)((u8*)t106) + 0x570160ull;
  u64 v84 = At<u64>((void*)t107, 0x0);
  if (v84 == 0) {
   goto tail15;
  }
  u32 v85 = At<u32>((void*)v84, 0x18);
  if (v85 != v83) {
   goto tail15;
  }
  {
   u32 v86 = (u32)At<u8>((void*)v84, 0x1C);
   u32 t108 = (u32)(v86 & 0x6u);
   if (t108 != 0x2u) {
    goto tail15;
   }
   u64 v87 = At<u64>((void*)v84, 0x0);
   u64 v88 = At<u64>((void*)v87, 0x10);
   u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v88)(v84, m141, m142, m143, m144, JUNK_S(4));
   if ((u32)r10 != 0x9007569Fu) {
    goto tail15;
   }
   u64 v89 = At<u64>((void*)v84, 0x0);
   u64 v90 = At<u64>((void*)v89, 0x10);
   u64 r11 = ((u64 (*)(u64))v90)(v84);
   if ((u32)r11 != 0x9007569Fu) {
    goto tail15;
   }
   u64 t109 = (u64)((u8*)v84) + 0x266Cull;
   u32 v91 = (u32)At<u8>((void*)t109, 0x0);
   if (v91 == 0) {
    goto tail15;
   }
   u32 v92 = At<u32>((void*)v84, 0xF50);
   u32 t110 = (u32)(v92 - 0x1u);
   if (!(t110 <= 0x1u)) {
    goto tail15;
   }
   f32 v93 = self->mUnk148;
   u32 v94 = (u32)At<u8>(self, 0x710);
   if (v93 > 2.5f) {
    goto tail18;
   } else {
    if (v94 != 0) {
     goto tail15;
    } else {
     goto tail18;
    }
   }
   tail18:;
   {
    u32 v95 = (u32)At<u8>(self, 0x711);
    u32 t111 = (u32)((v93 > 2.5f) ? 1 : 0);
    if (v95 != t111) {
     At<u32>(self, 0x714) = 0x0;  // cold
    }
    At<u8>(self, 0x711) = (u8)t111;
    if (!(v94 == t111)) {
     f32 v96 = At<f32>(self, 0x714);
     f32 t112 = v96 + f0;
     f32 v97 = self->mUnk718;
     At<f32>(self, 0x714) = t112;
     if (!(!(t112 >= v97))) {
      At<u8>(self, 0x710) = (u8)t111;
      goto tail17;
     }
    }
   }
   goto tail20;
  }
  tail17:;
  {
   At<u32>(self, 0x714) = 0x0;
  }
  tail20:;
  goto tail21;
 }
 tail15:;
 {
  At<u16>(self, 0x710) = 0x0;
  At<u32>(self, 0x714) = 0x0;
 }
 tail21:;
 u32 v98 = (u32)self->mUnk5F0;
 if (!(v98 > 0x3u)) {
  switch (v98) {
  case 0:
   {
    u32 v99 = self->mUnk5F8;
    if (!((s32)v99 > (s32)0x0u)) {
     u32 v100 = self->mUnk5F4;
     if (!((s32)v100 > (s32)0x0u)) {
      u64 v101 = At<u64>((void*)m126, 0x6F0268);
      u64 v102 = At<u64>((void*)v101, 0x20);
      if (!(v102 == 0)) {
       u64 v103 = At<u64>((void*)v102, 0xF0);
       u64 v104 = (u64)(s32)At<u32>((void*)v102, 0xE8);
       u64 m199;
       u64 m204;
       if ((u32)v104 == 0) {
        m199 = v103;
        goto tail22;
       }
       {
        u64 t113 = (u64)(v104 << 2);
        u64 l6 = v103;
        u64 l7 = t113;
        for (;;) {
         u32 v105 = At<u32>((void*)l6, 0x0);
         if (v105 == 0xF63D309Cu) {
          m199 = l6;
          goto tail22;
         } else {
          u64 t114 = (u64)(l7 - 0x4ull);
          if (l7 != 0x4ull) {
           u64 nl6 = (u64)((u64)l6 + 0x4);
           u64 nl7 = t114;
           l6 = nl6;
           l7 = nl7;
           continue;
          } else {
           break;
          }
         }
        }
        m204 = (u64)(u64)G_71013CE3C0;
        goto tail23;
       }
       tail22:;
       {
        u64 t115 = (u64)&((f32*)(v103))[v104];
        u64 m200;
        if ((u8*)m199 == (u8*)t115) {
         m200 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
         u64 v106 = At<u64>((void*)v102, 0xB0);
         u64 t116 = (u64)(m199 - v103);
         u64 t117 = (u64)(v106 + t116);
         m200 = t117;
        }
        m204 = m200;
       }
       tail23:;
       u32 v107 = At<u32>((void*)m204, 0x0);
       if (!((u32)(v107 + 0x1u) == 0)) {
        u64 t118 = (u64)((u64)v107 & 0x1FFFFull);
        u64 t120 = (u64)&((Elem10*)((u8*)m126 + 0x570160))[t118];
        u64 v108 = At<u64>((void*)t120, 0x0);
        if (!(v108 == 0)) {
         u32 v109 = At<u32>((void*)v108, 0x18);
         if (!(v109 != v107)) {
          u32 v110 = (u32)At<u8>((void*)v108, 0x1C);
          u32 t121 = (u32)(v110 & 0x6u);
          if (!(t121 != 0x2u)) {
           u64 v111 = At<u64>((void*)v108, 0x0);
           u64 v112 = At<u64>((void*)v111, 0x10);
           u64 r12 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v112)(v108, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
           if (!((u32)r12 != 0xF63D309Cu)) {
            u64 v113 = At<u64>((void*)v108, 0x0);
            u64 v114 = At<u64>((void*)v113, 0x10);
            u64 r13 = ((u64 (*)(u64))v114)(v108);
            if (!((u32)r13 != 0xF63D309Cu)) {
             u64 r14 = Fn_710027E390(v108, m126);
             if (!((((u32)r14 >> 0) & 1) == 0)) {
              u32 v115 = (u32)At<u8>((void*)v108, 0xDC);
              if (!(v115 == 0)) {
               u32 v116 = At<u32>((void*)v108, 0x138);
               if (!(v116 == 0)) {
                u32 v117 = At<u32>((void*)v108, 0xC8);
                if ((s32)v117 <= (s32)v116) {
                 goto tail24;
                }
                {
                 u32 v118 = At<u32>((void*)v108, 0xBC);
                 if ((u32)(v118 + 0x1u) != 0) {
                  goto tail25;
                 } else {
                  goto tail24;
                 }
                 tail25:;
                 {
                  u32 t122 = (u32)(v118 & 0x1FFFFu);
                  u64 t123 = (u64)(((u64)t122 & 0xFFFFFFFF) << 4);
                  u64 t124 = (u64)((u8*)m126 + 0x570160) + t123;
                  u64 v119 = At<u64>((void*)t124, 0x0);
                  if (!(v119 == 0)) {
                   u32 v120 = At<u32>((void*)v119, 0x18);
                   if (!(v120 != v118)) {
                    u32 v121 = (u32)At<u8>((void*)v119, 0x1C);
                    u32 t125 = (u32)(v121 & 0x6u);
                    if (!(t125 != 0x2u)) {
                     u64 v122 = At<u64>((void*)v119, 0x20);
                     if (!(v122 == 0)) {
                      u64 v123 = At<u64>((void*)m126, 0x6F0298);
                      u64 v124 = At<u64>((void*)v123, 0x8);
                      u64 v125 = At<u64>((void*)v124, 0x188);
                      u64 m208;
                      void* m210;
                      if (v125 != 0) {
                       m208 = v125;
                       goto tail27;
                      }
                      {
                       u64 v126 = At<u64>((void*)v124, 0x190);
                       if (v126 != 0) {
                        m208 = v126;
                        goto tail27;
                       }
                       m210 = (u8*)v124 + 0x8;
                       goto tail28;
                      }
                      tail27:;
                      {
                       m210 = (u8*)m208 + 0x18;
                      }
                      tail28:;
                      u32 v127 = (u32)At<u8>((void*)v122, 0x1C);
                      u32 t126 = (u32)(v127 & 0xF8u);
                      if (!(t126 != 0xD8u)) {
                       u32 v128 = At<u32>((void*)m210, 0x0);
                       u64 t127 = (u64)((u64)v128 & 0x1FFFFull);
                       f32 v129 = At<f32>((void*)v108, 0xA0);
                       f32 v130 = At<f32>((void*)v108, 0x98);
                       f32 v131 = At<f32>((void*)v108, 0x9C);
                       u64 t129 = (u64)&((Elem10*)((u8*)m126 + 0x570160))[t127];
                       u64 v132 = At<u64>((void*)t129, 0x0);
                       u64 v133 = At<u64>((void*)v132, 0x38);
                       f32 v134 = At<f32>((void*)v133, 0x1C);
                       f32 v135 = At<f32>((void*)v133, 0xC);
                       f32 v136 = At<f32>((void*)v133, 0x2C);
                       u64 v137 = self->mUnk30;
                       f32 t130 = v131 - v134;
                       f32 t131 = v130 - v135;
                       f32 t132 = v129 - v136;
                       f32 t133 = t130 * t130;
                       [[gnu::nodebug]] f32 t134 = __builtin_elementwise_fma(t131, t131, t133);
                       f32 v138 = At<f32>((void*)v137, 0x110);
                       [[gnu::nodebug]] f32 t135 = __builtin_elementwise_fma(t132, t132, t134);
                       f32 v139 = G_71013BE988;
                       [[gnu::nodebug]] f32 t136 = v138 * v139;
                       [[gnu::nodebug]] f32 t137 = t136 * t136;
                       if (!(!(t135 <= t137))) {
                        u32 v140 = At<u32>((void*)v122, 0x18);
                        u64 v141 = self->mUnk20;
                        self->mUnk5DC = v140;
                        u32 v142 = G_71019D9404;
                        u32 v143 = self->mUnk18;
                        u64 v144 = At<u64>((void*)v108, 0x98);
                        f32 v145 = At<f32>((void*)v108, 0xA0);
                        At<u32>(loc8, 0x0) = v143;
                        At<u64>(self, 0x5E0) = v144;
                        self->mUnk5E8 = v145;
                        self->mUnk5F0 = 0x1;
                        At<u8>(loc8, 0x34) = 0x1;
                        u64 v146 = At<u64>((void*)v141, 0x38);
                        Fn_memcpy((loc8 + 0x4), v146, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v147 = self->mUnk10;
                        u64 v148 = (u64)(s32)At<u32>((void*)v147, 0x30);
                        if (!((u32)v148 == 0)) {
                         u64 v149 = At<u64>((void*)v147, 0x38);
                         u64 t142 = (u64)(v148 << 6);
                         u64 l8 = v149;
                         u64 l9 = t142;
                         for (;;) {
                          u32 v150 = At<u32>((void*)l8, 0x0);
                          if (v150 == v142) {
                           Fn_FireConnection(self, m126, l8, (loc8 + 0x38), (loc8 + 0x0));
                          }
                          u64 t143 = (u64)(l9 - 0x40ull);
                          if (l9 != 0x40ull) {
                           u64 nl8 = (u64)((u64)l8 + 0x40);
                           u64 nl9 = t143;
                           l8 = nl8;
                           l9 = nl9;
                           continue;
                          } else {
                           break;
                          }
                         }
                        }
                        u64 v151 = At<u64>(loc8, 0x40);
                        u32 m217;
                        u32 t145 = __atomic_sub_fetch((u32*)((u8*)v151 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m217 = t145;
                        if (!((s32)m217 > (s32)0x0u)) {
                         u64 v152 = At<u64>(loc8, 0x40);
                         u64 v153 = At<u64>((void*)v152, 0x0);
                         u64 v154 = At<u64>((void*)v153, 0x8);
                         ((void (*)(u64))v154)(v152);
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                 goto tail29;
                }
                tail24:;
                {
                 u32 t148 = (u32)(v116 - 0x1u);
                 u64 v155 = At<u64>((void*)v108, 0x6D8);
                 u64 t149 = (u64)(v155 + (u64)(s64)(s32)t148 * (u64)(s64)(s32)0x2Cu);
                 u32 v156 = At<u32>((void*)t149, 0x8);
                 if (!((u32)(v156 + 0x1u) == 0)) {
                  u32 t150 = (u32)(v156 & 0x1FFFFu);
                  u64 t151 = (u64)(((u64)t150 & 0xFFFFFFFF) << 4);
                  u64 t152 = (u64)((u8*)m126 + 0x570160) + t151;
                  u64 v157 = At<u64>((void*)t152, 0x0);
                  if (!(v157 == 0)) {
                   u32 v158 = At<u32>((void*)v157, 0x18);
                   if (!(v158 != v156)) {
                    u32 v159 = (u32)At<u8>((void*)v157, 0x1C);
                    u32 t153 = (u32)(v159 & 0x6u);
                    if (!(t153 != 0x2u)) {
                     u64 v160 = At<u64>((void*)v157, 0x20);
                     if (!(v160 == 0)) {
                      u64 v161 = At<u64>((void*)m126, 0x6F0298);
                      u64 v162 = At<u64>((void*)v161, 0x8);
                      u64 v163 = At<u64>((void*)v162, 0x188);
                      u64 m240;
                      void* m242;
                      if (v163 != 0) {
                       m240 = v163;
                       goto tail30;
                      }
                      {
                       u64 v164 = At<u64>((void*)v162, 0x190);
                       if (v164 != 0) {
                        m240 = v164;
                        goto tail30;
                       }
                       m242 = (u8*)v162 + 0x8;
                       goto tail31;
                      }
                      tail30:;
                      {
                       m242 = (u8*)m240 + 0x18;
                      }
                      tail31:;
                      u32 v165 = (u32)At<u8>((void*)v160, 0x1C);
                      u32 t154 = (u32)(v165 & 0xF8u);
                      if (!(t154 != 0xD8u)) {
                       u32 v166 = At<u32>((void*)m242, 0x0);
                       u64 t155 = (u64)((u64)v166 & 0x1FFFFull);
                       f32 v167 = At<f32>((void*)v108, 0xA0);
                       f32 v168 = At<f32>((void*)v108, 0x98);
                       f32 v169 = At<f32>((void*)v108, 0x9C);
                       u64 t157 = (u64)&((Elem10*)((u8*)m126 + 0x570160))[t155];
                       u64 v170 = At<u64>((void*)t157, 0x0);
                       u64 v171 = At<u64>((void*)v170, 0x38);
                       f32 v172 = At<f32>((void*)v171, 0x1C);
                       f32 v173 = At<f32>((void*)v171, 0xC);
                       f32 v174 = At<f32>((void*)v171, 0x2C);
                       u64 v175 = self->mUnk30;
                       f32 t158 = v169 - v172;
                       f32 t159 = v168 - v173;
                       f32 t160 = v167 - v174;
                       [[gnu::nodebug]] f32 t161 = t158 * t158;
                       [[gnu::nodebug]] f32 t162 = __builtin_elementwise_fma(t159, t159, t161);
                       f32 v176 = At<f32>((void*)v175, 0x110);
                       [[gnu::nodebug]] f32 t163 = __builtin_elementwise_fma(t160, t160, t162);
                       f32 v177 = G_71013BE988;
                       [[gnu::nodebug]] f32 t164 = v176 * v177;
                       [[gnu::nodebug]] f32 t165 = t164 * t164;
                       if (!(!(t163 <= t165))) {
                        u32 v178 = At<u32>((void*)v160, 0x18);
                        u64 v179 = self->mUnk20;
                        self->mUnk5DC = v178;
                        u32 v180 = G_71019D9404;
                        u32 v181 = self->mUnk18;
                        u64 v182 = At<u64>((void*)v108, 0x98);
                        f32 v183 = At<f32>((void*)v108, 0xA0);
                        At<u32>(loc8, 0x0) = v181;
                        At<u64>(self, 0x5E0) = v182;
                        self->mUnk5E8 = v183;
                        self->mUnk5F0 = 0x1;
                        At<u8>(loc8, 0x34) = 0x1;
                        u64 v184 = At<u64>((void*)v179, 0x38);
                        Fn_memcpy((loc8 + 0x4), v184, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v185 = self->mUnk10;
                        u64 v186 = (u64)(s32)At<u32>((void*)v185, 0x30);
                        if (!((u32)v186 == 0)) {
                         u64 v187 = At<u64>((void*)v185, 0x38);
                         u64 t170 = (u64)(v186 << 6);
                         u64 l10 = v187;
                         u64 l11 = t170;
                         for (;;) {
                          u32 v188 = At<u32>((void*)l10, 0x0);
                          if (v188 == v180) {
                           Fn_FireConnection(self, m126, l10, (loc8 + 0x38), (loc8 + 0x0));
                          }
                          u64 t171 = (u64)(l11 - 0x40ull);
                          if (l11 != 0x40ull) {
                           u64 nl10 = (u64)((u64)l10 + 0x40);
                           u64 nl11 = t171;
                           l10 = nl10;
                           l11 = nl11;
                           continue;
                          } else {
                           break;
                          }
                         }
                        }
                        u64 v189 = At<u64>(loc8, 0x40);
                        u32 m249;
                        u32 t173 = __atomic_sub_fetch((u32*)((u8*)v189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m249 = t173;
                        if (!((s32)m249 > (s32)0x0u)) {
                         u64 v190 = At<u64>(loc8, 0x40);
                         u64 v191 = At<u64>((void*)v190, 0x0);
                         u64 v192 = At<u64>((void*)v191, 0x8);
                         ((void (*)(u64))v192)(v190);
                        }
                       }
                      }
                     }
                    }
                   }
                  }
                 }
                }
                tail29:;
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
     }
    }
   }
   break;
  case 2:
   {
    f32 v193 = At<f32>(self, 0x5EC);
    f32 t176 = v193 - f0;
    At<f32>(self, 0x5EC) = t176;
    if (!(!(t176 <= 0.0f))) {
     u64 v194 = self->mUnk20;
     self->mUnk5F0 = 0x0;
     u32 v195 = G_71019D9408;
     u32 v196 = self->mUnk18;
     At<u32>(loc8, 0x0) = v196;
     u64 v197 = At<u64>((void*)v194, 0x38);
     At<u8>(loc8, 0x34) = 0x1;
     Fn_memcpy((loc8 + 0x4), v197, 0x30);
     At<u64>(loc8, 0x38) = 0x0;
     At<void*>(loc8, 0x40) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v198 = self->mUnk10;
     u64 v199 = (u64)(s32)At<u32>((void*)v198, 0x30);
     if (!((u32)v199 == 0)) {
      u64 v200 = At<u64>((void*)v198, 0x38);
      u64 t181 = (u64)(v199 << 6);
      u64 l12 = v200;
      u64 l13 = t181;
      for (;;) {
       u32 v201 = At<u32>((void*)l12, 0x0);
       if (v201 == v195) {
        Fn_FireConnection(self, m126, l12, (loc8 + 0x38), (loc8 + 0x0));
       }
       u64 t182 = (u64)(l13 - 0x40ull);
       if (l13 != 0x40ull) {
        u64 nl12 = (u64)((u64)l12 + 0x40);
        u64 nl13 = t182;
        l12 = nl12;
        l13 = nl13;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v202 = At<u64>(loc8, 0x40);
     u32 m308;
     u32 t184 = __atomic_sub_fetch((u32*)((u8*)v202 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m308 = t184;
     if (!((s32)m308 > (s32)0x0u)) {
      u64 v203 = At<u64>(loc8, 0x40);
      u64 v204 = At<u64>((void*)v203, 0x0);
      u64 v205 = At<u64>((void*)v204, 0x8);
      ((void (*)(u64))v205)(v203);
     }
    }
   }
   break;
  case 3:
   {
    u64 v206 = At<u64>((void*)m126, 0x6F0268);
    u64 v207 = At<u64>((void*)v206, 0x20);
    if (!(v207 == 0)) {
     u64 v208 = At<u64>((void*)v207, 0xF0);
     u64 v209 = (u64)(s32)At<u32>((void*)v207, 0xE8);
     u64 m312;
     u64 m317;
     if ((u32)v209 == 0) {
      m312 = v208;
      goto tail32;
     }
     {
      u64 t187 = (u64)(v209 << 2);
      u64 l14 = v208;
      u64 l15 = t187;
      for (;;) {
       u32 v210 = At<u32>((void*)l14, 0x0);
       if (v210 == 0xF63D309Cu) {
        m312 = l14;
        goto tail32;
       } else {
        u64 t188 = (u64)(l15 - 0x4ull);
        if (l15 != 0x4ull) {
         u64 nl14 = (u64)((u64)l14 + 0x4);
         u64 nl15 = t188;
         l14 = nl14;
         l15 = nl15;
         continue;
        } else {
         break;
        }
       }
      }
      m317 = (u64)(u64)G_71013CE3C0;
      goto tail33;
     }
     tail32:;
     {
      u64 t189 = (u64)&((f32*)(v208))[v209];
      u64 m313;
      if ((u8*)m312 == (u8*)t189) {
       m313 = (u64)(u64)G_71013CE3C0;  // cold
      } else {
       u64 v211 = At<u64>((void*)v207, 0xB0);
       u64 t190 = (u64)(m312 - v208);
       u64 t191 = (u64)(v211 + t190);
       m313 = t191;
      }
      m317 = m313;
     }
     tail33:;
     u32 v212 = At<u32>((void*)m317, 0x0);
     if (!((u32)(v212 + 0x1u) == 0)) {
      u64 t192 = (u64)((u64)v212 & 0x1FFFFull);
      u64 t193 = (u64)((u64)(u64)m126 + (t192 << 4));
      u64 t194 = (u64)((u8*)t193) + 0x570160ull;
      u64 v213 = At<u64>((void*)t194, 0x0);
      if (!(v213 == 0)) {
       u32 v214 = At<u32>((void*)v213, 0x18);
       if (!(v214 != v212)) {
        u32 v215 = (u32)At<u8>((void*)v213, 0x1C);
        u32 t195 = (u32)(v215 & 0x6u);
        if (!(t195 != 0x2u)) {
         u64 v216 = At<u64>((void*)v213, 0x0);
         u64 v217 = At<u64>((void*)v216, 0x10);
         u64 r24 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v217)(v213, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
         if (!((u32)r24 != 0xF63D309Cu)) {
          u64 v218 = At<u64>((void*)v213, 0x0);
          u64 v219 = At<u64>((void*)v218, 0x10);
          u64 r25 = ((u64 (*)(u64))v219)(v213);
          if (!((u32)r25 != 0xF63D309Cu)) {
           u64 r26 = Fn_710027E390(v213, m126);
           if (!((((u32)r26 >> 0) & 1) != 0)) {
            self->mUnk5F0 = 0x0;
            At<u32>(self, 0x5EC) = 0x0;
           }
          }
         }
        }
       }
      }
     }
    }
   }
   break;
  case 1:
   {
    u32 v220 = (u32)self->mUnk345;
    u32 v221 = (u32)self->mUnk344;
    u32 t196 = (u32)(v220 | v221);
    if (t196 == 0) {
     u64 v222 = self->mUnk20;
     self->mUnk5F0 = 0x0;
     u32 v223 = G_71019D9408;
     At<u32>(self, 0x5EC) = 0x0;
     u32 v224 = self->mUnk18;
     At<u32>(loc8, 0x0) = v224;
     u64 v225 = At<u64>((void*)v222, 0x38);
     At<u8>(loc8, 0x34) = 0x1;
     Fn_memcpy((loc8 + 0x4), v225, 0x30);
     At<u64>(loc8, 0x38) = 0x0;
     At<void*>(loc8, 0x40) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v226 = self->mUnk10;
     u64 v227 = (u64)(s32)At<u32>((void*)v226, 0x30);
     if (!((u32)v227 == 0)) {
      u64 v228 = At<u64>((void*)v226, 0x38);
      u64 t201 = (u64)(v227 << 6);
      u64 l16 = v228;
      u64 l17 = t201;
      for (;;) {
       u32 v229 = At<u32>((void*)l16, 0x0);
       if (v229 == v223) {
        Fn_FireConnection(self, m126, l16, (loc8 + 0x38), (loc8 + 0x0));
       }
       u64 t202 = (u64)(l17 - 0x40ull);
       if (l17 != 0x40ull) {
        u64 nl16 = (u64)((u64)l16 + 0x40);
        u64 nl17 = t202;
        l16 = nl16;
        l17 = nl17;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v230 = At<u64>(loc8, 0x40);
     u32 m342;
     u32 t204 = __atomic_sub_fetch((u32*)((u8*)v230 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m342 = t204;
     if ((s32)m342 <= (s32)0x0u) {
      u64 v231 = At<u64>(loc8, 0x40);
      u64 v232 = At<u64>((void*)v231, 0x0);
      u64 v233 = At<u64>((void*)v232, 0x8);
      ((void (*)(u64))v233)(v231);
     }
     self->mUnk5F1 = 0x1;
    } else {
     u64 v234 = At<u64>((void*)m126, 0x6F0268);
     u64 v235 = At<u64>((void*)v234, 0x20);
     if (v235 == 0) {
      goto tail34;
     }
     {
      u64 v236 = At<u64>((void*)v235, 0xF0);
      u64 v237 = (u64)(s32)At<u32>((void*)v235, 0xE8);
      u64 m345;
      u64 m350;
      if ((u32)v237 == 0) {
       m345 = v236;
       goto tail35;
      }
      {
       u64 t207 = (u64)(v237 << 2);
       u64 l18 = v236;
       u64 l19 = t207;
       for (;;) {
        u32 v238 = At<u32>((void*)l18, 0x0);
        if (v238 == 0xF63D309Cu) {
         m345 = l18;
         goto tail35;
        } else {
         u64 t208 = (u64)(l19 - 0x4ull);
         if (l19 != 0x4ull) {
          u64 nl18 = (u64)((u64)l18 + 0x4);
          u64 nl19 = t208;
          l18 = nl18;
          l19 = nl19;
          continue;
         } else {
          break;
         }
        }
       }
       m350 = (u64)(u64)G_71013CE3C0;
       goto tail36;
      }
      tail35:;
      {
       u64 t209 = (u64)&((f32*)(v236))[v237];
       u64 m346;
       if ((u8*)m345 == (u8*)t209) {
        m346 = (u64)(u64)G_71013CE3C0;  // cold
       } else {
        u64 v239 = At<u64>((void*)v235, 0xB0);
        u64 t210 = (u64)(m345 - v236);
        u64 t211 = (u64)(v239 + t210);
        m346 = t211;
       }
       m350 = m346;
      }
      tail36:;
      u32 v240 = At<u32>((void*)m350, 0x0);
      if ((u32)(v240 + 0x1u) == 0) {
       goto tail34;
      }
      u64 t212 = (u64)((u64)v240 & 0x1FFFFull);
      u64 t214 = (u64)&((Elem10*)((u8*)m126 + 0x570160))[t212];
      u64 v241 = At<u64>((void*)t214, 0x0);
      if (v241 == 0) {
       goto tail34;
      }
      u32 v242 = At<u32>((void*)v241, 0x18);
      if (v242 != v240) {
       goto tail34;
      }
      u32 v243 = (u32)At<u8>((void*)v241, 0x1C);
      u32 t215 = (u32)(v243 & 0x6u);
      if (t215 != 0x2u) {
       goto tail34;
      }
      u64 v244 = At<u64>((void*)v241, 0x0);
      u64 v245 = At<u64>((void*)v244, 0x10);
      u64 r30 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v245)(v241, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
      if ((u32)r30 != 0xF63D309Cu) {
       goto tail34;
      }
      u64 v246 = At<u64>((void*)v241, 0x0);
      u64 v247 = At<u64>((void*)v246, 0x10);
      u64 r31 = ((u64 (*)(u64))v247)(v241);
      u32 m393;
      if ((u32)r31 != 0xF63D309Cu) {
       goto tail34;
      }
      {
       u32 v248 = At<u32>((void*)v241, 0x138);
       u32 m365;
       if (v248 == 0) {
        goto tail43;
       }
       {
        u32 v249 = At<u32>((void*)v241, 0xC8);
        if ((s32)v249 <= (s32)v248) {
         goto tail44;
        }
        {
         u32 v250 = At<u32>((void*)v241, 0xBC);
         if ((u32)(v250 + 0x1u) != 0) {
          goto tail45;
         } else {
          goto tail44;
         }
         tail45:;
         {
          u32 t216 = (u32)(v250 & 0x1FFFFu);
          u64 t217 = (u64)(((u64)t216 & 0xFFFFFFFF) << 4);
          u64 t218 = (u64)((u8*)m126 + 0x570160) + t217;
          u64 v251 = At<u64>((void*)t218, 0x0);
          if (v251 == 0) {
           goto tail43;
          }
          u32 v252 = At<u32>((void*)v251, 0x18);
          if (v252 != v250) {
           goto tail43;
          }
          u32 v253 = (u32)At<u8>((void*)v251, 0x1C);
          u32 t219 = (u32)(v253 & 0x6u);
          if (t219 != 0x2u) {
           goto tail43;
          }
          u64 v254 = At<u64>((void*)v251, 0x20);
          if (v254 == 0) {
           goto tail43;
          }
          u32 v255 = At<u32>((void*)v254, 0x18);
          self->mUnk5DC = v255;
          f32 v256 = At<f32>((void*)v241, 0xA0);
          u64 v257 = At<u64>((void*)v241, 0x98);
          At<u64>(self, 0x5E0) = v257;
          self->mUnk5E8 = v256;
         }
         goto tail48;
        }
        tail44:;
        {
         u32 t220 = (u32)(v248 - 0x1u);
         u64 v258 = At<u64>((void*)v241, 0x6D8);
         u64 t221 = (u64)(v258 + (u64)(s64)(s32)t220 * (u64)(s64)(s32)0x2Cu);
         u32 v259 = At<u32>((void*)t221, 0x8);
         if ((u32)(v259 + 0x1u) == 0) {
          goto tail43;
         }
         u32 t222 = (u32)(v259 & 0x1FFFFu);
         u64 t223 = (u64)(((u64)t222 & 0xFFFFFFFF) << 4);
         u64 t224 = (u64)((u8*)m126 + 0x570160) + t223;
         u64 v260 = At<u64>((void*)t224, 0x0);
         if (v260 == 0) {
          goto tail43;
         }
         u32 v261 = At<u32>((void*)v260, 0x18);
         if (v261 != v259) {
          goto tail43;
         }
         u32 v262 = (u32)At<u8>((void*)v260, 0x1C);
         u32 t225 = (u32)(v262 & 0x6u);
         if (t225 != 0x2u) {
          goto tail43;
         }
         u64 v263 = At<u64>((void*)v260, 0x20);
         if (v263 == 0) {
          goto tail43;
         }
         u32 v264 = At<u32>((void*)v263, 0x18);
         self->mUnk5DC = v264;
         f32 v265 = At<f32>((void*)v241, 0xA0);
         u64 v266 = At<u64>((void*)v241, 0x98);
         At<u64>(self, 0x5E0) = v266;
         self->mUnk5E8 = v265;
        }
        tail48:;
        m365 = 0x0;
        goto tail50;
       }
       tail43:;
       {
        m365 = 0x1;
       }
       tail50:;
       u32 v267 = (u32)self->mUnk454;
       f32 v268 = self->mUnk468;
       u32 v269 = (u32)self->mUnk460;
       u64 t226 = (u64)((v267 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)((u64)self + 0x44C));
       f32 v270 = At<f32>((void*)t226, 0x0);
       f32 v271 = At<f32>((void*)t226, 0x4);
       [[gnu::nodebug]] f32 t227 = v270 * v268;
       f32 v272 = self->mUnk46C;
       [[gnu::nodebug]] f32 t228 = v271 * v272;
       [[gnu::nodebug]] f32 t229 = t228 * t228;
       [[gnu::nodebug]] f32 t230 = __builtin_elementwise_fma(t227, t227, t229);
       u32 t231 = (u32)((t230 >= 0.25f) ? 1 : 0);
       u64 t232 = (u64)((v269 == 0x0u) ? (u64)(u64)G_71013BF3B8 : (u64)((u64)self + 0x458));
       f32 v273 = At<f32>((void*)t232, 0x0);
       f32 v274 = At<f32>((void*)t232, 0x4);
       u64 v275 = self->mUnk30;
       [[gnu::nodebug]] f32 t233 = v274 * v274;
       [[gnu::nodebug]] f32 t234 = __builtin_elementwise_fma(v273, v273, t233);
       f32 v276 = At<f32>((void*)v275, 0x114);
       [[gnu::nodebug]] f32 t235 = v276 * v276;
       u32 t236 = (u32)((!(t234 >= t235)) ? t231 : 0x0u + 1);
       u64 r32 = Fn_710027E390(v241, m126);
       if ((((u32)r32 >> 0) & 1) == 0) {
        goto tail51;
       } else {
        u32 v277 = (u32)At<u8>((void*)v241, 0xDC);
        if (v277 == 0) {
         u64 v278 = self->mUnk20;
         self->mUnk5F0 = 0x0;
         u32 v279 = G_71019D9408;
         At<u32>(self, 0x5EC) = 0x0;
         u32 v280 = self->mUnk18;
         At<u32>(loc8, 0x0) = v280;
         u64 v281 = At<u64>((void*)v278, 0x38);
         At<u8>(loc8, 0x34) = 0x1;
         Fn_memcpy((loc8 + 0x4), v281, 0x30);
         At<u64>(loc8, 0x38) = 0x0;
         At<void*>(loc8, 0x40) = G_7101825338;
         __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         u64 v282 = self->mUnk10;
         u64 v283 = (u64)(s32)At<u32>((void*)v282, 0x30);
         if (!((u32)v283 == 0)) {
          u64 v284 = At<u64>((void*)v282, 0x38);
          u64 t241 = (u64)(v283 << 6);
          u64 l20 = v284;
          u64 l21 = t241;
          for (;;) {
           u32 v285 = At<u32>((void*)l20, 0x0);
           if (v285 == v279) {
            Fn_FireConnection(self, m126, l20, (loc8 + 0x38), (loc8 + 0x0));
           }
           u64 t242 = (u64)(l21 - 0x40ull);
           if (l21 != 0x40ull) {
            u64 nl20 = (u64)((u64)l20 + 0x40);
            u64 nl21 = t242;
            l20 = nl20;
            l21 = nl21;
            continue;
           } else {
            break;
           }
          }
         }
         u64 v286 = At<u64>(loc8, 0x40);
         u32 m373;
         u32 t244 = __atomic_sub_fetch((u32*)((u8*)v286 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         m373 = t244;
         m393 = m373;
         goto tail42;
        } else {
         goto tail51;
        }
       }
       tail51:;
       {
        u64 r35 = Fn_710027E390(v241, m126);
        if ((((u32)r35 >> 0) & 1) != 0) {
         goto tail54;
        }
        {
         u32 v287 = (u32)At<u8>((void*)v241, 0xDC);
         if (v287 == 0) {
          goto tail55;
         } else {
          goto tail54;
         }
         tail55:;
         {
          At<u32>(self, 0x5EC) = 0x3F000000;
          self->mUnk5F0 = 0x2;
         }
         goto tail57;
        }
        tail54:;
        {
         u32 v288 = (u32)self->mUnk464;
         u32 t247 = (u32)((v288 == 0x0u) ? 1 : 0);
         u32 t248 = (u32)(t247 & ~ t236);
         if (!(((t248 >> 0) & 1) != 0)) {
          At<u32>(self, 0x5EC) = 0x0;
          self->mUnk5F0 = 0x3;
          if (!(v288 == 0)) {
           self->mUnk5A2 = 0x1;
          }
          u64 v290 = self->mUnk20;
          u32 v291 = G_71019D9408;
          u32 v292 = self->mUnk18;
          At<u32>(loc8, 0x0) = v292;
          u64 v293 = At<u64>((void*)v290, 0x38);
          At<u8>(loc8, 0x34) = 0x1;
          Fn_memcpy((loc8 + 0x4), v293, 0x30);
          At<u64>(loc8, 0x38) = 0x0;
          At<void*>(loc8, 0x40) = G_7101825338;
          __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          u64 v294 = self->mUnk10;
          u64 v295 = (u64)(s32)At<u32>((void*)v294, 0x30);
          if (!((u32)v295 == 0)) {
           u64 v296 = At<u64>((void*)v294, 0x38);
           u64 t253 = (u64)(v295 << 6);
           u64 l22 = v296;
           u64 l23 = t253;
           for (;;) {
            u32 v297 = At<u32>((void*)l22, 0x0);
            if (v297 == v291) {
             Fn_FireConnection(self, m126, l22, (loc8 + 0x38), (loc8 + 0x0));
            }
            u64 t254 = (u64)(l23 - 0x40ull);
            if (l23 != 0x40ull) {
             u64 nl22 = (u64)((u64)l22 + 0x40);
             u64 nl23 = t254;
             l22 = nl22;
             l23 = nl23;
             continue;
            } else {
             break;
            }
           }
          }
          u64 v298 = At<u64>(loc8, 0x40);
          u32 m383;
          u32 t256 = __atomic_sub_fetch((u32*)((u8*)v298 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
          m383 = t256;
          m393 = m383;
          goto tail42;
         }
         if (!(m365 == 0)) {
          u32 v289 = (u32)At<u8>((void*)v241, 0xDC);
          if (!(v289 == 0)) {
           At<u32>(self, 0x5EC) = 0x3F000000;
           self->mUnk5F0 = 0x2;
          }
         }
        }
        tail57:;
       }
       goto tail58;
      }
      tail42:;
      {
       if ((s32)m393 <= (s32)0x0u) {
        u64 v299 = At<u64>(loc8, 0x40);
        u64 v300 = At<u64>((void*)v299, 0x0);
        u64 v301 = At<u64>((void*)v300, 0x8);
        ((void (*)(u64))v301)(v299);
       }
      }
      tail58:;
      goto tail59;
     }
     tail34:;
     {
      u64 v302 = self->mUnk20;
      self->mUnk5F0 = 0x0;
      u32 v303 = G_71019D9408;
      At<u32>(self, 0x5EC) = 0x0;
      u32 v304 = self->mUnk18;
      At<u32>(loc8, 0x0) = v304;
      u64 v305 = At<u64>((void*)v302, 0x38);
      At<u8>(loc8, 0x34) = 0x1;
      Fn_memcpy((loc8 + 0x4), v305, 0x30);
      At<u64>(loc8, 0x38) = 0x0;
      At<void*>(loc8, 0x40) = G_7101825338;
      __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v306 = self->mUnk10;
      u64 v307 = (u64)(s32)At<u32>((void*)v306, 0x30);
      if (!((u32)v307 == 0)) {
       u64 v308 = At<u64>((void*)v306, 0x38);
       u64 t263 = (u64)(v307 << 6);
       u64 l24 = v308;
       u64 l25 = t263;
       for (;;) {
        u32 v309 = At<u32>((void*)l24, 0x0);
        if (v309 == v303) {
         Fn_FireConnection(self, m126, l24, (loc8 + 0x38), (loc8 + 0x0));
        }
        u64 t264 = (u64)(l25 - 0x40ull);
        if (l25 != 0x40ull) {
         u64 nl24 = (u64)((u64)l24 + 0x40);
         u64 nl25 = t264;
         l24 = nl24;
         l25 = nl25;
         continue;
        } else {
         break;
        }
       }
      }
      u64 v310 = At<u64>(loc8, 0x40);
      u32 m409;
      u32 t266 = __atomic_sub_fetch((u32*)((u8*)v310 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m409 = t266;
      if ((s32)m409 <= (s32)0x0u) {
       u64 v311 = At<u64>(loc8, 0x40);
       u64 v312 = At<u64>((void*)v311, 0x0);
       u64 v313 = At<u64>((void*)v312, 0x8);
       ((void (*)(u64))v313)(v311);
      }
     }
     tail59:;
     u32 v314 = self->mUnk5DC;
     if (!((u32)(v314 + 0x1u) == 0)) {
      u64 t269 = (u64)((u64)v314 & 0x1FFFFull);
      u64 t271 = (u64)&((Elem10*)((u8*)m126 + 0x570160))[t269];
      u64 v315 = At<u64>((void*)t271, 0x0);
      if (!(v315 == 0)) {
       u32 v316 = At<u32>((void*)v315, 0x18);
       if (!(v316 != v314)) {
        u32 v317 = (u32)At<u8>((void*)v315, 0x1C);
        u32 t272 = (u32)(v317 & 0x6u);
        if (!(t272 != 0x2u)) {
         u64 v318 = At<u64>((void*)v315, 0x20);
         if (!(v318 == 0)) {
          u64 v319 = At<u64>((void*)m126, 0x6F0298);
          u64 v320 = At<u64>((void*)v319, 0x8);
          u64 v321 = At<u64>((void*)v320, 0x188);
          u64 m412;
          if (v321 != 0) {
           m412 = (u64)((u64)v321 + 0x18);
          } else {
           u64 v322 = At<u64>((void*)v320, 0x190);
           u64 t273 = (u64)((v322 == 0x0ull) ? (u64)((u64)v320 + 0x8) : (u64)((u64)v322 + 0x18));
           m412 = t273;
          }
          u32 v323 = (u32)At<u8>((void*)v318, 0x1C);
          u32 t274 = (u32)(v323 & 0xF8u);
          if (t274 != 0xD8u) {
           goto tail60;
          }
          {
           u32 v324 = At<u32>((void*)m412, 0x0);
           u64 t275 = (u64)((u64)v324 & 0x1FFFFull);
           f32 v325 = self->mUnk5E8;
           u64 t277 = (u64)&((Elem10*)((u8*)m126 + 0x570160))[t275];
           u64 v326 = At<u64>((void*)t277, 0x0);
           u64 v327 = At<u64>((void*)v326, 0x38);
           f32 v328 = At<f32>((void*)v327, 0x2C);
           f32 v329 = At<f32>((void*)v327, 0x1C);
           f32 v330 = At<f32>((void*)v327, 0xC);
           u64 v331 = self->mUnk30;
           f32 t278 = v325 - v328;
           f32 v332 = At<f32>(self, 0x5E4);
           f32 t279 = v332 - v329;
           f32 v333 = At<f32>(self, 0x5E0);
           f32 t280 = v333 - v330;
           [[gnu::nodebug]] f32 t281 = t279 * t279;
           f32 v334 = At<f32>((void*)v331, 0x110);
           [[gnu::nodebug]] f32 t282 = __builtin_elementwise_fma(t280, t280, t281);
           [[gnu::nodebug]] f32 t283 = v334 * v334;
           f32 t284 = __builtin_elementwise_fma(t278, t278, t282);
           if (!(!(t284 > t283))) {
            goto tail60;
           }
           goto tail61;
          }
          tail60:;
          {
           u64 v335 = self->mUnk20;
           self->mUnk5F0 = 0x0;
           u32 v336 = G_71019D9408;
           At<u32>(self, 0x5EC) = 0x0;
           u32 v337 = self->mUnk18;
           At<u32>(loc8, 0x0) = v337;
           u64 v338 = At<u64>((void*)v335, 0x38);
           At<u8>(loc8, 0x34) = 0x1;
           Fn_memcpy((loc8 + 0x4), v338, 0x30);
           At<u64>(loc8, 0x38) = 0x0;
           At<void*>(loc8, 0x40) = G_7101825338;
           __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           u64 v339 = self->mUnk10;
           u64 v340 = (u64)(s32)At<u32>((void*)v339, 0x30);
           if (!((u32)v340 == 0)) {
            u64 v341 = At<u64>((void*)v339, 0x38);
            u64 t289 = (u64)(v340 << 6);
            u64 l26 = v341;
            u64 l27 = t289;
            for (;;) {
             u32 v342 = At<u32>((void*)l26, 0x0);
             if (v342 == v336) {
              Fn_FireConnection(self, m126, l26, (loc8 + 0x38), (loc8 + 0x0));
             }
             u64 t290 = (u64)(l27 - 0x40ull);
             if (l27 != 0x40ull) {
              u64 nl26 = (u64)((u64)l26 + 0x40);
              u64 nl27 = t290;
              l26 = nl26;
              l27 = nl27;
              continue;
             } else {
              break;
             }
            }
           }
           u64 v343 = At<u64>(loc8, 0x40);
           u32 m421;
           u32 t292 = __atomic_sub_fetch((u32*)((u8*)v343 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
           m421 = t292;
           if ((s32)m421 <= (s32)0x0u) {
            u64 v344 = At<u64>(loc8, 0x40);
            u64 v345 = At<u64>((void*)v344, 0x0);
            u64 v346 = At<u64>((void*)v345, 0x8);
            ((void (*)(u64))v346)(v344);
           }
          }
          tail61:;
         }
        }
       }
      }
     }
     u64 v347 = At<u64>((void*)m126, 0x6F0268);
     u64 v348 = At<u64>((void*)v347, 0x20);
     if (!(v348 == 0)) {
      u64 v349 = At<u64>((void*)v348, 0xF0);
      u64 v350 = (u64)(s32)At<u32>((void*)v348, 0xE8);
      u64 m436;
      u64 m441;
      if ((u32)v350 == 0) {
       m436 = v349;
       goto tail62;
      }
      {
       u64 t295 = (u64)(v350 << 2);
       u64 l28 = v349;
       u64 l29 = t295;
       for (;;) {
        u32 v351 = At<u32>((void*)l28, 0x0);
        if (v351 == 0xFB450C40u) {
         m436 = l28;
         goto tail62;
        } else {
         u64 t296 = (u64)(l29 - 0x4ull);
         if (l29 != 0x4ull) {
          u64 nl28 = (u64)((u64)l28 + 0x4);
          u64 nl29 = t296;
          l28 = nl28;
          l29 = nl29;
          continue;
         } else {
          break;
         }
        }
       }
       m441 = (u64)(u64)G_71013CE3C0;
       goto tail63;
      }
      tail62:;
      {
       u64 t297 = (u64)&((f32*)(v349))[v350];
       u64 m437;
       if ((u8*)m436 == (u8*)t297) {
        m437 = (u64)(u64)G_71013CE3C0;  // cold
       } else {
        u64 v352 = At<u64>((void*)v348, 0xB0);
        u64 t298 = (u64)(m436 - v349);
        u64 t299 = (u64)(v352 + t298);
        m437 = t299;
       }
       m441 = m437;
      }
      tail63:;
      u32 v353 = At<u32>((void*)m441, 0x0);
      if (!((u32)(v353 + 0x1u) == 0)) {
       u64 t300 = (u64)((u64)v353 & 0x1FFFFull);
       u64 t301 = (u64)((u64)(u64)m126 + (t300 << 4));
       u64 t302 = (u64)((u8*)t301) + 0x570160ull;
       u64 v354 = At<u64>((void*)t302, 0x0);
       if (!(v354 == 0)) {
        u32 v355 = At<u32>((void*)v354, 0x18);
        if (!(v355 != v353)) {
         u32 v356 = (u32)At<u8>((void*)v354, 0x1C);
         u32 t303 = (u32)(v356 & 0x6u);
         if (!(t303 != 0x2u)) {
          u64 v357 = At<u64>((void*)v354, 0x0);
          u64 v358 = At<u64>((void*)v357, 0x10);
          u64 r45 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v358)(v354, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
          if (!((u32)r45 != 0xFB450C40u)) {
           u64 v359 = At<u64>((void*)v354, 0x0);
           u64 v360 = At<u64>((void*)v359, 0x10);
           u64 r46 = ((u64 (*)(u64))v360)(v354);
           if (!((u32)r46 != 0xFB450C40u)) {
            u64 t304 = (u64)((u8*)v354) + 0x2309ull;
            u32 v361 = (u32)At<u8>((void*)t304, 0x0);
            if (!(v361 == 0)) {
             u64 v362 = self->mUnk20;
             self->mUnk5F0 = 0x0;
             u32 v363 = G_71019D9408;
             At<u32>(self, 0x5EC) = 0x0;
             u32 v364 = self->mUnk18;
             At<u32>(loc8, 0x0) = v364;
             u64 v365 = At<u64>((void*)v362, 0x38);
             At<u8>(loc8, 0x34) = 0x1;
             Fn_memcpy((loc8 + 0x4), v365, 0x30);
             At<u64>(loc8, 0x38) = 0x0;
             At<void*>(loc8, 0x40) = G_7101825338;
             __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             u64 v366 = self->mUnk10;
             u64 v367 = (u64)(s32)At<u32>((void*)v366, 0x30);
             if (!((u32)v367 == 0)) {
              u64 v368 = At<u64>((void*)v366, 0x38);
              u64 t309 = (u64)(v367 << 6);
              u64 l30 = v368;
              u64 l31 = t309;
              for (;;) {
               u32 v369 = At<u32>((void*)l30, 0x0);
               if (v369 == v363) {
                Fn_FireConnection(self, m126, l30, (loc8 + 0x38), (loc8 + 0x0));
               }
               u64 t310 = (u64)(l31 - 0x40ull);
               if (l31 != 0x40ull) {
                u64 nl30 = (u64)((u64)l30 + 0x40);
                u64 nl31 = t310;
                l30 = nl30;
                l31 = nl31;
                continue;
               } else {
                break;
               }
              }
             }
             u64 v370 = At<u64>(loc8, 0x40);
             u32 m450;
             u32 t312 = __atomic_sub_fetch((u32*)((u8*)v370 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
             m450 = t312;
             if (!((s32)m450 > (s32)0x0u)) {
              u64 v371 = At<u64>(loc8, 0x40);
              u64 v372 = At<u64>((void*)v371, 0x0);
              u64 v373 = At<u64>((void*)v372, 0x8);
              ((void (*)(u64))v373)(v371);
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
   }
   break;
  }
 }
 u32 v374 = (u32)self->mUnk345;
 u32 v375 = (u32)self->mUnk344;
 u32 t315 = (u32)(v374 | v375);
 if (!(t315 != 0)) {
  u32 v376 = (u32)self->mUnk5F2;
  if (v376 != 0) {
   self->mUnk5F2 = 0x0;  // cold
   u32 v377 = G_71019D9410;  // cold
   Fn_CEntityComponent_SendState(self, (u64)v377, m126);  // cold
  }
 }
 u64 v378 = At<u64>((void*)m126, 0x6F0268);
 u64 v379 = At<u64>((void*)v378, 0x20);
 if (v379 == 0) {
  goto tail64;
 }
 {
  u64 v380 = At<u64>((void*)v379, 0xF0);
  u64 v381 = (u64)(s32)At<u32>((void*)v379, 0xE8);
  u64 m473;
  u64 m478;
  if ((u32)v381 == 0) {
   m473 = v380;
   goto tail65;
  }
  {
   u64 t316 = (u64)(v381 << 2);
   u64 l32 = v380;
   u64 l33 = t316;
   for (;;) {
    u32 v382 = At<u32>((void*)l32, 0x0);
    if (v382 == 0xFB450C40u) {
     m473 = l32;
     goto tail65;
    } else {
     u64 t317 = (u64)(l33 - 0x4ull);
     if (l33 != 0x4ull) {
      u64 nl32 = (u64)((u64)l32 + 0x4);
      u64 nl33 = t317;
      l32 = nl32;
      l33 = nl33;
      continue;
     } else {
      break;
     }
    }
   }
   m478 = (u64)(u64)G_71013CE3C0;
   goto tail66;
  }
  tail65:;
  {
   u64 t318 = (u64)&((f32*)(v380))[v381];
   u64 m474;
   if ((u8*)m473 == (u8*)t318) {
    m474 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v383 = At<u64>((void*)v379, 0xB0);
    u64 t319 = (u64)(m473 - v380);
    u64 t320 = (u64)(v383 + t319);
    m474 = t320;
   }
   m478 = m474;
  }
  tail66:;
  u32 v384 = At<u32>((void*)m478, 0x0);
  if ((u32)(v384 + 0x1u) == 0) {
   goto tail64;
  }
  u64 t321 = (u64)((u64)v384 & 0x1FFFFull);
  u64 t322 = (u64)((u64)(u64)m126 + (t321 << 4));
  u64 t323 = (u64)((u8*)t322) + 0x570160ull;
  u64 v385 = At<u64>((void*)t323, 0x0);
  if (v385 == 0) {
   goto tail64;
  }
  u32 v386 = At<u32>((void*)v385, 0x18);
  if (v386 != v384) {
   goto tail64;
  }
  u32 v387 = (u32)At<u8>((void*)v385, 0x1C);
  u32 t324 = (u32)(v387 & 0x6u);
  if (t324 != 0x2u) {
   goto tail64;
  }
  u64 v388 = At<u64>((void*)v385, 0x0);
  u64 v389 = At<u64>((void*)v388, 0x10);
  u64 r51 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v389)(v385, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
  if ((u32)r51 != 0xFB450C40u) {
   goto tail64;
  }
  {
   u64 v390 = At<u64>((void*)v385, 0x0);
   u64 v391 = At<u64>((void*)v390, 0x10);
   u64 r52 = ((u64 (*)(u64))v391)(v385);
   if ((u32)r52 != 0xFB450C40u) {
    goto tail64;
   }
   u64 t325 = (u64)((u8*)v385) + 0x2309ull;
   u32 v392 = (u32)At<u8>((void*)t325, 0x0);
   if (!(v392 != 0)) {
    goto tail64;
   }
   u32 v393 = At<u32>((void*)v385, 0xB0);
   if ((u32)(v393 + 0x1u) == 0) {
    goto tail64;
   }
   u32 v394 = (u32)self->mUnk5F2;
   if (!(v394 != 0)) {
    self->mUnk5F2 = 0x1;
    goto tail71;
   }
   goto tail75;
  }
  tail71:;
  {
   u32 v395 = G_71019D940C;
   Fn_CEntityComponent_SendState(self, (u64)v395, m126);
  }
  tail75:;
  goto tail76;
 }
 tail64:;
 {
  u32 v396 = (u32)self->mUnk5F2;
  if (v396 != 0) {
   self->mUnk5F2 = 0x0;  // cold
   u32 v397 = G_71019D9410;  // cold
   Fn_CEntityComponent_SendState(self, (u64)v397, m126);  // cold
  }
 }
 tail76:;
 Fn_710019B6E4((u8*)self + 0x48, self, m126, f0);
 u64 v398 = self->mUnk00;
 u64 v399 = At<u64>((void*)v398, 0x148);
 u64 r56 = ((u64 (*)(void*, void*))v399)(self, m126);
 self->mUnk26C = (u32)r56;
 Fn_710019B4C0(self, m126);
}
