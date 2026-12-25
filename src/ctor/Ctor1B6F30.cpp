// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001B71E0(u64, void*, f32, f32, f32, f32) __asm__("Fn_71001B71E0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1B6F30 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3E8];
    u64 mUnk410;  // 0x410
};

u64 Fn_71001B6F30(Obj1B6F30* self, u64 a1, f32 f0) __asm__("Fn_71001B6F30");

// 0x71001B6F30
u64 Fn_71001B6F30(Obj1B6F30* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    u64 m45;
    if ((u32)(v6 + 0x1u) == 0) {
        m45 = (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m38;
        if (v7 == 0) {
            m38 = (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m31;
            if (v8 != v6) {
                m31 = (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m24;
                if (t11 != 0x2u) {
                    m24 = (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    u64 m17;
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        m17 = r0;
                    } else {
                        u64 v12 = At<u64>((void*)v0, 0x38);
                        Fn_memcpy((frame + 0x0), v12, 0x30);
                        f32 v13 = At<f32>(self, 0x6C8);
                        f32 v14 = At<f32>(self, 0x6CC);
                        f32 t12 = v13 + v13;
                        f32 v15 = At<f32>(self, 0x6D0);
                        f32 v16 = At<f32>(self, 0x6C4);
                        f32 t13 = v15 + v15;
                        u64 v17 = At<u64>((void*)v7, 0x208);
                        f32 t14 = v14 + v14;
                        f32 t15 = t12 * v14;
                        f32 t16 = v16 * t12;
                        f32 t17 = v13 * t12;
                        f32 t18 = t12 * v15;
                        f32 t19 = v14 * t14;
                        f32 t20 = v16 * t14;
                        f32 t21 = v16 * t13;
                        f32 t22 = t14 * v15;
                        f32 t23 = v15 * t13;
                        f32 t24 = 1.0f - t17;
                        f32 t25 = 1.0f - t19;
                        f32 t26 = t15 - t21;
                        f32 t27 = t15 + t21;
                        f32 t28 = t18 + t20;
                        f32 t29 = t25 - t23;
                        f32 t30 = t24 - t23;
                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t32 = t22 - t16;
                        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t31, 1);
                        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t35 = t18 - t20;
                        f32 t36 = t16 + t22;
                        v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f32 t38 = t24 - t19;
                        v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t33, 2);
                        v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t34, 1);
                        v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t37, 1);
                        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), t40, 2);
                        v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t41, 2);
                        u64 v18 = At<u64>(frame, 0x0);
                        u64 v19 = At<u64>(frame, 0x8);
                        u64 v20 = At<u64>(frame, 0x10);
                        u64 v21 = At<u64>(frame, 0x18);
                        v4f t44 = vmulq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
                        v4f t45 = vfmaq_laneq_f32(t44, t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
                        v4f t46 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 3);
                        v4f t47 = vsetq_lane_f32(vgetq_lane_f32(t46, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        u64 v22 = At<u64>(frame, 0x20);
                        u64 v23 = At<u64>(frame, 0x28);
                        v4f t48 = vfmaq_laneq_f32(t45, t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
                        v4f t49 = vaddq_f32(t47, t48);
                        v4f t50 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 3);
                        v4f t51 = vmulq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 0);
                        v4f t52 = vfmaq_laneq_f32(t51, t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
                        v4f t53 = vsetq_lane_f32(vgetq_lane_f32(t50, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t54 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
                        v4f t55 = vfmaq_laneq_f32(t52, t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 2);
                        v4f t56 = vsetq_lane_f32(vgetq_lane_f32(t54, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                        v4f t57 = vaddq_f32(t53, t55);
                        v4f t58 = vmulq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
                        v4f t59 = vfmaq_laneq_f32(t58, t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
                        v4f t60 = vfmaq_laneq_f32(t59, t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
                        f32 v24 = At<f32>(self, 0x6B8);
                        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0);
                        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 1);
                        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 0);
                        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 1);
                        f32 t61 = vgetq_lane_f32(t49, 3);
                        f32 t62 = v24 + t61;
                        f32 t63 = vgetq_lane_f32(t57, 3);
                        f32 v25 = At<f32>(self, 0x6BC);
                        v4f t64 = vaddq_f32(t56, t60);
                        f32 t65 = v25 + t63;
                        At<f32>(frame, 0xC) = t62;
                        f32 t66 = vgetq_lane_f32(t64, 3);
                        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 0);
                        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t64), 1);
                        At<f32>(frame, 0x1C) = t65;
                        f32 v26 = At<f32>(self, 0x6C0);
                        f32 t67 = v26 + t66;
                        At<f32>(frame, 0x2C) = t67;
                        u64 v27 = At<u64>((void*)v17, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x8);
                        u64 r2 = Fn_71001B71E0(v28, (frame + 0x0), t67, v26, vgetq_lane_f32(t64, 0), v25);
                        At<u32>(self, 0x6C0) = 0x0;
                        u64 v29 = At<u64>(G_71013CE3C0, 0xC);
                        u64 v30 = At<u64>(G_71013CE3C0, 0x14);
                        At<u64>(self, 0x6B8) = 0x0;
                        At<u64>(self, 0x6C4) = v29;
                        At<u64>(self, 0x6CC) = v30;
                        m17 = r2;
                    }
                    m24 = m17;
                }
                m31 = m24;
            }
            m38 = m31;
        }
        m45 = m38;
    }
    u64 v31 = self->mUnk410;
    u64 m61;
    if (v31 == 0) {
        m61 = m45;
    } else {
        u64 m54;
        u64 l2 = m45;
        u64 l3 = v31;
        for (;;) {
            u64 v32 = At<u64>((void*)l3, 0x18);
            u64 v33 = At<u64>((void*)l3, 0x20);
            u64 v34 = At<u64>((void*)l3, 0x28);
            u64 t68 = (u64)(v32 + (u64)((s64)v34 >> 1));
            u64 m48;
            if ((((u32)v34 >> 0) & 1) == 0) {
                m48 = v33;
            } else {
                u64 v35 = At<u64>((void*)t68, 0x0);
                u64 t69 = (u64)((u8*)v35) + v33;
                u64 v36 = At<u64>((void*)t69, 0x0);
                m48 = v36;
            }
            u64 v37 = At<u64>((void*)l3, 0x10);
            u64 r3 = ((u64 (*)(u64, u64, f32))m48)(t68, a1, f0);
            if (v37 != 0) {
                u64 nl2 = r3;
                u64 nl3 = v37;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m54 = r3;
                break;
            }
        }
        m61 = m54;
    }
    return m61;
}
