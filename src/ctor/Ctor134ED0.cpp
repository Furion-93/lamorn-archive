// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182E4F0[] __asm__("g_710182E4F0") __attribute__((aligned(8)));
extern u8 G_710182E500[] __asm__("g_710182E500") __attribute__((aligned(8)));
u64 Fn_7100134DDC(void*, void*, u64) __asm__("Fn_7100134DDC");
Result Fn_7100165698() __asm__("Fn_7100165698");
Result Fn_71001EA654(u64, u64, u64, u64, void*, void*, u64) __asm__("Fn_71001EA654");

struct Obj134ED0 {
 u32 mUnk00;  // 0x00
 u32 mUnk04;  // 0x04
 u32 mUnk08;  // 0x08
 u8 mPadC[0x4];
 u64 mUnk10;  // 0x10
 u8 mPad18[0x8];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x110];
 u32 mUnk138;  // 0x138
 u8 mPad13C[0x4];
 u64 mUnk140;  // 0x140
 u8 mPad148[0x110];
 u32 mUnk258;  // 0x258
 u8 mPad25C[0x4];
 u64 mUnk260;  // 0x260
 u64 mUnk268;  // 0x268
 u32 mUnk270;  // 0x270
};

void Init134ED0(Obj134ED0* self, u8* a1, u8* a2, u64 a3);

