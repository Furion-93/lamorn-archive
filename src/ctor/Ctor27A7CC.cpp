// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const u32 G_71013CB294 __asm__("g_71013CB294");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveU32HeapArrayNew(void*, u64) __asm__("_Z22ReserveU32HeapArrayNewP9HeapArrayIjEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj27A7CC {
    u8 mPad0[0x50];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
};

u64 Fn_710027A7CC(Obj27A7CC* self, u8* a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_710027A7CC");

// 0x710027A7CC
u64 Fn_710027A7CC(Obj27A7CC* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk58;
    u64 v1 = (u64)(s32)self->mUnk5C;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = (u64)(t0 + 0x1ull);
    u32 m7;
    u64 m8;
    u64 m5;
    if (t1 > v1) {
        u32 t2 = (u32)((u32)v1 << 1);
        u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 r0 = Fn_ReserveU32HeapArrayNew((u8*)self + 0x58, l0);
        u32 v2 = self->mUnk58;
        u64 t6 = (u64)(s32)v2;
        m7 = v2;
        m8 = t6;
        m5 = r0;
    } else {
        m7 = v0;
        m8 = t0;
        m5 = (u64)(u64)self;
    }
    u64 v3 = self->mUnk60;
    u64 t7 = (u64)&((f32*)(v3))[m8];
    u64 m17;
    void* m16;
    if ((s32)m7 < (s32)0x1u) {
        m17 = v3;
        m16 = a1;
    } else {
        u64 t8 = (u64)(m8 & 0x3FFFFFFFFFFFFFFFull);
        u32 v4 = At<u32>(a1, 0x0);
        u64 m14;
        u64 l1 = t8;
        u64 l2 = v3;
        for (;;) {
            u64 t9 = (u64)(l1 >> 1);
            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t11 = (u64)(l1 + t10);
            u64 t12 = (u64)&((f32*)(l2))[t9];
            u32 v5 = At<u32>((void*)t12, 0x0);
            u64 t13 = (u64)((v5 < v4) ? t11 : t9);
            u64 rt1 = t12 + 0x4;
            u64 t14 = (u64)((v5 < v4) ? rt1 : l2);
            if ((s64)t13 > (s64)0x0ull) {
                u64 nl1 = t13;
                u64 nl2 = t14;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m14 = t14;
                break;
            }
        }
        m17 = m14;
        m16 = a1;
    }
    u64 m91;
    if (m17 == t7) {
        goto tail0;
    }
    {
        u32 v6 = At<u32>((void*)m17, 0x0);
        u32 v7 = At<u32>((void*)m16, 0x0);
        if (!(v6 == v7)) {
            goto tail0;
        }
        m91 = m5;
        goto tail1;
    }
    tail0:;
    {
        u64 v8 = (u64)(s32)self->mUnk5C;
        u64 t15 = (u64)(s32)m7;
        u64 t16 = (u64)(t15 + 0x1ull);
        if (t16 > v8) {
            At<u64>(frame, 0x0) = m17;
            u32 t17 = (u32)((u32)v8 << 1);
            u32 t18 = (u32)(((u32)v8 == 0x0u) ? 0x4u : t17);
            u64 t19 = (u64)(s32)t18;
            u64 l3 = t19;
            for (;;) {
                u64 t20 = (u64)(l3 << 1);
                if (l3 < t16) {
                    l3 = t20;
                    continue;
                } else {
                    break;
                }
            }
            u64 t21 = (u64)(l3 << 2);
            u64 m28;
            u64 m27;
            if (t21 == 0) {
                m28 = v3;
                m27 = 0x0;
            } else {
                u64 r1 = Fn__ZnamPKcPv(t21, G_71013B3A56, 0x0);
                u64 v9 = self->mUnk60;
                m28 = v9;
                m27 = r1;
            }
            u64 v10 = At<u64>(frame, 0x0);
            u64 t22 = (u64)(v10 - m28);
            u64 t23 = (u64)((s64)t22 >> 2);
            u64 m30;
            if ((s64)t22 < (s64)0x1ull) {
                m30 = 0x0;
            } else {
                u64 t24 = (u64)(((s64)t23 > (s64)0x1ull) ? t23 : 0x0ull + 1);
                u64 t25 = (u64)(t24 << 2);
                u64 l4 = 0x0;
                for (;;) {
                    u64 v11 = self->mUnk60;
                    u64 t26 = (u64)((u8*)v11) + l4;
                    u32 v12 = At<u32>((void*)t26, 0x0);
                    u64 t27 = (u64)((u8*)m27) + l4;
                    At<u32>((void*)t27, 0x0) = v12;
                    if (t25 != (u64)(u64)((u8*)l4 + 0x4)) {
                        l4 = (u64)(u64)(u8*)l4 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                }
                m30 = t24;
            }
            u32 v13 = At<u32>((void*)m16, 0x0);
            u64 t28 = (u64)&((f32*)(m27))[m30];
            At<u32>((void*)t28, 0x0) = v13;
            u64 v14 = (u64)(s32)self->mUnk58;
            if (!(t23 >= v14)) {
                u64 t29 = (u64)&((f32*)(m27))[m30];
                u64 t30 = (u64)(t29 + 0x4ull);
                u64 l5 = t23;
                u64 l6 = t30;
                for (;;) {
                    u64 v15 = self->mUnk60;
                    u64 t31 = (u64)&((f32*)(v15))[l5];
                    u32 v16 = At<u32>((void*)t31, 0x0);
                    At<u32>((void*)l6, 0x0) = v16;
                    u64 v17 = (u64)(s32)self->mUnk58;
                    if ((u64)(u64)((u8*)l5 + 0x1) < v17) {
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v18 = self->mUnk60;
            Fn_Free(v18);
            self->mUnk60 = m27;
            self->mUnk5C = (u32)l3;
        } else {
            u64 t32 = (u64)(m17 - v3);
            u64 t33 = (u64)((s64)t32 >> 2);
            u64 t34 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t32 >> 2));
            if (!((s64)(u64)(t34 + t15) < 0)) {
                u64 l7 = t15;
                for (;;) {
                    u64 v19 = self->mUnk60;
                    u64 t35 = (u64)&((f32*)(v19))[l7];
                    u32 v20 = At<u32>((void*)t35, -0x4);
                    u64 t36 = (u64)&((f32*)(v3))[l7];
                    At<u32>((void*)t36, 0x0) = v20;
                    if (t33 != (u64)(u64)((u8*)l7 - 0x1)) {
                        l7 = (u64)(u64)(u8*)l7 - 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v21 = At<u32>((void*)m16, 0x0);
            u64 t37 = (u64)&((f32*)(v3))[t33];
            At<u32>((void*)t37, 0x0) = v21;
        }
        u32 v22 = self->mUnk58;
        u32 t38 = (u32)(v22 + 0x1u);
        self->mUnk58 = t38;
        u64 r3 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
        u32 v23 = At<u32>((void*)m16, 0x0);
        At<u32>((void*)r3, 0x0) = v23;
        u32 v24 = At<u32>(a2, 0x0);
        At<u32>((void*)r3, 0x4) = v24;
        u64 v25 = At<u64>(a3, 0x8);
        u64 v26 = At<u64>(a3, 0x10);
        u64 v27 = At<u64>(a3, 0x0);
        At<u64>((void*)r3, 0x20) = 0x0;
        At<u64>((void*)r3, 0x28) = 0x0;
        At<u64>((void*)r3, 0x8) = v27;
        At<u64>((void*)r3, 0x10) = v25;
        At<u64>((void*)r3, 0x18) = v26;
        u32 v28 = At<u32>(a4, 0x10);
        u64 v29 = At<u64>(a4, 0x0);
        u64 v30 = At<u64>(a4, 0x8);
        At<u64>((void*)r3, 0x48) = 0x0;
        At<u64>((void*)r3, 0x30) = v29;
        At<u64>((void*)r3, 0x38) = v30;
        At<u32>((void*)r3, 0x40) = v28;
        f32 v31 = At<f32>(a3, 0x0);
        f32 v32 = At<f32>(a3, 0x4);
        f32 v33 = At<f32>(a3, 0x8);
        f32 v34 = At<f32>(a3, 0xC);
        u32 v35 = self->mUnk50;
        u32 t39 = (u32)(v35 + 0x1u);
        f32 t40 = v31 + v34;
        f32 v36 = At<f32>(a3, 0x10);
        f32 v37 = At<f32>(a3, 0x14);
        self->mUnk50 = t39;
        f32 t41 = v33 + v37;
        f32 t42 = v32 + v36;
        f32 t43 = t40 * 0.5f;
        f32 t44 = t41 * 0.5f;
        f32 t45 = t42 * 0.5f;
        u64 m82;
        u64 l8 = (u64)(u64)self;
        for (;;) {
            u32 v38 = At<u32>((void*)l8, 0x0);
            u64 v39 = At<u64>((void*)l8, 0x20);
            if ((v39 == 0x0ull) ? (u32)(v38 + 0x1u) == 0 : 0) {
                At<u64>((void*)r3, 0x48) = l8;
                At<u64>((void*)l8, 0x20) = r3;
                u64 v40 = At<u64>((void*)r3, 0x8);
                u64 v41 = At<u64>((void*)r3, 0x10);
                u64 v42 = At<u64>((void*)r3, 0x48);
                At<u64>(frame, 0x10) = v40;
                At<u64>(frame, 0x18) = v41;
                u32 v43 = At<u32>((void*)r3, 0x18);
                At<u32>(frame, 0x20) = v43;
                if (v42 == 0) {
                    m82 = v42;
                    break;
                } else {
                    f32 v44 = At<f32>((void*)r3, 0x1C);
                    u64 t46 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                    u64 m49;
                    f32 l9 = v44;
                    u64 l10 = v42;
                    for (;;) {
                        u64 v45 = At<u64>((void*)l10, 0x20);
                        f32 m44;
                        if (v45 == 0) {
                            m44 = l9;
                        } else {
                            u32 v46 = At<u32>((void*)v45, 0x10);
                            f64 v47 = At<f64>(frame, 0x1C);
                            u64 v48 = At<u64>(frame, 0x10);
                            u64 v49 = At<u64>(frame, 0x18);
                            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 v50 = At<f64>((void*)v45, 0x8);
                            v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v47, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t49 = __builtin_bit_cast(f64, (u64)v46);
                            u64 t50 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                            v4f t51 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0))), 1));
                            At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
                            v4f t52 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), t51);
                            At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t52), 0);
                            At<f32>((void*)t50, 0x0) = vgetq_lane_f32(t52, 2);
                            v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t54 = vsetq_lane_f32(0.0f, t53, 1);
                            v4f t55 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t54), 0), vreinterpretq_u64_f32(t48), 1));
                            f64 v51 = At<f64>((void*)v45, 0x14);
                            u32 v52 = At<u32>((void*)v45, 0x1C);
                            f64 t56 = __builtin_bit_cast(f64, (u64)v52);
                            v4f t57 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v51, vdupq_n_f64(0), 0))), 1));
                            u64 v53 = At<u64>(frame, 0x10);
                            u64 v54 = At<u64>(frame, 0x18);
                            At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
                            v4f t59 = vmaxq_f32(t55, t58);
                            v4f t60 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v53), vcreate_u64(v54))), t58);
                            At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t60), 0);
                            f32 t61 = vgetq_lane_f32(t59, 2);
                            At<f32>((void*)t50, 0x0) = vgetq_lane_f32(t60, 2);
                            m44 = t61;
                        }
                        u64 v55 = At<u64>((void*)l10, 0x28);
                        f32 m46;
                        if (v55 == 0) {
                            m46 = m44;
                        } else {
                            u32 v56 = At<u32>((void*)v55, 0x10);
                            f64 v57 = At<f64>(frame, 0x1C);
                            u64 v58 = At<u64>(frame, 0x10);
                            u64 v59 = At<u64>(frame, 0x18);
                            v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m44, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 v60 = At<f64>((void*)v55, 0x8);
                            v4f t63 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t64 = __builtin_bit_cast(f64, (u64)v56);
                            v4f t65 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0))), 1));
                            At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t63), 0);
                            v4f t66 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), t65);
                            At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t66), 0);
                            At<f32>((void*)t46, 0x0) = vgetq_lane_f32(t66, 2);
                            v4f t67 = vcombine_f32(vget_low_f32(vmaxq_f32(t62, vreinterpretq_f32_f64(vsetq_lane_f64(t64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t68 = vsetq_lane_f32(0.0f, t67, 1);
                            v4f t69 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t68), 0), vreinterpretq_u64_f32(t63), 1));
                            f64 v61 = At<f64>((void*)v55, 0x14);
                            u32 v62 = At<u32>((void*)v55, 0x1C);
                            f64 t70 = __builtin_bit_cast(f64, (u64)v62);
                            v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(t63, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t72 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t70, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0))), 1));
                            u64 v63 = At<u64>(frame, 0x10);
                            u64 v64 = At<u64>(frame, 0x18);
                            At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
                            v4f t73 = vmaxq_f32(t69, t72);
                            v4f t74 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), t72);
                            At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t74), 0);
                            f32 t75 = vgetq_lane_f32(t73, 2);
                            At<f32>((void*)t46, 0x0) = vgetq_lane_f32(t74, 2);
                            m46 = t75;
                        }
                        u32 v65 = At<u32>(frame, 0x20);
                        At<f32>((void*)l10, 0x1C) = m46;
                        At<u32>((void*)l10, 0x18) = v65;
                        u64 v66 = At<u64>(frame, 0x10);
                        u64 v67 = At<u64>(frame, 0x18);
                        At<u64>((void*)l10, 0x8) = v66;
                        At<u64>((void*)l10, 0x10) = v67;
                        u64 v68 = At<u64>((void*)l10, 0x48);
                        if (v68 != 0) {
                            f32 nl9 = m46;
                            u64 nl10 = v68;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            m49 = v68;
                            break;
                        }
                    }
                    m82 = m49;
                    break;
                }
            } else {
                u64 v69 = At<u64>((void*)l8, 0x28);
                if (v69 != 0) {
                    goto tail2;
                } else {
                    if ((u32)(v38 + 0x1u) == 0) {
                        At<u64>((void*)r3, 0x48) = l8;
                        At<u64>((void*)l8, 0x28) = r3;
                        u64 v70 = At<u64>((void*)r3, 0x8);
                        u64 v71 = At<u64>((void*)r3, 0x10);
                        u64 v72 = At<u64>((void*)r3, 0x48);
                        At<u64>(frame, 0x10) = v70;
                        At<u64>(frame, 0x18) = v71;
                        u32 v73 = At<u32>((void*)r3, 0x18);
                        At<u32>(frame, 0x20) = v73;
                        if (v72 == 0) {
                            m82 = v72;
                            break;
                        } else {
                            f32 v74 = At<f32>((void*)r3, 0x1C);
                            u64 t76 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                            u64 m58;
                            f32 l11 = v74;
                            u64 l12 = v72;
                            for (;;) {
                                u64 v75 = At<u64>((void*)l12, 0x20);
                                f32 m53;
                                if (v75 == 0) {
                                    m53 = l11;
                                } else {
                                    u32 v76 = At<u32>((void*)v75, 0x10);
                                    f64 v77 = At<f64>(frame, 0x1C);
                                    u64 v78 = At<u64>(frame, 0x10);
                                    u64 v79 = At<u64>(frame, 0x18);
                                    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f64 v80 = At<f64>((void*)v75, 0x8);
                                    v4f t78 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    f64 t79 = __builtin_bit_cast(f64, (u64)v76);
                                    u64 t80 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                                    v4f t81 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), 1));
                                    At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t78), 0);
                                    v4f t82 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79))), t81);
                                    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t82), 0);
                                    At<f32>((void*)t80, 0x0) = vgetq_lane_f32(t82, 2);
                                    v4f t83 = vcombine_f32(vget_low_f32(vmaxq_f32(t77, vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t84 = vsetq_lane_f32(0.0f, t83, 1);
                                    v4f t85 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0), vreinterpretq_u64_f32(t78), 1));
                                    f64 v81 = At<f64>((void*)v75, 0x14);
                                    u32 v82 = At<u32>((void*)v75, 0x1C);
                                    f64 t86 = __builtin_bit_cast(f64, (u64)v82);
                                    v4f t87 = vcombine_f32(vget_low_f32(vmaxq_f32(t78, vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t86, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v81, vdupq_n_f64(0), 0))), 1));
                                    u64 v83 = At<u64>(frame, 0x10);
                                    u64 v84 = At<u64>(frame, 0x18);
                                    At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t87), 0);
                                    v4f t89 = vmaxq_f32(t85, t88);
                                    v4f t90 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), t88);
                                    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t90), 0);
                                    f32 t91 = vgetq_lane_f32(t89, 2);
                                    At<f32>((void*)t80, 0x0) = vgetq_lane_f32(t90, 2);
                                    m53 = t91;
                                }
                                u64 v85 = At<u64>((void*)l12, 0x28);
                                f32 m55;
                                if (v85 == 0) {
                                    m55 = m53;
                                } else {
                                    u32 v86 = At<u32>((void*)v85, 0x10);
                                    f64 v87 = At<f64>(frame, 0x1C);
                                    u64 v88 = At<u64>(frame, 0x10);
                                    u64 v89 = At<u64>(frame, 0x18);
                                    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    f64 v90 = At<f64>((void*)v85, 0x8);
                                    v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v87, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    f64 t94 = __builtin_bit_cast(f64, (u64)v86);
                                    v4f t95 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0))), 1));
                                    At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t93), 0);
                                    v4f t96 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v88), vcreate_u64(v89))), t95);
                                    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t96), 0);
                                    At<f32>((void*)t76, 0x0) = vgetq_lane_f32(t96, 2);
                                    v4f t97 = vcombine_f32(vget_low_f32(vmaxq_f32(t92, vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t98 = vsetq_lane_f32(0.0f, t97, 1);
                                    v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t98), 0), vreinterpretq_u64_f32(t93), 1));
                                    f64 v91 = At<f64>((void*)v85, 0x14);
                                    u32 v92 = At<u32>((void*)v85, 0x1C);
                                    f64 t100 = __builtin_bit_cast(f64, (u64)v92);
                                    v4f t101 = vcombine_f32(vget_low_f32(vmaxq_f32(t93, vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t102 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t100, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0))), 1));
                                    u64 v93 = At<u64>(frame, 0x10);
                                    u64 v94 = At<u64>(frame, 0x18);
                                    At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t101), 0);
                                    v4f t103 = vmaxq_f32(t99, t102);
                                    v4f t104 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v93), vcreate_u64(v94))), t102);
                                    At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t104), 0);
                                    f32 t105 = vgetq_lane_f32(t103, 2);
                                    At<f32>((void*)t76, 0x0) = vgetq_lane_f32(t104, 2);
                                    m55 = t105;
                                }
                                u32 v95 = At<u32>(frame, 0x20);
                                At<f32>((void*)l12, 0x1C) = m55;
                                At<u32>((void*)l12, 0x18) = v95;
                                u64 v96 = At<u64>(frame, 0x10);
                                u64 v97 = At<u64>(frame, 0x18);
                                At<u64>((void*)l12, 0x8) = v96;
                                At<u64>((void*)l12, 0x10) = v97;
                                u64 v98 = At<u64>((void*)l12, 0x48);
                                if (v98 != 0) {
                                    f32 nl11 = m55;
                                    u64 nl12 = v98;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m58 = v98;
                                    break;
                                }
                            }
                            m82 = m58;
                            break;
                        }
                    } else {
                        goto tail2;
                    }
                }
                tail2:;
                {
                    if ((u32)(v38 + 0x1u) != 0) {
                        u32 v99 = self->mUnk54;
                        u32 t106 = (u32)(v99 + 0x1u);
                        self->mUnk54 = t106;
                        u64 v100 = At<u64>(a3, 0x0);
                        u64 v101 = At<u64>(a3, 0x8);
                        u32 v102 = At<u32>(a3, 0x10);
                        u32 v103 = At<u32>(a3, 0x14);
                        f64 v104 = At<f64>((void*)l8, 0x8);
                        f64 v105 = At<f64>((void*)l8, 0x14);
                        u64 v106 = At<u64>((void*)l8, 0x48);
                        At<u32>(frame, 0x20) = v102;
                        At<u64>(frame, 0x10) = v100;
                        At<u64>(frame, 0x18) = v101;
                        u32 v107 = At<u32>((void*)l8, 0x10);
                        f64 t107 = __builtin_bit_cast(f64, (u64)v103);
                        f64 v108 = At<f64>(frame, 0x1C);
                        f64 t108 = __builtin_bit_cast(f64, (u64)v107);
                        u32 v109 = At<u32>((void*)l8, 0x1C);
                        v4f t109 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v108, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t110 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t107, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t111 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0))), 1));
                        u64 v110 = At<u64>(frame, 0x10);
                        u64 v111 = At<u64>(frame, 0x18);
                        v4f t112 = vcombine_f32(vget_low_f32(vmaxq_f32(t109, vreinterpretq_f32_f64(vsetq_lane_f64(v105, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t109), 0);
                        v4f t113 = vsetq_lane_f32(0.0f, t110, 1);
                        v4f t114 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), t111);
                        f64 t115 = __builtin_bit_cast(f64, (u64)v109);
                        u64 t116 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                        At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t114), 0);
                        v4f t117 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v105, vdupq_n_f64(0), 0))), 1));
                        At<f32>((void*)t116, 0x0) = vgetq_lane_f32(t114, 2);
                        v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0), vreinterpretq_u64_f32(t109), 1));
                        u64 v112 = At<u64>(frame, 0x10);
                        u64 v113 = At<u64>(frame, 0x18);
                        At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t112), 0);
                        v4f t119 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), t117);
                        v4f t120 = vmaxq_f32(t118, t117);
                        At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t119), 0);
                        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 0);
                        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t120), 1);
                        At<f32>((void*)t116, 0x0) = vgetq_lane_f32(t119, 2);
                        u64 r4 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
                        u64 v114 = At<u64>(frame, 0x0);
                        u64 v115 = At<u64>(frame, 0x8);
                        At<u64>((void*)r4, 0x3C) = 0x0;
                        u64 v116 = At<u64>(frame, 0x10);
                        u64 v117 = At<u64>(frame, 0x18);
                        At<u64>((void*)r4, 0x48) = 0x0;
                        At<u64>((void*)r4, 0x20) = 0x0;
                        At<u64>((void*)r4, 0x28) = 0x0;
                        At<u64>((void*)r4, 0x10) = v117;
                        At<f32>((void*)r4, 0x1C) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), 2);
                        u32 v118 = G_71013CB294;
                        At<u64>((void*)r4, 0x0) = 0xFFFFFFFFFFFFFFFF;
                        At<u64>((void*)r4, 0x8) = v116;
                        u32 v119 = At<u32>(frame, 0x20);
                        At<u32>((void*)r4, 0x18) = v119;
                        At<u32>((void*)r4, 0x30) = v118;
                        At<u32>((void*)r4, 0x34) = v118;
                        At<u32>((void*)r4, 0x38) = v118;
                        u64 v120 = At<u64>((void*)v106, 0x28);
                        u64 t121 = (u64)((v120 == l8) ? 0x28ull : 0x20ull);
                        u64 t122 = (u64)((u8*)v106) + t121;
                        At<u64>((void*)t122, 0x0) = r4;
                        At<u64>((void*)r4, 0x48) = v106;
                        At<u64>((void*)r4, 0x20) = r3;
                        At<u64>((void*)r4, 0x28) = l8;
                        At<u64>((void*)l8, 0x48) = r4;
                        At<u64>((void*)r3, 0x48) = r4;
                        u64 v121 = At<u64>((void*)r3, 0x8);
                        u64 v122 = At<u64>((void*)r3, 0x10);
                        At<u64>(frame, 0x10) = v121;
                        At<u64>(frame, 0x18) = v122;
                        u32 v123 = At<u32>((void*)r3, 0x18);
                        At<u32>(frame, 0x20) = v123;
                        f32 v124 = At<f32>((void*)r3, 0x1C);
                        u64 t123 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                        u64 m67;
                        f32 l13 = v124;
                        u64 l14 = r4;
                        for (;;) {
                            u64 v125 = At<u64>((void*)l14, 0x20);
                            f32 m62;
                            if (v125 == 0) {
                                m62 = l13;
                            } else {
                                u32 v126 = At<u32>((void*)v125, 0x10);
                                f64 v127 = At<f64>(frame, 0x1C);
                                u64 v128 = At<u64>(frame, 0x10);
                                u64 v129 = At<u64>(frame, 0x18);
                                v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f64 v130 = At<f64>((void*)v125, 0x8);
                                v4f t125 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v127, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f64 t126 = __builtin_bit_cast(f64, (u64)v126);
                                u64 t127 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                                v4f t128 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t126, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v130, vdupq_n_f64(0), 0))), 1));
                                At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t125), 0);
                                v4f t129 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), t128);
                                At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t129), 0);
                                At<f32>((void*)t127, 0x0) = vgetq_lane_f32(t129, 2);
                                v4f t130 = vcombine_f32(vget_low_f32(vmaxq_f32(t124, vreinterpretq_f32_f64(vsetq_lane_f64(t126, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t131 = vsetq_lane_f32(0.0f, t130, 1);
                                v4f t132 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t131), 0), vreinterpretq_u64_f32(t125), 1));
                                f64 v131 = At<f64>((void*)v125, 0x14);
                                u32 v132 = At<u32>((void*)v125, 0x1C);
                                f64 t133 = __builtin_bit_cast(f64, (u64)v132);
                                v4f t134 = vcombine_f32(vget_low_f32(vmaxq_f32(t125, vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t135 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t133, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v131, vdupq_n_f64(0), 0))), 1));
                                u64 v133 = At<u64>(frame, 0x10);
                                u64 v134 = At<u64>(frame, 0x18);
                                At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t134), 0);
                                v4f t136 = vmaxq_f32(t132, t135);
                                v4f t137 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v133), vcreate_u64(v134))), t135);
                                At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t137), 0);
                                f32 t138 = vgetq_lane_f32(t136, 2);
                                At<f32>((void*)t127, 0x0) = vgetq_lane_f32(t137, 2);
                                m62 = t138;
                            }
                            u64 v135 = At<u64>((void*)l14, 0x28);
                            f32 m64;
                            if (v135 == 0) {
                                m64 = m62;
                            } else {
                                u32 v136 = At<u32>((void*)v135, 0x10);
                                f64 v137 = At<f64>(frame, 0x1C);
                                u64 v138 = At<u64>(frame, 0x10);
                                u64 v139 = At<u64>(frame, 0x18);
                                v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f64 v140 = At<f64>((void*)v135, 0x8);
                                v4f t140 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v137, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v140, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                f64 t141 = __builtin_bit_cast(f64, (u64)v136);
                                v4f t142 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v140, vdupq_n_f64(0), 0))), 1));
                                At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t140), 0);
                                v4f t143 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v138), vcreate_u64(v139))), t142);
                                At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t143), 0);
                                At<f32>((void*)t123, 0x0) = vgetq_lane_f32(t143, 2);
                                v4f t144 = vcombine_f32(vget_low_f32(vmaxq_f32(t139, vreinterpretq_f32_f64(vsetq_lane_f64(t141, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t145 = vsetq_lane_f32(0.0f, t144, 1);
                                v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t145), 0), vreinterpretq_u64_f32(t140), 1));
                                f64 v141 = At<f64>((void*)v135, 0x14);
                                u32 v142 = At<u32>((void*)v135, 0x1C);
                                f64 t147 = __builtin_bit_cast(f64, (u64)v142);
                                v4f t148 = vcombine_f32(vget_low_f32(vmaxq_f32(t140, vreinterpretq_f32_f64(vsetq_lane_f64(v141, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t149 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t147, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v141, vdupq_n_f64(0), 0))), 1));
                                u64 v143 = At<u64>(frame, 0x10);
                                u64 v144 = At<u64>(frame, 0x18);
                                At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t148), 0);
                                v4f t150 = vmaxq_f32(t146, t149);
                                v4f t151 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v143), vcreate_u64(v144))), t149);
                                At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t151), 0);
                                f32 t152 = vgetq_lane_f32(t150, 2);
                                At<f32>((void*)t123, 0x0) = vgetq_lane_f32(t151, 2);
                                m64 = t152;
                            }
                            u32 v145 = At<u32>(frame, 0x20);
                            At<f32>((void*)l14, 0x1C) = m64;
                            At<u32>((void*)l14, 0x18) = v145;
                            u64 v146 = At<u64>(frame, 0x10);
                            u64 v147 = At<u64>(frame, 0x18);
                            At<u64>((void*)l14, 0x8) = v146;
                            At<u64>((void*)l14, 0x10) = v147;
                            u64 v148 = At<u64>((void*)l14, 0x48);
                            if (v148 != 0) {
                                f32 nl13 = m64;
                                u64 nl14 = v148;
                                l13 = nl13;
                                l14 = nl14;
                                continue;
                            } else {
                                m67 = v148;
                                break;
                            }
                        }
                        m82 = m67;
                        break;
                    } else {
                        f32 v149 = At<f32>((void*)v39, 0x8);
                        f32 v150 = At<f32>((void*)v39, 0xC);
                        f32 v151 = At<f32>((void*)v39, 0x10);
                        f32 v152 = At<f32>((void*)v39, 0x14);
                        f32 t153 = v149 + v152;
                        f32 v153 = At<f32>((void*)v39, 0x18);
                        f32 v154 = At<f32>((void*)v39, 0x1C);
                        f32 t154 = v150 + v153;
                        f32 t155 = v151 + v154;
                        f32 t156 = t153 * 0.5f;
                        f32 t157 = t154 * 0.5f;
                        f32 t158 = t155 * 0.5f;
                        f32 t159 = t156 - t43;
                        f32 t160 = t157 - t45;
                        f32 t161 = t158 - t44;
                        f32 t162 = t160 * t160;
                        f32 t163 = __builtin_elementwise_fma(t159, t159, t162);
                        f32 v155 = At<f32>((void*)v69, 0x10);
                        f32 v156 = At<f32>((void*)v69, 0x14);
                        f32 t164 = __builtin_elementwise_fma(t161, t161, t163);
                        f32 v157 = At<f32>((void*)v69, 0x8);
                        f32 v158 = At<f32>((void*)v69, 0xC);
                        f32 t165 = v157 + v156;
                        f32 v159 = At<f32>((void*)v69, 0x18);
                        f32 v160 = At<f32>((void*)v69, 0x1C);
                        f32 t166 = v158 + v159;
                        f32 t167 = v155 + v160;
                        f32 t168 = t165 * 0.5f;
                        f32 t169 = t166 * 0.5f;
                        f32 t170 = t167 * 0.5f;
                        f32 t171 = t168 - t43;
                        f32 t172 = t169 - t45;
                        f32 t173 = t170 - t44;
                        f32 t174 = t172 * t172;
                        f32 t175 = __builtin_elementwise_fma(t171, t171, t174);
                        f32 t176 = __builtin_elementwise_fma(t173, t173, t175);
                        u64 rt0 = l8 + 0x20;
                        u64 t177 = (u64)((t164 < t176) ? rt0 : (u64)(u64)((u8*)l8 + 0x28));
                        u64 v161 = At<u64>((void*)t177, 0x0);
                        if (v161 != 0) {
                            l8 = v161;
                            continue;
                        } else {
                            u64 v162 = At<u64>((void*)r3, 0x8);
                            u64 v163 = At<u64>((void*)r3, 0x10);
                            u64 v164 = At<u64>((void*)r3, 0x48);
                            At<u64>(frame, 0x10) = v162;
                            At<u64>(frame, 0x18) = v163;
                            u32 v165 = At<u32>((void*)r3, 0x18);
                            At<u32>(frame, 0x20) = v165;
                            if (v164 == 0) {
                                m82 = v164;
                                break;
                            } else {
                                f32 v166 = At<f32>((void*)r3, 0x1C);
                                u64 t178 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                                u64 m76;
                                f32 l15 = v166;
                                u64 l16 = v164;
                                for (;;) {
                                    u64 v167 = At<u64>((void*)l16, 0x20);
                                    f32 m71;
                                    if (v167 == 0) {
                                        m71 = l15;
                                    } else {
                                        u32 v168 = At<u32>((void*)v167, 0x10);
                                        f64 v169 = At<f64>(frame, 0x1C);
                                        u64 v170 = At<u64>(frame, 0x10);
                                        u64 v171 = At<u64>(frame, 0x18);
                                        v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f64 v172 = At<f64>((void*)v167, 0x8);
                                        v4f t180 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t181 = __builtin_bit_cast(f64, (u64)v168);
                                        u64 t182 = (u64)((u64)(u64)((frame + 0x10)) | 0x8ull);
                                        v4f t183 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t181, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0))), 1));
                                        At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t180), 0);
                                        v4f t184 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v170), vcreate_u64(v171))), t183);
                                        At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t184), 0);
                                        At<f32>((void*)t182, 0x0) = vgetq_lane_f32(t184, 2);
                                        v4f t185 = vcombine_f32(vget_low_f32(vmaxq_f32(t179, vreinterpretq_f32_f64(vsetq_lane_f64(t181, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t186 = vsetq_lane_f32(0.0f, t185, 1);
                                        v4f t187 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t186), 0), vreinterpretq_u64_f32(t180), 1));
                                        f64 v173 = At<f64>((void*)v167, 0x14);
                                        u32 v174 = At<u32>((void*)v167, 0x1C);
                                        f64 t188 = __builtin_bit_cast(f64, (u64)v174);
                                        v4f t189 = vcombine_f32(vget_low_f32(vmaxq_f32(t180, vreinterpretq_f32_f64(vsetq_lane_f64(v173, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t190 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t188, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v173, vdupq_n_f64(0), 0))), 1));
                                        u64 v175 = At<u64>(frame, 0x10);
                                        u64 v176 = At<u64>(frame, 0x18);
                                        At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t189), 0);
                                        v4f t191 = vmaxq_f32(t187, t190);
                                        v4f t192 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v175), vcreate_u64(v176))), t190);
                                        At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t192), 0);
                                        f32 t193 = vgetq_lane_f32(t191, 2);
                                        At<f32>((void*)t182, 0x0) = vgetq_lane_f32(t192, 2);
                                        m71 = t193;
                                    }
                                    u64 v177 = At<u64>((void*)l16, 0x28);
                                    f32 m73;
                                    if (v177 == 0) {
                                        m73 = m71;
                                    } else {
                                        u32 v178 = At<u32>((void*)v177, 0x10);
                                        f64 v179 = At<f64>(frame, 0x1C);
                                        u64 v180 = At<u64>(frame, 0x10);
                                        u64 v181 = At<u64>(frame, 0x18);
                                        v4f t194 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m71, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f64 v182 = At<f64>((void*)v177, 0x8);
                                        v4f t195 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v179, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v182, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        f64 t196 = __builtin_bit_cast(f64, (u64)v178);
                                        v4f t197 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t196, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v182, vdupq_n_f64(0), 0))), 1));
                                        At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t195), 0);
                                        v4f t198 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v180), vcreate_u64(v181))), t197);
                                        At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t198), 0);
                                        At<f32>((void*)t178, 0x0) = vgetq_lane_f32(t198, 2);
                                        v4f t199 = vcombine_f32(vget_low_f32(vmaxq_f32(t194, vreinterpretq_f32_f64(vsetq_lane_f64(t196, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t200 = vsetq_lane_f32(0.0f, t199, 1);
                                        v4f t201 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t200), 0), vreinterpretq_u64_f32(t195), 1));
                                        f64 v183 = At<f64>((void*)v177, 0x14);
                                        u32 v184 = At<u32>((void*)v177, 0x1C);
                                        f64 t202 = __builtin_bit_cast(f64, (u64)v184);
                                        v4f t203 = vcombine_f32(vget_low_f32(vmaxq_f32(t195, vreinterpretq_f32_f64(vsetq_lane_f64(v183, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t204 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t202, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v183, vdupq_n_f64(0), 0))), 1));
                                        u64 v185 = At<u64>(frame, 0x10);
                                        u64 v186 = At<u64>(frame, 0x18);
                                        At<f64>(frame, 0x1C) = vgetq_lane_f64(vreinterpretq_f64_f32(t203), 0);
                                        v4f t205 = vmaxq_f32(t201, t204);
                                        v4f t206 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v185), vcreate_u64(v186))), t204);
                                        At<f64>(frame, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t206), 0);
                                        f32 t207 = vgetq_lane_f32(t205, 2);
                                        At<f32>((void*)t178, 0x0) = vgetq_lane_f32(t206, 2);
                                        m73 = t207;
                                    }
                                    u32 v187 = At<u32>(frame, 0x20);
                                    At<f32>((void*)l16, 0x1C) = m73;
                                    At<u32>((void*)l16, 0x18) = v187;
                                    u64 v188 = At<u64>(frame, 0x10);
                                    u64 v189 = At<u64>(frame, 0x18);
                                    At<u64>((void*)l16, 0x8) = v188;
                                    At<u64>((void*)l16, 0x10) = v189;
                                    u64 v190 = At<u64>((void*)l16, 0x48);
                                    if (v190 != 0) {
                                        f32 nl15 = m73;
                                        u64 nl16 = v190;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m76 = v190;
                                        break;
                                    }
                                }
                                m82 = m76;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m91 = m82;
    }
    tail1:;
    return m91;
}
