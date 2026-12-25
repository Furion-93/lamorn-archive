// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern ENGINE_API u8 G_7101783300[] __asm__("g_7101783300");
extern ENGINE_API u8 G_7101832DE0[] __asm__("g_7101832DE0");
extern ENGINE_API u8 G_71018F7E98[] __asm__("g_71018F7E98");
extern u8 G_71018F8428[] __asm__("g_71018F8428");
u64 Fn_71000D1040(void*, void*) __asm__("Fn_71000D1040");
Pair2 Fn_71000D2378(void*) __asm__("Fn_71000D2378");
u64 Fn_AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
void Fn_InitD1838(void*, void*, void*) __asm__("_Z9InitD1838P8ObjD1838PhS1_");
u64 Fn_InitD1C0C(void*, u64, void*, u64, u64) __asm__("_Z9InitD1C0CP8ObjD1C0Cmmmm");
u64 Fn_IsVisible(void*, u64, void*) __asm__("_Z9IsVisiblePK10CullObjectPK12CullFrustumsPK16CullBoundsSource");
u64 Fn_SelectModelLod(void*, u64, void*, void*, void*) __asm__("_Z14SelectModelLodP11LodInstanceP8LodStatePK11LodSettingsPK7LodVec3PK9LodBounds");
Result Fn_TransformedBoxB55FC4_GetBox(void*) __asm__("_ZN20TransformedBoxB55FC46GetBoxEv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCFF78 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x28];
 u16 mUnk30;  // 0x30
 u8 mPad32[0x3];
 u8 mUnk35;  // 0x35
 u8 mPad36[0x2];
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u8 mPad50[0x8];
 u64 mUnk58;  // 0x58
 u64 mUnk60;  // 0x60
 u64 mUnk68;  // 0x68
 u64 mUnk70;  // 0x70
 u64 mUnk78;  // 0x78
 u64 mUnk80;  // 0x80
 u8 mUnk88;  // 0x88
 u8 mPad89[0x7];
 u8 mUnk90;  // 0x90
 u8 mPad91[0x17];
 u64 mUnkA8;  // 0xA8
 u8 mPadB0[0x80];
 u64 mUnk130;  // 0x130
 u8 mPad138[0x50];
 u32 mUnk188;  // 0x188
 u8 mPad18C[0x4];
 u64 mUnk190;  // 0x190
 u32 mUnk198;  // 0x198
 u8 mPad19C[0x4];
 u64 mUnk1A0;  // 0x1A0
 u8 mPad1A8[0x38];
 u64 mUnk1E0;  // 0x1E0
 u8 mPad1E8[0x2A];
 u8 mUnk212;  // 0x212
 u8 mPad213[0x19];
 f32 mUnk22C;  // 0x22C
 u8 mPad230[0x138];
 f32 mUnk368;  // 0x368
 u8 mPad36C[0x26];
 u8 mUnk392;  // 0x392
 u8 mUnk393;  // 0x393
 u8 mPad394[0xC];
 f32 mUnk3A0;  // 0x3A0
 u8 mPad3A4[0xC];
 f32 mUnk3B0;  // 0x3B0
 u8 mPad3B4[0xC];
 f32 mUnk3C0;  // 0x3C0
 u8 mPad3C4[0x1D];
 u8 mUnk3E1;  // 0x3E1
 u8 mUnk3E2;  // 0x3E2
 u8 mUnk3E3;  // 0x3E3
 u8 mPad3E4[0x1];
 u8 mUnk3E5;  // 0x3E5
 u8 mPad3E6[0x26];
 u8 mUnk40C;  // 0x40C
 u8 mPad40D[0x23];
 u8 mUnk430;  // 0x430
 u8 mPad431[0x1C7];
 u32 mUnk5F8;  // 0x5F8
 u8 mPad5FC[0x4];
 u64 mUnk600;  // 0x600
 u8 mPad608[0x48];
 u8 mUnk650;  // 0x650
};

