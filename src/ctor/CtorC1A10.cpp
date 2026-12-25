// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000C1A10(void*, void*, u64, void*, void*) __asm__("Fn_71000C1A10");
u64 Fn_71000F3EBC(void*, void*) __asm__("Fn_71000F3EBC");

struct ObjC1A10 {
    u8 mData[1];
};

u64 Fn_71000C1A10(ObjC1A10* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) __asm__("Fn_71000C1A10");

// 0x71000C1A10
u64 Fn_71000C1A10(ObjC1A10* self, u8* a1, u8* a2, u8* a3, u8* a4, f32 f0) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a2, 0x44);
    u64 m42;
    if (v0 != 0) {
        if (!(v0 != 0x1u)) {
            u64 v1 = (u64)(s32)At<u32>(a4, 0x0);
            u64 t0 = (u64)((u64)(u64)a4 + (v1 << 2));
            At<u32>((void*)t0, 0x4) = 0x0;
            u32 v2 = At<u32>(a4, 0x0);
            u32 t1 = (u32)(v2 + 0x1u);
            At<u32>(a4, 0x0) = t1;
        }
        m42 = (u64)(u64)self;
    } else {
        u32 v3 = At<u32>(a2, 0x3C);
        u32 v4 = At<u32>(a2, 0x40);
        u64 t2 = (u64)(s32)v3;
        u64 m33;
        if ((s32)(u32)t2 >= (s32)v4) {
            m33 = (u64)(u64)self;
        } else {
            u64 t3 = (u64)(t2 + (t2 << 3));
            u64 t4 = (u64)(t3 << 3);
            u64 m24;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t2;
            u64 l3 = t4;
            for (;;) {
                u64 v5 = At<u64>(a1, 0x48);
                u64 v6 = At<u64>(a3, 0x0);
                u64 v7 = At<u64>(a3, 0x8);
                u64 v8 = At<u64>(a3, 0x10);
                u64 v9 = At<u64>(a3, 0x18);
                u64 t5 = (u64)(v5 + l3);
                v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
                u64 v10 = At<u64>((void*)t5, 0x20);
                u64 v11 = At<u64>((void*)t5, 0x28);
                v4f t7 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 3);
                u64 v12 = At<u64>((void*)t5, 0x0);
                u64 v13 = At<u64>((void*)t5, 0x8);
                u64 v14 = At<u64>((void*)t5, 0x10);
                u64 v15 = At<u64>((void*)t5, 0x18);
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t7, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t9 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
                v4f t10 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
                v4f t11 = vfmaq_laneq_f32(t10, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2);
                v4f t12 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
                v4f t13 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
                v4f t14 = vfmaq_laneq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
                u64 v16 = At<u64>(a3, 0x20);
                u64 v17 = At<u64>(a3, 0x28);
                v4f t15 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 0);
                v4f t16 = vfmaq_laneq_f32(t15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 1);
                v4f t17 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 3);
                v4f t18 = vaddq_f32(t8, t11);
                v4f t19 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                v4f t20 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), 2);
                v4f t21 = vaddq_f32(t19, t14);
                v4f t22 = vsetq_lane_f32(vgetq_lane_f32(t17, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0);
                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t21), 1);
                v4f t23 = vaddq_f32(t22, t20);
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
                u32 v18 = At<u32>((void*)t5, 0x38);
                u64 v19 = At<u64>((void*)t5, 0x30);
                At<u64>(frame, 0x30) = v19;
                At<u32>(frame, 0x38) = v18;
                u64 r0 = Fn_71000F3EBC((frame + 0x0), self);
                u64 m17;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    m17 = r0;
                } else {
                    u32 v20 = At<u32>((void*)t5, 0x44);
                    u64 m10;
                    if (v20 != 0) {
                        if (!(v20 != 0x1u)) {
                            u64 v21 = (u64)(s32)At<u32>(a4, 0x0);
                            if (!((s32)(u32)v21 > (s32)0xFFu)) {
                                u64 t24 = (u64)((u64)(u64)a4 + (v21 << 2));
                                At<u32>((void*)t24, 0x4) = (u32)l2;
                                u32 v22 = At<u32>(a4, 0x0);
                                u32 t25 = (u32)(v22 + 0x1u);
                                At<u32>(a4, 0x0) = t25;
                            }
                        }
                        m10 = r0;
                    } else {
                        u64 r1 = Fn_71000C1A10(self, a1, t5, a3, a4);
                        m10 = r1;
                    }
                    m17 = m10;
                }
                u64 v23 = (u64)(s32)At<u32>(a2, 0x40);
                if ((s64)(u64)(u64)((u8*)l2 + 0x1) < (s64)v23) {
                    u64 nl1 = m17;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x48;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m24 = m17;
                    break;
                }
            }
            m33 = m24;
        }
        m42 = m33;
    }
    return m42;
}
