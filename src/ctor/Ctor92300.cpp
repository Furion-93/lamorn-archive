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

extern u8 G_710179F380[] __asm__("g_710179F380");
extern u8 G_710179F3D8[] __asm__("g_710179F3D8");
Result Fn_7100070B98(void*, void*) __asm__("Fn_7100070B98");

struct Obj92300 {
    u8 mData[1];
};

void Fn_7100092300(Obj92300* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) __asm__("Fn_7100092300");

// 0x7100092300
void Fn_7100092300(Obj92300* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x480];
    At<void*>(frame, 0xF8) = self;
    At<u32>(frame, 0xF0) = 0x1;
    new ((frame + 0x8C)) Result(Fn_7100070B98(a1, a2));
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a2, 0x8);
    f32 v3 = At<f32>(a2, 0x0);
    f32 v4 = At<f32>(a2, 0x4);
    f32 t0 = v1 + v4;
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a1, 0xC);
    f32 v7 = At<f32>(a1, 0x10);
    f32 t1 = v0 + v3;
    f32 t2 = v3 + v6;
    f32 t3 = v5 + v2;
    u32 v8 = At<u32>(a1, 0x10);
    u32 v9 = At<u32>(a1, 0x14);
    f32 t4 = v4 + v7;
    At<u32>(frame, 0x80) = v8;
    u64 v10 = At<u64>(a1, 0x0);
    u64 v11 = At<u64>(a1, 0x8);
    f32 t5 = __builtin_bit_cast(f32, v9);
    At<u64>(frame, 0x70) = v10;
    At<u64>(frame, 0x78) = v11;
    u64 v12 = At<u64>(frame, 0x70);
    u64 v13 = At<u64>(frame, 0x78);
    u64 t6 = (u64)((u64)(u64)((frame + 0x70)) | 0x8ull);
    f32 t7 = v2 + t5;
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t8, 1);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), t10, 1);
    f64 v14 = At<f64>(frame, 0x7C);
    v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), t11)), vdup_n_f32(0));
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t12, 2);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t13, 2);
    At<f64>(frame, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t14), 0);
    v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, t9)), vdup_n_f32(0));
    v4f t18 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t16);
    At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
    At<f32>((void*)t6, 0x0) = vgetq_lane_f32(t18, 2);
    u64 v15 = At<u64>(frame, 0x70);
    u64 v16 = At<u64>(frame, 0x78);
    At<f64>(frame, 0x7C) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
    v4f t19 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t15);
    At<f32>((void*)t6, 0x0) = vgetq_lane_f32(t19, 2);
    u32 v17 = At<u32>(a5, 0x0);
    At<f64>(frame, 0x70) = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
    if (!(v17 == 0x80u)) {
        f64 t20 = __builtin_bit_cast(f64, (u64)v9);
        u64 v18 = At<u64>(frame, 0x70);
        u64 v19 = At<u64>(frame, 0x78);
        At<void*>(frame, 0x8) = (u8*)a5 + 0x4;
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), t21)), vdup_n_f32(0));
        v4f t23 = vsetq_lane_f32(0.0f, t22, 1);
        v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0), vreinterpretq_u64_f32(t14), 1));
        v4f t25 = vmaxq_f32(t24, t15);
        v4f t26 = vextq_f32(t25, t25, 2);
        v4f t27 = vsetq_lane_f32(0.0f, t26, 1);
        v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0), vreinterpretq_u64_f32(t17), 1));
        At<u64>(frame, 0x10) = v18;
        At<u64>(frame, 0x18) = v19;
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t28), 1);
        v4f l0 = t27;
        v4f l1 = t28;
        v4f l2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19)));
        v4f l3 = t21;
        v4f l4 = t16;
        v4f l5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13)));
        v4f l6 = t9;
        u64 l7 = (u64)v17;
        u64 l8 = 0x1;
        for (;;) {
            u32 t29 = (u32)((u32)l8 - 0x1u);
            u64 t30 = (u64)((frame + 0xF8)) + ((u64)(s32)t29 << 3);
            u64 v20 = At<u64>((void*)t30, 0x0);
            At<u32>(frame, 0xF0) = t29;
            u32 v21 = At<u32>((void*)v20, 0x0);
            u32 m105;
            u64 m106;
            v4f m101;
            v4f m102;
            if ((u32)(v21 + 0x1u) != 0) {
                u32 v22 = At<u32>(a3, 0x0);
                u64 v23 = At<u64>((void*)v20, 0x8);
                u64 v24 = At<u64>((void*)v20, 0x10);
                u32 v25 = At<u32>((void*)v20, 0x1C);
                f64 v26 = At<f64>((void*)v20, 0x14);
                f64 t31 = __builtin_bit_cast(f64, (u64)v25);
                v4f t32 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t31, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
                v4f t33 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), l1));
                v4f t34 = vreinterpretq_f32_u32(vcgtq_f32(l2, t32));
                v4f t35 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t34), vreinterpretq_u32_f32(t33)));
                v4f t36 = vsetq_lane_f32(0.0f, t35, 3);
                v4f t37 = vextq_f32(t36, t36, 2);
                v4f t38 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t37), vreinterpretq_u32_f32(t35)))), vdup_n_f32(0));
                v4f t39 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t38)), vget_low_u32(vreinterpretq_u32_f32(t38))), vdup_n_u32(0)));
                u32 t40 = __builtin_bit_cast(u32, vgetq_lane_f32(t39, 0));
                u64 m24;
                v4f m20;
                v4f m21;
                if ((t40 == 0x0u) ? v21 == v22 : 1) {
                    m24 = l7;
                    m20 = l1;
                    m21 = l2;
                } else {
                    u64 v27 = (u64)(s32)At<u32>(frame, 0x8C);
                    u64 m17;
                    v4f m13;
                    v4f m14;
                    if ((u32)v27 == 0) {
                        u64 v28 = At<u64>((void*)v20, 0x38);
                        At<void*>(frame, 0x30) = G_710179F3D8;
                        At<u32>(frame, 0x38) = 0xFFFFFFFF;
                        u32 v29 = At<u32>((void*)v20, 0x4);
                        At<void*>(frame, 0x30) = G_710179F380;
                        At<u32>(frame, 0x3C) = v29;
                        u64 v30 = At<u64>((void*)v20, 0x30);
                        At<u64>(frame, 0x40) = v30;
                        At<u64>(frame, 0x48) = v28;
                        u32 v31 = At<u32>((void*)v20, 0x40);
                        At<u32>(frame, 0x50) = v31;
                        u64 v32 = At<u64>((void*)v20, 0x10);
                        u64 v33 = At<u64>((void*)v20, 0x18);
                        u64 v34 = At<u64>((void*)v20, 0x8);
                        At<u64>(frame, 0x54) = v34;
                        At<u64>(frame, 0x5C) = v32;
                        At<u64>(frame, 0x64) = v33;
                        u32 v35 = At<u32>((void*)v20, 0x0);
                        At<u32>(frame, 0x38) = v35;
                        u64 v36 = At<u64>(a4, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x10);
                        u64 r1 = ((u64 (*)(void*, void*, void*, f32, f64, f32, f32, f32, f32, f32, f32))v37)(a4, (frame + 0x30), (u8*)v20 + 0x30, __builtin_bit_cast(f32, (u32)v23), v26, vgetq_lane_f32(t39, 0), vgetq_lane_f32(t37, 0), vgetq_lane_f32(l3, 0), vgetq_lane_f32(l4, 0), vgetq_lane_f32(l5, 0), vgetq_lane_f32(l6, 0));
                        u32 v38 = At<u32>(a5, 0x0);
                        u32 m1;
                        if ((((u32)r1 >> 0) & 1) == 0) {
                            m1 = v38;
                        } else {
                            u32 m0;
                            if ((s32)v38 > (s32)0x7Fu) {
                                m0 = v38;
                            } else {
                                u32 v39 = At<u32>((void*)v20, 0x0);
                                u64 t41 = (u64)(s32)v38;
                                u64 v40 = At<u64>(frame, 0x8);
                                u64 t42 = (u64)((u8*)v40) + (t41 << 2);
                                At<u32>((void*)t42, 0x0) = v39;
                                u32 v41 = At<u32>(a5, 0x0);
                                u32 t43 = (u32)(v41 + 0x1u);
                                At<u32>(a5, 0x0) = t43;
                                m0 = t43;
                            }
                            m1 = m0;
                        }
                        u64 v42 = At<u64>(frame, 0x10);
                        u64 v43 = At<u64>(frame, 0x18);
                        u64 v44 = At<u64>(frame, 0x20);
                        u64 v45 = At<u64>(frame, 0x28);
                        m17 = (u64)m1;
                        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45)));
                        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43)));
                    } else {
                        f32 t44 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 1);
                        f32 t45 = __builtin_bit_cast(f32, v25);
                        u64 t46 = (u64)((u64)(u64)((frame + 0x90)) + (v27 << 4));
                        f32 t47 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)), 1);
                        f32 t48 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), 2);
                        u64 m10;
                        v4f m6;
                        v4f m7;
                        u64 l9 = (u64)(u64)(frame + 0x90);
                        for (;;) {
                            f32 v46 = At<f32>((void*)l9, 0x0);
                            f32 v47 = At<f32>((void*)l9, 0x4);
                            f32 v48 = At<f32>((void*)l9, 0x8);
                            f32 v49 = At<f32>((void*)l9, 0xC);
                            f32 t49 = (v46 >= 0.0f) ? __builtin_bit_cast(f32, (u32)v23) : __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v26));
                            f32 t50 = (v47 >= 0.0f) ? t44 : t47;
                            f32 t51 = v47 * t50;
                            f32 t52 = __builtin_elementwise_fma(v46, t49, t51);
                            f32 t53 = (v48 >= 0.0f) ? t48 : t45;
                            f32 t54 = __builtin_elementwise_fma(v48, t53, t52);
                            if (t54 >= v49) {
                                m10 = l7;
                                m6 = l1;
                                m7 = l2;
                                break;
                            } else {
                                if ((u64)((u64)l9 + 0x10) != t46) {
                                    l9 = (u64)((u64)l9 + 0x10);
                                    continue;
                                } else {
                                    u64 v50 = At<u64>((void*)v20, 0x38);
                                    At<void*>(frame, 0x30) = G_710179F3D8;
                                    At<u32>(frame, 0x38) = 0xFFFFFFFF;
                                    u32 v51 = At<u32>((void*)v20, 0x4);
                                    At<void*>(frame, 0x30) = G_710179F380;
                                    At<u32>(frame, 0x3C) = v51;
                                    u64 v52 = At<u64>((void*)v20, 0x30);
                                    At<u64>(frame, 0x40) = v52;
                                    At<u64>(frame, 0x48) = v50;
                                    u32 v53 = At<u32>((void*)v20, 0x40);
                                    At<u32>(frame, 0x50) = v53;
                                    u64 v54 = At<u64>((void*)v20, 0x10);
                                    u64 v55 = At<u64>((void*)v20, 0x18);
                                    u64 v56 = At<u64>((void*)v20, 0x8);
                                    At<u64>(frame, 0x54) = v56;
                                    At<u64>(frame, 0x5C) = v54;
                                    At<u64>(frame, 0x64) = v55;
                                    u32 v57 = At<u32>((void*)v20, 0x0);
                                    At<u32>(frame, 0x38) = v57;
                                    u64 v58 = At<u64>(a4, 0x0);
                                    u64 v59 = At<u64>((void*)v58, 0x10);
                                    u64 r2 = ((u64 (*)(void*, void*, void*, f32, f64, f32, f32, f32, f32, f32, f32))v59)(a4, (frame + 0x30), (u8*)v20 + 0x30, __builtin_bit_cast(f32, (u32)v23), v26, t44, t47, t45, t48, t54, v47);
                                    u32 v60 = At<u32>(a5, 0x0);
                                    u32 m3;
                                    if ((((u32)r2 >> 0) & 1) == 0) {
                                        m3 = v60;
                                    } else {
                                        u32 m2;
                                        if ((s32)v60 > (s32)0x7Fu) {
                                            m2 = v60;
                                        } else {
                                            u32 v61 = At<u32>((void*)v20, 0x0);
                                            u64 t55 = (u64)(s32)v60;
                                            u64 v62 = At<u64>(frame, 0x8);
                                            u64 t56 = (u64)((u8*)v62) + (t55 << 2);
                                            At<u32>((void*)t56, 0x0) = v61;
                                            u32 v63 = At<u32>(a5, 0x0);
                                            u32 t57 = (u32)(v63 + 0x1u);
                                            At<u32>(a5, 0x0) = t57;
                                            m2 = t57;
                                        }
                                        m3 = m2;
                                    }
                                    u64 v64 = At<u64>(frame, 0x10);
                                    u64 v65 = At<u64>(frame, 0x18);
                                    u64 v66 = At<u64>(frame, 0x20);
                                    u64 v67 = At<u64>(frame, 0x28);
                                    m10 = (u64)m3;
                                    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67)));
                                    m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65)));
                                    break;
                                }
                            }
                        }
                        m17 = m10;
                        m13 = m6;
                        m14 = m7;
                    }
                    m24 = m17;
                    m20 = m13;
                    m21 = m14;
                }
                m105 = t29;
                m106 = m24;
                m101 = m20;
                m102 = m21;
            } else {
                u64 v68 = At<u64>((void*)v20, 0x20);
                u64 m60;
                if (v68 == 0) {
                    m60 = (u64)t29;
                } else {
                    u32 v69 = At<u32>((void*)v68, 0x1C);
                    f64 v70 = At<f64>((void*)v68, 0x14);
                    f64 t58 = __builtin_bit_cast(f64, (u64)v69);
                    v4f t59 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t58, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0))), 1));
                    u64 v71 = At<u64>((void*)v68, 0x8);
                    u64 v72 = At<u64>((void*)v68, 0x10);
                    v4f t60 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), l1));
                    v4f t61 = vreinterpretq_f32_u32(vcgtq_f32(l2, t59));
                    v4f t62 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t61), vreinterpretq_u32_f32(t60)));
                    v4f t63 = vsetq_lane_f32(0.0f, t62, 3);
                    v4f t64 = vextq_f32(t63, t63, 2);
                    v4f t65 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t64), vreinterpretq_u32_f32(t62)))), vdup_n_f32(0));
                    v4f t66 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t65)), vget_low_u32(vreinterpretq_u32_f32(t65))), vdup_n_u32(0)));
                    u32 t67 = __builtin_bit_cast(u32, vgetq_lane_f32(t66, 0));
                    u64 m53;
                    if (t67 != 0) {
                        m53 = (u64)t29;
                    } else {
                        u64 v73 = (u64)(s32)At<u32>(frame, 0x8C);
                        u64 m44;
                        if ((u32)v73 == 0) {
                            u64 t68 = (u64)(s32)t29;
                            u64 t69 = (u64)((frame + 0xF8)) + (t68 << 3);
                            At<u64>((void*)t69, 0x0) = v68;
                            At<u32>(frame, 0xF0) = (u32)l8;
                            m44 = l8;
                        } else {
                            f32 t70 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), 1);
                            f32 t71 = __builtin_bit_cast(f32, v69);
                            u64 t72 = (u64)((u64)(u64)((frame + 0x90)) + (v73 << 4));
                            f32 t73 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0)), 1);
                            f32 t74 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), 2);
                            u64 m35;
                            u64 l10 = (u64)(u64)(frame + 0x90);
                            for (;;) {
                                f32 v74 = At<f32>((void*)l10, 0x0);
                                f32 v75 = At<f32>((void*)l10, 0x4);
                                f32 v76 = At<f32>((void*)l10, 0x8);
                                f32 v77 = At<f32>((void*)l10, 0xC);
                                f32 t75 = (v74 >= 0.0f) ? __builtin_bit_cast(f32, (u32)v71) : __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v70));
                                f32 t76 = (v75 >= 0.0f) ? t70 : t73;
                                f32 t77 = v75 * t76;
                                f32 t78 = __builtin_elementwise_fma(v74, t75, t77);
                                f32 t79 = (v76 >= 0.0f) ? t74 : t71;
                                f32 t80 = __builtin_elementwise_fma(v76, t79, t78);
                                if (t80 >= v77) {
                                    m35 = (u64)t29;
                                    break;
                                } else {
                                    if ((u64)((u64)l10 + 0x10) != t72) {
                                        l10 = (u64)((u64)l10 + 0x10);
                                        continue;
                                    } else {
                                        u64 t81 = (u64)(s32)t29;
                                        u64 t82 = (u64)((frame + 0xF8)) + (t81 << 3);
                                        At<u64>((void*)t82, 0x0) = v68;
                                        At<u32>(frame, 0xF0) = (u32)l8;
                                        m35 = l8;
                                        break;
                                    }
                                }
                            }
                            m44 = m35;
                        }
                        m53 = m44;
                    }
                    m60 = m53;
                }
                u64 v78 = At<u64>((void*)v20, 0x28);
                u32 m98;
                if (v78 == 0) {
                    m98 = (u32)m60;
                } else {
                    u32 v79 = At<u32>((void*)v78, 0x1C);
                    f64 v80 = At<f64>((void*)v78, 0x14);
                    f64 t83 = __builtin_bit_cast(f64, (u64)v79);
                    v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), 1));
                    u64 v81 = At<u64>((void*)v78, 0x8);
                    u64 v82 = At<u64>((void*)v78, 0x10);
                    v4f t85 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), l1));
                    v4f t86 = vreinterpretq_f32_u32(vcgtq_f32(l2, t84));
                    v4f t87 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t86), vreinterpretq_u32_f32(t85)));
                    v4f t88 = vsetq_lane_f32(0.0f, t87, 3);
                    v4f t89 = vextq_f32(t88, t88, 2);
                    v4f t90 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t89), vreinterpretq_u32_f32(t87)))), vdup_n_f32(0));
                    v4f t91 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t90)), vget_low_u32(vreinterpretq_u32_f32(t90))), vdup_n_u32(0)));
                    u32 t92 = __builtin_bit_cast(u32, vgetq_lane_f32(t91, 0));
                    u32 m90;
                    if (t92 != 0) {
                        m90 = (u32)m60;
                    } else {
                        u64 v83 = (u64)(s32)At<u32>(frame, 0x8C);
                        u32 m80;
                        if ((u32)v83 == 0) {
                            u64 t93 = (u64)((frame + 0xF8)) + ((u64)(s32)(u32)m60 << 3);
                            At<u64>((void*)t93, 0x0) = v78;
                            u32 v84 = At<u32>(frame, 0xF0);
                            u32 t94 = (u32)(v84 + 0x1u);
                            At<u32>(frame, 0xF0) = t94;
                            m80 = t94;
                        } else {
                            f32 t95 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), 1);
                            f32 t96 = __builtin_bit_cast(f32, v79);
                            u64 t97 = (u64)((u64)(u64)((frame + 0x90)) + (v83 << 4));
                            f32 t98 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)), 1);
                            f32 t99 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), 2);
                            u32 m70;
                            u64 l11 = (u64)(u64)(frame + 0x90);
                            for (;;) {
                                f32 v85 = At<f32>((void*)l11, 0x0);
                                f32 v86 = At<f32>((void*)l11, 0x4);
                                f32 v87 = At<f32>((void*)l11, 0x8);
                                f32 v88 = At<f32>((void*)l11, 0xC);
                                f32 t100 = (v85 >= 0.0f) ? __builtin_bit_cast(f32, (u32)v81) : __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v80));
                                f32 t101 = (v86 >= 0.0f) ? t95 : t98;
                                f32 t102 = v86 * t101;
                                f32 t103 = __builtin_elementwise_fma(v85, t100, t102);
                                f32 t104 = (v87 >= 0.0f) ? t99 : t96;
                                f32 t105 = __builtin_elementwise_fma(v87, t104, t103);
                                if (t105 >= v88) {
                                    m70 = (u32)m60;
                                    break;
                                } else {
                                    if ((u64)((u64)l11 + 0x10) != t97) {
                                        l11 = (u64)((u64)l11 + 0x10);
                                        continue;
                                    } else {
                                        u64 t106 = (u64)((frame + 0xF8)) + ((u64)(s32)(u32)m60 << 3);
                                        At<u64>((void*)t106, 0x0) = v78;
                                        u32 v89 = At<u32>(frame, 0xF0);
                                        u32 t107 = (u32)(v89 + 0x1u);
                                        At<u32>(frame, 0xF0) = t107;
                                        m70 = t107;
                                        break;
                                    }
                                }
                            }
                            m80 = m70;
                        }
                        m90 = m80;
                    }
                    m98 = m90;
                }
                m105 = m98;
                m106 = l7;
                m101 = l1;
                m102 = l2;
            }
            if (m105 == 0) {
                break;
            } else {
                if ((u32)m106 != 0x80u) {
                    v4f nl1 = m101;
                    v4f nl2 = m102;
                    u64 nl7 = m106;
                    u64 nl8 = (u64)m105;
                    l1 = nl1;
                    l2 = nl2;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
