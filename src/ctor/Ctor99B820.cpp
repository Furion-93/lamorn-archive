// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u64 G_7101823880 __asm__("g_7101823880");
extern ENGINE_API u8 G_710182D6A0[] __asm__("g_710182D6A0");
u64 Fn_710099C7F0(void*) __asm__("Fn_710099C7F0");
Result Fn_710099C8A0(u64, u64, u32, u32) __asm__("Fn_710099C8A0");
Pair2 Fn_710099CBF0(u64, void*, u32) __asm__("Fn_710099CBF0");
void Fn_CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct Obj99B820 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
};

u64 Init99B820(Obj99B820* self, u32 a1);

// 0x710099B820
u64 Init99B820(Obj99B820* self, u32 a1) {
 alignas(16) u8 loc0[0x18];
 alignas(8) u8 loc18[0x58];
 u64 v0 = self->mUnk08;
 u64 m79;
 u64 m76;
 u64 m78;
 u64 m75;
 if ((u32)a1 != 0) {
  u64 m36;
  if ((u32)a1 != 0x1u) {
   u64 m0;
   u64 m1;
   if ((u32)a1 != 0x2u) {
    m0 = (u64)(u64)self;
    goto tail2;
   } else {
    u32 v1 = (u32)At<u8>((void*)v0, 0x5C0);
    if (v1 == 0) {
     m76 = (u64)(u64)self;
     goto tail0;
    } else {
     u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x5C8);
     At<u8>((void*)v0, 0x5C0) = 0x0;
     u64 t0 = (u64)(v2 + (v2 << 2));
     u64 t1 = (u64)(t0 << 4);
     new ((loc18 + 0x0)) Result(Fn_710099C8A0(v0, (u64)(u32)t1, 0x100, 0x1));
     u64 v3 = At<u64>(loc18, 0x10);
     if (v3 == 0) {
      m0 = v3;
      goto tail2;
     } else {
      u32 v4 = At<u32>(loc18, 0x0);
      if ((u32)(v4 + 0x1u) == 0) {
       m0 = v3;
       goto tail2;
      } else {
       u64 v5 = At<u64>((void*)v0, 0x5D0);
       Fn_CopyMemory(v3, v5, t1);
       u64 r2 = Fn_710099C7F0((loc18 + 0x0));
       At<u64>((void*)v0, 0x860) = r2;
       m76 = r2;
       goto tail0;
      }
     }
    }
   }
   tail2:;
   {
    m1 = m0;
   }
   m36 = m1;
  } else {
   u32 v6 = (u32)At<u8>((void*)v0, 0x5A8);
   if (v6 == 0) {
    m76 = (u64)(u64)self;
    goto tail0;
   }
   At<u8>((void*)v0, 0x5A8) = 0x0;
   u32 v7 = At<u32>(G_710182D6A0, 0);
   u64 m26;
   u64 m33;
   if (v7 == 0) {
    m26 = (u64)(u64)self;
    goto tail5;
   }
   {
    u64 l0 = 0x0;
    for (;;) {
    cont0:;
     u64 t2 = (u64)((u64)(u64)G_710182D6A0 + l0 * 0x68ull);
     u64 t3 = (u64)(t2 + 0x18ull);
     for (;;) {
      u32 t4 = __atomic_load_n((u32*)((u8*)t3), __ATOMIC_ACQUIRE);
      if (t4 != 0) {
       if ((u64)((u64)l0 + 0x1) != (u64)v7) {
        l0 = (u64)((u64)l0 + 0x1);
        goto cont0;
       } else {
        goto brk0;
       }
      } else {
       u32 t5 = t4;
       u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t3), &t5, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       if (t6 != 0) {
        continue;
       } else {
        u64 t7 = (u64)((u64)(u64)G_710182D6A0 + l0 * 0x68ull);
        u32 v8 = At<u32>((void*)t7, 0x4C);
        u32 t8 = (u32)(v8 + 0xFFu);
        u32 t9 = (u32)(v8 & 0xFFE00000u);
        u32 t10 = (u32)(v8 | 0x1FFF00u);
        u32 t11 = (u32)(t8 & 0xFFFFFF00u);
        u32 t12 = (u32)(t9 + (0x200u << 12));
        u32 t13 = (u32)(t10 + 0x100u);
        u32 t14 = (u32)(t11 | 0x10u);
        u32 t15 = (u32)(t13 & 0xFFE00000u);
        u32 t16 = (u32)(t15 | 0x10u);
        u32 t17 = (u32)((t14 <= t12) ? t11 : t15);
        u64 t18 = (u64)((u64)(u64)G_710182D6A0 + l0 * 0x68ull);
        u32 t19 = (u32)((t14 <= t12) ? t14 : t16);
        u32 v9 = At<u32>((void*)t18, 0x48);
        u32 t20 = (u32)(v9 + (0x200u << 12));
        if (t19 <= t20) {
         u64 t21 = (u64)(l0 & 0xFFFFFFFFull);
         u64 t22 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t21 * (u64)(u64)(u32)0x68u);
         u32 t23 = (u32)(t17 | 0x10u);
         u64 v10 = At<u64>((void*)t22, 0x8);
         u64 m10;
         u32 m9;
         u64 m8;
         u64 m7;
         u64 m6;
         if (v10 == 0) {
          At<u64>(loc18, 0x30) = (u64)t17;
          At<u32>(loc0, 0x8) = t23;
          At<u64>(loc0, 0x10) = t21;
          Pair2 p3 = Fn_710099CBF0(v0, (u8*)t22 + 0x8, 0x200000);
          u64 r3 = p3.x;
          u64 y3 = p3.y;
          u64 v11 = At<u64>(loc0, 0x10);
          u32 v12 = At<u32>(loc0, 0x8);
          u64 v13 = At<u64>(loc18, 0x30);
          m10 = v11;
          m9 = v12;
          m8 = v13;
          m7 = y3;
          m6 = r3;
         } else {
          m10 = t21;
          m9 = t23;
          m8 = (u64)t17;
          m7 = (u64)((u64)t22 + 0x8);
          m6 = (u64)(u64)self;
         }
         u64 t24 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)m10 * (u64)(u64)(u32)0x68u);
         At<u32>((void*)t24, 0x4C) = m9;
         u64 v14 = At<u64>((void*)t24, 0x30);
         u64 t25 = (u64)(t24 + 0x18ull);
         u32 t26 = (__atomic_store_n((u32*)((u8*)t25), 0x0, __ATOMIC_RELEASE), 0u);
         if (v14 == 0) {
          m26 = m6;
          goto tail5;
         } else {
          u32 v15 = (u32)At<u8>((void*)v0, 0x5AC);
          u64 t27 = (u64)(l0 & 0x7FFull);
          u64 t28 = (u64)(m8 & 0x1FFF00ull);
          u64 t29 = (u64)(v14 + t28);
          At<u8>((void*)t29, 0x0) = (u8)v15;
          u32 v16 = (u32)At<u8>((void*)v0, 0x5AD);
          At<u8>((void*)t29, 0x1) = (u8)v16;
          u32 v17 = (u32)At<u8>((void*)v0, 0x5AE);
          At<u8>((void*)t29, 0x2) = (u8)v17;
          u32 v18 = (u32)At<u8>((void*)v0, 0x5AF);
          At<u8>((void*)t29, 0x3) = (u8)v18;
          u32 v19 = (u32)At<u8>((void*)v0, 0x5B0);
          At<u8>((void*)t29, 0x4) = (u8)v19;
          u32 v20 = (u32)At<u8>((void*)v0, 0x5B1);
          At<u8>((void*)t29, 0x5) = (u8)v20;
          u32 v21 = (u32)At<u8>((void*)v0, 0x5B2);
          At<u8>((void*)t29, 0x6) = (u8)v21;
          u32 v22 = (u32)At<u8>((void*)v0, 0x5B3);
          At<u8>((void*)t29, 0x7) = (u8)v22;
          u32 v23 = (u32)At<u8>((void*)v0, 0x5B4);
          At<u8>((void*)t29, 0x8) = (u8)v23;
          u32 v24 = (u32)At<u8>((void*)v0, 0x5B5);
          At<u8>((void*)t29, 0x9) = (u8)v24;
          u32 v25 = (u32)At<u8>((void*)v0, 0x5B6);
          At<u8>((void*)t29, 0xA) = (u8)v25;
          u32 v26 = (u32)At<u8>((void*)v0, 0x5B7);
          At<u8>((void*)t29, 0xB) = (u8)v26;
          u32 v27 = (u32)At<u8>((void*)v0, 0x5B8);
          At<u8>((void*)t29, 0xC) = (u8)v27;
          u32 v28 = (u32)At<u8>((void*)v0, 0x5B9);
          At<u8>((void*)t29, 0xD) = (u8)v28;
          u32 v29 = (u32)At<u8>((void*)v0, 0x5BA);
          At<u8>((void*)t29, 0xE) = (u8)v29;
          u32 v30 = (u32)At<u8>((void*)v0, 0x5BB);
          At<u8>((void*)t29, 0xF) = (u8)v30;
          u64 t30 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t27 * (u64)(u64)(u32)0x68u);
          u64 v31 = At<u64>((void*)t30, 0x8);
          u64 v32 = At<u64>((void*)t30, 0x10);
          for (;;) {
           u32 t31 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
           u32 t32 = (u32)(t31 + 0x1u);
           u32 t33 = t31;
           u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
           if (t34 != 0) {
            continue;
           } else {
            break;
           }
          }
          u32 m14;
          for (;;) {
           u32 t35 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
           u32 t36 = (u32)(t35 - 0x1u);
           u32 t37 = t35;
           u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
           if (t38 != 0) {
            continue;
           } else {
            m14 = t36;
            break;
           }
          }
          u64 m19;
          if ((s32)m14 <= (s32)0x0u) {
           u64 v33 = At<u64>((void*)v32, 0x0);
           u64 v34 = At<u64>((void*)v33, 0x8);
           u64 r4 = ((u64 (*)(u64, u64))v34)(v32, m7);
           m19 = r4;
          } else {
           m19 = v32;
          }
          u64 v35 = At<u64>((void*)v31, 0x90);
          u64 t39 = (u64)(v35 + t28);
          At<u64>((void*)v0, 0x858) = t39;
          m76 = m19;
          goto tail0;
         }
        } else {
         u32 t40 = (__atomic_store_n((u32*)((u8*)t3), 0x2, __ATOMIC_RELEASE), 0u);
         if ((u64)((u64)l0 + 0x1) != (u64)v7) {
          l0 = (u64)((u64)l0 + 0x1);
          goto cont0;
         } else {
          goto brk0;
         }
        }
       }
      }
     }
    }
    brk0:;
    m33 = (u64)(u64)self;
    goto tail6;
   }
   tail5:;
   {
    m33 = m26;
   }
   tail6:;
   m36 = m33;
  }
  m75 = m36;
 } else {
  u64 v36 = (u64)(s8)At<u8>((void*)v0, 0xC);
  u64 t41 = (u64)(v0 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x2CCu);
  u32 v37 = (u32)At<u8>((void*)t41, 0x2D8);
  if (v37 == 0) {
   m76 = (u64)(u64)self;
   goto tail0;
  }
  u64 t42 = (u64)(t41 + 0x2D8ull);
  At<u8>((void*)t42, 0x0) = 0x0;
  u64 v38 = G_7101823880;
  u32 v39 = At<u32>((void*)v38, 0x0);
  u64 m61;
  u64 m70;
  if (v39 == 0) {
   m61 = (u64)(u64)self;
   goto tail8;
  } else {
   u64 t43 = (u64)(t41 + 0x10ull);
   u64 l1 = (u64)(u64)self;
   u64 l2 = 0x0;
   for (;;) {
   cont4:;
    u64 t44 = (u64)(v38 + l2 * 0x68ull);
    u64 t45 = (u64)(t44 + 0x18ull);
    for (;;) {
     u32 t46 = __atomic_load_n((u32*)((u8*)t45), __ATOMIC_ACQUIRE);
     if (t46 != 0) {
      if ((u64)((u64)l2 + 0x1) != (u64)v39) {
       l2 = (u64)((u64)l2 + 0x1);
       goto cont4;
      } else {
       m61 = l1;
       goto tail8;
      }
     } else {
      u32 t47 = t46;
      u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)t45), &t47, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t48 != 0) {
       continue;
      } else {
       u64 t49 = (u64)(v38 + l2 * 0x68ull);
       u32 v40 = At<u32>((void*)t49, 0x4C);
       u32 t50 = (u32)(v40 + 0xFFu);
       u32 t51 = (u32)(v40 & 0xFFE00000u);
       u32 t52 = (u32)(v40 | 0x1FFF00u);
       u32 t53 = (u32)(t50 & 0xFFFFFF00u);
       u32 t54 = (u32)(t51 + (0x200u << 12));
       u32 t55 = (u32)(t52 + 0x100u);
       u32 t56 = (u32)(t53 + 0x22Cu);
       u32 t57 = (u32)(t55 & 0xFFE00000u);
       u32 t58 = (u32)(t57 | 0x22Cu);
       u32 t59 = (u32)((t56 <= t54) ? t53 : t57);
       u64 t60 = (u64)(v38 + l2 * 0x68ull);
       u32 t61 = (u32)((t56 <= t54) ? t56 : t58);
       u32 v41 = At<u32>((void*)t60, 0x48);
       u32 t62 = (u32)(v41 + (0x200u << 12));
       if (t61 <= t62) {
        u64 t63 = (u64)(l2 & 0xFFFFFFFFull);
        u64 t64 = (u64)(v38 + (u64)(u64)(u32)(u32)t63 * (u64)(u64)(u32)0x68u);
        u32 t65 = (u32)(t59 + 0x22Cu);
        u64 v42 = At<u64>((void*)t64, 0x8);
        u64 m44;
        u32 m43;
        u64 m45;
        u64 m46;
        u64 m42;
        u64 m41;
        if (v42 == 0) {
         At<u64>(loc18, 0x30) = t43;
         At<u64>(loc0, 0x0) = t63;
         At<u64>(loc0, 0x8) = l2;
         At<u32>(loc0, 0x10) = t65;
         Pair2 p5 = Fn_710099CBF0(v0, (u8*)t64 + 0x8, 0x200000);
         u64 r5 = p5.x;
         u64 y5 = p5.y;
         u64 v43 = At<u64>(loc0, 0x0);
         u64 v44 = At<u64>(loc0, 0x8);
         u32 v45 = At<u32>(loc0, 0x10);
         u64 v46 = At<u64>(loc18, 0x30);
         m44 = v43;
         m43 = v45;
         m45 = v46;
         m46 = v44;
         m42 = y5;
         m41 = r5;
        } else {
         m44 = t63;
         m43 = t65;
         m45 = t43;
         m46 = l2;
         m42 = (u64)((u64)t64 + 0x8);
         m41 = (u64)t58;
        }
        u64 t66 = (u64)(v38 + (u64)(u64)(u32)(u32)m44 * (u64)(u64)(u32)0x68u);
        At<u32>((void*)t66, 0x4C) = m43;
        u64 v47 = At<u64>((void*)t66, 0x30);
        u64 t67 = (u64)(t66 + 0x18ull);
        u32 t68 = (__atomic_store_n((u32*)((u8*)t67), 0x0, __ATOMIC_RELEASE), 0u);
        if (v47 == 0) {
         m61 = m41;
         goto tail8;
        } else {
         f32 v48 = At<f32>((void*)m45, 0x0);
         u32 t69 = (u32)(t59 & 0x1FFF00u);
         u64 t70 = (u64)(m46 & 0x7FFull);
         u64 t71 = (u64)(v47 + (u64)t69);
         At<f32>((void*)t71, 0x0) = v48;
         f32 v49 = At<f32>((void*)m45, 0x10);
         At<f32>((void*)t71, 0x4) = v49;
         f32 v50 = At<f32>((void*)m45, 0x20);
         At<f32>((void*)t71, 0x8) = v50;
         f32 v51 = At<f32>((void*)m45, 0x30);
         At<f32>((void*)t71, 0xC) = v51;
         f32 v52 = At<f32>((void*)m45, 0x4);
         At<f32>((void*)t71, 0x10) = v52;
         f32 v53 = At<f32>((void*)m45, 0x14);
         At<f32>((void*)t71, 0x14) = v53;
         f32 v54 = At<f32>((void*)m45, 0x24);
         At<f32>((void*)t71, 0x18) = v54;
         f32 v55 = At<f32>((void*)m45, 0x34);
         At<f32>((void*)t71, 0x1C) = v55;
         f32 v56 = At<f32>((void*)m45, 0x8);
         At<f32>((void*)t71, 0x20) = v56;
         f32 v57 = At<f32>((void*)m45, 0x18);
         At<f32>((void*)t71, 0x24) = v57;
         f32 v58 = At<f32>((void*)m45, 0x28);
         At<f32>((void*)t71, 0x28) = v58;
         f32 v59 = At<f32>((void*)m45, 0x38);
         At<f32>((void*)t71, 0x2C) = v59;
         f32 v60 = At<f32>((void*)m45, 0xC);
         At<f32>((void*)t71, 0x30) = v60;
         f32 v61 = At<f32>((void*)m45, 0x1C);
         At<f32>((void*)t71, 0x34) = v61;
         f32 v62 = At<f32>((void*)m45, 0x2C);
         At<f32>((void*)t71, 0x38) = v62;
         f32 v63 = At<f32>((void*)m45, 0x3C);
         At<f32>((void*)t71, 0x3C) = v63;
         u32 v64 = (u32)At<u8>((void*)m45, 0x40);
         At<u8>((void*)t71, 0x40) = (u8)v64;
         u32 v65 = (u32)At<u8>((void*)m45, 0x41);
         At<u8>((void*)t71, 0x41) = (u8)v65;
         u32 v66 = (u32)At<u8>((void*)m45, 0x42);
         At<u8>((void*)t71, 0x42) = (u8)v66;
         u32 v67 = (u32)At<u8>((void*)m45, 0x43);
         At<u8>((void*)t71, 0x43) = (u8)v67;
         u32 v68 = (u32)At<u8>((void*)m45, 0x44);
         At<u8>((void*)t71, 0x44) = (u8)v68;
         u32 v69 = (u32)At<u8>((void*)m45, 0x45);
         At<u8>((void*)t71, 0x45) = (u8)v69;
         u32 v70 = (u32)At<u8>((void*)m45, 0x46);
         At<u8>((void*)t71, 0x46) = (u8)v70;
         u32 v71 = (u32)At<u8>((void*)m45, 0x47);
         At<u8>((void*)t71, 0x47) = (u8)v71;
         u32 v72 = (u32)At<u8>((void*)m45, 0x48);
         At<u8>((void*)t71, 0x48) = (u8)v72;
         u32 v73 = (u32)At<u8>((void*)m45, 0x49);
         At<u8>((void*)t71, 0x49) = (u8)v73;
         u32 v74 = (u32)At<u8>((void*)m45, 0x4A);
         At<u8>((void*)t71, 0x4A) = (u8)v74;
         u32 v75 = (u32)At<u8>((void*)m45, 0x4B);
         At<u8>((void*)t71, 0x4B) = (u8)v75;
         u32 v76 = (u32)At<u8>((void*)m45, 0x4C);
         At<u8>((void*)t71, 0x4C) = (u8)v76;
         u32 v77 = (u32)At<u8>((void*)m45, 0x4D);
         At<u8>((void*)t71, 0x4D) = (u8)v77;
         u32 v78 = (u32)At<u8>((void*)m45, 0x4E);
         At<u8>((void*)t71, 0x4E) = (u8)v78;
         u32 v79 = (u32)At<u8>((void*)m45, 0x4F);
         At<u8>((void*)t71, 0x4F) = (u8)v79;
         u32 v80 = (u32)At<u8>((void*)m45, 0x50);
         At<u8>((void*)t71, 0x50) = (u8)v80;
         u32 v81 = (u32)At<u8>((void*)m45, 0x51);
         At<u8>((void*)t71, 0x51) = (u8)v81;
         u32 v82 = (u32)At<u8>((void*)m45, 0x52);
         At<u8>((void*)t71, 0x52) = (u8)v82;
         u32 v83 = (u32)At<u8>((void*)m45, 0x53);
         At<u8>((void*)t71, 0x53) = (u8)v83;
         u32 v84 = (u32)At<u8>((void*)m45, 0x54);
         At<u8>((void*)t71, 0x54) = (u8)v84;
         u32 v85 = (u32)At<u8>((void*)m45, 0x55);
         At<u8>((void*)t71, 0x55) = (u8)v85;
         u32 v86 = (u32)At<u8>((void*)m45, 0x56);
         At<u8>((void*)t71, 0x56) = (u8)v86;
         u32 v87 = (u32)At<u8>((void*)m45, 0x57);
         At<u8>((void*)t71, 0x57) = (u8)v87;
         u32 v88 = (u32)At<u8>((void*)m45, 0x58);
         At<u8>((void*)t71, 0x58) = (u8)v88;
         u32 v89 = (u32)At<u8>((void*)m45, 0x59);
         At<u8>((void*)t71, 0x59) = (u8)v89;
         u32 v90 = (u32)At<u8>((void*)m45, 0x5A);
         At<u8>((void*)t71, 0x5A) = (u8)v90;
         u32 v91 = (u32)At<u8>((void*)m45, 0x5B);
         At<u8>((void*)t71, 0x5B) = (u8)v91;
         u32 v92 = (u32)At<u8>((void*)m45, 0x5C);
         At<u8>((void*)t71, 0x5C) = (u8)v92;
         u32 v93 = (u32)At<u8>((void*)m45, 0x5D);
         At<u8>((void*)t71, 0x5D) = (u8)v93;
         u32 v94 = (u32)At<u8>((void*)m45, 0x5E);
         At<u8>((void*)t71, 0x5E) = (u8)v94;
         u32 v95 = (u32)At<u8>((void*)m45, 0x5F);
         At<u8>((void*)t71, 0x5F) = (u8)v95;
         u32 v96 = (u32)At<u8>((void*)m45, 0x60);
         At<u8>((void*)t71, 0x60) = (u8)v96;
         u32 v97 = (u32)At<u8>((void*)m45, 0x61);
         At<u8>((void*)t71, 0x61) = (u8)v97;
         u32 v98 = (u32)At<u8>((void*)m45, 0x62);
         At<u8>((void*)t71, 0x62) = (u8)v98;
         u32 v99 = (u32)At<u8>((void*)m45, 0x63);
         At<u8>((void*)t71, 0x63) = (u8)v99;
         u32 v100 = (u32)At<u8>((void*)m45, 0x64);
         At<u8>((void*)t71, 0x64) = (u8)v100;
         u32 v101 = (u32)At<u8>((void*)m45, 0x65);
         At<u8>((void*)t71, 0x65) = (u8)v101;
         u32 v102 = (u32)At<u8>((void*)m45, 0x66);
         At<u8>((void*)t71, 0x66) = (u8)v102;
         u32 v103 = (u32)At<u8>((void*)m45, 0x67);
         At<u8>((void*)t71, 0x67) = (u8)v103;
         u32 v104 = (u32)At<u8>((void*)m45, 0x68);
         At<u8>((void*)t71, 0x68) = (u8)v104;
         u32 v105 = (u32)At<u8>((void*)m45, 0x69);
         At<u8>((void*)t71, 0x69) = (u8)v105;
         u32 v106 = (u32)At<u8>((void*)m45, 0x6A);
         At<u8>((void*)t71, 0x6A) = (u8)v106;
         u32 v107 = (u32)At<u8>((void*)m45, 0x6B);
         At<u8>((void*)t71, 0x6B) = (u8)v107;
         u32 v108 = (u32)At<u8>((void*)m45, 0x6C);
         At<u8>((void*)t71, 0x6C) = (u8)v108;
         u32 v109 = (u32)At<u8>((void*)m45, 0x6D);
         At<u8>((void*)t71, 0x6D) = (u8)v109;
         u32 v110 = (u32)At<u8>((void*)m45, 0x6E);
         At<u8>((void*)t71, 0x6E) = (u8)v110;
         u32 v111 = (u32)At<u8>((void*)m45, 0x6F);
         At<u8>((void*)t71, 0x6F) = (u8)v111;
         u32 v112 = (u32)At<u8>((void*)m45, 0x70);
         At<u8>((void*)t71, 0x70) = (u8)v112;
         u32 v113 = (u32)At<u8>((void*)m45, 0x71);
         At<u8>((void*)t71, 0x71) = (u8)v113;
         u32 v114 = (u32)At<u8>((void*)m45, 0x72);
         At<u8>((void*)t71, 0x72) = (u8)v114;
         u32 v115 = (u32)At<u8>((void*)m45, 0x73);
         At<u8>((void*)t71, 0x73) = (u8)v115;
         u32 v116 = (u32)At<u8>((void*)m45, 0x74);
         At<u8>((void*)t71, 0x74) = (u8)v116;
         u32 v117 = (u32)At<u8>((void*)m45, 0x75);
         At<u8>((void*)t71, 0x75) = (u8)v117;
         u32 v118 = (u32)At<u8>((void*)m45, 0x76);
         At<u8>((void*)t71, 0x76) = (u8)v118;
         u32 v119 = (u32)At<u8>((void*)m45, 0x77);
         At<u8>((void*)t71, 0x77) = (u8)v119;
         u32 v120 = (u32)At<u8>((void*)m45, 0x78);
         At<u8>((void*)t71, 0x78) = (u8)v120;
         u32 v121 = (u32)At<u8>((void*)m45, 0x79);
         At<u8>((void*)t71, 0x79) = (u8)v121;
         u32 v122 = (u32)At<u8>((void*)m45, 0x7A);
         At<u8>((void*)t71, 0x7A) = (u8)v122;
         u32 v123 = (u32)At<u8>((void*)m45, 0x7B);
         At<u8>((void*)t71, 0x7B) = (u8)v123;
         u32 v124 = (u32)At<u8>((void*)m45, 0x7C);
         At<u8>((void*)t71, 0x7C) = (u8)v124;
         u32 v125 = (u32)At<u8>((void*)m45, 0x7D);
         At<u8>((void*)t71, 0x7D) = (u8)v125;
         u32 v126 = (u32)At<u8>((void*)m45, 0x7E);
         At<u8>((void*)t71, 0x7E) = (u8)v126;
         u32 v127 = (u32)At<u8>((void*)m45, 0x7F);
         At<u8>((void*)t71, 0x7F) = (u8)v127;
         u32 v128 = (u32)At<u8>((void*)m45, 0x80);
         At<u8>((void*)t71, 0x80) = (u8)v128;
         u32 v129 = (u32)At<u8>((void*)m45, 0x81);
         At<u8>((void*)t71, 0x81) = (u8)v129;
         u32 v130 = (u32)At<u8>((void*)m45, 0x82);
         At<u8>((void*)t71, 0x82) = (u8)v130;
         u32 v131 = (u32)At<u8>((void*)m45, 0x83);
         At<u8>((void*)t71, 0x83) = (u8)v131;
         u32 v132 = (u32)At<u8>((void*)m45, 0x84);
         At<u8>((void*)t71, 0x84) = (u8)v132;
         u32 v133 = (u32)At<u8>((void*)m45, 0x85);
         At<u8>((void*)t71, 0x85) = (u8)v133;
         u32 v134 = (u32)At<u8>((void*)m45, 0x86);
         At<u8>((void*)t71, 0x86) = (u8)v134;
         u32 v135 = (u32)At<u8>((void*)m45, 0x87);
         At<u8>((void*)t71, 0x87) = (u8)v135;
         u32 v136 = (u32)At<u8>((void*)m45, 0x88);
         At<u8>((void*)t71, 0x88) = (u8)v136;
         u32 v137 = (u32)At<u8>((void*)m45, 0x89);
         At<u8>((void*)t71, 0x89) = (u8)v137;
         u32 v138 = (u32)At<u8>((void*)m45, 0x8A);
         At<u8>((void*)t71, 0x8A) = (u8)v138;
         u32 v139 = (u32)At<u8>((void*)m45, 0x8B);
         At<u8>((void*)t71, 0x8B) = (u8)v139;
         u32 v140 = (u32)At<u8>((void*)m45, 0x8C);
         At<u8>((void*)t71, 0x8C) = (u8)v140;
         u32 v141 = (u32)At<u8>((void*)m45, 0x8D);
         At<u8>((void*)t71, 0x8D) = (u8)v141;
         u32 v142 = (u32)At<u8>((void*)m45, 0x8E);
         At<u8>((void*)t71, 0x8E) = (u8)v142;
         u32 v143 = (u32)At<u8>((void*)m45, 0x8F);
         At<u8>((void*)t71, 0x8F) = (u8)v143;
         u32 v144 = (u32)At<u8>((void*)m45, 0x90);
         At<u8>((void*)t71, 0x90) = (u8)v144;
         u32 v145 = (u32)At<u8>((void*)m45, 0x91);
         At<u8>((void*)t71, 0x91) = (u8)v145;
         u32 v146 = (u32)At<u8>((void*)m45, 0x92);
         At<u8>((void*)t71, 0x92) = (u8)v146;
         u32 v147 = (u32)At<u8>((void*)m45, 0x93);
         At<u8>((void*)t71, 0x93) = (u8)v147;
         u32 v148 = (u32)At<u8>((void*)m45, 0x94);
         At<u8>((void*)t71, 0x94) = (u8)v148;
         u32 v149 = (u32)At<u8>((void*)m45, 0x95);
         At<u8>((void*)t71, 0x95) = (u8)v149;
         u32 v150 = (u32)At<u8>((void*)m45, 0x96);
         At<u8>((void*)t71, 0x96) = (u8)v150;
         u32 v151 = (u32)At<u8>((void*)m45, 0x97);
         At<u8>((void*)t71, 0x97) = (u8)v151;
         u32 v152 = (u32)At<u8>((void*)m45, 0x98);
         At<u8>((void*)t71, 0x98) = (u8)v152;
         u32 v153 = (u32)At<u8>((void*)m45, 0x99);
         At<u8>((void*)t71, 0x99) = (u8)v153;
         u32 v154 = (u32)At<u8>((void*)m45, 0x9A);
         At<u8>((void*)t71, 0x9A) = (u8)v154;
         u32 v155 = (u32)At<u8>((void*)m45, 0x9B);
         At<u8>((void*)t71, 0x9B) = (u8)v155;
         u32 v156 = (u32)At<u8>((void*)m45, 0x9C);
         At<u8>((void*)t71, 0x9C) = (u8)v156;
         u32 v157 = (u32)At<u8>((void*)m45, 0x9D);
         At<u8>((void*)t71, 0x9D) = (u8)v157;
         u32 v158 = (u32)At<u8>((void*)m45, 0x9E);
         At<u8>((void*)t71, 0x9E) = (u8)v158;
         u32 v159 = (u32)At<u8>((void*)m45, 0x9F);
         At<u8>((void*)t71, 0x9F) = (u8)v159;
         u32 v160 = (u32)At<u8>((void*)m45, 0xA0);
         At<u8>((void*)t71, 0xA0) = (u8)v160;
         u32 v161 = (u32)At<u8>((void*)m45, 0xA1);
         At<u8>((void*)t71, 0xA1) = (u8)v161;
         u32 v162 = (u32)At<u8>((void*)m45, 0xA2);
         At<u8>((void*)t71, 0xA2) = (u8)v162;
         u32 v163 = (u32)At<u8>((void*)m45, 0xA3);
         At<u8>((void*)t71, 0xA3) = (u8)v163;
         u32 v164 = (u32)At<u8>((void*)m45, 0xA4);
         At<u8>((void*)t71, 0xA4) = (u8)v164;
         u32 v165 = (u32)At<u8>((void*)m45, 0xA5);
         At<u8>((void*)t71, 0xA5) = (u8)v165;
         u32 v166 = (u32)At<u8>((void*)m45, 0xA6);
         At<u8>((void*)t71, 0xA6) = (u8)v166;
         u32 v167 = (u32)At<u8>((void*)m45, 0xA7);
         At<u8>((void*)t71, 0xA7) = (u8)v167;
         u32 v168 = (u32)At<u8>((void*)m45, 0xA8);
         At<u8>((void*)t71, 0xA8) = (u8)v168;
         u32 v169 = (u32)At<u8>((void*)m45, 0xA9);
         At<u8>((void*)t71, 0xA9) = (u8)v169;
         u32 v170 = (u32)At<u8>((void*)m45, 0xAA);
         At<u8>((void*)t71, 0xAA) = (u8)v170;
         u32 v171 = (u32)At<u8>((void*)m45, 0xAB);
         At<u8>((void*)t71, 0xAB) = (u8)v171;
         u32 v172 = (u32)At<u8>((void*)m45, 0xAC);
         At<u8>((void*)t71, 0xAC) = (u8)v172;
         u32 v173 = (u32)At<u8>((void*)m45, 0xAD);
         At<u8>((void*)t71, 0xAD) = (u8)v173;
         u32 v174 = (u32)At<u8>((void*)m45, 0xAE);
         At<u8>((void*)t71, 0xAE) = (u8)v174;
         u32 v175 = (u32)At<u8>((void*)m45, 0xAF);
         At<u8>((void*)t71, 0xAF) = (u8)v175;
         u32 v176 = (u32)At<u8>((void*)m45, 0xB0);
         At<u8>((void*)t71, 0xB0) = (u8)v176;
         u32 v177 = (u32)At<u8>((void*)m45, 0xB1);
         At<u8>((void*)t71, 0xB1) = (u8)v177;
         u32 v178 = (u32)At<u8>((void*)m45, 0xB2);
         At<u8>((void*)t71, 0xB2) = (u8)v178;
         u32 v179 = (u32)At<u8>((void*)m45, 0xB3);
         At<u8>((void*)t71, 0xB3) = (u8)v179;
         u32 v180 = (u32)At<u8>((void*)m45, 0xB4);
         At<u8>((void*)t71, 0xB4) = (u8)v180;
         u32 v181 = (u32)At<u8>((void*)m45, 0xB5);
         At<u8>((void*)t71, 0xB5) = (u8)v181;
         u32 v182 = (u32)At<u8>((void*)m45, 0xB6);
         At<u8>((void*)t71, 0xB6) = (u8)v182;
         u32 v183 = (u32)At<u8>((void*)m45, 0xB7);
         At<u8>((void*)t71, 0xB7) = (u8)v183;
         u32 v184 = (u32)At<u8>((void*)m45, 0xB8);
         At<u8>((void*)t71, 0xB8) = (u8)v184;
         u32 v185 = (u32)At<u8>((void*)m45, 0xB9);
         At<u8>((void*)t71, 0xB9) = (u8)v185;
         u32 v186 = (u32)At<u8>((void*)m45, 0xBA);
         At<u8>((void*)t71, 0xBA) = (u8)v186;
         u32 v187 = (u32)At<u8>((void*)m45, 0xBB);
         At<u8>((void*)t71, 0xBB) = (u8)v187;
         u32 v188 = (u32)At<u8>((void*)m45, 0xBC);
         At<u8>((void*)t71, 0xBC) = (u8)v188;
         u32 v189 = (u32)At<u8>((void*)m45, 0xBD);
         At<u8>((void*)t71, 0xBD) = (u8)v189;
         u32 v190 = (u32)At<u8>((void*)m45, 0xBE);
         At<u8>((void*)t71, 0xBE) = (u8)v190;
         u32 v191 = (u32)At<u8>((void*)m45, 0xBF);
         At<u8>((void*)t71, 0xBF) = (u8)v191;
         u32 v192 = (u32)At<u8>((void*)m45, 0xC0);
         At<u8>((void*)t71, 0xC0) = (u8)v192;
         u32 v193 = (u32)At<u8>((void*)m45, 0xC1);
         At<u8>((void*)t71, 0xC1) = (u8)v193;
         u32 v194 = (u32)At<u8>((void*)m45, 0xC2);
         At<u8>((void*)t71, 0xC2) = (u8)v194;
         u32 v195 = (u32)At<u8>((void*)m45, 0xC3);
         At<u8>((void*)t71, 0xC3) = (u8)v195;
         u32 v196 = (u32)At<u8>((void*)m45, 0xC4);
         At<u8>((void*)t71, 0xC4) = (u8)v196;
         u32 v197 = (u32)At<u8>((void*)m45, 0xC5);
         At<u8>((void*)t71, 0xC5) = (u8)v197;
         u32 v198 = (u32)At<u8>((void*)m45, 0xC6);
         At<u8>((void*)t71, 0xC6) = (u8)v198;
         u32 v199 = (u32)At<u8>((void*)m45, 0xC7);
         At<u8>((void*)t71, 0xC7) = (u8)v199;
         u32 v200 = (u32)At<u8>((void*)m45, 0xC8);
         At<u8>((void*)t71, 0xC8) = (u8)v200;
         u32 v201 = (u32)At<u8>((void*)m45, 0xC9);
         At<u8>((void*)t71, 0xC9) = (u8)v201;
         u32 v202 = (u32)At<u8>((void*)m45, 0xCA);
         At<u8>((void*)t71, 0xCA) = (u8)v202;
         u32 v203 = (u32)At<u8>((void*)m45, 0xCB);
         At<u8>((void*)t71, 0xCB) = (u8)v203;
         u32 v204 = (u32)At<u8>((void*)m45, 0xCC);
         At<u8>((void*)t71, 0xCC) = (u8)v204;
         u32 v205 = (u32)At<u8>((void*)m45, 0xCD);
         At<u8>((void*)t71, 0xCD) = (u8)v205;
         u32 v206 = (u32)At<u8>((void*)m45, 0xCE);
         At<u8>((void*)t71, 0xCE) = (u8)v206;
         u32 v207 = (u32)At<u8>((void*)m45, 0xCF);
         At<u8>((void*)t71, 0xCF) = (u8)v207;
         u32 v208 = (u32)At<u8>((void*)m45, 0xD0);
         At<u8>((void*)t71, 0xD0) = (u8)v208;
         u32 v209 = (u32)At<u8>((void*)m45, 0xD1);
         At<u8>((void*)t71, 0xD1) = (u8)v209;
         u32 v210 = (u32)At<u8>((void*)m45, 0xD2);
         At<u8>((void*)t71, 0xD2) = (u8)v210;
         u32 v211 = (u32)At<u8>((void*)m45, 0xD3);
         At<u8>((void*)t71, 0xD3) = (u8)v211;
         u32 v212 = (u32)At<u8>((void*)m45, 0xD4);
         At<u8>((void*)t71, 0xD4) = (u8)v212;
         u32 v213 = (u32)At<u8>((void*)m45, 0xD5);
         At<u8>((void*)t71, 0xD5) = (u8)v213;
         u32 v214 = (u32)At<u8>((void*)m45, 0xD6);
         At<u8>((void*)t71, 0xD6) = (u8)v214;
         u32 v215 = (u32)At<u8>((void*)m45, 0xD7);
         At<u8>((void*)t71, 0xD7) = (u8)v215;
         u32 v216 = (u32)At<u8>((void*)m45, 0xD8);
         At<u8>((void*)t71, 0xD8) = (u8)v216;
         u32 v217 = (u32)At<u8>((void*)m45, 0xD9);
         At<u8>((void*)t71, 0xD9) = (u8)v217;
         u32 v218 = (u32)At<u8>((void*)m45, 0xDA);
         At<u8>((void*)t71, 0xDA) = (u8)v218;
         u32 v219 = (u32)At<u8>((void*)m45, 0xDB);
         At<u8>((void*)t71, 0xDB) = (u8)v219;
         u32 v220 = (u32)At<u8>((void*)m45, 0xDC);
         At<u8>((void*)t71, 0xDC) = (u8)v220;
         u32 v221 = (u32)At<u8>((void*)m45, 0xDD);
         At<u8>((void*)t71, 0xDD) = (u8)v221;
         u32 v222 = (u32)At<u8>((void*)m45, 0xDE);
         At<u8>((void*)t71, 0xDE) = (u8)v222;
         u32 v223 = (u32)At<u8>((void*)m45, 0xDF);
         At<u8>((void*)t71, 0xDF) = (u8)v223;
         u32 v224 = (u32)At<u8>((void*)m45, 0xE0);
         At<u8>((void*)t71, 0xE0) = (u8)v224;
         u32 v225 = (u32)At<u8>((void*)m45, 0xE1);
         At<u8>((void*)t71, 0xE1) = (u8)v225;
         u32 v226 = (u32)At<u8>((void*)m45, 0xE2);
         At<u8>((void*)t71, 0xE2) = (u8)v226;
         u32 v227 = (u32)At<u8>((void*)m45, 0xE3);
         At<u8>((void*)t71, 0xE3) = (u8)v227;
         u32 v228 = (u32)At<u8>((void*)m45, 0xE4);
         At<u8>((void*)t71, 0xE4) = (u8)v228;
         u32 v229 = (u32)At<u8>((void*)m45, 0xE5);
         At<u8>((void*)t71, 0xE5) = (u8)v229;
         u32 v230 = (u32)At<u8>((void*)m45, 0xE6);
         At<u8>((void*)t71, 0xE6) = (u8)v230;
         u32 v231 = (u32)At<u8>((void*)m45, 0xE7);
         At<u8>((void*)t71, 0xE7) = (u8)v231;
         u32 v232 = (u32)At<u8>((void*)m45, 0xE8);
         At<u8>((void*)t71, 0xE8) = (u8)v232;
         u32 v233 = (u32)At<u8>((void*)m45, 0xE9);
         At<u8>((void*)t71, 0xE9) = (u8)v233;
         u32 v234 = (u32)At<u8>((void*)m45, 0xEA);
         At<u8>((void*)t71, 0xEA) = (u8)v234;
         u32 v235 = (u32)At<u8>((void*)m45, 0xEB);
         At<u8>((void*)t71, 0xEB) = (u8)v235;
         u32 v236 = (u32)At<u8>((void*)m45, 0xEC);
         At<u8>((void*)t71, 0xEC) = (u8)v236;
         u32 v237 = (u32)At<u8>((void*)m45, 0xED);
         At<u8>((void*)t71, 0xED) = (u8)v237;
         u32 v238 = (u32)At<u8>((void*)m45, 0xEE);
         At<u8>((void*)t71, 0xEE) = (u8)v238;
         u32 v239 = (u32)At<u8>((void*)m45, 0xEF);
         At<u8>((void*)t71, 0xEF) = (u8)v239;
         u32 v240 = (u32)At<u8>((void*)m45, 0xF0);
         At<u8>((void*)t71, 0xF0) = (u8)v240;
         u32 v241 = (u32)At<u8>((void*)m45, 0xF1);
         At<u8>((void*)t71, 0xF1) = (u8)v241;
         u32 v242 = (u32)At<u8>((void*)m45, 0xF2);
         At<u8>((void*)t71, 0xF2) = (u8)v242;
         u32 v243 = (u32)At<u8>((void*)m45, 0xF3);
         At<u8>((void*)t71, 0xF3) = (u8)v243;
         u32 v244 = (u32)At<u8>((void*)m45, 0xF4);
         At<u8>((void*)t71, 0xF4) = (u8)v244;
         u32 v245 = (u32)At<u8>((void*)m45, 0xF5);
         At<u8>((void*)t71, 0xF5) = (u8)v245;
         u32 v246 = (u32)At<u8>((void*)m45, 0xF6);
         At<u8>((void*)t71, 0xF6) = (u8)v246;
         u32 v247 = (u32)At<u8>((void*)m45, 0xF7);
         At<u8>((void*)t71, 0xF7) = (u8)v247;
         u32 v248 = (u32)At<u8>((void*)m45, 0xF8);
         At<u8>((void*)t71, 0xF8) = (u8)v248;
         u32 v249 = (u32)At<u8>((void*)m45, 0xF9);
         At<u8>((void*)t71, 0xF9) = (u8)v249;
         u32 v250 = (u32)At<u8>((void*)m45, 0xFA);
         At<u8>((void*)t71, 0xFA) = (u8)v250;
         u32 v251 = (u32)At<u8>((void*)m45, 0xFB);
         At<u8>((void*)t71, 0xFB) = (u8)v251;
         u32 v252 = (u32)At<u8>((void*)m45, 0xFC);
         At<u8>((void*)t71, 0xFC) = (u8)v252;
         u32 v253 = (u32)At<u8>((void*)m45, 0xFD);
         At<u8>((void*)t71, 0xFD) = (u8)v253;
         u32 v254 = (u32)At<u8>((void*)m45, 0xFE);
         At<u8>((void*)t71, 0xFE) = (u8)v254;
         u32 v255 = (u32)At<u8>((void*)m45, 0xFF);
         At<u8>((void*)t71, 0xFF) = (u8)v255;
         u32 v256 = (u32)At<u8>((void*)m45, 0x100);
         At<u8>((void*)t71, 0x100) = (u8)v256;
         u32 v257 = (u32)At<u8>((void*)m45, 0x101);
         At<u8>((void*)t71, 0x101) = (u8)v257;
         u32 v258 = (u32)At<u8>((void*)m45, 0x102);
         At<u8>((void*)t71, 0x102) = (u8)v258;
         u32 v259 = (u32)At<u8>((void*)m45, 0x103);
         At<u8>((void*)t71, 0x103) = (u8)v259;
         u32 v260 = (u32)At<u8>((void*)m45, 0x104);
         At<u8>((void*)t71, 0x104) = (u8)v260;
         u32 v261 = (u32)At<u8>((void*)m45, 0x105);
         At<u8>((void*)t71, 0x105) = (u8)v261;
         u32 v262 = (u32)At<u8>((void*)m45, 0x106);
         At<u8>((void*)t71, 0x106) = (u8)v262;
         u32 v263 = (u32)At<u8>((void*)m45, 0x107);
         At<u8>((void*)t71, 0x107) = (u8)v263;
         u32 v264 = (u32)At<u8>((void*)m45, 0x108);
         At<u8>((void*)t71, 0x108) = (u8)v264;
         u32 v265 = (u32)At<u8>((void*)m45, 0x109);
         At<u8>((void*)t71, 0x109) = (u8)v265;
         u32 v266 = (u32)At<u8>((void*)m45, 0x10A);
         At<u8>((void*)t71, 0x10A) = (u8)v266;
         u32 v267 = (u32)At<u8>((void*)m45, 0x10B);
         At<u8>((void*)t71, 0x10B) = (u8)v267;
         u32 v268 = (u32)At<u8>((void*)m45, 0x10C);
         At<u8>((void*)t71, 0x10C) = (u8)v268;
         u32 v269 = (u32)At<u8>((void*)m45, 0x10D);
         At<u8>((void*)t71, 0x10D) = (u8)v269;
         u32 v270 = (u32)At<u8>((void*)m45, 0x10E);
         At<u8>((void*)t71, 0x10E) = (u8)v270;
         u32 v271 = (u32)At<u8>((void*)m45, 0x10F);
         At<u8>((void*)t71, 0x10F) = (u8)v271;
         u32 v272 = (u32)At<u8>((void*)m45, 0x110);
         At<u8>((void*)t71, 0x110) = (u8)v272;
         u32 v273 = (u32)At<u8>((void*)m45, 0x111);
         At<u8>((void*)t71, 0x111) = (u8)v273;
         u32 v274 = (u32)At<u8>((void*)m45, 0x112);
         At<u8>((void*)t71, 0x112) = (u8)v274;
         u32 v275 = (u32)At<u8>((void*)m45, 0x113);
         At<u8>((void*)t71, 0x113) = (u8)v275;
         u32 v276 = (u32)At<u8>((void*)m45, 0x114);
         At<u8>((void*)t71, 0x114) = (u8)v276;
         u32 v277 = (u32)At<u8>((void*)m45, 0x115);
         At<u8>((void*)t71, 0x115) = (u8)v277;
         u32 v278 = (u32)At<u8>((void*)m45, 0x116);
         At<u8>((void*)t71, 0x116) = (u8)v278;
         u32 v279 = (u32)At<u8>((void*)m45, 0x117);
         At<u8>((void*)t71, 0x117) = (u8)v279;
         u32 v280 = (u32)At<u8>((void*)m45, 0x118);
         At<u8>((void*)t71, 0x118) = (u8)v280;
         u32 v281 = (u32)At<u8>((void*)m45, 0x119);
         At<u8>((void*)t71, 0x119) = (u8)v281;
         u32 v282 = (u32)At<u8>((void*)m45, 0x11A);
         At<u8>((void*)t71, 0x11A) = (u8)v282;
         u32 v283 = (u32)At<u8>((void*)m45, 0x11B);
         At<u8>((void*)t71, 0x11B) = (u8)v283;
         u32 v284 = (u32)At<u8>((void*)m45, 0x11C);
         At<u8>((void*)t71, 0x11C) = (u8)v284;
         u32 v285 = (u32)At<u8>((void*)m45, 0x11D);
         At<u8>((void*)t71, 0x11D) = (u8)v285;
         u32 v286 = (u32)At<u8>((void*)m45, 0x11E);
         At<u8>((void*)t71, 0x11E) = (u8)v286;
         u32 v287 = (u32)At<u8>((void*)m45, 0x11F);
         At<u8>((void*)t71, 0x11F) = (u8)v287;
         u32 v288 = (u32)At<u8>((void*)m45, 0x120);
         At<u8>((void*)t71, 0x120) = (u8)v288;
         u32 v289 = (u32)At<u8>((void*)m45, 0x121);
         At<u8>((void*)t71, 0x121) = (u8)v289;
         u32 v290 = (u32)At<u8>((void*)m45, 0x122);
         At<u8>((void*)t71, 0x122) = (u8)v290;
         u32 v291 = (u32)At<u8>((void*)m45, 0x123);
         At<u8>((void*)t71, 0x123) = (u8)v291;
         u32 v292 = (u32)At<u8>((void*)m45, 0x124);
         At<u8>((void*)t71, 0x124) = (u8)v292;
         u32 v293 = (u32)At<u8>((void*)m45, 0x125);
         At<u8>((void*)t71, 0x125) = (u8)v293;
         u32 v294 = (u32)At<u8>((void*)m45, 0x126);
         At<u8>((void*)t71, 0x126) = (u8)v294;
         u32 v295 = (u32)At<u8>((void*)m45, 0x127);
         At<u8>((void*)t71, 0x127) = (u8)v295;
         u32 v296 = (u32)At<u8>((void*)m45, 0x128);
         At<u8>((void*)t71, 0x128) = (u8)v296;
         u32 v297 = (u32)At<u8>((void*)m45, 0x129);
         At<u8>((void*)t71, 0x129) = (u8)v297;
         u32 v298 = (u32)At<u8>((void*)m45, 0x12A);
         At<u8>((void*)t71, 0x12A) = (u8)v298;
         u32 v299 = (u32)At<u8>((void*)m45, 0x12B);
         At<u8>((void*)t71, 0x12B) = (u8)v299;
         u32 v300 = (u32)At<u8>((void*)m45, 0x12C);
         At<u8>((void*)t71, 0x12C) = (u8)v300;
         u32 v301 = (u32)At<u8>((void*)m45, 0x12D);
         At<u8>((void*)t71, 0x12D) = (u8)v301;
         u32 v302 = (u32)At<u8>((void*)m45, 0x12E);
         At<u8>((void*)t71, 0x12E) = (u8)v302;
         u32 v303 = (u32)At<u8>((void*)m45, 0x12F);
         At<u8>((void*)t71, 0x12F) = (u8)v303;
         u32 v304 = (u32)At<u8>((void*)m45, 0x130);
         At<u8>((void*)t71, 0x130) = (u8)v304;
         u32 v305 = (u32)At<u8>((void*)m45, 0x131);
         At<u8>((void*)t71, 0x131) = (u8)v305;
         u32 v306 = (u32)At<u8>((void*)m45, 0x132);
         At<u8>((void*)t71, 0x132) = (u8)v306;
         u32 v307 = (u32)At<u8>((void*)m45, 0x133);
         At<u8>((void*)t71, 0x133) = (u8)v307;
         u32 v308 = (u32)At<u8>((void*)m45, 0x134);
         At<u8>((void*)t71, 0x134) = (u8)v308;
         u32 v309 = (u32)At<u8>((void*)m45, 0x135);
         At<u8>((void*)t71, 0x135) = (u8)v309;
         u32 v310 = (u32)At<u8>((void*)m45, 0x136);
         At<u8>((void*)t71, 0x136) = (u8)v310;
         u32 v311 = (u32)At<u8>((void*)m45, 0x137);
         At<u8>((void*)t71, 0x137) = (u8)v311;
         u32 v312 = (u32)At<u8>((void*)m45, 0x138);
         At<u8>((void*)t71, 0x138) = (u8)v312;
         u32 v313 = (u32)At<u8>((void*)m45, 0x139);
         At<u8>((void*)t71, 0x139) = (u8)v313;
         u32 v314 = (u32)At<u8>((void*)m45, 0x13A);
         At<u8>((void*)t71, 0x13A) = (u8)v314;
         u32 v315 = (u32)At<u8>((void*)m45, 0x13B);
         At<u8>((void*)t71, 0x13B) = (u8)v315;
         u32 v316 = (u32)At<u8>((void*)m45, 0x13C);
         At<u8>((void*)t71, 0x13C) = (u8)v316;
         u32 v317 = (u32)At<u8>((void*)m45, 0x13D);
         At<u8>((void*)t71, 0x13D) = (u8)v317;
         u32 v318 = (u32)At<u8>((void*)m45, 0x13E);
         At<u8>((void*)t71, 0x13E) = (u8)v318;
         u32 v319 = (u32)At<u8>((void*)m45, 0x13F);
         At<u8>((void*)t71, 0x13F) = (u8)v319;
         u32 v320 = (u32)At<u8>((void*)m45, 0x140);
         At<u8>((void*)t71, 0x140) = (u8)v320;
         u32 v321 = (u32)At<u8>((void*)m45, 0x141);
         At<u8>((void*)t71, 0x141) = (u8)v321;
         u32 v322 = (u32)At<u8>((void*)m45, 0x142);
         At<u8>((void*)t71, 0x142) = (u8)v322;
         u32 v323 = (u32)At<u8>((void*)m45, 0x143);
         At<u8>((void*)t71, 0x143) = (u8)v323;
         u32 v324 = (u32)At<u8>((void*)m45, 0x144);
         At<u8>((void*)t71, 0x144) = (u8)v324;
         u32 v325 = (u32)At<u8>((void*)m45, 0x145);
         At<u8>((void*)t71, 0x145) = (u8)v325;
         u32 v326 = (u32)At<u8>((void*)m45, 0x146);
         At<u8>((void*)t71, 0x146) = (u8)v326;
         u32 v327 = (u32)At<u8>((void*)m45, 0x147);
         At<u8>((void*)t71, 0x147) = (u8)v327;
         u32 v328 = (u32)At<u8>((void*)m45, 0x148);
         At<u8>((void*)t71, 0x148) = (u8)v328;
         u32 v329 = (u32)At<u8>((void*)m45, 0x149);
         At<u8>((void*)t71, 0x149) = (u8)v329;
         u32 v330 = (u32)At<u8>((void*)m45, 0x14A);
         At<u8>((void*)t71, 0x14A) = (u8)v330;
         u32 v331 = (u32)At<u8>((void*)m45, 0x14B);
         At<u8>((void*)t71, 0x14B) = (u8)v331;
         u32 v332 = (u32)At<u8>((void*)m45, 0x14C);
         At<u8>((void*)t71, 0x14C) = (u8)v332;
         u32 v333 = (u32)At<u8>((void*)m45, 0x14D);
         At<u8>((void*)t71, 0x14D) = (u8)v333;
         u32 v334 = (u32)At<u8>((void*)m45, 0x14E);
         At<u8>((void*)t71, 0x14E) = (u8)v334;
         u32 v335 = (u32)At<u8>((void*)m45, 0x14F);
         At<u8>((void*)t71, 0x14F) = (u8)v335;
         u32 v336 = (u32)At<u8>((void*)m45, 0x150);
         At<u8>((void*)t71, 0x150) = (u8)v336;
         u32 v337 = (u32)At<u8>((void*)m45, 0x151);
         At<u8>((void*)t71, 0x151) = (u8)v337;
         u32 v338 = (u32)At<u8>((void*)m45, 0x152);
         At<u8>((void*)t71, 0x152) = (u8)v338;
         u32 v339 = (u32)At<u8>((void*)m45, 0x153);
         At<u8>((void*)t71, 0x153) = (u8)v339;
         u32 v340 = (u32)At<u8>((void*)m45, 0x154);
         At<u8>((void*)t71, 0x154) = (u8)v340;
         u32 v341 = (u32)At<u8>((void*)m45, 0x155);
         At<u8>((void*)t71, 0x155) = (u8)v341;
         u32 v342 = (u32)At<u8>((void*)m45, 0x156);
         At<u8>((void*)t71, 0x156) = (u8)v342;
         u32 v343 = (u32)At<u8>((void*)m45, 0x157);
         At<u8>((void*)t71, 0x157) = (u8)v343;
         u32 v344 = (u32)At<u8>((void*)m45, 0x158);
         At<u8>((void*)t71, 0x158) = (u8)v344;
         u32 v345 = (u32)At<u8>((void*)m45, 0x159);
         At<u8>((void*)t71, 0x159) = (u8)v345;
         u32 v346 = (u32)At<u8>((void*)m45, 0x15A);
         At<u8>((void*)t71, 0x15A) = (u8)v346;
         u32 v347 = (u32)At<u8>((void*)m45, 0x15B);
         At<u8>((void*)t71, 0x15B) = (u8)v347;
         u32 v348 = (u32)At<u8>((void*)m45, 0x15C);
         At<u8>((void*)t71, 0x15C) = (u8)v348;
         u32 v349 = (u32)At<u8>((void*)m45, 0x15D);
         At<u8>((void*)t71, 0x15D) = (u8)v349;
         u32 v350 = (u32)At<u8>((void*)m45, 0x15E);
         At<u8>((void*)t71, 0x15E) = (u8)v350;
         u32 v351 = (u32)At<u8>((void*)m45, 0x15F);
         At<u8>((void*)t71, 0x15F) = (u8)v351;
         f32 v352 = At<f32>((void*)m45, 0x160);
         At<f32>((void*)t71, 0x160) = v352;
         f32 v353 = At<f32>((void*)m45, 0x170);
         At<f32>((void*)t71, 0x164) = v353;
         f32 v354 = At<f32>((void*)m45, 0x180);
         At<f32>((void*)t71, 0x168) = v354;
         f32 v355 = At<f32>((void*)m45, 0x190);
         At<f32>((void*)t71, 0x16C) = v355;
         f32 v356 = At<f32>((void*)m45, 0x164);
         At<f32>((void*)t71, 0x170) = v356;
         f32 v357 = At<f32>((void*)m45, 0x174);
         At<f32>((void*)t71, 0x174) = v357;
         f32 v358 = At<f32>((void*)m45, 0x184);
         At<f32>((void*)t71, 0x178) = v358;
         f32 v359 = At<f32>((void*)m45, 0x194);
         At<f32>((void*)t71, 0x17C) = v359;
         f32 v360 = At<f32>((void*)m45, 0x168);
         At<f32>((void*)t71, 0x180) = v360;
         f32 v361 = At<f32>((void*)m45, 0x178);
         At<f32>((void*)t71, 0x184) = v361;
         f32 v362 = At<f32>((void*)m45, 0x188);
         At<f32>((void*)t71, 0x188) = v362;
         f32 v363 = At<f32>((void*)m45, 0x198);
         At<f32>((void*)t71, 0x18C) = v363;
         f32 v364 = At<f32>((void*)m45, 0x16C);
         At<f32>((void*)t71, 0x190) = v364;
         f32 v365 = At<f32>((void*)m45, 0x17C);
         At<f32>((void*)t71, 0x194) = v365;
         f32 v366 = At<f32>((void*)m45, 0x18C);
         At<f32>((void*)t71, 0x198) = v366;
         f32 v367 = At<f32>((void*)m45, 0x19C);
         At<f32>((void*)t71, 0x19C) = v367;
         f32 v368 = At<f32>((void*)m45, 0x1A0);
         At<f32>((void*)t71, 0x1A0) = v368;
         f32 v369 = At<f32>((void*)m45, 0x1B0);
         At<f32>((void*)t71, 0x1A4) = v369;
         f32 v370 = At<f32>((void*)m45, 0x1C0);
         At<f32>((void*)t71, 0x1A8) = v370;
         f32 v371 = At<f32>((void*)m45, 0x1D0);
         At<f32>((void*)t71, 0x1AC) = v371;
         f32 v372 = At<f32>((void*)m45, 0x1A4);
         At<f32>((void*)t71, 0x1B0) = v372;
         f32 v373 = At<f32>((void*)m45, 0x1B4);
         At<f32>((void*)t71, 0x1B4) = v373;
         f32 v374 = At<f32>((void*)m45, 0x1C4);
         At<f32>((void*)t71, 0x1B8) = v374;
         f32 v375 = At<f32>((void*)m45, 0x1D4);
         At<f32>((void*)t71, 0x1BC) = v375;
         f32 v376 = At<f32>((void*)m45, 0x1A8);
         At<f32>((void*)t71, 0x1C0) = v376;
         f32 v377 = At<f32>((void*)m45, 0x1B8);
         At<f32>((void*)t71, 0x1C4) = v377;
         f32 v378 = At<f32>((void*)m45, 0x1C8);
         At<f32>((void*)t71, 0x1C8) = v378;
         f32 v379 = At<f32>((void*)m45, 0x1D8);
         At<f32>((void*)t71, 0x1CC) = v379;
         f32 v380 = At<f32>((void*)m45, 0x1AC);
         At<f32>((void*)t71, 0x1D0) = v380;
         f32 v381 = At<f32>((void*)m45, 0x1BC);
         At<f32>((void*)t71, 0x1D4) = v381;
         f32 v382 = At<f32>((void*)m45, 0x1CC);
         At<f32>((void*)t71, 0x1D8) = v382;
         f32 v383 = At<f32>((void*)m45, 0x1DC);
         At<f32>((void*)t71, 0x1DC) = v383;
         f32 v384 = At<f32>((void*)m45, 0x1E0);
         At<f32>((void*)t71, 0x1E0) = v384;
         f32 v385 = At<f32>((void*)m45, 0x1F0);
         At<f32>((void*)t71, 0x1E4) = v385;
         f32 v386 = At<f32>((void*)m45, 0x200);
         At<f32>((void*)t71, 0x1E8) = v386;
         f32 v387 = At<f32>((void*)m45, 0x210);
         At<f32>((void*)t71, 0x1EC) = v387;
         f32 v388 = At<f32>((void*)m45, 0x1E4);
         At<f32>((void*)t71, 0x1F0) = v388;
         f32 v389 = At<f32>((void*)m45, 0x1F4);
         At<f32>((void*)t71, 0x1F4) = v389;
         f32 v390 = At<f32>((void*)m45, 0x204);
         At<f32>((void*)t71, 0x1F8) = v390;
         f32 v391 = At<f32>((void*)m45, 0x214);
         At<f32>((void*)t71, 0x1FC) = v391;
         f32 v392 = At<f32>((void*)m45, 0x1E8);
         At<f32>((void*)t71, 0x200) = v392;
         f32 v393 = At<f32>((void*)m45, 0x1F8);
         At<f32>((void*)t71, 0x204) = v393;
         f32 v394 = At<f32>((void*)m45, 0x208);
         At<f32>((void*)t71, 0x208) = v394;
         f32 v395 = At<f32>((void*)m45, 0x218);
         At<f32>((void*)t71, 0x20C) = v395;
         f32 v396 = At<f32>((void*)m45, 0x1EC);
         At<f32>((void*)t71, 0x210) = v396;
         f32 v397 = At<f32>((void*)m45, 0x1FC);
         At<f32>((void*)t71, 0x214) = v397;
         f32 v398 = At<f32>((void*)m45, 0x20C);
         At<f32>((void*)t71, 0x218) = v398;
         f32 v399 = At<f32>((void*)m45, 0x21C);
         At<f32>((void*)t71, 0x21C) = v399;
         u32 v400 = (u32)At<u8>((void*)m45, 0x220);
         At<u8>((void*)t71, 0x220) = (u8)v400;
         u32 v401 = (u32)At<u8>((void*)m45, 0x221);
         At<u8>((void*)t71, 0x221) = (u8)v401;
         u32 v402 = (u32)At<u8>((void*)m45, 0x222);
         At<u8>((void*)t71, 0x222) = (u8)v402;
         u32 v403 = (u32)At<u8>((void*)m45, 0x223);
         At<u8>((void*)t71, 0x223) = (u8)v403;
         u32 v404 = (u32)At<u8>((void*)m45, 0x224);
         At<u8>((void*)t71, 0x224) = (u8)v404;
         u32 v405 = (u32)At<u8>((void*)m45, 0x225);
         At<u8>((void*)t71, 0x225) = (u8)v405;
         u32 v406 = (u32)At<u8>((void*)m45, 0x226);
         At<u8>((void*)t71, 0x226) = (u8)v406;
         u32 v407 = (u32)At<u8>((void*)m45, 0x227);
         At<u8>((void*)t71, 0x227) = (u8)v407;
         u32 v408 = (u32)At<u8>((void*)m45, 0x228);
         At<u8>((void*)t71, 0x228) = (u8)v408;
         u32 v409 = (u32)At<u8>((void*)m45, 0x229);
         At<u8>((void*)t71, 0x229) = (u8)v409;
         u32 v410 = (u32)At<u8>((void*)m45, 0x22A);
         At<u8>((void*)t71, 0x22A) = (u8)v410;
         u32 v411 = (u32)At<u8>((void*)m45, 0x22B);
         At<u8>((void*)t71, 0x22B) = (u8)v411;
         u64 t72 = (u64)(v38 + (u64)(u64)(u32)(u32)t70 * (u64)(u64)(u32)0x68u);
         u64 v412 = At<u64>((void*)t72, 0x8);
         u64 v413 = At<u64>((void*)t72, 0x10);
         for (;;) {
          u32 t73 = __atomic_load_n((u32*)((u8*)v413 + 0x8), __ATOMIC_ACQUIRE);
          u32 t74 = (u32)(t73 + 0x1u);
          u32 t75 = t73;
          u32 t76 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v413 + 0x8), &t75, t74, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t76 != 0) {
           continue;
          } else {
           break;
          }
         }
         u32 m50;
         for (;;) {
          u32 t77 = __atomic_load_n((u32*)((u8*)v413 + 0x8), __ATOMIC_ACQUIRE);
          u32 t78 = (u32)(t77 - 0x1u);
          u32 t79 = t77;
          u32 t80 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v413 + 0x8), &t79, t78, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
          if (t80 != 0) {
           continue;
          } else {
           m50 = t78;
           break;
          }
         }
         u64 m55;
         if ((s32)m50 <= (s32)0x0u) {
          u64 v414 = At<u64>((void*)v413, 0x0);
          u64 v415 = At<u64>((void*)v414, 0x8);
          u64 r6 = ((u64 (*)(u64, u64, f32))v415)(v413, m42, v399);
          m55 = r6;
         } else {
          m55 = v413;
         }
         u64 v416 = At<u64>((void*)v412, 0x90);
         u64 t81 = (u64)(v416 + (u64)t69);
         At<u64>((void*)v0, 0x850) = t81;
         m76 = m55;
         goto tail0;
        }
       } else {
        u32 t82 = (__atomic_store_n((u32*)((u8*)t45), 0x2, __ATOMIC_RELEASE), 0u);
        if ((u64)((u64)l2 + 0x1) != (u64)v39) {
         u64 nl1 = (u64)t58;
         u64 nl2 = (u64)((u64)l2 + 0x1);
         l1 = nl1;
         l2 = nl2;
         goto cont4;
        } else {
         m61 = (u64)t58;
         goto tail8;
        }
       }
      }
     }
    }
   }
  }
  tail8:;
  {
   m70 = m61;
  }
  m75 = m70;
 }
 m79 = 0x0;
 m78 = m75;
 goto tail10;
 tail0:;
 {
  u64 t83 = (u64)(v0 + ((u64)(u32)(u32)a1 << 3));
  u64 v417 = At<u64>((void*)t83, 0x850);
  m79 = v417;
  m78 = m76;
 }
 tail10:;
 u64 v418 = self->mUnk10;
 u64 v419 = self->mUnk18;
 u64 t84 = (u64)(v419 + (u64)(s32)(u32)a1);
 u64 v420 = At<u64>((void*)v418, 0x28);
 u32 v421 = (u32)At<u8>((void*)t84, 0x58);
 u64 t85 = (u64)((u64)v421 << 3);
 u64 t86 = (u64)((u8*)v420) + t85;
 At<u64>((void*)t86, 0x0) = 0x0;
 u64 v422 = At<u64>((void*)v418, 0x30);
 u64 t87 = (u64)((u8*)v422) + t85;
 At<u64>((void*)t87, 0x0) = m79;
 return m78;
}
