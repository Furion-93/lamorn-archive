// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
Result Fn_7100030DE0(u64, void*) __asm__("Fn_7100030DE0");
Result Fn_7100031550(u64, void*) __asm__("Fn_7100031550");
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");
Floats3f Fn_7100320548(void*, void*) __asm__("Fn_7100320548");
Result Fn_7100320674(void*) __asm__("Fn_7100320674");
Result Fn_7100320860(void*) __asm__("Fn_7100320860");
Floats3f Fn_PointRef03CD70_WorldPos(u64, void*) __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj320130 {
    u8 mData[1];
};

f32 Init320130(Obj320130* self, u8* a1, u8* a2);

// 0x7100320130
f32 Init320130(Obj320130* self, u8* a1, u8* a2) {
    alignas(8) u8 frame[0x1B0];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xE0);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0xE8);
    u64 r1 = ((u64 (*)(void*))v3)(a1);
    Fn_memcpy((frame + 0xC0), r0, 0x30);
    u64 v4 = At<u64>((void*)r1, 0x0);
    At<u64>(frame, 0xF0) = v4;
    u32 v5 = At<u32>((void*)r1, 0x8);
    At<u32>(frame, 0xF8) = v5;
    u64 v6 = At<u64>(a2, 0x0);
    At<u64>(frame, 0xFC) = v6;
    u32 v7 = At<u32>(a2, 0x8);
    At<u32>(frame, 0x104) = v7;
    u64 v8 = At<u64>(a1, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x80);
    Pair2 p3 = ((Pair2 (*)(void*))v9)(a1);
    u64 r3 = p3.x;
    u64 y3 = p3.y;
    u64 v10 = (u64)(s32)At<u32>((void*)r3, 0x0);
    f32 m59;
    u64 m61;
    if ((u32)v10 == 0) {
        m59 = 3.4028234663852886e+38f;
        m61 = r3;
    } else {
        f32 v11 = At<f32>(frame, 0xFC);
        u64 t0 = (u64)(v10 << 4);
        f32 v12 = At<f32>(frame, 0xF0);
        f32 v13 = At<f32>(frame, 0xF4);
        f32 v14 = At<f32>(frame, 0xC0);
        f32 v15 = At<f32>(frame, 0xDC);
        f32 v16 = At<f32>(frame, 0xE0);
        f32 v17 = At<f32>(frame, 0xE4);
        f32 v18 = At<f32>(frame, 0xE8);
        At<f32>(frame, 0x28) = v11;
        At<f32>(frame, 0x2C) = v13;
        f32 v19 = At<f32>(frame, 0xC4);
        f32 v20 = At<f32>(frame, 0xF8);
        f32 v21 = At<f32>(frame, 0xEC);
        At<f32>(frame, 0x18) = v19;
        At<f32>(frame, 0x1C) = v14;
        f32 v22 = At<f32>(frame, 0xCC);
        u64 v23 = At<u64>((void*)r3, 0x30);
        At<f32>(frame, 0x20) = v22;
        At<f32>(frame, 0x24) = v20;
        f32 v24 = At<f32>(frame, 0xC8);
        f32 v25 = At<f32>(frame, 0xD0);
        u64 v26 = At<u64>(G_71013C2E70, 0x8);
        u64 v27 = At<u64>(G_71013C2E70, 0x10);
        u64 v28 = At<u64>(G_71013C2E70, 0);
        At<f32>(frame, 0x10) = v25;
        At<f32>(frame, 0x14) = v24;
        f32 v29 = At<f32>(frame, 0xD4);
        f32 v30 = At<f32>(frame, 0xD8);
        At<f32>(frame, 0xC) = v29;
        v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 0);
        At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 1);
        f32 m49;
        u64 m50;
        v4f l0 = t1;
        f32 l1 = v24;
        f32 l2 = v14;
        f32 l3 = 3.4028234663852886e+38f;
        u64 l4 = y3;
        u64 l5 = v23;
        u64 l6 = t0;
        for (;;) {
            At<u64>(frame, 0xB0) = v26;
            At<u64>(frame, 0xB8) = v27;
            At<u64>(frame, 0xA8) = v28;
            u64 v31 = At<u64>((void*)l5, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x0);
            u64 v33 = At<u64>((void*)v32, 0x10);
            u64 r4 = ((u64 (*)(u64, f32, f32, f32))v33)(v31, vgetq_lane_f32(l0, 0), l1, l2);
            if ((u32)r4 != 0xCEF3FCF1u) {
                if ((s32)(u32)r4 > (s32)0x32FA4C2Cu) {
                    if ((u32)r4 != 0x6EDE23E6u) {
                        if (!((u32)r4 != 0x32FA4C2Du)) {
                            u64 v34 = At<u64>((void*)l5, 0x0);
                            new ((frame + 0x60)) Result(Fn_71000316D0(v34, (frame + 0xC0)));
                            new ((frame + 0x48)) Result(Fn_7100320860((frame + 0x60)));
                            goto tail0;
                        }
                    } else {
                        u64 v35 = At<u64>((void*)l5, 0x0);
                        f32 v36 = At<f32>(frame, 0x2C);
                        f32 v37 = At<f32>(frame, 0x24);
                        f32 v38 = At<f32>((void*)v35, 0x18);
                        f32 v39 = At<f32>((void*)v35, 0x1C);
                        u64 v40 = At<u64>((void*)v35, 0x8);
                        f32 t2 = v39 * v36;
                        f32 v41 = At<f32>((void*)v35, 0x20);
                        f32 t3 = v12 * v38;
                        f32 t4 = v41 * v37;
                        f32 m2;
                        f32 m3;
                        f32 m1;
                        if (!(v40 != 0)) {
                            goto tail1;
                        }
                        {
                            u32 v42 = (u32)At<u8>((void*)v40, 0x18);
                            if (!(v42 == 0)) {
                                goto tail1;
                            }
                            m2 = t4;
                            m3 = t2;
                            m1 = t3;
                            goto tail2;
                        }
                        tail1:;
                        {
                            f32 v43 = At<f32>(frame, 0x18);
                            f32 v44 = At<f32>(frame, 0x1C);
                            f32 t5 = t2 * v43;
                            f32 t6 = __builtin_elementwise_fma(v44, t3, t5);
                            f32 v45 = At<f32>(frame, 0xC);
                            f32 v46 = At<f32>(frame, 0x10);
                            f32 t7 = t2 * v45;
                            f32 t8 = __builtin_elementwise_fma(v46, t3, t7);
                            f32 t9 = t2 * v17;
                            f32 v47 = At<f32>(frame, 0x14);
                            f32 t10 = __builtin_elementwise_fma(v16, t3, t9);
                            f32 t11 = __builtin_elementwise_fma(v30, t4, t8);
                            f32 t12 = __builtin_elementwise_fma(v47, t4, t6);
                            f32 t13 = __builtin_elementwise_fma(v18, t4, t10);
                            m2 = t13;
                            m3 = t11;
                            m1 = t12;
                        }
                        tail2:;
                        f32 v48 = At<f32>((void*)v35, 0x24);
                        f32 t14 = v21 + m2;
                        f32 t15 = v15 + m3;
                        f32 v49 = At<f32>(frame, 0x28);
                        f32 t16 = __builtin_elementwise_fma(v48, v12, v49);
                        f32 v50 = At<f32>(frame, 0x20);
                        f32 t17 = v50 + m1;
                        f32 t18 = t14 - t16;
                        f32 t19 = t15 - t16;
                        f32 t20 = t16 + t15;
                        f32 t21 = t17 - t16;
                        f32 t22 = t16 + t17;
                        At<f32>(frame, 0xB0) = t18;
                        At<f32>(frame, 0xB4) = t22;
                        f32 t23 = t16 + t14;
                        At<f32>(frame, 0xA8) = t21;
                        At<f32>(frame, 0xAC) = t19;
                        At<f32>(frame, 0xB8) = t20;
                        At<f32>(frame, 0xBC) = t23;
                    }
                } else {
                    u64 m19;
                    if (!((u32)r4 != 0x6C7E0AEu)) {
                        u64 v56 = At<u64>((void*)l5, 0x0);
                        new ((frame + 0x60)) Result(Fn_7100031550(v56, (frame + 0xC0)));
                        new ((frame + 0x48)) Result(Fn_7100320674((frame + 0x60)));
                        goto tail0;
                    }
                    {
                        if (!((u32)r4 != 0x80DA4F71u)) {
                            u64 v52 = At<u64>((void*)l5, 0x0);
                            new ((frame + 0x60)) Result(Fn_7100030DE0(v52, (frame + 0xC0)));
                            u64 v53 = At<u64>(frame, 0x60);
                            u64 v54 = At<u64>(frame, 0x68);
                            At<u64>(frame, 0xA8) = v53;
                            At<u64>(frame, 0xB0) = v54;
                            u64 v55 = At<u64>(frame, 0x70);
                            m19 = v55;
                            goto tail3;
                        }
                        if (!((u32)r4 != 0xF80976BDu)) {
                            u64 v51 = At<u64>((void*)l5, 0x0);
                            Floats3f r7 = Fn_PointRef03CD70_WorldPos(v51, (frame + 0xC0));
                            At<f32>(frame, 0xA8) = r7.f0;
                            At<f32>(frame, 0xAC) = r7.f1;
                            At<f32>(frame, 0xB0) = r7.f2;
                            At<f32>(frame, 0xB4) = r7.f0;
                            At<f32>(frame, 0xB8) = r7.f1;
                            At<f32>(frame, 0xBC) = r7.f2;
                        }
                        goto tail4;
                    }
                    tail3:;
                    {
                        At<u64>(frame, 0xB8) = m19;
                    }
                    tail4:;
                }
                goto tail5;
                tail0:;
                {
                    u64 v57 = At<u64>(frame, 0x48);
                    u64 v58 = At<u64>(frame, 0x50);
                    At<u64>(frame, 0xA8) = v57;
                    At<u64>(frame, 0xB0) = v58;
                    u64 v59 = At<u64>(frame, 0x58);
                    At<u64>(frame, 0xB8) = v59;
                }
                tail5:;
            } else {
                u64 v60 = At<u64>((void*)l5, 0x0);
                new ((frame + 0x60)) Result(Fn_7100031880(v60, (frame + 0xC0)));
                f32 v61 = At<f32>(frame, 0x90);
                f32 v62 = At<f32>(frame, 0x94);
                f32 t24 = -(v62);
                u64 v63 = At<u64>(frame, 0x30);
                u64 v64 = At<u64>(frame, 0x38);
                f32 v65 = At<f32>(frame, 0x98);
                u64 v66 = At<u64>(frame, 0x80);
                u64 v67 = At<u64>(frame, 0x88);
                f32 t25 = -(v61);
                v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v65, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0);
                f32 t27 = -(v65);
                v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t24, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 1);
                v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0);
                f64 v68 = At<f64>(frame, 0x90);
                v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0))), 1));
                v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0), vreinterpretq_u64_f32(t28), 1));
                u64 v69 = At<u64>(frame, 0x60);
                u64 v70 = At<u64>(frame, 0x68);
                u64 v71 = At<u64>(frame, 0x70);
                u64 v72 = At<u64>(frame, 0x78);
                v4f t32 = vmulq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))));
                v4f t33 = vmulq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))));
                v4f t34 = vmulq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))));
                v4f t35 = vmulq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))));
                v4f t36 = vmulq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))));
                v4f t37 = vmulq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))));
                v4f t38 = vminq_f32(t35, t33);
                v4f t39 = vmaxq_f32(t35, t33);
                v4f t40 = vminq_f32(t36, t32);
                v4f t41 = vmaxq_f32(t36, t32);
                v4f t42 = vminq_f32(t37, t34);
                v4f t43 = vmaxq_f32(t37, t34);
                v4f t44 = vextq_f32(t38, t38, 2);
                v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t38)), vdup_n_f32(0));
                v4f t46 = vextq_f32(t39, t39, 2);
                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t39)), vdup_n_f32(0));
                v4f t48 = vextq_f32(t40, t40, 2);
                v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t40)), vdup_n_f32(0));
                v4f t51 = vextq_f32(t41, t41, 2);
                v4f t52 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t51, t41)), vdup_n_f32(0));
                v4f t54 = vextq_f32(t42, t42, 2);
                v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t54, t42)), vdup_n_f32(0));
                v4f t57 = vextq_f32(t43, t43, 2);
                v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t57, t43)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vzip1_f32(vget_low_f32(t49), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vzip1_f32(vget_low_f32(t52), vget_low_f32(t58)), vdup_n_f32(0));
                At<f64>(frame, 0xA8) = vgetq_lane_f64(vreinterpretq_f64_f32(t60), 0);
                v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                At<f32>(frame, 0xB0) = vgetq_lane_f32(t61, 0);
                At<f64>(frame, 0xB4) = vgetq_lane_f64(vreinterpretq_f64_f32(t62), 0);
                At<f32>(frame, 0xBC) = vgetq_lane_f32(t63, 0);
            }
            Floats3f r12 = Fn_7100320548(self, (frame + 0xA8));
            f32 t64 = (r12.f0 < l3) ? r12.f0 : l3;
            u64 t65 = (u64)(l6 - 0x10ull);
            if (l6 != 0x10ull) {
                v4f nl0 = vsetq_lane_f32(r12.f0, vdupq_n_f32(0), 0);
                f32 nl1 = r12.f1;
                f32 nl2 = r12.f2;
                f32 nl3 = t64;
                u64 nl4 = 0x0;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                u64 nl6 = t65;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                m49 = t64;
                m50 = 0x0;
                break;
            }
        }
        m59 = m49;
        m61 = m50;
    }
    return m59;
}
