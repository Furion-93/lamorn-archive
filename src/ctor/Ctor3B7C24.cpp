// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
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

extern u8 G_7100EFAFCC[] __asm__("g_7100EFAFCC");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BE9D0[] __asm__("g_71017BE9D0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 G_71017BEA40[] __asm__("g_71017BEA40");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_71001C2C70(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
void Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Pair2 Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
void Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
Result Fn_71003B8BDC(u64, u64, void*, void*, void*, void*, f32) __asm__("Fn_71003B8BDC");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init3B8E94(void*, u64, u64, u64) __asm__("_Z10Init3B8E94P9Obj3B8E94mmm");
void Fn_InsertU32s(void*, u64, u64, u64) __asm__("_Z10InsertU32sP18TaggedRecordVectorIjEPjlPKj");
Pair2 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3B7C24 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init3B7C24(Obj3B7C24* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

// 0x71003B7C24
void Init3B7C24(Obj3B7C24* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(8) u8 loc8[0x188];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        f32 l0 = f0;
        f32 l1 = f4;
        u64 l2 = (u64)(u64)self;
        u64 l3 = v2;
        u64 l4 = (u64)v1;
        u64 l5 = v2;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l3, 0x28);
            u64 m5;
            u64 m6;
            u64 m3;
            f32 m0;
            f32 m1;
            u64 m2;
            if (((v3 >> 1) & 1) == 0) {
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l3, (u8*)l3 + 0x30);
                u64 v4 = At<u64>((void*)v0, 0x58);
                u32 v5 = At<u32>((void*)v0, 0x50);
                m5 = (u64)v5;
                m6 = v4;
                m3 = r0;
                m0 = 0.0f;
                m1 = 0.0f;
                m2 = r0;
            } else {
                m5 = l4;
                m6 = l5;
                m3 = (u64)((u64)l3 + 0x30);
                m0 = l0;
                m1 = l1;
                m2 = l2;
            }
            u64 t0 = (u64)(m6 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)0x30u);
            if ((u8*)t0 == (u8*)m3) {
                break;
            } else {
                f32 nl0 = m0;
                f32 nl1 = m1;
                u64 nl2 = m2;
                u64 nl3 = m3;
                u64 nl4 = m5;
                u64 nl5 = m6;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            }
        }
    }
    u64 v6 = self->mUnk30;
    u32 v7 = (u32)At<u8>((void*)v6, 0x9C);
    u64 m45;
    f32 m44;
    if (v7 == 0) {
        u64 v8 = self->mUnk20;
        f32 v9 = At<f32>((void*)v6, 0x98);
        u64 v10 = At<u64>((void*)v8, 0x38);
        m45 = v10;
        m44 = v9;
    } else {
        u64 v11 = self->mUnk20;
        u64 v12 = At<u64>((void*)v11, 0x38);
        f32 v13 = At<f32>((void*)v12, 0x30);
        f32 v14 = At<f32>((void*)v12, 0x34);
        f32 t1 = v13 * v13;
        f32 t2 = __builtin_elementwise_fma(v14, v14, t1);
        f32 v15 = At<f32>((void*)v12, 0x38);
        f32 t3 = __builtin_elementwise_fma(v15, v15, t2);
        f32 m38;
        if (!(t3 > 0.0f)) {
            m38 = 0.0f;
        } else {
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v16 = At<f64>(G_71013BF2E0, 0);
            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
            f32 t14 = t3 * vgetq_lane_f32(t13, 0);
            m38 = t14;
        }
        m45 = v12;
        m44 = m38;
    }
    f32 v17 = At<f32>((void*)v6, 0x8);
    f32 v18 = At<f32>((void*)v6, 0xC);
    f32 v19 = At<f32>((void*)v6, 0x10);
    if (!(v17 == 0.0f)) {
        goto tail0;
    }
    {
        if (!(v18 == 0.0f)) {
            goto tail0;
        }
        if (!(v19 == 0.0f)) {
            goto tail0;
        }
        Fn_memcpy((loc8 + 0xD8), m45, 0x30);
        goto tail2;
    }
    tail0:;
    {
        u64 v20 = At<u64>((void*)m45, 0x20);
        u64 v21 = At<u64>((void*)m45, 0x28);
        v4f t15 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), t15, 2);
        v4f t18 = vsetq_lane_f32(0.0f, vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 1);
        v4f t19 = vsetq_lane_f32(0.0f, t16, 2);
        v4f t20 = vsetq_lane_f32(0.0f, t18, 2);
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0), t19, 3);
        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), t17, 3);
        v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), t20, 3);
        u64 v22 = At<u64>((void*)m45, 0x0);
        u64 v23 = At<u64>((void*)m45, 0x8);
        u64 v24 = At<u64>((void*)m45, 0x10);
        u64 v25 = At<u64>((void*)m45, 0x18);
        v4f t24 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 3);
        v4f t25 = vmulq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0);
        v4f t26 = vmulq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 0);
        v4f t27 = vfmaq_laneq_f32(t25, t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 1);
        v4f t28 = vmulq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 0);
        v4f t29 = vfmaq_laneq_f32(t26, t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 1);
        v4f t30 = vfmaq_laneq_f32(t28, t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 1);
        v4f t31 = vfmaq_laneq_f32(t27, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 2);
        v4f t32 = vfmaq_laneq_f32(t29, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 2);
        v4f t33 = vfmaq_laneq_f32(t30, t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 2);
        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(t24, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t35 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), 3);
        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(t35, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t37 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 3);
        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(t37, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t39 = vaddq_f32(t34, t31);
        v4f t40 = vaddq_f32(t36, t32);
        At<u64>(loc8, 0xD8) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 0);
        At<u64>(loc8, 0xE0) = vgetq_lane_u64(vreinterpretq_u64_f32(t39), 1);
        At<u64>(loc8, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 0);
        At<u64>(loc8, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t40), 1);
        v4f t41 = vaddq_f32(t38, t33);
        At<u64>(loc8, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
        At<u64>(loc8, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
    }
    tail2:;
    At<u64>(loc8, 0xC8) = 0x0;
    At<u64>(loc8, 0xD0) = 0x0;
    At<u64>(loc8, 0xB8) = 0x0;
    At<void*>(loc8, 0xC0) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc8, 0xC8) = 0x0;
    At<void*>(loc8, 0xD0) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v26 = At<u64>(a1, 0x6F02B8);
    if (!(v26 == 0)) {
        u64 v27 = At<u64>(a1, 0x6F0288);
        if (!(v27 == 0)) {
            u64 v28 = self->mUnk30;
            u64 v29 = At<u64>(a1, 0x6F0290);
            new ((loc8 + 0x10)) Result(Fn_71003B8780(v27, v29, (u8*)v28 + 0x18, self));
            u64 v30 = At<u64>(loc8, 0xB8);
            u64 v31 = At<u64>(loc8, 0x10);
            if ((u8*)v31 != (u8*)v30) {
                u64 v32 = At<u64>(loc8, 0xC0);
                u32 m67;
                u32 t51 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m67 = t51;
                if ((s32)m67 <= (s32)0x0u) {
                    u64 v33 = At<u64>(loc8, 0xC0);
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    ((void (*)(u64))v35)(v33);
                }
                u64 v36 = At<u64>(loc8, 0x10);
                u64 v37 = At<u64>(loc8, 0x18);
                At<u64>(loc8, 0x10) = 0x0;
                At<void*>(loc8, 0x18) = G_7101825338;
                At<u64>(loc8, 0xB8) = v36;
                At<u64>(loc8, 0xC0) = v37;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v38 = At<u64>(loc8, 0xC8);
            u64 v39 = At<u64>(loc8, 0x20);
            if ((u8*)v39 != (u8*)v38) {
                u64 v40 = At<u64>(loc8, 0xD0);
                u32 m87;
                u32 t59 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m87 = t59;
                if ((s32)m87 <= (s32)0x0u) {
                    u64 v41 = At<u64>(loc8, 0xD0);
                    u64 v42 = At<u64>((void*)v41, 0x0);
                    u64 v43 = At<u64>((void*)v42, 0x8);
                    ((void (*)(u64))v43)(v41);
                }
                u64 v44 = At<u64>(loc8, 0x20);
                u64 v45 = At<u64>(loc8, 0x28);
                At<u64>(loc8, 0x20) = 0x0;
                At<void*>(loc8, 0x28) = G_7101825338;
                At<u64>(loc8, 0xC8) = v44;
                At<u64>(loc8, 0xD0) = v45;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            }
            u64 v46 = At<u64>(loc8, 0x28);
            u32 m107;
            u32 t67 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m107 = t67;
            if ((s32)m107 <= (s32)0x0u) {
                u64 v47 = At<u64>(loc8, 0x28);
                u64 v48 = At<u64>((void*)v47, 0x0);
                u64 v49 = At<u64>((void*)v48, 0x8);
                ((void (*)(u64))v49)(v47);
            }
            u64 v50 = At<u64>(loc8, 0x18);
            u32 m117;
            u32 t71 = __atomic_sub_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m117 = t71;
            if ((s32)m117 <= (s32)0x0u) {
                u64 v51 = At<u64>(loc8, 0x18);
                u64 v52 = At<u64>((void*)v51, 0x0);
                u64 v53 = At<u64>((void*)v52, 0x8);
                ((void (*)(u64))v53)(v51);
            }
            u64 v54 = self->mUnk20;
            At<u8>(loc8, 0x14) = 0x0;
            At<u32>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0xA0) = 0x0;
            At<u64>(loc8, 0xA8) = 0x0;
            u64 v55 = (u64)(s32)At<u32>((void*)v54, 0xC8);
            At<void*>(loc8, 0xB0) = (loc8 + 0x1C);
            At<u32>(loc8, 0x18) = 0x0;
            if (!((u32)v55 == 0)) {
                u64 v56 = At<u64>((void*)v54, 0xD0);
                u64 t74 = (u64)(v55 << 2);
                u64 m126;
                u64 l6 = 0x0;
                u8* l7 = (u8*)(v56);
                u8* e8 = (u8*)((u64)(l7 + (t74)));
                for (;;) {
                    u32 v57 = At<u32>(l7, 0x0);
                    u64 t75 = (u64)((v57 == 0xFBBDACDu) ? l6 + 1 : l6);
                    u8* nl7 = l7 + 0x4;
                    if ((u8*)e8 != (u8*)nl7) {
                        u64 nl6 = t75;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m126 = t75;
                        break;
                    }
                }
                if (m126 != 0) {
                    Fn_710026E1E0((loc8 + 0x10), m126);
                    u64 v58 = (u64)(s32)At<u32>((void*)v54, 0xA8);
                    if (!((u32)v58 == 0)) {
                        u64 l9 = v58;
                        u64 l10 = 0x0;
                        for (;;) {
                            u64 v59 = At<u64>((void*)v54, 0xD0);
                            u64 t77 = (u64)((u8*)v59) + l10;
                            u32 v60 = At<u32>((void*)t77, 0x0);
                            if (v60 == 0xFBBDACDu) {
                                u64 v61 = At<u64>((void*)v54, 0xB0);
                                u64 t78 = (u64)(v61 + l10);
                                Fn_710026DFF8((loc8 + 0x10), t78);
                            }
                            u64 t79 = (u64)(l9 - 0x1ull);
                            if (l9 != 0x1ull) {
                                u64 nl9 = t79;
                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                l9 = nl9;
                                l10 = nl10;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            Fn_71001C2C70(self, (u8*)a1 + 0x38, 0x97F025FF, 0xFBBDACD, (loc8 + 0x0));
            u64 v62 = (u64)(s32)At<u32>(loc8, 0x0);
            if ((u32)v62 != 0) {
                u64 v63 = (u64)(s32)At<u32>(loc8, 0x10);
                u64 t80 = (u64)(v63 + v62);
                Pair2 p10 = Fn_710026E1E0((loc8 + 0x10), t80);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u64 v64 = (u64)(s32)At<u32>(loc8, 0x10);
                u64 v65 = (u64)(s32)At<u32>(loc8, 0x0);
                u32 t81 = (u32)((u32)v65 + (u32)v64);
                u64 v66 = At<u64>(loc8, 0x8);
                u32 v67 = (u32)At<u8>(loc8, 0x14);
                At<u32>(loc8, 0x10) = t81;
                u64 m273;
                if (v67 != 0) {
                    u64 v68 = At<u64>(loc8, 0xA8);
                    At<u64>(loc8, 0x120) = v66;
                    m273 = v68;
                    goto tail3;
                }
                {
                    u64 m226;
                    if (t81 >= 0x21u) {
                        At<u64>(loc8, 0x120) = v66;
                        At<u8>(loc8, 0x14) = 0x1;
                        u32 v69 = At<u32>(loc8, 0xA4);
                        u64 m181;
                        u64 m182;
                        if (v69 < t81) {
                            u64 t82 = (u64)(s32)t81;
                            u64 t83 = (u64)(t82 << 2);
                            u64 r11 = Fn_AllocTagged(t83, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                            u64 v70 = At<u64>(loc8, 0xA8);
                            u64 v71 = (u64)(s32)At<u32>(loc8, 0xA0);
                            u64 m173;
                            if ((u32)v71 != 0) {
                                u64 t84 = (u64)(v71 << 2);
                                u64 l11 = v70;
                                u64 l12 = t84;
                                u64 l13 = r11;
                                for (;;) {
                                    u32 v72 = At<u32>((void*)l11, 0x0);
                                    u64 t85 = (u64)(l12 - 0x4ull);
                                    At<u32>((void*)l13, 0x0) = v72;
                                    if (l12 != 0x4ull) {
                                        u64 nl11 = (u64)((u64)l11 + 0x4);
                                        u64 nl12 = t85;
                                        u64 nl13 = (u64)((u64)l13 + 0x4);
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 v73 = At<u64>(loc8, 0xA8);
                                m173 = v73;
                            } else {
                                m173 = v70;
                            }
                            Pair2 p12 = Fn_Free(m173);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            At<u64>(loc8, 0xA8) = r11;
                            At<u32>(loc8, 0xA4) = t81;
                            m181 = r12;
                            m182 = y12;
                        } else {
                            m181 = r10;
                            m182 = y10;
                        }
                        u64 v74 = (u64)(s32)At<u32>(loc8, 0x18);
                        if ((u32)v74 != 0) {
                            u64 t86 = (u64)(v74 << 2);
                            u64 l14 = m181;
                            u64 l15 = m182;
                            u8* l17 = (u8*)((u64)(u64)(loc8 + 0x1C));
                            u8* e16 = (u8*)((u64)(l17 + (t86)));
                            for (;;) {
                                u32 v75 = At<u32>(loc8, 0xA0);
                                u32 v76 = At<u32>(loc8, 0xA4);
                                u32 m193;
                                u64 m191;
                                u64 m192;
                                if ((s32)v75 >= (s32)v76) {
                                    u32 t87 = (u32)(v76 << 1);
                                    u32 t88 = (u32)((v76 == 0x0u) ? 0x4u : t87);
                                    u64 t89 = (u64)(s32)t88;
                                    Pair2 p13 = Fn_ReserveU32HeapArray((loc8 + 0xA0), t89);
                                    u64 r13 = p13.x;
                                    u64 y13 = p13.y;
                                    u32 v77 = At<u32>(loc8, 0xA0);
                                    m193 = v77;
                                    m191 = r13;
                                    m192 = y13;
                                } else {
                                    m193 = v75;
                                    m191 = l14;
                                    m192 = l15;
                                }
                                u32 t90 = (u32)(m193 + 0x1u);
                                u64 v78 = At<u64>(loc8, 0xA8);
                                At<u32>(loc8, 0xA0) = t90;
                                u32 v79 = At<u32>(l17, 0x0);
                                u64 t92 = (u64)&((f32*)((u8*)v78))[(u64)(s32)m193];
                                At<u32>((void*)t92, 0x0) = v79;
                                u8* nl17 = l17 + 0x4;
                                if ((u8*)e16 == (u8*)nl17) {
                                    break;
                                } else {
                                    u64 nl14 = m191;
                                    u64 nl15 = m192;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l17 = nl17;
                                    continue;
                                }
                            }
                        }
                        u64 v80 = At<u64>(loc8, 0xA8);
                        At<u64>(loc8, 0xB0) = v80;
                        u32 v81 = (u32)At<u8>(loc8, 0x14);
                        u64 v82 = At<u64>(loc8, 0x120);
                        if (v81 == 0) {
                            m226 = v82;
                            goto tail4;
                        } else {
                            m273 = v80;
                            goto tail3;
                        }
                    } else {
                        m226 = v66;
                        goto tail4;
                    }
                    tail4:;
                    {
                        if (!((((u32)v64 >> 31) & 1) != 0)) {
                            if (!((u32)v65 == 0)) {
                                u32 v83 = At<u32>(loc8, 0x18);
                                if (!((s32)(u32)v64 > (s32)v83)) {
                                    u64 t93 = (u64)((u64)(u64)((loc8 + 0x1C)) + (v64 << 2));
                                    u64 t94 = (u64)(s32)v83;
                                    if ((u32)v64 != (u32)t94) {
                                        u64 t95 = (u64)(v64 << 2);
                                        u64 t96 = (u64)(t95 - (t94 << 2));
                                        u64 t97 = (u64)((u64)(u64)((loc8 + 0x10)) + (t94 << 2));
                                        u64 t98 = (u64)(t97 + 0x8ull);
                                        u64 l18 = t96;
                                        u64 l19 = t98;
                                        for (;;) {
                                            u32 v84 = At<u32>((void*)l19, 0x0);
                                            u64 t99 = (u64)&((f32*)((u8*)l19))[v65];
                                            At<u32>((void*)t99, 0x0) = v84;
                                            if ((u64)((u64)l18 + 0x4) == 0) {
                                                break;
                                            } else {
                                                u64 nl18 = (u64)((u64)l18 + 0x4);
                                                u64 nl19 = (u64)((u64)l19 - 0x4);
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            }
                                        }
                                    }
                                    u64 t100 = (u64)(v65 << 2);
                                    u64 l20 = t100;
                                    u64 l21 = m226;
                                    u64 l22 = t93;
                                    for (;;) {
                                        u32 v85 = At<u32>((void*)l21, 0x0);
                                        u64 t101 = (u64)(l20 - 0x4ull);
                                        At<u32>((void*)l22, 0x0) = v85;
                                        if (l20 != 0x4ull) {
                                            u64 nl20 = t101;
                                            u64 nl21 = (u64)((u64)l21 + 0x4);
                                            u64 nl22 = (u64)((u64)l22 + 0x4);
                                            l20 = nl20;
                                            l21 = nl21;
                                            l22 = nl22;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u32 v86 = At<u32>(loc8, 0x18);
                                    u32 t102 = (u32)(v86 + (u32)v65);
                                    At<u32>(loc8, 0x18) = t102;
                                }
                            }
                        }
                    }
                    goto tail6;
                }
                tail3:;
                {
                    u64 v87 = At<u64>(loc8, 0x120);
                    u64 t103 = (u64)&((f32*)(m273))[v64];
                    Fn_InsertU32s((loc8 + 0xA0), t103, v65, v87);
                    u64 v88 = At<u64>(loc8, 0xA8);
                    At<u64>(loc8, 0xB0) = v88;
                }
                tail6:;
            }
            u32 v89 = At<u32>(loc8, 0x10);
            if (v89 != 0) {
                u64 r15 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                At<void*>((void*)r15, 0x0) = G_71017BE9A0;
                u64 v90 = (u64)(s32)At<u32>(loc8, 0x10);
                At<u32>((void*)r15, 0x8) = 0x1;
                At<void*>((void*)r15, 0x10) = G_71017BEA00;
                u64 v91 = At<u64>(loc8, 0xB0);
                At<u8>((void*)r15, 0x1C) = 0x0;
                At<u32>((void*)r15, 0x20) = 0x0;
                At<u64>((void*)r15, 0x30) = 0x0;
                At<void*>((void*)r15, 0x38) = (u8*)r15 + 0x24;
                At<u32>((void*)r15, 0x18) = (u32)v90;
                At<u64>((void*)r15, 0x28) = 0x0;
                Fn_71002DBFFC((u8*)r15 + 0x18, v90);
                u32 v92 = (u32)At<u8>((void*)r15, 0x1C);
                if (v92 == 0) {
                    if (!((u32)v90 == 0)) {
                        u32 v93 = At<u32>((void*)r15, 0x20);
                        if (!(((v93 >> 31) & 1) != 0)) {
                            u64 t104 = (u64)(s32)v93;
                            if ((u32)t104 != 0) {
                                u64 t105 = (u64)&((f32*)(r15))[v90];
                                u64 t106 = (u64)(t104 << 2);
                                u64 l23 = t106;
                                for (;;) {
                                    u64 t107 = (u64)(r15 + l23);
                                    u64 t108 = (u64)(t105 + l23);
                                    u32 v94 = At<u32>((void*)t107, 0x20);
                                    u64 t109 = (u64)(l23 - 0x4ull);
                                    At<u32>((void*)t108, 0x20) = v94;
                                    if (l23 == 0x4ull) {
                                        break;
                                    } else {
                                        l23 = t109;
                                        continue;
                                    }
                                }
                            }
                            u64 t110 = (u64)(v90 << 2);
                            u64 l24 = v91;
                            u64 l25 = (u64)((u64)r15 + 0x24);
                            u64 l26 = t110;
                            for (;;) {
                                u32 v95 = At<u32>((void*)l24, 0x0);
                                u64 t111 = (u64)(l26 - 0x4ull);
                                At<u32>((void*)l25, 0x0) = v95;
                                if (l26 != 0x4ull) {
                                    u64 nl24 = (u64)((u64)l24 + 0x4);
                                    u64 nl25 = (u64)((u64)l25 + 0x4);
                                    u64 nl26 = t111;
                                    l24 = nl24;
                                    l25 = nl25;
                                    l26 = nl26;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v96 = At<u32>((void*)r15, 0x20);
                            u32 t112 = (u32)(v96 + (u32)v90);
                            At<u32>((void*)r15, 0x20) = t112;
                        }
                    }
                } else {
                    u64 v97 = At<u64>((void*)r15, 0x30);
                    Fn_Init3B8E94((u8*)r15 + 0x28, v97, v90, v91);
                    u64 v98 = At<u64>((void*)r15, 0x30);
                    At<u64>((void*)r15, 0x38) = v98;
                }
                u64 r18 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
                At<u32>((void*)r18, 0x8) = 0x1;
                At<void*>((void*)r18, 0x0) = G_71017BE9D0;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v99 = At<u64>(loc8, 0xB8);
                u64 v100 = At<u64>(loc8, 0xC0);
                At<void*>((void*)r18, 0x10) = G_71017BEA40;
                At<u64>((void*)r18, 0x18) = v99;
                At<u64>((void*)r18, 0x20) = v100;
                __atomic_add_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<void*>((void*)r18, 0x28) = (u8*)r15 + 0x10;
                At<u64>((void*)r18, 0x30) = r15;
                __atomic_add_fetch((u32*)((u8*)r15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m343;
                u32 t126 = __atomic_sub_fetch((u32*)((u8*)r15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m343 = t126;
                if ((s32)m343 <= (s32)0x0u) {
                    u64 v101 = At<u64>((void*)r15, 0x0);
                    u64 v102 = At<u64>((void*)v101, 0x8);
                    ((void (*)(u64))v102)(r15);
                }
                u64 v103 = At<u64>(loc8, 0xB8);
                u64 m374;
                if (v103 == (u64)((u64)r18 + 0x10)) {
                    m374 = r18;
                } else {
                    u64 v104 = At<u64>(loc8, 0xC0);
                    u32 m355;
                    u32 t130 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m355 = t130;
                    if ((s32)m355 <= (s32)0x0u) {
                        u64 v105 = At<u64>(loc8, 0xC0);
                        u64 v106 = At<u64>((void*)v105, 0x0);
                        u64 v107 = At<u64>((void*)v106, 0x8);
                        ((void (*)(u64))v107)(v105);
                    }
                    At<void*>(loc8, 0xB8) = (u8*)r18 + 0x10;
                    At<u64>(loc8, 0xC0) = r18;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m374 = (u64)(u64)G_7101825338;
                }
                u32 m378;
                u32 t138 = __atomic_sub_fetch((u32*)((u8*)m374 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m378 = t138;
                if ((s32)m378 <= (s32)0x0u) {
                    u64 v108 = At<u64>((void*)m374, 0x0);
                    u64 v109 = At<u64>((void*)v108, 0x8);
                    ((void (*)(u64))v109)(m374);
                }
                u32 m389;
                u32 t142 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m389 = t142;
                if (!((s32)m389 > (s32)0x0u)) {
                    u64 v110 = At<u64>(G_7101825338, 0);
                    u64 v111 = At<u64>((void*)v110, 0x8);
                    ((void (*)(void*))v111)(G_7101825338);
                }
            }
            u64 v112 = At<u64>(loc8, 0x8);
            if (v112 != 0) {
                u64 v113 = At<u64>(G_710182C348, 0x10);
                u64 v114 = At<u64>(G_710182C348, 0);
                u64 t145 = (u64)(v112 - v114);
                u64 t146 = (u64)(t145 >> 17);
                u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
                u64 t148 = (u64)((u8*)v113) + t147;
                u64 v115 = At<u64>((void*)t148, 0x0);
                u64 v116 = At<u64>(G_710182C348, 0x20);
                u64 t149 = (u64)((v115 == 0x0ull) ? v116 : v115);
                if (!(t149 == 0)) {
                    u64 v117 = At<u64>((void*)t149, 0x0);
                    u64 v118 = At<u64>((void*)v117, 0x30);
                    ((void (*)(u64, u64))v118)(t149, v112);
                }
            }
            u64 v119 = At<u64>(loc8, 0xA8);
            if (v119 != 0) {
                u64 v120 = At<u64>(G_710182C348, 0x10);
                u64 v121 = At<u64>(G_710182C348, 0);
                u64 t150 = (u64)(v119 - v121);
                u64 t151 = (u64)(t150 >> 17);
                u64 t152 = (u64)(t151 & 0x7FFFFFFFFFF8ull);
                u64 t153 = (u64)((u8*)v120) + t152;
                u64 v122 = At<u64>((void*)t153, 0x0);
                u64 v123 = At<u64>(G_710182C348, 0x20);
                u64 t154 = (u64)((v122 == 0x0ull) ? v123 : v122);
                if (!(t154 == 0)) {
                    u64 v124 = At<u64>((void*)t154, 0x0);
                    u64 v125 = At<u64>((void*)v124, 0x30);
                    ((void (*)(u64, u64))v125)(t154, v119);
                }
            }
        }
    }
    u64 v126 = self->mUnk20;
    u64 v127 = At<u64>((void*)v126, 0x90);
    u64 t155 = (u64)((v126 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v126 + 0x18));
    u32 v128 = At<u32>((void*)t155, 0x0);
    new ((loc8 + 0x10)) Result(Fn_71003B8BDC(0x2, (u64)v128, (loc8 + 0xB8), (loc8 + 0xC8), (u8*)v127 + 0x10, (loc8 + 0xD8), m44));
    u64 v129 = self->mUnk48;
    u64 v130 = At<u64>(loc8, 0x10);
    if (!((u8*)v130 == (u8*)v129)) {
        u64 v131 = self->mUnk50;
        u32 m510;
        u32 t157 = __atomic_sub_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m510 = t157;
        if ((s32)m510 <= (s32)0x0u) {
            u64 v132 = self->mUnk50;
            u64 v133 = At<u64>((void*)v132, 0x0);
            u64 v134 = At<u64>((void*)v133, 0x8);
            ((void (*)(u64))v134)(v132);
        }
        u64 v135 = At<u64>(loc8, 0x10);
        u64 v136 = At<u64>(loc8, 0x18);
        At<u64>(loc8, 0x10) = 0x0;
        At<void*>(loc8, 0x18) = G_7101825338;
        self->mUnk48 = v135;
        self->mUnk50 = v136;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v137 = At<u64>(loc8, 0x18);
    u32 m530;
    u32 t165 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m530 = t165;
    if ((s32)m530 <= (s32)0x0u) {
        u64 v138 = At<u64>(loc8, 0x18);
        u64 v139 = At<u64>((void*)v138, 0x0);
        u64 v140 = At<u64>((void*)v139, 0x8);
        ((void (*)(u64))v140)(v138);
    }
    u64 v141 = At<u64>(loc8, 0xD0);
    u32 m540;
    u32 t169 = __atomic_sub_fetch((u32*)((u8*)v141 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m540 = t169;
    if ((s32)m540 <= (s32)0x0u) {
        u64 v142 = At<u64>(loc8, 0xD0);
        u64 v143 = At<u64>((void*)v142, 0x0);
        u64 v144 = At<u64>((void*)v143, 0x8);
        ((void (*)(u64))v144)(v142);
    }
    u64 v145 = At<u64>(loc8, 0xC0);
    u32 m550;
    u32 t173 = __atomic_sub_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m550 = t173;
    if ((s32)m550 <= (s32)0x0u) {
        u64 v146 = At<u64>(loc8, 0xC0);
        u64 v147 = At<u64>((void*)v146, 0x0);
        u64 v148 = At<u64>((void*)v147, 0x8);
        ((void (*)(u64))v148)(v146);
    }
    u64 v149 = self->mUnk48;
    u64 m565;
    if (v149 == 0) {
        m565 = v149;
    } else {
        u64 v150 = self->mUnk30;
        f32 v151 = At<f32>((void*)v150, 0x8);
        u32 m563;
        if (!(v151 == 0.0f)) {
            m563 = 0x2;
        } else {
            f32 v152 = At<f32>((void*)v150, 0xC);
            u32 m561;
            if (!(v152 == 0.0f)) {
                m561 = 0x2;
            } else {
                f32 v153 = At<f32>((void*)v150, 0x10);
                u32 m559;
                if (!(v153 == 0.0f)) {
                    m559 = 0x2;
                } else {
                    m559 = 0x1;
                }
                m561 = m559;
            }
            m563 = m561;
        }
        m565 = (u64)m563;
    }
    self->mUnk44 = (u32)m565;
    u32 v154 = self->mUnk40;
    if (!(v154 == 0)) {
        u64 v155 = self->mUnk20;
        u64 r30 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r30, 0x0) = G_71017BE978;
        At<u64>((void*)r30, 0x8) = 0x0;
        At<u64>((void*)r30, 0x10) = 0x0;
        At<void*>((void*)r30, 0x18) = self;
        At<void*>((void*)r30, 0x20) = G_7100EFAFCC;
        At<u64>((void*)r30, 0x28) = 0x0;
        At<u64>((void*)r30, 0x30) = 0x0;
        At<void*>((void*)r30, 0x38) = (u8*)v155 + 0x178;
        u64 v156 = At<u64>((void*)v155, 0x180);
        At<u64>((void*)r30, 0x8) = v156;
        At<u64>((void*)r30, 0x10) = 0x0;
        if (v156 != 0) {
            At<u64>((void*)v156, 0x10) = r30;
        }
        u64 v157 = At<u64>((void*)v155, 0x188);
        At<void*>((void*)v155, 0x188) = (u8*)v157 + 0x1;
        u64 v158 = At<u64>((void*)v155, 0x178);
        if (!(v158 != 0)) {
            At<u64>((void*)v155, 0x178) = r30;
        }
        u64 v159 = At<u64>((void*)v155, 0x180);
        if (!((u8*)v156 != (u8*)v159)) {
            At<u64>((void*)v155, 0x180) = r30;
        }
        u64 v160 = self->mUnk38;
        if ((u8*)r30 != (u8*)v160) {
            self->mUnk38 = r30;
            if (!(v160 == 0)) {
                u64 v161 = At<u64>((void*)v160, 0x0);
                u64 v162 = At<u64>((void*)v161, 0x8);
                ((void (*)(u64))v162)(v160);
            }
        }
        self->mUnk40 = 0x0;
    }
}
