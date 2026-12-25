// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u8 G_71017BF6C8[] __asm__("g_71017BF6C8");
extern u8 G_71017BF6F8[] __asm__("g_71017BF6F8");
extern u8 G_71017BF758[] __asm__("g_71017BF758");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100099058(u64, void*) __asm__("Fn_7100099058") NOCAPTURE;
Result Fn_Translate94734C(void*, void*) __asm__("_Z15Translate94734CPK13Segment94734CPK7Vec3_13") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj989B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init989B0(Obj989B0* self, u8* a1, u8* a2, u8* a3, u64 a4, f32 f0);

// 0x71000989B0
u64 Init989B0(Obj989B0* self, u8* a1, u8* a2, u8* a3, u64 a4, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(self, 0x0) = 0x0;
    self->mUnk08 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = At<u64>(a2, 0x158);
    u64 m117;
    if (v1 == 0) {
        m117 = v1;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 v3 = At<u32>(a1, 0x4);
        f32 t4 = ((u32)a4 == 0x1u) ? 1.0f : -1.0f;
        u64 v4 = At<u64>((void*)v2, 0x20);
        u64 r0 = ((u64 (*)(u64))v4)(v1);
        u64 m112;
        if ((u32)r0 == 0x8u) {
            u64 v5 = At<u64>(a2, 0x158);
            new ((frame + 0x10)) Result(Fn_7100099058(v5, a3));
            f32 v6 = At<f32>(frame, 0x20);
            f32 v7 = At<f32>(frame, 0x24);
            f32 t5 = t4 * v6;
            f32 v8 = At<f32>(frame, 0x28);
            f32 v9 = At<f32>(frame, 0x18);
            f32 v10 = At<f32>(frame, 0x1C);
            f32 t6 = v10 * v8;
            f32 t7 = v6 * v8;
            f32 t8 = v7 * v8;
            f32 v11 = At<f32>(frame, 0x10);
            f32 v12 = At<f32>(frame, 0x14);
            f32 m4;
            f32 m2;
            f32 m3;
            f32 m5;
            if (t5 > 0.0f) {
                f32 t9 = t6 + v11;  // cold
                f32 t10 = t7 + v12;  // cold
                f32 t11 = t8 + v9;  // cold
                m4 = -1.0f;  // cold
                m2 = t9;  // cold
                m3 = t10;  // cold
                m5 = t11;  // cold
            } else {
                f32 t12 = v11 - t6;
                f32 t13 = v12 - t7;
                f32 t14 = v9 - t8;
                m4 = 1.0f;
                m2 = t12;
                m3 = t13;
                m5 = t14;
            }
            f32 t15 = v10 * m4;
            f32 t16 = v6 * m4;
            f32 v13 = At<f32>(G_71013BEC88, 0);
            f32 t17 = v7 * m4;
            f32 t18 = t15 * v13;
            f32 t19 = t16 * v13;
            f32 t20 = t17 * v13;
            f32 t21 = m2 + t18;
            f32 t22 = m3 + t19;
            f32 t23 = m5 + t20;
            f32 v14 = At<f32>(frame, 0x2C);
            f32 t24 = t21 - m2;
            f32 t25 = v14 + f0;
            u32 t26 = __builtin_bit_cast(u32, t24);
            f64 v15 = At<f64>(G_71013BF300, 0);
            v4f m31;
            f32 m33;
            f32 m28;
            if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                m31 = vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0));  // warm 1
                m33 = 0.0f;  // warm 1
                m28 = 0.0f;  // warm 1
            } else {
                f32 t27 = t22 - m3;
                u32 t28 = __builtin_bit_cast(u32, t27);
                v4f m23;
                f32 m25;
                f32 m20;
                if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                    m23 = vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0));  // warm 2
                    m25 = 0.0f;  // warm 2
                    m20 = 0.0f;  // warm 2
                } else {
                    f32 t29 = t23 - m5;
                    u32 t30 = __builtin_bit_cast(u32, t29);
                    v4f m16;
                    f32 m18;
                    f32 m13;
                    if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                        m16 = vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0));  // warm 3
                        m18 = 0.0f;  // warm 3
                        m13 = 0.0f;  // warm 3
                    } else {
                        f32 t31 = t27 * t27;
                        f32 t32 = __builtin_elementwise_fma(t24, t24, t31);
                        f32 v16 = At<f32>(G_71013BE960, 0);
                        f32 t33 = __builtin_elementwise_fma(t29, t29, t32);
                        v4f m10;
                        f32 m12;
                        f32 m6;
                        if (!(t33 >= v16)) {
                            m10 = vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0));
                            m12 = 0.0f;
                            m6 = 0.0f;
                        } else {
                            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 1);
                            v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                            v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0), vreinterpretq_u64_f32(t34), 1));
                            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
                            v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
                            v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                            v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                            v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t47)), vdup_n_f32(0));
                            f32 t50 = vgetq_lane_f32(t48, 2);
                            f32 t51 = 0.5f * vgetq_lane_f32(t49, 0);
                            m10 = t48;
                            m12 = t50;
                            m6 = t51;
                        }
                        m16 = m10;
                        m18 = m12;
                        m13 = m6;
                    }
                    m23 = m16;
                    m25 = m18;
                    m20 = m13;
                }
                m31 = m23;
                m33 = m25;
                m28 = m20;
            }
            f32 t52 = m5 + t23;
            f32 t53 = m3 + t22;
            f32 t54 = m2 + t21;
            f32 t55 = t52 * 0.5f;
            f32 t56 = t53 * 0.5f;
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m31), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m31), 1);
            f32 t57 = t54 * 0.5f;
            u64 r2 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
            u64 v17 = At<u64>(frame, 0x0);
            u64 v18 = At<u64>(frame, 0x8);
            At<void*>((void*)r2, 0x10) = G_710179F3D8;
            At<u32>((void*)r2, 0x8) = 0x1;
            At<void*>((void*)r2, 0x0) = G_71017BF6F8;
            At<u32>((void*)r2, 0x18) = 0xFFFFFFFF;
            At<u32>((void*)r2, 0x1C) = v3;
            u32 v19 = At<u32>(a2, 0x150);
            u64 v20 = At<u64>(a2, 0x140);
            u64 v21 = At<u64>(a2, 0x148);
            At<f32>((void*)r2, 0x34) = t57;
            At<f32>((void*)r2, 0x38) = t56;
            At<f32>((void*)r2, 0x3C) = t55;
            At<u64>((void*)r2, 0x40) = v17;
            At<f32>((void*)r2, 0x48) = m33;
            At<f32>((void*)r2, 0x4C) = m28;
            At<f32>((void*)r2, 0x50) = t25;
            At<u32>((void*)r2, 0x54) = 0x0;
            At<u32>((void*)r2, 0x30) = v19;
            At<void*>((void*)r2, 0x10) = G_71017BF758;
            At<u64>((void*)r2, 0x20) = v20;
            At<u64>((void*)r2, 0x28) = v21;
            u64 v22 = At<u64>(self, 0x0);
            u64 m45;
            u64 m42;
            if (v22 == (u64)((u64)r2 + 0x10)) {
                m45 = r2;
                m42 = r2;
            } else {
                u64 v23 = self->mUnk08;
                u32 m37;
                u32 t59 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m37 = t59;
                u64 m38;
                if ((s32)m37 <= (s32)0x0u) {
                    u64 v24 = self->mUnk08;  // warm 4
                    u64 v25 = At<u64>((void*)v24, 0x0);  // warm 4
                    u64 v26 = At<u64>((void*)v25, 0x8);  // warm 4
                    u64 r3 = ((u64 (*)(u64))v26)(v24);  // warm 4
                    m38 = r3;  // warm 4
                } else {
                    m38 = r2;
                }
                At<void*>(self, 0x0) = (u8*)r2 + 0x10;
                self->mUnk08 = r2;
                __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m45 = v0;
                m42 = m38;
            }
            u32 m49;
            u32 t67 = __atomic_sub_fetch((u32*)((u8*)m45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m49 = t67;
            u64 m50;
            if ((s32)m49 <= (s32)0x0u) {
                u64 v27 = At<u64>((void*)m45, 0x0);  // warm 5
                u64 v28 = At<u64>((void*)v27, 0x8);  // warm 5
                u64 r4 = ((u64 (*)(u64))v28)(m45);  // warm 5
                m50 = r4;  // warm 5
            } else {
                m50 = m42;
            }
            m112 = m50;
        } else {
            u64 m104;
            if ((u32)r0 != 0x7u) {
                u64 m78;  // warm 6
                if ((u32)r0 != 0x5u) {  // warm 6
                    m78 = r0;  // warm 6
                } else {
                    u64 v29 = At<u64>(a2, 0x158);  // warm 7
                    u32 v30 = At<u32>((void*)v29, 0x34);  // warm 7
                    f32 m53;  // warm 7
                    f32 m57;  // warm 7
                    if (v30 != 0) {  // warm 7
                        u64 v31 = At<u64>(a3, 0x0);  // warm 7
                        u64 v32 = At<u64>(a3, 0x8);  // warm 7
                        u64 v33 = At<u64>(a3, 0x10);  // warm 7
                        u64 v34 = At<u64>(a3, 0x18);  // warm 7
                        u64 v35 = At<u64>(a3, 0x20);  // warm 7
                        u64 v36 = At<u64>(a3, 0x28);  // warm 7
                        u32 v37 = At<u32>((void*)v29, 0x2C);  // warm 7
                        v4f t70 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))));  // warm 7
                        v4f t71 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))));  // warm 7
                        v4f t72 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 7
                        v4f t73 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // warm 7
                        v4f t74 = vzip1q_f32(t70, t72);  // warm 7
                        v4f t75 = vzip2q_f32(t70, t72);  // warm 7
                        v4f t76 = vzip1q_f32(t71, t73);  // warm 7
                        v4f t77 = vzip2q_f32(t71, t73);  // warm 7
                        f64 v38 = At<f64>((void*)v29, 0x24);  // warm 7
                        v4f t78 = vmulq_laneq_f32(t74, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), 0);  // warm 7
                        v4f t79 = vfmaq_laneq_f32(t78, t75, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), 1);  // warm 7
                        f64 t80 = __builtin_bit_cast(f64, (u64)v37);  // warm 7
                        v4f t81 = vfmaq_laneq_f32(t79, t76, vreinterpretq_f32_f64(vsetq_lane_f64(t80, vdupq_n_f64(0), 0)), 0);  // warm 7
                        v4f t82 = vaddq_f32(t77, t81);  // warm 7
                        f32 t83 = vgetq_lane_f32(t82, 2);  // warm 7
                        f32 t84 = vgetq_lane_f32(t82, 1);  // warm 7
                        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 0);  // warm 7
                        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t82), 1);  // warm 7
                        m53 = t84;  // warm 7
                        m57 = t83;  // warm 7
                    } else {
                        f32 v39 = At<f32>(a3, 0xC);  // warm 8
                        f32 v40 = At<f32>((void*)v29, 0x24);  // warm 8
                        f32 v41 = At<f32>((void*)v29, 0x28);  // warm 8
                        f32 t85 = v39 + v40;  // warm 8
                        f32 v42 = At<f32>(a3, 0x1C);  // warm 8
                        f32 v43 = At<f32>(a3, 0x2C);  // warm 8
                        f32 t86 = v42 + v41;  // warm 8
                        At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t85);  // warm 8
                        At<u64>(frame, 0x8) = 0x0;  // warm 8
                        f32 v44 = At<f32>((void*)v29, 0x2C);  // warm 8
                        f32 t87 = v43 + v44;  // warm 8
                        m53 = t86;  // warm 8
                        m57 = t87;  // warm 8
                    }
                    f32 v45 = At<f32>((void*)v29, 0x30);  // warm 9
                    f32 t88 = v45 + f0;  // warm 9
                    u64 r5 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);  // warm 9
                    u64 v46 = At<u64>(frame, 0x0);  // warm 9
                    u64 v47 = At<u64>(frame, 0x8);  // warm 9
                    At<void*>((void*)r5, 0x10) = G_710179F3D8;  // warm 9
                    At<u32>((void*)r5, 0x8) = 0x1;  // warm 9
                    At<u32>((void*)r5, 0x18) = 0xFFFFFFFF;  // warm 9
                    At<u32>((void*)r5, 0x1C) = v3;  // warm 9
                    At<void*>((void*)r5, 0x0) = G_71017BF6C8;  // warm 9
                    u64 v48 = At<u64>(a2, 0x140);  // warm 9
                    u64 v49 = At<u64>(a2, 0x148);  // warm 9
                    u32 v50 = At<u32>(a2, 0x150);  // warm 9
                    At<void*>((void*)r5, 0x10) = G_710179FBD0;  // warm 9
                    u64 v51 = At<u64>(self, 0x0);  // warm 9
                    At<u32>((void*)r5, 0x34) = (u32)v46;  // warm 9
                    At<f32>((void*)r5, 0x38) = m53;  // warm 9
                    At<f32>((void*)r5, 0x3C) = m57;  // warm 9
                    At<f32>((void*)r5, 0x40) = t88;  // warm 9
                    At<u32>((void*)r5, 0x44) = 0x0;  // warm 9
                    At<u8>((void*)r5, 0x48) = 0x0;  // warm 9
                    At<u32>((void*)r5, 0x30) = v50;  // warm 9
                    At<u64>((void*)r5, 0x20) = v48;  // warm 9
                    At<u64>((void*)r5, 0x28) = v49;  // warm 9
                    u64 m68;  // warm 9
                    u64 m65;  // warm 9
                    if (v51 == (u64)((u64)r5 + 0x10)) {  // warm 9
                        m68 = r5;  // warm 9
                        m65 = r5;  // warm 9
                    } else {
                        u64 v52 = self->mUnk08;  // warm 10
                        u32 m60;  // warm 10
                        u32 t90 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
                        m60 = t90;  // warm 10
                        u64 m61;  // warm 10
                        if ((s32)m60 <= (s32)0x0u) {  // warm 10
                            u64 v53 = self->mUnk08;  // warm 10
                            u64 v54 = At<u64>((void*)v53, 0x0);  // warm 10
                            u64 v55 = At<u64>((void*)v54, 0x8);  // warm 10
                            u64 r6 = ((u64 (*)(u64))v55)(v53);  // warm 10
                            m61 = r6;  // warm 10
                        } else {
                            m61 = r5;  // warm 11
                        }
                        At<void*>(self, 0x0) = (u8*)r5 + 0x10;  // warm 12
                        self->mUnk08 = r5;  // warm 12
                        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
                        m68 = v0;  // warm 12
                        m65 = m61;  // warm 12
                    }
                    u32 m72;  // warm 13
                    u32 t98 = __atomic_sub_fetch((u32*)((u8*)m68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 13
                    m72 = t98;  // warm 13
                    u64 m73;  // warm 13
                    if ((s32)m72 <= (s32)0x0u) {  // warm 13
                        u64 v56 = At<u64>((void*)m68, 0x0);  // warm 13
                        u64 v57 = At<u64>((void*)v56, 0x8);  // warm 13
                        u64 r7 = ((u64 (*)(u64))v57)(m68);  // warm 13
                        m73 = r7;  // warm 13
                    } else {
                        m73 = m65;  // warm 14
                    }
                    m78 = m73;  // warm 15
                }
                m104 = m78;  // warm 16
            } else {
                u64 v58 = At<u64>(a2, 0x158);
                u32 v59 = At<u32>((void*)v58, 0x40);
                f32 m83;
                f32 m84;
                f32 m82;
                if (v59 == 0x1u) {
                    f32 v60 = At<f32>(a3, 0xC);  // warm 17
                    f32 v61 = At<f32>(a3, 0x1C);  // warm 17
                    At<f32>(frame, 0x30) = v60;  // warm 17
                    At<f32>(frame, 0x34) = v61;  // warm 17
                    f32 v62 = At<f32>(a3, 0x2C);  // warm 17
                    At<f32>(frame, 0x38) = v62;  // warm 17
                    new ((frame + 0x10)) Result(Fn_Translate94734C((u8*)v58 + 0x24, (frame + 0x30)));  // warm 17
                    f32 v63 = At<f32>(frame, 0x20);  // warm 17
                    f32 v64 = At<f32>(frame, 0x14);  // warm 17
                    f32 v65 = At<f32>(frame, 0x28);  // warm 17
                    m83 = v63;  // warm 17
                    m84 = v64;  // warm 17
                    m82 = v65;  // warm 17
                } else {
                    u64 v66 = At<u64>(a3, 0x0);
                    u64 v67 = At<u64>(a3, 0x8);
                    u64 v68 = At<u64>(a3, 0x10);
                    u64 v69 = At<u64>(a3, 0x18);
                    u64 v70 = At<u64>(a3, 0x20);
                    u64 v71 = At<u64>(a3, 0x28);
                    u32 v72 = At<u32>((void*)v58, 0x2C);
                    v4f t101 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t102 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t103 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))));
                    v4f t104 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))));
                    v4f t105 = vzip1q_f32(t103, t101);
                    v4f t106 = vzip2q_f32(t103, t101);
                    f64 v73 = At<f64>((void*)v58, 0x24);
                    v4f t107 = vmulq_laneq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)), 0);
                    v4f t108 = vfmaq_laneq_f32(t107, t106, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)), 1);
                    f64 v74 = At<f64>((void*)v58, 0x30);
                    v4f t109 = vzip1q_f32(t104, t102);
                    v4f t110 = vzip2q_f32(t104, t102);
                    v4f t111 = vmulq_laneq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0)), 0);
                    v4f t112 = vfmaq_laneq_f32(t111, t106, vreinterpretq_f32_f64(vsetq_lane_f64(v74, vdupq_n_f64(0), 0)), 1);
                    f64 t113 = __builtin_bit_cast(f64, (u64)v72);
                    u32 v75 = At<u32>((void*)v58, 0x38);
                    f64 t114 = __builtin_bit_cast(f64, (u64)v75);
                    v4f t115 = vfmaq_laneq_f32(t108, t109, vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0)), 0);
                    v4f t116 = vfmaq_laneq_f32(t112, t109, vreinterpretq_f32_f64(vsetq_lane_f64(t114, vdupq_n_f64(0), 0)), 0);
                    v4f t117 = vaddq_f32(t110, t115);
                    v4f t118 = vaddq_f32(t110, t116);
                    f32 t119 = vgetq_lane_f32(t117, 1);
                    v4f t120 = vuzp1q_f32(t117, t118);
                    f32 t121 = vgetq_lane_f32(t118, 1);
                    v4f t122 = vextq_f32(t118, t118, 1);
                    At<f64>(frame, 0x20) = vgetq_lane_f64(vreinterpretq_f64_f32(t122), 0);
                    f32 v76 = At<f32>((void*)v58, 0x3C);
                    At<f32>(frame, 0x28) = v76;
                    v4f t123 = vzip2q_f32(t117, t120);
                    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t117), 0);
                    At<f64>(frame, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t123), 0);
                    m83 = t121;
                    m84 = t119;
                    m82 = v76;
                }
                f32 t124 = m83 - m84;
                f32 t125 = m82 + f0;
                f32 t126 = t4 * t124;
                u64 t127 = (u64)((t126 > 0.0f) ? (u64)(u64)((frame + 0x1C)) : (u64)(u64)((frame + 0x10)));
                u64 v77 = At<u64>((void*)t127, 0x0);
                u32 v78 = At<u32>((void*)t127, 0x8);
                At<u64>(frame, 0x30) = v77;
                At<u32>(frame, 0x38) = v78;
                u64 r9 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
                At<u32>((void*)r9, 0x8) = 0x1;
                At<u32>((void*)r9, 0x18) = 0xFFFFFFFF;
                At<u32>((void*)r9, 0x1C) = v3;
                At<void*>((void*)r9, 0x0) = G_71017BF6C8;
                At<void*>((void*)r9, 0x10) = G_710179F3D8;
                u64 v79 = At<u64>(a2, 0x140);
                u64 v80 = At<u64>(a2, 0x148);
                u32 v81 = At<u32>(a2, 0x150);
                At<f32>((void*)r9, 0x40) = t125;
                At<u32>((void*)r9, 0x44) = 0x0;
                At<u8>((void*)r9, 0x48) = 0x0;
                At<u64>((void*)r9, 0x20) = v79;
                At<u64>((void*)r9, 0x28) = v80;
                u32 v82 = At<u32>(frame, 0x38);
                At<u32>((void*)r9, 0x30) = v81;
                At<void*>((void*)r9, 0x10) = G_710179FBD0;
                At<u32>((void*)r9, 0x3C) = v82;
                u64 v83 = At<u64>(frame, 0x30);
                At<u64>((void*)r9, 0x34) = v83;
                u64 v84 = At<u64>(self, 0x0);
                u64 m94;
                u64 m91;
                if (v84 == (u64)((u64)r9 + 0x10)) {
                    m94 = r9;
                    m91 = r9;
                } else {
                    u64 v85 = self->mUnk08;
                    u32 m86;
                    u32 t129 = __atomic_sub_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m86 = t129;
                    u64 m87;
                    if ((s32)m86 <= (s32)0x0u) {
                        u64 v86 = self->mUnk08;  // warm 18
                        u64 v87 = At<u64>((void*)v86, 0x0);  // warm 18
                        u64 v88 = At<u64>((void*)v87, 0x8);  // warm 18
                        u64 r10 = ((u64 (*)(u64))v88)(v86);  // warm 18
                        m87 = r10;  // warm 18
                    } else {
                        m87 = r9;
                    }
                    At<void*>(self, 0x0) = (u8*)r9 + 0x10;
                    self->mUnk08 = r9;
                    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m94 = v0;
                    m91 = m87;
                }
                u32 m98;
                u32 t137 = __atomic_sub_fetch((u32*)((u8*)m94 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m98 = t137;
                u64 m99;
                if ((s32)m98 <= (s32)0x0u) {
                    u64 v89 = At<u64>((void*)m94, 0x0);  // warm 19
                    u64 v90 = At<u64>((void*)v89, 0x8);  // warm 19
                    u64 r11 = ((u64 (*)(u64))v90)(m94);  // warm 19
                    m99 = r11;  // warm 19
                } else {
                    m99 = m91;
                }
                m104 = m99;
            }
            m112 = m104;
        }
        u64 v91 = At<u64>(self, 0x0);
        if (!(v91 == 0)) {
            u32 v92 = At<u32>(a1, 0x0);
            At<u32>((void*)v91, 0x8) = v92;
        }
        m117 = m112;
    }
    return m117;
}
