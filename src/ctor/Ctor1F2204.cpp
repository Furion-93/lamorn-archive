// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
 f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE684 __asm__("g_71013BE684");
extern const f32 G_71013BE82C __asm__("g_71013BE82C");
extern const f32 G_71013BEB4C __asm__("g_71013BEB4C");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern const f32 G_71013BEDC4 __asm__("g_71013BEDC4");
extern const f32 G_71013BEDC8 __asm__("g_71013BEDC8");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2D0[] __asm__("g_71013BF2D0");
extern u8 G_71013BF348[] __asm__("g_71013BF348");
extern u8 G_71013BF368[] __asm__("g_71013BF368");
extern u8 G_71013BF3A8[] __asm__("g_71013BF3A8");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_71013BF4C0[] __asm__("g_71013BF4C0");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u32 G_7101826D70 __asm__("g_7101826D70");
Result Fn_71000A7D0C(u64, f32, f32) __asm__("Fn_71000A7D0C");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");
Result Fn_71001F3140(void*) __asm__("Fn_71001F3140");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
u64 Fn_71001F3898(void*, void*) __asm__("Fn_71001F3898");
void Fn_SixHooks_RunAll(void*) __asm__("_ZN8SixHooks6RunAllEv");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1F2204 {
 u8 mPad0[0x80];
 u32 mUnk80;  // 0x80
 u8 mPad84[0x30];
 f32 mUnkB4;  // 0xB4
 f32 mUnkB8;  // 0xB8
 f32 mUnkBC;  // 0xBC
 f32 mUnkC0;  // 0xC0
 f32 mUnkC4;  // 0xC4
 f32 mUnkC8;  // 0xC8
 f32 mUnkCC;  // 0xCC
 f32 mUnkD0;  // 0xD0
 f32 mUnkD4;  // 0xD4
 f32 mUnkD8;  // 0xD8
 f32 mUnkDC;  // 0xDC
 f32 mUnkE0;  // 0xE0
 u8 mPadE4[0x94];
 u8 mUnk178;  // 0x178
 u8 mUnk179;  // 0x179
 u8 mUnk17A;  // 0x17A
};

u64 Init1F2204(Obj1F2204* self, u8* a1, f32 f0);