u64 InitCFF78(ObjCFF78* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71000CFF78
u64 InitCFF78(ObjCFF78* self, u8* a1, u8* a2, u8* a3, u8* a4) {
 alignas(16) u8 frame[0x50];
 u32 v0 = self->mUnk5F8;
 void* m4;
 if ((u32)(v0 + 0x1u) != 0) {
  u64 v1 = At<u64>(a1, 0x1A0);
  if (!(v1 == 0)) {
   u32 v2 = At<u32>((void*)v1, 0x1C);
   if (!(v2 == (v0 >> 28))) {
    self->mUnk600 = 0x0;
    self->mUnk5F8 = 0xFFFFFFFF;
   }
  }
  m4 = a1;
 } else {
  m4 = a1;
 }
 u32 v3 = (u32)self->mUnk40C;
 if (((v3 >> 0) & 1) != 0) {
  u32 v4 = (u32)self->mUnk35;
  u32 t0 = (u32)(v4 & 0x4u);
  u32 v5 = (u32)self->mUnk650;
  u32 t1 = (u32)(t0 | v5);
  u32 t2 = (u32)((t1 != 0x0u) ? 1 : 0);
  if (!(((v4 >> 0) & 1) == 0)) {
   if (!(t2 == 0)) {
    u32 v6 = (u32)self->mUnk30;
    if (!(v6 == 0x3u)) {
     u32 m12;
     if (((v3 >> 2) & 1) == 0) {
      m12 = 0x0;
     } else {
      u32 v7 = (u32)self->mUnk430;
      u32 m9;
      if ((u64)v7 == 0xFFull) {
       m9 = 0x0;
      } else {
       u32 v8 = (u32)At<u8>(G_71018F8428, 0);
       u32 m6;
       if (v8 == 0) {
        m6 = 0x0;
       } else {
        u64 t3 = (u64)((u64)(u64)G_71018F7E98 + (u64)v7);
        u32 v9 = (u32)At<u8>((void*)t3, 0x550);
        u32 t4 = (u32)(v9 << 1);
        u32 t5 = (u32)(t4 + 0x2u);
        m6 = t5;
       }
       m9 = m6;
      }
      m12 = m9;
     }
     u32 v10 = (u32)self->mUnk393;
     At<u8>(self, 0x390) = (u8)m12;
     At<u8>(self, 0x391) = (u8)m12;
     self->mUnk392 = 0xFE;
     if (!(v10 != 0)) {
      self->mUnk393 = 0x1;
     }
    }
   }
  }
 }
 u64 v11 = self->mUnk00;
 u64 v12 = At<u64>((void*)v11, 0xB0);
 u64 r0 = ((u64 (*)(void*))v12)(self);
 Fn_memcpy((u8*)self + 0x394, r0, 0x30);
 f32 v13 = At<f32>(a2, 0x598);
 f32 v14 = self->mUnk3A0;
 f32 t6 = v13 + v14;
 f32 v15 = self->mUnk3B0;
 self->mUnk3A0 = t6;
 f32 v16 = At<f32>(a2, 0x59C);
 f32 t7 = v16 + v15;
 f32 v17 = self->mUnk3C0;
 self->mUnk3B0 = t7;
 f32 v18 = At<f32>(a2, 0x5A0);
 f32 t8 = v18 + v17;
 self->mUnk3C0 = t8;
 u64 v19 = At<u64>(a3, 0x28);
 u64 r2 = Fn_IsVisible(self, v19, (u8*)self + 0x50);
 u32 v20 = (u32)self->mUnk35;
 u32 t9 = (u32)(((u32)((u32)r2 & 0x1u) != 0) ? 0x4u : 0x0u);
 u32 t10 = (u32)(v20 & 0xFFFFFFFBu);
 u32 t11 = (u32)(t10 | t9);
 self->mUnk35 = (u8)t11;
 u64 v21 = (u64)(s32)At<u32>(a3, 0x3B0);
 u64 t12 = (u64)((u64)((u64)self + 0x3D0) + (v21 << 2));
 u64 m190;
 if ((((u32)r2 >> 0) & 1) == 0) {
  At<u8>((void*)t12, 0x2) = 0x0;
  At<u16>((void*)t12, 0x0) = 0xFFFF;
  m190 = r2;
 } else {
  u32 v22 = (u32)self->mUnk90;
  u64 m185;
  if (v22 == 0) {
   m185 = r2;
  } else {
   u64 v23 = self->mUnkA8;
   u64 m180;
   if (v23 == 0) {
    m180 = r2;
   } else {
    u64 m54;
    if (((v20 >> 1) & 1) != 0) {
     m54 = r2;
    } else {
     u32 t13 = (u32)(t11 | 0x2u);
     At<u8>(frame, 0x2C) = 0x0;
     self->mUnk35 = (u8)t13;
     At<void*>(frame, 0x10) = (u8*)self + 0x50;
     At<void*>(frame, 0x18) = (u8*)self + 0x150;
     u64 v24 = (u64)(s32)self->mUnk188;
     At<void*>(frame, 0x0) = (G_7101783300 + 0x10);
     At<void*>(frame, 0x8) = m4;
     if ((u32)v24 != 0) {
      u64 v25 = self->mUnk190;
      u64 t14 = (u64)(v24 << 3);
      u64 l0 = v25;
      u64 l1 = t14;
      for (;;) {
       u64 v26 = At<u64>((void*)l0, 0x0);
       u64 v27 = At<u64>((void*)v26, 0x0);
       u64 v28 = At<u64>((void*)v27, 0x48);
       ((void (*)(u64, void*, void*))v28)(v26, m4, (frame + 0x0));
       u64 t15 = (u64)(l1 - 0x8ull);
       if (l1 == 0x8ull) {
        break;
       } else {
        u64 nl0 = (u64)((u64)l0 + 0x8);
        u64 nl1 = t15;
        l0 = nl0;
        l1 = nl1;
        continue;
       }
      }
     }
     u64 r4 = Fn_71000D1040((u8*)self + 0x50, a2);
     u64 v29 = self->mUnk1E0;
     u64 m51;
     if (v29 != 0) {
      u64 m43;
      u64 l2 = v29;
      for (;;) {
       u64 v30 = At<u64>((void*)l2, 0x18);
       u64 v31 = At<u64>((void*)l2, 0x20);
       u64 v32 = At<u64>((void*)l2, 0x28);
       u64 t16 = (u64)(v30 + (u64)((s64)v32 >> 1));
       u64 m38;
       if ((((u32)v32 >> 0) & 1) == 0) {
        m38 = v31;
       } else {
        u64 v33 = At<u64>((void*)t16, 0x0);
        u64 t17 = (u64)((u8*)v33) + v31;
        u64 v34 = At<u64>((void*)t17, 0x0);
        m38 = v34;
       }
       u64 v35 = At<u64>((void*)l2, 0x10);
       u64 r5 = ((u64 (*)(u64, void*, void*))m38)(t16, a2, (u8*)self + 0x50);
       if (v35 == 0) {
        m43 = r5;
        break;
       } else {
        l2 = v35;
        continue;
       }
      }
      m51 = m43;
     } else {
      m51 = r4;
     }
     m54 = m51;
    }
    At<u8>(frame, 0x2C) = 0x0;
    At<void*>(frame, 0x10) = (u8*)self + 0x50;
    At<void*>(frame, 0x18) = (u8*)self + 0x150;
    u64 v36 = (u64)(s32)self->mUnk198;
    At<void*>(frame, 0x0) = (G_7101783300 + 0x10);
    At<void*>(frame, 0x8) = m4;
    u64 m64;
    if ((u32)v36 != 0) {
     u64 v37 = self->mUnk1A0;
     u64 t18 = (u64)(v36 << 3);
     u64 m61;
     u64 l3 = m54;
     u64 l4 = v37;
     u64 l5 = t18;
     for (;;) {
      u64 v38 = At<u64>((void*)l4, 0x0);
      u64 v39 = At<u64>((void*)v38, 0x0);
      u64 v40 = At<u64>((void*)v39, 0x50);
      u64 r6 = ((u64 (*)(u64, void*, void*, void*))v40)(v38, m4, a3, (frame + 0x0));
      u64 t19 = (u64)(l5 - 0x8ull);
      if (l5 == 0x8ull) {
       m61 = r6;
       break;
      } else {
       u64 nl3 = r6;
       u64 nl4 = (u64)((u64)l4 + 0x8);
       u64 nl5 = t19;
       l3 = nl3;
       l4 = nl4;
       l5 = nl5;
       continue;
      }
     }
     m64 = m61;
    } else {
     m64 = m54;
    }
    u32 v41 = (u32)self->mUnk90;
    void* m72;
    if (v41 == 0) {
     m72 = a4;
    } else {
     u64 v42 = self->mUnkA8;
     void* m70;
     if (v42 == 0) {
      m70 = a4;
     } else {
      u64 v43 = At<u64>((void*)v42, 0x50);
      u32 v44 = (u32)At<u8>((void*)v43, 0x9);
      void* m68;
      if (((v44 >> 1) & 1) != 0) {
       u32 v45 = At<u32>(a4, 0x8);
       u32 t20 = (u32)(v45 | 0x4u);
       At<u32>(a4, 0x8) = t20;
       m68 = a4;
      } else {
       m68 = a4;
      }
      if (((v44 >> 2) & 1) != 0) {
       u32 v46 = At<u32>((void*)m68, 0x8);
       u32 t21 = (u32)(v46 | 0x2u);
       At<u32>((void*)m68, 0x8) = t21;
      }
      m70 = m68;
     }
     m72 = m70;
    }
    u32 v47 = (u32)At<u16>(self, 0x218);
    u64 m175;
    if ((u32)(v47 & 0x108u) == 0) {
     goto tail0;
    }
    {
     f32 v48 = self->mUnk22C;
     if (!(!(v48 > 0.0f))) {
      goto tail0;
     }
     m175 = m64;
     goto tail1;
    }
    tail0:;
    {
     Fn_InitD1838(self, a3, m72);
     u64 v49 = self->mUnk00;
     u64 v50 = At<u64>((void*)v49, 0xC0);
     u64 r8 = ((u64 (*)(void*))v50)(self);
     u64 m79;
     if ((((u32)r8 >> 0) & 1) != 0) {
      At<u16>((void*)t12, 0x0) = 0x0;
      At<u8>((void*)t12, 0x2) = 0x0;
      m79 = r8;
     } else {
      u32 v51 = (u32)self->mUnk3E2;
      u64 v52 = At<u64>(a3, 0x3D0);
      At<u64>(frame, 0x0) = v52;
      if (!(v51 == 0xFFu)) {
       u64 t22 = (u64)(v52 >> 56);
       At<u8>(frame, 0x6) = (u8)v51;
       u32 t23 = (u32)((u32)t22 | 0x1u);
       At<u8>(frame, 0x7) = (u8)t23;
      }
      u32 v53 = (u32)self->mUnk3E3;
      At<u8>(frame, 0x5) = (u8)v53;
      u64 r9 = Fn_SelectModelLod((u8*)self + 0x50, t12, (frame + 0x0), (u8*)a3 + 0x3BC, (u8*)self + 0x38);
      m79 = r9;
     }
     u32 v54 = At<u32>(self, 0x218);
     u64 m169;
     if (((v54 >> 8) & 1) != 0) {
      goto tail2;
     }
     {
      u64 m151;
      if (((v54 >> 3) & 1) == 0) {
       goto tail3;
      } else {
       f32 v55 = self->mUnk22C;
       if (v55 < 1.0f) {
        goto tail2;
       } else {
        goto tail3;
       }
      }
      tail3:;
      {
       u32 v56 = (u32)self->mUnk90;
       u64 m142;
       if (v56 == 0) {
        m142 = m79;
       } else {
        u64 v57 = self->mUnkA8;
        u64 m133;
        if (v57 == 0) {
         m133 = m79;
        } else {
         u32 v58 = (u32)At<u8>((void*)t12, 0x0);
         u64 v59 = At<u64>((void*)v57, 0x18);
         u64 t24 = (u64)(v59 + (u64)(u64)(u32)v58 * (u64)(u64)(u32)0x60u);
         u64 v60 = At<u64>((void*)t24, 0x28);
         u32 m84;
         if (v60 != 0) {
          m84 = 0x1;
         } else {
          u32 v61 = (u32)At<u8>((void*)t12, 0x1);
          u64 t25 = (u64)(v59 + (u64)(u64)(u32)v61 * (u64)(u64)(u32)0x60u);
          u64 v62 = At<u64>((void*)t25, 0x28);
          u32 t26 = (u32)((v62 != 0x0ull) ? 1 : 0);
          m84 = t26;
         }
         u64 t27 = (u64)(v59 + (u64)(u64)(u32)v58 * (u64)(u64)(u32)0x60u);
         u64 v63 = At<u64>((void*)t27, 0x18);
         u64 m125;
         if (v63 != 0) {
          goto tail6;
         }
         {
          u32 v64 = (u32)At<u8>((void*)t12, 0x1);
          u64 t28 = (u64)(v59 + (u64)(u64)(u32)v64 * (u64)(u64)(u32)0x60u);
          u64 v65 = At<u64>((void*)t28, 0x18);
          if (!(v65 == 0)) {
           goto tail6;
          }
          if (!(m84 == 0)) {
           goto tail2;
          }
          m125 = m79;
          goto tail8;
         }
         tail6:;
         {
          u32 v66 = (u32)self->mUnk88;
          if (!(((v66 >> 5) & 1) != 0)) {
           u64 v67 = self->mUnk130;
           if (v67 == 0) {
            new ((frame + 0x0)) Result(Fn_TransformedBoxB55FC4_GetBox((u8*)self + 0x50));
           } else {
            u32 v68 = (u32)self->mUnk212;
            if (v68 != 0) {
             u32 v69 = At<u32>(self, 0x140);
             u64 t29 = (u64)((u64)v69 | 0x3F80000000000000ull);
             f64 v70 = At<f64>(self, 0x138);
             f64 v71 = At<f64>(self, 0x144);
             u64 v72 = self->mUnk68;
             u64 v73 = self->mUnk70;
             u64 v74 = self->mUnk78;
             u64 v75 = self->mUnk80;
             f64 t30 = __builtin_bit_cast(f64, t29);
             u32 v76 = At<u32>(self, 0x14C);
             u64 t31 = (u64)((u64)v76 | 0x3F80000000000000ull);
             v4f t32 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t30, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0))), 1));
             f64 t33 = __builtin_bit_cast(f64, t31);
             v4f t34 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0))), 1));
             u64 v77 = self->mUnk58;
             u64 v78 = self->mUnk60;
             v4f t35 = vmulq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))));
             v4f t36 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), t32);
             v4f t37 = vmulq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
             v4f t38 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v77), vcreate_u64(v78))), t34);
             v4f t39 = vmulq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))));
             v4f t40 = vmulq_f32(t34, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
             v4f t41 = vminq_f32(t36, t38);
             v4f t42 = vmaxq_f32(t36, t38);
             v4f t43 = vminq_f32(t35, t39);
             v4f t44 = vmaxq_f32(t35, t39);
             v4f t45 = vminq_f32(t37, t40);
             v4f t46 = vmaxq_f32(t37, t40);
             v4f t47 = vextq_f32(t41, t41, 2);
             v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t41)), vdup_n_f32(0));
             v4f t49 = vextq_f32(t42, t42, 2);
             v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t42)), vdup_n_f32(0));
             v4f t51 = vextq_f32(t43, t43, 2);
             v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
             v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t43)), vdup_n_f32(0));
             v4f t54 = vextq_f32(t44, t44, 2);
             v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
             v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t54, t44)), vdup_n_f32(0));
             v4f t57 = vextq_f32(t45, t45, 2);
             v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
             v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t57, t45)), vdup_n_f32(0));
             v4f t60 = vextq_f32(t46, t46, 2);
             v4f t61 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
             v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t46)), vdup_n_f32(0));
             v4f t63 = vcombine_f32(vzip1_f32(vget_low_f32(t52), vget_low_f32(t58)), vdup_n_f32(0));
             v4f t64 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
             v4f t65 = vcombine_f32(vzip1_f32(vget_low_f32(t55), vget_low_f32(t61)), vdup_n_f32(0));
             At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
             At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t65), 0);
             v4f t66 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
             At<f32>(frame, 0x8) = vgetq_lane_f32(t64, 0);
             At<f32>(frame, 0x14) = vgetq_lane_f32(t66, 0);
            } else {
             u64 v79 = At<u64>(self, 0x138);
             u64 v80 = At<u64>(self, 0x140);
             u64 v81 = At<u64>(self, 0x148);
             At<u64>(frame, 0x0) = v79;
             At<u64>(frame, 0x8) = v80;
             At<u64>(frame, 0x10) = v81;
            }
           }
           u64 v82 = At<u64>((void*)m4, 0x178);
           u64 v83 = (u64)(s32)At<u32>((void*)v82, 0x1E8);
           if (!((u32)v83 == 0)) {
            u32 v84 = At<u32>(frame, 0x14);
            u64 t67 = (u64)(v83 << 3);
            v4f t68 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v85 = At<f64>(frame, 0xC);
            u64 v86 = At<u64>((void*)v82, 0x1F0);
            f64 t69 = __builtin_bit_cast(f64, (u64)v84);
            v4f t70 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v85, vdupq_n_f64(0), 0))), 1));
            u64 v87 = At<u64>(frame, 0x0);
            u64 v88 = At<u64>(frame, 0x8);
            u64 l6 = t67;
            u64 l7 = v86;
            for (;;) {
             u64 v89 = At<u64>((void*)l7, 0x0);
             f32 v90 = At<f32>((void*)v89, 0x78);
             f32 v91 = At<f32>((void*)v89, 0x7C);
             f32 v92 = At<f32>((void*)v89, 0x80);
             f32 t71 = -(v91);
             f32 t72 = -(v90);
             f32 t73 = -(v92);
             v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 1);
             v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t68, 0);
             v4f t76 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t75), 0), vreinterpretq_u64_f32(t74), 1));
             v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v92, vdupq_n_f32(0), 0), 0), t68, 0);
             f64 v93 = At<f64>((void*)v89, 0x78);
             v4f t78 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t77), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v93, vdupq_n_f64(0), 0))), 1));
             u64 v94 = At<u64>((void*)v89, 0x48);
             u64 v95 = At<u64>((void*)v89, 0x50);
             v4f t79 = vmulq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))));
             v4f t80 = vmulq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))));
             v4f t81 = vminq_f32(t79, t80);
             v4f t82 = vmaxq_f32(t79, t80);
             v4f t83 = vextq_f32(t81, t81, 2);
             v4f t84 = vextq_f32(t82, t82, 2);
             v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t83, t81)), vdup_n_f32(0));
             u64 v96 = At<u64>((void*)v89, 0x58);
             u64 v97 = At<u64>((void*)v89, 0x60);
             v4f t86 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t82)), vdup_n_f32(0));
             v4f t87 = vmulq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))));
             v4f t88 = vmulq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))));
             v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t86), vget_low_f32(t86)), vdup_n_f32(0));
             v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
             v4f t91 = vminq_f32(t87, t88);
             v4f t92 = vmaxq_f32(t87, t88);
             v4f t93 = vextq_f32(t91, t91, 2);
             v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t93, t91)), vdup_n_f32(0));
             u64 v98 = At<u64>((void*)v89, 0x68);
             u64 v99 = At<u64>((void*)v89, 0x70);
             v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
             v4f t96 = vmulq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))));
             v4f t97 = vcombine_f32(vzip1_f32(vget_low_f32(t90), vget_low_f32(t95)), vdup_n_f32(0));
             v4f t98 = vmulq_f32(t78, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v98), vcreate_u64(v99))));
             v4f t99 = vextq_f32(t92, t92, 2);
             v4f t100 = vcombine_f32(vget_low_f32(vaddq_f32(t99, t92)), vdup_n_f32(0));
             v4f t101 = vminq_f32(t96, t98);
             v4f t102 = vmaxq_f32(t96, t98);
             v4f t103 = vcombine_f32(vpadd_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
             At<f64>(frame, 0x30) = vgetq_lane_f64(vreinterpretq_f64_f32(t97), 0);
             v4f t104 = vextq_f32(t101, t101, 2);
             v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t104, t101)), vdup_n_f32(0));
             v4f t106 = vextq_f32(t102, t102, 2);
             v4f t107 = vcombine_f32(vzip1_f32(vget_low_f32(t89), vget_low_f32(t103)), vdup_n_f32(0));
             v4f t108 = vcombine_f32(vget_low_f32(vaddq_f32(t106, t102)), vdup_n_f32(0));
             At<f64>(frame, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t107), 0);
             v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
             v4f t110 = vcombine_f32(vpadd_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
             At<f32>(frame, 0x38) = vgetq_lane_f32(t109, 0);
             u32 t111 = __builtin_bit_cast(u32, vgetq_lane_f32(t110, 0));
             f64 t112 = __builtin_bit_cast(f64, (u64)t111);
             v4f t113 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t112, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t107), 1));
             v4f t114 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), t113));
             u64 v100 = At<u64>(frame, 0x30);
             u64 v101 = At<u64>(frame, 0x38);
             v4f t115 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t70));
             v4f t116 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t114), vreinterpretq_u32_f32(t115)));
             v4f t117 = vsetq_lane_f32(0.0f, t116, 3);
             v4f t118 = vextq_f32(t117, t117, 2);
             v4f t119 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t118), vreinterpretq_u32_f32(t116)))), vdup_n_f32(0));
             v4f t120 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t119)), vget_low_u32(vreinterpretq_u32_f32(t119))), vdup_n_u32(0)));
             u32 t121 = __builtin_bit_cast(u32, vgetq_lane_f32(t120, 0));
             if (t121 == 0) {
              u32 v102 = (u32)self->mUnk393;
              if (v102 == 0) {
               u32 v103 = (u32)At<u16>(G_7101832DE0, 0);
               u32 v104 = (u32)At<u8>(G_7101832DE0, 0x2);
               self->mUnk392 = (u8)v104;
               At<u16>(self, 0x390) = (u16)v103;
               self->mUnk393 = 0x1;
               break;
              } else {
               u32 v105 = (u32)At<u8>(self, 0x390);
               u32 v106 = (u32)At<u8>(G_7101832DE0, 0);
               u32 v107 = (u32)At<u8>(G_7101832DE0, 0x1);
               u32 v108 = (u32)At<u8>(G_7101832DE0, 0x2);
               u32 t122 = (u32)(v106 | v105);
               u32 v109 = (u32)At<u8>(self, 0x391);
               u32 t123 = (u32)(v107 | v109);
               u32 v110 = (u32)self->mUnk392;
               u32 t124 = (u32)(v108 | v110);
               self->mUnk392 = (u8)t124;
               u32 t125 = (u32)(t122 | (t123 << 8));
               At<u16>(self, 0x390) = (u16)t125;
               break;
              }
             } else {
              u64 t126 = (u64)(l6 - 0x8ull);
              if (l6 != 0x8ull) {
               u64 nl6 = t126;
               u64 nl7 = (u64)((u64)l7 + 0x8);
               l6 = nl6;
               l7 = nl7;
               continue;
              } else {
               break;
              }
             }
            }
           }
          }
          u32 v111 = (u32)At<u8>(a3, 0x428);
          u64 m118;
          if (v111 == 0) {
           goto tail9;
          }
          {
           u32 v112 = (u32)self->mUnk3E5;
           if (!(((v112 >> 3) & 1) != 0)) {
            goto tail9;
           }
           u32 v113 = (u32)At<u8>((void*)t12, 0x2);
           if (v113 != 0) {
            goto tail9;
           }
           u32 v114 = (u32)self->mUnk90;
           if (v114 == 0) {
            goto tail9;
           }
           u64 v115 = self->mUnkA8;
           if (v115 == 0) {
            goto tail9;
           }
           Pair2 p11 = Fn_71000D2378(self);
           u64 r11 = p11.x;
           u64 y11 = p11.y;
           u32 v116 = (u32)At<u8>((void*)t12, 0x1);
           u64 r12 = Fn_InitD1C0C(self, y11, (u8*)m72 + 0x158, v115, (u64)v116);
           if (!(((m84 >> 0) & 1) == 0)) {
            goto tail2;
           }
           m118 = r12;
           goto tail14;
          }
          tail9:;
          {
           u64 v117 = self->mUnk38;
           u64 v118 = self->mUnk40;
           At<u8>(frame, 0x20) = 0x0;
           At<u64>(frame, 0x24) = 0x0;
           At<void*>(frame, 0x0) = self;
           At<u64>(frame, 0x8) = v117;
           u64 v119 = self->mUnk48;
           At<u64>(frame, 0x10) = v118;
           At<u64>(frame, 0x18) = v119;
           u64 r13 = Fn_AddScratchRecord((u8*)m72 + 0x58, (frame + 0x0));
           if (!(((m84 >> 0) & 1) == 0)) {
            goto tail2;
           }
           m118 = r13;
          }
          tail14:;
          m125 = m118;
         }
         tail8:;
         m133 = m125;
        }
        m142 = m133;
       }
       m151 = m142;
      }
      m169 = m151;
      goto tail15;
     }
     tail2:;
     {
      u32 v120 = (u32)self->mUnk3E1;
      u32 v121 = (u32)At<u8>((void*)m72, 0xC4);
      At<u8>(frame, 0x20) = 0x0;
      At<u32>(frame, 0x28) = 0x0;
      At<u8>((void*)m72, 0xC4) = (u8)v120;
      f32 v122 = self->mUnk368;
      u64 v123 = self->mUnk48;
      u64 v124 = self->mUnk38;
      u64 v125 = self->mUnk40;
      At<f32>(frame, 0x24) = v122;
      At<void*>(frame, 0x0) = self;
      At<u64>(frame, 0x8) = v124;
      At<u64>(frame, 0x10) = v125;
      At<u64>(frame, 0x18) = v123;
      u64 r14 = Fn_AddScratchRecord((u8*)m72 + 0x98, (frame + 0x0));
      At<u8>((void*)m72, 0xC4) = (u8)v121;
      m169 = r14;
     }
     tail15:;
     m175 = m169;
    }
    tail1:;
    m180 = m175;
   }
   m185 = m180;
  }
  m190 = m185;
 }
 self->mUnk650 = 0x0;
 return m190;
}
