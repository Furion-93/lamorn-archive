// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013C33D4[] __asm__("g_71013C33D4");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_710182C840[] __asm__("g_710182C840");
u64 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
void Fn_71002D610C(void*, void*, u64, u64) __asm__("Fn_71002D610C");
void Fn_71008DE0A8(void*, u64, u64) __asm__("Fn_71008DE0A8");
void Fn_71008DE0F8(void*, u64, void*) __asm__("Fn_71008DE0F8");
void Fn_71008DE5C4(void*) __asm__("Fn_71008DE5C4");
u64 Fn_7100E43238(u64, void*) __asm__("Fn_7100E43238");
void Fn_AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_aSERKS_(u64, void*) __asm__("_ZN8AssetRefaSERKS_");
Result Fn_FindAssetSource(u64) __asm__("_Z15FindAssetSourcei");
u64 Fn_Init8DE878(void*, u64) __asm__("_Z10Init8DE878P9Obj8DE878m");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
void Fn_ReserveTaggedU32(void*, u64) __asm__("_Z16ReserveTaggedU32P12PolicyVectorIj12TaggedPolicyEm");
u64 Fn_SharedControl_Ref(void*) __asm__("_ZN13SharedControl3RefEv");
u64 Fn_SharedHandle_D1Ev(void*) __asm__("_ZN12SharedHandleD1Ev");
u64 Fn_memcpy(u64, void*, u64) __asm__("memcpy");
void Fn_memset(void*, int, u64) __asm__("memset");
void Fn_nn_os(u64) __asm__("_ZN2nn2os11SleepThreadENS_8TimeSpanE");
void Fn_nn_os_12() __asm__("_ZN2nn2os11YieldThreadEv");

struct Obj8DD188 {
 u8 mPad0[0x90];
 u32 mUnk90;  // 0x90
 u8 mPad94[0xC];
 u64 mUnkA0;  // 0xA0
 u8 mPadA8[0x8];
 u64 mUnkB0;  // 0xB0
 u32 mUnkB8;  // 0xB8
 u8 mPadBC[0x4];
 u64 mUnkC0;  // 0xC0
 u64 mUnkC8;  // 0xC8
 u64 mUnkD0;  // 0xD0
 u32 mUnkD8;  // 0xD8
 u32 mUnkDC;  // 0xDC
 u32 mUnkE0;  // 0xE0
 u32 mUnkE4;  // 0xE4
 u64 mUnkE8;  // 0xE8
};

u64 Init8DD188(Obj8DD188* self, u64 a1, u8* a2);