// 0x71001F2204
u64 Init1F2204(Obj1F2204* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0x1C0];
 u32 v0 = (u32)self->mUnk179;
 u32 v1 = self->mUnk80;
 u64 v2 = At<u64>(a1, 0x6F0268);
 u64 v3 = At<u64>((void*)v2, 0x20);
 u32 m54;
 u64 m52;
 if (v3 == 0) {
  m54 = 0x0;  // cold
  m52 = (u64)(u64)self;  // cold
 } else {
  u64 v4 = At<u64>((void*)v3, 0xF0);
  u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
  u64 m2;
  u64 m6;
  if ((u32)v5 == 0) {
   m2 = v4;
   goto tail0;
  }
  {
   u64 t0 = (u64)(v5 << 2);
   u64 l0 = v4;
   u64 l1 = t0;
   for (;;) {
    u32 v6 = At<u32>((void*)l0, 0x0);
    if (v6 == 0x9007569Fu) {
     m2 = l0;
     goto tail0;
    } else {
     u64 t1 = (u64)(l1 - 0x4ull);
     if (l1 != 0x4ull) {
      u64 nl0 = (u64)((u64)l0 + 0x4);
      u64 nl1 = t1;
      l0 = nl0;
      l1 = nl1;
      continue;
     } else {
      break;
     }
    }
   }
   m6 = (u64)(u64)G_71013CE3C0;
   goto tail1;
  }
  tail0:;
  {
   u64 t2 = (u64)&((f32*)(v4))[v5];
   u64 m3;
   if (m2 == t2) {
    m3 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v7 = At<u64>((void*)v3, 0xB0);
    u64 t3 = (u64)(m2 - v4);
    u64 t4 = (u64)(v7 + t3);
    m3 = t4;
   }
   m6 = m3;
  }
  tail1:;
  u32 v8 = At<u32>((void*)m6, 0x0);
  u32 m21;
  u64 m17;
  u64 m19;
  if ((u32)(v8 + 0x1u) == 0) {
   m17 = (u64)(u64)self;  // cold
   goto tail2;  // cold
  }
  {
   u64 t5 = (u64)((u64)v8 & 0x1FFFFull);
   u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
   u64 t7 = (u64)((u8*)t6) + 0x570160ull;
   u64 v9 = At<u64>((void*)t7, 0x0);
   if (v9 == 0) {
    m17 = (u64)(u64)self;  // cold
    goto tail2;  // cold
   }
   u32 v10 = At<u32>((void*)v9, 0x18);
   if (v10 != v8) {
    m17 = (u64)(u64)self;  // cold
    goto tail2;  // cold
   }
   u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
   u32 t8 = (u32)(v11 & 0x6u);
   if (t8 != 0x2u) {
    m17 = (u64)(u64)self;  // cold
    goto tail2;  // cold
   }
   u64 v12 = At<u64>((void*)v9, 0x0);
   u64 v13 = At<u64>((void*)v12, 0x10);
   u64 r0 = ((u64 (*)(u64))v13)(v9);
   if ((u32)r0 != 0x9007569Fu) {
    m17 = r0;  // cold
    goto tail2;  // cold
   }
   u64 v14 = At<u64>((void*)v9, 0x0);
   u64 v15 = At<u64>((void*)v14, 0x10);
   u64 r1 = ((u64 (*)(u64))v15)(v9);
   if ((u32)r1 != 0x9007569Fu) {
    m17 = r1;  // cold
    goto tail2;  // cold
   }
   u64 t9 = (u64)((u8*)v9) + 0x266Cull;
   u32 v16 = (u32)At<u8>((void*)t9, 0x0);
   u32 m12;
   u64 m10;
   if (v16 != 0) {
    m12 = 0x1;
    m10 = r1;
   } else {
    u64 r2 = Fn_71000EDDA0(v9, a1);
    u32 t10 = (u32)(0x1u & ~ (u32)r2);
    m12 = t10;
    m10 = r2;
   }
   m21 = m12;
   m19 = m10;
   goto tail4;
  }
  tail2:;
  {
   m21 = 0x0;
   m19 = m17;
  }
  tail4:;
  u64 v17 = At<u64>((void*)v3, 0xF0);
  u64 v18 = (u64)(s32)At<u32>((void*)v3, 0xE8);
  u64 m24;
  u64 m28;
  if ((u32)v18 == 0) {
   m24 = v17;
   goto tail5;
  }
  {
   u64 t11 = (u64)(v18 << 2);
   u64 l2 = v17;
   u64 l3 = t11;
   for (;;) {
    u32 v19 = At<u32>((void*)l2, 0x0);
    if (v19 == 0xA6893ABu) {
     m24 = l2;
     goto tail5;
    } else {
     u64 t12 = (u64)(l3 - 0x4ull);
     if (l3 != 0x4ull) {
      u64 nl2 = (u64)((u64)l2 + 0x4);
      u64 nl3 = t12;
      l2 = nl2;
      l3 = nl3;
      continue;
     } else {
      break;
     }
    }
   }
   m28 = (u64)(u64)G_71013CE3C0;
   goto tail6;
  }
  tail5:;
  {
   u64 t13 = (u64)&((f32*)(v17))[v18];
   u64 m25;
   if (m24 == t13) {
    m25 = (u64)(u64)G_71013CE3C0;  // cold
   } else {
    u64 v20 = At<u64>((void*)v3, 0xB0);
    u64 t14 = (u64)(m24 - v17);
    u64 t15 = (u64)(v20 + t14);
    m25 = t15;
   }
   m28 = m25;
  }
  tail6:;
  u32 v21 = At<u32>((void*)m28, 0x0);
  u32 m51;
  u64 m49;
  if ((u32)(v21 + 0x1u) == 0) {
   m51 = m21;
   m49 = m19;
  } else {
   u64 t16 = (u64)((u64)v21 & 0x1FFFFull);
   u64 t17 = (u64)((u64)(u64)a1 + (t16 << 4));
   u64 t18 = (u64)((u8*)t17) + 0x570160ull;
   u64 v22 = At<u64>((void*)t18, 0x0);
   u32 m48;
   u64 m46;
   if (v22 == 0) {
    m48 = m21;
    m46 = m19;
   } else {
    u32 v23 = At<u32>((void*)v22, 0x18);
    u32 m45;
    u64 m43;
    if (v23 != v21) {
     m45 = m21;
     m43 = m19;
    } else {
     u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
     u32 t19 = (u32)(v24 & 0x6u);
     u32 m42;
     u64 m40;
     if (t19 != 0x2u) {
      m42 = m21;
      m40 = m19;
     } else {
      u64 v25 = At<u64>((void*)v22, 0x0);
      u64 v26 = At<u64>((void*)v25, 0x10);
      u64 r3 = ((u64 (*)(u64))v26)(v22);
      u32 m39;
      u64 m37;
      if ((u32)r3 != 0xA6893ABu) {
       m39 = m21;
       m37 = r3;
      } else {
       u64 v27 = At<u64>((void*)v22, 0x0);
       u64 v28 = At<u64>((void*)v27, 0x10);
       u64 r4 = ((u64 (*)(u64))v28)(v22);
       u32 m32;
       if ((u32)r4 != 0xA6893ABu) {
        m32 = m21;
       } else {
        u32 v29 = (u32)At<u8>((void*)v22, 0x5BA);
        u32 t20 = (u32)((v29 == 0x0u) ? m21 : 0x2u);
        m32 = t20;
       }
       m39 = m32;
       m37 = r4;
      }
      m42 = m39;
      m40 = m37;
     }
     m45 = m42;
     m43 = m40;
    }
    m48 = m45;
    m46 = m43;
   }
   m51 = m48;
   m49 = m46;
  }
  m54 = m51;
  m52 = m49;
 }
 u32 v30 = self->mUnk80;
 if (m54 != v30) {
  self->mUnk80 = m54;  // cold
 }
 u64 v31 = At<u64>(a1, 0x6F0298);
 u64 v32 = At<u64>((void*)v31, 0x8);
 u32 v33 = (u32)At<u8>((void*)v32, 0x134);
 u64 v34 = At<u64>((void*)v32, 0x190);
 u32 v35 = (u32)self->mUnk178;
 u32 t21 = (u32)(((v33 == 0x0u) ? v34 != 0x0ull : 1) ? 1 : 0);
 self->mUnk178 = (u8)t21;
 u32 t22 = (u32)((v35 != 0x0u) ? t21 : 0x0u + 1);
 u64 m65;
 if (v0 != 0) {
  goto tail7;  // cold
 }
 {
  if (((t22 >> 0) & 1) == 0) {
   goto tail7;  // cold
  }
  u64 m59;
  if (m54 != v30) {
   void* m56;  // cold
   if (v1 == 0x2u) {  // cold
    m56 = (u8*)self + 0x118;  // cold
   } else {
    void* m55;  // cold
    if (v1 == 0x1u) {  // cold
     m55 = (u8*)self + 0xE8;  // cold
    } else {
     m55 = (u8*)self + 0x148;  // cold
    }
    m56 = m55;  // cold
   }
   void* m58;  // cold
   if (m54 == 0x2u) {  // cold
    m58 = (u8*)self + 0x118;  // cold
   } else {
    void* m57;  // cold
    if (m54 == 0x1u) {  // cold
     m57 = (u8*)self + 0xE8;  // cold
    } else {
     m57 = (u8*)self + 0x148;  // cold
    }
    m58 = m57;  // cold
   }
   u64 r5 = Fn_71001F3898(m58, m56);  // cold
   m59 = r5;  // cold
  } else {
   m59 = m52;
  }
  m65 = m59;
  goto tail8;
 }
 tail7:;
 {
  void* m62;
  if (m54 == 0x2u) {
   m62 = (u8*)self + 0x118;
  } else {
   void* m61;
   if (m54 == 0x1u) {
    m61 = (u8*)self + 0xE8;
   } else {
    m61 = (u8*)self + 0x148;
   }
   m62 = m61;
  }
  Fn_SixHooks_RunAll(m62);
  Fn_memcpy((u8*)self + 0x84, (u64)(u64)G_71013C0168, 0x30);
  u64 v36 = At<u64>(a1, 0x6F0298);
  u64 v37 = At<u64>((void*)v36, 0x8);
  u64 v38 = At<u64>((void*)v37, 0x188);
  u64 m63;
  if (v38 != 0) {
   m63 = (u64)((u64)v38 + 0x18);
  } else {
   u64 v39 = At<u64>((void*)v37, 0x190);
   u64 t23 = (u64)((v39 == 0x0ull) ? (u64)((u64)v37 + 0x8) : (u64)((u64)v39 + 0x18));
   m63 = t23;
  }
  u32 v40 = At<u32>((void*)m63, 0x0);
  u64 t24 = (u64)((u64)v40 & 0x1FFFFull);
  u64 t25 = (u64)((u64)(u64)a1 + (t24 << 4));
  u64 t26 = (u64)((u8*)t25) + 0x570160ull;
  u64 v41 = At<u64>((void*)t26, 0x0);
  u64 v42 = At<u64>((void*)v41, 0x38);
  u64 r8 = Fn_memcpy((u8*)self + 0xB4, v42, 0x30);
  m65 = r8;
 }
 tail8:;
 u32 v43 = self->mUnk80;
 u32 v44 = (u32)self->mUnk17A;
 u32 t27 = (u32)(v44 >> (v43 & 31));
 void* m114;
 u64 m122;
 if (((t27 >> 0) & 1) == 0) {
  Fn_memcpy((u8*)self + 0x84, (u64)(u64)G_71013C0168, 0x30);  // cold
  m114 = G_71013C0168;  // cold
  goto tail9;  // cold
 }
 {
  f32 t28 = __builtin_fabsf(f0);
  f32 v45 = G_71013BEEAC;
  if (!(t28 < v45)) {
   u32 v46 = At<u32>(a1, 0x8);
   if (!(v46 != 0x1u)) {
    void* m68;
    if (v43 == 0x2u) {
     m68 = (u8*)self + 0x118;  // cold
    } else {
     void* m67;
     if (v43 == 0x1u) {
      m67 = (u8*)self + 0xE8;  // cold
     } else {
      m67 = (u8*)self + 0x148;
     }
     m68 = m67;
    }
    new ((frame + 0xE4)) Result(Fn_71001F3140((u8*)self + 0xB4));
    u64 v47 = At<u64>(a1, 0x6F0298);
    u64 v48 = At<u64>((void*)v47, 0x8);
    u64 v49 = At<u64>((void*)v48, 0x188);
    u64 m69;
    void* m70;
    if (v49 != 0) {
     m69 = v49;  // cold
     goto tail10;  // cold
    }
    {
     u64 v50 = At<u64>((void*)v48, 0x190);
     if (v50 != 0) {
      m69 = v50;  // cold
      goto tail10;  // cold
     }
     m70 = (u8*)v48 + 0x8;
     goto tail11;
    }
    tail10:;
    {
     m70 = (u8*)m69 + 0x18;
    }
    tail11:;
    u32 v51 = At<u32>((void*)m70, 0x0);
    u64 t29 = (u64)((u64)v51 & 0x1FFFFull);
    u64 t30 = (u64)(t29 << 4);
    u64 t31 = (u64)((u8*)a1 + 0x570160) + t30;
    u64 v52 = At<u64>((void*)t31, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x38);
    Fn_memcpy((frame + 0xB4), v53, 0x30);
    new ((frame + 0xA8)) Result(Fn_71001F3140((frame + 0xB4)));
    u32 v54 = G_7101826D70;
    At<f32>(frame, 0x14) = f0;
    u64 v55 = At<u64>((void*)m68, 0x0);
    u32 t32 = (u32)((v54 == 0x0u) ? 1 : 0);
    u64 t33 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t32];
    f32 v56 = At<f32>((void*)t33, 0x0);
    f32 v57 = G_71013BE4D4;
    f32 t34 = 0.0f - v56;
    f32 t35 = (t34 >= 0.0f) ? v56 : 0.0f;
    f32 t36 = (t34 >= 0.0f) ? 0.0f : v56;
    f32 t37 = t35 - f0;
    f32 t38 = t36 - t35;
    f32 t39 = __builtin_fabsf(t36 - t35);
    f32 t40 = (t37 >= 0.0f) ? t35 : f0;
    f32 t41 = t40 - t36;
    f32 t42 = (t41 >= 0.0f) ? t36 : t40;
    f32 t43 = t42 - t35;
    f32 v58 = G_71013BEE04;
    f32 v59 = G_71013BE478;
    u32 v60 = self->mUnk80;
    f32 t44 = t43 / t38;
    u32 t45 = (u32)(v60 - 0x1u);
    f32 v61 = At<f32>(frame, 0xE4);
    f32 v62 = At<f32>(frame, 0xE8);
    f32 t46 = t44 * 60.0f;
    f32 t47 = (t39 < v45) ? 60.0f : t46;
    f32 v63 = At<f32>(frame, 0xA8);
    f32 v64 = At<f32>(frame, 0xAC);
    At<f32>(frame, 0x48) = t47;
    f32 t48 = v64 - v62;
    f32 t49 = v63 - v61;
    f32 t50 = t48 * v58;
    f32 t51 = __builtin_bit_cast(f32, (u32)(t50 != t50 ? 0 : t50 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t50 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t50));
    f32 t52 = (f32)__builtin_bit_cast(s32, t51);
    f32 t53 = __builtin_elementwise_fma(-(t52), v59, t48);
    f32 v65 = At<f32>(frame, 0xEC);
    f32 t54 = t53 + v59;
    f32 t55 = (t53 < 0.0f) ? t54 : t53;
    f32 t56 = t55 * v58;
    f32 t57 = __builtin_bit_cast(f32, (u32)(t56 != t56 ? 0 : t56 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t56 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t56));
    f32 t58 = (f32)__builtin_bit_cast(s32, t57);
    f32 t59 = __builtin_elementwise_fma(-(t58), v59, t55);
    f32 t60 = t59 + v59;
    f32 t61 = (t59 < 0.0f) ? t60 : t59;
    f32 v66 = At<f32>(frame, 0xB0);
    u32 t62 = (u32)((t45 < 0x2u) ? 1 : 0);
    f32 t63 = t61 * v57;
    f32 t64 = v66 - v65;
    u64 t65 = (u64)&((f32*)(G_71013BF368))[(u64)(u32)t62];
    f32 v67 = At<f32>((void*)t65, 0x0);
    f32 t66 = t47 * v67;
    f32 v68 = G_71013BEF24;
    f32 t67 = 360.0f - t63;
    f32 t68 = t49 * t66;
    f32 t69 = t64 * t66;
    f32 t70 = -(t67);
    f32 t71 = (t63 > 180.0f) ? t70 : t63;
    f32 t72 = t66 * t71;
    u64 t73 = (u64)&((f32*)(G_71013BF2D0))[(u64)(u32)t62];
    f32 v69 = At<f32>((void*)t73, 0x0);
    f32 t74 = t72 * v68;
    f32 t75 = t74 * v58;
    f32 t76 = __builtin_bit_cast(f32, (u32)(t75 != t75 ? 0 : t75 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t75 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t75));
    f32 t77 = v69 * v58;
    f32 t78 = (f32)__builtin_bit_cast(s32, t76);
    f32 t79 = __builtin_elementwise_fma(-(t78), v59, t74);
    f32 t80 = t79 + v59;
    f32 t81 = (t79 < 0.0f) ? t80 : t79;
    f32 t82 = __builtin_bit_cast(f32, (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77));
    u64 t83 = (u64)&((f32*)((u8*)G_71013BF3A8 + 0x30))[(u64)(u32)t62];
    f32 v70 = At<f32>((void*)t83, 0x0);
    f32 t84 = t81 * v57;
    f32 t85 = (f32)__builtin_bit_cast(s32, t82);
    f32 t86 = -(v70);
    f32 t87 = t86 - t68;
    f32 t88 = __builtin_elementwise_fma(-(t85), v59, v69);
    f32 t89 = t88 + v59;
    f32 t90 = (t88 < 0.0f) ? t89 : t88;
    u64 t91 = (u64)&((f32*)(G_71013BF4C0))[(u64)(u32)t62];
    f32 v71 = At<f32>((void*)t91, 0x0);
    u64 v72 = At<u64>((void*)v55, 0x0);
    f32 t92 = (t87 >= 0.0f) ? t86 : t68;
    f32 t93 = t90 * v57;
    u64 v73 = At<u64>((void*)v72, 0x30);
    f32 t94 = t92 - v70;
    f32 t95 = (t94 >= 0.0f) ? v70 : t92;
    f32 t96 = t84 + 360.0f;
    f32 t97 = t95 * v57;
    f32 t98 = (t84 > 180.0f) ? t84 : t96;
    f32 t99 = 360.0f - t93;
    f32 t100 = t93 + 360.0f;
    f32 t101 = t99 - t98;
    f32 t102 = (t101 >= 0.0f) ? t99 : t98;
    f32 t103 = t102 - t100;
    f32 t104 = (t103 >= 0.0f) ? t100 : t102;
    f32 t105 = t104 + -360.0f;
    f32 t106 = t105 * v68;
    f32 t107 = t106 * v58;
    f32 t108 = __builtin_bit_cast(f32, (u32)(t107 != t107 ? 0 : t107 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t107 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t107));
    f32 t109 = (f32)__builtin_bit_cast(s32, t108);
    f32 t110 = __builtin_elementwise_fma(-(t109), v59, t106);
    f32 t111 = t110 + v59;
    f32 t112 = (t110 < 0.0f) ? t111 : t110;
    f32 t113 = -(v71);
    f32 t114 = t113 - t69;
    f32 t115 = (t114 >= 0.0f) ? t113 : t69;
    f32 t116 = t115 - v71;
    f32 t117 = (t116 >= 0.0f) ? v71 : t115;
    ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v73)(v55, t97, t115, t116, t114, t107, v71, t99, t94);
    f32 t118 = t112 * v57;
    u64 v74 = At<u64>((void*)m68, 0x8);
    f32 t119 = t118 + -360.0f;
    u64 v75 = At<u64>((void*)v74, 0x0);
    u64 v76 = At<u64>((void*)v75, 0x30);
    f32 t120 = (t118 > 180.0f) ? t119 : t118;
    ((void (*)(u64, f32, f32))v76)(v74, t120, t119);
    u64 v77 = At<u64>((void*)m68, 0x10);
    f32 t121 = t117 * v57;
    At<f32>(frame, 0x20) = v57;
    u64 v78 = At<u64>((void*)v77, 0x0);
    u64 v79 = At<u64>((void*)v78, 0x30);
    ((void (*)(u64, f32))v79)(v77, t121);
    u64 v80 = At<u64>((void*)m68, 0x0);
    f32 v81 = At<f32>(frame, 0x14);
    u64 v82 = At<u64>((void*)v80, 0x0);
    u64 v83 = At<u64>((void*)v82, 0x20);
    f32 r16 = ((f32 (*)(u64, f32))v83)(v80, v81);
    u64 v84 = At<u64>((void*)m68, 0x8);
    u64 v85 = At<u64>((void*)v84, 0x0);
    u64 v86 = At<u64>((void*)v85, 0x20);
    f32 r17 = ((f32 (*)(u64, f32))v86)(v84, v81);
    f32 t122 = r17 * v68;
    u64 v87 = At<u64>((void*)m68, 0x10);
    At<f32>(frame, 0x2C) = v58;
    u64 v88 = At<u64>((void*)v87, 0x0);
    f32 t123 = t122 * v58;
    u64 v89 = At<u64>((void*)v88, 0x20);
    f32 t124 = __builtin_bit_cast(f32, (u32)(t123 != t123 ? 0 : t123 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t123 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t123));
    f32 t125 = (f32)__builtin_bit_cast(s32, t124);
    f32 t126 = __builtin_elementwise_fma(-(t125), v59, t122);
    f32 t127 = t126 + v59;
    f32 t128 = (t126 < 0.0f) ? t127 : t126;
    At<f32>(frame, 0x24) = v68;
    At<f32>(frame, 0x28) = t128;
    f32 r18 = ((f32 (*)(u64, f32, f32, f32))v89)(v87, v81, t127, t123);
    f32 v90 = At<f32>(frame, 0xC0);
    f32 v91 = self->mUnkC0;
    f32 t129 = __builtin_fabsf(v90 - v91);
    f32 v92 = G_71013BEE0C;
    f32 v93 = At<f32>(frame, 0xD0);
    f32 v94 = At<f32>(frame, 0xE0);
    f32 v95 = self->mUnkD0;
    f32 v96 = self->mUnkE0;
    v4f t130 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 0);
    At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t130), 1);
    v4f m72;
    if (!(t129 < v92)) {
     m72 = t130;
     goto tail12;
    }
    {
     f32 t131 = __builtin_fabsf(v93 - v95);
     if (!(t131 < v92)) {
      m72 = vsetq_lane_f32(t131, vdupq_n_f32(0), 0);
      goto tail12;
     }
     f32 t132 = __builtin_fabsf(v94 - v96);
     if (!(t132 < v92)) {
      m72 = vsetq_lane_f32(t132, vdupq_n_f32(0), 0);
      goto tail12;
     }
     goto tail14;
    }
    tail12:;
    {
     f32 t133 = v90 - v91;
     f32 t134 = v93 - v95;
     f32 t135 = v94 - v96;
     f32 t136 = t133 * t133;
     f32 t137 = __builtin_elementwise_fma(t134, t134, t136);
     f32 t138 = __builtin_elementwise_fma(t135, t135, t137);
     v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 1);
     f32 m73;
     if (!(t138 > 0.0f)) {
      m73 = 0.0f;
     } else {
      u64 v97 = At<u64>(frame, 0x30);
      u64 v98 = At<u64>(frame, 0x38);
      f64 v99 = At<f64>(G_71013BF2D0, 0x10);
      v4f t140 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t138, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v97), vcreate_u64(v98))), 0);
      v4f t141 = vcombine_f32(vget_low_f32(vmaxq_f32(t140, vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t142 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t141)), vdup_n_f32(0));
      v4f t143 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t142)), vdup_n_f32(0));
      v4f t144 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t141, t143)), vdup_n_f32(0));
      v4f t145 = vcombine_f32(vget_low_f32(vmulq_f32(t142, t144)), vdup_n_f32(0));
      v4f t146 = vcombine_f32(vget_low_f32(vmulq_f32(t145, t145)), vdup_n_f32(0));
      v4f t147 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t141, t146)), vdup_n_f32(0));
      v4f t148 = vcombine_f32(vget_low_f32(vmulq_f32(t145, t147)), vdup_n_f32(0));
      f32 t149 = t138 * vgetq_lane_f32(t148, 0);
      m73 = t149;
     }
     u32 v100 = self->mUnk80;
     f32 v101 = At<f32>(frame, 0x48);
     u32 t150 = (u32)(v100 - 0x1u);
     u64 v102 = At<u64>((void*)m68, 0x18);
     u32 t151 = (u32)((t150 < 0x2u) ? 1 : 0);
     u64 t152 = (u64)&((f32*)(G_71013BF368))[(u64)(u32)t151];
     f32 v103 = At<f32>((void*)t152, 0x0);
     f32 t153 = m73 * v103;
     f32 t154 = v101 * t153;
     v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t139, t139)), vdup_n_f32(0));
     v4f t157 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t155), 0), vreinterpretq_u64_f32(t139), 1));
     v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));
     v4f t159 = vcombine_f32(vget_low_f32(vaddq_f32(t158, t156)), vdup_n_f32(0));
     v4f t160 = vcombine_f32(vpadd_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
     v4f t161 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t160)), vdup_n_f32(0));
     v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t161)), vdup_n_f32(0));
     v4f t163 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t160, t162)), vdup_n_f32(0));
     v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t163)), vdup_n_f32(0));
     v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
     v4f t166 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t160, t165)), vdup_n_f32(0));
     v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t166)), vdup_n_f32(0));
     v4f t168 = vmulxq_laneq_f32(t157, t167, 0);
     f32 v104 = self->mUnkC4;
     f32 t169 = t154 * vgetq_lane_f32(t168, 0);
     f32 t170 = t154 * vgetq_lane_f32(t168, 1);
     f32 t171 = t154 * vgetq_lane_f32(t168, 2);
     f32 v105 = self->mUnkB4;
     f32 v106 = self->mUnkD4;
     f32 t172 = t170 * v104;
     f32 t173 = __builtin_elementwise_fma(v105, t169, t172);
     u64 t174 = (u64)&((f32*)(G_71013BF3A8))[(u64)(u32)t151];
     f32 v107 = At<f32>((void*)t174, 0x0);
     u64 v108 = At<u64>((void*)v102, 0x0);
     f32 t175 = __builtin_elementwise_fma(v106, t171, t173);
     u64 v109 = At<u64>((void*)v108, 0x30);
     f32 t176 = -(v107);
     f32 t177 = t176 - t175;
     f32 t178 = (t177 >= 0.0f) ? t176 : t175;
     f32 t179 = t178 - v107;
     f32 t180 = (t179 >= 0.0f) ? v107 : t178;
     ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v109)(v102, t180, v107, t179, t177, t172, t153, vgetq_lane_f32(m72, 0));
     f32 v110 = self->mUnkB8;
     f32 v111 = self->mUnkC8;
     f32 t181 = t170 * v111;
     u32 v112 = self->mUnk80;
     f32 v113 = self->mUnkD8;
     f32 t182 = __builtin_elementwise_fma(v110, t169, t181);
     u32 t183 = (u32)(v112 - 0x1u);
     u64 v114 = At<u64>((void*)m68, 0x20);
     u32 t184 = (u32)((t183 < 0x2u) ? 1 : 0);
     u64 t185 = (u64)&((f32*)((u8*)G_71013BF3A8 + 0x8))[(u64)(u32)t184];
     f32 v115 = At<f32>((void*)t185, 0x0);
     u64 v116 = At<u64>((void*)v114, 0x0);
     f32 t186 = __builtin_elementwise_fma(v113, t171, t182);
     u64 v117 = At<u64>((void*)v116, 0x30);
     f32 t187 = -(v115);
     f32 t188 = t187 - t186;
     f32 t189 = (t188 >= 0.0f) ? t187 : t186;
     f32 t190 = t189 - v115;
     f32 t191 = (t190 >= 0.0f) ? v115 : t189;
     ((void (*)(u64, f32, f32, f32, f32, f32))v117)(v114, t191, v115, t190, t188, t181);
     f32 v118 = self->mUnkBC;
     f32 v119 = self->mUnkCC;
     f32 t192 = t170 * v119;
     u32 v120 = self->mUnk80;
     f32 v121 = self->mUnkDC;
     f32 t193 = __builtin_elementwise_fma(v118, t169, t192);
     u32 t194 = (u32)(v120 - 0x1u);
     u64 v122 = At<u64>((void*)m68, 0x28);
     u32 t195 = (u32)((t194 < 0x2u) ? 1 : 0);
     u64 t196 = (u64)&((f32*)((u8*)G_71013BF2D0 + 0x18))[(u64)(u32)t195];
     f32 v123 = At<f32>((void*)t196, 0x0);
     u64 v124 = At<u64>((void*)v122, 0x0);
     f32 t197 = __builtin_elementwise_fma(v121, t171, t193);
     u64 v125 = At<u64>((void*)v124, 0x30);
     f32 t198 = -(v123);
     f32 t199 = t198 - t197;
     f32 t200 = (t199 >= 0.0f) ? t198 : t197;
     f32 t201 = t200 - v123;
     f32 t202 = (t201 >= 0.0f) ? v123 : t200;
     ((void (*)(u64, f32, f32, f32, f32, f32))v125)(v122, t202, v123, t201, t199, t192);
    }
    tail14:;
    u64 v126 = At<u64>((void*)m68, 0x18);
    u64 v127 = At<u64>((void*)v126, 0x0);
    u64 v128 = At<u64>((void*)v127, 0x20);
    f32 r22 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v128)(v126, v81, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
    u64 v129 = At<u64>((void*)m68, 0x20);
    At<f32>(frame, 0x1C) = r22;
    u64 v130 = At<u64>((void*)v129, 0x0);
    u64 v131 = At<u64>((void*)v130, 0x20);
    f32 r23 = ((f32 (*)(u64, f32))v131)(v129, v81);
    u64 v132 = At<u64>((void*)m68, 0x28);
    At<f32>(frame, 0x18) = r23;
    u64 v133 = At<u64>((void*)v132, 0x0);
    u64 v134 = At<u64>((void*)v133, 0x20);
    f32 r24 = ((f32 (*)(u64, f32))v134)(v132, v81);
    u64 v135 = At<u64>(a1, 0x6F0298);
    At<f32>(frame, 0x14) = r24;
    u64 v136 = At<u64>((void*)v135, 0x8);
    u64 v137 = At<u64>((void*)v136, 0x188);
    u64 m85;
    void* m86;
    if (v137 != 0) {
     m85 = v137;  // cold
     goto tail15;  // cold
    }
    {
     u64 v138 = At<u64>((void*)v136, 0x190);
     if (v138 != 0) {
      m85 = v138;  // cold
      goto tail15;  // cold
     }
     m86 = (u8*)v136 + 0x8;
     goto tail16;
    }
    tail15:;
    {
     m86 = (u8*)m85 + 0x18;
    }
    tail16:;
    u32 v139 = At<u32>((void*)m86, 0x0);
    u64 t203 = (u64)((u64)v139 & 0x1FFFFull);
    f32 v140 = At<f32>(frame, 0x24);
    u64 t204 = (u64)(t203 << 4);
    f32 t205 = r16 * v140;
    f32 t206 = r18 * v140;
    u64 t207 = (u64)((u8*)a1 + 0x570160) + t204;
    u64 v141 = At<u64>((void*)t207, 0x0);
    u64 v142 = At<u64>((void*)v141, 0x38);
    At<f32>(frame, 0xC) = t206;
    At<f32>(frame, 0x10) = t205;
    new ((frame + 0xF0)) Result(Fn_71000A7D0C(v135, t206, t205));
    u64 v143 = At<u64>((void*)v142, 0x0);
    u64 v144 = At<u64>((void*)v142, 0x8);
    u64 v145 = At<u64>((void*)v142, 0x10);
    u64 v146 = At<u64>((void*)v142, 0x18);
    u64 v147 = At<u64>(frame, 0xF0);
    u64 v148 = At<u64>(frame, 0xF8);
    u64 v149 = At<u64>(frame, 0x100);
    u64 v150 = At<u64>(frame, 0x108);
    u64 v151 = At<u64>((void*)v142, 0x20);
    u64 v152 = At<u64>((void*)v142, 0x28);
    v4f t208 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), 0);
    v4f t209 = vfmaq_laneq_f32(t208, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), 1);
    v4f t210 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), 0);
    v4f t211 = vfmaq_laneq_f32(t210, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), 1);
    v4f t212 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v147), vcreate_u64(v148))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 0);
    v4f t213 = vfmaq_laneq_f32(t212, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 1);
    v4f t214 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), 3);
    v4f t215 = vsetq_lane_f32(vgetq_lane_f32(t214, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t216 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), 3);
    v4f t217 = vsetq_lane_f32(vgetq_lane_f32(t216, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t218 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 3);
    v4f t219 = vsetq_lane_f32(vgetq_lane_f32(t218, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    u64 v153 = At<u64>(frame, 0x110);
    u64 v154 = At<u64>(frame, 0x118);
    v4f t220 = vfmaq_laneq_f32(t209, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), 2);
    v4f t221 = vfmaq_laneq_f32(t211, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), 2);
    v4f t222 = vfmaq_laneq_f32(t213, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), 2);
    v4f t223 = vaddq_f32(t215, t220);
    v4f t224 = vaddq_f32(t217, t221);
    At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t223), 0);
    At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t223), 1);
    At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t224), 0);
    At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t224), 1);
    v4f t225 = vaddq_f32(t219, t222);
    At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t225), 0);
    At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t225), 1);
    new ((frame + 0x64)) Result(Fn_71001F3140((frame + 0x70)));
    f32 v155 = At<f32>(frame, 0xAC);
    f32 v156 = At<f32>(frame, 0x64);
    f32 v157 = At<f32>(frame, 0x68);
    f32 t226 = v157 - v155;
    f32 v158 = At<f32>(frame, 0x2C);
    u32 v159 = self->mUnk80;
    f32 v160 = At<f32>(frame, 0x20);
    u32 t227 = (u32)(v159 - 0x1u);
    f32 v161 = At<f32>(frame, 0x48);
    f32 t228 = t226 * v158;
    f32 t229 = __builtin_bit_cast(f32, (u32)(t228 != t228 ? 0 : t228 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t228 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t228));
    f32 v162 = At<f32>(frame, 0xA8);
    f32 t230 = v156 - v162;
    f32 t231 = (f32)__builtin_bit_cast(s32, t229);
    f32 t232 = __builtin_elementwise_fma(-(t231), v59, t226);
    f32 t233 = t232 + v59;
    f32 t234 = (t232 < 0.0f) ? t233 : t232;
    f32 t235 = t234 * v158;
    f32 t236 = __builtin_bit_cast(f32, (u32)(t235 != t235 ? 0 : t235 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t235 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t235));
    f32 t237 = (f32)__builtin_bit_cast(s32, t236);
    f32 t238 = __builtin_elementwise_fma(-(t237), v59, t234);
    f32 t239 = t238 + v59;
    f32 t240 = (t238 < 0.0f) ? t239 : t238;
    f32 v163 = At<f32>(frame, 0x6C);
    f32 v164 = At<f32>(frame, 0xB0);
    u32 t241 = (u32)((t227 < 0x2u) ? 1 : 0);
    f32 t242 = t240 * v160;
    f32 t243 = v163 - v164;
    u64 t244 = (u64)&((f32*)(G_71013BF348))[(u64)(u32)t241];
    f32 v165 = At<f32>((void*)t244, 0x0);
    f32 t245 = v161 * v165;
    f32 t246 = 360.0f - t242;
    f32 t247 = t230 * t245;
    f32 t248 = t243 * t245;
    f32 t249 = -(t246);
    f32 t250 = (t242 > 180.0f) ? t249 : t242;
    f32 t251 = t245 * t250;
    f32 v166 = At<f32>(frame, 0xC0);
    f32 t252 = t251 * v140;
    f32 t253 = t252 * v158;
    f32 t254 = __builtin_bit_cast(f32, (u32)(t253 != t253 ? 0 : t253 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t253 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t253));
    f32 t255 = (f32)__builtin_bit_cast(s32, t254);
    f32 t256 = __builtin_elementwise_fma(-(t255), v59, t252);
    f32 t257 = t256 + v59;
    f32 t258 = (t256 < 0.0f) ? t257 : t256;
    u64 t259 = (u64)&((f32*)((u8*)G_71013BF3A8 + 0x18))[(u64)(u32)t241];
    f32 v167 = At<f32>((void*)t259, 0x0);
    f32 t260 = t258 * v160;
    f32 t261 = v167 * v158;
    f32 t262 = __builtin_bit_cast(f32, (u32)(t261 != t261 ? 0 : t261 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t261 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t261));
    u64 t263 = (u64)&((f32*)((u8*)G_71013BF2D0 + 0x8))[(u64)(u32)t241];
    f32 v168 = At<f32>((void*)t263, 0x0);
    f32 t264 = (f32)__builtin_bit_cast(s32, t262);
    f32 t265 = __builtin_elementwise_fma(-(t264), v59, v167);
    f32 t266 = t265 + v59;
    f32 t267 = (t265 < 0.0f) ? t266 : t265;
    f32 t268 = -(v168);
    f32 t269 = t268 - t247;
    f32 t270 = (t269 >= 0.0f) ? t268 : t247;
    f32 t271 = t270 - v168;
    f32 t272 = (t271 >= 0.0f) ? v168 : t270;
    At<f32>(frame, 0x8) = t272;
    f32 t273 = t267 * v160;
    f32 t274 = t260 + 360.0f;
    f32 t275 = (t260 > 180.0f) ? t260 : t274;
    f32 t276 = 360.0f - t273;
    f32 t277 = t273 + 360.0f;
    f32 t278 = t276 - t275;
    f32 t279 = (t278 >= 0.0f) ? t276 : t275;
    f32 v169 = At<f32>(frame, 0xE0);
    f32 t280 = t279 - t277;
    f32 v170 = At<f32>(frame, 0xD0);
    f32 t281 = (t280 >= 0.0f) ? t277 : t279;
    f32 t282 = t281 + -360.0f;
    f32 t283 = t282 * v140;
    f32 t284 = t283 * v158;
    f32 t285 = __builtin_bit_cast(f32, (u32)(t284 != t284 ? 0 : t284 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t284 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t284));
    f32 t286 = (f32)__builtin_bit_cast(s32, t285);
    f32 t287 = __builtin_elementwise_fma(-(t286), v59, t283);
    f32 t288 = t287 + v59;
    f32 t289 = (t287 < 0.0f) ? t288 : t287;
    f32 v171 = G_71013BEB4C;
    f32 t290 = v171 - t248;
    f32 v172 = At<f32>(frame, 0x9C);
    f32 t291 = (t290 >= 0.0f) ? v171 : t248;
    f32 t292 = t291 + v171;
    f32 v173 = At<f32>(frame, 0x8C);
    f32 t293 = (t292 >= 0.0f) ? v140 : t291;
    At<f32>(frame, 0x24) = t293;
    f32 v174 = At<f32>(frame, 0x7C);
    f32 t294 = __builtin_fabsf(v174 - v166);
    f32 m96;
    f32 m97;
    f32 m100;
    f32 m101;
    f32 m102;
    f32 m103;
    f32 m104;
    f32 m105;
    f32 m107;
    f32 m106;
    f32 m98;
    if (!(t294 < v92)) {
     goto tail17;
    }
    {
     f32 t295 = __builtin_fabsf(v173 - v170);
     if (!(t295 < v92)) {
      goto tail17;
     }
     f32 t296 = __builtin_fabsf(v172 - v169);
     if (!(t296 < v92)) {
      goto tail17;
     }
     m96 = v165;
     m97 = v174;
     m100 = v173;
     m101 = v172;
     m102 = v166;
     m103 = v170;
     m104 = v169;
     m105 = t296;
     m107 = 0.0f;
     m106 = 0.0f;
     m98 = 0.0f;
     goto tail19;
    }
    tail17:;
    {
     f32 t297 = v174 - v166;
     f32 t298 = v173 - v170;
     f32 t299 = v172 - v169;
     f32 t300 = t297 * t297;
     f32 t301 = __builtin_elementwise_fma(t298, t298, t300);
     v4f t302 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t298, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t297, vdupq_n_f32(0), 0), 1);
     f32 t303 = __builtin_elementwise_fma(t299, t299, t301);
     f32 m92;
     if (!(t303 > 0.0f)) {
      m92 = 0.0f;  // cold
     } else {
      u64 v175 = At<u64>(frame, 0x30);
      u64 v176 = At<u64>(frame, 0x38);
      f64 v177 = At<f64>(G_71013BF2D0, 0x10);
      v4f t304 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t303, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), 0);
      v4f t305 = vcombine_f32(vget_low_f32(vmaxq_f32(t304, vreinterpretq_f32_f64(vsetq_lane_f64(v177, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
      v4f t306 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t305)), vdup_n_f32(0));
      v4f t307 = vcombine_f32(vget_low_f32(vmulq_f32(t306, t306)), vdup_n_f32(0));
      v4f t308 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t305, t307)), vdup_n_f32(0));
      v4f t309 = vcombine_f32(vget_low_f32(vmulq_f32(t306, t308)), vdup_n_f32(0));
      v4f t310 = vcombine_f32(vget_low_f32(vmulq_f32(t309, t309)), vdup_n_f32(0));
      v4f t311 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t305, t310)), vdup_n_f32(0));
      v4f t312 = vcombine_f32(vget_low_f32(vmulq_f32(t309, t311)), vdup_n_f32(0));
      f32 t313 = t303 * vgetq_lane_f32(t312, 0);
      m92 = t313;
     }
     f32 t314 = v165 * m92;
     f32 v178 = At<f32>(frame, 0x48);
     f32 t315 = v178 * t314;
     f32 v179 = self->mUnkB4;
     f32 v180 = self->mUnkB8;
     v4f t316 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
     v4f t317 = vcombine_f32(vget_low_f32(vmulq_f32(t302, t302)), vdup_n_f32(0));
     v4f t318 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t316), 0), vreinterpretq_u64_f32(t302), 1));
     v4f t319 = vcombine_f32(vget_low_f32(vmulq_f32(t316, t316)), vdup_n_f32(0));
     v4f t320 = vcombine_f32(vget_low_f32(vaddq_f32(t319, t317)), vdup_n_f32(0));
     v4f t321 = vcombine_f32(vpadd_f32(vget_low_f32(t320), vget_low_f32(t320)), vdup_n_f32(0));
     v4f t322 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t321)), vdup_n_f32(0));
     v4f t323 = vcombine_f32(vget_low_f32(vmulq_f32(t322, t322)), vdup_n_f32(0));
     v4f t324 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t321, t323)), vdup_n_f32(0));
     v4f t325 = vcombine_f32(vget_low_f32(vmulq_f32(t322, t324)), vdup_n_f32(0));
     v4f t326 = vcombine_f32(vget_low_f32(vmulq_f32(t325, t325)), vdup_n_f32(0));
     v4f t327 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t321, t326)), vdup_n_f32(0));
     v4f t328 = vcombine_f32(vget_low_f32(vmulq_f32(t325, t327)), vdup_n_f32(0));
     v4f t329 = vmulxq_laneq_f32(t318, t328, 0);
     f32 t330 = t315 * vgetq_lane_f32(t329, 0);
     f32 t331 = t315 * vgetq_lane_f32(t329, 1);
     f32 t332 = t315 * vgetq_lane_f32(t329, 2);
     f32 v181 = self->mUnkC4;
     f32 v182 = self->mUnkC8;
     f32 t333 = v181 * t331;
     f32 t334 = __builtin_elementwise_fma(v179, t330, t333);
     f32 v183 = self->mUnkD4;
     f32 v184 = self->mUnkD8;
     f32 t335 = __builtin_elementwise_fma(v183, t332, t334);
     f32 v185 = G_71013BEDC8;
     f32 t336 = v185 - t335;
     f32 t337 = (t336 >= 0.0f) ? v185 : t335;
     f32 t338 = t337 + v185;
     f32 v186 = G_71013BEDC4;
     f32 t339 = (t338 >= 0.0f) ? v186 : t337;
     f32 t340 = t331 * v182;
     f32 t341 = __builtin_elementwise_fma(v180, t330, t340);
     f32 v187 = G_71013BE684;
     f32 t342 = __builtin_elementwise_fma(v184, t332, t341);
     f32 t343 = v187 - t342;
     f32 v188 = self->mUnkDC;
     f32 t344 = (t343 >= 0.0f) ? v187 : t342;
     f32 t345 = t344 + v187;
     f32 v189 = G_71013BE82C;
     f32 t346 = (t345 >= 0.0f) ? v189 : t344;
     f32 v190 = self->mUnkBC;
     f32 v191 = self->mUnkCC;
     f32 t347 = t331 * v191;
     f32 t348 = __builtin_elementwise_fma(v190, t330, t347);
     f32 v192 = G_71013BECC8;
     f32 t349 = __builtin_elementwise_fma(v188, t332, t348);
     f32 t350 = v192 - t349;
     f32 t351 = (t350 >= 0.0f) ? v192 : t349;
     f32 t352 = t351 + v192;
     f32 v193 = G_71013BEC88;
     f32 t353 = (t352 >= 0.0f) ? v193 : t351;
     m96 = t351;
     m97 = v193;
     m100 = t350;
     m101 = t331;
     m102 = v191;
     m103 = v188;
     m104 = t348;
     m105 = v184;
     m107 = t353;
     m106 = t339;
     m98 = t346;
    }
    tail19:;
    u64 v194 = At<u64>(a1, 0x6F0298);
    u64 v195 = At<u64>((void*)v194, 0x8);
    u64 v196 = At<u64>((void*)v195, 0x1C8);
    u64 v197 = At<u64>((void*)v196, 0x0);
    u64 v198 = At<u64>((void*)v197, 0x20);
    u64 r27 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v198)(v196, m96, m97, m100, m101, m102, m103, m104, m105);
    u64 v199 = At<u64>((void*)r27, 0x0);
    u64 v200 = At<u64>((void*)v199, 0x28);
    f32 r28 = ((f32 (*)(u64))v200)(r27);
    u64 v201 = At<u64>((void*)r27, 0x0);
    u64 v202 = At<u64>((void*)v201, 0x30);
    f32 r29 = ((f32 (*)(u64))v202)(r27);
    u64 v203 = At<u64>((void*)r27, 0x0);
    u64 v204 = At<u64>((void*)v203, 0x38);
    Floats3f r30 = ((Floats3f (*)(u64))v204)(r27);
    f32 v205 = At<f32>(frame, 0x24);
    f32 v206 = At<f32>(frame, 0x28);
    f32 v207 = At<f32>(frame, 0x8);
    f32 t354 = v206 + t289;
    f32 t355 = t354 * v158;
    f32 t356 = __builtin_bit_cast(f32, (u32)(t355 != t355 ? 0 : t355 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t355 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t355));
    f32 t357 = (f32)__builtin_bit_cast(s32, t356);
    f32 t358 = __builtin_elementwise_fma(-(t357), v59, t354);
    f32 t359 = t358 + v59;
    f32 t360 = (t358 < 0.0f) ? t359 : t358;
    f32 t361 = t360 + r29;
    f32 t362 = t361 * v158;
    f32 t363 = __builtin_bit_cast(f32, (u32)(t362 != t362 ? 0 : t362 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t362 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t362));
    f32 t364 = (f32)__builtin_bit_cast(s32, t363);
    f32 t365 = __builtin_elementwise_fma(-(t364), v59, t361);
    f32 v208 = At<f32>(frame, 0x10);
    f32 v209 = At<f32>(frame, 0x14);
    f32 t366 = v209 + m107;
    f32 t367 = v208 + v207;
    f32 v210 = At<f32>(frame, 0xC);
    f32 t368 = t365 + v59;
    f32 t369 = v210 + v205;
    f32 v211 = At<f32>(frame, 0x18);
    f32 v212 = At<f32>(frame, 0x1C);
    f32 t370 = t367 + r28;
    f32 t371 = v212 + m106;
    f32 t372 = (t365 < 0.0f) ? t368 : t365;
    f32 t373 = v211 + m98;
    f32 t374 = t369 + 0.0f;
    f32 t375 = t371 + r30.f0;
    f32 t376 = t373 + r30.f1;
    At<f32>(frame, 0x5C) = t372;
    At<f32>(frame, 0x60) = t374;
    At<f32>(frame, 0x4C) = t375;
    At<f32>(frame, 0x50) = t376;
    f32 t377 = t366 + r30.f2;
    At<f32>(frame, 0x54) = t377;
    At<f32>(frame, 0x58) = t370;
    new ((frame + 0xF0)) Result(Fn_71001F3570((frame + 0x58), (frame + 0x4C)));
    Fn_memcpy((u8*)self + 0x84, (u64)(u64)(frame + 0xF0), 0x30);
    m114 = (frame + 0xB4);
    goto tail9;
   }
  }
  m122 = m65;
  goto tail20;
 }
 tail9:;
 {
  u64 r33 = Fn_memcpy((u8*)self + 0xB4, (u64)(u64)m114, 0x30);
  m122 = r33;
 }
 tail20:;
 self->mUnk179 = 0x0;
 return m122;
}
