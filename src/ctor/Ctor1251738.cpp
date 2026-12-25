// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101A16E98[] __asm__("g_7101A16E98");
Result Fn_7100198C50(void*, u64) __asm__("Fn_7100198C50");
void Fn_71003062B4(u64, void*, void*, u64, u64) __asm__("Fn_71003062B4");
void _ZN16CDamageComponent15InstantKillSelfEP12StateContext(u64, void*) __asm__("_ZN16CDamageComponent15InstantKillSelfEP12StateContext");
void Fn_710040A738(u64, void*, void*, void*, void*, void*) __asm__("Fn_710040A738");
void _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(u64, void*, void*, u32, f32) __asm__("_ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf");
u64 Fn_7100BD6030(void*, u64) __asm__("Fn_7100BD6030");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1251738 {
 u8 mPad0[0x10];
 u64 mUnk10;  // 0x10
 u32 mUnk18;  // 0x18
 u8 mPad1C[0x4];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x5C];
 u32 mUnk94;  // 0x94
 u8 mPad98[0x8];
 u32 mUnkA0;  // 0xA0
 u8 mPadA4[0x4];
 u32 mUnkA8;  // 0xA8
 u32 mUnkAC;  // 0xAC
 u8 mPadB0[0x12];
 u8 mUnkC2;  // 0xC2
 u8 mUnkC3;  // 0xC3
 u32 mUnkC4;  // 0xC4
};

void Init1251738(Obj1251738* self, u8* a1, f32 f0);

