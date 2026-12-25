// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71017BEE58[] __asm__("g_71017BEE58");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F75B8[] __asm__("g_71017F75B8");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_710011B5A4(void*, void*) __asm__("_ZN10SmallArrayI10TSharedPtrIvELi1EE13MoveToHeapForEm");
Result Fn_71001960E0(void*, void*) __asm__("Fn_71001960E0");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
void Fn_ReserveHeapShared37A6D8(void*, u64) __asm__("_Z23ReserveHeapShared37A6D8P12PolicyVectorI10TSharedPtrIvE10HeapPolicyEm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj5FEB24 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD0];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mPad10D[0x3];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x14];
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u8 mPad140[0xA0];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u8 mPad1F8[0x5];
    u8 mUnk1FD;  // 0x1FD
};

void Init5FEB24(Obj5FEB24* self, u8* a1);

// 0x71005FEB24
void Init5FEB24(Obj5FEB24* self, u8* a1) {
    alignas(4) u8 loc4[0x1C];
    alignas(8) u8 loc68[0xB8];
    alignas(16) u8 loc20[0x48];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    u32 v2 = (u32)At<u8>((void*)v0, 0x51);
    void* m0;
    if (v2 != 0) {
        m0 = G_71013CB16C;
    } else {
        u64 v3 = At<u64>((void*)v1, 0x38);
        m0 = (u8*)v3 + 0x30;
    }
    f32 v4 = At<f32>(a1, 0x0);
    At<f32>(loc68, 0x70) = v4;
    f32 v5 = At<f32>(a1, 0xC);
    f32 v6 = At<f32>(a1, 0x10);
    f32 v7 = At<f32>((void*)m0, 0x8);
    f32 v8 = At<f32>((void*)m0, 0x0);
    f32 v9 = At<f32>((void*)m0, 0x4);
    f32 v10 = At<f32>(a1, 0x30);
    At<f32>(loc4, 0x14) = v5;
    At<f32>(loc4, 0x18) = v6;
    f32 v11 = At<f32>(a1, 0x14);
    f32 v12 = At<f32>(a1, 0x18);
    f32 v13 = At<f32>(a1, 0x34);
    f32 v14 = At<f32>(a1, 0x38);
    u32 v15 = self->mUnk110;
    At<f32>(loc4, 0x0) = v12;
    At<f32>(loc4, 0x4) = v11;
    f32 v16 = At<f32>(a1, 0x1C);
    At<f32>(loc4, 0x10) = v16;
    f32 v17 = At<f32>(a1, 0x20);
    f32 v18 = At<f32>(a1, 0x24);
    At<f32>(loc68, 0x74) = v17;
    f32 v19 = At<f32>(a1, 0x28);
    f32 v20 = At<f32>(a1, 0x2C);
    self->mUnk108 = 0x0;
    At<f32>(loc4, 0xC) = v20;
    u64 m9;
    if ((s32)v15 >= (s32)0x1u) {
        u64 m6;
        f32 l0 = v20;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u64)((u64)self + 0x118) + (l2 << 4));
            u64 v21 = At<u64>((void*)t0, 0x8);
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v21 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v21 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m1 = t2;
                    break;
                }
            }
            u64 m4;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v22 = At<u64>((void*)t0, 0x8);
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                u64 r0 = ((u64 (*)(u64, f32, f32))v24)(v22, l0, JUNK_S(1));
                m4 = r0;
            } else {
                m4 = l1;
            }
            u64 v25 = (u64)(s32)self->mUnk110;
            if ((s64)(u64)((u64)l2 + 0x1) >= (s64)v25) {
                m6 = m4;
                break;
            } else {
                u64 nl1 = m4;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m9 = m6;
    } else {
        m9 = (u64)(u64)self;
    }
    f32 t5 = v10 / v8;
    u64 v26 = (u64)(s32)self->mUnk128;
    self->mUnk110 = 0x0;
    f32 t6 = v13 / v9;
    f32 t7 = v14 / v7;
    if (!((u32)v26 == 0)) {
        u64 v27 = self->mUnk130;
        u64 t8 = (u64)(v27 + (v26 << 4));
        u64 l3 = m9;
        u64 l4 = v27;
        for (;;) {
            u64 v28 = At<u64>((void*)l4, 0x8);
            u32 m12;
            for (;;) {
                u32 t9 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                u32 t10 = (u32)(t9 - 0x1u);
                u32 t11 = t9;
                u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t12 != 0) {
                    continue;
                } else {
                    m12 = t10;
                    break;
                }
            }
            u64 m13;
            if ((s32)m12 <= (s32)0x0u) {
                u64 v29 = At<u64>((void*)l4, 0x8);
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x8);
                u64 r1 = ((u64 (*)(u64, f32, f32))v31)(v29, JUNK_S(0), JUNK_S(1));
                m13 = r1;
            } else {
                m13 = l3;
            }
            if ((u64)((u64)l4 + 0x10) != t8) {
                u64 nl3 = m13;
                u64 nl4 = (u64)((u64)l4 + 0x10);
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    f32 t13 = t7 * 0.5f;
    f32 t14 = t5 * 0.5f;
    f32 t15 = t6 * 0.5f;
    self->mUnk128 = 0x0;
    At<f32>(loc4, 0x8) = t13;
    Fn_710033BB38((u8*)self + 0x108, 0x1);
    u64 r3 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
    At<u32>((void*)r3, 0x8) = 0x1;
    At<void*>((void*)r3, 0x0) = G_71017BEE58;
    u64 v32 = G_7101822E08;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 + 0x1u);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<void*>((void*)r3, 0x10) = G_71017E3790;
    At<u64>((void*)r3, 0x18) = 0x0;
    At<u64>((void*)r3, 0x20) = v32;
    for (;;) {
        u32 t20 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
        u32 t21 = (u32)(t20 + 0x1u);
        u32 t22 = t20;
        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t23 != 0) {
            continue;
        } else {
            break;
        }
    }
    f32 v33 = At<f32>(loc68, 0x70);
    f32 v34 = At<f32>(loc4, 0x18);
    At<void*>((void*)r3, 0x10) = G_71017F77B8;
    u32 m21;
    for (;;) {
        u32 t24 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
        u32 t25 = (u32)(t24 - 0x1u);
        u32 t26 = t24;
        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t27 != 0) {
            continue;
        } else {
            m21 = t25;
            break;
        }
    }
    if ((s32)m21 <= (s32)0x0u) {
        u64 v35 = At<u64>((void*)v32, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x8);
        ((void (*)(u64))v36)(v32);
    }
    f32 v37 = At<f32>(loc4, 0x14);
    f32 v38 = At<f32>(loc4, 0x10);
    At<void*>((void*)r3, 0x10) = G_71017F75B8;
    At<f32>((void*)r3, 0x28) = v37;
    At<f32>((void*)r3, 0x2C) = v38;
    f32 v39 = At<f32>(loc4, 0xC);
    f32 t28 = v34 * v34;
    At<f32>((void*)r3, 0x30) = v39;
    f32 t29 = v33 * v33;
    f32 t30 = t29 + t28;
    f32 m25;
    if (!(t30 > 0.0f)) {
        m25 = 0.0f;
    } else {
        v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v40 = G_71013BF2E0;
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v40, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t39)), vdup_n_f32(0));
        f32 t41 = t30 * vgetq_lane_f32(t40, 0);
        m25 = t41;
    }
    f32 t42 = __builtin_fabsf(m25);
    f32 v41 = G_71013BEEAC;
    f32 m29;
    f32 m28;
    f32 m31;
    f32 m30;
    if (t42 < v41) {
        f32 v42 = At<f32>(loc4, 0x0);
        f32 v43 = At<f32>(loc4, 0x4);
        f32 t43 = -(v42);
        m29 = v43;
        m28 = t43;
        m31 = 0.0f;
        m30 = 1.0f;
    } else {
        m29 = v19;
        m28 = v18;
        m31 = v34;
        m30 = v33;
    }
    f32 v44 = At<f32>(loc68, 0x74);
    f32 t44 = -(v44);
    f32 r5 = Fn_atan2f(m28, m29);
    f32 r6 = Fn_atan2f(t44, m25);
    f32 r7 = Fn_atan2f(m31, m30);
    f32 t45 = t14 + t14;
    f32 t46 = t15 + t15;
    f32 v45 = G_71013BE4D4;
    f32 t47 = r7 * v45;
    f32 t48 = r5 * v45;
    f32 t49 = r6 * v45;
    At<f32>((void*)r3, 0x3C) = t47;
    At<f32>((void*)r3, 0x40) = t45;
    f32 v46 = At<f32>(loc4, 0x8);
    At<f32>((void*)r3, 0x34) = t48;
    At<f32>((void*)r3, 0x38) = t49;
    f32 t50 = v46 + v46;
    At<f32>((void*)r3, 0x44) = t46;
    At<f32>((void*)r3, 0x48) = t50;
    for (;;) {
        u32 t51 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
        u32 t52 = (u32)(t51 + 0x1u);
        u32 t53 = t51;
        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t54 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v47 = (u64)(s32)self->mUnk108;
    Fn_710011B5A4((u8*)self + 0x108, (u8*)v47 + 0x1);
    u32 v48 = (u32)self->mUnk10C;
    if (v48 != 0) {
        u32 v49 = self->mUnk128;
        u32 v50 = self->mUnk12C;
        u32 m40;
        if ((s32)v49 >= (s32)v50) {
            u32 t55 = (u32)(v50 << 1);
            u32 t56 = (u32)((v50 == 0x0u) ? 0x4u : t55);
            u64 t57 = (u64)(s32)t56;
            Fn_ReserveHeapShared37A6D8((u8*)self + 0x128, t57);
            u32 v51 = self->mUnk128;
            m40 = v51;
        } else {
            m40 = v49;
        }
        u64 v52 = self->mUnk130;
        u32 t58 = (u32)(m40 + 0x1u);
        self->mUnk128 = t58;
        u64 t59 = (u64)(v52 + ((u64)(s32)m40 << 4));
        At<void*>((void*)t59, 0x0) = (u8*)r3 + 0x10;
        At<u64>((void*)t59, 0x8) = r3;
        for (;;) {
            u32 t60 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
            u32 t61 = (u32)(t60 + 0x1u);
            u32 t62 = t60;
            u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t63 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v53 = self->mUnk130;
        self->mUnk138 = v53;
    } else {
        u64 v54 = (u64)(s32)self->mUnk110;
        u64 t64 = (u64)((u64)((u64)self + 0x118) + (v54 << 4));
        At<void*>((void*)t64, 0x0) = (u8*)r3 + 0x10;
        At<u64>((void*)t64, 0x8) = r3;
        for (;;) {
            u32 t65 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
            u32 t66 = (u32)(t65 + 0x1u);
            u32 t67 = t65;
            u32 t68 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t67, t66, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t68 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v55 = self->mUnk110;
        u32 t69 = (u32)(v55 + 0x1u);
        self->mUnk110 = t69;
    }
    u32 v56 = self->mUnk108;
    u32 t70 = (u32)(v56 + 0x1u);
    self->mUnk108 = t70;
    u32 m55;
    for (;;) {
        u32 t71 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
        u32 t72 = (u32)(t71 - 0x1u);
        u32 t73 = t71;
        u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t73, t72, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t74 != 0) {
            continue;
        } else {
            m55 = t72;
            break;
        }
    }
    if ((s32)m55 <= (s32)0x0u) {
        u64 v57 = At<u64>((void*)v32, 0x0);
        u64 v58 = At<u64>((void*)v57, 0x8);
        ((void (*)(u64))v58)(v32);
    }
    u32 m63;
    for (;;) {
        u32 t75 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
        u32 t76 = (u32)(t75 - 0x1u);
        u32 t77 = t75;
        u32 t78 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t77, t76, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t78 != 0) {
            continue;
        } else {
            m63 = t76;
            break;
        }
    }
    if ((s32)m63 <= (s32)0x0u) {
        u64 v59 = At<u64>((void*)v32, 0x0);
        u64 v60 = At<u64>((void*)v59, 0x8);
        ((void (*)(u64))v60)(v32);
    }
    u64 v61 = self->mUnk30;
    u64 v62 = At<u64>((void*)v1, 0x38);
    u32 v63 = (u32)At<u8>((void*)v61, 0x51);
    void* m70;
    if (v63 != 0) {
        m70 = G_71013CB16C;
    } else {
        u64 v64 = self->mUnk20;
        u64 v65 = At<u64>((void*)v64, 0x38);
        m70 = (u8*)v65 + 0x30;
    }
    Fn_memcpy((loc20 + 0x0), v62, 0x30);
    u32 v66 = At<u32>((void*)m70, 0x8);
    u64 v67 = At<u64>((void*)m70, 0x0);
    At<u64>(loc20, 0x3C) = 0x0;
    At<u32>(loc20, 0x44) = 0x0;
    At<u32>(loc20, 0x38) = v66;
    At<u64>(loc20, 0x30) = v67;
    new ((loc68 + 0x0)) Result(Fn_71001960E0((u8*)self + 0x108, (loc20 + 0x0)));
    u64 v68 = At<u64>(loc68, 0x0);
    u64 v69 = At<u64>(loc68, 0x8);
    self->mUnk1E0 = v68;
    self->mUnk1E8 = v69;
    u64 v70 = At<u64>(loc68, 0x10);
    self->mUnk1F0 = v70;
    self->mUnk1FD = 0x1;
}
