// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
 f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_7101823AB8[] __asm__("g_7101823AB8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101832DE0[] __asm__("g_7101832DE0") __attribute__((aligned(8)));
Floats4f Fn_71000DC4A0(void*, void*, u64, void*) __asm__("Fn_71000DC4A0");
Floats4f Fn_7100DBA058(void*, u64, void*, void*, void*) __asm__("Fn_7100DBA058");
u64 Fn_AddScratchRecord(void*, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
Floats4f Fn_InitDC03C(void*, void*, void*) __asm__("_Z9InitDC03CP8ObjDC03CPhS1_");
u64 Fn_IsBoxVisibleMasked(void*, u64, u64, void*) __asm__("_Z18IsBoxVisibleMaskedPK10CullObjectPK12CullFrustumshPK8CullAABB");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjDBCF00 {
 u64 mUnk00;  // 0x00
 u8 mPad8[0x2D];
 u8 mUnk35;  // 0x35
 u8 mPad36[0x2];
 u64 mUnk38;  // 0x38
 u64 mUnk40;  // 0x40
 u64 mUnk48;  // 0x48
 u64 mUnk50;  // 0x50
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
 u8 mPadB0[0x38];
 u32 mUnkE8;  // 0xE8
 u8 mPadEC[0x4];
 u64 mUnkF0;  // 0xF0
 u32 mUnkF8;  // 0xF8
 u8 mPadFC[0x4];
 u64 mUnk100;  // 0x100
 u8 mPad108[0x148];
 f32 mUnk250;  // 0x250
 u8 mPad254[0x24];
 u8 mUnk278;  // 0x278
 u8 mPad279[0xF];
 u8 mUnk288;  // 0x288
 u8 mUnk289;  // 0x289
 u8 mPad28A[0xE];
 f32 mUnk298;  // 0x298
 u8 mPad29C[0xC];
 f32 mUnk2A8;  // 0x2A8
 u8 mPad2AC[0xC];
 f32 mUnk2B8;  // 0x2B8
 u8 mPad2BC[0x14];
 f32 mUnk2D0;  // 0x2D0
 u8 mPad2D4[0x3C];
 u8 mUnk310;  // 0x310
 u8 mUnk311;  // 0x311
 u8 mPad312[0x1];
 u8 mUnk313;  // 0x313
};

u64 InitDBCF00(ObjDBCF00* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100DBCF00
u64 InitDBCF00(ObjDBCF00* self, u8* a1, u8* a2, u8* a3, u8* a4) {
 alignas(16) u8 frame[0x50];
 u64 v0 = self->mUnk00;
 u64 v1 = At<u64>((void*)v0, 0xB0);
 u64 r0 = ((u64 (*)(void*))v1)(self);
 Fn_memcpy((u8*)self + 0x28C, r0, 0x30);
 f32 v2 = At<f32>(a2, 0x598);
 f32 v3 = self->mUnk298;
 f32 t0 = v2 + v3;
 f32 v4 = self->mUnk2A8;
 u32 v5 = (u32)self->mUnk88;
 self->mUnk298 = t0;
 f32 v6 = At<f32>(a2, 0x59C);
 f32 t1 = v6 + v4;
 f32 v7 = self->mUnk2B8;
 self->mUnk2A8 = t1;
 f32 v8 = At<f32>(a2, 0x5A0);
 f32 t2 = v8 + v7;
 self->mUnk2B8 = t2;
 u64 v9 = At<u64>(a3, 0x28);
 u64 r2 = Fn_IsBoxVisibleMasked(self, v9, (u64)v5, (u8*)self + 0x38);
 u32 v10 = (u32)self->mUnk35;
 u32 t3 = (u32)(((u32)((u32)r2 & 0x1u) != 0) ? 0x4u : 0x0u);
 u32 t4 = (u32)(v10 & 0xFFFFFFFBu);
 u32 t5 = (u32)(t4 | t3);
 self->mUnk35 = (u8)t5;
 u64 v11 = (u64)(s32)At<u32>(a3, 0x3B0);
 u64 t6 = (u64)((u64)((u64)self + 0x27A) + (v11 << 2));
 u64 m172;
 if ((((u32)r2 >> 0) & 1) == 0) {
  At<u8>((void*)t6, 0x0) = 0xFF;
  At<u16>((void*)t6, 0x1) = 0xFF;
  m172 = r2;
 } else {
  u32 v12 = (u32)self->mUnk90;
  u64 m167;
  if (v12 == 0) {
   m167 = r2;
  } else {
   u64 v13 = self->mUnkA8;
   u64 m162;
   if (v13 == 0) {
    m162 = r2;
   } else {
    u64 v14 = At<u64>(G_7101823AB8, 0);
    u64 m10;
    if (((v10 >> 1) & 1) != 0) {
     m10 = r2;
    } else {
     At<u8>(frame, 0x4C) = 0x0;
     At<void*>(frame, 0x30) = (u8*)self + 0x50;
     At<void*>(frame, 0x38) = (u8*)self + 0xB0;
     u64 v15 = (u64)(s32)self->mUnkE8;
     At<void*>(frame, 0x20) = (u8*)v14 + 0x10;
     At<u64>(frame, 0x28) = (u64)(u64)a1;
     u32 m9;
     u64 m7;
     if ((u32)v15 != 0) {
      u64 v16 = self->mUnkF0;  // warm 1
      u64 t7 = (u64)(v15 << 3);  // warm 1
      u64 m4;  // warm 1
      u64 l0 = v16;  // warm 1
      u64 l1 = t7;  // warm 1
      for (;;) {  // warm 1
       u64 v17 = At<u64>((void*)l0, 0x0);  // warm 1
       u64 v18 = At<u64>((void*)v17, 0x0);  // warm 1
       u64 v19 = At<u64>((void*)v18, 0x48);  // warm 1
       u64 r3 = ((u64 (*)(u64, void*, void*))v19)(v17, a1, (frame + 0x20));  // warm 1
       u64 t8 = (u64)(l1 - 0x8ull);  // warm 1
       if (l1 != 0x8ull) {  // warm 1
        u64 nl0 = (u64)((u64)l0 + 0x8);  // warm 1
        u64 nl1 = t8;  // warm 1
        l0 = nl0;  // warm 1
        l1 = nl1;  // warm 1
        continue;
       } else {
        m4 = r3;  // cold
        break;
       }
      }
      u32 v20 = (u32)self->mUnk35;  // cold
      m9 = v20;  // cold
      m7 = m4;  // cold
     } else {
      m9 = t5;
      m7 = r2;
     }
     u32 t9 = (u32)(m9 | 0x2u);
     self->mUnk35 = (u8)t9;
     m10 = m7;
    }
    At<u8>(frame, 0x4C) = 0x0;
    At<void*>(frame, 0x30) = (u8*)self + 0x50;
    At<void*>(frame, 0x38) = (u8*)self + 0xB0;
    u64 v21 = (u64)(s32)self->mUnkF8;
    At<void*>(frame, 0x20) = (u8*)v14 + 0x10;
    At<u64>(frame, 0x28) = (u64)(u64)a1;
    u64 m20;
    if ((u32)v21 != 0) {
     u64 v22 = self->mUnk100;  // cold
     u64 t10 = (u64)(v21 << 3);  // cold
     u64 m17;  // cold
     u64 l2 = m10;  // cold
     u64 l3 = v22;  // cold
     u64 l4 = t10;  // cold
     for (;;) {  // cold
      u64 v23 = At<u64>((void*)l3, 0x0);  // cold
      u64 v24 = At<u64>((void*)v23, 0x0);  // cold
      u64 v25 = At<u64>((void*)v24, 0x50);  // cold
      u64 r4 = ((u64 (*)(u64, void*, void*, void*))v25)(v23, a1, a3, (frame + 0x20));  // cold
      u64 t11 = (u64)(l4 - 0x8ull);  // cold
      if (l4 == 0x8ull) {  // cold
       m17 = r4;  // cold
       break;
      } else {
       u64 nl2 = r4;  // cold
       u64 nl3 = (u64)((u64)l3 + 0x8);  // cold
       u64 nl4 = t11;  // cold
       l2 = nl2;  // cold
       l3 = nl3;  // cold
       l4 = nl4;  // cold
       continue;
      }
     }
     m20 = m17;  // cold
    } else {
     m20 = m10;
    }
    u32 v26 = (u32)self->mUnk90;
    void* m29;
    if (v26 == 0) {
     m29 = a4;
    } else {
     u64 v27 = self->mUnkA8;
     void* m27;
     if (v27 == 0) {
      m27 = a4;
     } else {
      u64 v28 = At<u64>((void*)v27, 0x50);
      u32 v29 = (u32)At<u8>((void*)v28, 0x9);
      void* m24;
      void* m25;
      void* m23;
      if (((v29 >> 1) & 1) != 0) {
       u32 v30 = At<u32>(a4, 0x8);  // cold
       u32 t12 = (u32)(v30 | 0x4u);  // cold
       At<u32>(a4, 0x8) = t12;  // cold
       if (!(((v29 >> 2) & 1) == 0)) {  // cold
        m24 = a4;  // cold
        goto tail0;  // cold
       }
       m23 = a4;  // cold
      } else {
       if (((v29 >> 2) & 1) != 0) {
        m24 = a4;  // cold
        goto tail0;  // cold
       }
       m23 = a4;
      }
      m25 = m23;
      goto tail1;
      tail0:;
      {
       u32 v31 = At<u32>((void*)m24, 0x8);
       u32 t13 = (u32)(v31 | 0x2u);
       At<u32>((void*)m24, 0x8) = t13;
       m25 = m24;
      }
      tail1:;
      m27 = m25;
     }
     m29 = m27;
    }
    u32 v32 = (u32)At<u16>(self, 0x2BC);
    u64 m157;
    if ((u32)(v32 & 0x108u) == 0) {
     goto tail2;
    }
    {
     f32 v33 = self->mUnk2D0;
     if (!(!(v33 > 0.0f))) {
      goto tail2;
     }
     m157 = m20;
     goto tail3;
    }
    tail2:;
    {
     Floats4f r5 = Fn_InitDC03C(self, a3, m29);
     u64 xj5_0 = JUNK_X(0);
     u32 v34 = (u32)self->mUnk313;
     f32 m33;
     f32 m34;
     f32 m35;
     f32 m32;
     u64 m36;
     if (((v34 >> 3) & 1) != 0) {
      At<u8>((void*)t6, 0x0) = 0x0;  // cold
      At<u16>((void*)t6, 0x1) = 0x0;  // cold
      m33 = r5.f1;  // cold
      m34 = r5.f2;  // cold
      m35 = r5.f3;  // cold
      m32 = r5.f0;  // cold
      m36 = xj5_0;  // cold
     } else {
      u32 v35 = (u32)self->mUnk310;
      u64 v36 = At<u64>(a3, 0x3C8);
      At<u64>(frame, 0x20) = v36;
      if (v35 != 0xFFu) {
       u64 t14 = (u64)(v36 >> 56);  // cold
       At<u8>(frame, 0x26) = (u8)v35;  // cold
       u32 t15 = (u32)((u32)t14 | 0x1u);  // cold
       At<u8>(frame, 0x27) = (u8)t15;  // cold
      }
      u32 v37 = (u32)self->mUnk311;
      At<u8>(frame, 0x25) = (u8)v37;
      Floats4f r6 = Fn_7100DBA058((u8*)self + 0x50, t6, (frame + 0x20), (u8*)a3 + 0x3BC, (u8*)self + 0x38);
      u64 xj6_0 = JUNK_X(0);
      m33 = r6.f1;
      m34 = r6.f2;
      m35 = r6.f3;
      m32 = r6.f0;
      m36 = xj6_0;
     }
     u32 v38 = At<u32>(self, 0x2BC);
     f32 m139;
     u64 m151;
     if (((v38 >> 8) & 1) != 0) {
      m139 = m33;
      goto tail4;
     }
     {
      f32 m39;
      f32 m38;
      u64 m133;
      if (((v38 >> 3) & 1) == 0) {
       m39 = m33;
       m38 = m32;
       goto tail5;
      } else {
       f32 v39 = self->mUnk2D0;
       if (v39 < 1.0f) {
        m139 = 1.0f;
        goto tail4;
       } else {
        m39 = 1.0f;
        m38 = v39;
        goto tail5;
       }
      }
      tail5:;
      {
       u32 v40 = (u32)self->mUnk90;
       u64 m124;
       if (v40 == 0) {
        goto tail8;  // cold
       }
       {
        u64 v41 = self->mUnkA8;
        f32 m98;
        f32 m99;
        f32 m100;
        u64 m108;
        if (v41 == 0) {
         goto tail8;  // cold
        }
        {
         u32 v42 = (u32)At<u8>((void*)t6, 0x0);
         u64 v43 = At<u64>((void*)v41, 0x18);
         u64 t16 = (u64)(v43 + (u64)(u64)(u32)v42 * (u64)(u64)(u32)0x60u);
         u64 v44 = At<u64>((void*)t16, 0x28);
         u32 m41;
         if (v44 != 0) {
          m41 = 0x1;
         } else {
          u32 v45 = (u32)At<u8>((void*)t6, 0x1);
          u64 t17 = (u64)(v43 + (u64)(u64)(u32)v45 * (u64)(u64)(u32)0x60u);
          u64 v46 = At<u64>((void*)t17, 0x28);
          u32 t18 = (u32)((v46 != 0x0ull) ? 1 : 0);
          m41 = t18;
         }
         u32 v47 = (u32)self->mUnk88;
         u64 t19 = (u64)(v43 + (u64)(u64)(u32)v42 * (u64)(u64)(u32)0x60u);
         u64 v48 = At<u64>((void*)t19, 0x18);
         u64 m93;
         if (v48 != 0) {
          goto tail10;
         }
         {
          u32 v49 = (u32)At<u8>((void*)t6, 0x1);
          u64 t20 = (u64)(v43 + (u64)(u64)(u32)v49 * (u64)(u64)(u32)0x60u);
          u64 v50 = At<u64>((void*)t20, 0x18);
          u64 m46;
          if (!(v50 == 0)) {
           goto tail10;
          }
          {
           if (((v47 >> 3) & 1) != 0) {
            m98 = m39;  // cold
            m99 = m34;  // cold
            m100 = m35;  // cold
            goto tail9;  // cold
           }
           if (!(m41 == 0)) {
            goto tail11;
           }
           m46 = m36;
           goto tail12;
          }
          tail11:;
          {
           u32 v51 = (u32)self->mUnk278;
           u32 v52 = (u32)At<u8>((void*)m29, 0xC4);
           At<u8>(frame, 0x40) = 0x0;
           At<u32>(frame, 0x48) = 0x0;
           At<u8>((void*)m29, 0xC4) = (u8)v51;
           f32 v53 = self->mUnk250;
           u64 v54 = self->mUnk48;
           u64 v55 = self->mUnk38;
           u64 v56 = self->mUnk40;
           At<f32>(frame, 0x44) = v53;
           At<void*>(frame, 0x20) = self;
           At<u64>(frame, 0x28) = v55;
           At<u64>(frame, 0x30) = v56;
           At<u64>(frame, 0x38) = v54;
           u64 r7 = Fn_AddScratchRecord((u8*)m29 + 0x98, (frame + 0x20));
           At<u8>((void*)m29, 0xC4) = (u8)v52;
           m46 = r7;
          }
          tail12:;
          m93 = m46;
          goto tail13;
         }
         tail10:;
         {
          if (((v47 >> 3) & 1) != 0) {
           Floats4f r8 = Fn_71000DC4A0(self, a3, t6, m29);
           m98 = r8.f1;
           m99 = r8.f2;
           m100 = r8.f3;
           goto tail9;
          }
          if (!(((v47 >> 5) & 1) != 0)) {
           u64 v57 = self->mUnk50;
           u64 v58 = At<u64>((void*)v57, 0x10);
           u64 r9 = ((u64 (*)(void*, f32, f32))v58)((u8*)self + 0x50, m38, m39);
           f32 v59 = At<f32>((void*)r9, 0x0);
           f32 v60 = At<f32>((void*)r9, 0x4);
           f32 v61 = At<f32>((void*)r9, 0x8);
           f32 v62 = At<f32>((void*)r9, 0xC);
           f32 t21 = v62 - v59;
           f32 v63 = At<f32>((void*)r9, 0x10);
           f32 v64 = At<f32>((void*)r9, 0x14);
           f32 t22 = v63 - v60;
           f32 t23 = v64 - v61;
           f32 t24 = t21 - t22;
           f32 t25 = (t24 >= 0.0f) ? t22 : t21;
           f32 t26 = t25 - t23;
           f32 t27 = (t26 >= 0.0f) ? t23 : t25;
           v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
           v4f m53;
           if (t27 < 0.0f) {
            u64 v65 = At<u64>((void*)r9, 0x0);  // cold
            u64 v66 = At<u64>((void*)r9, 0x8);  // cold
            At<u64>(frame, 0x0) = v65;  // cold
            At<u64>(frame, 0x8) = v66;  // cold
            u32 v67 = At<u32>((void*)r9, 0x10);  // cold
            At<u32>(frame, 0x10) = v67;  // cold
            m53 = vsetq_lane_f32(v64, vdupq_n_f32(0), 0);  // cold
           } else {
            u64 v68 = self->mUnk68;
            u64 v69 = self->mUnk70;
            u64 v70 = self->mUnk78;
            u64 v71 = self->mUnk80;
            v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v61, vdupq_n_f32(0), 0), 0), t28, 0);
            v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v64, vdupq_n_f32(0), 0), 0), t28, 0);
            f64 v72 = At<f64>((void*)r9, 0x0);
            v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v72, vdupq_n_f64(0), 0))), 1));
            f64 v73 = At<f64>((void*)r9, 0xC);
            v4f t32 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t30), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0))), 1));
            u64 v74 = self->mUnk58;
            u64 v75 = self->mUnk60;
            v4f t33 = vmulq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
            v4f t34 = vmulq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))));
            v4f t35 = vmulq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))));
            v4f t36 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), t32);
            v4f t37 = vmulq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
            v4f t38 = vmulq_f32(t32, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))));
            v4f t39 = vminq_f32(t34, t36);
            v4f t40 = vmaxq_f32(t34, t36);
            v4f t41 = vminq_f32(t33, t37);
            v4f t42 = vmaxq_f32(t33, t37);
            v4f t43 = vminq_f32(t35, t38);
            v4f t44 = vmaxq_f32(t35, t38);
            v4f t45 = vextq_f32(t39, t39, 2);
            v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t39)), vdup_n_f32(0));
            v4f t47 = vextq_f32(t40, t40, 2);
            v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t40)), vdup_n_f32(0));
            v4f t49 = vextq_f32(t41, t41, 2);
            v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t41)), vdup_n_f32(0));
            v4f t51 = vextq_f32(t42, t42, 2);
            v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t42)), vdup_n_f32(0));
            v4f t54 = vextq_f32(t43, t43, 2);
            v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t54, t43)), vdup_n_f32(0));
            v4f t57 = vextq_f32(t44, t44, 2);
            v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t57, t44)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vzip1_f32(vget_low_f32(t52), vget_low_f32(t58)), vdup_n_f32(0));
            v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t64 = vcombine_f32(vzip1_f32(vget_low_f32(t60), vget_low_f32(t55)), vdup_n_f32(0));
            At<f32>(frame, 0x8) = vgetq_lane_f32(t61, 0);
            At<f64>(frame, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t62), 0);
            At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t64), 0);
            m53 = t63;
           }
           u64 v76 = At<u64>(a1, 0x178);
           u64 v77 = (u64)(s32)At<u32>((void*)v76, 0x1E8);
           if (!((u32)v77 == 0)) {
            f64 v78 = At<f64>(frame, 0xC);
            u64 t65 = (u64)(v77 << 3);
            u64 v79 = At<u64>(frame, 0x0);
            u64 v80 = At<u64>(frame, 0x8);
            u64 v81 = At<u64>((void*)v76, 0x1F0);
            v4f t66 = vsetq_lane_f32(vgetq_lane_f32(m53, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t67 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t66), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0))), 1));
            u64 l5 = v81;
            u64 l6 = t65;
            for (;;) {
             u64 v82 = At<u64>((void*)l5, 0x0);
             f32 v83 = At<f32>((void*)v82, 0x78);
             f32 v84 = At<f32>((void*)v82, 0x7C);
             f32 v85 = At<f32>((void*)v82, 0x80);
             f32 t68 = -(v84);
             f32 t69 = -(v83);
             f32 t70 = -(v85);
             v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
             v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t28, 0);
             v4f t73 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t72), 0), vreinterpretq_u64_f32(t71), 1));
             v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v85, vdupq_n_f32(0), 0), 0), t28, 0);
             f64 v86 = At<f64>((void*)v82, 0x78);
             v4f t75 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t74), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v86, vdupq_n_f64(0), 0))), 1));
             u64 v87 = At<u64>((void*)v82, 0x48);
             u64 v88 = At<u64>((void*)v82, 0x50);
             v4f t76 = vmulq_f32(t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))));
             v4f t77 = vmulq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))));
             v4f t78 = vminq_f32(t76, t77);
             v4f t79 = vmaxq_f32(t76, t77);
             v4f t80 = vextq_f32(t78, t78, 2);
             v4f t81 = vextq_f32(t79, t79, 2);
             v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t80, t78)), vdup_n_f32(0));
             u64 v89 = At<u64>((void*)v82, 0x58);
             u64 v90 = At<u64>((void*)v82, 0x60);
             v4f t83 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
             v4f t84 = vmulq_f32(t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
             v4f t85 = vmulq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v89), vcreate_u64(v90))));
             v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
             v4f t87 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
             v4f t88 = vminq_f32(t84, t85);
             v4f t89 = vmaxq_f32(t84, t85);
             v4f t90 = vextq_f32(t88, t88, 2);
             v4f t91 = vcombine_f32(vget_low_f32(vaddq_f32(t90, t88)), vdup_n_f32(0));
             u64 v91 = At<u64>((void*)v82, 0x68);
             u64 v92 = At<u64>((void*)v82, 0x70);
             v4f t92 = vcombine_f32(vpadd_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
             v4f t93 = vmulq_f32(t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))));
             v4f t94 = vcombine_f32(vzip1_f32(vget_low_f32(t87), vget_low_f32(t92)), vdup_n_f32(0));
             v4f t95 = vmulq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v91), vcreate_u64(v92))));
             v4f t96 = vextq_f32(t89, t89, 2);
             v4f t97 = vcombine_f32(vget_low_f32(vaddq_f32(t96, t89)), vdup_n_f32(0));
             v4f t98 = vminq_f32(t93, t95);
             v4f t99 = vmaxq_f32(t93, t95);
             v4f t100 = vcombine_f32(vpadd_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
             At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t94), 0);
             v4f t101 = vextq_f32(t98, t98, 2);
             v4f t102 = vcombine_f32(vget_low_f32(vaddq_f32(t101, t98)), vdup_n_f32(0));
             v4f t103 = vextq_f32(t99, t99, 2);
             v4f t104 = vcombine_f32(vzip1_f32(vget_low_f32(t86), vget_low_f32(t100)), vdup_n_f32(0));
             v4f t105 = vcombine_f32(vget_low_f32(vaddq_f32(t103, t99)), vdup_n_f32(0));
             At<f64>(frame, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0);
             v4f t106 = vcombine_f32(vpadd_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
             v4f t107 = vcombine_f32(vpadd_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
             At<f32>(frame, 0x28) = vgetq_lane_f32(t106, 0);
             u32 t108 = __builtin_bit_cast(u32, vgetq_lane_f32(t107, 0));
             f64 t109 = __builtin_bit_cast(f64, (u64)t108);
             v4f t110 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t109, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t104), 1));
             v4f t111 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v79), vcreate_u64(v80))), t110));
             u64 v93 = At<u64>(frame, 0x20);
             u64 v94 = At<u64>(frame, 0x28);
             v4f t112 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), t67));
             v4f t113 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t111), vreinterpretq_u32_f32(t112)));
             v4f t114 = vsetq_lane_f32(0.0f, t113, 3);
             v4f t115 = vextq_f32(t114, t114, 2);
             v4f t116 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t115), vreinterpretq_u32_f32(t113)))), vdup_n_f32(0));
             v4f t117 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t116)), vget_low_u32(vreinterpretq_u32_f32(t116))), vdup_n_u32(0)));
             u32 t118 = __builtin_bit_cast(u32, vgetq_lane_f32(t117, 0));
             if (t118 == 0) {
              u32 v95 = (u32)self->mUnk289;  // cold
              if (v95 == 0) {  // cold
               u32 v96 = (u32)At<u16>(G_7101832DE0, 0);  // cold
               u32 v97 = (u32)At<u8>(G_7101832DE0, 0x2);  // cold
               At<u16>(self, 0x286) = (u16)v96;  // cold
               self->mUnk288 = (u8)v97;  // cold
               self->mUnk289 = 0x1;  // cold
               break;
              } else {
               u32 v98 = (u32)At<u8>(self, 0x286);  // cold
               u32 v99 = (u32)At<u8>(G_7101832DE0, 0);  // cold
               u32 v100 = (u32)At<u8>(G_7101832DE0, 0x1);  // cold
               u32 v101 = (u32)At<u8>(G_7101832DE0, 0x2);  // cold
               u32 t119 = (u32)(v99 | v98);  // cold
               u32 v102 = (u32)At<u8>(self, 0x287);  // cold
               u32 t120 = (u32)(v100 | v102);  // cold
               u32 v103 = (u32)self->mUnk288;  // cold
               u32 t121 = (u32)(v101 | v103);  // cold
               self->mUnk288 = (u8)t121;  // cold
               u32 t122 = (u32)(t119 | (t120 << 8));  // cold
               At<u16>(self, 0x286) = (u16)t122;  // cold
               break;
              }
             } else {
              u64 t123 = (u64)(l6 - 0x8ull);
              if (l6 != 0x8ull) {
               u64 nl5 = (u64)((u64)l5 + 0x8);
               u64 nl6 = t123;
               l5 = nl5;
               l6 = nl6;
               continue;
              } else {
               break;
              }
             }
            }
           }
          }
          Floats4f r10 = Fn_71000DC4A0(self, a3, t6, m29);
          u64 xj10_0 = JUNK_X(0);
          u64 m86;
          if (((m41 >> 0) & 1) == 0) {
           m86 = xj10_0;
          } else {
           u32 v104 = (u32)self->mUnk278;
           u32 v105 = (u32)At<u8>((void*)m29, 0xC4);
           At<u8>(frame, 0x40) = 0x0;
           At<u32>(frame, 0x48) = 0x0;
           At<u8>((void*)m29, 0xC4) = (u8)v104;
           f32 v106 = self->mUnk250;
           u64 v107 = self->mUnk48;
           u64 v108 = self->mUnk38;
           u64 v109 = self->mUnk40;
           At<f32>(frame, 0x44) = v106;
           At<void*>(frame, 0x20) = self;
           At<u64>(frame, 0x28) = v108;
           At<u64>(frame, 0x30) = v109;
           At<u64>(frame, 0x38) = v107;
           u64 r11 = Fn_AddScratchRecord((u8*)m29 + 0x98, (frame + 0x20));
           At<u8>((void*)m29, 0xC4) = (u8)v105;
           m86 = r11;
          }
          m93 = m86;
         }
         tail13:;
         m108 = m93;
         goto tail14;
        }
        tail9:;
        {
         f32 v110 = self->mUnk250;
         u64 v111 = self->mUnk38;
         u64 v112 = self->mUnk40;
         At<u8>(frame, 0x40) = 0x0;
         u64 v113 = self->mUnk48;
         At<u32>(frame, 0x48) = 0x0;
         At<f32>(frame, 0x44) = v110;
         At<void*>(frame, 0x20) = self;
         At<u64>(frame, 0x28) = v111;
         At<u64>(frame, 0x30) = v112;
         At<u64>(frame, 0x38) = v113;
         u64 r12 = Fn_AddScratchRecord((u8*)m29 + 0x118, (frame + 0x20));
         m108 = r12;
        }
        tail14:;
        m124 = m108;
        goto tail15;
       }
       tail8:;
       {
        u32 v114 = (u32)self->mUnk88;
        u64 m118;
        if (((v114 >> 3) & 1) == 0) {
         m118 = m36;
        } else {
         f32 v115 = self->mUnk250;
         u64 v116 = self->mUnk38;
         u64 v117 = self->mUnk40;
         At<u8>(frame, 0x40) = 0x0;
         u64 v118 = self->mUnk48;
         At<u32>(frame, 0x48) = 0x0;
         At<f32>(frame, 0x44) = v115;
         At<void*>(frame, 0x20) = self;
         At<u64>(frame, 0x28) = v116;
         At<u64>(frame, 0x30) = v117;
         At<u64>(frame, 0x38) = v118;
         u64 r13 = Fn_AddScratchRecord((u8*)m29 + 0x118, (frame + 0x20));
         m118 = r13;
        }
        m124 = m118;
       }
       tail15:;
       m133 = m124;
      }
      m151 = m133;
      goto tail16;
     }
     tail4:;
     {
      u32 v119 = (u32)self->mUnk88;
      u64 m144;
      if (((v119 >> 3) & 1) != 0) {
       f32 v120 = self->mUnk250;  // cold
       u64 v121 = self->mUnk38;  // cold
       u64 v122 = self->mUnk40;  // cold
       At<u8>(frame, 0x40) = 0x0;  // cold
       u64 v123 = self->mUnk48;  // cold
       At<u32>(frame, 0x48) = 0x0;  // cold
       At<f32>(frame, 0x44) = v120;  // cold
       At<void*>(frame, 0x20) = self;  // cold
       At<u64>(frame, 0x28) = v121;  // cold
       At<u64>(frame, 0x30) = v122;  // cold
       At<u64>(frame, 0x38) = v123;  // cold
       u64 r14 = Fn_AddScratchRecord((u8*)m29 + 0x118, (frame + 0x20));  // cold
       m144 = r14;  // cold
      } else {
       u32 v124 = (u32)self->mUnk278;
       u32 v125 = (u32)At<u8>((void*)m29, 0xC4);
       At<u8>(frame, 0x40) = 0x0;
       At<u32>(frame, 0x48) = 0x0;
       At<u8>((void*)m29, 0xC4) = (u8)v124;
       f32 v126 = self->mUnk250;
       u64 v127 = self->mUnk48;
       u64 v128 = self->mUnk38;
       u64 v129 = self->mUnk40;
       At<f32>(frame, 0x44) = v126;
       At<void*>(frame, 0x20) = self;
       At<u64>(frame, 0x28) = v128;
       At<u64>(frame, 0x30) = v129;
       At<u64>(frame, 0x38) = v127;
       u64 r15 = Fn_AddScratchRecord((u8*)m29 + 0x98, (frame + 0x20));
       At<u8>((void*)m29, 0xC4) = (u8)v125;
       m144 = r15;
      }
      m151 = m144;
     }
     tail16:;
     m157 = m151;
    }
    tail3:;
    m162 = m157;
   }
   m167 = m162;
  }
  m172 = m167;
 }
 return m172;
}
