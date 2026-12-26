// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

u64 Fn_71000C1A10(void*, void*, u64, void*, void*) __asm__("Fn_71000C1A10");
u64 Fn_71000F3EBC(void*, void*) __asm__("Fn_71000F3EBC");

struct ObjC1A10;

struct Arg1_C1A10 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

struct Arg2_C1A10 {
    u8 mPad00[0x3C];
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

struct Arg3_C1A10 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Arg4_C1A10 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71000C1A10(ObjC1A10* self, Arg1_C1A10* a1, Arg2_C1A10* a2, Arg3_C1A10* a3, Arg4_C1A10* a4,
                  f32 f0) __asm__("Fn_71000C1A10");

// 0x71000C1A10
u64 Fn_71000C1A10(ObjC1A10* self, Arg1_C1A10* a1, Arg2_C1A10* a2, Arg3_C1A10* a3, Arg4_C1A10* a4, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 v0 = a2->mUnk44;
    u64 m42;
    if (v0 != 0) {
        if (v0 == 1) {
            u64 v1 = (u64)(s32)a4->mUnk00;
            u8* t0 = (u8*)((u64)((u64)a4 + (v1 << 2)));
            At<u32>(t0, 0x4) = 0;
            u32 v2 = a4->mUnk00;
            u32 t1 = (u32)(v2 + 1);
            a4->mUnk00 = t1;
        }
        m42 = (u64)self;
    } else {
        u32 v4 = a2->mUnk40;
        u64 t2 = (u64)(s32)a2->mUnk3C;
        u64 m33;
        if ((s32)(u32)t2 >= (s32)v4) {
            m33 = (u64)self;
        } else {
            u64 t3 = (u64)(t2 + (t2 << 3));
            u64 m24;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = t2;
            u64 l3 = t3 << 3;
            for (;;) {
                u64 v5 = a1->mUnk48;
                u64 v6 = a3->mUnk00;
                u64 v7 = a3->mUnk08;
                u64 v8 = a3->mUnk10;
                u64 v9 = a3->mUnk18;
                u64 t5 = v5 + l3;
                v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
                u64 v10 = At<u64>((void*)t5, 0x20);
                u64 v11 = At<u64>((void*)t5, 0x28);
                v4f t7 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 3);
                u64 v12 = At<u64>((void*)t5, 0);
                u64 v13 = At<u64>((void*)t5, 0x8);
                u64 v14 = At<u64>((void*)t5, 0x10);
                u64 v15 = At<u64>((void*)t5, 0x18);
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t7, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
                v4f t9 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
                v4f t10 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
                v4f t11 = vfmaq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2);
                v4f t12 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
                v4f t13 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
                v4f t14 = vfmaq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
                u64 v16 = a3->mUnk20;
                u64 v17 = a3->mUnk28;
                v4f t15 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
                v4f t16 = vfmaq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 1);
                v4f t17 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 3);
                v4f t18 = vaddq_f32(t8, t11);
                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
                v4f t20 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 2);
                v4f t21 = vaddq_f32(t19, t14);
                v4f t22 = vsetq_lane_f32(vgetq_lane_f32(t17, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 3);
                At<u64>(frame, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
                v4f t23 = vaddq_f32(t22, t20);
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
                u32 v18 = At<u32>((void*)t5, 0x38);
                At<u64>(frame, 0x30) = At<u64>((void*)t5, 0x30);
                At<u32>(frame, 0x38) = v18;
                u64 r0 = Fn_71000F3EBC((frame + 0), self);
                u64 m17;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    m17 = r0;
                } else {
                    u32 v20 = At<u32>((void*)t5, 0x44);
                    u64 m10;
                    if (v20 != 0) {
                        if (v20 == 1) {
                            u64 v21 = (u64)(s32)a4->mUnk00;
                            if (!((s32)(u32)v21 > (s32)0xFFu)) {
                                u8* t24 = (u8*)((u64)((u64)a4 + (v21 << 2)));
                                At<u32>(t24, 0x4) = (u32)l2;
                                u32 v22 = a4->mUnk00;
                                u32 t25 = (u32)(v22 + 1);
                                a4->mUnk00 = t25;
                            }
                        }
                        m10 = r0;
                    } else {
                        u64 r1 = Fn_71000C1A10(self, a1, t5, a3, a4);
                        m10 = r1;
                    }
                    m17 = m10;
                }
                u64 v23 = (u64)(s32)a2->mUnk40;
                if ((s64)(u64)((u8*)l2 + 0x1) < (s64)v23) {
                    l1 = m17;
                    l2 = (u64)(u8*)l2 + 0x1;
                    l3 = (u64)(u8*)l3 + 0x48;
                    continue;
                }
                m24 = m17;
                break;
            }
            m33 = m24;
        }
        m42 = m33;
    }
    return m42;
}
