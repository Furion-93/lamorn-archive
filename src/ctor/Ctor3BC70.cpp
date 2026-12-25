// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_Init3E684(u64) __asm__("_Z9Init3E684P8Obj3E684ff");

struct Obj3BC70 {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

void Fn_710003BC70(Obj3BC70* self, u8* a1) __asm__("Fn_710003BC70");

// 0x710003BC70
void Fn_710003BC70(Obj3BC70* self, u8* a1) {
    alignas(16) u8 frame[0x350];
    u64 v0 = self->mUnk60;
    u64 v1 = (u64)(s32)self->mUnk58;
    u64 t0 = (u64)&((f32*)(v0))[v1];
    u32 v2 = At<u32>(a1, 0x0);
    u64 m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m6 = v0;
    } else {
        u64 t1 = (u64)(v1 & 0x3FFFFFFFFFFFFFFFull);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t4 = (u64)(l1 + t3);
            u64 t5 = (u64)&((f32*)(l0))[t2];
            u32 v3 = At<u32>((void*)t5, 0x0);
            u64 t6 = (u64)((v3 < v2) ? t4 : t2);
            u64 t7 = (u64)((v3 < v2) ? (u64)((u64)t5 + 0x4) : l0);
            if ((s64)t6 > (s64)0x0ull) {
                u64 nl0 = t7;
                u64 nl1 = t6;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t7;
                break;
            }
        }
        m6 = m0;
    }
    u32 m19;
    if ((u8*)t0 == (u8*)m6) {
        m19 = v2;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u32 m16;
        if (v4 == v2) {
            u64 t8 = (u64)(m6 - v0);
            u64 t9 = (u64)((s64)t8 >> 2);
            u64 m12;
            if (t0 == (u64)((u64)m6 + 0x4)) {
                m12 = t9;
            } else {
                u64 l2 = (u64)((u64)m6 + 0x4);
                u64 l3 = t9;
                for (;;) {
                    u32 v5 = At<u32>((void*)l2, 0x0);
                    u64 t10 = (u64)&((f32*)(v0))[l3];
                    At<u32>((void*)t10, 0x0) = v5;
                    u64 v6 = self->mUnk60;
                    u64 v7 = (u64)(s32)self->mUnk58;
                    u64 t11 = (u64)&((f32*)(v6))[v7];
                    if ((u64)((u64)l2 + 0x4) != t11) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
                m12 = (u64)((u64)l3 + 0x1);
            }
            self->mUnk58 = (u32)m12;
            u32 v8 = At<u32>(a1, 0x0);
            m16 = v8;
        } else {
            m16 = v2;
        }
        m19 = m16;
    }
    At<void*>(frame, 0x10) = self;
    At<u32>(frame, 0x8) = 0x1;
    u64 l4 = 0x1;
    for (;;) {
        u32 t12 = (u32)((u32)l4 - 0x1u);
        u64 t13 = (u64)&((u64*)((frame + 0x10)))[(u64)(s32)t12];
        u64 v9 = At<u64>((void*)t13, 0x0);
        At<u32>(frame, 0x8) = t12;
        u32 v10 = At<u32>((void*)v9, 0x0);
        if (v10 == m19) {
            u64 v11 = At<u64>((void*)v9, 0x48);
            u64 v12 = At<u64>((void*)v11, 0x48);
            u64 v13 = At<u64>((void*)v11, 0x20);
            if (v12 == 0) {
                u64 t14 = (u64)((v13 == v9) ? 0x20ull : 0x28ull);
                u64 t15 = (u64)((u8*)v11) + t14;
                At<u64>((void*)t15, 0x0) = 0x0;
                Fn_Init3E684(v11);
            } else {
                u64 m20;
                if (v13 != v9) {
                    m20 = v13;
                } else {
                    u64 v14 = At<u64>((void*)v11, 0x28);
                    m20 = v14;
                }
                u64 v15 = At<u64>((void*)v12, 0x20);
                u64 t16 = (u64)((v15 == v11) ? 0x20ull : 0x28ull);
                u64 t17 = (u64)((u8*)v12) + t16;
                At<u64>((void*)t17, 0x0) = m20;
                At<u64>((void*)m20, 0x48) = v12;
                u32 v16 = self->mUnk54;
                u32 t18 = (u32)(v16 - 0x1u);
                self->mUnk54 = t18;
                u64 v17 = G_710182C348;
                u64 v18 = G_710182C358;
                u64 t19 = (u64)(v11 - v17);
                u64 t20 = (u64)(t19 >> 17);
                u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                u64 t22 = (u64)((u8*)v18) + t21;
                u64 v19 = At<u64>((void*)t22, 0x0);
                u64 v20 = G_710182C368;
                u64 t23 = (u64)((v19 == 0x0ull) ? v20 : v19);
                if (!(t23 == 0)) {
                    u64 v21 = At<u64>((void*)t23, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x30);
                    ((void (*)(u64, u64))v22)(t23, v11);
                }
                u64 v23 = At<u64>((void*)v12, 0x8);
                u64 v24 = At<u64>((void*)v12, 0x10);
                At<u64>(frame, 0x330) = v23;
                At<u64>(frame, 0x338) = v24;
                u32 v25 = At<u32>((void*)v12, 0x18);
                At<u32>(frame, 0x340) = v25;
                u64 v26 = At<u64>((void*)v12, 0x48);
                if (!(v26 == 0)) {
                    f32 v27 = At<f32>((void*)v12, 0x1C);
                    u64 t24 = (u64)((u64)(u64)((frame + 0x330)) | 0x8ull);
                    f32 l5 = v27;
                    u64 l6 = v26;
                    for (;;) {
                        u64 v28 = At<u64>((void*)l6, 0x20);
                        f32 m27;
                        if (v28 == 0) {
                            m27 = l5;
                        } else {
                            u32 v29 = At<u32>((void*)v28, 0x10);
                            f64 v30 = At<f64>(frame, 0x33C);
                            u64 v31 = At<u64>(frame, 0x330);
                            u64 v32 = At<u64>(frame, 0x338);
                            v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 v33 = At<f64>((void*)v28, 0x8);
                            v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t27 = __builtin_bit_cast(f64, (u64)v29);
                            u64 t28 = (u64)((u64)(u64)((frame + 0x330)) | 0x8ull);
                            v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), 1));
                            At<f64>(frame, 0x33C) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
                            v4f t30 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32))), t29);
                            At<f64>(frame, 0x330) = vgetq_lane_f64(vreinterpretq_f64_f32(t30), 0);
                            At<f32>((void*)t28, 0x0) = vgetq_lane_f32(t30, 2);
                            v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t32 = vsetq_lane_f32(0.0f, t31, 1);
                            v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t32), 0), vreinterpretq_u64_f32(t26), 1));
                            f64 v34 = At<f64>((void*)v28, 0x14);
                            u32 v35 = At<u32>((void*)v28, 0x1C);
                            f64 t34 = __builtin_bit_cast(f64, (u64)v35);
                            v4f t35 = vcombine_f32(vget_low_f32(vmaxq_f32(t26, vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
                            u64 v36 = At<u64>(frame, 0x330);
                            u64 v37 = At<u64>(frame, 0x338);
                            At<f64>(frame, 0x33C) = vgetq_lane_f64(vreinterpretq_f64_f32(t35), 0);
                            v4f t37 = vmaxq_f32(t33, t36);
                            v4f t38 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), t36);
                            At<f64>(frame, 0x330) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
                            f32 t39 = vgetq_lane_f32(t37, 2);
                            At<f32>((void*)t28, 0x0) = vgetq_lane_f32(t38, 2);
                            m27 = t39;
                        }
                        u64 v38 = At<u64>((void*)l6, 0x28);
                        f32 m29;
                        if (v38 == 0) {
                            m29 = m27;
                        } else {
                            u32 v39 = At<u32>((void*)v38, 0x10);
                            f64 v40 = At<f64>(frame, 0x33C);
                            u64 v41 = At<u64>(frame, 0x330);
                            u64 v42 = At<u64>(frame, 0x338);
                            v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 v43 = At<f64>((void*)v38, 0x8);
                            v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t42 = __builtin_bit_cast(f64, (u64)v39);
                            v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0))), 1));
                            At<f64>(frame, 0x33C) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
                            v4f t44 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), t43);
                            At<f64>(frame, 0x330) = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
                            At<f32>((void*)t24, 0x0) = vgetq_lane_f32(t44, 2);
                            v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t46 = vsetq_lane_f32(0.0f, t45, 1);
                            v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t46), 0), vreinterpretq_u64_f32(t41), 1));
                            f64 v44 = At<f64>((void*)v38, 0x14);
                            u32 v45 = At<u32>((void*)v38, 0x1C);
                            f64 t48 = __builtin_bit_cast(f64, (u64)v45);
                            v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t41, vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t50 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v44, vdupq_n_f64(0), 0))), 1));
                            u64 v46 = At<u64>(frame, 0x330);
                            u64 v47 = At<u64>(frame, 0x338);
                            At<f64>(frame, 0x33C) = vgetq_lane_f64(vreinterpretq_f64_f32(t49), 0);
                            v4f t51 = vmaxq_f32(t47, t50);
                            v4f t52 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), t50);
                            At<f64>(frame, 0x330) = vgetq_lane_f64(vreinterpretq_f64_f32(t52), 0);
                            f32 t53 = vgetq_lane_f32(t51, 2);
                            At<f32>((void*)t24, 0x0) = vgetq_lane_f32(t52, 2);
                            m29 = t53;
                        }
                        u64 v48 = At<u64>(frame, 0x330);
                        u64 v49 = At<u64>(frame, 0x338);
                        At<f32>((void*)l6, 0x1C) = m29;
                        At<u64>((void*)l6, 0x8) = v48;
                        At<u64>((void*)l6, 0x10) = v49;
                        u32 v50 = At<u32>(frame, 0x340);
                        At<u32>((void*)l6, 0x18) = v50;
                        u64 v51 = At<u64>((void*)l6, 0x48);
                        if (v51 != 0) {
                            f32 nl5 = m29;
                            u64 nl6 = v51;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v52 = self->mUnk50;
            u32 t54 = (u32)(v52 - 0x1u);
            self->mUnk50 = t54;
            u64 v53 = G_710182C348;
            u64 v54 = G_710182C358;
            u64 t55 = (u64)(v9 - v53);
            u64 t56 = (u64)(t55 >> 17);
            u64 t57 = (u64)(t56 & 0x7FFFFFFFFFF8ull);
            u64 t58 = (u64)((u8*)v54) + t57;
            u64 v55 = At<u64>((void*)t58, 0x0);
            u64 v56 = G_710182C368;
            u64 t59 = (u64)((v55 == 0x0ull) ? v56 : v55);
            if (t59 == 0) {
                return;
            } else {
                u64 v57 = At<u64>((void*)t59, 0x0);
                u64 v58 = At<u64>((void*)v57, 0x30);
                ((u64 (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32))v58)(t59, v9, v58, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                return;
            }
        } else {
            u64 v59 = At<u64>((void*)v9, 0x20);
            u32 m42;
            if (v59 == 0) {
                m42 = t12;
            } else {
                u64 t60 = (u64)(s32)t12;
                u64 t61 = (u64)&((u64*)((frame + 0x10)))[t60];
                At<u64>((void*)t61, 0x0) = v59;
                At<u32>(frame, 0x8) = (u32)l4;
                m42 = (u32)l4;
            }
            u64 v60 = At<u64>((void*)v9, 0x28);
            u32 m43;
            if (v60 == 0) {
                m43 = m42;
            } else {
                u64 t62 = (u64)&((u64*)((frame + 0x10)))[(u64)(s32)m42];
                At<u64>((void*)t62, 0x0) = v60;
                u32 v61 = At<u32>(frame, 0x8);
                u32 t63 = (u32)(v61 + 0x1u);
                At<u32>(frame, 0x8) = t63;
                m43 = t63;
            }
            if (m43 != 0) {
                l4 = (u64)m43;
                continue;
            } else {
                return;
            }
        }
    }
}
