// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

void Fn_71000235F0(void*, u64, void*, u64) __asm__("Fn_71000235F0");
u64 AddScratchRecord(u64, void*) __asm__("_Z16AddScratchRecordP17ScratchRecordListPK15ScratchRecord30");
u64 IsVisible(void*, u64, void*) __asm__("_Z9IsVisiblePK10CullObjectPK12CullFrustumsPK16CullBoundsSource");

struct Obj11551FC {
    u8 mPad00[0x35];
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
    u8 mPad400[0x30];
    u32 mUnk430;  // 0x430
    u8 mPad434[0x4];
    u8 mUnk438;  // 0x438
};

u64 Init11551FC(Obj11551FC* self, u64 a1, u64 a2, u8* a3, u8* a4);

// 0x71011551FC
u64 Init11551FC(Obj11551FC* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk3D8;
    u32 v1 = self->mUnk3DD;
    u64 m38;
    if (v0 != 5 || v1 == 0) {
        m38 = (u64)self;
    } else {
        u64 r0 = IsVisible(self, At<u64>(a3, 0x28), (u8*)self + 0x158);
        u32 v3 = self->mUnk35;
        u32 t0 = (u32)(((u32)((u32)r0 & 1) != 0) ? 4 : 0);
        self->mUnk35 = (u8)((v3 & 0xFFFFFFFBu) | t0);
        u64 m10;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m10 = r0;
        } else {
            u32 v4 = self->mUnkAD;
            u8* v5 = (u8*)self->mUnk158;
            u64 t3 = (u64)((v4 == 0) ? (u64)((u8*)a4 + 0x98) : (u64)((u8*)a4 + 0x58));
            u8* r1 = (u8*)(((u64 (*)(void*))At<u64>(v5, 0x10))((u8*)self + 0x158));
            f32 v7 = At<f32>(r1, 0);
            f32 v8 = At<f32>(r1, 0x4);
            f32 v9 = At<f32>(r1, 0x8);
            f32 t4 = At<f32>(r1, 0xC) - v7;
            f32 v11 = At<f32>(r1, 0x10);
            f32 v12 = At<f32>(r1, 0x14);
            f32 t5 = v11 - v8;
            f32 t6 = v12 - v9;
            f32 t8 = ((t4 - t5) >= 0.0f) ? t5 : t4;
            f32 t10 = ((t8 - t6) >= 0.0f) ? t6 : t8;
            v4f m3;
            v4f m0;
            v4f m2;
            v4f m1;
            if (t10 < 0.0f) {
                f64 v13 = At<f64>(r1, 0);
                f64 v14 = At<f64>(r1, 0xC);
                m3 = vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0));
                m0 = vsetq_lane_f32(v9, vdupq_n_f32(0), 0);
                m2 = vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0));
                m1 = vsetq_lane_f32(v12, vdupq_n_f32(0), 0);
            } else {
                v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v12, vdupq_n_f32(0), 0), 0), t11, 0);
                f64 v15 = At<f64>(r1, 0xC);
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t11, 0);
                f64 v16 = At<f64>(r1, 0);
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
                v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t20, t20, 2), t20)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t21, t21, 2), t21)), vdup_n_f32(0));
                v4f t28 = vextq_f32(t22, t22, 2);
                v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t22)), vdup_n_f32(0));
                u64 v21 = self->mUnk180;
                u64 v22 = self->mUnk188;
                v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t33 = vmulq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))));
                v4f t34 = vmulq_f32(t14, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))));
                v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(vextq_f32(t23, t23, 2), t23)), vdup_n_f32(0));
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
            At<void*>(frame, 0) = self;
            At<f64>(frame, 0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(m3), 0);
            At<f32>(frame, 0x10) = vgetq_lane_f32(m0, 0);
            At<f64>(frame, 0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(m2), 0);
            At<f32>(frame, 0x1C) = vgetq_lane_f32(m1, 0);
            At<u8>(frame, 0x20) = 0;
            At<u64>(frame, 0x24) = 0;
            u64 r2 = AddScratchRecord(t3, frame);
            m10 = r2;
        }
        u32 v23 = self->mUnk3DF;
        u64 m32;
        if (v23 == 0) {
            m32 = m10;
        } else {
            u64 v24 = self->mUnk3E0;
            u64 r3 = ((u64 (*)(u64, u64))VtableEntry(v24, 0x20))(v24, a2);
            if (!((((u32)r3 >> 0) & 1) == 0)) {
                u64 v27 = self->mUnk3F8;
                u64 r4 = ((u64 (*)(u64, u64))VtableEntry(v27, 0x20))(v27, a2);
                if (!((((u32)r4 >> 0) & 1) == 0)) {
                    u32 v30 = self->mUnk430;
                    u32 t48 = v30 + 1;
                    u64 v31 = self->mUnk3E0;
                    At<u64>(self, 0x430) = (u64)t48 & 3;
                    u64 r5 = ((u64 (*)(u64))VtableEntry(v31, 0x28))(v31);
                    u8* t50 = (u8*)((u64)((u64)self + (At<u64>(self, 0x430) << 2)));
                    At<u32>(t50, 0x41C) = (u32)r5;
                    u64 v35 = self->mUnk3F8;
                    u64 r6 = ((u64 (*)(u64))VtableEntry(v35, 0x28))(v35);
                    u8* t51 = (u8*)((u64)((u64)self + (At<u64>(self, 0x430) << 2)));
                    At<u32>(t51, 0x40C) = (u32)r6;
                    if (At<u64>(self, 0x430) == 0) {
                        self->mUnk438 = 1;
                    }
                }
            }
            u32 v40 = At<u32>(a3, 0x68);
            u32 v41 = At<u32>(a3, 0x6C);
            u32 v42 = At<u32>(a3, 0x60);
            u32 v43 = At<u32>(a3, 0x64);
            u32 t52 = v40 - v42;
            u32 t53 = v41 - v43;
            u64 v44 = self->mUnk3E0;
            self->mUnk3F0 = t53 * t52;
            ((void (*)(u64, u64))VtableEntry(v44, 0x10))(v44, a2);
            u32 v47 = self->mUnk70;
            u64 m26 = v47 == 0 ? 0 : At<u64>((u8*)self->mUnk68, 0);
            Fn_71000235F0((u8*)self + 0x158, a2, a3, m26);
            u64 v50 = self->mUnk3E0;
            u64 r9 = ((u64 (*)(u64, u64))VtableEntry(v50, 0x18))(v50, a2);
            m32 = r9;
        }
        m38 = m32;
    }
    return m38;
}
