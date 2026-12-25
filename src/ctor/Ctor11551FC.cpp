// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000235F0(void*, u64, void*, u64) __asm__("Fn_71000235F0");
u64 Fn_AddScratchRecord(u64, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
u64 Fn_IsVisible(void*, u64, void*) __asm__("_Z9IsVisiblePK10CullObjectPK12CullFrustumsPK16CullBoundsSource");

struct Obj11551FC {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x32];
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
    u8 mPad71[0x3C];
    u8 mUnkAD;  // 0xAD
    u8 mPadAE[0xAA];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u64 mUnk180;  // 0x180
    u64 mUnk188;  // 0x188
    u8 mPad190[0x248];
    u32 mUnk3D8;  // 0x3D8
    u8 mPad3DC[0x1];
    u8 mUnk3DD;  // 0x3DD
    u8 mPad3DE[0x1];
    u8 mUnk3DF;  // 0x3DF
    u64 mUnk3E0;  // 0x3E0
    u8 mPad3E8[0x8];
    u32 mUnk3F0;  // 0x3F0
    u8 mPad3F4[0x4];
    u64 mUnk3F8;  // 0x3F8
    u8 mPad400[0x38];
    u8 mUnk438;  // 0x438
};

u64 Init11551FC(Obj11551FC* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x71011551FC
u64 Init11551FC(Obj11551FC* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk3D8;
    u32 v1 = (u32)self->mUnk3DD;
    u64 m38;
    if ((v0 == 0x5u) ? v1 == 0x0u : 1) {
        m38 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>(a3, 0x28);
        u64 r0 = Fn_IsVisible(self, v2, (u8*)self + 0x158);
        u32 v3 = (u32)self->mUnk35;
        u32 t0 = (u32)(((u32)((u32)r0 & 0x1u) != 0) ? 0x4u : 0x0u);
        u32 t1 = (u32)(v3 & 0xFFFFFFFBu);
        u32 t2 = (u32)(t1 | t0);
        self->mUnk35 = (u8)t2;
        u64 m10;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m10 = r0;
        } else {
            u32 v4 = (u32)self->mUnkAD;
            u64 v5 = self->mUnk158;
            u64 t3 = (u64)((v4 == 0x0u) ? (u64)(u64)((u8*)a4 + 0x98) : (u64)(u64)((u8*)a4 + 0x58));
            u64 v6 = At<u64>((void*)v5, 0x10);
            u64 r1 = ((u64 (*)(void*))v6)((u8*)self + 0x158);
            f32 v7 = At<f32>((void*)r1, 0x0);
            f32 v8 = At<f32>((void*)r1, 0x4);
            f32 v9 = At<f32>((void*)r1, 0x8);
            f32 v10 = At<f32>((void*)r1, 0xC);
            f32 t4 = v10 - v7;
            f32 v11 = At<f32>((void*)r1, 0x10);
            f32 v12 = At<f32>((void*)r1, 0x14);
            f32 t5 = v11 - v8;
            f32 t6 = v12 - v9;
            f32 t7 = t4 - t5;
            f32 t8 = (t7 >= 0.0f) ? t5 : t4;
            f32 t9 = t8 - t6;
            f32 t10 = (t9 >= 0.0f) ? t6 : t8;
            v4f m3;
            v4f m0;
            v4f m2;
            v4f m1;
            if (t10 < 0.0f) {
                f64 v13 = At<f64>((void*)r1, 0x0);
                f64 v14 = At<f64>((void*)r1, 0xC);
                m3 = vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0));
                m0 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);
                m2 = vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0));
                m1 = vsetq_lane_f32(v12, vdupq_n_f32(0), 0);
            } else {
                v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v12, vdupq_n_f32(0), 0), 0), t11, 0);
                f64 v15 = At<f64>((void*)r1, 0xC);
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t11, 0);
                f64 v16 = At<f64>((void*)r1, 0x0);
                v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
                v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0))), 1));
                u64 v17 = self->mUnk160;
                u64 v18 = self->mUnk168;
                u64 v19 = self->mUnk170;
                u64 v20 = self->mUnk178;
                v4f t16 = vmulq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
                v4f t17 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t14);
                v4f t18 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))));
                v4f t19 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
                v4f t20 = vminq_f32(t18, t17);
                v4f t21 = vmaxq_f32(t18, t17);
                v4f t22 = vminq_f32(t19, t16);
                v4f t23 = vmaxq_f32(t19, t16);
                v4f t24 = vextq_f32(t20, t20, 2);
                v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t20)), vdup_n_f32(0));
                v4f t26 = vextq_f32(t21, t21, 2);
                v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t21)), vdup_n_f32(0));
                v4f t28 = vextq_f32(t22, t22, 2);
                v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t22)), vdup_n_f32(0));
                u64 v21 = self->mUnk180;
                u64 v22 = self->mUnk188;
                v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t33 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))));
                v4f t34 = vmulq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))));
                v4f t35 = vextq_f32(t23, t23, 2);
                v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t23)), vdup_n_f32(0));
                v4f t37 = vminq_f32(t33, t34);
                v4f t38 = vmaxq_f32(t33, t34);
                v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t40 = vextq_f32(t37, t37, 2);
                v4f t41 = vextq_f32(t38, t38, 2);
                v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t37)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vget_low_f32(vaddq_f32(t41, t38)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vzip1_f32(vget_low_f32(t29), vget_low_f32(t32)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vzip1_f32(vget_low_f32(t31), vget_low_f32(t39)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                m3 = t44;
                m0 = t46;
                m2 = t45;
                m1 = t47;
            }
            At<void*>(frame, 0x0) = self;
            At<f64>(frame, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(m3), 0);
            At<f32>(frame, 0x10) = vgetq_lane_f32(m0, 0);
            At<f64>(frame, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(m2), 0);
            At<f32>(frame, 0x1C) = vgetq_lane_f32(m1, 0);
            At<u8>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x24) = 0x0;
            u64 r2 = Fn_AddScratchRecord(t3, (frame + 0x0));
            m10 = r2;
        }
        u32 v23 = (u32)self->mUnk3DF;
        u64 m32;
        if (v23 == 0) {
            m32 = m10;
        } else {
            u64 v24 = self->mUnk3E0;
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x20);
            u64 r3 = ((u64 (*)(u64, u64))v26)(v24, a2);
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                u64 v27 = self->mUnk3F8;
                u64 v28 = At<u64>((void*)v27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x20);
                u64 r4 = ((u64 (*)(u64, u64))v29)(v27, a2);
                if (!((((u32)r4 >> 0) & 1) == 0)) {
                    u32 v30 = At<u32>(self, 0x430);
                    u32 t48 = (u32)(v30 + 0x1u);
                    u64 v31 = self->mUnk3E0;
                    u64 t49 = (u64)((u64)t48 & 0x3ull);
                    At<u64>(self, 0x430) = t49;
                    u64 v32 = At<u64>((void*)v31, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x28);
                    u64 r5 = ((u64 (*)(u64))v33)(v31);
                    u64 v34 = At<u64>(self, 0x430);
                    u64 t50 = (u64)((u64)(u64)self + (v34 << 2));
                    At<u32>((void*)t50, 0x41C) = (u32)r5;
                    u64 v35 = self->mUnk3F8;
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x28);
                    u64 r6 = ((u64 (*)(u64))v37)(v35);
                    u64 v38 = At<u64>(self, 0x430);
                    u64 t51 = (u64)((u64)(u64)self + (v38 << 2));
                    At<u32>((void*)t51, 0x40C) = (u32)r6;
                    u64 v39 = At<u64>(self, 0x430);
                    if (!(v39 != 0)) {
                        self->mUnk438 = 0x1;
                    }
                }
            }
            u32 v40 = At<u32>(a3, 0x68);
            u32 v41 = At<u32>(a3, 0x6C);
            u32 v42 = At<u32>(a3, 0x60);
            u32 v43 = At<u32>(a3, 0x64);
            u32 t52 = (u32)(v40 - v42);
            u32 t53 = (u32)(v41 - v43);
            u64 v44 = self->mUnk3E0;
            u32 t54 = (u32)(t53 * t52);
            self->mUnk3F0 = t54;
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            ((void (*)(u64, u64))v46)(v44, a2);
            u32 v47 = (u32)self->mUnk70;
            u64 m26;
            if (v47 == 0) {
                m26 = 0x0;
            } else {
                u64 v48 = self->mUnk68;
                u64 v49 = At<u64>((void*)v48, 0x0);
                m26 = v49;
            }
            Fn_71000235F0((u8*)self + 0x158, a2, a3, m26);
            u64 v50 = self->mUnk3E0;
            u64 v51 = At<u64>((void*)v50, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x18);
            u64 r9 = ((u64 (*)(u64, u64))v52)(v50, a2);
            m32 = r9;
        }
        m38 = m32;
    }
    return m38;
}
