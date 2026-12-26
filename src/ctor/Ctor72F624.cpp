// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kMinLengthSq[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 kBudget[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 kNoHandle[] __asm__("g_71013CE3C4");
Pair2 Cast7F(void*, u64, void*, u64, void*, u64, void*, void*, void*, void*) __asm__("Fn_710008A320");
void RefineF6(void*, u64, void*, u64, u64, void*, void*) __asm__("Fn_710022EAD0");
u64 TouchPS(void*, void*, void*, void*, void*, void*, void*, u64, u64) __asm__("Fn_710072F8EC");

struct Obj72F624;

u32 Init72F624(Obj72F624* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7);

// 0x710072F624
u32 Init72F624(Obj72F624* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u8* a6, u64 a7) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = At<u32>(a2, 0x10);
    u32 v1 = At<u8>(a4, 0xC15);
    if (v0 != 1 || v1 != 0) {
        return 0;  // cold
    }
    u64 v2 = At<u64>(a2, 0x168);
    u64 m21;
    if (v2 == 0) {
        m21 = (u64)self;  // cold
    } else {
        u64 v3 = At<u64>(G_71013BFA88, 0);
        u32 v4 = At<u32>(G_71013BFA88, 0x8);
        u64 v5 = At<u64>(a1, 0xF60);
        At<u32>(frame, 0x58) = v4;
        At<u32>(frame, 0x5C) = FloatBits(0.5f);
        At<u64>(frame, 0x50) = v3;
        u64 t0 = (u64)a2 + 0x1B80ull;
        Pair2 p0 = Cast7F(self, t0, a1, v2, a3, v5, frame + 0x50, kNoHandle, a5, frame + 0x5C);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        void* m17;
        u64 m16;
        if ((u32)r0 != 0) {
            m17 = a3;
            m16 = a7;
        } else {
            u64 v6 = At<u64>(a2, 0x168);
            void* m13;
            u64 m12;
            if (v6 == 0) {
                m13 = a3;
                m12 = a7;
            } else {
                f32 v7 = At<f32>(a4, 0xC);
                At<u64>(frame, 0x48) = a7;
                f32 v8 = At<f32>(a3, 0xC);
                f32 t1 = v7 - v8;
                u64 v9 = At<u64>(a1, 0x198);
                u32 t2 = __builtin_bit_cast(u32, t1);
                if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                    RefineF6(self, t0, a1, v6, v9, a3, a5);  // cold
                } else {
                    f32 v10 = At<f32>(a4, 0x1C);
                    f32 v11 = At<f32>(a3, 0x1C);
                    f32 t3 = v10 - v11;
                    u32 t4 = __builtin_bit_cast(u32, t3);
                    if ((u32)(0x7F800000u & (u32)~t4) == 0) {
                        RefineF6(self, t0, a1, v6, v9, a3, a5);  // cold
                    } else {
                        f32 v12 = At<f32>(a4, 0x2C);
                        f32 v13 = At<f32>(a3, 0x2C);
                        f32 t5 = v12 - v13;
                        u32 t6 = __builtin_bit_cast(u32, t5);
                        if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                            RefineF6(self, t0, a1, v6, v9, a3, a5);  // cold
                        } else {
                            f32 t7 = t3 * t3;
                            f32 t8 = __builtin_elementwise_fma(t1, t1, t7);
                            f32 v14 = At<f32>(kMinLengthSq, 0);
                            f32 t9 = __builtin_elementwise_fma(t5, t5, t8);
                            if (!(t9 >= v14)) {
                                RefineF6(self, t0, a1, v6, v9, a3, a5);  // cold
                            } else {
                                u8* v15 = At<u8*>(v6, 0);
                                u64 v16 = At<u64>(v15, 0x20);
                                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t5);
                                At<u64>(frame, 0x18) = 0;
                                At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t3);
                                At<u64>(frame, 0x28) = 0;
                                At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t1);
                                At<u64>(frame, 0x38) = 0;
                                u64 r5 = ((u64 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32))v16)(v6, y0, 0, v6, t9, v14, t1, t3, t5);
                                u64 v17 = At<u64>(a2, 0x168);
                                if ((u32)r5 != 5) {
                                    RefineF6(self, t0, a1, v17, v9, a3, a5);  // cold
                                } else {
                                    u64 v18 = At<u64>(frame, 0x20);
                                    u64 v19 = At<u64>(frame, 0x28);
                                    u64 v20 = At<u64>(frame, 0x30);
                                    u64 v21 = At<u64>(frame, 0x38);
                                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
                                    u64 v22 = At<u64>(frame, 0x10);
                                    u64 v23 = At<u64>(frame, 0x18);
                                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))), 0);
                                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t12)), vdup_n_f32(0));
                                    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0), vreinterpretq_u64_f32(t10), 1));
                                    v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                                    f32 v24 = At<f32>(kBudget, 0);
                                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t23)), vdup_n_f32(0));
                                    v4f t25 = vmulxq_laneq_f32(t15, t23, 0);
                                    f32 t26 = vgetq_lane_f32(t24, 0) + v24;
                                    At<f32>(frame, 0x68) = vgetq_lane_f32(t25, 2);
                                    At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
                                    At<f32>(frame, 0x6C) = t26;
                                    Cast7F(self, t0, a1, v17, a3, v9, frame + 0x60, kNoHandle, a5, frame + 0x6C);
                                }
                            }
                        }
                    }
                }
                u64 v25 = At<u64>(frame, 0x48);
                m13 = a3;
                m12 = v25;
            }
            m17 = m13;
            m16 = m12;
        }
        u32 v26 = At<u32>(a5, 0);
        if (v26 != 0) {
            f64 v27 = At<f64>(a2, 0xDF0);
            f64 v28 = At<f64>(a2, 0xEE8);
            f64 t27 = v27 - v28;
            f64 v29 = At<f64>(a2, 0xDF8);
            f64 v30 = At<f64>(a2, 0xEF0);
            f64 v31 = At<f64>(a2, 0xE00);
            f64 t28 = v29 - v30;
            f64 v32 = At<f64>(a2, 0xEF8);
            f64 t29 = v31 - v32;
            u32 v33 = At<u32>(a2, 0);
            f32 t30 = (f32)t27;
            f32 t31 = (f32)t28;
            At<u32>(a6, 0) = v33;
            u32 v34 = At<u8>(a6, 0x10);
            f32 t32 = (f32)t29;
            At<f32>(a6, 0x4) = t30;
            At<f32>(a6, 0x8) = t31;
            At<f32>(a6, 0xC) = t32;
            if (v34 == 0) {
                At<u8>(a6, 0x10) = 1;
            }
        }
        u64 r8 = TouchPS(self, a1, a2, a4, (u8*)m17 + 0x30, (u8*)a4 + 0x30, a5, 1, m16);
        m21 = r8;
    }
    u32 t33 = v2 != 0;
    u32 t34 = t33 & (u32)m21;
    return t34;
}
