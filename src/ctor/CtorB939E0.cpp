// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

Floats4f Fn_71000E3B70(void*, void*, void*, void*) __asm__("Fn_71000E3B70");
u64 Fn_Get2615C0(void*, u64, u64) __asm__("_Z9Get2615C0P9Obj2615C0mPh");

struct ObjB939E0 {
    u64 mUnk00;  // 0x00
};

u32 InitB939E0(ObjB939E0* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100B939E0
u32 InitB939E0(ObjB939E0* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x2B0];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((frame + 0x220)) Result(((Result (*)(void*))v1)(self));
    At<u32>(frame, 0x8C) = 0x0;
    Floats4f r1 = Fn_71000E3B70(a2, a3, (frame + 0x220), (frame + 0x88));
    u64 v2 = (u64)(s32)At<u32>(frame, 0x8C);
    u32 m4;
    if ((u32)v2 == 0) {
        m4 = 0x0;
    } else {
        At<u64>(frame, 0x8) = a1;
        At<void*>(frame, 0x10) = self;
        u64 t0 = (u64)((u64)(u64)((frame + 0x90)) + (v2 << 2));
        At<u64>(frame, 0x18) = t0;
        u32 m0;
        f32 l0 = r1.f0;
        f32 l1 = r1.f1;
        f32 l2 = r1.f2;
        f32 l3 = r1.f3;
        u64 l4 = (u64)(u64)self;
        u64 l5 = (u64)(u64)(frame + 0x90);
        for (;;) {
        cont0:;
            At<u64>(frame, 0x20) = l5;
            u64 v3 = (u64)(s32)At<u32>((void*)l5, 0x0);
            u64 v4 = At<u64>(a2, 0x58);
            u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x48u);
            u64 v5 = (u64)(s32)At<u32>((void*)t1, 0x38);
            if ((u32)v5 == 0) {
                u64 v6 = At<u64>(frame, 0x18);
                u64 v7 = At<u64>(frame, 0x20);
                if ((u64)((u64)v7 + 0x4) != v6) {
                    l5 = (u64)((u64)v7 + 0x4);
                    continue;
                } else {
                    m0 = 0x0;
                    break;
                }
            } else {
                u64 t2 = (u64)(v5 << 4);
                u64 t3 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x48u);
                u64 t4 = (u64)(t3 + 0x30ull);
                u64 v8 = At<u64>((void*)t1, 0x40);
                f32 l6 = l0;
                f32 l7 = l1;
                f32 l8 = l2;
                f32 l9 = l3;
                u64 l10 = (u64)((u64)v8 + 0x8);
                u64 l11 = t2;
                for (;;) {
                    u64 v9 = (u64)(s16)At<u16>((void*)l10, 0x4);
                    u64 v10 = At<u64>(a2, 0x48);
                    u32 v11 = At<u32>(a2, 0x1C);
                    u32 v12 = At<u32>(a2, 0x20);
                    u32 v13 = At<u32>(a2, 0x14);
                    u32 v14 = At<u32>(a2, 0x18);
                    u64 t5 = (u64)(v10 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u);
                    u32 v15 = At<u32>((void*)t5, 0x0);
                    u32 v16 = At<u32>((void*)t5, 0x4);
                    u32 t6 = (u32)(((v13 != 0x450076D4u) ? v13 == 0x1344B4AAu : 1) ? v16 : v13);
                    u32 v17 = At<u32>((void*)t5, 0x8);
                    u32 v18 = At<u32>((void*)t5, 0xC);
                    u32 v19 = At<u32>((void*)t5, 0x10);
                    u32 t7 = (u32)(v12 | v19);
                    u32 t8 = (u32)(v11 | v18);
                    At<u32>(frame, 0x84) = t7;
                    u64 v20 = At<u64>(a4, 0x0);
                    u32 t9 = (u32)((v14 == 0x1344B4AAu) ? v17 : v14);
                    At<u32>(frame, 0x74) = v15;
                    At<u32>(frame, 0x78) = t6;
                    At<u32>(frame, 0x7C) = t9;
                    At<u32>(frame, 0x80) = t8;
                    u64 v21 = At<u64>((void*)v20, 0x10);
                    u64 r2 = ((u64 (*)(void*, void*, void*))v21)(a4, a2, (frame + 0x74));
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        u64 t10 = (u64)(l11 - 0x10ull);
                        if (l11 != 0x10ull) {
                            f32 nl6 = 0.0f;
                            f32 nl7 = 0.0f;
                            f32 nl8 = 0.0f;
                            f32 nl9 = 0.0f;
                            u64 nl10 = (u64)((u64)l10 + 0x10);
                            u64 nl11 = t10;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            u64 v22 = At<u64>(frame, 0x18);
                            u64 v23 = At<u64>(frame, 0x20);
                            if ((u64)((u64)v23 + 0x4) != v22) {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl4 = t10;
                                u64 nl5 = (u64)((u64)v23 + 0x4);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                goto cont0;
                            } else {
                                m0 = 0x0;
                                goto brk0;
                            }
                        }
                    } else {
                        u64 v24 = At<u64>(a3, 0x0);
                        u64 v25 = At<u64>(a3, 0x8);
                        u64 v26 = At<u64>(a3, 0x10);
                        u64 v27 = At<u64>(a3, 0x18);
                        u64 v28 = At<u64>(a3, 0x20);
                        u64 v29 = At<u64>(a3, 0x28);
                        u64 v30 = At<u64>((void*)t4, 0x0);
                        v4f t11 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))));
                        u64 v31 = (u64)(s32)At<u32>((void*)l10, -0x8);
                        u64 v32 = (u64)(s32)At<u32>((void*)l10, -0x4);
                        u64 t12 = (u64)(v30 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)0xCu);
                        f64 v33 = At<f64>((void*)t12, 0x0);
                        v4f t13 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))));
                        v4f t14 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        v4f t15 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                        u32 v34 = At<u32>((void*)t12, 0x8);
                        v4f t16 = vzip1q_f32(t11, t14);
                        v4f t17 = vzip2q_f32(t11, t14);
                        v4f t18 = vzip1q_f32(t13, t15);
                        v4f t19 = vzip2q_f32(t13, t15);
                        f64 t20 = __builtin_bit_cast(f64, (u64)v34);
                        u64 t21 = (u64)(v30 + (u64)(s64)(s32)(u32)v32 * (u64)(s64)(s32)0xCu);
                        v4f t22 = vmulq_laneq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 0);
                        v4f t23 = vfmaq_laneq_f32(t22, t17, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)), 1);
                        v4f t24 = vfmaq_laneq_f32(t23, t18, vreinterpretq_f32_f64(vsetq_lane_f64(t20, vdupq_n_f64(0), 0)), 0);
                        f64 v35 = At<f64>((void*)t21, 0x0);
                        u32 v36 = At<u32>((void*)t21, 0x8);
                        v4f t25 = vmulq_laneq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)), 0);
                        v4f t26 = vfmaq_laneq_f32(t25, t17, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)), 1);
                        f64 t27 = __builtin_bit_cast(f64, (u64)v36);
                        u64 v37 = (u64)(s32)At<u32>((void*)l10, 0x0);
                        u64 t28 = (u64)(v30 + (u64)(s64)(s32)(u32)v37 * (u64)(s64)(s32)0xCu);
                        v4f t29 = vfmaq_laneq_f32(t26, t18, vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)), 0);
                        v4f t30 = vaddq_f32(t19, t24);
                        At<f32>(frame, 0x70) = vgetq_lane_f32(t30, 1);
                        v4f t31 = vaddq_f32(t19, t29);
                        f64 v38 = At<f64>((void*)t28, 0x0);
                        u32 v39 = At<u32>((void*)t28, 0x8);
                        v4f t32 = vmulq_laneq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), 0);
                        v4f t33 = vfmaq_laneq_f32(t32, t17, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)), 1);
                        f64 t34 = __builtin_bit_cast(f64, (u64)v39);
                        v4f t35 = vextq_f32(t30, t30, 2);
                        u64 t36 = (u64)((u64)(u64)((frame + 0x60)) | 0x8ull);
                        v4f t37 = vfmaq_laneq_f32(t33, t18, vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)), 0);
                        v4f t38 = vsetq_lane_f32(0.0f, t35, 1);
                        v4f t39 = vsetq_lane_f32(vgetq_lane_f32(t30, 0), t35, 1);
                        v4f t40 = vaddq_f32(t19, t37);
                        At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                        At<f64>(frame, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0);
                        f64 v40 = At<f64>(frame, 0x6C);
                        v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)), t31)), vdup_n_f32(0));
                        v4f t42 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t38), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0))), 1));
                        v4f t43 = vextq_f32(t31, t31, 2);
                        v4f t44 = vsetq_lane_f32(0.0f, t43, 1);
                        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(t31), 1));
                        u64 v41 = At<u64>(frame, 0x60);
                        u64 v42 = At<u64>(frame, 0x68);
                        At<f64>(frame, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
                        v4f t46 = vmaxq_f32(t42, t45);
                        v4f t47 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t45);
                        u32 t48 = __builtin_bit_cast(u32, vgetq_lane_f32(t46, 2));
                        At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t47), 0);
                        At<f32>((void*)t36, 0x0) = vgetq_lane_f32(t47, 2);
                        v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, t40)), vdup_n_f32(0));
                        f64 t50 = __builtin_bit_cast(f64, (u64)t48);
                        v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                        v4f t52 = vextq_f32(t40, t40, 2);
                        v4f t53 = vsetq_lane_f32(0.0f, t52, 1);
                        v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t53), 0), vreinterpretq_u64_f32(t40), 1));
                        u64 v43 = At<u64>(frame, 0x60);
                        u64 v44 = At<u64>(frame, 0x68);
                        At<f64>(frame, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
                        v4f t55 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v43), vcreate_u64(v44))), t54);
                        v4f t56 = vmaxq_f32(t51, t54);
                        At<f32>((void*)t36, 0x0) = vgetq_lane_f32(t55, 2);
                        u32 v45 = At<u32>(frame, 0x234);
                        At<f64>(frame, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);
                        f64 v46 = At<f64>(frame, 0x22C);
                        f64 t57 = __builtin_bit_cast(f64, (u64)v45);
                        u32 t58 = __builtin_bit_cast(u32, vgetq_lane_f32(t56, 2));
                        v4f t59 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0))), 1));
                        f64 t60 = __builtin_bit_cast(f64, (u64)t58);
                        v4f t61 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t49), 1));
                        u64 v47 = At<u64>(frame, 0x220);
                        u64 v48 = At<u64>(frame, 0x228);
                        v4f t62 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), t61));
                        u64 v49 = At<u64>(frame, 0x60);
                        u64 v50 = At<u64>(frame, 0x68);
                        v4f t63 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), t59));
                        v4f t64 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t63), vreinterpretq_u32_f32(t62)));
                        v4f t65 = vsetq_lane_f32(0.0f, t64, 3);
                        v4f t66 = vextq_f32(t65, t65, 2);
                        v4f t67 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t66), vreinterpretq_u32_f32(t64)))), vdup_n_f32(0));
                        v4f t68 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t67)), vget_low_u32(vreinterpretq_u32_f32(t67))), vdup_n_u32(0)));
                        u32 t69 = __builtin_bit_cast(u32, vgetq_lane_f32(t68, 0));
                        if (t69 == 0) {
                            f32 t70 = vgetq_lane_f32(t30, 1);
                            f32 t71 = vgetq_lane_f32(t30, 2);
                            At<f64>(frame, 0x34) = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
                            u64 v51 = At<u64>(frame, 0x74);
                            At<f64>(frame, 0x40) = vgetq_lane_f64(vreinterpretq_f64_f32(t40), 0);
                            At<u64>(frame, 0x4C) = v51;
                            f32 t72 = vgetq_lane_f32(t31, 2);
                            u64 v52 = At<u64>(frame, 0x7C);
                            At<u64>(frame, 0x54) = v52;
                            At<f32>(frame, 0x28) = vgetq_lane_f32(t30, 0);
                            At<f32>(frame, 0x2C) = t70;
                            u32 v53 = At<u32>(frame, 0x84);
                            f32 t73 = vgetq_lane_f32(t40, 2);
                            At<f32>(frame, 0x30) = t71;
                            u64 v54 = At<u64>(frame, 0x8);
                            u64 v55 = At<u64>(frame, 0x10);
                            At<f32>(frame, 0x3C) = t72;
                            At<u32>(frame, 0x5C) = v53;
                            At<f32>(frame, 0x48) = t73;
                            u64 r3 = Fn_Get2615C0((frame + 0x28), v54, v55);
                            if ((((u32)r3 >> 0) & 1) == 0) {
                                u64 t74 = (u64)(l11 - 0x10ull);
                                if (l11 != 0x10ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x10);
                                    u64 nl11 = t74;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    u64 v56 = At<u64>(frame, 0x18);
                                    u64 v57 = At<u64>(frame, 0x20);
                                    if ((u8*)v56 != (u8*)((u64)v57 + 0x4)) {
                                        u64 nl4 = t74;
                                        u64 nl5 = (u64)((u64)v57 + 0x4);
                                        l4 = nl4;
                                        l5 = nl5;
                                        goto cont0;
                                    } else {
                                        m0 = 0x0;
                                        goto brk0;
                                    }
                                }
                            } else {
                                m0 = 0x1;
                                goto brk0;
                            }
                        } else {
                            u64 t75 = (u64)(l11 - 0x10ull);
                            if (l11 != 0x10ull) {
                                f32 nl6 = vgetq_lane_f32(t30, 0);
                                f32 nl7 = vgetq_lane_f32(t31, 0);
                                f32 nl8 = vgetq_lane_f32(t40, 0);
                                f32 nl9 = vgetq_lane_f32(t68, 0);
                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                u64 nl11 = t75;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                u64 v58 = At<u64>(frame, 0x18);
                                u64 v59 = At<u64>(frame, 0x20);
                                if ((u64)((u64)v59 + 0x4) != v58) {
                                    f32 nl0 = vgetq_lane_f32(t30, 0);
                                    f32 nl1 = vgetq_lane_f32(t31, 0);
                                    f32 nl2 = vgetq_lane_f32(t40, 0);
                                    f32 nl3 = vgetq_lane_f32(t68, 0);
                                    u64 nl4 = t75;
                                    u64 nl5 = (u64)((u64)v59 + 0x4);
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    goto cont0;
                                } else {
                                    m0 = 0x0;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m4 = m0;
    }
    return m4;
}