// 0x7101251738
void Init1251738(Obj1251738* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x1A0];
 u64 v0 = self->mUnk20;
 u64 r0 = Fn_7100BD6030(a1, v0);
 if ((((u32)r0 >> 0) & 1) != 0) {
  goto tail0;
 }
 {
  u32 v1 = self->mUnk94;
  if ((u32)(v1 + 0x1u) == 0) {
   goto tail0;
  }
  u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
  u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
  u64 t2 = (u64)((u8*)t1) + 0x570160ull;
  u64 v2 = At<u64>((void*)t2, 0x0);
  if (v2 == 0) {
   goto tail0;
  }
  u32 v3 = At<u32>((void*)v2, 0x18);
  if (v3 != v1) {
   goto tail0;
  }
  u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
  u32 t3 = (u32)(v4 & 0x6u);
  if (t3 != 0x2u) {
   goto tail0;
  }
  u64 v5 = At<u64>((void*)v2, 0x0);
  u64 v6 = At<u64>((void*)v5, 0x10);
  u64 r1 = ((u64 (*)(u64))v6)(v2);
  if ((u32)r1 != 0x91E6BDC4u) {
   goto tail0;
  }
  u64 v7 = At<u64>((void*)v2, 0x88);
  u64 v8 = At<u64>((void*)v7, 0x0);
  u64 v9 = At<u64>((void*)v8, 0x78);
  f32 r2 = ((f32 (*)(u64, void*))v9)(v7, a1);
  if (!(!(r2 <= 0.0f))) {
   goto tail0;
  }
  goto tail6;
 }
 tail0:;
 {
  f32 v10 = At<f32>(self, 0xBC);
  f32 t4 = v10 + f0;
  At<f32>(self, 0xBC) = t4;
  if (!(!(t4 > 1.0f))) {
   u64 v11 = self->mUnk20;
   u64 v12 = At<u64>((void*)v11, 0xF0);
   u64 v13 = (u64)(s32)At<u32>((void*)v11, 0xE8);
   u64 m4;
   u64 m9;
   if ((u32)v13 == 0) {
    m4 = v12;
    goto tail7;
   }
   {
    u64 t5 = (u64)(v13 << 2);
    u64 l0 = v12;
    u64 l1 = t5;
    for (;;) {
     u32 v14 = At<u32>((void*)l0, 0x0);
     if (v14 == 0xE860F513u) {
      m4 = l0;
      goto tail7;
     } else {
      u64 t6 = (u64)(l1 - 0x4ull);
      if (l1 != 0x4ull) {
       u64 nl0 = (u64)((u64)l0 + 0x4);
       u64 nl1 = t6;
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       break;
      }
     }
    }
    m9 = (u64)(u64)G_71013CE3C0;
    goto tail8;
   }
   tail7:;
   {
    u64 t7 = (u64)&((f32*)(v12))[v13];
    u64 m5;
    if ((u8*)m4 == (u8*)t7) {
     m5 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v15 = At<u64>((void*)v11, 0xB0);
     u64 t8 = (u64)(m4 - v12);
     u64 t9 = (u64)(v15 + t8);
     m5 = t9;
    }
    m9 = m5;
   }
   tail8:;
   u32 v16 = At<u32>((void*)m9, 0x0);
   if (!((u32)(v16 + 0x1u) == 0)) {
    u64 t10 = (u64)((u64)v16 & 0x1FFFFull);
    u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
    u64 t12 = (u64)((u8*)t11) + 0x570160ull;
    u64 v17 = At<u64>((void*)t12, 0x0);
    if (!(v17 == 0)) {
     u32 v18 = At<u32>((void*)v17, 0x18);
     if (!(v18 != v16)) {
      u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
      u32 t13 = (u32)(v19 & 0x6u);
      if (!(t13 != 0x2u)) {
       u64 v20 = At<u64>((void*)v17, 0x0);
       u64 v21 = At<u64>((void*)v20, 0x10);
       u64 r3 = ((u64 (*)(u64, f32, f32))v21)(v17, t4, 1.0f);
       if (!((u32)r3 != 0xE860F513u)) {
        _ZN16CDamageComponent15InstantKillSelfEP12StateContext(v17, a1);
       }
      }
     }
    }
   }
   u64 v22 = self->mUnk20;
   u64 v23 = At<u64>((void*)v22, 0xF0);
   u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
   u64 m37;
   u64 m42;
   if ((u32)v24 == 0) {
    m37 = v23;
    goto tail9;
   }
   {
    u64 t14 = (u64)(v24 << 2);
    u64 l2 = v23;
    u64 l3 = t14;
    for (;;) {
     u32 v25 = At<u32>((void*)l2, 0x0);
     if (v25 == 0xC0AF4F1Du) {
      m37 = l2;
      goto tail9;
     } else {
      u64 t15 = (u64)(l3 - 0x4ull);
      if (l3 != 0x4ull) {
       u64 nl2 = (u64)((u64)l2 + 0x4);
       u64 nl3 = t15;
       l2 = nl2;
       l3 = nl3;
       continue;
      } else {
       break;
      }
     }
    }
    m42 = (u64)(u64)G_71013CE3C0;
    goto tail10;
   }
   tail9:;
   {
    u64 t16 = (u64)&((f32*)(v23))[v24];
    u64 m38;
    if ((u8*)m37 == (u8*)t16) {
     m38 = (u64)(u64)G_71013CE3C0;
    } else {
     u64 v26 = At<u64>((void*)v22, 0xB0);
     u64 t17 = (u64)(m37 - v23);
     u64 t18 = (u64)(v26 + t17);
     m38 = t18;
    }
    m42 = m38;
   }
   tail10:;
   u32 v27 = At<u32>((void*)m42, 0x0);
   if (!((u32)(v27 + 0x1u) == 0)) {
    u64 t19 = (u64)((u64)v27 & 0x1FFFFull);
    u64 t20 = (u64)((Stride<16>*)(u64)a1 + t19);
    u64 t21 = (u64)((u8*)t20) + 0x570160ull;
    u64 v28 = At<u64>((void*)t21, 0x0);
    if (!(v28 == 0)) {
     u32 v29 = At<u32>((void*)v28, 0x18);
     if (!(v29 != v27)) {
      u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
      u32 t22 = (u32)(v30 & 0x6u);
      if (!(t22 != 0x2u)) {
       u64 v31 = At<u64>((void*)v28, 0x0);
       u64 v32 = At<u64>((void*)v31, 0x10);
       u64 r5 = ((u64 (*)(u64, f32, f32))v32)(v28, JUNK_S(0), JUNK_S(1));
       if (!((u32)r5 != 0xC0AF4F1Du)) {
        u32 v33 = self->mUnk18;
        At<u8>(frame, 0x70) = 0x0;
        At<u32>(frame, 0x3C) = v33;
        Fn_71003062B4(v28, a1, (frame + 0x3C), 0x4, 0x0);
       }
      }
     }
    }
   }
   At<u32>(self, 0xBC) = 0x0;
  }
 }
 tail6:;
 u64 v34 = self->mUnk20;
 u64 r7 = Fn_7100BD6030(a1, v34);
 if (!((((u32)r7 >> 0) & 1) != 0)) {
  u32 v35 = (u32)self->mUnkC3;
  u32 m128;
  void* m124;
  void* m127;
  if (v35 != 0) {
   m124 = a1;
   goto tail11;
  }
  {
   u64 v36 = self->mUnk30;
   u32 v37 = (u32)At<u8>((void*)v36, 0x1C);
   f32 m96;
   if (v37 == 0) {
    f32 v38 = At<f32>((void*)v36, 0x8);
    m96 = v38;
   } else {
    u32 v39 = self->mUnk94;
    f32 m92;
    if ((u32)(v39 + 0x1u) == 0) {
     m92 = 0.0f;
    } else {
     u64 t23 = (u64)((u64)v39 & 0x1FFFFull);
     u64 t24 = (u64)((Stride<16>*)(u64)a1 + t23);
     u64 t25 = (u64)((u8*)t24) + 0x570160ull;
     u64 v40 = At<u64>((void*)t25, 0x0);
     f32 m89;
     if (v40 == 0) {
      m89 = 0.0f;
     } else {
      u32 v41 = At<u32>((void*)v40, 0x18);
      f32 m86;
      if (v41 != v39) {
       m86 = 0.0f;
      } else {
       u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
       u32 t26 = (u32)(v42 & 0x6u);
       f32 m83;
       if (t26 != 0x2u) {
        m83 = 0.0f;
       } else {
        u64 v43 = At<u64>((void*)v40, 0x0);
        u64 v44 = At<u64>((void*)v43, 0x10);
        u64 r8 = ((u64 (*)(u64))v44)(v40);
        f32 m80;
        if ((u32)r8 != 0x91E6BDC4u) {
         m80 = 0.0f;
        } else {
         u64 v45 = At<u64>((void*)v40, 0x88);
         u64 v46 = At<u64>((void*)v45, 0x0);
         u64 v47 = At<u64>((void*)v46, 0x48);
         f32 r9 = ((f32 (*)(u64, void*))v47)(v45, a1);
         m80 = r9;
        }
        m83 = m80;
       }
       m86 = m83;
      }
      m89 = m86;
     }
     m92 = m89;
    }
    u64 v48 = self->mUnk30;
    f32 v49 = At<f32>((void*)v48, 0x8);
    f32 t27 = m92 * v49;
    m96 = t27;
   }
   u32 v50 = self->mUnk94;
   f32 m116;
   if ((u32)(v50 + 0x1u) == 0) {
    m116 = 0.0f;
   } else {
    u64 t28 = (u64)((u64)v50 & 0x1FFFFull);
    u64 t29 = (u64)((Stride<16>*)(u64)a1 + t28);
    u64 t30 = (u64)((u8*)t29) + 0x570160ull;
    u64 v51 = At<u64>((void*)t30, 0x0);
    f32 m113;
    if (v51 == 0) {
     m113 = 0.0f;
    } else {
     u32 v52 = At<u32>((void*)v51, 0x18);
     f32 m110;
     if (v52 != v50) {
      m110 = 0.0f;
     } else {
      u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
      u32 t31 = (u32)(v53 & 0x6u);
      f32 m107;
      if (t31 != 0x2u) {
       m107 = 0.0f;
      } else {
       u64 v54 = At<u64>((void*)v51, 0x0);
       u64 v55 = At<u64>((void*)v54, 0x10);
       u64 r10 = ((u64 (*)(u64, f32))v55)(v51, JUNK_S(0));
       f32 m104;
       if ((u32)r10 != 0x91E6BDC4u) {
        m104 = 0.0f;
       } else {
        u64 v56 = At<u64>((void*)v51, 0x88);
        u64 v57 = At<u64>((void*)v56, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x78);
        f32 r11 = ((f32 (*)(u64, void*))v58)(v56, a1);
        m104 = r11;
       }
       m107 = m104;
      }
      m110 = m107;
     }
     m113 = m110;
    }
    m116 = m113;
   }
   u32 v59 = self->mUnkA0;
   u64 t32 = (u64)((u64)v59 & 0x1FFFFull);
   u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
   u64 v60 = At<u64>((void*)t34, 0x0);
   u64 v61 = At<u64>((void*)v60, 0x0);
   u64 v62 = At<u64>((void*)v61, 0x10);
   ((void (*)(u64, f32))v62)(v60, JUNK_S(0));
   if (m116 <= m96) {
    goto tail12;
   }
   {
    u32 v63 = At<u32>((void*)v60, 0x88);
    if (v63 == 0x7u) {
     goto tail12;
    } else {
     goto tail13;
    }
    tail13:;
    {
    }
    goto tail15;
   }
   tail12:;
   {
    u32 v64 = self->mUnkA8;
    u64 t35 = (u64)((u64)v64 & 0x1FFFFull);
    u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
    u64 v65 = At<u64>((void*)t37, 0x0);
    u64 v66 = At<u64>((void*)v65, 0x0);
    u64 v67 = At<u64>((void*)v66, 0x10);
    ((void (*)(u64))v67)(v65);
    u64 v68 = self->mUnk30;
    f32 v69 = At<f32>((void*)v65, 0x130);
    f32 v70 = At<f32>((void*)v68, 0x18);
    if (!(v69 > v70)) {
     goto tail16;
    } else {
     u64 v71 = self->mUnk20;
     new ((frame + 0x3C)) Result(Fn_7100198C50(a1, v71));
     u32 v72 = (u32)At<u8>(frame, 0x40);
     u64 v73 = At<u64>((void*)v71, 0x90);
     u64 t38 = (u64)((v72 == 0x0u) ? (u64)((u64)v73 + 0xC) : (u64)(u64)((frame + 0x3C)));
     u64 t39 = (u64)(a1) + 0x6F0260ull;
     u64 v74 = At<u64>((void*)t39, 0x0);
     u32 v75 = At<u32>((void*)t38, 0x0);
     u64 v76 = At<u64>((void*)v74, 0x0);
     u32 v77 = At<u32>((void*)v76, 0xC);
     if (v75 == v77) {
      goto tail16;
     } else {
      m124 = a1;
      goto tail11;
     }
    }
    tail16:;
    {
    }
   }
   tail15:;
   m128 = 0x0;
   m127 = a1;
   goto tail18;
  }
  tail11:;
  {
   m128 = 0x1;
   m127 = m124;
  }
  tail18:;
  u32 v78 = (u32)self->mUnkC2;
  u32 m194;
  if (v78 == m128) {
   m194 = v78;
   goto tail19;
  }
  {
   self->mUnkC2 = (u8)m128;
   u64 t40 = (u64)((m128 != 0x0u) ? (u64)(u64)G_7101A16E98 : (u64)(u64)(G_7101A16E98 + 0x4));
   u64 v79 = self->mUnk20;
   u32 v80 = At<u32>((void*)t40, 0x0);
   u32 v81 = self->mUnk18;
   u64 v82 = At<u64>((void*)v79, 0x38);
   At<u32>(frame, 0x3C) = v81;
   At<u8>(frame, 0x70) = 0x1;
   Fn_memcpy((frame + 0x40), v82, 0x30);
   At<u64>(frame, 0x120) = 0x0;
   At<void*>(frame, 0x128) = G_7101825338;
   for (;;) {
    u32 t41 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
    u32 t42 = (u32)(t41 + 0x1u);
    u32 t43 = t41;
    u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t44 != 0) {
     continue;
    } else {
     break;
    }
   }
   u64 v83 = self->mUnk10;
   u64 v84 = (u64)(s32)At<u32>((void*)v83, 0x30);
   if (!((u32)v84 == 0)) {
    u64 v85 = At<u64>((void*)v83, 0x38);
    u64 t45 = (u64)(v84 << 6);
    u64 l4 = v85;
    u64 l5 = t45;
    for (;;) {
     u32 v86 = At<u32>((void*)l4, 0x0);
     if (!(v86 != v80)) {
      Fn_FireConnection(self, m127, l4, (frame + 0x120), (frame + 0x3C));
     }
     u64 t46 = (u64)(l5 - 0x40ull);
     if (l5 != 0x40ull) {
      u64 nl4 = (u64)((u64)l4 + 0x40);
      u64 nl5 = t46;
      l4 = nl4;
      l5 = nl5;
      continue;
     } else {
      break;
     }
    }
   }
   u64 v87 = At<u64>(frame, 0x128);
   u32 m133;
   for (;;) {
    u32 t47 = __atomic_load_n((u32*)((u8*)v87 + 0x8), __ATOMIC_ACQUIRE);
    u32 t48 = (u32)(t47 - 0x1u);
    u32 t49 = t47;
    u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v87 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (t50 != 0) {
     continue;
    } else {
     m133 = t48;
     break;
    }
   }
   if ((s32)m133 <= (s32)0x0u) {
    u64 v88 = At<u64>(frame, 0x128);
    u64 v89 = At<u64>((void*)v88, 0x0);
    u64 v90 = At<u64>((void*)v89, 0x8);
    ((void (*)(u64))v90)(v88);
   }
   u32 v91 = (u32)self->mUnkC2;
   if (!(v91 == 0)) {
    u64 v92 = self->mUnk20;
    new ((frame + 0x3C)) Result(Fn_7100198C50(m127, v92));
    u32 v93 = (u32)At<u8>(frame, 0x40);
    u64 v94 = At<u64>((void*)v92, 0x90);
    u64 t51 = (u64)((v93 == 0x0u) ? (u64)((u64)v94 + 0xC) : (u64)(u64)((frame + 0x3C)));
    u32 v95 = At<u32>((void*)t51, 0x0);
    self->mUnkC4 = v95;
    u64 v96 = self->mUnk30;
    u32 v97 = (u32)At<u8>((void*)v96, 0x1C);
    f32 m146;
    if (v97 == 0) {
     f32 v98 = At<f32>((void*)v96, 0x8);
     m146 = v98;
    } else {
     u32 v99 = self->mUnk94;
     f32 m144;
     if ((u32)(v99 + 0x1u) == 0) {
      m144 = 0.0f;
     } else {
      u64 t52 = (u64)((u64)v99 & 0x1FFFFull);
      u64 t53 = (u64)((u64)(u64)m127 + (t52 << 4));
      u64 t54 = (u64)((u8*)t53) + 0x570160ull;
      u64 v100 = At<u64>((void*)t54, 0x0);
      f32 m143;
      if (v100 == 0) {
       m143 = 0.0f;
      } else {
       u32 v101 = At<u32>((void*)v100, 0x18);
       f32 m142;
       if (v101 != v99) {
        m142 = 0.0f;
       } else {
        u32 v102 = (u32)At<u8>((void*)v100, 0x1C);
        u32 t55 = (u32)(v102 & 0x6u);
        f32 m141;
        if (t55 != 0x2u) {
         m141 = 0.0f;
        } else {
         u64 v103 = At<u64>((void*)v100, 0x0);
         u64 v104 = At<u64>((void*)v103, 0x10);
         u64 r19 = ((u64 (*)(u64))v104)(v100);
         f32 m138;
         if ((u32)r19 != 0x91E6BDC4u) {
          m138 = 0.0f;
         } else {
          u64 v105 = At<u64>((void*)v100, 0x88);
          u64 v106 = At<u64>((void*)v105, 0x0);
          u64 v107 = At<u64>((void*)v106, 0x48);
          f32 r20 = ((f32 (*)(u64, void*))v107)(v105, m127);
          m138 = r20;
         }
         m141 = m138;
        }
        m142 = m141;
       }
       m143 = m142;
      }
      m144 = m143;
     }
     u64 v108 = self->mUnk30;
     f32 v109 = At<f32>((void*)v108, 0x8);
     f32 t56 = m144 * v109;
     m146 = t56;
    }
    u32 v110 = self->mUnk94;
    f32 m159;
    if ((u32)(v110 + 0x1u) == 0) {
     m159 = 0.0f;
    } else {
     u64 t57 = (u64)((u64)v110 & 0x1FFFFull);
     u64 t58 = (u64)((u64)(u64)m127 + (t57 << 4));
     u64 t59 = (u64)((u8*)t58) + 0x570160ull;
     u64 v111 = At<u64>((void*)t59, 0x0);
     f32 m158;
     if (v111 == 0) {
      m158 = 0.0f;
     } else {
      u32 v112 = At<u32>((void*)v111, 0x18);
      f32 m157;
      if (v112 != v110) {
       m157 = 0.0f;
      } else {
       u32 v113 = (u32)At<u8>((void*)v111, 0x1C);
       u32 t60 = (u32)(v113 & 0x6u);
       f32 m156;
       if (t60 != 0x2u) {
        m156 = 0.0f;
       } else {
        u64 v114 = At<u64>((void*)v111, 0x0);
        u64 v115 = At<u64>((void*)v114, 0x10);
        u64 r21 = ((u64 (*)(u64, f32))v115)(v111, JUNK_S(0));
        f32 m153;
        if ((u32)r21 != 0x91E6BDC4u) {
         m153 = 0.0f;
        } else {
         u64 v116 = At<u64>((void*)v111, 0x88);
         u64 v117 = At<u64>((void*)v116, 0x0);
         u64 v118 = At<u64>((void*)v117, 0x78);
         f32 r22 = ((f32 (*)(u64, void*))v118)(v116, m127);
         m153 = r22;
        }
        m156 = m153;
       }
       m157 = m156;
      }
      m158 = m157;
     }
     m159 = m158;
    }
    if (!(!(m159 > m146))) {
     u64 v119 = self->mUnk20;
     u32 v120 = self->mUnk94;
     u64 v121 = At<u64>((void*)v119, 0x38);
     u32 v122 = At<u32>((void*)v119, 0x18);
     Fn_memcpy((frame + 0x44), v121, 0x30);
     Fn_memcpy((frame + 0x7C), v121, 0x30);
     u64 v123 = At<u64>((void*)v119, 0x38);
     u32 v124 = At<u32>((void*)v119, 0x18);
     Fn_memcpy((frame + 0xB4), v123, 0x30);
     At<u32>(frame, 0x78) = v122;
     At<u32>(frame, 0x3C) = 0x3;
     At<u32>(frame, 0x40) = v122;
     At<u8>(frame, 0x74) = 0x1;
     At<u8>(frame, 0xAC) = 0x1;
     At<u32>(frame, 0xB0) = v124;
     At<u8>(frame, 0xE4) = 0x1;
     if (!((u32)(v120 + 0x1u) == 0)) {
      u64 t61 = (u64)((u64)v120 & 0x1FFFFull);
      u64 t62 = (u64)((u64)(u64)m127 + (t61 << 4));
      u64 t63 = (u64)((u8*)t62) + 0x570160ull;
      u64 v125 = At<u64>((void*)t63, 0x0);
      if (!(v125 == 0)) {
       u32 v126 = At<u32>((void*)v125, 0x18);
       if (!(v126 != v120)) {
        u32 v127 = (u32)At<u8>((void*)v125, 0x1C);
        u32 t64 = (u32)(v127 & 0x6u);
        if (!(t64 != 0x2u)) {
         u64 v128 = At<u64>((void*)v125, 0x0);
         u64 v129 = At<u64>((void*)v128, 0x10);
         u64 r26 = ((u64 (*)(u64))v129)(v125);
         if (!((u32)r26 != 0x91E6BDC4u)) {
          _ZN12HealthHolder9SetHealthEP12StateContextRK12DamagePlacesbf(v125, m127, (frame + 0x3C), 0x0, m146);
         }
        }
       }
      }
     }
    }
    u32 v130 = (u32)self->mUnkC2;
    m194 = v130;
    goto tail19;
   }
   goto tail20;
  }
  tail19:;
  {
   if (!(m194 == 0)) {
    u64 v131 = At<u64>((void*)m127, 0x6F0260);
    u64 v132 = At<u64>((void*)v131, 0x30);
    u64 v133 = At<u64>((void*)v131, 0x38);
    void* m222;
    u64 m219;
    u64 m221;
    if ((u8*)v132 == (u8*)v133) {
     goto tail21;
    }
    {
     u32 v134 = self->mUnkC4;
     void* m198;
     u64 m195;
     u64 m197;
     u64 l6 = v132;
     for (;;) {
      u64 v135 = At<u64>((void*)l6, 0x10);
      u32 v136 = At<u32>((void*)v135, 0xC);
      if (v136 == v134) {
       u64 v137 = At<u64>((void*)l6, 0x18);
       m198 = (u8*)v137 + 0x8;
       m195 = v137;
       m197 = v135;
       break;
      } else {
       u64 v138 = At<u64>((void*)l6, 0x8);
       if ((u8*)v138 != (u8*)v133) {
        l6 = v138;
        continue;
       } else {
        goto tail21;
       }
      }
     }
     m222 = m198;
     m219 = m195;
     m221 = m197;
     goto tail22;
    }
    tail21:;
    {
     u64 v139 = At<u64>((void*)v131, 0x570);
     u64 v140 = At<u64>((void*)v131, 0x568);
     void* m217;
     u64 m214;
     u64 m216;
     if ((u8*)v140 == (u8*)v139) {
      goto tail23;
     }
     {
      u32 v141 = self->mUnkC4;
      void* m203;
      u64 m200;
      u64 m202;
      u64 l7 = v140;
      for (;;) {
       u64 v142 = At<u64>((void*)l7, 0x10);
       u32 v143 = At<u32>((void*)v142, 0xC);
       if (v143 == v141) {
        u64 v144 = At<u64>((void*)l7, 0x18);
        m203 = (u8*)v144 + 0x8;
        m200 = v144;
        m202 = v142;
        break;
       } else {
        u64 v145 = At<u64>((void*)l7, 0x8);
        if ((u8*)v145 != (u8*)v139) {
         l7 = v145;
         continue;
        } else {
         goto tail23;
        }
       }
      }
      m217 = m203;
      m214 = m200;
      m216 = m202;
      goto tail24;
     }
     tail23:;
     {
      u64 v146 = At<u64>((void*)v131, 0xAA8);
      u64 v147 = At<u64>((void*)v131, 0xAA0);
      u64 v148 = (u64)Got_7101822E08;
      u64 m206;
      void* m212;
      u64 m210;
      u64 m207;
      u64 m211;
      if ((u8*)v147 == (u8*)v146) {
       m206 = v148;
       m207 = 0x0;
       goto tail25;
      }
      {
       u32 v149 = self->mUnkC4;
       u64 l8 = v147;
       for (;;) {
        u64 v150 = At<u64>((void*)l8, 0x10);
        u32 v151 = At<u32>((void*)v150, 0xC);
        if (v151 == v149) {
         u64 v152 = At<u64>((void*)l8, 0x18);
         m206 = v152;
         m207 = v150;
         goto tail25;
        } else {
         u64 v153 = At<u64>((void*)l8, 0x8);
         if ((u8*)v153 != (u8*)v146) {
          l8 = v153;
          continue;
         } else {
          break;
         }
        }
       }
       m212 = (u8*)v148 + 0x8;
       m210 = v148;
       m211 = 0x0;
       goto tail26;
      }
      tail25:;
      {
       m212 = (u8*)m206 + 0x8;
       m210 = m206;
       m211 = m207;
      }
      tail26:;
      m217 = m212;
      m214 = m210;
      m216 = m211;
     }
     tail24:;
     m222 = m217;
     m219 = m214;
     m221 = m216;
    }
    tail22:;
    for (;;) {
     u32 t65 = __atomic_load_n((u32*)((u8*)m222), __ATOMIC_ACQUIRE);
     u32 t66 = (u32)(t65 + 0x1u);
     u32 t67 = t65;
     u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m222), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t68 != 0) {
      continue;
     } else {
      break;
     }
    }
    u32 m227;
    for (;;) {
     u32 t69 = __atomic_load_n((u32*)((u8*)m219 + 0x8), __ATOMIC_ACQUIRE);
     u32 t70 = (u32)(t69 - 0x1u);
     u32 t71 = t69;
     u32 t72 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m219 + 0x8), &t71, t70, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t72 != 0) {
      continue;
     } else {
      m227 = t70;
      break;
     }
    }
    if ((s32)m227 <= (s32)0x0u) {
     u64 v154 = At<u64>((void*)m219, 0x0);
     u64 v155 = At<u64>((void*)v154, 0x8);
     ((void (*)(u64, f32, f32))v155)(m219, JUNK_S(0), JUNK_S(1));
     if (m221 != 0) {
      goto tail27;
     } else {
      goto tail28;
     }
     tail28:;
     {
      u64 v156 = self->mUnk20;
      u64 v157 = At<u64>((void*)v156, 0xF0);
      u64 v158 = (u64)(s32)At<u32>((void*)v156, 0xE8);
      u64 m230;
      u64 m235;
      if ((u32)v158 == 0) {
       m230 = v157;
       goto tail30;
      }
      {
       u64 t73 = (u64)(v158 << 2);
       u64 l9 = v157;
       u64 l10 = t73;
       for (;;) {
        u32 v159 = At<u32>((void*)l9, 0x0);
        if (v159 == 0xE860F513u) {
         m230 = l9;
         goto tail30;
        } else {
         u64 t74 = (u64)(l10 - 0x4ull);
         if (l10 != 0x4ull) {
          u64 nl9 = (u64)((u64)l9 + 0x4);
          u64 nl10 = t74;
          l9 = nl9;
          l10 = nl10;
          continue;
         } else {
          break;
         }
        }
       }
       m235 = (u64)(u64)G_71013CE3C0;
       goto tail31;
      }
      tail30:;
      {
       u64 t75 = (u64)&((f32*)(v157))[v158];
       u64 m231;
       if ((u8*)m230 == (u8*)t75) {
        m231 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v160 = At<u64>((void*)v156, 0xB0);
        u64 t76 = (u64)(m230 - v157);
        u64 t77 = (u64)(v160 + t76);
        m231 = t77;
       }
       m235 = m231;
      }
      tail31:;
      u32 v161 = At<u32>((void*)m235, 0x0);
      if (!((u32)(v161 + 0x1u) == 0)) {
       u64 t78 = (u64)((u64)v161 & 0x1FFFFull);
       u64 t79 = (u64)((u64)(u64)m127 + (t78 << 4));
       u64 t80 = (u64)((u8*)t79) + 0x570160ull;
       u64 v162 = At<u64>((void*)t80, 0x0);
       if (!(v162 == 0)) {
        u32 v163 = At<u32>((void*)v162, 0x18);
        if (!(v163 != v161)) {
         u32 v164 = (u32)At<u8>((void*)v162, 0x1C);
         u32 t81 = (u32)(v164 & 0x6u);
         if (!(t81 != 0x2u)) {
          u64 v165 = At<u64>((void*)v162, 0x0);
          u64 v166 = At<u64>((void*)v165, 0x10);
          u64 r29 = ((u64 (*)(u64))v166)(v162);
          if (!((u32)r29 != 0xE860F513u)) {
           _ZN16CDamageComponent15InstantKillSelfEP12StateContext(v162, m127);
          }
         }
        }
       }
      }
     }
    } else {
     if (m221 == 0) {
      goto tail32;
     } else {
      goto tail27;
     }
     tail32:;
     {
      u64 v167 = self->mUnk20;
      u64 v168 = At<u64>((void*)v167, 0xF0);
      u64 v169 = (u64)(s32)At<u32>((void*)v167, 0xE8);
      u64 m279;
      u64 m284;
      if ((u32)v169 == 0) {
       m279 = v168;
       goto tail34;
      }
      {
       u64 t82 = (u64)(v169 << 2);
       u64 l11 = v168;
       u64 l12 = t82;
       for (;;) {
        u32 v170 = At<u32>((void*)l11, 0x0);
        if (v170 == 0xE860F513u) {
         m279 = l11;
         goto tail34;
        } else {
         u64 t83 = (u64)(l12 - 0x4ull);
         if (l12 != 0x4ull) {
          u64 nl11 = (u64)((u64)l11 + 0x4);
          u64 nl12 = t83;
          l11 = nl11;
          l12 = nl12;
          continue;
         } else {
          break;
         }
        }
       }
       m284 = (u64)(u64)G_71013CE3C0;
       goto tail35;
      }
      tail34:;
      {
       u64 t84 = (u64)&((f32*)(v168))[v169];
       u64 m280;
       if ((u8*)m279 == (u8*)t84) {
        m280 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v171 = At<u64>((void*)v167, 0xB0);
        u64 t85 = (u64)(m279 - v168);
        u64 t86 = (u64)(v171 + t85);
        m280 = t86;
       }
       m284 = m280;
      }
      tail35:;
      u32 v172 = At<u32>((void*)m284, 0x0);
      if (!((u32)(v172 + 0x1u) == 0)) {
       u64 t87 = (u64)((u64)v172 & 0x1FFFFull);
       u64 t88 = (u64)((u64)(u64)m127 + (t87 << 4));
       u64 t89 = (u64)((u8*)t88) + 0x570160ull;
       u64 v173 = At<u64>((void*)t89, 0x0);
       if (!(v173 == 0)) {
        u32 v174 = At<u32>((void*)v173, 0x18);
        if (!(v174 != v172)) {
         u32 v175 = (u32)At<u8>((void*)v173, 0x1C);
         u32 t90 = (u32)(v175 & 0x6u);
         if (!(t90 != 0x2u)) {
          u64 v176 = At<u64>((void*)v173, 0x0);
          u64 v177 = At<u64>((void*)v176, 0x10);
          u64 r31 = ((u64 (*)(u64, f32, f32))v177)(v173, JUNK_S(0), JUNK_S(1));
          if (!((u32)r31 != 0xE860F513u)) {
           _ZN16CDamageComponent15InstantKillSelfEP12StateContext(v173, m127);
          }
         }
        }
       }
      }
     }
    }
    goto tail36;
    tail27:;
    {
     u32 v178 = At<u32>((void*)m221, 0x3DB4);
     u32 t91 = (u32)(v178 & 0xFFFFFFFCu);
     if (t91 != 0x4u) {
      u32 v179 = self->mUnkAC;
      u64 m308;
      if ((u32)(v179 + 0x1u) == 0) {
       goto tail37;
      }
      {
       u64 t92 = (u64)((u64)v179 & 0x1FFFFull);
       u64 t93 = (u64)((u64)(u64)m127 + (t92 << 4));
       u64 t94 = (u64)((u8*)t93) + 0x570160ull;
       u64 v180 = At<u64>((void*)t94, 0x0);
       if (v180 == 0) {
        goto tail37;
       }
       u32 v181 = At<u32>((void*)v180, 0x18);
       if (v181 != v179) {
        goto tail37;
       }
       u32 v182 = (u32)At<u8>((void*)v180, 0x1C);
       u32 t95 = (u32)(v182 & 0x6u);
       if (t95 != 0x2u) {
        goto tail37;
       }
       u64 v183 = At<u64>((void*)v180, 0x0);
       u64 v184 = At<u64>((void*)v183, 0x10);
       u64 r33 = ((u64 (*)(u64, f32, f32))v184)(v180, JUNK_S(0), JUNK_S(1));
       if ((u32)r33 != 0x3175DF36u) {
        goto tail37;
       }
       m308 = v180;
       goto tail39;
      }
      tail37:;
      {
       m308 = 0x0;
      }
      tail39:;
      u64 v185 = self->mUnk20;
      void* m310;
      if (v185 != 0) {
       m310 = (u8*)v185 + 0x18;
      } else {
       m310 = G_71013CE3C0;
      }
      At<u8>(frame, 0x6C) = 0x0;
      At<u8>(frame, 0x38) = 0x0;
      Fn_710040A738(m308, m127, m310, G_71013CE3C0, (frame + 0x3C), (frame + 0x8));
     } else {
      u64 v186 = self->mUnk20;
      u64 v187 = At<u64>((void*)v186, 0xF0);
      u64 v188 = (u64)(s32)At<u32>((void*)v186, 0xE8);
      u64 m313;
      u64 m318;
      if ((u32)v188 == 0) {
       m313 = v187;
       goto tail40;
      }
      {
       u64 t96 = (u64)(v188 << 2);
       u64 l13 = v187;
       u64 l14 = t96;
       for (;;) {
        u32 v189 = At<u32>((void*)l13, 0x0);
        if (v189 == 0xE860F513u) {
         m313 = l13;
         goto tail40;
        } else {
         u64 t97 = (u64)(l14 - 0x4ull);
         if (l14 != 0x4ull) {
          u64 nl13 = (u64)((u64)l13 + 0x4);
          u64 nl14 = t97;
          l13 = nl13;
          l14 = nl14;
          continue;
         } else {
          break;
         }
        }
       }
       m318 = (u64)(u64)G_71013CE3C0;
       goto tail41;
      }
      tail40:;
      {
       u64 t98 = (u64)&((f32*)(v187))[v188];
       u64 m314;
       if ((u8*)m313 == (u8*)t98) {
        m314 = (u64)(u64)G_71013CE3C0;
       } else {
        u64 v190 = At<u64>((void*)v186, 0xB0);
        u64 t99 = (u64)(m313 - v187);
        u64 t100 = (u64)(v190 + t99);
        m314 = t100;
       }
       m318 = m314;
      }
      tail41:;
      u32 v191 = At<u32>((void*)m318, 0x0);
      if (!((u32)(v191 + 0x1u) == 0)) {
       u64 t101 = (u64)((u64)v191 & 0x1FFFFull);
       u64 t102 = (u64)((u64)(u64)m127 + (t101 << 4));
       u64 t103 = (u64)((u8*)t102) + 0x570160ull;
       u64 v192 = At<u64>((void*)t103, 0x0);
       if (!(v192 == 0)) {
        u32 v193 = At<u32>((void*)v192, 0x18);
        if (!(v193 != v191)) {
         u32 v194 = (u32)At<u8>((void*)v192, 0x1C);
         u32 t104 = (u32)(v194 & 0x6u);
         if (!(t104 != 0x2u)) {
          u64 v195 = At<u64>((void*)v192, 0x0);
          u64 v196 = At<u64>((void*)v195, 0x10);
          u64 r35 = ((u64 (*)(u64, f32, f32))v196)(v192, JUNK_S(0), JUNK_S(1));
          if (!((u32)r35 != 0xE860F513u)) {
           _ZN16CDamageComponent15InstantKillSelfEP12StateContext(v192, m127);
          }
         }
        }
       }
      }
     }
    }
    tail36:;
    u32 v197 = (u32)self->mUnkC3;
    if (!(v197 == 0)) {
     u64 v198 = self->mUnk30;
     u32 v199 = (u32)At<u8>((void*)v198, 0x1C);
     f32 m354;
     if (v199 == 0) {
      f32 v200 = At<f32>((void*)v198, 0x8);
      m354 = v200;
     } else {
      u32 v201 = self->mUnk94;
      f32 m350;
      if ((u32)(v201 + 0x1u) == 0) {
       m350 = 0.0f;
      } else {
       u64 t105 = (u64)((u64)v201 & 0x1FFFFull);
       u64 t106 = (u64)((u64)(u64)m127 + (t105 << 4));
       u64 t107 = (u64)((u8*)t106) + 0x570160ull;
       u64 v202 = At<u64>((void*)t107, 0x0);
       f32 m348;
       if (v202 == 0) {
        m348 = 0.0f;
       } else {
        u32 v203 = At<u32>((void*)v202, 0x18);
        f32 m346;
        if (v203 != v201) {
         m346 = 0.0f;
        } else {
         u32 v204 = (u32)At<u8>((void*)v202, 0x1C);
         u32 t108 = (u32)(v204 & 0x6u);
         f32 m344;
         if (t108 != 0x2u) {
          m344 = 0.0f;
         } else {
          u64 v205 = At<u64>((void*)v202, 0x0);
          u64 v206 = At<u64>((void*)v205, 0x10);
          u64 r37 = ((u64 (*)(u64, f32, f32))v206)(v202, JUNK_S(0), JUNK_S(1));
          f32 m341;
          if ((u32)r37 != 0x91E6BDC4u) {
           m341 = 0.0f;
          } else {
           u64 v207 = At<u64>((void*)v202, 0x88);
           u64 v208 = At<u64>((void*)v207, 0x0);
           u64 v209 = At<u64>((void*)v208, 0x48);
           f32 r38 = ((f32 (*)(u64, void*))v209)(v207, m127);
           m341 = r38;
          }
          m344 = m341;
         }
         m346 = m344;
        }
        m348 = m346;
       }
       m350 = m348;
      }
      u64 v210 = self->mUnk30;
      f32 v211 = At<f32>((void*)v210, 0x8);
      f32 t109 = m350 * v211;
      m354 = t109;
     }
     u32 v212 = self->mUnk94;
     f32 m371;
     if ((u32)(v212 + 0x1u) == 0) {
      m371 = 0.0f;
     } else {
      u64 t110 = (u64)((u64)v212 & 0x1FFFFull);
      u64 t111 = (u64)((u64)(u64)m127 + (t110 << 4));
      u64 t112 = (u64)((u8*)t111) + 0x570160ull;
      u64 v213 = At<u64>((void*)t112, 0x0);
      f32 m369;
      if (v213 == 0) {
       m369 = 0.0f;
      } else {
       u32 v214 = At<u32>((void*)v213, 0x18);
       f32 m367;
       if (v214 != v212) {
        m367 = 0.0f;
       } else {
        u32 v215 = (u32)At<u8>((void*)v213, 0x1C);
        u32 t113 = (u32)(v215 & 0x6u);
        f32 m365;
        if (t113 != 0x2u) {
         m365 = 0.0f;
        } else {
         u64 v216 = At<u64>((void*)v213, 0x0);
         u64 v217 = At<u64>((void*)v216, 0x10);
         u64 r39 = ((u64 (*)(u64, f32, f32))v217)(v213, JUNK_S(0), JUNK_S(1));
         f32 m362;
         if ((u32)r39 != 0x91E6BDC4u) {
          m362 = 0.0f;
         } else {
          u64 v218 = At<u64>((void*)v213, 0x88);
          u64 v219 = At<u64>((void*)v218, 0x0);
          u64 v220 = At<u64>((void*)v219, 0x78);
          f32 r40 = ((f32 (*)(u64, void*))v220)(v218, m127);
          m362 = r40;
         }
         m365 = m362;
        }
        m367 = m365;
       }
       m369 = m367;
      }
      m371 = m369;
     }
     if (!(!(m371 > m354))) {
      u64 v221 = self->mUnk20;
      new ((frame + 0x3C)) Result(Fn_7100198C50(m127, v221));
      u32 v222 = (u32)At<u8>(frame, 0x40);
      u64 v223 = At<u64>((void*)v221, 0x90);
      u64 t114 = (u64)((v222 == 0x0u) ? (u64)((u64)v223 + 0xC) : (u64)(u64)((frame + 0x3C)));
      u64 v224 = At<u64>((void*)m127, 0x6F0260);
      u32 v225 = At<u32>((void*)t114, 0x0);
      u64 v226 = At<u64>((void*)v224, 0x0);
      u32 v227 = At<u32>((void*)v226, 0xC);
      if (!(v225 != v227)) {
       self->mUnkC3 = 0x0;
      }
     }
    }
   }
  }
  tail20:;
 }
}
