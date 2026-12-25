// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 Got_7101823788[];  // GOT entry 0x7101823788
extern u64 G_71018238A0 __asm__("g_71018238A0");
extern ENGINE_API u8 Got_71018238F8[];  // GOT entry 0x71018238F8
extern u32 G_7101825398 __asm__("g_7101825398");
extern u64 G_710182E500 __asm__("g_710182E500");
extern u32 G_710182EFB0 __asm__("g_710182EFB0");
extern u64 G_7101831EA0 __asm__("g_7101831EA0");
extern u64 G_7101831EA8 __asm__("g_7101831EA8");
void Fn_710006D3E0(void*, u32, u32, u32, void*) __asm__("Fn_710006D3E0");
u64 Fn_710006D4A0(u64, u32, u32) __asm__("Fn_710006D4A0");
Result Fn_710006D770(void*, void*, void*) __asm__("Fn_710006D770");
Pair2 Fn_710006D930(u64, u64, u64, u32, u32, u32) __asm__("Fn_710006D930");
u64 Fn_710006EA90(u64, u32) __asm__("Fn_710006EA90");
void Fn_710007BF50(void*, u64) __asm__("Fn_710007BF50");
void Fn_71000A2EA0(u64, u64, u64) __asm__("Fn_71000A2EA0");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
Result Fn_71001370E0(void*) __asm__("Fn_71001370E0");
Pair2 Fn_71001A79EC(u64, u32, u64) __asm__("Fn_71001A79EC");
Result Fn_Init37C018(u32, u32, u32) __asm__("_Z10Init37C018P9Obj37C018mm");
Result Fn_Init6DB50(void*, void*) __asm__("_Z9Init6DB50P8Obj6DB50m");
u64 Fn_Init6E810(u32) __asm__("_Z9Init6E810P8Obj6E810");
void Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj6C7F8 {
 u8 mPad0[0x8];
 u64 mUnk08;  // 0x08
 u64 mUnk10;  // 0x10
 u64 mUnk18;  // 0x18
 u64 mUnk20;  // 0x20
 u64 mUnk28;  // 0x28
 u64 mUnk30;  // 0x30
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u8 mPad48[0x8];
 u64 mUnk50;  // 0x50
 u32 mUnk58;  // 0x58
 u8 mUnk5C;  // 0x5C
};

u64 Init6C7F8(Obj6C7F8* self, u64 a1, u8* a2);