// 0x71008DD188
u64 Init8DD188(Obj8DD188* self, u64 a1, u8* a2) {
 alignas(8) u8 loc8[0x18];
 alignas(16) u8 loc20[0x190];
 u32 v0 = At<u32>(a2, 0x0);
 u64 m850;
 if (v0 != 0x3u) {
  u64 m229;
  if (v0 != 0x2u) {
   m229 = (u64)(u64)self;
  } else {
   u64 v1 = At<u64>(a2, 0x8);
   u64 v2 = self->mUnkB0;
   u32 v3 = At<u32>((void*)v1, 0xC);
   u64 t0 = (u64)(v2 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x158u);
   u32 v4 = (u32)At<u8>((void*)t0, 0xF4);
   if (!(v4 == 0)) {
    u64 v5 = (u64)(s32)self->mUnkE0;
    u64 v6 = (u64)(s32)self->mUnkE4;
    u64 m19;
    u64 m11;
    u64 m20;
    if ((u64)((u64)v5 + 0x1) > v6) {
     u32 t1 = (u32)((u32)v6 << 1);
     u32 t2 = (u32)((t1 > 0x1u) ? t1 : 0x0u + 1);
     u64 t3 = (u64)(s32)t2;
     u64 l0 = t3;
     for (;;) {
      u64 t4 = (u64)(l0 << 1);
      if (l0 < (u64)((u64)v5 + 0x1)) {
       l0 = t4;
       continue;
      } else {
       break;
      }
     }
     Fn_ReserveTaggedU32((u8*)self + 0xE0, l0);
     u64 v7 = self->mUnkB0;
     u32 v8 = self->mUnkE0;
     u32 v9 = self->mUnkE4;
     m19 = (u64)v8;
     m11 = (u64)v9;
     m20 = v7;
    } else {
     m19 = v5;
     m11 = v6;
     m20 = v2;
    }
    u64 t5 = (u64)(m20 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x158u);
    u64 t6 = (u64)(t5 + 0xF8ull);
    u64 m39;
    if ((s32)(u32)m19 >= (s32)(u32)m11) {
     u32 t7 = (u32)((u32)m11 << 1);
     u32 t8 = (u32)(((u32)m11 == 0x0u) ? 0x4u : t7);
     u64 t9 = (u64)(s32)t8;
     Fn_ReserveTaggedU32((u8*)self + 0xE0, t9);
     u32 v10 = self->mUnkE0;
     m39 = (u64)v10;
    } else {
     m39 = m19;
    }
    u32 t10 = (u32)((u32)m39 + 0x1u);
    u64 v11 = self->mUnkE8;
    self->mUnkE0 = t10;
    u32 v12 = At<u32>((void*)t6, 0x0);
    u64 t11 = (u64)&((f32*)(v11))[(u64)(s32)(u32)m39];
    At<u32>((void*)t11, 0x0) = v12;
   }
   u64 v13 = (u64)(s32)self->mUnkDC;
   if ((u32)v13 != 0) {
    u64 v14 = self->mUnkC0;
    u64 v15 = self->mUnkC8;
    u64 v16 = (u64)(s32)self->mUnkD8;
    u64 l1 = 0x0;
    for (;;) {
     u64 t12 = (u64)(l1 + v15);
     u64 t13 = (u64)(t12 - v16);
     u64 t14 = (u64)((t12 < v16) ? t12 : t13);
     u64 t15 = (u64)&((f32*)(v14))[t14];
     u32 v17 = At<u32>((void*)t15, 0x0);
     if (v17 == v3) {
      Fn_71002D610C((u8*)self + 0xC0, (u8*)self + 0xC0, l1, 0x1);
      break;
     } else {
      if (v13 == (u64)((u64)l1 + 0x1)) {
       break;
      } else {
       l1 = (u64)((u64)l1 + 0x1);
       continue;
      }
     }
    }
   }
   u64 v18 = self->mUnkA0;
   u64 t16 = (u64)((u64)v3 >> 3);
   u64 t17 = (u64)(t16 & 0x1FFFFFFCull);
   u32 t18 = (u32)(0x1u << (v3 & 31));
   u64 t19 = (u64)((u8*)v18) + t17;
   u32 v19 = At<u32>((void*)t19, 0x0);
   u32 t20 = (u32)(v19 & ~ t18);
   u64 t21 = (u64)((u8*)v18) + t17;
   At<u32>((void*)t21, 0x0) = t20;
   Fn_memcpy((u64)(u64)(loc20 + 0x30), G_71013C0168, 0x30);
   Fn_memcpy((u64)(u64)(loc20 + 0x60), G_71013C0168, 0x30);
   u64 v20 = At<u64>(G_71013C2E70, 0);
   u64 v21 = At<u64>(G_71013C2E70, 0x8);
   u64 v22 = At<u64>(G_71013C2E70, 0x10);
   At<u64>(loc20, 0xA0) = v22;
   At<u64>(loc20, 0x90) = v20;
   At<u64>(loc20, 0x98) = v21;
   Fn_memcpy((u64)(u64)(loc20 + 0xA8), G_71013C0168, 0x30);
   At<u8>(loc20, 0xE4) = 0x0;
   u64 v23 = At<u64>(G_71013BFAC4, 0);
   u32 v24 = At<u32>(G_71013BFAC4, 0x8);
   At<u64>(loc20, 0xE8) = 0x3F8000003F800000;
   At<u64>(loc20, 0xF0) = 0x3F8000003F800000;
   At<u64>(loc20, 0x108) = 0x0;
   At<u64>(loc20, 0x110) = 0x0;
   At<u32>(loc20, 0xE0) = v24;
   u64 v25 = At<u64>(G_71013C33D4, 0);
   u64 v26 = At<u64>(G_71013C33D4, 0x8);
   At<u64>(loc20, 0xD8) = v23;
   At<u32>(loc20, 0x118) = 0x0;
   At<u8>(loc20, 0x124) = 0x0;
   At<u64>(loc20, 0xF8) = v25;
   At<u64>(loc20, 0x100) = v26;
   At<u64>(loc20, 0x11C) = 0xFFFFFFFF;
   Fn_memset((loc20 + 0x128), 0x0, 0x60);
   At<void*>(loc20, 0x158) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
   At<u8>(loc20, 0x170) = 0x0;
   At<u64>(loc20, 0x178) = 0x0;
   At<void*>(loc20, 0x180) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
   u64 v27 = self->mUnkB0;
   u64 t30 = (u64)(v27 + (u64)(u64)(u32)v3 * (u64)(u64)(u32)0x158u);
   u64 r7 = Fn_memcpy(t30, (loc20 + 0x30), 0x108);
   u64 m175;
   if (t30 == (u64)(u64)((loc20 + 0x30))) {
    m175 = r7;
   } else {
    u32 v28 = (u32)At<u8>(loc20, 0x148);
    u64 t31 = (u64)(t30 + 0x108ull);
    if (v28 != 0) {
     Fn_7100E43238(t31, (loc20 + 0x138));
    } else {
     u32 v29 = (u32)At<u8>((void*)t31, 0x10);
     if (!(v29 == 0)) {
      Fn_7100019F00(t31);
     }
     At<u8>((void*)t31, 0x10) = 0x0;
    }
    u64 v30 = At<u64>((void*)t31, 0x18);
    u64 v31 = At<u64>(loc20, 0x150);
    if (!((u8*)v30 == (u8*)v31)) {
     u64 v32 = At<u64>((void*)t31, 0x20);
     u32 m110;
     u32 t33 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m110 = t33;
     if ((s32)m110 <= (s32)0x0u) {
      u64 v33 = At<u64>((void*)t31, 0x20);
      u64 v34 = At<u64>((void*)v33, 0x0);
      u64 v35 = At<u64>((void*)v34, 0x8);
      ((void (*)(u64))v35)(v33);
     }
     u64 v36 = At<u64>(loc20, 0x150);
     At<u64>((void*)t31, 0x18) = v36;
     u64 v37 = At<u64>(loc20, 0x158);
     At<u64>((void*)t31, 0x20) = v37;
     At<u64>(loc20, 0x150) = 0x0;
     At<void*>(loc20, 0x158) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    }
    u32 v38 = (u32)At<u8>(loc20, 0x170);
    u64 t40 = (u64)(t31 + 0x28ull);
    u64 m144;
    if (v38 != 0) {
     u64 r11 = Fn_7100E43238(t40, (loc20 + 0x160));
     m144 = r11;
    } else {
     u32 v39 = (u32)At<u8>((void*)t31, 0x38);
     u64 m135;
     if (v39 == 0) {
      m135 = t40;
     } else {
      u64 r12 = Fn_7100019F00(t40);
      m135 = r12;
     }
     At<u8>((void*)t31, 0x38) = 0x0;
     m144 = m135;
    }
    u64 v40 = At<u64>((void*)t31, 0x40);
    u64 v41 = At<u64>(loc20, 0x178);
    u64 m166;
    if ((u8*)v40 == (u8*)v41) {
     m166 = m144;
    } else {
     u64 v42 = At<u64>((void*)t31, 0x48);
     u32 m150;
     u32 t42 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
     m150 = t42;
     u64 m155;
     if ((s32)m150 <= (s32)0x0u) {
      u64 v43 = At<u64>((void*)t31, 0x48);
      u64 v44 = At<u64>((void*)v43, 0x0);
      u64 v45 = At<u64>((void*)v44, 0x8);
      u64 r13 = ((u64 (*)(u64))v45)(v43);
      m155 = r13;
     } else {
      m155 = m144;
     }
     u64 v46 = At<u64>(loc20, 0x178);
     At<u64>((void*)t31, 0x40) = v46;
     u64 v47 = At<u64>(loc20, 0x180);
     At<u64>((void*)t31, 0x48) = v47;
     At<u64>(loc20, 0x178) = 0x0;
     At<void*>(loc20, 0x180) = G_7101825338;
     __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
     m166 = m155;
    }
    m175 = m166;
   }
   u64 v48 = At<u64>(loc20, 0x180);
   u32 m182;
   u32 t50 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m182 = t50;
   u64 m187;
   if ((s32)m182 <= (s32)0x0u) {
    u64 v49 = At<u64>(loc20, 0x180);
    u64 v50 = At<u64>((void*)v49, 0x0);
    u64 v51 = At<u64>((void*)v50, 0x8);
    u64 r14 = ((u64 (*)(u64))v51)(v49);
    m187 = r14;
   } else {
    m187 = m175;
   }
   u32 v52 = (u32)At<u8>(loc20, 0x170);
   u64 m196;
   if (v52 != 0) {
    u64 r15 = Fn_7100019F00((u64)(u64)(loc20 + 0x160));
    m196 = r15;
   } else {
    m196 = m187;
   }
   u64 v53 = At<u64>(loc20, 0x158);
   u32 m202;
   u32 t54 = __atomic_sub_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m202 = t54;
   u64 m207;
   if ((s32)m202 <= (s32)0x0u) {
    u64 v54 = At<u64>(loc20, 0x158);
    u64 v55 = At<u64>((void*)v54, 0x0);
    u64 v56 = At<u64>((void*)v55, 0x8);
    u64 r16 = ((u64 (*)(u64))v56)(v54);
    m207 = r16;
   } else {
    m207 = m196;
   }
   u32 v57 = (u32)At<u8>(loc20, 0x148);
   u64 m216;
   if (v57 != 0) {
    u64 r17 = Fn_7100019F00((u64)(u64)(loc20 + 0x138));
    m216 = r17;
   } else {
    m216 = m207;
   }
   u32 v58 = self->mUnkB8;
   u32 t57 = (u32)(v58 - 0x1u);
   self->mUnkB8 = t57;
   m229 = m216;
  }
  m850 = m229;
 } else {
  u64 v59 = At<u64>(a2, 0x8);
  u32 v60 = At<u32>((void*)v59, 0xC);
  u64 v61 = (u64)(s32)self->mUnk90;
  u32 t58 = (u32)(v60 + 0x1u);
  if (v61 < (u64)t58) {
   Fn_71008DE0A8((u8*)self + 0x90, (u64)t58, 0x0);
   Fn_memcpy((u64)(u64)(loc20 + 0x30), G_71013C0168, 0x30);
   Fn_memcpy((u64)(u64)(loc20 + 0x60), G_71013C0168, 0x30);
   u64 v62 = At<u64>(G_71013C2E70, 0);
   u64 v63 = At<u64>(G_71013C2E70, 0x8);
   u64 v64 = At<u64>(G_71013C2E70, 0x10);
   At<u64>(loc20, 0xA0) = v64;
   At<u64>(loc20, 0x90) = v62;
   At<u64>(loc20, 0x98) = v63;
   Fn_memcpy((u64)(u64)(loc20 + 0xA8), G_71013C0168, 0x30);
   At<u8>(loc20, 0xE4) = 0x0;
   u64 v65 = At<u64>(G_71013BFAC4, 0);
   u32 v66 = At<u32>(G_71013BFAC4, 0x8);
   At<u64>(loc20, 0xE8) = 0x3F8000003F800000;
   At<u64>(loc20, 0xF0) = 0x3F8000003F800000;
   At<u64>(loc20, 0x108) = 0x0;
   At<u64>(loc20, 0x110) = 0x0;
   At<u32>(loc20, 0xE0) = v66;
   u64 v67 = At<u64>(G_71013C33D4, 0);
   u64 v68 = At<u64>(G_71013C33D4, 0x8);
   At<u64>(loc20, 0xD8) = v65;
   At<u32>(loc20, 0x118) = 0x0;
   At<u8>(loc20, 0x124) = 0x0;
   At<u64>(loc20, 0xF8) = v67;
   At<u64>(loc20, 0x100) = v68;
   At<u64>(loc20, 0x11C) = 0xFFFFFFFF;
   Fn_memset((loc20 + 0x128), 0x0, 0x60);
   At<void*>(loc20, 0x158) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
   At<u8>(loc20, 0x170) = 0x0;
   At<u64>(loc20, 0x178) = 0x0;
   At<void*>(loc20, 0x180) = G_7101825338;
   __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
   Fn_71008DE0F8((u8*)self + 0xA8, (u64)t58, (loc20 + 0x30));
   Fn_71008DE5C4((loc20 + 0x30));
  }
  u32 v69 = (u32)At<u8>((void*)v59, 0x95);
  u64 t67 = (u64)((u64)v60 >> 5);
  u64 v70 = self->mUnkA0;
  u32 t68 = (u32)(0x1u << (v60 & 31));
  u32 m269;
  if (v69 == 0) {
   u64 t69 = (u64)&((f32*)(v70))[t67];
   u32 v71 = At<u32>((void*)t69, 0x0);
   u32 t70 = (u32)(v71 & ~ t68);
   m269 = t70;
  } else {
   u64 t71 = (u64)&((f32*)(v70))[t67];
   u32 v72 = At<u32>((void*)t71, 0x0);
   u32 t72 = (u32)(v72 | t68);
   m269 = t72;
  }
  u64 t73 = (u64)&((f32*)(v70))[t67];
  At<u32>((void*)t73, 0x0) = m269;
  f32 v73 = At<f32>((void*)v59, 0x40);
  u64 v74 = At<u64>((void*)v59, 0x30);
  u64 v75 = At<u64>((void*)v59, 0x38);
  u64 v76 = At<u64>((void*)v59, 0x10);
  u64 v77 = At<u64>((void*)v59, 0x18);
  u64 v78 = At<u64>((void*)v59, 0x20);
  u64 v79 = At<u64>((void*)v59, 0x28);
  f32 v80 = At<f32>((void*)v59, 0x44);
  v4f t74 = vsetq_lane_f32(v80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
  v4f t75 = vmulq_laneq_f32(vsetq_lane_f32(v73, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 0);
  v4f t76 = vfmaq_laneq_f32(t75, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 1);
  f32 v81 = At<f32>((void*)v59, 0x48);
  v4f t77 = vsetq_lane_f32(v81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
  u64 v82 = self->mUnkB0;
  v4f t78 = vmulq_laneq_f32(vsetq_lane_f32(v73, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 0);
  v4f t79 = vfmaq_laneq_f32(t78, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 1);
  v4f t80 = vmulq_laneq_f32(vsetq_lane_f32(v73, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 0);
  v4f t81 = vfmaq_laneq_f32(t80, t74, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 1);
  v4f t82 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 3);
  u64 t83 = (u64)(v82 + (u64)(u64)(u32)v60 * (u64)(u64)(u32)0x158u);
  v4f t84 = vfmaq_laneq_f32(t79, t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 2);
  v4f t85 = vfmaq_laneq_f32(t76, t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 2);
  v4f t86 = vfmaq_laneq_f32(t81, t77, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 2);
  v4f t87 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), 3);
  v4f t88 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), 3);
  v4f t89 = vsetq_lane_f32(vgetq_lane_f32(t82, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t90 = vsetq_lane_f32(vgetq_lane_f32(t88, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t91 = vsetq_lane_f32(vgetq_lane_f32(t87, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
  v4f t92 = vaddq_f32(t89, t84);
  v4f t93 = vaddq_f32(t90, t86);
  v4f t94 = vaddq_f32(t91, t85);
  At<u64>((void*)t83, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t93), 0);
  At<u64>((void*)t83, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t93), 1);
  At<u64>((void*)t83, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 0);
  At<u64>((void*)t83, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t92), 1);
  At<u64>((void*)t83, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t94), 0);
  At<u64>((void*)t83, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t94), 1);
  new ((loc20 + 0x30)) Result(Fn_InvertMatrix34(t83));
  u64 t95 = (u64)(t83 + 0x30ull);
  Fn_memcpy(t95, (loc20 + 0x30), 0x30);
  f32 v83 = At<f32>((void*)v59, 0x40);
  f32 v84 = At<f32>((void*)v59, 0x44);
  v4f t96 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
  f32 v85 = At<f32>((void*)v59, 0x48);
  u64 v86 = At<u64>((void*)v59, 0x30);
  u64 v87 = At<u64>((void*)v59, 0x38);
  f32 t97 = -(v84);
  f32 t98 = -(v83);
  v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v85, vdupq_n_f32(0), 0), 0), t96, 0);
  v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 1);
  f32 t101 = -(v85);
  v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), t96, 0);
  f64 v88 = At<f64>((void*)v59, 0x40);
  v4f t103 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t99), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v88, vdupq_n_f64(0), 0))), 1));
  u64 v89 = At<u64>((void*)v59, 0x10);
  u64 v90 = At<u64>((void*)v59, 0x18);
  u64 v91 = At<u64>((void*)v59, 0x20);
  u64 v92 = At<u64>((void*)v59, 0x28);
  v4f t104 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0), vreinterpretq_u64_f32(t100), 1));
  v4f t105 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), t103);
  v4f t106 = vmulq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))));
  v4f t107 = vmulq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))));
  v4f t108 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))), t104);
  v4f t109 = vmulq_f32(t104, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))));
  v4f t110 = vmulq_f32(t104, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v86), vcreate_u64(v87))));
  v4f t111 = vminq_f32(t108, t105);
  v4f t112 = vmaxq_f32(t108, t105);
  v4f t113 = vminq_f32(t109, t106);
  v4f t114 = vmaxq_f32(t109, t106);
  v4f t115 = vminq_f32(t110, t107);
  v4f t116 = vmaxq_f32(t110, t107);
  v4f t117 = vextq_f32(t111, t111, 2);
  v4f t118 = vcombine_f32(vget_low_f32(vaddq_f32(t117, t111)), vdup_n_f32(0));
  v4f t119 = vextq_f32(t112, t112, 2);
  v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t112)), vdup_n_f32(0));
  v4f t121 = vextq_f32(t113, t113, 2);
  v4f t122 = vcombine_f32(vpadd_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
  v4f t123 = vcombine_f32(vget_low_f32(vaddq_f32(t121, t113)), vdup_n_f32(0));
  v4f t124 = vextq_f32(t114, t114, 2);
  v4f t125 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
  v4f t126 = vcombine_f32(vget_low_f32(vaddq_f32(t124, t114)), vdup_n_f32(0));
  v4f t127 = vextq_f32(t115, t115, 2);
  v4f t128 = vcombine_f32(vpadd_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
  v4f t129 = vcombine_f32(vget_low_f32(vaddq_f32(t127, t115)), vdup_n_f32(0));
  v4f t130 = vextq_f32(t116, t116, 2);
  v4f t131 = vcombine_f32(vpadd_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
  v4f t132 = vcombine_f32(vget_low_f32(vaddq_f32(t130, t116)), vdup_n_f32(0));
  v4f t133 = vcombine_f32(vzip1_f32(vget_low_f32(t122), vget_low_f32(t128)), vdup_n_f32(0));
  v4f t134 = vcombine_f32(vpadd_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
  v4f t135 = vcombine_f32(vzip1_f32(vget_low_f32(t125), vget_low_f32(t131)), vdup_n_f32(0));
  At<f64>((void*)t83, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t133), 0);
  v4f t136 = vcombine_f32(vpadd_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
  At<f32>((void*)t83, 0x68) = vgetq_lane_f32(t134, 0);
  At<f64>((void*)t83, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t135), 0);
  At<f32>((void*)t83, 0x74) = vgetq_lane_f32(t136, 0);
  Fn_memcpy((u64)(u64)(loc20 + 0x30), (u8*)v59 + 0x10, 0x30);
  u64 v93 = At<u64>((void*)v59, 0x40);
  u64 t137 = (u64)(t83 + 0x78ull);
  At<u64>(loc20, 0x60) = v93;
  u32 v94 = At<u32>((void*)v59, 0x48);
  At<u32>(loc20, 0x68) = v94;
  u64 r28 = Fn_memcpy(t137, (loc20 + 0x30), 0x3C);
  u32 v95 = (u32)At<u8>((void*)v59, 0x94);
  u64 t138 = (u64)(t83 + 0x108ull);
  At<u8>((void*)t83, 0xB4) = (u8)v95;
  u64 v96 = At<u64>((void*)v59, 0x50);
  u64 v97 = At<u64>((void*)v59, 0x58);
  At<u64>((void*)t83, 0xD8) = 0x0;
  At<u64>((void*)t83, 0xE0) = 0x0;
  At<u64>((void*)t83, 0xB8) = v96;
  At<u64>((void*)t83, 0xC0) = v97;
  u32 v98 = At<u32>((void*)v59, 0x4C);
  At<u32>((void*)t83, 0xE8) = v98;
  At<u32>((void*)t83, 0xEC) = v60;
  u32 v99 = At<u32>((void*)v59, 0x60);
  At<u32>((void*)t83, 0xF0) = v99;
  u64 v100 = At<u64>((void*)v59, 0x74);
  At<void*>(loc8, 0x8) = (u8*)v59 + 0x84;
  At<void*>(loc8, 0x10) = (u8*)v59 + 0x64;
  u64 m512;
  u64 m504;
  if (!(v100 == 0)) {
   goto tail0;
  }
  {
   u64 v101 = At<u64>((void*)v59, 0x7C);
   if (!(v101 == 0)) {
    goto tail0;
   }
   m512 = (u64)v60;
   m504 = r28;
   goto tail1;
  }
  tail0:;
  {
   u32 v102 = At<u32>((void*)v59, 0x60);
   At<u64>(loc8, 0x0) = (u64)v60;
   new ((loc20 + 0x30)) Result(Fn_FindAssetSource((u64)v102));
   u64 v103 = At<u64>(loc20, 0x30);
   u64 v104 = At<u64>(loc20, 0x38);
   u32 t139 = __atomic_load_n((u32*)((u8*)v103 + 0xC), __ATOMIC_ACQUIRE);
   u32 m321;
   if (!(t139 == 0)) {
    m321 = 0x0;
    goto tail2;
   }
   {
    u32 t140 = t139;
    u32 t141 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v103 + 0xC), &t140, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (!(t141 == 0)) {
     u64 l2 = 0x0;
     for (;;) {
      u64 l3 = l2;
      for (;;) {
       u32 v105 = At<u32>((void*)v103, 0x8);
       if (v105 == 0) {
        u32 t142 = (u32)((u32)l3 >> 4);
        if (!(t142 < 0x271u)) {
         goto tail3;
        }
       } else {
        if ((s32)(u32)l3 >= (s32)(u32)((s32)v105 >> 2)) {
         if ((s32)(u32)l3 >= (s32)(u32)((s32)v105 >> 1)) {
          if (!((s32)v105 <= (s32)(u32)l3)) {
           goto tail3;
          }
          Fn_nn_os(0xF4240);
         }
        }
       }
       goto tail4;
       tail3:;
       {
        Fn_nn_os_12();
       }
       tail4:;
       u32 t143 = __atomic_load_n((u32*)((u8*)v103 + 0xC), __ATOMIC_ACQUIRE);
       if (t143 != 0) {
        u32 t144 = (u32)((u32)l3 + 0x1u);
        m321 = t144;
        goto tail2;
       } else {
        u32 t145 = t143;
        u32 t146 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v103 + 0xC), &t145, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        u32 t147 = (u32)((u32)l3 + 0x1u);
        if (t146 != 0) {
         l3 = (u64)t147;
         continue;
        } else {
         goto brk12;
        }
       }
      }
     }
     brk12:;
    }
    goto tail5;
   }
   tail2:;
   {
    u64 l4 = (u64)m321;
    for (;;) {
    cont14:;
     u64 l5 = l4;
     for (;;) {
      u32 v106 = At<u32>((void*)v103, 0x8);
      if (v106 == 0) {
       u32 t148 = (u32)((u32)l5 >> 4);
       if (!(t148 < 0x271u)) {
        goto tail6;
       }
      } else {
       if ((s32)(u32)l5 >= (s32)(u32)((s32)v106 >> 2)) {
        if ((s32)(u32)l5 >= (s32)(u32)((s32)v106 >> 1)) {
         if (!((s32)v106 <= (s32)(u32)l5)) {
          goto tail6;
         }
         Fn_nn_os(0xF4240);
        }
       }
      }
      goto tail7;
      tail6:;
      {
       Fn_nn_os_12();
      }
      tail7:;
      u32 t149 = __atomic_load_n((u32*)((u8*)v103 + 0xC), __ATOMIC_ACQUIRE);
      if (t149 != 0) {
       u32 t150 = (u32)((u32)l5 + 0x1u);
       l4 = (u64)t150;
       goto cont14;
      } else {
       u32 t151 = t149;
       u32 t152 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v103 + 0xC), &t151, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       u32 t153 = (u32)((u32)l5 + 0x1u);
       if (t152 != 0) {
        l5 = (u64)t153;
        continue;
       } else {
        goto brk14;
       }
      }
     }
    }
    brk14:;
   }
   tail5:;
   u32 v107 = At<u32>((void*)v103, 0x14);
   u64 m370;
   u64 m371;
   if ((s32)v107 < (s32)0x1u) {
    u32 t154 = (__atomic_store_n((u32*)((u8*)v103 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    u64 r34 = Fn_SharedControl_Ref(G_710182C840);
    m370 = r34;
    m371 = 0x0;
   } else {
    u32 v108 = At<u32>((void*)v103, 0x10);
    u32 t155 = (u32)(v107 + 0x1u);
    u32 t156 = (u32)(v108 + 0x1u);
    At<u32>((void*)v103, 0x10) = t156;
    At<u32>((void*)v103, 0x14) = t155;
    u32 t157 = (__atomic_store_n((u32*)((u8*)v103 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    m370 = v103;
    m371 = v104;
   }
   u64 v109 = At<u64>(loc20, 0x30);
   At<u64>(loc20, 0x20) = m370;
   At<u64>(loc20, 0x28) = m371;
   u32 t158 = __atomic_load_n((u32*)((u8*)v109 + 0xC), __ATOMIC_ACQUIRE);
   u32 m422;
   u64 m424;
   u64 m467;
   if (!(t158 == 0)) {
    u64 v112 = At<u64>(loc8, 0x0);
    m422 = 0x0;
    m424 = v112;
    goto tail8;
   }
   {
    u32 t159 = t158;
    u32 t160 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0xC), &t159, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    u64 v110 = At<u64>(loc8, 0x0);
    if (!(t160 == 0)) {
     u64 l6 = 0x0;
     for (;;) {
      u64 l7 = l6;
      for (;;) {
       u32 v111 = At<u32>((void*)v109, 0x8);
       if (v111 == 0) {
        u32 t161 = (u32)((u32)l7 >> 4);
        if (!(t161 < 0x271u)) {
         goto tail9;
        }
       } else {
        if ((s32)(u32)l7 >= (s32)(u32)((s32)v111 >> 2)) {
         if ((s32)(u32)l7 >= (s32)(u32)((s32)v111 >> 1)) {
          if (!((s32)v111 <= (s32)(u32)l7)) {
           goto tail9;
          }
          Fn_nn_os(0xF4240);
         }
        }
       }
       goto tail10;
       tail9:;
       {
        Fn_nn_os_12();
       }
       tail10:;
       u32 t162 = __atomic_load_n((u32*)((u8*)v109 + 0xC), __ATOMIC_ACQUIRE);
       if (t162 != 0) {
        u32 t163 = (u32)((u32)l7 + 0x1u);
        m422 = t163;
        m424 = v110;
        goto tail8;
       } else {
        u32 t164 = t162;
        u32 t165 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0xC), &t164, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        u32 t166 = (u32)((u32)l7 + 0x1u);
        if (t165 != 0) {
         l7 = (u64)t166;
         continue;
        } else {
         goto brk16;
        }
       }
      }
     }
     brk16:;
    }
    m467 = v110;
    goto tail11;
   }
   tail8:;
   {
    u64 l8 = (u64)m422;
    for (;;) {
    cont18:;
     u64 l9 = l8;
     for (;;) {
      u32 v113 = At<u32>((void*)v109, 0x8);
      if (v113 == 0) {
       u32 t167 = (u32)((u32)l9 >> 4);
       if (!(t167 < 0x271u)) {
        goto tail12;
       }
      } else {
       if ((s32)(u32)l9 >= (s32)(u32)((s32)v113 >> 2)) {
        if ((s32)(u32)l9 >= (s32)(u32)((s32)v113 >> 1)) {
         if (!((s32)v113 <= (s32)(u32)l9)) {
          goto tail12;
         }
         Fn_nn_os(0xF4240);
        }
       }
      }
      goto tail13;
      tail12:;
      {
       Fn_nn_os_12();
      }
      tail13:;
      u32 t168 = __atomic_load_n((u32*)((u8*)v109 + 0xC), __ATOMIC_ACQUIRE);
      if (t168 != 0) {
       u32 t169 = (u32)((u32)l9 + 0x1u);
       l8 = (u64)t169;
       goto cont18;
      } else {
       u32 t170 = t168;
       u32 t171 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0xC), &t170, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       u32 t172 = (u32)((u32)l9 + 0x1u);
       if (t171 != 0) {
        l9 = (u64)t172;
        continue;
       } else {
        goto brk18;
       }
      }
     }
    }
    brk18:;
    m467 = m424;
   }
   tail11:;
   u64 v114 = At<u64>(loc20, 0x30);
   u32 v115 = At<u32>((void*)v114, 0x10);
   u32 t173 = (u32)(v115 - 0x1u);
   At<u32>((void*)v114, 0x10) = t173;
   if (v115 == 0x1u) {
    u64 v116 = At<u64>((void*)v114, 0x0);
    u64 v117 = At<u64>((void*)v116, 0x8);
    ((void (*)(u64))v117)(v114);
   } else {
    u32 t174 = (__atomic_store_n((u32*)((u8*)v114 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
   }
   u64 v118 = At<u64>(loc20, 0x28);
   if (!(v118 == 0)) {
    At<u64>(loc20, 0x58) = 0x0;
    At<u32>(loc20, 0x30) = 0x4D415449;
    u64 v119 = At<u64>((void*)v59, 0x74);
    u64 v120 = At<u64>((void*)v59, 0x7C);
    At<u64>(loc20, 0x3C) = v120;
    u64 v121 = At<u64>(loc8, 0x10);
    At<u64>(loc20, 0x34) = v119;
    u64 v122 = At<u64>((void*)v121, 0x0);
    u64 v123 = At<u64>((void*)v121, 0x8);
    At<u64>(loc20, 0x44) = v122;
    At<u64>(loc20, 0x4C) = v123;
    u64 v124 = At<u64>((void*)v118, 0x0);
    u64 v125 = At<u64>((void*)v124, 0x20);
    new ((loc20 + 0x0)) Result(((Result (*)(u64, void*))v125)(v118, (loc20 + 0x30)));
    Fn_AssetRef_C1ERKS_((loc20 + 0x10), (loc20 + 0x0));
    u32 v126 = (u32)At<u8>((void*)t138, 0x10);
    if (v126 != 0) {
     Fn_AssetRef_aSERKS_(t138, (loc20 + 0x10));
    } else {
     u64 v127 = At<u64>(loc20, 0x10);
     At<u64>(loc20, 0x10) = 0x0;
     At<u64>((void*)t138, 0x0) = v127;
     u32 v128 = (u32)At<u8>(loc20, 0x18);
     At<u8>(loc20, 0x18) = 0x0;
     At<u8>((void*)t138, 0x8) = (u8)v128;
     At<u8>((void*)t138, 0x10) = 0x1;
    }
    Fn_7100019F00((u64)(u64)(loc20 + 0x10));
    Fn_7100019F00((u64)(u64)(loc20 + 0x0));
    u32 v129 = (u32)At<u8>((void*)t138, 0x8);
    if (!(v129 != 0)) {
     u64 v130 = At<u64>((void*)t138, 0x0);
     Fn_AcquireAsset(v130);
     At<u8>((void*)t138, 0x8) = 0x1;
    }
   }
   u64 r46 = Fn_SharedHandle_D1Ev((loc20 + 0x20));
   m512 = m467;
   m504 = r46;
  }
  tail1:;
  u64 v131 = At<u64>(loc8, 0x8);
  u64 v132 = At<u64>((void*)v131, 0x0);
  u64 m746;
  if (!(v132 == 0)) {
   goto tail14;
  }
  {
   u64 v133 = At<u64>((void*)v59, 0x8C);
   if (!(v133 == 0)) {
    goto tail14;
   }
   m746 = m504;
   goto tail15;
  }
  tail14:;
  {
   u32 v134 = At<u32>((void*)v59, 0x60);
   new ((loc20 + 0x30)) Result(Fn_FindAssetSource((u64)v134));
   u64 v135 = At<u64>(loc20, 0x30);
   u64 v136 = At<u64>(loc20, 0x38);
   u32 t175 = __atomic_load_n((u32*)((u8*)v135 + 0xC), __ATOMIC_ACQUIRE);
   u32 m564;
   if (!(t175 == 0)) {
    m564 = 0x0;
    goto tail16;
   }
   {
    u32 t176 = t175;
    u32 t177 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v135 + 0xC), &t176, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (!(t177 == 0)) {
     u64 l10 = 0x0;
     for (;;) {
      u64 l11 = l10;
      for (;;) {
       u32 v137 = At<u32>((void*)v135, 0x8);
       if (v137 == 0) {
        u32 t178 = (u32)((u32)l11 >> 4);
        if (!(t178 < 0x271u)) {
         goto tail17;
        }
       } else {
        if ((s32)(u32)l11 >= (s32)(u32)((s32)v137 >> 2)) {
         if ((s32)(u32)l11 >= (s32)(u32)((s32)v137 >> 1)) {
          if (!((s32)v137 <= (s32)(u32)l11)) {
           goto tail17;
          }
          Fn_nn_os(0xF4240);
         }
        }
       }
       goto tail18;
       tail17:;
       {
        Fn_nn_os_12();
       }
       tail18:;
       u32 t179 = __atomic_load_n((u32*)((u8*)v135 + 0xC), __ATOMIC_ACQUIRE);
       if (t179 != 0) {
        u32 t180 = (u32)((u32)l11 + 0x1u);
        m564 = t180;
        goto tail16;
       } else {
        u32 t181 = t179;
        u32 t182 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v135 + 0xC), &t181, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        u32 t183 = (u32)((u32)l11 + 0x1u);
        if (t182 != 0) {
         l11 = (u64)t183;
         continue;
        } else {
         goto brk20;
        }
       }
      }
     }
     brk20:;
    }
    goto tail19;
   }
   tail16:;
   {
    u64 l12 = (u64)m564;
    for (;;) {
    cont22:;
     u64 l13 = l12;
     for (;;) {
      u32 v138 = At<u32>((void*)v135, 0x8);
      if (v138 == 0) {
       u32 t184 = (u32)((u32)l13 >> 4);
       if (!(t184 < 0x271u)) {
        goto tail20;
       }
      } else {
       if ((s32)(u32)l13 >= (s32)(u32)((s32)v138 >> 2)) {
        if ((s32)(u32)l13 >= (s32)(u32)((s32)v138 >> 1)) {
         if (!((s32)v138 <= (s32)(u32)l13)) {
          goto tail20;
         }
         Fn_nn_os(0xF4240);
        }
       }
      }
      goto tail21;
      tail20:;
      {
       Fn_nn_os_12();
      }
      tail21:;
      u32 t185 = __atomic_load_n((u32*)((u8*)v135 + 0xC), __ATOMIC_ACQUIRE);
      if (t185 != 0) {
       u32 t186 = (u32)((u32)l13 + 0x1u);
       l12 = (u64)t186;
       goto cont22;
      } else {
       u32 t187 = t185;
       u32 t188 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v135 + 0xC), &t187, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       u32 t189 = (u32)((u32)l13 + 0x1u);
       if (t188 != 0) {
        l13 = (u64)t189;
        continue;
       } else {
        goto brk22;
       }
      }
     }
    }
    brk22:;
   }
   tail19:;
   u32 v139 = At<u32>((void*)v135, 0x14);
   u64 m614;
   u64 m615;
   if ((s32)v139 < (s32)0x1u) {
    u32 t190 = (__atomic_store_n((u32*)((u8*)v135 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    u64 r52 = Fn_SharedControl_Ref(G_710182C840);
    m614 = r52;
    m615 = 0x0;
   } else {
    u32 v140 = At<u32>((void*)v135, 0x10);
    u32 t191 = (u32)(v139 + 0x1u);
    u32 t192 = (u32)(v140 + 0x1u);
    At<u32>((void*)v135, 0x10) = t192;
    At<u32>((void*)v135, 0x14) = t191;
    u32 t193 = (__atomic_store_n((u32*)((u8*)v135 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
    m614 = v135;
    m615 = v136;
   }
   u64 v141 = At<u64>(loc20, 0x30);
   At<u64>(loc20, 0x20) = m614;
   At<u64>(loc20, 0x28) = m615;
   u32 t194 = __atomic_load_n((u32*)((u8*)v141 + 0xC), __ATOMIC_ACQUIRE);
   u32 m666;
   if (!(t194 == 0)) {
    m666 = 0x0;
    goto tail22;
   }
   {
    u32 t195 = t194;
    u32 t196 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v141 + 0xC), &t195, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
    if (!(t196 == 0)) {
     u64 l14 = 0x0;
     for (;;) {
      u64 l15 = l14;
      for (;;) {
       u32 v142 = At<u32>((void*)v141, 0x8);
       if (v142 == 0) {
        u32 t197 = (u32)((u32)l15 >> 4);  // cold
        if (!(t197 < 0x271u)) {  // cold
         goto tail23;  // cold
        }
       } else {
        if ((s32)(u32)l15 >= (s32)(u32)((s32)v142 >> 2)) {
         if ((s32)(u32)l15 >= (s32)(u32)((s32)v142 >> 1)) {
          if (!((s32)v142 <= (s32)(u32)l15)) {
           goto tail23;
          }
          Fn_nn_os(0xF4240);
         }
        }
       }
       goto tail24;
       tail23:;
       {
        Fn_nn_os_12();
       }
       tail24:;
       u32 t198 = __atomic_load_n((u32*)((u8*)v141 + 0xC), __ATOMIC_ACQUIRE);
       if (t198 != 0) {
        u32 t199 = (u32)((u32)l15 + 0x1u);
        m666 = t199;
        goto tail22;
       } else {
        u32 t200 = t198;
        u32 t201 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v141 + 0xC), &t200, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        u32 t202 = (u32)((u32)l15 + 0x1u);
        if (t201 != 0) {
         l15 = (u64)t202;
         continue;
        } else {
         goto brk24;
        }
       }
      }
     }
     brk24:;
    }
    goto tail25;
   }
   tail22:;
   {
    u64 l16 = (u64)m666;
    for (;;) {
    cont26:;
     u64 l17 = l16;
     for (;;) {
      u32 v143 = At<u32>((void*)v141, 0x8);
      if (v143 == 0) {
       u32 t203 = (u32)((u32)l17 >> 4);  // warm 1
       if (!(t203 < 0x271u)) {  // warm 1
        goto tail26;  // warm 1
       }
      } else {
       if ((s32)(u32)l17 >= (s32)(u32)((s32)v143 >> 2)) {
        if ((s32)(u32)l17 >= (s32)(u32)((s32)v143 >> 1)) {
         if (!((s32)v143 <= (s32)(u32)l17)) {
          goto tail26;
         }
         Fn_nn_os(0xF4240);
        }
       }
      }
      goto tail27;
      tail26:;
      {
       Fn_nn_os_12();
      }
      tail27:;
      u32 t204 = __atomic_load_n((u32*)((u8*)v141 + 0xC), __ATOMIC_ACQUIRE);
      if (t204 != 0) {
       u32 t205 = (u32)((u32)l17 + 0x1u);
       l16 = (u64)t205;
       goto cont26;
      } else {
       u32 t206 = t204;
       u32 t207 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v141 + 0xC), &t206, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
       u32 t208 = (u32)((u32)l17 + 0x1u);
       if (t207 != 0) {
        l17 = (u64)t208;
        continue;
       } else {
        goto brk26;
       }
      }
     }
    }
    brk26:;
   }
   tail25:;
   u64 v144 = At<u64>(loc20, 0x30);
   u32 v145 = At<u32>((void*)v144, 0x10);
   u32 t209 = (u32)(v145 - 0x1u);
   At<u32>((void*)v144, 0x10) = t209;
   if (v145 == 0x1u) {
    u64 v146 = At<u64>((void*)v144, 0x0);  // warm 1
    u64 v147 = At<u64>((void*)v146, 0x8);  // warm 1
    ((void (*)(u64))v147)(v144);  // warm 1
   } else {
    u32 t210 = (__atomic_store_n((u32*)((u8*)v144 + 0xC), 0x0, __ATOMIC_RELEASE), 0u);
   }
   u64 v148 = At<u64>(loc20, 0x28);
   if (!(v148 == 0)) {
    At<u64>(loc20, 0x58) = 0x0;
    At<u32>(loc20, 0x30) = 0x4D415449;
    u64 v149 = At<u64>((void*)v131, 0x0);
    u64 v150 = At<u64>((void*)v131, 0x8);
    At<u64>(loc20, 0x3C) = v150;
    u64 v151 = At<u64>(loc8, 0x10);
    At<u64>(loc20, 0x34) = v149;
    u64 v152 = At<u64>((void*)v151, 0x0);
    u64 v153 = At<u64>((void*)v151, 0x8);
    At<u64>(loc20, 0x44) = v152;
    At<u64>(loc20, 0x4C) = v153;
    u64 v154 = At<u64>((void*)v148, 0x0);
    u64 v155 = At<u64>((void*)v154, 0x20);
    new ((loc20 + 0x0)) Result(((Result (*)(u64, void*))v155)(v148, (loc20 + 0x30)));
    Fn_AssetRef_C1ERKS_((loc20 + 0x10), (loc20 + 0x0));
    u32 v156 = (u32)At<u8>((void*)t138, 0x38);
    if (v156 != 0) {
     u64 t211 = (u64)(t138 + 0x28ull);  // warm 1
     Fn_AssetRef_aSERKS_(t211, (loc20 + 0x10));  // warm 1
    } else {
     u64 v157 = At<u64>(loc20, 0x10);
     At<u64>(loc20, 0x10) = 0x0;
     At<u64>((void*)t138, 0x28) = v157;
     u32 v158 = (u32)At<u8>(loc20, 0x18);
     At<u8>(loc20, 0x18) = 0x0;
     At<u8>((void*)t138, 0x30) = (u8)v158;
     At<u8>((void*)t138, 0x38) = 0x1;
    }
    Fn_7100019F00((u64)(u64)(loc20 + 0x10));
    Fn_7100019F00((u64)(u64)(loc20 + 0x0));
    u32 v159 = (u32)At<u8>((void*)t138, 0x30);
    if (!(v159 != 0)) {
     u64 v160 = At<u64>((void*)t138, 0x28);
     Fn_AcquireAsset(v160);
     At<u8>((void*)t138, 0x30) = 0x1;
    }
   }
   u64 r64 = Fn_SharedHandle_D1Ev((loc20 + 0x20));
   m746 = r64;
  }
  tail15:;
  u32 v161 = self->mUnkB8;
  u32 t212 = (u32)(v161 + 0x1u);
  u32 v162 = self->mUnkD8;
  u32 v163 = self->mUnkDC;
  u64 t213 = (u64)(s32)v163;
  self->mUnkB8 = t212;
  u64 t214 = (u64)(t213 + 0x1ull);
  u64 m766;
  u64 m764;
  u32 m767;
  u64 m765;
  u64 m762;
  if (t214 > (u64)(s32)v162) {
   u32 t215 = (u32)(v162 << 1);
   u32 t216 = (u32)((t215 > 0x1u) ? t215 : 0x0u + 1);
   u64 t217 = (u64)(s32)t216;
   u64 l18 = t217;
   for (;;) {
    u64 t218 = (u64)(l18 << 1);
    if (l18 < t214) {
     l18 = t218;
     continue;
    } else {
     break;
    }
   }
   u64 r65 = Fn_Init8DE878((u8*)self + 0xC0, l18);
   u32 v164 = self->mUnkD8;
   u32 v165 = self->mUnkDC;
   u64 t219 = (u64)(s32)v165;
   u64 t220 = (u64)(t219 + 0x1ull);
   u64 t221 = (u64)(s32)v164;
   m766 = t220;
   m764 = t221;
   m767 = v164;
   m765 = t219;
   m762 = r65;
  } else {
   u64 t222 = (u64)(s32)v162;
   m766 = t214;
   m764 = t222;
   m767 = v162;
   m765 = t213;
   m762 = m746;
  }
  u64 m783;
  if (m766 >= m764) {
   u64 t223 = (u64)((m766 > 0x4ull) ? m766 : 0x4ull);
   u64 m773;
   if (t223 <= m764) {
    m773 = m762;
   } else {
    u32 t224 = (u32)(m767 << 1);
    u32 t225 = (u32)(((s32)t224 > (s32)0x4u) ? t224 : 0x4u);
    u64 l19 = (u64)t225;
    for (;;) {
     u64 t226 = (u64)(l19 << 1);
     if (l19 < t223) {
      l19 = t226;
      continue;
     } else {
      break;
     }
    }
    u64 r66 = Fn_Init8DE878((u8*)self + 0xC0, l19);
    m773 = r66;
   }
   m783 = m773;
  } else {
   m783 = m762;
  }
  if (m765 != 0) {
   u64 v166 = (u64)(s32)self->mUnkDC;
   u64 m823;
   u64 m822;
   if (!((u8*)m765 != (u8*)v166)) {
    u64 v182 = self->mUnkC0;
    u64 v183 = self->mUnkD0;
    m823 = v183;
    m822 = v182;
    goto tail28;
   }
   {
    u32 t227 = (u32)(((s32)(u32)v166 < (s32)0x0u) ? (u32)v166 + 1 : (u32)v166);
    u32 t228 = (u32)((s32)t227 >> 1);
    if ((s64)m765 >= (s64)(u64)(s32)t228) {
     if (!((s64)m765 > (s64)(u64)((u64)v166 - 0x1))) {
      u64 l20 = (u64)((u64)v166 - 0x1);
      u64 l21 = (u64)(u64)(u8*)v166;
      for (;;) {
       u64 v167 = self->mUnkC0;
       u64 v168 = self->mUnkC8;
       u64 t229 = (u64)(l21 + v168);
       u64 v169 = (u64)(s32)self->mUnkD8;
       u64 t230 = (u64)(v168 + l20);
       u64 t231 = (u64)(t229 - 0x1ull);
       u64 t232 = (u64)(t230 - v169);
       u64 t233 = (u64)(t230 + 0x1ull);
       u64 t234 = (u64)(t233 - v169);
       u64 t235 = (u64)((t231 < v169) ? t231 : t232);
       u64 t236 = (u64)((t229 < v169) ? t229 : t234);
       u64 t237 = (u64)&((f32*)(v167))[t235];
       u32 v170 = At<u32>((void*)t237, 0x0);
       u64 t238 = (u64)&((f32*)(v167))[t236];
       At<u32>((void*)t238, 0x0) = v170;
       if ((s64)(u64)((u64)l21 - 0x1) > (s64)m765) {
        u64 nl20 = (u64)((u64)l20 - 0x1);
        u64 nl21 = (u64)((u64)l21 - 0x1);
        l20 = nl20;
        l21 = nl21;
        continue;
       } else {
        break;
       }
      }
     }
     u64 v171 = self->mUnkC0;
     u64 v172 = self->mUnkC8;
     u64 t239 = (u64)(v172 + m765);
     m823 = t239;
     m822 = v171;
     goto tail28;
    }
    if (!((s64)m765 < (s64)0x1ull)) {
     u64 l22 = 0x0;
     for (;;) {
      u64 v173 = self->mUnkC0;
      u64 v174 = self->mUnkC8;
      u64 t240 = (u64)(v174 + l22);
      u64 v175 = (u64)(s32)self->mUnkD8;
      u64 t241 = (u64)(l22 + v174);
      u64 t242 = (u64)(t240 - v175);
      u64 t243 = (u64)((t240 < v175) ? t240 : t242);
      u64 t244 = (u64)(t241 - 0x1ull);
      u64 t245 = (u64)(((s64)t244 < (s64)v175) ? 0x0ull : v175);
      u64 t246 = (u64)(((s64)t244 < (s64)0x0ull) ? v175 : -t245);
      u64 t247 = (u64)(t241 + t246);
      u64 t248 = (u64)&((f32*)(v173))[t247];
      u64 t249 = (u64)&((f32*)(v173))[t243];
      u32 v176 = At<u32>((void*)t249, 0x0);
      At<u32>((void*)t248, -0x4) = v176;
      if (m765 != (u64)((u64)l22 + 0x1)) {
       l22 = (u64)((u64)l22 + 0x1);
       continue;
      } else {
       break;
      }
     }
    }
    u64 v177 = self->mUnkC0;
    u64 v178 = self->mUnkC8;
    u64 t250 = (u64)(m765 + v178);
    u64 v179 = (u64)(s32)self->mUnkD8;
    u64 t251 = (u64)(t250 - 0x1ull);
    u64 t252 = (u64)(((s64)t251 < (s64)v179) ? 0x0ull : v179);
    u64 t253 = (u64)(((s64)t251 < (s64)0x0ull) ? v179 : -t252);
    u64 t254 = (u64)(t253 + t251);
    u64 t255 = (u64)&((f32*)(v177))[t254];
    At<u32>((void*)t255, 0x0) = (u32)m512;
    u64 v180 = self->mUnkC8;
    u64 v181 = (u64)(s32)self->mUnkD8;
    u64 t256 = (u64)((u64)((u64)v180 - 0x1) + v181);
    u64 t257 = (u64)((((u64)((u64)((u64)v180 - 0x1) + v181) < (u64)((u64)v180 - 0x1))) ? t256 : (u64)((u64)v180 - 0x1));
    self->mUnkC8 = t257;
    goto tail29;
   }
   tail28:;
   {
    u64 v184 = (u64)(s32)self->mUnkD8;
    u64 t258 = (u64)(m823 - v184);
    u64 m824;
    if (m823 >= v184) {
     m824 = t258;
    } else {
     m824 = m823;
    }
    u64 t259 = (u64)&((f32*)(m822))[m824];
    At<u32>((void*)t259, 0x0) = (u32)m512;
    u64 v185 = self->mUnkD0;
    u64 v186 = (u64)(s32)self->mUnkD8;
    u64 t260 = (u64)((u64)((u64)v185 + 0x1) - v186);
    u64 m825;
    if ((u64)((u64)v185 + 0x1) >= v186) {
     m825 = t260;
    } else {
     m825 = (u64)((u64)v185 + 0x1);
    }
    self->mUnkD0 = m825;
   }
   tail29:;
  } else {
   u64 v187 = self->mUnkC0;
   u64 v188 = self->mUnkC8;
   u64 v189 = (u64)(s32)self->mUnkD8;
   u64 t261 = (u64)((u64)((u64)v188 - 0x1) + v189);
   u64 t262 = (u64)((((u64)((u64)((u64)v188 - 0x1) + v189) < (u64)((u64)v188 - 0x1))) ? t261 : (u64)((u64)v188 - 0x1));
   u64 t263 = (u64)(t262 - v189);
   self->mUnkC8 = t262;
   u64 t264 = (u64)((t262 < v189) ? t262 : t263);
   u64 t265 = (u64)&((f32*)(v187))[t264];
   At<u32>((void*)t265, 0x0) = (u32)m512;
  }
  u32 v190 = self->mUnkDC;
  u32 t266 = (u32)(v190 + 0x1u);
  self->mUnkDC = t266;
  m850 = m783;
 }
 return m850;
}