// 0x7100134ED0
void Init134ED0(Obj134ED0* self, u8* a1, u8* a2, u64 a3) {
 alignas(16) u8 loc0[0x18];
 alignas(8) u8 loc18[0x78];
 u32 sidx = 0;
 u64 v0 = self->mUnk10;
 void* m3;
 u32 m4;
 void* m18;
 u64 m13;
 if (v0 == 0) {
  u64 t0 = ({ u64 z_ = 0x14; __asm__("" : "+r"(z_)); z_; });
  u32 v1 = At<u32>((void*)t0, 0x0);
  m3 = a1;
  m4 = v1;
  goto tail0;
 }
 {
  u32 v2 = At<u32>((void*)v0, 0x14);
  u32 v3 = At<u32>(a1, 0x0);
  if (v2 < v3) {
   m3 = a1;
   m4 = v2;
   goto tail0;
  }
  u32 v4 = At<u32>((void*)v0, 0x18);
  u32 v5 = At<u32>(a1, 0x4);
  if (v4 < v5) {
   m3 = a1;
   m4 = v2;
   goto tail0;
  }
  u32 v6 = At<u32>((void*)v0, 0x20);
  u32 v7 = At<u32>(a1, 0x8);
  if (v6 < v7) {
   m3 = a1;
   m4 = v2;
   goto tail0;
  }
  u32 v8 = (u32)At<u8>((void*)v0, 0x25);
  u32 v9 = At<u32>(a1, 0xC);
  if (!(v9 <= v8)) {
   m3 = a1;
   m4 = v2;
   goto tail0;
  }
  m18 = a1;
  m13 = (u64)(u64)self;
  goto tail4;
 }
 tail0:;
 {
  u64 v10 = At<u64>((void*)m3, 0x0);
  u64 v11 = At<u64>((void*)m3, 0x8);
  At<u64>(loc18, 0x0) = v10;
  At<u64>(loc18, 0x8) = v11;
  u64 t1 = (u64)(v11 >> 32);
  u32 t2 = (u32)(((u32)v10 > m4) ? (u32)v10 : m4);
  u32 v12 = At<u32>((void*)v0, 0x18);
  u32 v13 = At<u32>(loc18, 0x4);
  u32 t3 = (u32)((v13 > v12) ? v13 : v12);
  At<u32>(loc18, 0x0) = t2;
  At<u32>(loc18, 0x4) = t3;
  u32 v14 = At<u32>((void*)v0, 0x20);
  u32 v15 = (u32)At<u8>((void*)v0, 0x25);
  u32 t4 = (u32)(((u32)v11 > v14) ? (u32)v11 : v14);
  u32 t5 = (u32)(((u32)t1 > v15) ? (u32)t1 : v15);
  At<u32>(loc18, 0x8) = t4;
  At<u32>(loc18, 0xC) = t5;
  u32 v16 = At<u32>((void*)v0, 0xC);
  u64 r0 = Fn_7100134DDC(self, (loc18 + 0x0), (u64)v16);
  m18 = m3;
  m13 = r0;
 }
 tail4:;
 u64 v17 = self->mUnk20;
 u64 m1503;
 if (v17 == 0) {
  goto tail5;
 }
 {
  u32 v18; v18 = At<u32>((void*)m18, 0x0);
  u32 v19; v19 = At<u32>((void*)v17, 0x14);
  if (v19 != v18) {
   goto tail5;
  }
  u32 v20; v20 = At<u32>((void*)m18, 0x4);
  u32 v21; v21 = At<u32>((void*)v17, 0x18);
  if (v21 != v20) {
   goto tail5;
  }
  u32 v22; v22 = At<u32>((void*)m18, 0x8);
  u32 v23; v23 = At<u32>((void*)v17, 0x20);
  if (v23 != v22) {
   goto tail5;
  }
  u32 v24; v24 = (u32)At<u8>((void*)v17, 0x25);
  u32 v25; v25 = At<u32>((void*)m18, 0xC);
  u64 m459;
  if (v25 != v24) {
   goto tail5;
  } else {
   goto tail9;
  }
  tail9:;
  {
   u64 t6 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)sidx * (u64)(u64)(u32)0x120u);
   u64 v26 = At<u64>((void*)t6, 0x0);
   u64 m89;
   u64 m78;
   if ((u64)a2 == 0) {
    m89 = v26;
    m78 = m13;
   } else {
    u64 v27 = At<u64>(a2, 0x0);
    u64 m68;
    u64 m58;
    if (v27 == v26) {
     m68 = v26;
     m58 = m13;
    } else {
     u64 v28 = At<u64>(a2, 0x8);
     u32 m27;
     u32 t8 = __atomic_sub_fetch((u32*)((u8*)v28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m27 = t8;
     u64 m36;
     if ((s32)m27 <= (s32)0x0u) {
      u64 v29 = At<u64>(a2, 0x8);
      u64 v30 = At<u64>((void*)v29, 0x0);
      u64 v31 = At<u64>((void*)v30, 0x8);
      u64 r1 = ((u64 (*)(u64))v31)(v29);
      m36 = r1;
     } else {
      m36 = m13;
     }
     u64 v32 = At<u64>((void*)t6, 0x0);
     At<u64>(a2, 0x0) = v32;
     u64 v33 = At<u64>((void*)t6, 0x8);
     At<u64>(a2, 0x8) = v33;
     __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v34 = At<u64>((void*)t6, 0x0);
     m68 = v34;
     m58 = m36;
    }
    m89 = m68;
    m78 = m58;
   }
   u32 v35 = self->mUnk270;
   u64 t15 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)sidx * (u64)(u64)(u32)0x120u);
   u32 t16 = (u32)(v35 + 0x1u);
   self->mUnk270 = t16;
   At<u32>((void*)t15, 0x118) = t16;
   u64 v36 = self->mUnk260;
   u64 m123;
   if (v36 == m89) {
    m123 = m78;
   } else {
    u64 v37 = self->mUnk268;
    u32 m92;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m92 = t18;
    u64 m101;
    if ((s32)m92 <= (s32)0x0u) {
     u64 v38 = self->mUnk268;
     u64 v39 = At<u64>((void*)v38, 0x0);
     u64 v40 = At<u64>((void*)v39, 0x8);
     u64 r2 = ((u64 (*)(u64))v40)(v38);
     m101 = r2;
    } else {
     m101 = m78;
    }
    u64 v41 = At<u64>((void*)t6, 0x0);
    u64 v42 = At<u64>((void*)t6, 0x8);
    self->mUnk260 = v41;
    self->mUnk268 = v42;
    __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m123 = m101;
   }
   u32 m135;
   u64 m375;
   if (((0x1u >> 0) & 1) == 0) {
    u64 t25 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)sidx * (u64)(u64)(u32)0x120u);
    u32 v43 = At<u32>((void*)t25, 0x10);
    m135 = v43;
    goto tail11;
   }
   {
    u32 v44 = At<u32>((void*)m18, 0xC);
    u64 t26 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)sidx * (u64)(u64)(u32)0x120u);
    u32 v45 = At<u32>((void*)t26, 0x10);
    if (v44 != v45) {
     m135 = v45;
     goto tail11;
    }
    m375 = m123;
    goto tail12;
   }
   tail11:;
   {
    u64 v46 = At<u64>((void*)t6, 0x0);
    u32 v47 = (u32)At<u8>((void*)v46, 0x25);
    u64 t27 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)sidx * (u64)(u64)(u32)0x120u);
    u64 t28 = (u64)(t27 + 0x10ull);
    u64 t29 = (u64)(t27 + 0x18ull);
    At<u64>(loc0, 0x8) = (u64)v47;
    At<u64>(loc0, 0x10) = t29;
    u64 m167;
    if ((s32)m135 < (s32)0x1u) {
     m167 = m123;
    } else {
     u64 m153;
     u64 l0 = m123;
     u64 l1 = 0x0;
     for (;;) {
      u64 v48 = At<u64>(loc0, 0x10);
      u64 t30 = (u64)(v48 + (l1 << 4));
      u64 v49 = At<u64>((void*)t30, 0x8);
      u32 m137;
      u32 t32 = __atomic_sub_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m137 = t32;
      u64 m143;
      if ((s32)m137 <= (s32)0x0u) {
       u64 v50 = At<u64>((void*)t30, 0x8);
       u64 v51 = At<u64>((void*)v50, 0x0);
       u64 v52 = At<u64>((void*)v51, 0x8);
       u64 r3 = ((u64 (*)(u64))v52)(v50);
       m143 = r3;
      } else {
       m143 = l0;
      }
      u64 v53 = (u64)(s32)At<u32>((void*)t28, 0x0);
      if ((s64)(u64)((u64)l1 + 0x1) < (s64)v53) {
       u64 nl0 = m143;
       u64 nl1 = (u64)((u64)l1 + 0x1);
       l0 = nl0;
       l1 = nl1;
       continue;
      } else {
       m153 = m143;
       break;
      }
     }
     m167 = m153;
    }
    At<u32>((void*)t28, 0x0) = 0x0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v54 = (u64)(s32)At<u32>((void*)t28, 0x0);
    u64 v55 = At<u64>(loc0, 0x8);
    u64 t39 = (u64)(v55 - v54);
    u64 m243;
    if (v55 == v54) {
     m243 = m167;
    } else {
     u64 m219;
     if (v55 < v54) {
      u64 v56 = At<u64>(loc0, 0x8);
      u64 v57 = At<u64>(loc0, 0x10);
      u64 t40 = (u64)(v57 + (v56 << 4));
      u64 t41 = (u64)(v57 + (v54 << 4));
      u64 m197;
      u64 l2 = m167;
      u64 l3 = t40;
      for (;;) {
       u64 v58 = At<u64>((void*)l3, 0x8);
       u32 m183;
       u32 t43 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m183 = t43;
       u64 m188;
       if ((s32)m183 <= (s32)0x0u) {
        u64 v59 = At<u64>((void*)l3, 0x8);
        u64 v60 = At<u64>((void*)v59, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x8);
        u64 r4 = ((u64 (*)(u64))v61)(v59);
        m188 = r4;
       } else {
        m188 = l2;
       }
       if ((u64)((u64)l3 + 0x10) != t41) {
        u64 nl2 = m188;
        u64 nl3 = (u64)((u64)l3 + 0x10);
        l2 = nl2;
        l3 = nl3;
        continue;
       } else {
        m197 = m188;
        break;
       }
      }
      m219 = m197;
     } else {
      if (!((s64)t39 < (s64)0x1ull)) {
       u64 v62 = At<u64>(loc0, 0x10);
       u64 t46 = (u64)(v62 + (v54 << 4));
       u64 l4 = t46;
       u64 l5 = 0x0;
       for (;;) {
        At<u64>((void*)l4, 0x0) = 0x0;
        At<void*>((void*)l4, 0x8) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        if ((u64)((u64)l5 + 0x1) != t39) {
         u64 nl4 = (u64)((u64)l4 + 0x10);
         u64 nl5 = (u64)((u64)l5 + 0x1);
         l4 = nl4;
         l5 = nl5;
         continue;
        } else {
         break;
        }
       }
      }
      m219 = m167;
     }
     u64 v63 = At<u64>(loc0, 0x8);
     At<u32>((void*)t28, 0x0) = (u32)v63;
     m243 = m219;
    }
    u32 m260;
    u32 t52 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m260 = t52;
    u64 m269;
    if ((s32)m260 <= (s32)0x0u) {
     u64 v64 = At<u64>(G_7101825338, 0);
     u64 v65 = At<u64>((void*)v64, 0x8);
     u64 r5 = ((u64 (*)(void*))v65)(G_7101825338);
     m269 = r5;
    } else {
     m269 = m243;
    }
    u64 v66 = At<u64>(loc0, 0x8);
    u64 m348;
    if ((u32)v66 == 0) {
     m348 = m269;
    } else {
     u64 m333;
     u64 l6 = m269;
     u64 l7 = 0x0;
     for (;;) {
      u64 v67 = At<u64>((void*)t6, 0x0);
      u32 t55 = (u32)((0x100u & ~(u32)0xFF) | (((u32)l7 >> 0) & 0xFF));
      u32 v68 = At<u32>((void*)v67, 0x8);
      u32 v69 = At<u32>((void*)v67, 0xC);
      At<u16>(loc18, 0x18) = (u16)t55;
      At<u64>(loc18, 0x0) = v67;
      At<u32>(loc18, 0x1C) = 0x0;
      At<u64>(loc18, 0x10) = 0x100000000;
      u64 v70 = At<u64>(G_710182E4F0, 0);
      At<u32>(loc18, 0x8) = v68;
      At<u32>(loc18, 0xC) = v69;
      new ((loc18 + 0x68)) Result(Fn_71001EA654(v67, v70, (u64)v68, (u64)v69, (loc18 + 0x10), (loc18 + 0x18), 0x0));
      u64 v71 = At<u64>(loc18, 0x68);
      u64 v72 = At<u64>(loc18, 0x70);
      At<u64>(loc18, 0x68) = 0x0;
      At<void*>(loc18, 0x70) = G_7101825338;
      __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v73 = At<u64>(loc18, 0x70);
      u32 m286;
      u32 t61 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m286 = t61;
      if ((s32)m286 <= (s32)0x0u) {
       u64 v74 = At<u64>(loc18, 0x70);
       u64 v75 = At<u64>((void*)v74, 0x0);
       u64 v76 = At<u64>((void*)v75, 0x8);
       ((void (*)(u64))v76)(v74);
      }
      u64 v77 = At<u64>(loc0, 0x10);
      u64 t64 = (u64)(v77 + (l7 << 4));
      u64 v78 = At<u64>((void*)t64, 0x0);
      u64 m313;
      if (v78 == v71) {
       m313 = v72;
      } else {
       u64 v79 = At<u64>((void*)t64, 0x8);
       u32 m297;
       u32 t66 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m297 = t66;
       u64 m302;
       if ((s32)m297 <= (s32)0x0u) {
        u64 v80 = At<u64>((void*)t64, 0x8);
        At<u64>(loc0, 0x0) = v72;
        u64 v81 = At<u64>((void*)v80, 0x0);
        u64 v82 = At<u64>((void*)v81, 0x8);
        ((void (*)(u64))v82)(v80);
        u64 v83 = At<u64>(loc0, 0x0);
        m302 = v83;
       } else {
        m302 = v72;
       }
       At<u64>((void*)t64, 0x0) = v71;
       At<u64>((void*)t64, 0x8) = m302;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m313 = (u64)(u64)G_7101825338;
      }
      u32 m319;
      u32 t74 = __atomic_sub_fetch((u32*)((u8*)m313 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m319 = t74;
      u64 m324;
      if ((s32)m319 <= (s32)0x0u) {
       u64 v84 = At<u64>((void*)m313, 0x0);
       u64 v85 = At<u64>((void*)v84, 0x8);
       u64 r9 = ((u64 (*)(u64))v85)(m313);
       m324 = r9;
      } else {
       m324 = m313;
      }
      u64 v86 = At<u64>(loc0, 0x8);
      if ((u64)((u64)l7 + 0x1) != v86) {
       u64 nl6 = m324;
       u64 nl7 = (u64)((u64)l7 + 0x1);
       l6 = nl6;
       l7 = nl7;
       continue;
      } else {
       m333 = m324;
       break;
      }
     }
     m348 = m333;
    }
    m375 = m348;
   }
   tail12:;
   u64 t77 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)sidx * (u64)(u64)(u32)0x120u);
   u64 v87 = (u64)(s32)At<u32>((void*)t77, 0x10);
   u64 m434;
   if ((u32)v87 == 0) {
    m434 = m375;
   } else {
    u64 t78 = (u64)(t77 + 0x18ull);
    u64 t79 = (u64)(t78 + (v87 << 4));
    u64 m421;
    u64 l8 = m375;
    u64 l9 = a3;
    u64 l10 = t78;
    for (;;) {
     u64 v88 = At<u64>((void*)l9, 0x0);
     u64 v89 = At<u64>((void*)l10, 0x0);
     u64 m412;
     if (v88 == v89) {
      m412 = l8;
     } else {
      u64 v90 = At<u64>((void*)l9, 0x8);
      u32 m396;
      u32 t81 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m396 = t81;
      u64 m401;
      if ((s32)m396 <= (s32)0x0u) {
       u64 v91 = At<u64>((void*)l9, 0x8);
       u64 v92 = At<u64>((void*)v91, 0x0);
       u64 v93 = At<u64>((void*)v92, 0x8);
       u64 r10 = ((u64 (*)(u64))v93)(v91);
       m401 = r10;
      } else {
       m401 = l8;
      }
      u64 v94 = At<u64>((void*)l10, 0x0);
      At<u64>((void*)l9, 0x0) = v94;
      u64 v95 = At<u64>((void*)l10, 0x8);
      At<u64>((void*)l9, 0x8) = v95;
      __atomic_add_fetch((u32*)((u8*)v95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m412 = m401;
     }
     if ((u64)((u64)l10 + 0x10) != t79) {
      u64 nl8 = m412;
      u64 nl9 = (u64)((u64)l9 + 0x10);
      u64 nl10 = (u64)((u64)l10 + 0x10);
      l8 = nl8;
      l9 = nl9;
      l10 = nl10;
      continue;
     } else {
      m421 = m412;
      break;
     }
    }
    m434 = m421;
   }
   m459 = m434;
  }
  m1503 = m459;
  goto tail13;
 }
 tail5:;
 {
  u64 v96 = self->mUnk140;
  u64 m1472;
  if (v96 == 0) {
   goto tail14;
  }
  {
   u32 v97 = At<u32>((void*)m18, 0x0);
   u32 v98 = At<u32>((void*)v96, 0x14);
   if (v98 != v97) {
    goto tail14;
   }
   u32 v99 = At<u32>((void*)m18, 0x4);
   u32 v100 = At<u32>((void*)v96, 0x18);
   if (v100 != v99) {
    goto tail14;
   }
   u32 v101 = At<u32>((void*)m18, 0x8);
   u32 v102 = At<u32>((void*)v96, 0x20);
   if (v102 != v101) {
    goto tail14;
   }
   u32 v103 = (u32)At<u8>((void*)v96, 0x25);
   u32 v104 = At<u32>((void*)m18, 0xC);
   u64 m917;
   if (v104 != v103) {
    goto tail14;
   } else {
    sidx = 1; goto tail9;
   }
   sidx = 1;
   goto tail9;
   goto tail22;
  }
  tail14:;
  {
   u32 v175 = self->mUnk138;
   u32 v176 = self->mUnk258;
   u32 t170 = (u32)((v176 < v175) ? 1 : 0);
   u64 t171 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
   u64 v177 = At<u64>((void*)t171, 0x0);
   u64 m985;
   if (v177 == 0) {
    new ((loc18 + 0x0)) Result(Fn_7100165698());
    u64 v178 = At<u64>((void*)t171, 0x0);
    u64 v179 = At<u64>(loc18, 0x0);
    u64 m959;
    if (v178 == v179) {
     m959 = 0x0;
    } else {
     u64 v180 = At<u64>((void*)t171, 0x8);
     u32 m943;
     u32 t173 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m943 = t173;
     u64 m948;
     if ((s32)m943 <= (s32)0x0u) {
      u64 v181 = At<u64>((void*)t171, 0x8);
      u64 v182 = At<u64>((void*)v181, 0x0);
      u64 v183 = At<u64>((void*)v182, 0x8);
      u64 r22 = ((u64 (*)(u64))v183)(v181);
      m948 = r22;
     } else {
      m948 = 0x0;
     }
     u64 v184 = At<u64>(loc18, 0x0);
     u64 v185 = At<u64>(loc18, 0x8);
     u64 v186 = At<u64>(G_7101822E08, 0);
     At<u64>((void*)t171, 0x0) = v184;
     At<u64>((void*)t171, 0x8) = v185;
     At<u64>(loc18, 0x0) = 0x0;
     At<u64>(loc18, 0x8) = v186;
     __atomic_add_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m959 = m948;
    }
    u64 v187 = At<u64>(loc18, 0x8);
    u32 m966;
    u32 t181 = __atomic_sub_fetch((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m966 = t181;
    u64 m971;
    if ((s32)m966 > (s32)0x0u) {
     m971 = m959;
    } else {
     u64 v188 = At<u64>(loc18, 0x8);
     u64 v189 = At<u64>((void*)v188, 0x0);
     u64 v190 = At<u64>((void*)v189, 0x8);
     u64 r23 = ((u64 (*)(u64))v190)(v188);
     m971 = r23;
    }
    m985 = m971;
   } else {
    m985 = m13;
   }
   u64 t184 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
   u32 v191 = At<u32>((void*)t184, 0x10);
   if (!((s32)v191 < (s32)0x1u)) {
    u64 l22 = m985;
    u64 l23 = 0x0;
    for (;;) {
     u64 t185 = (u64)((u64)((u64)t184 + 0x18) + (l23 << 4));
     u64 v192 = At<u64>((void*)t185, 0x8);
     u32 m997;
     u32 t187 = __atomic_sub_fetch((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m997 = t187;
     u64 m1003;
     if ((s32)m997 <= (s32)0x0u) {
      u64 v193 = At<u64>((void*)t185, 0x8);
      u64 v194 = At<u64>((void*)v193, 0x0);
      u64 v195 = At<u64>((void*)v194, 0x8);
      u64 r24 = ((u64 (*)(u64))v195)(v193);
      m1003 = r24;
     } else {
      m1003 = l22;
     }
     u64 v196 = (u64)(s32)At<u32>((void*)t184, 0x10);
     if ((s64)(u64)((u64)l23 + 0x1) < (s64)v196) {
      u64 nl22 = m1003;
      u64 nl23 = (u64)((u64)l23 + 0x1);
      l22 = nl22;
      l23 = nl23;
      continue;
     } else {
      break;
     }
    }
   }
   At<u32>((void*)t184, 0x10) = 0x0;
   void* m1078;
   if ((u64)(u64)a2 == 0) {
    m1078 = a2;
   } else {
    u64 v197 = At<u64>(a2, 0x8);
    u32 m1042;
    u32 t191 = __atomic_sub_fetch((u32*)((u8*)v197 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1042 = t191;
    if ((s32)m1042 <= (s32)0x0u) {
     u64 v198 = At<u64>(a2, 0x8);
     u64 v199 = At<u64>((void*)v198, 0x0);
     u64 v200 = At<u64>((void*)v199, 0x8);
     ((void (*)(u64))v200)(v198);
    }
    At<u64>(a2, 0x0) = 0x0;
    At<void*>(a2, 0x8) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1078 = a2;
   }
   u64 v201 = self->mUnk10;
   u32 v202 = self->mUnk00;
   u32 v203 = self->mUnk04;
   At<u32>(loc18, 0x8) = 0x0;
   u32 v204 = At<u32>((void*)m18, 0x8);
   u32 v205 = At<u32>((void*)m18, 0xC);
   u64 v206 = At<u64>((void*)t171, 0x0);
   u32 v207 = At<u32>((void*)v201, 0xC);
   At<u64>(loc18, 0x10) = 0x0;
   At<u64>(loc18, 0x18) = 0x0;
   At<u32>(loc18, 0x28) = v204;
   u32 t198 = (u32)((v203 == 0x1u) ? 0x11u : 0x0u);
   u32 t199 = (u32)((v203 == 0x0u) ? 0x3u : t198);
   u64 v208 = At<u64>((void*)m18, 0x0);
   u64 v209 = At<u64>(G_710182E4F0, 0);
   u64 v210 = At<u64>(G_710182E500, 0);
   At<u32>(loc18, 0x0) = v202;
   At<u32>(loc18, 0x4) = v207;
   u32 v211 = self->mUnk08;
   At<u8>(loc18, 0x2C) = (u8)v205;
   At<u32>(loc18, 0x30) = t199;
   At<u32>(loc18, 0x34) = 0x0;
   At<u64>(loc18, 0x40) = 0x0;
   At<u64>(loc18, 0x48) = 0xFFFFFFFF00000000;
   At<u64>(loc18, 0x20) = v208;
   At<u32>(loc18, 0x60) = 0x0;
   u32 t200 = (u32)(v211 + 0x1u);
   u32 t201 = (u32)((t200 < 0x3u) ? v211 : ~0x0u);
   At<u32>(loc18, 0x38) = v211;
   At<u32>(loc18, 0x3C) = t201;
   At<u64>(loc18, 0x50) = 0x4180000000000000;
   At<u64>(loc18, 0x58) = 0xFFFFFFFF00000000;
   u64 v212 = At<u64>((void*)v206, 0x0);
   u64 v213 = At<u64>((void*)v212, 0x40);
   u64 r26 = ((u64 (*)(u64, u64, u64, u64, void*))v213)(v206, v209, v210, v201, (loc18 + 0x0));
   u64 v214 = At<u64>(loc18, 0x18);
   u64 v215 = (u64)(s32)At<u32>(loc18, 0x10);
   u64 m1124;
   u64 m1123;
   if ((u32)v215 != 0) {
    u64 t202 = (u64)(v215 + (v215 << 1));
    u64 t203 = (u64)(t202 << 3);
    u64 m1114;
    u8* l25 = (u8*)v214 + 0x8;
    u8* e24 = (u8*)((u64)(l25 + (t203)));
    for (;;) {
     u32 v216 = (u32)At<u8>(l25, -0x8);
     u64 m1106;
     if (v216 != 0) {
      u64 v217 = At<u64>(l25, 0x0);
      u64 m1098;
      if (v217 == 0) {
       m1098 = 0x0;
      } else {
       u64 v218 = At<u64>(G_710182C348, 0x10);
       u64 v219 = At<u64>(G_710182C348, 0);
       u64 t204 = (u64)(v217 - v219);
       u64 t205 = (u64)(t204 >> 17);
       u64 t206 = (u64)(t205 & 0x7FFFFFFFFFF8ull);
       u64 t207 = (u64)((u8*)v218) + t206;
       u64 v220 = At<u64>((void*)t207, 0x0);
       u64 v221 = At<u64>(G_710182C348, 0x20);
       u64 t208 = (u64)((v220 == 0x0ull) ? v221 : v220);
       u64 m1090;
       if (t208 == 0) {
        m1090 = t208;
       } else {
        u64 v222 = At<u64>((void*)t208, 0x0);
        u64 v223 = At<u64>((void*)v222, 0x30);
        u64 r27 = ((u64 (*)(u64, u64))v223)(t208, v217);
        m1090 = r27;
       }
       m1098 = m1090;
      }
      m1106 = m1098;
     } else {
      m1106 = 0x0;
     }
     u8* nl25 = l25 + 0x18;
     if (nl25 != e24) {
      l25 = nl25;
      continue;
     } else {
      m1114 = m1106;
      break;
     }
    }
    u64 v224 = At<u64>(loc18, 0x18);
    m1124 = v224;
    m1123 = m1114;
   } else {
    m1124 = v214;
    m1123 = r26;
   }
   u64 m1142;
   u64 m1141;
   if (m1124 != 0) {
    u64 v225 = At<u64>(G_710182C348, 0x10);
    u64 v226 = At<u64>(G_710182C348, 0);
    u64 t210 = (u64)(m1124 - v226);
    u64 t211 = (u64)(t210 >> 17);
    u64 t212 = (u64)(t211 & 0x7FFFFFFFFFF8ull);
    u64 t213 = (u64)((u8*)v225) + t212;
    u64 v227 = At<u64>((void*)t213, 0x0);
    u64 v228 = At<u64>(G_710182C348, 0x20);
    u64 t214 = (u64)((v227 == 0x0ull) ? v228 : v227);
    u64 m1134;
    u64 m1133;
    if (t214 == 0) {
     m1134 = m1124;
     m1133 = t214;
    } else {
     u64 v229 = At<u64>((void*)t214, 0x0);
     u64 v230 = At<u64>((void*)v229, 0x30);
     Pair2 p28 = ((Pair2 (*)(u64, u64))v230)(t214, m1124);
     u64 r28 = p28.x;
     u64 y28 = p28.y;
     m1134 = y28;
     m1133 = r28;
    }
    m1142 = m1134;
    m1141 = m1133;
   } else {
    m1142 = m1124;
    m1141 = m1123;
   }
   u64 m1448;
   if ((((u32)r26 >> 0) & 1) == 0) {
    m1448 = m1141;
   } else {
    u64 t215 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
    u64 v231 = At<u64>((void*)t215, 0x0);
    u64 m1174;
    u64 m1172;
    u64 m1171;
    if ((u64)(u64)m1078 == 0) {
     m1174 = v231;
     m1172 = m1142;
     m1171 = m1141;
    } else {
     u64 v232 = At<u64>((void*)m1078, 0x0);
     u64 m1165;
     u64 m1163;
     u64 m1162;
     if (v232 == v231) {
      m1165 = v231;
      m1163 = m1142;
      m1162 = m1141;
     } else {
      u64 v233 = At<u64>((void*)m1078, 0x8);
      u32 m1146;
      u32 t217 = __atomic_sub_fetch((u32*)((u8*)v233 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m1146 = t217;
      u64 m1152;
      u64 m1151;
      if ((s32)m1146 <= (s32)0x0u) {
       u64 v234 = At<u64>((void*)m1078, 0x8);
       u64 v235 = At<u64>((void*)v234, 0x0);
       u64 v236 = At<u64>((void*)v235, 0x8);
       Pair2 p29 = ((Pair2 (*)(u64, u64))v236)(v234, m1142);
       u64 r29 = p29.x;
       u64 y29 = p29.y;
       m1152 = y29;
       m1151 = r29;
      } else {
       m1152 = m1142;
       m1151 = m1141;
      }
      u64 v237 = At<u64>((void*)t215, 0x0);
      At<u64>((void*)m1078, 0x0) = v237;
      u64 v238 = At<u64>((void*)t215, 0x8);
      At<u64>((void*)m1078, 0x8) = v238;
      __atomic_add_fetch((u32*)((u8*)v238 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      u64 v239 = At<u64>((void*)t215, 0x0);
      m1165 = v239;
      m1163 = m1152;
      m1162 = m1151;
     }
     m1174 = m1165;
     m1172 = m1163;
     m1171 = m1162;
    }
    u32 v240 = self->mUnk270;
    u64 t224 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
    u32 t225 = (u32)(v240 + 0x1u);
    self->mUnk270 = t225;
    At<u32>((void*)t224, 0x118) = t225;
    u64 v241 = self->mUnk260;
    u64 m1193;
    u64 m1194;
    if (v241 == m1174) {
     m1193 = m1171;
     m1194 = m1172;
    } else {
     u64 v242 = self->mUnk268;
     u32 m1177;
     u32 t227 = __atomic_sub_fetch((u32*)((u8*)v242 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m1177 = t227;
     u64 m1182;
     u64 m1183;
     if ((s32)m1177 <= (s32)0x0u) {
      u64 v243 = self->mUnk268;
      u64 v244 = At<u64>((void*)v243, 0x0);
      u64 v245 = At<u64>((void*)v244, 0x8);
      Pair2 p30 = ((Pair2 (*)(u64, u64))v245)(v243, m1172);
      u64 r30 = p30.x;
      u64 y30 = p30.y;
      m1182 = r30;
      m1183 = y30;
     } else {
      m1182 = m1171;
      m1183 = m1172;
     }
     u64 v246 = At<u64>((void*)t215, 0x0);
     u64 v247 = At<u64>((void*)t215, 0x8);
     self->mUnk260 = v246;
     self->mUnk268 = v247;
     __atomic_add_fetch((u32*)((u8*)v247 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m1193 = m1182;
     m1194 = m1183;
    }
    u32 m1198;
    u64 m1384;
    if (((0x0u >> 0) & 1) == 0) {
     u64 t234 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
     u32 v248 = At<u32>((void*)t234, 0x10);
     m1198 = v248;
     goto tail23;
    }
    {
     u32 v249 = At<u32>((void*)m18, 0xC);
     u64 t235 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
     u32 v250 = At<u32>((void*)t235, 0x10);
     if (v249 != v250) {
      m1198 = v250;
      goto tail23;
     }
     m1384 = m1193;
     goto tail24;
    }
    tail23:;
    {
     u64 v251 = At<u64>((void*)t215, 0x0);
     u32 v252 = (u32)At<u8>((void*)v251, 0x25);
     u64 t236 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
     u64 t237 = (u64)(t236 + 0x10ull);
     u64 t238 = (u64)(t236 + 0x18ull);
     At<u64>(loc0, 0x8) = (u64)v252;
     At<u64>(loc0, 0x10) = t238;
     u64 m1226;
     u64 m1227;
     if ((s32)m1198 < (s32)0x1u) {
      m1226 = m1193;
      m1227 = m1194;
     } else {
      u64 m1216;
      u64 m1217;
      u64 l26 = m1193;
      u64 l27 = 0x0;
      for (;;) {
       u64 v253 = At<u64>(loc0, 0x10);
       u64 t239 = (u64)(v253 + (l27 << 4));
       u64 v254 = At<u64>((void*)t239, 0x8);
       u32 m1200;
       u32 t241 = __atomic_sub_fetch((u32*)((u8*)v254 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m1200 = t241;
       u64 m1206;
       u64 m1207;
       if ((s32)m1200 <= (s32)0x0u) {
        u64 v255 = At<u64>((void*)t239, 0x8);
        u64 v256 = At<u64>((void*)v255, 0x0);
        u64 v257 = At<u64>((void*)v256, 0x8);
        Pair2 p31 = ((Pair2 (*)(u64, u64))v257)(v255, JUNK_X(1));
        u64 r31 = p31.x;
        u64 y31 = p31.y;
        m1206 = r31;
        m1207 = y31;
       } else {
        m1206 = l26;
        m1207 = 0x0;
       }
       u64 v258 = (u64)(s32)At<u32>((void*)t237, 0x0);
       if ((s64)(u64)((u64)l27 + 0x1) < (s64)v258) {
        u64 nl26 = m1206;
        u64 nl27 = (u64)((u64)l27 + 0x1);
        l26 = nl26;
        l27 = nl27;
        continue;
       } else {
        m1216 = m1206;
        m1217 = m1207;
        break;
       }
      }
      m1226 = m1216;
      m1227 = m1217;
     }
     At<u32>((void*)t237, 0x0) = 0x0;
     __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v259 = (u64)(s32)At<u32>((void*)t237, 0x0);
     u64 v260 = At<u64>(loc0, 0x8);
     u64 t248 = (u64)(v260 - v259);
     u64 m1283;
     u64 m1282;
     if (v260 == v259) {
      m1283 = m1227;
      m1282 = m1226;
     } else {
      u64 m1269;
      u64 m1268;
      if (v260 < v259) {
       u64 v261 = At<u64>(loc0, 0x8);
       u64 v262 = At<u64>(loc0, 0x10);
       u64 t249 = (u64)(v262 + (v261 << 4));
       u64 t250 = (u64)(v262 + (v259 << 4));
       u64 m1251;
       u64 m1250;
       u64 l28 = m1226;
       u64 l29 = t249;
       for (;;) {
        u64 v263 = At<u64>((void*)l29, 0x8);
        u32 m1236;
        u32 t252 = __atomic_sub_fetch((u32*)((u8*)v263 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1236 = t252;
        u64 m1241;
        u64 m1242;
        if ((s32)m1236 <= (s32)0x0u) {
         u64 v264 = At<u64>((void*)l29, 0x8);
         u64 v265 = At<u64>((void*)v264, 0x0);
         u64 v266 = At<u64>((void*)v265, 0x8);
         Pair2 p32 = ((Pair2 (*)(u64, u64))v266)(v264, JUNK_X(1));
         u64 r32 = p32.x;
         u64 y32 = p32.y;
         m1241 = r32;
         m1242 = y32;
        } else {
         m1241 = l28;
         m1242 = 0x0;
        }
        if ((u64)((u64)l29 + 0x10) != t250) {
         u64 nl28 = m1241;
         u64 nl29 = (u64)((u64)l29 + 0x10);
         l28 = nl28;
         l29 = nl29;
         continue;
        } else {
         m1251 = m1242;
         m1250 = m1241;
         break;
        }
       }
       m1269 = m1251;
       m1268 = m1250;
      } else {
       if (!((s64)t248 < (s64)0x1ull)) {
        u64 v267 = At<u64>(loc0, 0x10);
        u64 t255 = (u64)(v267 + (v259 << 4));
        u64 l30 = t255;
        u64 l31 = 0x0;
        for (;;) {
         At<u64>((void*)l30, 0x0) = 0x0;
         At<void*>((void*)l30, 0x8) = G_7101825338;
         __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
         if ((u64)((u64)l31 + 0x1) != t248) {
          u64 nl30 = (u64)((u64)l30 + 0x10);
          u64 nl31 = (u64)((u64)l31 + 0x1);
          l30 = nl30;
          l31 = nl31;
          continue;
         } else {
          break;
         }
        }
       }
       m1269 = m1227;
       m1268 = m1226;
      }
      u64 v268 = At<u64>(loc0, 0x8);
      At<u32>((void*)t237, 0x0) = (u32)v268;
      m1283 = m1269;
      m1282 = m1268;
     }
     u32 m1293;
     u32 t261 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m1293 = t261;
     u64 m1298;
     if ((s32)m1293 <= (s32)0x0u) {
      u64 v269 = At<u64>(G_7101825338, 0);
      u64 v270 = At<u64>((void*)v269, 0x8);
      u64 r33 = ((u64 (*)(void*, u64))v270)(G_7101825338, m1283);
      m1298 = r33;
     } else {
      m1298 = m1282;
     }
     u64 v271 = At<u64>(loc0, 0x8);
     u64 m1367;
     if ((u32)v271 == 0) {
      m1367 = m1298;
     } else {
      u64 m1356;
      u64 l32 = m1298;
      u64 l33 = 0x0;
      for (;;) {
       u64 v272 = At<u64>((void*)t215, 0x0);
       u32 t264 = (u32)((0x100u & ~(u32)0xFF) | (((u32)l33 >> 0) & 0xFF));
       u32 v273 = At<u32>((void*)v272, 0x8);
       u32 v274 = At<u32>((void*)v272, 0xC);
       At<u16>(loc18, 0x18) = (u16)t264;
       At<u64>(loc18, 0x0) = v272;
       At<u32>(loc18, 0x1C) = 0x0;
       At<u64>(loc18, 0x10) = 0x100000000;
       u64 v275 = At<u64>(G_710182E4F0, 0);
       At<u32>(loc18, 0x8) = v273;
       At<u32>(loc18, 0xC) = v274;
       new ((loc18 + 0x68)) Result(Fn_71001EA654(v272, v275, (u64)v273, (u64)v274, (loc18 + 0x10), (loc18 + 0x18), 0x0));
       u64 v276 = At<u64>(loc18, 0x68);
       u64 v277 = At<u64>(loc18, 0x70);
       At<u64>(loc18, 0x68) = 0x0;
       At<void*>(loc18, 0x70) = G_7101825338;
       __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       u64 v278 = At<u64>(loc18, 0x70);
       u32 m1309;
       u32 t270 = __atomic_sub_fetch((u32*)((u8*)v278 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m1309 = t270;
       if ((s32)m1309 <= (s32)0x0u) {
        u64 v279 = At<u64>(loc18, 0x70);
        u64 v280 = At<u64>((void*)v279, 0x0);
        u64 v281 = At<u64>((void*)v280, 0x8);
        ((void (*)(u64))v281)(v279);
       }
       u64 v282 = At<u64>(loc0, 0x10);
       u64 t273 = (u64)(v282 + (l33 << 4));
       u64 v283 = At<u64>((void*)t273, 0x0);
       u64 m1336;
       if (v283 == v276) {
        m1336 = v277;
       } else {
        u64 v284 = At<u64>((void*)t273, 0x8);
        u32 m1320;
        u32 t275 = __atomic_sub_fetch((u32*)((u8*)v284 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1320 = t275;
        u64 m1325;
        if ((s32)m1320 <= (s32)0x0u) {
         u64 v285 = At<u64>((void*)t273, 0x8);
         At<u64>(loc0, 0x0) = v277;
         u64 v286 = At<u64>((void*)v285, 0x0);
         u64 v287 = At<u64>((void*)v286, 0x8);
         ((void (*)(u64))v287)(v285);
         u64 v288 = At<u64>(loc0, 0x0);
         m1325 = v288;
        } else {
         m1325 = v277;
        }
        At<u64>((void*)t273, 0x0) = v276;
        At<u64>((void*)t273, 0x8) = m1325;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m1336 = (u64)(u64)G_7101825338;
       }
       u32 m1342;
       u32 t283 = __atomic_sub_fetch((u32*)((u8*)m1336 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m1342 = t283;
       u64 m1347;
       if ((s32)m1342 <= (s32)0x0u) {
        u64 v289 = At<u64>((void*)m1336, 0x0);
        u64 v290 = At<u64>((void*)v289, 0x8);
        u64 r37 = ((u64 (*)(u64))v290)(m1336);
        m1347 = r37;
       } else {
        m1347 = m1336;
       }
       u64 v291 = At<u64>(loc0, 0x8);
       if ((u64)((u64)l33 + 0x1) != v291) {
        u64 nl32 = m1347;
        u64 nl33 = (u64)((u64)l33 + 0x1);
        l32 = nl32;
        l33 = nl33;
        continue;
       } else {
        m1356 = m1347;
        break;
       }
      }
      m1367 = m1356;
     }
     m1384 = m1367;
    }
    tail24:;
    u64 t286 = (u64)((u64)((u64)self + 0x20) + (u64)(u64)(u32)t170 * (u64)(u64)(u32)0x120u);
    u64 v292 = (u64)(s32)At<u32>((void*)t286, 0x10);
    u64 m1433;
    if ((u32)v292 == 0) {
     m1433 = m1384;
    } else {
     u64 t287 = (u64)(t286 + 0x18ull);
     u64 t288 = (u64)(t287 + (v292 << 4));
     u64 m1424;
     u64 l34 = m1384;
     u64 l35 = a3;
     u64 l36 = t287;
     for (;;) {
      u64 v293 = At<u64>((void*)l35, 0x0);
      u64 v294 = At<u64>((void*)l36, 0x0);
      u64 m1415;
      if (v293 == v294) {
       m1415 = l34;
      } else {
       u64 v295 = At<u64>((void*)l35, 0x8);
       u32 m1399;
       u32 t290 = __atomic_sub_fetch((u32*)((u8*)v295 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m1399 = t290;
       u64 m1404;
       if ((s32)m1399 <= (s32)0x0u) {
        u64 v296 = At<u64>((void*)l35, 0x8);
        u64 v297 = At<u64>((void*)v296, 0x0);
        u64 v298 = At<u64>((void*)v297, 0x8);
        u64 r38 = ((u64 (*)(u64, u64))v298)(v296, JUNK_X(1));
        m1404 = r38;
       } else {
        m1404 = l34;
       }
       u64 v299 = At<u64>((void*)l36, 0x0);
       At<u64>((void*)l35, 0x0) = v299;
       u64 v300 = At<u64>((void*)l36, 0x8);
       At<u64>((void*)l35, 0x8) = v300;
       __atomic_add_fetch((u32*)((u8*)v300 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m1415 = m1404;
      }
      if ((u64)((u64)l36 + 0x10) != t288) {
       u64 nl34 = m1415;
       u64 nl35 = (u64)((u64)l35 + 0x10);
       u64 nl36 = (u64)((u64)l36 + 0x10);
       l34 = nl34;
       l35 = nl35;
       l36 = nl36;
       continue;
      } else {
       m1424 = m1415;
       break;
      }
     }
     m1433 = m1424;
    }
    m1448 = m1433;
   }
   m1472 = m1448;
  }
  tail22:;
  m1503 = m1472;
 }
 tail13:;
}