// 0x710006C7F8
u64 Init6C7F8(Obj6C7F8* self, u64 a1, u8* a2) {
 alignas(16) u8 loc0[0x20];
 alignas(16) u8 loc20[0x1E0];
 u64 v0 = G_710182E500;
 u32 v1 = At<u32>(a2, 0x0);
 u64 m741;
 if (v1 != 0x2u) {
  u64 m690;
  if (v1 != 0) {
   u64 m130;
   if (v1 != 0x1u) {
    m130 = (u64)(u64)self;
   } else {
    u64 v2 = self->mUnk08;
    u64 m111;
    if (v2 != 0) {
     m111 = (u64)(u64)a2;
    } else {
     u64 v3 = At<u64>(a2, 0x8);
     u64 v4 = G_7101831EA0;
     u64 v5 = G_7101831EA8;
     __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     u64 v6 = At<u64>((void*)v4, 0x0);
     u64 v7 = At<u64>((void*)v6, 0x20);
     new ((loc20 + 0x60)) Result(((Result (*)(u64, u32))v7)(v4, 0x0));
     u32 m2;
     u32 t5 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m2 = t5;
     if ((s32)m2 <= (s32)0x0u) {
      u64 v8 = At<u64>((void*)v5, 0x0);
      u64 v9 = At<u64>((void*)v8, 0x8);
      ((void (*)(u64))v9)(v5);
     }
     u64 v10 = At<u64>(loc20, 0x60);
     u32 v11 = At<u32>((void*)v10, 0xC);
     u32 v12 = At<u32>((void*)v3, 0x18);
     u32 v13 = At<u32>((void*)v3, 0x1C);
     new ((loc20 + 0x10)) Result(Fn_Init37C018((u64)v12, (u64)v13, (u64)v11));
     new ((loc20 + 0x0)) Result(Fn_71001370E0((loc20 + 0x10)));
     u64 v14 = self->mUnk08;
     u64 v15 = At<u64>(loc20, 0x0);
     u64 v16 = G_7101822E08;
     if (!(v14 == v15)) {
      u64 v17 = self->mUnk10;
      u32 m13;
      u32 t9 = __atomic_sub_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m13 = t9;
      if ((s32)m13 <= (s32)0x0u) {
       u64 v18 = self->mUnk10;
       u64 v19 = At<u64>((void*)v18, 0x0);
       u64 v20 = At<u64>((void*)v19, 0x8);
       ((void (*)(u64))v20)(v18);
      }
      u64 v21 = At<u64>(loc20, 0x0);
      u64 v22 = At<u64>(loc20, 0x8);
      At<u64>(loc20, 0x0) = 0x0;
      At<u64>(loc20, 0x8) = v16;
      self->mUnk08 = v21;
      self->mUnk10 = v22;
      __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     u64 v23 = At<u64>(loc20, 0x8);
     u32 m35;
     u32 t17 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m35 = t17;
     if ((s32)m35 <= (s32)0x0u) {
      u64 v24 = At<u64>(loc20, 0x8);
      u64 v25 = At<u64>((void*)v24, 0x0);
      u64 v26 = At<u64>((void*)v25, 0x8);
      ((void (*)(u64))v26)(v24);
     }
     u64 v27 = self->mUnk08;
     u64 v28 = At<u64>((void*)v27, 0x0);
     u64 v29 = At<u64>((void*)v28, 0x20);
     new ((loc20 + 0x0)) Result(((Result (*)(u64, u32))v29)(v27, 0x0));
     u64 v30 = At<u64>((void*)v3, 0x10);
     u64 v31 = At<u64>(loc20, 0x0);
     u64 v32 = At<u64>((void*)v30, 0x0);
     if (!(v32 == v31)) {
      u64 v33 = At<u64>((void*)v30, 0x8);
      u32 m46;
      u32 t21 = __atomic_sub_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m46 = t21;
      if ((s32)m46 <= (s32)0x0u) {
       u64 v34 = At<u64>((void*)v30, 0x8);
       u64 v35 = At<u64>((void*)v34, 0x0);
       u64 v36 = At<u64>((void*)v35, 0x8);
       ((void (*)(u64))v36)(v34);
      }
      u64 v37 = At<u64>(loc20, 0x0);
      At<u64>((void*)v30, 0x0) = v37;
      u64 v38 = At<u64>(loc20, 0x8);
      At<u64>((void*)v30, 0x8) = v38;
      At<u64>(loc20, 0x0) = 0x0;
      At<u64>(loc20, 0x8) = v16;
      __atomic_add_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     }
     u64 v39 = At<u64>(loc20, 0x8);
     u32 m68;
     u32 t29 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m68 = t29;
     if ((s32)m68 <= (s32)0x0u) {
      u64 v40 = At<u64>(loc20, 0x8);
      u64 v41 = At<u64>((void*)v40, 0x0);
      u64 v42 = At<u64>((void*)v41, 0x8);
      ((void (*)(u64))v42)(v40);
     }
     u64 v43 = At<u64>(loc20, 0x18);
     u32 m79;
     u32 t33 = __atomic_sub_fetch((u32*)((u8*)v43 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m79 = t33;
     if ((s32)m79 <= (s32)0x0u) {
      u64 v44 = At<u64>(loc20, 0x18);
      u64 v45 = At<u64>((void*)v44, 0x0);
      u64 v46 = At<u64>((void*)v45, 0x8);
      ((void (*)(u64))v46)(v44);
     }
     u64 v47 = At<u64>(loc20, 0x68);
     u32 m90;
     u32 t37 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m90 = t37;
     if ((s32)m90 <= (s32)0x0u) {
      u64 v48 = At<u64>(loc20, 0x68);
      u64 v49 = At<u64>((void*)v48, 0x0);
      u64 v50 = At<u64>((void*)v49, 0x8);
      ((void (*)(u64))v50)(v48);
     }
     m111 = 0x0;
    }
    Fn_71001A79EC(v0, 0xFF, m111);
    u64 v51 = self->mUnk08;
    Fn_710013003C(v0, v51);
    u64 r13 = Fn_710006EA90(v0, 0x1);
    At<u64>((void*)v0, 0x828) = 0x0;
    At<u32>((void*)v0, 0x5B0) = 0x0;
    At<u32>((void*)v0, 0x830) = 0xFFFFFFFF;
    At<u32>((void*)v0, 0x5B8) = 0x0;
    At<u8>((void*)v0, 0x5A8) = 0x1;
    m130 = r13;
   }
   m690 = m130;
  } else {
   u64 v52 = At<u64>(a2, 0x8);
   u64 v53 = At<u64>((void*)v52, 0x10);
   u32 v54 = At<u32>((void*)v52, 0x18);
   u32 v55 = At<u32>((void*)v52, 0x1C);
   u32 v56 = At<u32>((void*)v52, 0x20);
   u32 v57 = At<u32>((void*)v52, 0x24);
   u64 v58 = (u64)(s32)At<u32>((void*)v52, 0x28);
   u64 v59 = (u64)(s32)At<u32>((void*)v52, 0x2C);
   u64 v60 = G_7101822E08;
   u32 v61 = At<u32>((void*)v52, 0x30);
   At<u32>(loc0, 0xC) = v61;
   f32 v62 = At<f32>((void*)v52, 0x34);
   __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   __atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   f32 t48 = __builtin_fabsf(v62);
   f32 v63 = G_71013BEEAC;
   v4f m147;
   if (!(t48 < v63)) {
    v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v62, vdupq_n_f32(0), 0), 0), t49, 0);
    v4f t51 = vcombine_f32(vrecpe_f32(vget_low_f32(t50)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vrecps_f32(vget_low_f32(t51), vget_low_f32(t50)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t52)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vrecps_f32(vget_low_f32(t53), vget_low_f32(t50)), vdup_n_f32(0));
    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t54)), vdup_n_f32(0));
    m147 = t55;
   } else {
    m147 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
   }
   u64 v64 = At<u64>((void*)v53, 0x0);
   At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m147), 0);
   At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m147), 1);
   void* m461;
   u64 m436;
   u64 m456;
   u64 m440;
   u64 m460;
   u64 m465;
   u64 m463;
   u64 m462;
   u64 m464;
   void* m418;
   u64 m413;
   u64 m417;
   u64 m422;
   u64 m420;
   u64 m419;
   u64 m421;
   if (v64 == 0) {
    u64 v65 = At<u64>((void*)v53, 0x8);
    u64 v66 = G_7101822E08;
    void* m392;
    u64 m387;
    u64 m391;
    u64 m396;
    u64 m394;
    u64 m393;
    u64 m395;
    if (v65 == 0) {
     goto tail1;
    }
    {
     u64 v67 = self->mUnk18;
     At<u64>(loc0, 0x0) = v59;
     u64 m227;
     u64 m231;
     if (v67 == 0) {
      goto tail2;
     }
     {
      u32 v68 = At<u32>((void*)v67, 0x14);
      if (v68 != v54) {
       goto tail2;
      }
      u32 v69 = At<u32>((void*)v67, 0x18);
      if (v69 != v55) {
       goto tail2;
      }
      u64 v70 = self->mUnk28;
      if (v70 == 0) {
       goto tail2;
      }
      u32 v71 = At<u32>((void*)v70, 0x14);
      if (v71 != v56) {
       goto tail2;
      }
      u32 v72 = At<u32>((void*)v70, 0x18);
      if (!(v72 == v57)) {
       goto tail2;
      }
      m227 = v67;
      m231 = (u64)(u64)a2;
      goto tail7;
     }
     tail2:;
     {
      Fn_710006D3E0((loc20 + 0x60), (u64)v54, (u64)v55, 0x0, (loc20 + 0x10));
      u64 v73 = self->mUnk18;
      u64 v74 = At<u64>(loc20, 0x60);
      if (!(v73 == v74)) {
       u64 v75 = self->mUnk20;
       u32 m153;
       u32 t57 = __atomic_sub_fetch((u32*)((u8*)v75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m153 = t57;
       if ((s32)m153 <= (s32)0x0u) {
        u64 v76 = self->mUnk20;
        u64 v77 = At<u64>((void*)v76, 0x0);
        u64 v78 = At<u64>((void*)v77, 0x8);
        ((void (*)(u64))v78)(v76);
       }
       u64 v79 = At<u64>(loc20, 0x60);
       u64 v80 = At<u64>(loc20, 0x68);
       At<u64>(loc20, 0x60) = 0x0;
       At<u64>(loc20, 0x68) = v66;
       self->mUnk18 = v79;
       self->mUnk20 = v80;
       __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      }
      u64 v81 = At<u64>(loc20, 0x68);
      u32 m175;
      u32 t65 = __atomic_sub_fetch((u32*)((u8*)v81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m175 = t65;
      if ((s32)m175 <= (s32)0x0u) {
       u64 v82 = At<u64>(loc20, 0x68);
       u64 v83 = At<u64>((void*)v82, 0x0);
       u64 v84 = At<u64>((void*)v83, 0x8);
       ((void (*)(u64))v84)(v82);
      }
      Fn_710006D3E0((loc20 + 0x60), (u64)v56, (u64)v57, 0x20, (loc20 + 0x10));
      u64 v85 = self->mUnk28;
      u64 v86 = At<u64>(loc20, 0x60);
      if (!(v85 == v86)) {
       u64 v87 = self->mUnk30;
       u32 m186;
       u32 t69 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m186 = t69;
       if ((s32)m186 <= (s32)0x0u) {
        u64 v88 = self->mUnk30;
        u64 v89 = At<u64>((void*)v88, 0x0);
        u64 v90 = At<u64>((void*)v89, 0x8);
        ((void (*)(u64))v90)(v88);
       }
       u64 v91 = At<u64>(loc20, 0x60);
       u64 v92 = At<u64>(loc20, 0x68);
       At<u64>(loc20, 0x60) = 0x0;
       At<u64>(loc20, 0x68) = v66;
       self->mUnk28 = v91;
       self->mUnk30 = v92;
       __atomic_add_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      }
      u64 v93 = At<u64>(loc20, 0x68);
      u32 m208;
      u32 t77 = __atomic_sub_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
      m208 = t77;
      if ((s32)m208 <= (s32)0x0u) {
       u64 v94 = At<u64>(loc20, 0x68);
       u64 v95 = At<u64>((void*)v94, 0x0);
       u64 v96 = At<u64>((void*)v95, 0x8);
       ((void (*)(u64))v96)(v94);
      }
      u64 v97 = self->mUnk18;
      m227 = v97;
      m231 = 0x0;
     }
     tail7:;
     u32 v98 = self->mUnk58;
     u64 m245;
     u64 m362;
     u64 m249;
     u64 m366;
     u64 m370;
     u64 m368;
     u64 m367;
     u64 m369;
     if (v98 == 0) {
      u64 t80 = (u64)(v65 + v58);
      self->mUnk5C = 0x0;
      self->mUnk58 = 0x1;
      Pair2 p20 = Fn_710006D930(v0, m227, t80, (u64)v54, (u64)v55, 0x0);
      u64 r20 = p20.x;
      u64 y20 = p20.y;
      if ((((u32)r20 >> 0) & 1) == 0) {
       m436 = y20;
       m440 = 0x0;
       goto tail0;
      } else {
       u64 v99 = At<u64>(loc0, 0x0);
       u64 v100 = self->mUnk28;
       u64 t81 = (u64)(v65 + v99);
       Pair2 p21 = Fn_710006D930(v0, v100, t81, (u64)v56, (u64)v57, 0x20);
       u64 r21 = p21.x;
       u64 y21 = p21.y;
       if ((((u32)r21 >> 0) & 1) == 0) {
        m436 = y21;
        m440 = 0x0;
        goto tail0;
       } else {
        u64 v101 = self->mUnk18;
        m245 = v101;
        m249 = 0x0;
        goto tail8;
       }
      }
     } else {
      m245 = m227;
      m249 = m231;
      goto tail8;
     }
     tail8:;
     {
      u64 v102 = G_7101822E08;
      u64 m291;
      u64 m295;
      u64 m296;
      u64 m297;
      if (m245 == 0) {
       m291 = m245;
       m295 = m249;
       m296 = 0x0;
       m297 = v102;
      } else {
       u32 m258;
       u32 t83 = __atomic_sub_fetch((u32*)((u8*)v102 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m258 = t83;
       u64 m268;
       u64 m272;
       if ((s32)m258 <= (s32)0x0u) {
        u64 v103 = At<u64>((void*)v102, 0x0);
        u64 v104 = At<u64>((void*)v103, 0x8);
        Pair2 p22 = ((Pair2 (*)(u64, u64, f32, f32, f32))v104)(v102, m245, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        u64 r22 = p22.x;
        u64 y22 = p22.y;
        m268 = y22;
        m272 = 0x0;
       } else {
        m268 = m245;
        m272 = m249;
       }
       u64 v105 = self->mUnk18;
       u64 v106 = self->mUnk20;
       __atomic_add_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m291 = m268;
       m295 = m272;
       m296 = v105;
       m297 = v106;
      }
      u64 v107 = self->mUnk28;
      u64 v108 = G_7101822E08;
      u64 m339;
      u64 m343;
      u64 m345;
      u64 m344;
      if (v107 == 0) {
       m339 = m291;
       m343 = m295;
       m345 = 0x0;
       m344 = v108;
      } else {
       u32 m306;
       u32 t91 = __atomic_sub_fetch((u32*)((u8*)v108 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m306 = t91;
       u64 m316;
       u64 m320;
       if ((s32)m306 <= (s32)0x0u) {
        u64 v109 = At<u64>((void*)v108, 0x0);
        u64 v110 = At<u64>((void*)v109, 0x8);
        Pair2 p23 = ((Pair2 (*)(u64, u64, f32, f32, f32))v110)(v108, m291, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        u64 r23 = p23.x;
        u64 y23 = p23.y;
        m316 = y23;
        m320 = 0x0;
       } else {
        m316 = m291;
        m320 = m295;
       }
       u64 v111 = self->mUnk28;
       u64 v112 = self->mUnk30;
       __atomic_add_fetch((u32*)((u8*)v112 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
       m339 = m316;
       m343 = m320;
       m345 = v111;
       m344 = v112;
      }
      m362 = m339;
      m366 = m343;
      m370 = m345;
      m368 = m296;
      m367 = m344;
      m369 = m297;
     }
     m392 = self;
     m387 = m362;
     m391 = m366;
     m396 = m370;
     m394 = m368;
     m393 = m367;
     m395 = m369;
     goto tail11;
    }
    tail1:;
    {
     m392 = self;
     m387 = a1;
     m391 = (u64)(u64)a2;
     m396 = v65;
     m394 = 0x0;
     m393 = v66;
     m395 = v66;
    }
    tail11:;
    m418 = m392;
    m413 = m387;
    m417 = m391;
    m422 = m396;
    m420 = m394;
    m419 = m393;
    m421 = m395;
   } else {
    u32 v113 = self->mUnk58;
    if (!(v113 == 0)) {
     m436 = a1;
     m440 = (u64)(u64)a2;
     goto tail0;
    }
    self->mUnk5C = 0x0;
    self->mUnk58 = 0x1;
    self->mUnk50 = v64;
    u64 v114 = G_7101822E08;
    m418 = self;
    m413 = a1;
    m417 = (u64)(u64)a2;
    m422 = 0x0;
    m420 = 0x0;
    m419 = v114;
    m421 = v114;
   }
   m461 = m418;
   m456 = m413;
   m460 = m417;
   m465 = m422;
   m463 = m420;
   m462 = m419;
   m464 = m421;
   goto tail12;
   tail0:;
   {
    u64 v115 = G_7101822E08;
    m461 = self;
    m456 = m436;
    m460 = m440;
    m465 = 0x0;
    m463 = 0x0;
    m462 = v115;
    m464 = v115;
   }
   tail12:;
   u64 v116 = At<u64>((void*)m461, 0x8);
   u64 m511;
   u64 m512;
   u64 m620;
   if (!(v116 == 0)) {
    m511 = m460;
    m512 = v116;
    goto tail13;
   }
   {
    u64 v117 = G_7101831EA0;
    u64 v118 = G_7101831EA8;
    __atomic_add_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m476;
    u32 t103 = __atomic_sub_fetch((u32*)((u8*)v118 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m476 = t103;
    u64 m490;
    u64 m486;
    if ((s32)m476 <= (s32)0x0u) {
     u64 v119 = At<u64>((void*)v118, 0x0);
     u64 v120 = At<u64>((void*)v119, 0x8);
     Pair2 p24 = ((Pair2 (*)(u64, u64, f32, f32, f32))v120)(v118, m456, JUNK_S(0), JUNK_S(1), JUNK_S(2));
     u64 r24 = p24.x;
     u64 y24 = p24.y;
     m490 = 0x0;
     m486 = y24;
    } else {
     m490 = m460;
     m486 = m456;
    }
    if (v117 != 0) {
     m511 = m490;
     m512 = v117;
     goto tail13;
    }
    m620 = m486;
    goto tail14;
   }
   tail13:;
   {
    Fn_71001A79EC(v0, 0xFF, m511);
    Fn_710013003C(v0, m512);
    u32 v121 = At<u32>((void*)m512, 0xC);
    u32 v122 = At<u32>((void*)v0, 0x5D8);
    if (v121 != v122) {
     goto tail15;
    }
    {
     u32 v123 = At<u32>((void*)m512, 0x10);
     u32 v124 = At<u32>((void*)v0, 0x5DC);
     if (v123 != v124) {
      goto tail15;
     }
     u32 v125 = At<u32>((void*)m512, 0x14);
     u32 v126 = At<u32>((void*)v0, 0x5E0);
     if (v125 != v126) {
      goto tail15;
     }
     u32 v127 = At<u32>((void*)m512, 0x18);
     u32 v128 = At<u32>((void*)v0, 0x5E4);
     if (!(v127 == v128)) {
      goto tail15;
     }
     goto tail18;
    }
    tail15:;
    {
     u64 v129 = At<u64>((void*)v0, 0x978);
     Fn_710007BF50((u8*)v0 + 0x9B0, v0);
     u32 v130 = At<u32>((void*)v0, 0x838);
     if (!(v130 == 0)) {
      u64 l0 = 0x0;
      for (;;) {
       u64 v131 = (u64)Got_7101823788;
       u64 v132 = At<u64>((void*)v131, 0x0);
       ((void (*)(void*, u64, void*, u32))v132)((u8*)v129 + 0x28, (u64)(u32)l0, (u8*)v0 + 0xBB0, 0xF);
       u32 v133 = At<u32>((void*)v0, 0x838);
       u32 t106 = (u32)((u32)l0 + 0x1u);
       if (t106 < v133) {
        l0 = (u64)t106;
        continue;
       } else {
        break;
       }
      }
     }
    }
    tail18:;
    u64 v134 = At<u64>((void*)m461, 0x50);
    if (v134 == 0) {
     goto tail19;
    }
    {
     u64 v135 = At<u64>((void*)v134, 0x8);
     if (v135 == 0) {
      goto tail19;
     } else {
      Fn_memcpy((loc20 + 0x10), (u64)(u64)G_71013C0168, 0x30);
      u64 v136 = At<u64>(loc0, 0x10);
      u64 v137 = At<u64>(loc0, 0x18);
      At<u64>(loc20, 0x54) = 0x0;
      At<u64>(loc20, 0x40) = 0xBF8000003F800000;
      At<u64>(loc20, 0x48) = 0x3F80000000000000;
      At<u32>(loc20, 0x5C) = 0x0;
      At<u32>(loc20, 0x50) = (u32)v136;
      new ((loc20 + 0x0)) Result(Fn_Init6DB50((u8*)v134 + 0x8, (loc20 + 0x10)));
      At<u64>(loc20, 0x74) = 0x0;
      u64 v138 = G_71013C2D30;
      u64 v139 = G_71013C2D38;
      At<u16>(loc20, 0x95) = 0xFFFF;
      At<u64>(loc20, 0x7C) = 0x0;
      At<u64>(loc20, 0x84) = 0x0;
      At<u64>(loc20, 0x8C) = 0x0;
      At<u8>(loc20, 0x94) = 0x0;
      At<u8>(loc20, 0x97) = 0x0;
      At<u16>(loc20, 0x100) = 0xFF0F;
      At<u64>(loc20, 0x14C) = v138;
      u32 v140 = G_7101825398;
      At<u64>(loc20, 0x154) = v139;
      At<u64>(loc20, 0x15C) = 0x3F800000;
      At<u64>(loc20, 0x16C) = 0x3F80000000000000;
      At<u16>(loc20, 0x64) = 0x0;
      At<u32>(loc20, 0x164) = v140;
      u32 v141 = G_710182EFB0;
      At<u32>(loc20, 0x168) = v141;
      u64 v142 = G_71018238A0;
      At<u32>(loc20, 0xB8) = 0x0;
      At<u32>(loc20, 0x70) = 0x0;
      u64 v143 = At<u64>((void*)v142, 0x0);
      u64 v144 = At<u64>((void*)v142, 0x8);
      At<u32>(loc20, 0x148) = 0x1;
      At<u64>(loc20, 0xC4) = v144;
      At<u64>(loc20, 0xBC) = v143;
      At<u32>(loc20, 0xCC) = 0xFFFFFFFF;
      At<u64>(loc20, 0x98) = 0x1FFFFFFFF;
      At<u64>(loc20, 0xA0) = 0x0;
      At<u64>(loc20, 0xA8) = 0x1;
      At<u64>(loc20, 0xB0) = 0x100000000;
      At<u64>(loc20, 0x68) = 0x100000000;
      At<u32>(loc20, 0x60) = 0x20B;
      goto tail20;
     }
     tail20:;
     {
      At<u32>(loc20, 0x104) = 0x0;
      Fn_RenderDrawContext_SetStates(v0, (loc20 + 0x60));
      u64 v145 = (u64)Got_71018238F8;
      u64 v146 = At<u64>(loc20, 0x0);
      u64 v147 = At<u64>((void*)v145, 0x0);
      Fn_71000A2EA0(v147, v0, v146);
      u64 v148 = At<u64>(loc20, 0x0);
      if (!(v148 == 0)) {
       At<u64>(loc20, 0x0) = 0x0;
       u64 v149 = At<u64>((void*)v148, 0x0);
       u64 v150 = At<u64>((void*)v149, 0x8);
       ((void (*)(u64))v150)(v148);
      }
     }
     goto tail22;
    }
    tail19:;
    {
     if (!(m465 == 0)) {
      if (!(m463 == 0)) {
       u32 v151 = At<u32>(loc0, 0xC);
       u64 r34 = Fn_Init6E810((u64)v151);
       Fn_memcpy((loc20 + 0x10), r34, 0x30);
       u64 v152 = At<u64>(loc0, 0x10);
       u64 v153 = At<u64>(loc0, 0x18);
       At<u64>(loc20, 0x40) = 0x3F8000003F800000;
       At<u64>(loc20, 0x48) = 0x0;
       At<u64>(loc20, 0x54) = 0x0;
       At<u32>(loc20, 0x5C) = 0x0;
       At<u32>(loc20, 0x50) = (u32)v152;
       new ((loc20 + 0x0)) Result(Fn_710006D770((u8*)m461 + 0x18, (u8*)m461 + 0x28, (loc20 + 0x10)));
       At<u64>(loc20, 0x74) = 0x0;
       At<u16>(loc20, 0x95) = 0xFFFF;
       At<u16>(loc20, 0x100) = 0xFF0F;
       u64 v154 = G_71013C2D30;
       u64 v155 = G_71013C2D38;
       At<u64>(loc20, 0x7C) = 0x0;
       At<u64>(loc20, 0x84) = 0x0;
       At<u64>(loc20, 0x8C) = 0x0;
       At<u8>(loc20, 0x94) = 0x0;
       At<u8>(loc20, 0x97) = 0x0;
       At<u16>(loc20, 0x64) = 0x0;
       At<u64>(loc20, 0x14C) = v154;
       u32 v156 = G_7101825398;
       At<u64>(loc20, 0x154) = v155;
       At<u64>(loc20, 0x15C) = 0x3F800000;
       At<u32>(loc20, 0x164) = v156;
       u32 v157 = G_710182EFB0;
       At<u32>(loc20, 0x168) = v157;
       At<u64>(loc20, 0x16C) = 0x3F80000000000000;
       u64 v158 = G_71018238A0;
       At<u32>(loc20, 0xB8) = 0x0;
       At<u32>(loc20, 0x70) = 0x0;
       At<u32>(loc20, 0x148) = 0x1;
       u64 v159 = At<u64>((void*)v158, 0x0);
       u64 v160 = At<u64>((void*)v158, 0x8);
       At<u64>(loc20, 0xC4) = v160;
       At<u64>(loc20, 0xBC) = v159;
       At<u64>(loc20, 0x98) = 0x1FFFFFFFF;
       At<u64>(loc20, 0xA0) = 0x0;
       At<u32>(loc20, 0xCC) = 0xFFFFFFFF;
       At<u64>(loc20, 0xA8) = 0x1;
       At<u64>(loc20, 0xB0) = 0x100000000;
       At<u64>(loc20, 0x68) = 0x100000000;
       At<u32>(loc20, 0x60) = 0x20B;
       At<u32>(loc20, 0x104) = 0x0;
       Fn_RenderDrawContext_SetStates(v0, (loc20 + 0x60));
       u64 v161 = (u64)Got_71018238F8;
       u64 v162 = At<u64>(loc20, 0x0);
       u64 v163 = At<u64>((void*)v161, 0x0);
       Fn_71000A2EA0(v163, v0, v162);
       u64 v164 = At<u64>(loc20, 0x0);
       if (!(v164 == 0)) {
        At<u64>(loc20, 0x0) = 0x0;
        u64 v165 = At<u64>((void*)v164, 0x0);
        u64 v166 = At<u64>((void*)v165, 0x8);
        ((void (*)(u64))v166)(v164);
       }
      }
     }
    }
    tail22:;
    At<u64>((void*)v0, 0x828) = 0x0;
    At<u32>((void*)v0, 0x830) = 0xFFFFFFFF;
    At<u32>((void*)v0, 0x5B0) = 0x0;
    At<u32>((void*)v0, 0x5B8) = 0x0;
    At<u8>((void*)v0, 0x5A8) = 0x1;
    Pair2 p40 = Fn_71001A79EC(v0, 0xFF, JUNK_X(2));
    u64 r40 = p40.x;
    u64 y40 = p40.y;
    u64 v167 = At<u64>((void*)m461, 0x50);
    if (!(v167 == 0)) {
     u64 v168 = At<u64>((void*)v0, 0x978);
     if (!(v168 == 0)) {
      u64 v169 = At<u64>((void*)v168, 0x348);
      At<u64>((void*)v167, 0x40) = v169;
      u32 t107 = (__atomic_store_n((u8*)((u8*)v167 + 0x28), 0x1, __ATOMIC_RELEASE), 0u);
      u64 v170 = At<u64>((void*)m461, 0x38);
      if (!(v170 == v167)) {
       u64 v171 = At<u64>((void*)m461, 0x40);
       if (!(v171 == v167)) {
        u64 v172 = At<u64>((void*)v167, 0x30);
        u64 v173 = At<u64>((void*)v167, 0x38);
        u64 t108 = (u64)(v172 | v173);
        if (!(t108 != 0)) {
         At<u64>((void*)v167, 0x30) = v171;
         At<u64>((void*)v167, 0x38) = 0x0;
         if (!(v171 == 0)) {
          At<u64>((void*)v171, 0x38) = v167;
         }
         u64 v174 = At<u64>((void*)m461, 0x48);
         At<void*>((void*)m461, 0x48) = (u8*)v174 + 0x1;
         u64 v175 = At<u64>((void*)m461, 0x38);
         if (v175 == 0) {
          At<u64>((void*)m461, 0x38) = v167;
         }
         u64 v176 = At<u64>((void*)m461, 0x40);
         if (!(v176 != v171)) {
          At<u64>((void*)m461, 0x40) = v167;
         }
        }
       }
      }
     }
    }
    u32 v177 = At<u32>((void*)m461, 0x58);
    u32 t109 = (u32)(v177 - 0x1u);
    At<u32>((void*)m461, 0x58) = t109;
    for (;;) {
     u8 t110 = __atomic_load_n((u8*)((u8*)v53 + 0x11), __ATOMIC_ACQUIRE);
     u32 t111 = (u32)((u32)t110 - 0x1u);
     u8 t112 = t110;
     u32 t113 = (u32)!__atomic_compare_exchange_n((u8*)((u8*)v53 + 0x11), &t112, (u8)t111, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
     if (t113 != 0) {
      continue;
     } else {
      break;
     }
    }
    m620 = y40;
   }
   tail14:;
   u32 m637;
   u32 t115 = __atomic_sub_fetch((u32*)((u8*)m462 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m637 = t115;
   u64 m647;
   if ((s32)m637 <= (s32)0x0u) {
    u64 v178 = At<u64>((void*)m462, 0x0);
    u64 v179 = At<u64>((void*)v178, 0x8);
    Pair2 p41 = ((Pair2 (*)(u64, u64, f32, f32, f32))v179)(m462, m620, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    u64 r41 = p41.x;
    u64 y41 = p41.y;
    m647 = y41;
   } else {
    m647 = m620;
   }
   u32 m660;
   u32 t119 = __atomic_sub_fetch((u32*)((u8*)m464 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m660 = t119;
   if ((s32)m660 <= (s32)0x0u) {
    u64 v180 = At<u64>((void*)m464, 0x0);
    u64 v181 = At<u64>((void*)v180, 0x8);
    ((void (*)(u64, u64, f32, f32, f32))v181)(m464, m647, JUNK_S(0), JUNK_S(1), JUNK_S(2));
   }
   u64 r43 = Fn_710006D4A0(v0, 0x1, 0x0);
   m690 = r43;
  }
  m741 = m690;
 } else {
  u64 v182 = self->mUnk38;
  if (!(v182 == 0)) {
   u64 l1 = v182;
   for (;;) {
    u8 t122 = __atomic_load_n((u8*)((u8*)l1 + 0x28), __ATOMIC_ACQUIRE);
    u64 m722;
    if ((((u32)t122 >> 0) & 1) == 0) {
     goto tail23;
    }
    {
     u64 v183 = At<u64>((void*)v0, 0x978);
     u64 m712;
     if (v183 == 0) {
      goto tail24;
     }
     {
      u64 v184 = At<u64>((void*)l1, 0x40);
      u64 v185 = At<u64>((void*)v183, 0x350);
      if (v185 >= v184) {
       goto tail24;
      }
      u64 v186 = At<u64>((void*)l1, 0x38);
      m712 = v186;
      goto tail25;
     }
     tail24:;
     {
      At<u64>((void*)l1, 0x40) = 0x0;
      goto tail23;
     }
     tail25:;
     m722 = m712;
     goto tail26;
    }
    tail23:;
    {
     u32 t123 = (__atomic_store_n((u8*)((u8*)l1 + 0x28), 0x0, __ATOMIC_RELEASE), 0u);
     u64 v187 = self->mUnk38;
     u64 v188 = At<u64>((void*)l1, 0x38);
     if (!(v187 != l1)) {
      self->mUnk38 = v188;
     }
     u64 v189 = self->mUnk40;
     if (v189 == l1) {
      u64 v190 = At<u64>((void*)l1, 0x30);
      self->mUnk40 = v190;
     }
     u64 v191 = At<u64>(self, 0x48);
     At<void*>(self, 0x48) = (u8*)v191 - 0x1;
     u64 v192 = At<u64>((void*)l1, 0x30);
     if (v192 != 0) {
      u64 v193 = At<u64>((void*)l1, 0x38);
      At<u64>((void*)v192, 0x38) = v193;
     }
     u64 v194 = At<u64>((void*)l1, 0x38);
     if (!(v194 == 0)) {
      u64 v195 = At<u64>((void*)l1, 0x30);
      At<u64>((void*)v194, 0x30) = v195;
     }
     At<u64>((void*)l1, 0x30) = 0x0;
     At<u64>((void*)l1, 0x38) = 0x0;
     m722 = v188;
    }
    tail26:;
    if (m722 != 0) {
     l1 = m722;
     continue;
    } else {
     break;
    }
   }
  }
  m741 = (u64)(u64)self;
 }
 return m741;
}
