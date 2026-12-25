// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
};

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013CFA08 __asm__("g_71013CFA08");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u32 G_710190DA04 __asm__("g_710190DA04");
extern u8 G_710190DA84[] __asm__("g_710190DA84");
extern u8 G_71019C7168[] __asm__("g_71019C7168");
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_7100085E40(u64, u32, u64) __asm__("Fn_7100085E40");
u64 Fn_7100086074(u64, u32) __asm__("Fn_7100086074");
void Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740");
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
Floats3f Fn_71001AA4D0(void*, void*, u32, void*, void*) __asm__("Fn_71001AA4D0");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
void Fn_7100240DF0(void*, void*, u64, f32) __asm__("Fn_7100240DF0");
void Fn_7100417F64(void*, void*, u32) __asm__("Fn_7100417F64");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Obj85DAC_UpdateFlag4000(u64) __asm__("_ZN8Obj85DAC14UpdateFlag4000Ev");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj84F20 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x8];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x288];
 u64 mUnk2C0;  // 0x2C0
 u8 mPad2C8[0x68];
 u64 mUnk330;  // 0x330
 u32 mUnk338;  // 0x338
 u8 mPad33C[0x4];
 u64 mUnk340;  // 0x340
 u32 mUnk348;  // 0x348
 u8 mPad34C[0x18];
 u16 mUnk364;  // 0x364
 u8 mPad366[0x22];
 u32 mUnk388;  // 0x388
 u8 mPad38C[0x4];
 u64 mUnk390;  // 0x390
};

void Init84F20(Obj84F20* self, u8* a1, f32 f0);

