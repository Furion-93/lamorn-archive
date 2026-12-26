// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BE660[] __asm__("g_71013BE660") __attribute__((aligned(8)));

struct ObjE221AC {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitE221AC(ObjE221AC* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100E221AC
u32 InitE221AC(ObjE221AC* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v0, 0x30))(v0, a1, a2, frame);
    u64 v3 = self->mUnk20;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v3, 0x28))(v3, a1, (u64)(u32)a2, frame + 0x2C);
    u64 v6 = self->mUnk28;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v6, 0x28))(v6, a1, (u64)(u32)a2, frame + 0x28);
    f32 v9 = At<f32>(G_71013BE660, 0);
    v4f m2;
    f32 m3;
    f32 m1;
    for (;;) {
        u64 v10 = At<u64>(a1, 0x10);
        u32 t0 = 0x3039u + (At<u32>(v10, 0) * 0x41C64E6Du);
        u32 t1 = 0x3039u + t0 * 0x41C64E6Du;
        f32 t3 = (f32)(u32)(t0 & 0xFFFFFFFu);
        u32 t4 = 0x3039u + t1 * 0x41C64E6Du;
        u32 t5 = t1 & 0xFFFFFFFu;
        u32 t6 = t4 & 0xFFFFFFFu;
        f32 t7 = (f32)(u32)t5;
        At<u32>(v10, 0) = t4;
        f32 t8 = (f32)(u32)t6;
        f32 t9 = t3 * 3.725290298461914e-09f;
        f32 t10 = t7 * 3.725290298461914e-09f;
        f32 t11 = t9 + -0.5f;
        f32 t12 = t8 * 3.725290298461914e-09f;
        f32 t13 = t10 + -0.5f;
        f32 t14 = t12 + -0.5f;
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 1);
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t15, 1);
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t19, 2);
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t17)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vrsqrte_f32(vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t23), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vmulxq_laneq_f32(t20, t30, 0);
        f32 t32 = vgetq_lane_f32(t31, 1);
        f32 t33 = t32 * vgetq_lane_f32(t31, 1);
        f32 t34 = vgetq_lane_f32(t31, 2);
        f32 t35 = __builtin_elementwise_fma(vgetq_lane_f32(t31, 0), vgetq_lane_f32(t31, 0), t33);
        if (__builtin_elementwise_fma(t34, vgetq_lane_f32(t31, 2), t35) < v9) {
            continue;
        }
        m2 = t31;
        m3 = t32;
        m1 = t34;
        break;
    }
    f32 v12 = At<f32>(frame, 0x2C);
    f32 t37 = vgetq_lane_f32(m2, 0) * v12;
    f32 v13 = At<f32>(frame, 0);
    f32 v14 = At<f32>(frame, 0x4);
    f32 t38 = v13 + t37;
    [[gnu::nodebug]] f32 t39 = m3 * v12;
    f32 t40 = m1 * v12;
    f32 t41 = t39 + v14;
    f32 t42 = t40 + At<f32>(frame, 0x8);
    f32 v16 = At<f32>(frame, 0x28);
    At<f32>(a3, 0) = t38;
    At<f32>(a3, 0x4) = t41;
    f32 t43 = vgetq_lane_f32(m2, 0) * v16;
    f32 t44 = m3 * v16;
    At<f32>(a3, 0x8) = t42;
    f32 t45 = m1 * v16;
    At<f32>(a4, 0) = t43;
    At<f32>(a4, 0x4) = t44;
    At<f32>(a4, 0x8) = t45;
    return 1;
}
