// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 gRecordBaseVtbl[] __asm__("g_710179F3D8");
extern u8 gBoxCtrlVtbl[] __asm__("g_71017BF728");
extern u8 gBoxVtbl[] __asm__("g_71017BF7B0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC7D01C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC7D01C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC7D01C InitC7D01C(ObjC7D01C* self, u8* a1);

// 0x7100C7D01C
RetC7D01C InitC7D01C(ObjC7D01C* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    RetC7D01C ret;
    u8* v0 = At<u8*>(a1, 0x20);
    u8* v1 = (u8*)self->mUnk08;
    u8* v2 = At<u8*>(v0, 0x38);
    f32 v3 = At<f32>(v2, 0x30);
    f32 v4 = At<f32>(v1, 0x20);
    f32 v5 = At<f32>(v1, 0x24);
    f32 t0 = v4 * 0.5f;
    f32 v6 = At<f32>(v2, 0x34);
    f32 v7 = At<f32>(v2, 0x38);
    f32 t1 = v3 - v7;
    f32 t2 = v6 * t0;
    f32 v8 = G_71013BEF24;
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, v3);
    At<u64>(frame, 0x18) = 0;
    At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, v7);
    At<u64>(frame, 0x28) = 0;
    At<u64>(frame, 0) = (u64)__builtin_bit_cast(u32, v6);
    At<u64>(frame, 0x8) = 0;
    f32 t3 = (t1 >= 0.0f) ? v3 : v7;
    f32 v9 = At<f32>(v1, 0x10);
    f32 t4 = v5 * t3;
    f32 v10 = At<f32>(v1, 0x8);
    f32 v11 = At<f32>(v1, 0xC);
    f32 t5 = v11 * v8;
    f32 t6 = v10 * v8;
    f32 t7 = v9 * v8;
    u32 t8 = __builtin_bit_cast(u32, t6);
    u32 t9 = __builtin_bit_cast(u32, t7);
    u64 t10 = (u64)((u64)t8 | ((u64)t9 << 32));
    u32 t11 = __builtin_bit_cast(u32, t5);
    At<u64>(frame, 0x30) = t10;
    At<u64>(frame, 0x38) = (u64)t11;
    Floats4f r0 = QuatFromEuler(frame + 0x30);
    u64 v12 = At<u64>(frame, 0);
    u64 v13 = At<u64>(frame, 0x8);
    u8* v14 = (u8*)self->mUnk08;
    f32 t12 = t2 * r0.f2;
    f32 t13 = t2 * r0.f1;
    f32 t14 = -(t2 * r0.f2);
    f32 t15 = -(t2 * r0.f1);
    f64 v15 = At<f64>(v14, 0x14);
    u32 v16 = At<u32>(v14, 0x1C);
    f32 t16 = r0.f2 * 0.0f;
    f32 t17 = __builtin_elementwise_fma(r0.f0, 0.0f, t15);
    u32 v17 = At<u8>(v14, 0x28);
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 2);
    u32 v18 = G_71013CB294;
    u64 v19 = At<u64>(frame, 0x10);
    u64 v20 = At<u64>(frame, 0x18);
    u64 v21 = At<u64>(frame, 0x20);
    u64 v22 = At<u64>(frame, 0x28);
    f64 t19 = __builtin_bit_cast(f64, (u64)v16);
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 1);
    f32 t22 = __builtin_elementwise_fma(r0.f1, -0.0f, t12);
    f32 t23 = r0.f3 * -0.0f;
    f32 t24 = __builtin_elementwise_fma(r0.f0, -0.0f, t16);
    v4f t25 = vzip2q_f32(t20, t18);
    v4f t26 = vmulq_laneq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), 0);
    f32 t27 = __builtin_elementwise_fma(r0.f3, 0.0f, t22);
    v4f t28 = vzip1q_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
    v4f t29 = vfmaq_laneq_f32(t26, t25, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), 1);
    f32 t30 = __builtin_elementwise_fma(r0.f0, t2, t23);
    f32 t31 = __builtin_elementwise_fma(r0.f0, 0.0f, t13);
    f32 t32 = __builtin_elementwise_fma(r0.f1, -0.0f, t14);
    f32 t33 = __builtin_elementwise_fma(-(r0.f0), t2, t23);
    f32 t34 = __builtin_elementwise_fma(-t2, r0.f3, t24);
    f32 t35 = __builtin_elementwise_fma(t2, r0.f3, t24);
    f32 t36 = __builtin_elementwise_fma(r0.f1, -0.0f, t30);
    f32 t37 = __builtin_elementwise_fma(r0.f2, 0.0f, t31);
    v4f t38 = vfmaq_laneq_f32(t29, t28, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
    f32 t39 = __builtin_elementwise_fma(r0.f3, 0.0f, t32);
    f32 t40 = __builtin_elementwise_fma(r0.f1, -0.0f, t33);
    f32 t41 = __builtin_elementwise_fma(r0.f2, 0.0f, t17);
    f32 t42 = r0.f2 * t27;
    f32 t43 = r0.f1 * t27;
    f32 t44 = r0.f3 * t27;
    f32 t45 = __builtin_elementwise_fma(t34, r0.f0, t43);
    f32 t46 = __builtin_elementwise_fma(t36, r0.f0, t42);
    f32 t47 = __builtin_elementwise_fma(t37, r0.f0, t44);
    f32 t48 = __builtin_elementwise_fma(-t36, r0.f3, t45);
    f32 t49 = r0.f1 * t39;
    f32 t50 = __builtin_elementwise_fma(t35, r0.f0, t49);
    f32 t51 = r0.f3 * t39;
    f32 t52 = __builtin_elementwise_fma(-t37, r0.f1, t46);
    v4f t53 = vaddq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
    f32 t54 = __builtin_elementwise_fma(-t34, r0.f2, t47);
    f32 t55 = __builtin_elementwise_fma(r0.f2, t37, t48);
    f32 t56 = __builtin_elementwise_fma(-t40, r0.f3, t50);
    f32 t57 = __builtin_elementwise_fma(r0.f3, t34, t52);
    f32 t58 = __builtin_elementwise_fma(r0.f1, t36, t54);
    f32 t59 = vgetq_lane_f32(t53, 1);
    f32 t60 = vgetq_lane_f32(t53, 2);
    f32 t61 = t55 + vgetq_lane_f32(t53, 0);
    f32 t62 = t57 + t59;
    f32 t63 = r0.f2 * t39;
    f32 t64 = __builtin_elementwise_fma(t40, r0.f0, t63);
    f32 t65 = __builtin_elementwise_fma(t41, r0.f0, t51);
    f32 t66 = t58 + t60;
    f32 t67 = __builtin_elementwise_fma(r0.f2, t41, t56);
    f32 t68 = __builtin_elementwise_fma(-t41, r0.f1, t64);
    f32 t69 = __builtin_elementwise_fma(-t35, r0.f2, t65);
    f32 t70 = __builtin_elementwise_fma(r0.f3, t35, t68);
    f32 t71 = __builtin_elementwise_fma(r0.f1, t40, t69);
    f32 t72 = t67 + vgetq_lane_f32(t53, 0);
    f32 t73 = t70 + t59;
    f32 t74 = t71 + t60;
    u64 r1 = AllocTagged(0x58, kAllocTag, 0);
    At<void*>(r1, 0x10) = gRecordBaseVtbl;
    At<u32>(r1, 0x8) = 1;
    At<u32>(r1, 0x18) = 0xFFFFFFFF;
    At<void*>(r1, 0) = gBoxCtrlVtbl;
    u32 v23 = At<u32>(a1, 0x18);
    At<u32>(r1, 0x24) = v18;
    At<u32>(r1, 0x28) = v18;
    At<u64>(r1, 0x2C) = 0;
    At<f32>(r1, 0x34) = t61;
    At<f32>(r1, 0x38) = t62;
    At<f32>(r1, 0x3C) = t66;
    At<f32>(r1, 0x40) = t72;
    At<f32>(r1, 0x44) = t73;
    At<f32>(r1, 0x48) = t74;
    At<f32>(r1, 0x4C) = t4;
    At<u32>(r1, 0x50) = v17;
    At<u8>(r1, 0x54) = 0;
    At<u32>(r1, 0x1C) = v23;
    At<u32>(r1, 0x20) = v18;
    At<void*>(r1, 0x10) = gBoxVtbl;
    u64 v24 = (u64)Got_7101822E08;
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    ADD_REF_COUNT(v24);
    u32 m3;
    for (;;) {
        u32 t79 = __atomic_load_n(&At<u32>(v24, 0x8), __ATOMIC_ACQUIRE);
        u32 t80 = t79 - 1;
        u32 t81 = t79;
        u32 t82 = (u32)!__atomic_compare_exchange_n(&At<u32>(v24, 0x8), &t81, t80, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t82 == 0) {
            m3 = t80;
            break;
        }
    }
    if ((s32)m3 <= 0) {
        u8* v25 = At<u8*>(v24, 0);
        u64 v26 = At<u64>(v25, 0x8);
        u64 r2 = ((u64 (*)(u64))v26)(v24);
    }
    return ret;
}