// 0x7100084F20
void Init84F20(Obj84F20* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x130];
 u32 v0 = (u32)self->mUnk364;
 if (!(((v0 >> 9) & 1) != 0)) {
  goto tail0;
 }
 {
  u64 v1 = At<u64>(a1, 0x6F02B0);
  u64 v2 = At<u64>((void*)v1, 0x10);
  if (v2 == 0) {
   goto tail1;
  }
  {
   u32 v3 = (u32)At<u8>((void*)v1, 0x6F);
   if (v3 == 0) {
    goto tail2;
   } else {
    u32 v4 = (u32)At<u8>((void*)v1, 0x6E);
    if (v4 != 0) {
     goto tail1;
    } else {
     goto tail2;
    }
   }
   tail2:;
   {
    u64 v5 = At<u64>((void*)v2, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x10);
    u64 r0 = ((u64 (*)(u64))v6)(v2);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
     u64 v7 = At<u64>((void*)v1, 0x10);
     u64 v8 = At<u64>((void*)v7, 0x0);
     u64 v9 = At<u64>((void*)v8, 0x18);
     u64 r1 = ((u64 (*)(u64))v9)(v7);
     if (!((((u32)r1 >> 0) & 1) == 0)) {
      u64 v10 = At<u64>((void*)v1, 0x10);
      if (v10 == 0) {
       goto tail1;
      }
      u64 v11 = At<u64>((void*)v10, 0x0);
      u64 v12 = At<u64>((void*)v11, 0x20);
      u64 r2 = ((u64 (*)(u64))v12)(v10);
      if (!((((u32)r2 >> 0) & 1) == 0)) {
       goto tail1;
      }
     }
    }
   }
   goto tail6;
  }
  tail1:;
  {
   u32 v13 = (u32)self->mUnk364;
   u32 t0 = (u32)(v13 & 0xFFFFFDFFu);
   self->mUnk364 = (u16)t0;
   Fn_7100417F64(self, a1, 0x2);
   goto tail0;
  }
  tail6:;
  goto tail7;
 }
 tail0:;
 {
  u64 v14 = self->mUnk2C0;
  if (!(v14 == 0)) {
   u32 v15 = (u32)self->mUnk364;
   if (!(((v15 >> 1) & 1) == 0)) {
    u32 v16 = (u32)At<u16>((void*)v14, 0x54);
    if (((v16 >> 1) & 1) != 0) {
     u32 t1 = (u32)(v15 & 0xFFFCu);
     self->mUnk364 = (u16)t1;
     u32 v17 = At<u32>(G_710190DA84, 0);
     u32 v18 = self->mUnk18;
     u64 v19 = self->mUnk20;
     At<u32>(frame, 0x18) = v18;
     u64 v20 = At<u64>((void*)v19, 0x38);
     At<u8>(frame, 0x4C) = 0x1;
     Floats4f r4 = Fn_memcpy((frame + 0x1C), v20, 0x30);
     At<u64>(frame, 0x80) = 0x0;
     At<void*>(frame, 0x88) = G_7101825338;
     for (;;) {
      u32 t2 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
      u32 t3 = (u32)(t2 + 0x1u);
      u32 t4 = t2;
      u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t5 != 0) {
       continue;
      } else {
       break;
      }
     }
     u64 v21 = self->mUnk10;
     u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x30);
     if (!((u32)v22 == 0)) {
      u64 v23 = At<u64>((void*)v21, 0x38);
      u64 t6 = (u64)(v22 << 6);
      f32 l0 = r4.f0;
      f32 l1 = r4.f1;
      f32 l2 = r4.f2;
      f32 l3 = r4.f3;
      u64 l4 = v23;
      u64 l5 = t6;
      for (;;) {
       u32 v24 = At<u32>((void*)l4, 0x0);
       if (v24 == v17) {
        Fn_FireConnection(self, a1, l4, (frame + 0x80), (frame + 0x18));
       }
       u64 t7 = (u64)(l5 - 0x40ull);
       if (l5 != 0x40ull) {
        u64 nl4 = (u64)((u64)l4 + 0x40);
        u64 nl5 = t7;
        l4 = nl4;
        l5 = nl5;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v25 = At<u64>(frame, 0x88);
     u32 m49;
     for (;;) {
      u32 t8 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
      u32 t9 = (u32)(t8 - 0x1u);
      u32 t10 = t8;
      u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
      if (t11 != 0) {
       continue;
      } else {
       m49 = t9;
       break;
      }
     }
     if ((s32)m49 <= (s32)0x0u) {
      u64 v26 = At<u64>(frame, 0x88);
      u64 v27 = At<u64>((void*)v26, 0x0);
      u64 v28 = At<u64>((void*)v27, 0x8);
      ((void (*)(u64))v28)(v26);
     }
     u64 v29 = self->mUnk30;
     u32 v30 = (u32)At<u8>((void*)v29, 0xE3);
     if (!(v30 == 0)) {
      u32 v31 = (u32)At<u8>((void*)v29, 0xE4);
      if (!(v31 != 0)) {
       u32 v32 = (u32)self->mUnk364;
       u64 m105;
       u64 m101;
       if (((v32 >> 3) & 1) == 0) {
        u32 v33 = G_710190DA04;
        for (;;) {
         u32 t12 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
         u32 t13 = (u32)(t12 + 0x1u);
         u32 t14 = t12;
         u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t15 != 0) {
          continue;
         } else {
          break;
         }
        }
        u64 v34 = self->mUnk20;
        u32 v35 = self->mUnk18;
        At<u32>(frame, 0x18) = v35;
        u32 v36 = At<u32>((void*)v34, 0x18);
        At<u8>(frame, 0x54) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        At<void*>(frame, 0x68) = G_7101825338;
        At<u32>(frame, 0x1C) = v36;
        At<u32>(frame, 0x20) = v35;
        u32 v37 = G_71013CFA08;
        u64 v38 = At<u64>((void*)v34, 0x90);
        At<u32>(frame, 0x58) = v33;
        At<u32>(frame, 0x5C) = v37;
        for (;;) {
         u32 t16 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
         u32 t17 = (u32)(t16 + 0x1u);
         u32 t18 = t16;
         u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t19 != 0) {
          continue;
         } else {
          break;
         }
        }
        u64 v39 = At<u64>((void*)v38, 0x3FF0);
        u64 v40 = At<u64>((void*)v38, 0x3FF8);
        u64 v41 = At<u64>((void*)v38, 0x4000);
        u64 t20 = (u64)(v39 + (u64)((s64)v41 >> 1));
        u64 m58;
        if ((((u32)v41 >> 0) & 1) == 0) {
         m58 = v40;
        } else {
         u64 v42 = At<u64>((void*)t20, 0x0);
         u64 t21 = (u64)((u8*)v42) + v40;
         u64 v43 = At<u64>((void*)t21, 0x0);
         m58 = v43;
        }
        ((void (*)(u64, void*))m58)(t20, (frame + 0x18));
        u64 v44 = At<u64>(frame, 0x68);
        u32 m61;
        for (;;) {
         u32 t22 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
         u32 t23 = (u32)(t22 - 0x1u);
         u32 t24 = t22;
         u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t25 != 0) {
          continue;
         } else {
          m61 = t23;
          break;
         }
        }
        if ((s32)m61 <= (s32)0x0u) {
         u64 v45 = At<u64>(frame, 0x68);
         u64 v46 = At<u64>((void*)v45, 0x0);
         u64 v47 = At<u64>((void*)v46, 0x8);
         ((void (*)(u64))v47)(v45);
        }
        u32 m69;
        for (;;) {
         u32 t26 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
         u32 t27 = (u32)(t26 - 0x1u);
         u32 t28 = t26;
         u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t29 != 0) {
          continue;
         } else {
          m69 = t27;
          break;
         }
        }
        if (!((s32)m69 > (s32)0x0u)) {
         u64 v48 = At<u64>(G_7101825338, 0);
         m105 = v48;
         m101 = (u64)(u64)G_7101825338;
         goto tail8;
        }
       } else {
        u64 v49 = self->mUnk00;
        u64 v50 = At<u64>((void*)v49, 0x10);
        u64 r9 = ((u64 (*)(void*))v50)(self);
        void* m71;
        if ((u32)r9 == 0x749749F1u) {
         m71 = (u8*)self + 0x18;
        } else {
         u64 v51 = self->mUnk20;
         void* m70;
         if (v51 != 0) {
          m70 = (u8*)v51 + 0x18;
         } else {
          m70 = G_71013CE3C0;
         }
         m71 = m70;
        }
        u32 v52 = At<u32>((void*)m71, 0x0);
        u32 v53 = At<u32>(G_71019C7168, 0x18);
        for (;;) {
         u32 t30 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
         u32 t31 = (u32)(t30 + 0x1u);
         u32 t32 = t30;
         u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t33 != 0) {
          continue;
         } else {
          break;
         }
        }
        At<u8>(frame, 0x54) = 0x0;
        u32 v54 = At<u32>(G_71019C7168, 0);
        At<u32>(frame, 0x18) = 0xFFFFFFFF;
        At<u32>(frame, 0x1C) = v52;
        At<u32>(frame, 0x20) = 0xFFFFFFFF;
        At<u32>(frame, 0x58) = v53;
        At<u32>(frame, 0x5C) = v54;
        At<u64>(frame, 0x60) = 0x0;
        At<void*>(frame, 0x68) = G_7101825338;
        for (;;) {
         u32 t34 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
         u32 t35 = (u32)(t34 + 0x1u);
         u32 t36 = t34;
         u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t37 != 0) {
          continue;
         } else {
          break;
         }
        }
        u32 m78;
        for (;;) {
         u32 t38 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
         u32 t39 = (u32)(t38 - 0x1u);
         u32 t40 = t38;
         u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t41 != 0) {
          continue;
         } else {
          m78 = t39;
          break;
         }
        }
        if ((s32)m78 <= (s32)0x0u) {
         u64 v55 = At<u64>(G_7101825338, 0);
         u64 v56 = At<u64>((void*)v55, 0x8);
         ((void (*)(void*))v56)(G_7101825338);
        }
        Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x18));
        u64 v57 = At<u64>(frame, 0x68);
        u32 m86;
        for (;;) {
         u32 t42 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
         u32 t43 = (u32)(t42 - 0x1u);
         u32 t44 = t42;
         u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
         if (t45 != 0) {
          continue;
         } else {
          m86 = t43;
          break;
         }
        }
        if (!((s32)m86 > (s32)0x0u)) {
         u64 v58 = At<u64>(frame, 0x68);
         u64 v59 = At<u64>((void*)v58, 0x0);
         m105 = v59;
         m101 = v58;
         goto tail8;
        }
       }
       goto tail9;
       tail8:;
       {
        u64 v60 = At<u64>((void*)m105, 0x8);
        ((void (*)(u64))v60)(m101);
       }
       tail9:;
      }
     }
    }
   }
  }
  u32 v61 = (u32)self->mUnk364;
  u32 m346;
  if (((v61 >> 0) & 1) == 0) {
   m346 = v61;
  } else {
   u64 v62 = self->mUnk30;
   u64 v63 = self->mUnk2C0;
   u32 m125;
   u32 m124;
   if (v63 == 0) {
    m125 = 0x1;
    m124 = v61;
   } else {
    u64 v64 = At<u64>((void*)v63, 0x128);
    u64 v65 = At<u64>((void*)v64, 0x0);
    u64 v66 = At<u64>((void*)v65, 0x60);
    u64 r13 = ((u64 (*)(u64))v66)(v64);
    u32 v67 = (u32)self->mUnk364;
    u32 t46 = (u32)((u32)r13 ^ 0x1u);
    m125 = t46;
    m124 = v67;
   }
   u32 v68 = (u32)At<u8>((void*)v62, 0xEA);
   u32 v69 = (u32)At<u8>((void*)v62, 0xEB);
   u32 t47 = (u32)(v68 | v69);
   u32 t48 = (u32)((t47 != 0x0u) ? 1 : 0);
   u32 m344;
   if (((m125 >> 0) & 1) == 0) {
    m344 = m124;
   } else {
    u64 v70 = At<u64>(a1, 0x6F0298);
    u64 v71 = At<u64>((void*)v70, 0x8);
    u32 v72 = (u32)At<u8>((void*)v71, 0x134);
    u64 v73 = At<u64>((void*)v71, 0x190);
    u32 m341;
    if (((v72 == 0x0u) ? v73 == 0x0ull : 0) ? t48 == 0x0u : 1) {
     m341 = m124;
    } else {
     u64 v74 = self->mUnk30;
     u32 t49 = (u32)(m124 & 0xFFFFFEFFu);
     self->mUnk364 = (u16)t49;
     u32 v75 = (u32)At<u8>((void*)v74, 0xEF);
     u64 m131;
     f32 m129;
     u32 m338;
     if (v75 == 0) {
      u64 v76 = At<u64>(a1, 0x6F02E0);
      f32 v77 = At<f32>((void*)v76, 0x4);
      u64 v78 = self->mUnk2C0;
      if (v78 != 0) {
       m131 = v78;
       m129 = v77;
       goto tail10;
      } else {
       goto tail11;
      }
      tail11:;
      {
      }
     } else {
      u64 v79 = self->mUnk2C0;
      if (v79 == 0) {
       goto tail13;
      } else {
       m131 = v79;
       m129 = f0;
       goto tail10;
      }
      tail13:;
      {
      }
     }
     m338 = t49;
     goto tail15;
     tail10:;
     {
      u32 m334;
      if (((m124 >> 1) & 1) == 0) {
       m334 = t49;
      } else {
       u64 v80 = self->mUnk20;
       u32 v81 = (u32)At<u8>((void*)v74, 0xE8);
       f32 m133;
       f32 m134;
       f32 m132;
       u32 m141;
       if (!(v81 == 0)) {
        u64 v86 = At<u64>((void*)v80, 0x38);
        u64 v87 = At<u64>((void*)v86, 0x30);
        u32 v88 = At<u32>((void*)v86, 0x38);
        At<u32>(self, 0x360) = v88;
        At<u64>(self, 0x358) = v87;
        f32 v89 = At<f32>((void*)v86, 0x30);
        f32 v90 = At<f32>((void*)v86, 0x34);
        f32 t54 = v89 + -0.0009765625f;
        f32 t55 = v90 + -0.0009765625f;
        f32 t56 = (t54 >= 0.0f) ? v89 : 0.0009765625f;
        f32 v91 = At<f32>((void*)v86, 0x38);
        f32 t57 = (t55 >= 0.0f) ? v90 : 0.0009765625f;
        m133 = t56;
        m134 = t57;
        m132 = v91;
        goto tail16;
       }
       {
        u32 v82 = (u32)At<u8>((void*)v74, 0xE9);
        if (!(v82 == 0)) {
         f32 v83 = At<f32>((void*)v74, 0x20);
         f32 v84 = At<f32>((void*)v74, 0x24);
         f32 t50 = v83 + -0.0009765625f;
         f32 t51 = v84 + -0.0009765625f;
         f32 v85 = At<f32>((void*)v74, 0x28);
         At<f32>(self, 0x358) = v83;
         At<f32>(self, 0x35C) = v84;
         At<f32>(self, 0x360) = v85;
         f32 t52 = (t50 >= 0.0f) ? v83 : 0.0009765625f;
         f32 t53 = (t51 >= 0.0f) ? v84 : 0.0009765625f;
         m133 = t52;
         m134 = t53;
         m132 = v85;
         goto tail16;
        }
        m141 = t49;
        goto tail17;
       }
       tail16:;
       {
        At<f32>((void*)m131, 0xA0) = m133;
        At<f32>((void*)m131, 0xA4) = m134;
        f32 t58 = m132 + -0.0009765625f;
        f32 t59 = (t58 >= 0.0f) ? m132 : 0.0009765625f;
        At<f32>((void*)m131, 0xA8) = t59;
        u32 v92 = (u32)self->mUnk364;
        m141 = v92;
       }
       tail17:;
       if (((m141 >> 4) & 1) != 0) {
        u32 v93 = At<u32>(G_710190DA84, 0x4);
        u64 v94 = self->mUnk30;
        Floats3f r14 = Fn_71001AA4D0(self, a1, (u64)v93, (u8*)v94 + 0xA0, (u8*)self + 0x37C);
        u64 v95 = self->mUnk2C0;
        At<f32>((void*)v95, 0xAC) = r14.f0;
        At<f32>((void*)v95, 0xB0) = r14.f1;
        u32 v96 = (u32)At<u8>((void*)v95, 0xB8);
        At<f32>((void*)v95, 0xB4) = r14.f2;
        if (!(v96 != 0)) {
         At<u8>((void*)v95, 0xB8) = 0x1;
        }
        u32 v97 = (u32)self->mUnk364;
        if (!(((v97 >> 5) & 1) == 0)) {
         u32 v98 = At<u32>(G_710190DA84, 0x8);
         u64 v99 = self->mUnk30;
         Floats3f r15 = Fn_71001AA4D0(self, a1, (u64)v98, (u8*)v99 + 0xB8, (u8*)self + 0x380);
         u64 v100 = self->mUnk2C0;
         At<f32>((void*)v100, 0xBC) = r15.f0;
         At<f32>((void*)v100, 0xC0) = r15.f1;
         u32 v101 = (u32)At<u8>((void*)v100, 0xC8);
         At<f32>((void*)v100, 0xC4) = r15.f2;
         if (!(v101 != 0)) {
          At<u8>((void*)v100, 0xC8) = 0x1;
         }
        }
        u64 v102 = self->mUnk2C0;
        u64 v103 = At<u64>((void*)v102, 0x128);
        u32 v104 = At<u32>((void*)v103, 0x8);
        if (!(v104 != 0)) {
         u64 v105 = self->mUnk330;
         u64 v106 = At<u64>((void*)v102, 0xF0);
         if (!(v106 == v105)) {
          if (!(v106 == 0)) {
           u32 m153;
           for (;;) {
            u32 t60 = __atomic_load_n((u32*)((u8*)v106 + 0x30), __ATOMIC_ACQUIRE);
            u32 t61 = (u32)(t60 - 0x1u);
            u32 t62 = t60;
            u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v106 + 0x30), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t63 != 0) {
             continue;
            } else {
             m153 = t61;
             break;
            }
           }
           if ((s32)m153 <= (s32)0x0u) {
            Fn_71000FBF14(v106);
           }
          }
          At<u64>((void*)v102, 0xF0) = v105;
          if (!(v105 == 0)) {
           for (;;) {
            u32 t64 = __atomic_load_n((u32*)((u8*)v105 + 0x30), __ATOMIC_ACQUIRE);
            u32 t65 = (u32)(t64 + 0x1u);
            u32 t66 = t64;
            u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v105 + 0x30), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t67 != 0) {
             continue;
            } else {
             break;
            }
           }
          }
         }
        }
       }
       u64 v107 = At<u64>(a1, 0x6F0270);
       At<u16>(frame, 0x18) = 0xFFFF;
       At<u16>(frame, 0x80) = 0xFFFF;
       u64 v108 = At<u64>((void*)v107, 0x0);
       u64 v109 = At<u64>((void*)v108, 0xB8);
       u64 r17 = ((u64 (*)(u64, void*, void*, void*, f32, f32, f32, f32, f32))v109)(v107, a1, (frame + 0x18), (frame + 0x80), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
       u64 v110 = self->mUnk30;
       u32 v111 = (u32)At<u8>((void*)v110, 0xF0);
       u64 m211;
       if (v111 == 0) {
        u32 v112 = (u32)At<u16>(frame, 0x18);
        u32 v113 = (u32)At<u16>((void*)m131, 0x9A);
        u32 v114 = (u32)At<u16>(frame, 0x80);
        u64 m195;
        if (v113 != v112) {
         goto tail18;
        }
        {
         u32 v115 = (u32)At<u16>((void*)m131, 0x9C);
         if (v115 != v114) {
          goto tail18;
         }
         m195 = r17;
         goto tail19;
        }
        tail18:;
        {
         u64 v116 = (u64)(s32)At<u32>((void*)m131, 0x28);
         At<u16>((void*)m131, 0x9A) = (u16)v112;
         At<u16>((void*)m131, 0x9C) = (u16)v114;
         u64 m194;
         if ((u32)v116 == 0) {
          m194 = r17;
         } else {
          u64 v117 = At<u64>((void*)m131, 0x30);
          u64 t68 = (u64)(v116 << 3);
          At<u32>(frame, 0xEC) = v114;
          u64 m182;
          u64 l6 = v117;
          u64 l7 = t68;
          for (;;) {
           u64 v118 = At<u64>((void*)l6, 0x0);
           u64 v119 = At<u64>((void*)v118, 0x0);
           u8 t69 = __atomic_load_n((u8*)((u8*)v119 + 0x178), __ATOMIC_ACQUIRE);
           u64 m181;
           if ((((u32)t69 >> 0) & 1) != 0) {
            u64 r18 = Fn_710022F6C0(v119);
            m181 = r18;
           } else {
            m181 = v119;
           }
           u64 t70 = (u64)(l7 - 0x8ull);
           if (l7 != 0x8ull) {
            u64 nl6 = (u64)((u64)l6 + 0x8);
            u64 nl7 = t70;
            l6 = nl6;
            l7 = nl7;
            continue;
           } else {
            m182 = m181;
            break;
           }
          }
          u64 v120 = (u64)(s32)At<u32>((void*)m131, 0x28);
          u64 m191;
          if ((u32)v120 == 0) {
           m191 = m182;
          } else {
           u64 v121 = At<u64>((void*)m131, 0x30);
           u64 t71 = (u64)(v120 << 3);
           u64 m188;
           u64 l8 = m182;
           u64 l9 = v121;
           u64 l10 = t71;
           for (;;) {
            u64 v122 = At<u64>((void*)l9, 0x0);
            u32 v123 = At<u32>(frame, 0xEC);
            u64 v124 = At<u64>((void*)v122, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x0);
            u64 v126 = At<u64>((void*)v125, 0xA8);
            u64 r19 = ((u64 (*)(u64, u32, u32, u32))v126)(v124, (u64)v112, (u64)v123, 0xFFFF);
            u64 t72 = (u64)(l10 - 0x8ull);
            if (l10 != 0x8ull) {
             u64 nl8 = r19;
             u64 nl9 = (u64)((u64)l9 + 0x8);
             u64 nl10 = t72;
             l8 = nl8;
             l9 = nl9;
             l10 = nl10;
             continue;
            } else {
             m188 = r19;
             break;
            }
           }
           m191 = m188;
          }
          m194 = m191;
         }
         m195 = m194;
        }
        tail19:;
        m211 = m195;
       } else {
        u32 v127 = (u32)At<u16>((void*)m131, 0x98);
        u64 m210;
        if (v127 == (u32)(u16)(u32)r17) {
         m210 = r17;
        } else {
         u64 v128 = (u64)(s32)At<u32>((void*)m131, 0x28);
         At<u16>((void*)m131, 0x98) = (u16)(u32)r17;
         u64 m209;
         if ((u32)v128 == 0) {
          m209 = r17;
         } else {
          u64 v129 = At<u64>((void*)m131, 0x30);
          u64 t73 = (u64)(v128 << 3);
          u64 m197;
          u64 l11 = v129;
          u64 l12 = t73;
          for (;;) {
           u64 v130 = At<u64>((void*)l11, 0x0);
           u64 v131 = At<u64>((void*)v130, 0x0);
           u8 t74 = __atomic_load_n((u8*)((u8*)v131 + 0x178), __ATOMIC_ACQUIRE);
           u64 m196;
           if ((((u32)t74 >> 0) & 1) != 0) {
            u64 r20 = Fn_710022F6C0(v131);
            m196 = r20;
           } else {
            m196 = v131;
           }
           u64 t75 = (u64)(l12 - 0x8ull);
           if (l12 != 0x8ull) {
            u64 nl11 = (u64)((u64)l11 + 0x8);
            u64 nl12 = t75;
            l11 = nl11;
            l12 = nl12;
            continue;
           } else {
            m197 = m196;
            break;
           }
          }
          u64 v132 = (u64)(s32)At<u32>((void*)m131, 0x28);
          u64 m206;
          if ((u32)v132 == 0) {
           m206 = m197;
          } else {
           u64 v133 = At<u64>((void*)m131, 0x30);
           u64 t76 = (u64)(v132 << 3);
           u64 m203;
           u64 l13 = m197;
           u64 l14 = v133;
           u64 l15 = t76;
           for (;;) {
            u64 v134 = At<u64>((void*)l14, 0x0);
            u64 r21 = Fn_7100086074(v134, (u64)(u32)r17);
            u64 t77 = (u64)(l15 - 0x8ull);
            if (l15 == 0x8ull) {
             m203 = r21;
             break;
            } else {
             u64 nl13 = r21;
             u64 nl14 = (u64)((u64)l14 + 0x8);
             u64 nl15 = t77;
             l13 = nl13;
             l14 = nl14;
             l15 = nl15;
             continue;
            }
           }
           m206 = m203;
          }
          m209 = m206;
         }
         m210 = m209;
        }
        m211 = m210;
       }
       u32 v135 = self->mUnk348;
       At<u8>(frame, 0x14) = 0x0;
       if ((u32)(v135 + 0x1u) == 0) {
        goto tail20;
       }
       {
        u64 t78 = (u64)((u64)v135 & 0x1FFFFull);
        u64 t79 = (u64)((u64)(u64)a1 + (t78 << 4));
        u64 t80 = (u64)((u8*)t79) + 0x570160ull;
        u64 v136 = At<u64>((void*)t80, 0x0);
        if (v136 == 0) {
         goto tail20;
        }
        u32 v137 = At<u32>((void*)v136, 0x18);
        if (v137 != v135) {
         goto tail20;
        }
        u32 v138 = (u32)At<u8>((void*)v136, 0x1C);
        u32 t81 = (u32)(v138 & 0x6u);
        if (t81 != 0x2u) {
         goto tail20;
        }
        u64 v139 = At<u64>((void*)v136, 0x20);
        if (v139 == 0) {
         goto tail20;
        }
        u64 v140 = At<u64>((void*)v139, 0x38);
        f32 v141 = At<f32>(self, 0x34C);
        f32 v142 = G_71013BEE0C;
        f32 v143 = At<f32>(self, 0x350);
        f32 v144 = At<f32>(self, 0x354);
        f32 v145 = At<f32>((void*)v140, 0x3C);
        f32 v146 = At<f32>((void*)v140, 0x40);
        f32 t82 = __builtin_fabsf(v145 - v141);
        f32 v147 = At<f32>((void*)v140, 0x44);
        f32 m213;
        if (!(t82 < v142)) {
         m213 = t82;
         goto tail25;
        } else {
         f32 t83 = __builtin_fabsf(v146 - v143);
         if (!(t83 < v142)) {
          m213 = t83;
          goto tail25;
         } else {
          f32 t84 = __builtin_fabsf(v147 - v144);
          if (t84 < v142) {
           goto tail20;
          } else {
           m213 = t84;
           goto tail25;
          }
         }
        }
        tail25:;
        {
         f32 t85 = v145 - v141;
         At<u8>(frame, 0x14) = 0x1;
         u32 v148 = At<u32>((void*)v140, 0x44);
         u64 v149 = At<u64>((void*)v140, 0x3C);
         f32 t86 = v146 - v143;
         f32 t87 = v147 - v144;
         At<u64>(self, 0x34C) = v149;
         At<u32>(self, 0x354) = v148;
         At<f32>(frame, 0x8) = t85;
         At<f32>(frame, 0xC) = t86;
         At<f32>(frame, 0x10) = t87;
         u64 v150 = (u64)(s32)At<u32>((void*)m131, 0x28);
         if (!((u32)v150 == 0)) {
          u64 v151 = At<u64>((void*)m131, 0x30);
          u64 t88 = (u64)(v150 << 3);
          u64 m215;
          f32 l16 = t85;
          f32 l17 = t86;
          f32 l18 = t87;
          f32 l19 = v147;
          f32 l20 = v146;
          f32 l21 = v144;
          f32 l22 = v142;
          f32 l23 = m213;
          u64 l24 = m211;
          u64 l25 = v151;
          u64 l26 = t88;
          for (;;) {
           u64 v152 = At<u64>((void*)l25, 0x0);
           u64 v153 = At<u64>((void*)v152, 0x0);
           u8 t89 = __atomic_load_n((u8*)((u8*)v153 + 0x178), __ATOMIC_ACQUIRE);
           u64 m214;
           if ((((u32)t89 >> 0) & 1) != 0) {
            u64 r22 = Fn_710022F6C0(v153);
            m214 = r22;
           } else {
            m214 = v153;
           }
           u64 t90 = (u64)(l26 - 0x8ull);
           if (l26 != 0x8ull) {
            u64 nl24 = m214;
            u64 nl25 = (u64)((u64)l25 + 0x8);
            u64 nl26 = t90;
            l24 = nl24;
            l25 = nl25;
            l26 = nl26;
            continue;
           } else {
            m215 = m214;
            break;
           }
          }
          u64 v154 = (u64)(s32)At<u32>((void*)m131, 0x28);
          if (!((u32)v154 == 0)) {
           u64 v155 = At<u64>((void*)m131, 0x30);
           u64 t91 = (u64)(v154 << 3);
           u64 l27 = m215;
           u64 l28 = v155;
           u64 l29 = t91;
           for (;;) {
            u64 v156 = At<u64>((void*)l28, 0x0);
            u64 v157 = At<u64>((void*)v156, 0x0);
            u64 v158 = At<u64>((void*)v157, 0x0);
            u64 v159 = At<u64>((void*)v158, 0x120);
            u64 r23 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v159)(v157, (frame + 0x8), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            u64 t92 = (u64)(l29 - 0x8ull);
            if (l29 != 0x8ull) {
             u64 nl27 = r23;
             u64 nl28 = (u64)((u64)l28 + 0x8);
             u64 nl29 = t92;
             l27 = nl27;
             l28 = nl28;
             l29 = nl29;
             continue;
            } else {
             break;
            }
           }
          }
         }
        }
        goto tail28;
       }
       tail20:;
       {
        u64 v160 = (u64)(s32)At<u32>((void*)m131, 0x28);
        if ((u32)v160 != 0) {
         u64 v161 = At<u64>((void*)m131, 0x30);
         u64 t93 = (u64)(v160 << 3);
         u64 m233;
         u64 l30 = m211;
         u64 l31 = v161;
         u64 l32 = t93;
         for (;;) {
          u64 v162 = At<u64>((void*)l31, 0x0);
          u64 v163 = At<u64>((void*)v162, 0x0);
          u8 t94 = __atomic_load_n((u8*)((u8*)v163 + 0x178), __ATOMIC_ACQUIRE);
          u64 m232;
          if ((((u32)t94 >> 0) & 1) != 0) {
           u64 r24 = Fn_710022F6C0(v163);
           m232 = r24;
          } else {
           m232 = v163;
          }
          u64 t95 = (u64)(l32 - 0x8ull);
          if (l32 != 0x8ull) {
           u64 nl30 = m232;
           u64 nl31 = (u64)((u64)l31 + 0x8);
           u64 nl32 = t95;
           l30 = nl30;
           l31 = nl31;
           l32 = nl32;
           continue;
          } else {
           m233 = m232;
           break;
          }
         }
         u64 v164 = (u64)(s32)At<u32>((void*)m131, 0x28);
         if (!((u32)v164 == 0)) {
          u64 v165 = At<u64>((void*)m131, 0x30);
          u64 t96 = (u64)(v164 << 3);
          u64 l33 = m233;
          u64 l34 = v165;
          u64 l35 = t96;
          for (;;) {
           u64 v166 = At<u64>((void*)l34, 0x0);
           u64 v167 = At<u64>((void*)v166, 0x0);
           u32 v168 = (u32)At<u8>((void*)v167, 0xAC);
           u64 m235;
           if (v168 == 0) {
            m235 = v167;
           } else {
            u64 v169 = At<u64>((void*)v167, 0x0);
            u64 v170 = At<u64>((void*)v169, 0x128);
            u64 r25 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v170)(v167, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
            m235 = r25;
           }
           u64 t97 = (u64)(l35 - 0x8ull);
           if (l35 == 0x8ull) {
            break;
           } else {
            u64 nl33 = m235;
            u64 nl34 = (u64)((u64)l34 + 0x8);
            u64 nl35 = t97;
            l33 = nl33;
            l34 = nl34;
            l35 = nl35;
            continue;
           }
          }
         }
        }
       }
       tail28:;
       u32 v171 = (u32)self->mUnk364;
       if (((v171 >> 7) & 1) != 0) {
        u64 v172 = self->mUnk2C0;
        if (!(v172 == 0)) {
         u64 v173 = At<u64>((void*)v172, 0x8);
         if (!(v173 == 0)) {
          u64 v174 = At<u64>((void*)v173, 0x0);
          u64 v175 = At<u64>((void*)v174, 0x18);
          u32 v176 = At<u32>((void*)v175, 0x8);
          if (!(v176 != 0)) {
           Fn_Obj85DAC_UpdateFlag4000(v174);
          }
         }
        }
        u64 v177 = self->mUnk30;
        u32 v178 = (u32)At<u8>((void*)v177, 0xE0);
        if (!(v178 != 0x1u)) {
         self->mUnk338 = 0x0;
        }
       }
       u64 v179 = At<u64>((void*)m131, 0x0);
       u64 v180 = At<u64>((void*)v179, 0x18);
       ((void (*)(u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v180)(m131, v80, a1, m129, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
       u32 v181 = (u32)self->mUnk364;
       if (((v181 >> 7) & 1) != 0) {
        u64 v182 = self->mUnk10;
        At<u32>(frame, 0xB0) = 0x56ADBAB3;
        At<void*>(frame, 0x28) = (frame + 0x80);
        At<u64>(frame, 0xA8) = 0x0;
        At<void*>(frame, 0x90) = self;
        At<void*>(frame, 0x98) = (u8*)a1 + 0x38;
        u64 v183 = At<u64>((void*)v182, 0x58);
        u64 v184 = (u64)(s32)At<u32>((void*)v182, 0x50);
        At<u64>(frame, 0xB8) = 0x0;
        At<u8>(frame, 0x48) = 0x0;
        At<void*>(frame, 0x80) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x88) = (u8*)v182 + 0x40;
        u32 v185 = At<u32>(G_710190DA84, 0xC);
        u64 t98 = (u64)(v183 + (u64)(s64)(s32)(u32)v184 * (u64)(s64)(s32)0x30u);
        At<u32>(frame, 0xA0) = v185;
        At<u32>(frame, 0x50) = 0xFFFFFFFF;
        At<u32>(frame, 0x78) = 0xFFFFFFFF;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x18) = v183;
        At<u64>(frame, 0x20) = t98;
        if (!((u32)v184 == 0)) {
         Fn_7100085A70((frame + 0x80), (frame + 0x18), t98, (frame + 0x30));
         u64 v186 = At<u64>(frame, 0x18);
         u64 v187 = At<u64>(frame, 0x20);
         if (!(v186 == v187)) {
          u32 v188 = At<u32>(frame, 0x78);
          if (!((u32)(v188 + 0x1u) == 0)) {
           u64 t99 = (u64)((u64)v188 & 0x1FFFFull);
           u64 t100 = (u64)((u64)(u64)a1 + (t99 << 4));
           u64 t101 = (u64)((u8*)t100) + 0x570160ull;
           u64 v189 = At<u64>((void*)t101, 0x0);
           if (!(v189 == 0)) {
            u32 v190 = At<u32>((void*)v189, 0x18);
            if (!(v190 != v188)) {
             u32 v191 = (u32)At<u8>((void*)v189, 0x1C);
             u32 t102 = (u32)(v191 & 0x6u);
             if (!(t102 != 0x2u)) {
              u64 v192 = At<u64>((void*)v189, 0x0);
              u64 v193 = At<u64>((void*)v192, 0x10);
              u64 r29 = ((u64 (*)(u64))v193)(v189);
              if (!((u32)r29 != 0xCD098F70u)) {
               u64 v194 = At<u64>((void*)v189, 0x2C0);
               if (!(v194 == 0)) {
                u64 v195 = At<u64>((void*)v194, 0x8);
                if (!(v195 == 0)) {
                 u64 v196 = At<u64>((void*)v195, 0x0);
                 u64 v197 = At<u64>((void*)v196, 0x18);
                 u32 v198 = At<u32>((void*)v197, 0x8);
                 if (!(v198 != 0)) {
                  u64 v199 = self->mUnk30;
                  u32 v200 = (u32)At<u8>((void*)v199, 0xE0);
                  if (!(v200 != 0x1u)) {
                   u32 v201 = self->mUnk338;
                   if (!(v201 == 0)) {
                    u64 v202 = self->mUnk340;
                    Fn_7100085E40(v195, (u64)v201, v202);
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
       u32 v203 = (u32)self->mUnk364;
       m334 = v203;
      }
      m338 = m334;
     }
     tail15:;
     m341 = m338;
    }
    m344 = m341;
   }
   m346 = m344;
  }
  if (((m346 >> 7) & 1) != 0) {
   Fn_7100240DF0((u8*)self + 0xC0, a1, JUNK_X(2), f0);
  }
  u32 v204 = self->mUnk388;
  if (v204 != 0) {
   u64 v205 = self->mUnk390;
   u64 l36 = v205;
   for (;;) {
    f32 v206 = At<f32>((void*)l36, 0xC);
    f32 t103 = v206 + f0;
    At<f32>((void*)l36, 0xC) = t103;
    u64 v207 = self->mUnk30;
    f32 v208 = At<f32>((void*)v207, 0x1C);
    u64 m353;
    u64 m355;
    u64 m354;
    if (t103 > v208) {
     u64 v209 = self->mUnk390;
     u64 t104 = (u64)(l36 - v209);
     u64 v210 = (u64)(s32)self->mUnk388;
     u64 t105 = (u64)&((Stride<16>*)(v209))[v210];
     u64 t106 = (u64)((s64)t104 >> 4);
     u64 m352;
     u64 m349;
     if (t105 == (u64)((u64)l36 + 0x10)) {
      m352 = t106;
      m349 = v209;
     } else {
      u64 t107 = (u64)&((Stride<16>*)(v209))[t106];
      u64 m347;
      u64 l37 = (u64)((u64)l36 + 0x10);
      u64 l38 = t107;
      u64 l39 = t106;
      for (;;) {
       u64 v211 = At<u64>((void*)l37, 0x0);
       u64 v212 = At<u64>((void*)l37, 0x8);
       At<u64>((void*)l38, 0x0) = v211;
       At<u64>((void*)l38, 0x8) = v212;
       u64 v213 = self->mUnk390;
       u64 v214 = (u64)(s32)self->mUnk388;
       u64 t108 = (u64)&((Stride<16>*)(v213))[v214];
       if ((u64)((u64)l37 + 0x10) != t108) {
        u64 nl37 = (u64)((u64)l37 + 0x10);
        u64 nl38 = (u64)((u64)l38 + 0x10);
        u64 nl39 = (u64)((u64)l39 + 0x1);
        l37 = nl37;
        l38 = nl38;
        l39 = nl39;
        continue;
       } else {
        m347 = v213;
        break;
       }
      }
      m352 = (u64)((u64)l39 + 0x1);
      m349 = m347;
     }
     self->mUnk388 = (u32)m352;
     m353 = m349;
     m355 = m352;
     m354 = l36;
    } else {
     u64 v215 = self->mUnk390;
     u32 v216 = self->mUnk388;
     m353 = v215;
     m355 = (u64)v216;
     m354 = (u64)((u64)l36 + 0x10);
    }
    u64 t109 = (u64)&((Stride<16>*)(m353))[(u64)(s32)(u32)m355];
    if (m354 == t109) {
     break;
    } else {
     l36 = m354;
     continue;
    }
   }
  }
 }
 tail7:;
}
