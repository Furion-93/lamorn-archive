// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017B4928[] __asm__("g_71017B4928");
extern u8 G_71017C1988[] __asm__("g_71017C1988");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7418[] __asm__("g_71017F7418");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
u64 Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_710037A7F4(void*, u64) __asm__("Fn_710037A7F4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReserveHeapShared37A6D8(u64, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj379DB0 {
    u8 mPad0[0x1C0];
    f32 mUnk1C0;  // 0x1C0
};

u64 Fn_7100379DB0(Obj379DB0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100379DB0");

// 0x7100379DB0
u64 Fn_7100379DB0(Obj379DB0* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x190];
    f32 t0 = f0 - f2;
    f32 t1 = f1 - f3;
    At<u64>(frame, 0x88) = a6;
    f32 t2 = (t0 >= 0.0f) ? f0 : f2;
    f32 t3 = (t1 >= 0.0f) ? f1 : f3;
    f32 v0 = G_71013BEEAC;
    f32 t4 = __builtin_fabsf(t2);
    u64 m119;
    if (t4 < v0) {
        m119 = 0x0;
    } else {
        f32 v1 = self->mUnk1C0;
        f32 t5 = t3 * v1;
        u64 m6;
        f32 m5;
        f32 m4;
        if (!(t5 > 0.0f)) {
            m6 = 0x0;
            m5 = 0.0f;
            m4 = 0.0f;
        } else {
            f32 t6 = t2 / t5;
            u64 t7 = (u64)(__builtin_ceilf(t6) != __builtin_ceilf(t6) ? 0 : __builtin_ceilf(t6) <= 0.0 ? (u64)0 : __builtin_ceilf(t6) >= 0x1p64 ? (u64)0xFFFFFFFFFFFFFFFF : (u64)__builtin_ceilf(t6));
            u64 t8 = (u64)(t7 - 0x1ull);
            f32 m2;
            f32 m1;
            if (t7 == 0x1ull) {
                m2 = 0.0f;
                m1 = 0.0f;
            } else {
                f32 t9 = (f32)(u64)t8;
                f32 t10 = f0 / t9;
                f32 t11 = f2 / t9;
                m2 = t10;
                m1 = t11;
            }
            m6 = t8;
            m5 = m2;
            m4 = m1;
        }
        u64 v2 = At<u64>(a1, 0x0);
        u64 v3 = At<u64>(a1, 0x8);
        u64 v4 = At<u64>(a2, 0x0);
        u64 v5 = At<u64>(a2, 0x8);
        At<u64>(frame, 0xA0) = v2;
        At<u64>(frame, 0xA8) = v3;
        u64 v6 = At<u64>(a1, 0x10);
        u64 v7 = At<u64>(a1, 0x18);
        u64 v8 = At<u64>(a1, 0x20);
        u64 v9 = At<u64>(a1, 0x28);
        u64 v10 = (u64)(s32)At<u32>(a4, 0x0);
        u64 t12 = (u64)(m6 + v10);
        At<u64>(frame, 0x90) = v6;
        At<u64>(frame, 0x98) = v7;
        u64 v11 = At<u64>(a2, 0x10);
        u64 v12 = At<u64>(a2, 0x18);
        At<u64>(frame, 0x20) = v4;
        At<u64>(frame, 0x28) = v5;
        At<u64>(frame, 0x30) = v11;
        At<u64>(frame, 0x38) = v12;
        u64 v13 = At<u64>(a2, 0x20);
        u64 v14 = At<u64>(a2, 0x28);
        At<u64>(frame, 0x60) = v13;
        At<u64>(frame, 0x68) = v14;
        At<u64>(frame, 0x70) = v8;
        At<u64>(frame, 0x78) = v9;
        u64 v15 = At<u64>(a3, 0x0);
        u64 v16 = At<u64>(a3, 0x8);
        u64 v17 = At<u64>(a3, 0x10);
        u64 v18 = At<u64>(a3, 0x18);
        At<u64>(frame, 0x10) = v15;
        At<u64>(frame, 0x18) = v16;
        u64 v19 = At<u64>(a3, 0x20);
        u64 v20 = At<u64>(a3, 0x28);
        At<u64>(frame, 0x40) = v17;
        At<u64>(frame, 0x48) = v18;
        At<u64>(frame, 0x50) = v19;
        At<u64>(frame, 0x58) = v20;
        u64 r0 = Fn_710033BB38(a4, t12);
        u64 v21 = At<u64>(frame, 0x88);
        u64 t13 = (u64)(m6 + v21);
        u32 v22 = At<u32>(a5, 0x0);
        u32 v23 = At<u32>(a5, 0x4);
        u64 v24 = G_7101822E08;
        u64 t14 = (u64)(s32)v23;
        u64 t15 = (u64)(t13 + (u64)(s32)v22);
        u64 m29;
        if (t15 > t14) {
            u64 t16 = (u64)(t15 << 4);
            u32 m11;
            u64 m12;
            u64 m10;
            u64 m8;
            if (t16 == 0) {
                u64 t17 = (u64)(s32)v22;
                m11 = v22;
                m12 = t17;
                m10 = 0x0;
                m8 = t16;
            } else {
                u64 r1 = Fn__ZnamPKcPv(t16, G_71013B3A56, 0x0);
                u32 v25 = At<u32>(a5, 0x0);
                u64 t18 = (u64)(s32)v25;
                m11 = v25;
                m12 = t18;
                m10 = r1;
                m8 = r1;
            }
            u64 v26 = At<u64>(a5, 0x8);
            u64 m24;
            if (m11 == 0) {
                m24 = v26;
            } else {
                u64 t19 = (u64)(v26 + (m12 << 4));
                u64 l0 = v26;
                u64 l1 = m10;
                for (;;) {
                    u64 v27 = At<u64>((void*)l0, 0x0);
                    At<u64>((void*)l1, 0x0) = v27;
                    u64 v28 = At<u64>((void*)l0, 0x8);
                    At<u64>((void*)l1, 0x8) = v28;
                    At<u64>((void*)l0, 0x0) = 0x0;
                    At<u64>((void*)l0, 0x8) = v24;
                    for (;;) {
                        u32 t20 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t21 = (u32)(t20 + 0x1u);
                        u32 t22 = t20;
                        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t23 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    if ((u64)((u64)l0 + 0x10) != t19) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v29 = At<u64>(a5, 0x8);
                u64 v30 = (u64)(s32)At<u32>(a5, 0x0);
                u64 m22;
                if ((u32)v30 == 0) {
                    m22 = v29;
                } else {
                    u64 t24 = (u64)(v29 + (v30 << 4));
                    u64 l2 = m8;
                    u64 l3 = v29;
                    for (;;) {
                        u64 v31 = At<u64>((void*)l3, 0x8);
                        u32 m18;
                        for (;;) {
                            u32 t25 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t26 = (u32)(t25 - 0x1u);
                            u32 t27 = t25;
                            u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t28 != 0) {
                                continue;
                            } else {
                                m18 = t26;
                                break;
                            }
                        }
                        u64 m19;
                        if ((s32)m18 <= (s32)0x0u) {
                            u64 v32 = At<u64>((void*)l3, 0x8);
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x8);
                            u64 r2 = ((u64 (*)(u64))v34)(v32);
                            m19 = r2;
                        } else {
                            m19 = l2;
                        }
                        if ((u64)((u64)l3 + 0x10) != t24) {
                            u64 nl2 = m19;
                            u64 nl3 = (u64)((u64)l3 + 0x10);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v35 = At<u64>(a5, 0x8);
                    m22 = v35;
                }
                m24 = m22;
            }
            u64 r3 = Fn_Free(m24);
            At<u64>(a5, 0x8) = m10;
            At<u32>(a5, 0x4) = (u32)t15;
            m29 = r3;
        } else {
            m29 = r0;
        }
        if (!(m6 == 0)) {
            u64 v36 = At<u64>(frame, 0xA0);
            u64 v37 = At<u64>(frame, 0xA8);
            u64 v38 = At<u64>(frame, 0x20);
            u64 v39 = At<u64>(frame, 0x28);
            u64 v40 = At<u64>(frame, 0x90);
            u64 v41 = At<u64>(frame, 0x98);
            u64 v42 = At<u64>(frame, 0x70);
            u64 v43 = At<u64>(frame, 0x78);
            At<void*>(frame, 0x8) = (u8*)a4 + 0x20;
            v4f t29 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
            v4f t30 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 3);
            v4f t31 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
            v4f t32 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 3);
            v4f t33 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 0);
            u64 v44 = At<u64>(frame, 0x10);
            u64 v45 = At<u64>(frame, 0x18);
            v4f t34 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 3);
            v4f t35 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 0);
            v4f t36 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
            v4f t37 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 0);
            u64 v46 = At<u64>(frame, 0x30);
            u64 v47 = At<u64>(frame, 0x38);
            v4f t38 = vfmaq_laneq_f32(t29, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 1);
            v4f t39 = vfmaq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 1);
            v4f t40 = vfmaq_laneq_f32(t33, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 1);
            u64 v48 = At<u64>(frame, 0x40);
            u64 v49 = At<u64>(frame, 0x48);
            v4f t41 = vfmaq_laneq_f32(t35, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 1);
            v4f t42 = vfmaq_laneq_f32(t36, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 1);
            v4f t43 = vfmaq_laneq_f32(t37, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 1);
            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(t30, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t45 = vsetq_lane_f32(vgetq_lane_f32(t32, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(t34, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 v50 = At<u64>(frame, 0x60);
            u64 v51 = At<u64>(frame, 0x68);
            v4f t47 = vfmaq_laneq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 2);
            v4f t48 = vfmaq_laneq_f32(t39, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 2);
            v4f t49 = vfmaq_laneq_f32(t40, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v50), vcreate_u64(v51))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 2);
            u64 v52 = At<u64>(frame, 0x50);
            u64 v53 = At<u64>(frame, 0x58);
            v4f t50 = vfmaq_laneq_f32(t42, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 2);
            v4f t51 = vfmaq_laneq_f32(t43, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43))), 2);
            v4f t52 = vfmaq_laneq_f32(t41, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37))), 2);
            v4f t53 = vaddq_f32(t44, t47);
            v4f t54 = vaddq_f32(t45, t48);
            v4f t55 = vaddq_f32(t46, t49);
            v4f t56 = vaddq_f32(t45, t50);
            v4f t57 = vzip1q_f32(t53, t55);
            v4f t58 = vzip2q_f32(t53, t55);
            v4f t59 = vzip1q_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t60 = vaddq_f32(t46, t51);
            v4f t61 = vaddq_f32(t44, t52);
            v4f t62 = vzip2q_f32(t54, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t63 = vzip1q_f32(t56, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t64 = vzip1q_f32(t57, t59);
            v4f t65 = vzip2q_f32(t57, t59);
            v4f t66 = vzip1q_f32(t58, t62);
            v4f t67 = vzip2q_f32(t58, t62);
            v4f t68 = vzip2q_f32(t56, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t69 = vmulq_f32(t64, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t70 = vfmaq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t65);
            v4f t71 = vzip1q_f32(t61, t60);
            At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 0);
            At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t67), 1);
            At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t66), 0);
            At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t66), 1);
            v4f t72 = vzip2q_f32(t61, t60);
            v4f t73 = vzip1q_f32(t71, t63);
            v4f t74 = vzip2q_f32(t71, t63);
            v4f t75 = vzip1q_f32(t72, t68);
            v4f t76 = vmulq_f32(t73, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
            v4f t77 = vfmaq_f32(t76, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t74);
            v4f t78 = vzip2q_f32(t72, t68);
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t78), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t78), 1);
            At<u64>(frame, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t75), 0);
            At<u64>(frame, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t75), 1);
            At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t77), 0);
            At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t77), 1);
            At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 0);
            At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t70), 1);
            v4f l4 = t78;
            u64 l5 = m29;
            u64 l6 = 0x0;
            for (;;) {
                f32 t79 = (f32)(s64)l6;
                u64 v54 = At<u64>(frame, 0x70);
                u64 v55 = At<u64>(frame, 0x78);
                u64 v56 = At<u64>(frame, 0x50);
                u64 v57 = At<u64>(frame, 0x58);
                f32 t80 = t79 + 0.5f;
                f32 t81 = m5 * t80;
                f32 t82 = m4 * t80;
                v4f t83 = vfmaq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v56), vcreate_u64(v57))), vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0);
                u64 v58 = At<u64>(frame, 0x40);
                u64 v59 = At<u64>(frame, 0x48);
                v4f t84 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v58), vcreate_u64(v59))), t83);
                u64 v60 = At<u64>(frame, 0x30);
                u64 v61 = At<u64>(frame, 0x38);
                f32 t85 = vgetq_lane_f32(t84, 2);
                At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
                At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
                f32 t86 = vgetq_lane_f32(t84, 1);
                u64 v62 = At<u64>(frame, 0x60);
                u64 v63 = At<u64>(frame, 0x68);
                v4f t87 = vfmaq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0);
                u64 v64 = At<u64>(frame, 0x20);
                u64 v65 = At<u64>(frame, 0x28);
                v4f t88 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), t87);
                f32 t89 = vgetq_lane_f32(t88, 2);
                At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 0);
                At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t88), 1);
                f32 t90 = vgetq_lane_f32(t88, 1);
                Fn_memcpy((frame + 0xB8), G_71013C0168, 0x30);
                u64 v66 = At<u64>(frame, 0x88);
                u64 t91 = (u64)(l6 + v66);
                u64 v67 = (u64)(s32)At<u32>(a5, 0x0);
                if (t91 >= v67) {
                    u64 r5 = Fn__ZnwmPKcPv(0x80, G_71013B3A56, 0x0);
                    At<u32>((void*)r5, 0x8) = 0x1;
                    At<void*>((void*)r5, 0x0) = G_71017C1988;
                    for (;;) {
                        u32 t92 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t93 = (u32)(t92 + 0x1u);
                        u32 t94 = t92;
                        u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t95 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v68 = At<u64>(frame, 0xA0);
                    u64 v69 = At<u64>(frame, 0xA8);
                    u64 v70 = At<u64>(frame, 0x90);
                    u64 v71 = At<u64>(frame, 0x98);
                    At<void*>((void*)r5, 0x10) = G_71017E3790;
                    At<u64>((void*)r5, 0x18) = 0x0;
                    At<u64>((void*)r5, 0x20) = v24;
                    for (;;) {
                        u32 t96 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t97 = (u32)(t96 + 0x1u);
                        u32 t98 = t96;
                        u32 t99 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t98, t97, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t99 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    At<void*>((void*)r5, 0x10) = G_71017F77B8;
                    u32 m36;
                    for (;;) {
                        u32 t100 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t101 = (u32)(t100 - 0x1u);
                        u32 t102 = t100;
                        u32 t103 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t102, t101, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t103 != 0) {
                            continue;
                        } else {
                            m36 = t101;
                            break;
                        }
                    }
                    At<void*>(frame, 0x10) = (u8*)r5 + 0x10;
                    v4f m37;
                    v4f m38;
                    if ((s32)m36 <= (s32)0x0u) {
                        u64 v72 = At<u64>((void*)v24, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x8);
                        ((void (*)(u64))v73)(v24);
                        u64 v74 = At<u64>(frame, 0x90);
                        u64 v75 = At<u64>(frame, 0x98);
                        u64 v76 = At<u64>(frame, 0xA0);
                        u64 v77 = At<u64>(frame, 0xA8);
                        m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77)));
                        m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75)));
                    } else {
                        m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69)));
                        m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71)));
                    }
                    At<f32>((void*)r5, 0x30) = vgetq_lane_f32(m37, 0);
                    At<f32>((void*)r5, 0x34) = t86;
                    At<void*>((void*)r5, 0x10) = G_71017F7418;
                    At<void*>((void*)r5, 0x28) = G_71017B4928;
                    At<f32>((void*)r5, 0x38) = t85;
                    At<f32>((void*)r5, 0x3C) = vgetq_lane_f32(m38, 0);
                    At<f32>((void*)r5, 0x40) = t90;
                    At<f32>((void*)r5, 0x44) = t89;
                    At<f32>((void*)r5, 0x48) = t3;
                    Fn_memcpy((u8*)r5 + 0x4C, (frame + 0xB8), 0x30);
                    At<u8>((void*)r5, 0x7C) = 0x1;
                    u32 v78 = At<u32>(a5, 0x0);
                    u32 v79 = At<u32>(a5, 0x4);
                    u32 m47;
                    if ((s32)v78 >= (s32)v79) {
                        u32 t104 = (u32)(v79 << 1);
                        u32 t105 = (u32)((v79 == 0x0u) ? 0x4u : t104);
                        u64 t106 = (u64)(s32)t105;
                        Fn_710037A7F4(a5, t106);
                        u32 v80 = At<u32>(a5, 0x0);
                        m47 = v80;
                    } else {
                        m47 = v78;
                    }
                    u64 v81 = At<u64>(a5, 0x8);
                    u32 t107 = (u32)(m47 + 0x1u);
                    At<u32>(a5, 0x0) = t107;
                    u64 t108 = (u64)(v81 + ((u64)(s32)m47 << 4));
                    u64 v82 = At<u64>(frame, 0x10);
                    At<u64>((void*)t108, 0x0) = v82;
                    At<u64>((void*)t108, 0x8) = r5;
                    for (;;) {
                        u32 t109 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t110 = (u32)(t109 + 0x1u);
                        u32 t111 = t109;
                        u32 t112 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t111, t110, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t112 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m51;
                    for (;;) {
                        u32 t113 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t114 = (u32)(t113 - 0x1u);
                        u32 t115 = t113;
                        u32 t116 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t115, t114, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t116 != 0) {
                            continue;
                        } else {
                            m51 = t114;
                            break;
                        }
                    }
                    if (!((s32)m51 > (s32)0x0u)) {
                        u64 v83 = At<u64>((void*)v24, 0x0);
                        u64 v84 = At<u64>((void*)v83, 0x8);
                        ((void (*)(u64))v84)(v24);
                    }
                } else {
                    u64 v85 = At<u64>(a5, 0x8);
                    u64 t117 = (u64)(t91 << 4);
                    u64 v86 = At<u64>(frame, 0xA0);
                    u64 v87 = At<u64>(frame, 0xA8);
                    u64 t118 = (u64)((u8*)v85) + t117;
                    u64 v88 = At<u64>((void*)t118, 0x0);
                    At<u32>((void*)v88, 0x20) = (u32)v86;
                    At<f32>((void*)v88, 0x24) = t86;
                    u64 v89 = At<u64>(frame, 0x90);
                    u64 v90 = At<u64>(frame, 0x98);
                    At<f32>((void*)v88, 0x30) = t90;
                    At<f32>((void*)v88, 0x34) = t89;
                    At<f32>((void*)v88, 0x38) = t3;
                    At<f32>((void*)v88, 0x28) = t85;
                    At<u32>((void*)v88, 0x2C) = (u32)v89;
                    Fn_memcpy((u8*)v88 + 0x3C, G_71013C0168, 0x30);
                    At<u8>((void*)v88, 0x6C) = 0x1;
                }
                u64 v91 = At<u64>(a5, 0x8);
                u64 t119 = (u64)(v91 + (t91 << 4));
                u64 v92 = At<u64>((void*)t119, 0x0);
                u64 v93 = At<u64>((void*)t119, 0x8);
                for (;;) {
                    u32 t120 = __atomic_load_n((u32*)((u8*)v93 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t121 = (u32)(t120 + 0x1u);
                    u32 t122 = t120;
                    u32 t123 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v93 + 0x8), &t122, t121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t123 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v94 = (u64)(s32)At<u32>(a4, 0x0);
                u64 r11 = Fn_710011B5A4(a4, (u8*)v94 + 0x1);
                u32 v95 = (u32)At<u8>(a4, 0x4);
                u64 m82;
                if (v95 != 0) {
                    u32 v96 = At<u32>(a4, 0x20);
                    u32 v97 = At<u32>(a4, 0x24);
                    u32 m73;
                    u64 m71;
                    if ((s32)v96 >= (s32)v97) {
                        u64 v98 = At<u64>(frame, 0x8);
                        u32 t124 = (u32)(v97 << 1);
                        u32 t125 = (u32)((v97 == 0x0u) ? 0x4u : t124);
                        u64 t126 = (u64)(s32)t125;
                        u64 r12 = Fn_ReserveHeapShared37A6D8(v98, t126);
                        u64 v99 = At<u64>(frame, 0x8);
                        u32 v100 = At<u32>((void*)v99, 0x0);
                        m73 = v100;
                        m71 = r12;
                    } else {
                        m73 = v96;
                        m71 = r11;
                    }
                    u64 v101 = At<u64>(a4, 0x28);
                    u32 t127 = (u32)(m73 + 0x1u);
                    At<u32>(a4, 0x20) = t127;
                    u64 t128 = (u64)(v101 + ((u64)(s32)m73 << 4));
                    At<u64>((void*)t128, 0x0) = v92;
                    At<u64>((void*)t128, 0x8) = v93;
                    for (;;) {
                        u32 t129 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t130 = (u32)(t129 + 0x1u);
                        u32 t131 = t129;
                        u32 t132 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t131, t130, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t132 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v102 = At<u64>(a4, 0x28);
                    At<u64>(a4, 0x30) = v102;
                    m82 = m71;
                } else {
                    u64 v103 = (u64)(s32)At<u32>(a4, 0x8);
                    u64 t133 = (u64)((u64)((u64)a4 + 0x10) + (v103 << 4));
                    At<u64>((void*)t133, 0x0) = v92;
                    At<u64>((void*)t133, 0x8) = v93;
                    for (;;) {
                        u32 t134 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t135 = (u32)(t134 + 0x1u);
                        u32 t136 = t134;
                        u32 t137 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t136, t135, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t137 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v104 = At<u32>(a4, 0x8);
                    u32 t138 = (u32)(v104 + 0x1u);
                    At<u32>(a4, 0x8) = t138;
                    m82 = r11;
                }
                u32 v105 = At<u32>(a4, 0x0);
                u32 t139 = (u32)(v105 + 0x1u);
                At<u32>(a4, 0x0) = t139;
                u32 m87;
                for (;;) {
                    u32 t140 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t141 = (u32)(t140 - 0x1u);
                    u32 t142 = t140;
                    u32 t143 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t142, t141, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t143 != 0) {
                        continue;
                    } else {
                        m87 = t141;
                        break;
                    }
                }
                u64 m92;
                if ((s32)m87 <= (s32)0x0u) {
                    u64 v106 = At<u64>((void*)v24, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x8);
                    u64 r13 = ((u64 (*)(u64))v107)(v24);
                    m92 = r13;
                } else {
                    m92 = m82;
                }
                if ((u64)((u64)l6 + 0x1) != m6) {
                    u64 nl5 = m92;
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        m119 = m6;
    }
    return m119;
}
