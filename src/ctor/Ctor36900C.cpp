// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013CB199[] __asm__("g_71013CB199");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_7100048F60(void*) __asm__("Fn_7100048F60") NOCAPTURE;
Result Fn_71000496C0(void*) __asm__("Fn_71000496C0") NOCAPTURE;
u64 Fn_71000499B0(u64) __asm__("Fn_71000499B0");
void Fn_Array3698B0_aSERKS_(void*, void*) __asm__("_ZN11Array3698B0aSERKS_");
Floats4f Fn_BoxCenter048F28(u64) __asm__("_Z15BoxCenter048F28PK9Box048F28");
f32 Fn_Get48FB0(u64, void*, f32, f32, f32, f32) __asm__("_Z8Get48FB0P8Obj48FB0m") NOCAPTURE;
Floats4f Fn_Init3699A8(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init3699A8P9Obj3699A8m");
u64 Fn_Init495D8(u64, u64, u64) __asm__("_Z9Init495D8P8Obj495D8Phjffff");
Result Fn_TransformAabb(void*, void*) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34") NOCAPTURE;

struct Obj36900C {
    u8 mPad0[0x36];
    u8 mUnk36;  // 0x36
    u8 mUnk37;  // 0x37
    u8 mPad38[0x20];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x130];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u64 mUnk1E8;  // 0x1E8
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x10];
    f32 mUnk210;  // 0x210
};

void Init36900C(Obj36900C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710036900C
void Init36900C(Obj36900C* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc20[0x30];
    alignas(8) u8 loc8[0x18];
    u64 v0 = (u64)(s32)self->mUnk1DC;
    u32 v1 = self->mUnk1D8;
    void* m9;
    u64 m7;
    u32 m10;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    u64 m8;
    u64 m5;
    if ((u64)((u64)v0 + 0x1) > (u64)(s32)v1) {
        u32 t0 = (u32)(v1 << 1);
        u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        Floats4f r0 = Fn_Init3699A8((u8*)self + 0x1C0, l0, f0, f1, f2, f3, f4, f5, f6, f7);
        u64 xj0_0 = JUNK_X(0);
        u64 v2 = (u64)(s32)self->mUnk1DC;
        u32 v3 = self->mUnk1D8;
        u64 t4 = (u64)(s32)v3;
        m9 = (u8*)v2 + 0x1;
        m7 = t4;
        m10 = v3;
        m1 = r0.f0;
        m2 = r0.f1;
        m3 = r0.f2;
        m4 = r0.f3;
        m8 = v2;
        m5 = xj0_0;
    } else {
        u64 t5 = (u64)(s32)v1;
        m9 = (u8*)v0 + 0x1;
        m7 = t5;
        m10 = v1;
        m1 = f0;
        m2 = f1;
        m3 = f2;
        m4 = f3;
        m8 = v0;
        m5 = (u64)(u64)self;
    }
    u64 m22;
    if ((u64)(u64)m9 >= m7) {
        u64 t6 = (u64)(((u64)(u64)m9 > 0x4ull) ? (u64)(u64)m9 : 0x4ull);
        u64 m16;
        if (t6 <= m7) {
            m16 = m5;
        } else {
            u32 t7 = (u32)(m10 << 1);
            u32 t8 = (u32)(((s32)t7 > (s32)0x4u) ? t7 : 0x4u);
            u64 l1 = (u64)t8;
            for (;;) {
                u64 t9 = (u64)(l1 << 1);
                if (l1 < t6) {
                    l1 = t9;
                    continue;
                } else {
                    break;
                }
            }
            u64 r1 = ((u64 (*)(void*, u64))Fn_Init3699A8)((u8*)self + 0x1C0, l1);
            m16 = r1;
        }
        m22 = m16;
    } else {
        m22 = m5;
    }
    u64 m58;
    if (m8 != 0) {
        u64 v4 = (u64)(s32)self->mUnk1DC;
        u64 m46;
        u64 m51;
        if (!(m8 != v4)) {
            u64 v39 = self->mUnk1D0;
            u64 v40 = (u64)(s32)self->mUnk1D8;
            u64 t66 = (u64)(v39 - v40);
            u64 v41 = self->mUnk1C0;
            u64 t67 = (u64)((v39 < v40) ? v39 : t66);
            u64 t68 = (u64)(v41 + t67 * 0x18ull);
            u32 v42 = At<u32>(a2, 0x0);
            At<u32>((void*)t68, 0x0) = v42;
            u64 v43 = At<u64>(a2, 0x8);
            At<u64>((void*)t68, 0x8) = v43;
            u64 v44 = At<u64>(a2, 0x10);
            At<u64>((void*)t68, 0x10) = v44;
            __atomic_add_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m46 = m22;
            goto tail0;
        }
        {
            u32 t10 = (u32)(((s32)(u32)v4 < (s32)0x0u) ? (u32)v4 + 1 : (u32)v4);
            u32 t11 = (u32)((s32)t10 >> 1);
            if ((s64)m8 >= (s64)(u64)(s32)t11) {
                u64 m30;
                if ((s64)m8 <= (s64)(u64)((u64)v4 - 0x1)) {
                    u64 m29;
                    u64 l2 = m22;
                    u64 l3 = (u64)((u64)v4 - 0x1);
                    for (;;) {
                        u64 v5 = self->mUnk1C0;
                        u64 v6 = self->mUnk1C8;
                        u64 t12 = (u64)(v6 + l3);
                        u64 v7 = (u64)(s32)self->mUnk1D8;
                        u64 t13 = (u64)(t12 - v7);
                        u64 t14 = (u64)(t12 + 0x1ull);
                        u64 t15 = (u64)((t12 < v7) ? t12 : t13);
                        u64 t16 = (u64)(t14 - v7);
                        u64 t17 = (u64)(v5 + t15 * 0x18ull);
                        u64 t18 = (u64)((t14 >= v7) ? t16 : t12 + 1);
                        u64 t19 = (u64)(v5 + t15 * 0x18ull);
                        u64 t20 = (u64)(v5 + t18 * 0x18ull);
                        u32 v8 = At<u32>((void*)t17, 0x0);
                        At<u32>((void*)t20, 0x0) = v8;
                        u64 v9 = At<u64>((void*)t19, 0x8);
                        u64 v10 = At<u64>((void*)t19, 0x10);
                        At<u64>((void*)t20, 0x8) = v9;
                        At<u64>((void*)t20, 0x10) = v10;
                        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v11 = At<u64>((void*)t17, 0x10);
                        u32 m26;
                        u32 t26 = __atomic_sub_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m26 = t26;
                        u64 m28;
                        if ((s32)m26 <= (s32)0x0u) {
                            u64 v12 = At<u64>((void*)t17, 0x10);
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x8);
                            u64 r2 = ((u64 (*)(u64))v14)(v12);
                            m28 = r2;
                        } else {
                            m28 = l2;
                        }
                        if ((s64)l3 > (s64)m8) {
                            u64 nl2 = m28;
                            u64 nl3 = (u64)((u64)l3 - 0x1);
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m29 = m28;
                            break;
                        }
                    }
                    m30 = m29;
                } else {
                    m30 = m22;
                }
                u64 v15 = self->mUnk1C0;
                u64 v16 = self->mUnk1C8;
                u64 t29 = (u64)(v16 + m8);
                u64 v17 = (u64)(s32)self->mUnk1D8;
                u64 t30 = (u64)(t29 - v17);
                u64 t31 = (u64)((t29 < v17) ? t29 : t30);
                u64 t32 = (u64)(v15 + t31 * 0x18ull);
                u32 v18 = At<u32>(a2, 0x0);
                At<u32>((void*)t32, 0x0) = v18;
                u64 v19 = At<u64>(a2, 0x8);
                At<u64>((void*)t32, 0x8) = v19;
                u64 v20 = At<u64>(a2, 0x10);
                At<u64>((void*)t32, 0x10) = v20;
                __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m46 = m30;
                goto tail0;
            }
            u64 m40;
            if ((s64)m8 < (s64)0x1ull) {
                m40 = m22;
            } else {
                u64 m39;
                u64 l4 = m22;
                u64 l5 = 0x0;
                for (;;) {
                    u64 v21 = self->mUnk1C0;
                    u64 v22 = self->mUnk1C8;
                    u64 t37 = (u64)(v22 + l5);
                    u64 v23 = (u64)(s32)self->mUnk1D8;
                    u64 t38 = (u64)(t37 - v23);
                    u64 t39 = (u64)(t37 - 0x1ull);
                    u64 t40 = (u64)((t37 < v23) ? t37 : t38);
                    u64 t41 = (u64)(v21 + t40 * 0x18ull);
                    u64 t42 = (u64)(((s64)t39 < (s64)v23) ? 0x0ull : v23);
                    u64 t43 = (u64)(((s64)t39 < (s64)0x0ull) ? v23 : -t42);
                    u64 t44 = (u64)(t43 + t39);
                    u64 t45 = (u64)(v21 + t44 * 0x18ull);
                    u32 v24 = At<u32>((void*)t41, 0x0);
                    At<u32>((void*)t45, 0x0) = v24;
                    u64 v25 = At<u64>((void*)t41, 0x8);
                    u64 v26 = At<u64>((void*)t41, 0x10);
                    At<u64>((void*)t45, 0x8) = v25;
                    At<u64>((void*)t45, 0x10) = v26;
                    __atomic_add_fetch((u32*)((u8*)v26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v27 = At<u64>((void*)t41, 0x10);
                    u32 m36;
                    u32 t51 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m36 = t51;
                    u64 m38;
                    if ((s32)m36 <= (s32)0x0u) {
                        u64 v28 = At<u64>((void*)t41, 0x10);
                        u64 v29 = At<u64>((void*)v28, 0x0);
                        u64 v30 = At<u64>((void*)v29, 0x8);
                        u64 r3 = ((u64 (*)(u64))v30)(v28);
                        m38 = r3;
                    } else {
                        m38 = l4;
                    }
                    if ((u64)((u64)l5 + 0x1) != m8) {
                        u64 nl4 = m38;
                        u64 nl5 = (u64)((u64)l5 + 0x1);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m39 = m38;
                        break;
                    }
                }
                m40 = m39;
            }
            u64 v31 = self->mUnk1C0;
            u64 v32 = self->mUnk1C8;
            u64 t54 = (u64)(m8 + v32);
            u64 v33 = (u64)(s32)self->mUnk1D8;
            u64 t55 = (u64)(t54 - 0x1ull);
            u64 t56 = (u64)(((s64)t55 < (s64)v33) ? 0x0ull : v33);
            u64 t57 = (u64)(((s64)t55 < (s64)0x0ull) ? v33 : -t56);
            u64 t58 = (u64)(t57 + t55);
            u64 t59 = (u64)(v31 + t58 * 0x18ull);
            u32 v34 = At<u32>(a2, 0x0);
            At<u32>((void*)t59, 0x0) = v34;
            u64 v35 = At<u64>(a2, 0x8);
            At<u64>((void*)t59, 0x8) = v35;
            u64 v36 = At<u64>(a2, 0x10);
            At<u64>((void*)t59, 0x10) = v36;
            __atomic_add_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v37 = self->mUnk1C8;
            u64 v38 = (u64)(s32)self->mUnk1D8;
            u64 t64 = (u64)((u64)((u64)v37 - 0x1) + v38);
            u64 t65 = (u64)((((u64)((u64)((u64)v37 - 0x1) + v38) < (u64)((u64)v37 - 0x1))) ? t64 : (u64)((u64)v37 - 0x1));
            self->mUnk1C8 = t65;
            m51 = m40;
            goto tail1;
        }
        tail0:;
        {
            u64 v45 = self->mUnk1D0;
            u64 v46 = (u64)(s32)self->mUnk1D8;
            u64 t73 = (u64)((u64)((u64)v45 + 0x1) - v46);
            u64 t74 = (u64)(((u64)((u64)v45 + 0x1) >= v46) ? t73 : v45 + 1);
            self->mUnk1D0 = t74;
            m51 = m46;
        }
        tail1:;
        m58 = m51;
    } else {
        u64 v47 = self->mUnk1C0;
        u64 v48 = self->mUnk1C8;
        u64 v49 = (u64)(s32)self->mUnk1D8;
        u64 t76 = (u64)((u64)((u64)v48 - 0x1));
        if ((((u64)((u64)((u64)v48 - 0x1) + v49) < (u64)((u64)v48 - 0x1))))  // warm 100
            t76 = (u64)((u64)((u64)((u64)((u64)v48 - 0x1) + v49)));  // warm 100
        u64 t77 = (u64)(t76 - v49);
        self->mUnk1C8 = t76;
        u64 t78 = (u64)((t76 < v49) ? t76 : t77);
        u64 t79 = (u64)(v47 + t78 * 0x18ull);
        u32 v50 = At<u32>(a2, 0x0);
        At<u32>((void*)t79, 0x0) = v50;
        u64 v51 = At<u64>(a2, 0x8);
        At<u64>((void*)t79, 0x8) = v51;
        u64 v52 = At<u64>(a2, 0x10);
        At<u64>((void*)t79, 0x10) = v52;
        __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m58 = m22;
    }
    u32 v53 = self->mUnk1DC;
    u32 t84 = (u32)(v53 + 0x1u);
    self->mUnk1DC = t84;
    u64 m131;
    if (((u32)(v53 + 0x1u) < v53)) {
        m131 = m58;
    } else {
        u32 v54 = self->mUnk1D8;
        u64 v55 = At<u64>(G_7101822E08, 0);
        u32 m130;
        u64 m125;
        v4f l6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        u64 l7 = m58;
        u64 l8 = 0x18;
        u64 l9 = v55;
        u64 l10 = (u64)(u64)G_71013CB199;
        u64 l11 = (u64)v54;
        for (;;) {
            u64 v56 = self->mUnk1C0;
            u64 v57 = self->mUnk1C8;
            u64 t85 = (u64)(s32)(u32)l11;
            u64 t86 = (u64)(v57 - t85);
            u64 t87 = (u64)((v57 < (u64)(s32)(u32)l11) ? v57 : t86);
            u64 t88 = (u64)(v56 + t87 * l8);
            u32 v58 = At<u32>((void*)t88, 0x0);
            u32 t89 = (u32)(v58 - 0x2u);
            u64 m119;
            u64 m118;
            u64 m120;
            u64 m121;
            if (t89 > 0x4u) {
                m119 = l8;
                m118 = l7;
                m120 = l9;
                m121 = l10;
            } else {
                u64 m115;
                u64 m114;
                u64 m116;
                u64 m117;
                switch (t89) {
                case 0:
                    {
                        u64 t90 = (u64)(v56 + t87 * l8);
                        u64 v59 = At<u64>((void*)t90, 0x8);
                        u32 v60 = At<u32>((void*)v59, 0x10);
                        if ((s32)v60 >= (s32)0x1u) {
                            v4f l12 = l6;
                            u64 l13 = l7;
                            u64 l14 = 0x0;
                            u64 l15 = 0x0;
                            for (;;) {
                                u64 v61 = self->mUnk58;
                                u64 v62 = self->mUnk60;
                                u64 v63 = self->mUnk68;
                                u64 v64 = self->mUnk70;
                                v4f t91 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), 3);
                                u64 v65 = self->mUnk78;
                                u64 v66 = self->mUnk80;
                                u64 v67 = At<u64>((void*)v59, 0x28);
                                v4f t92 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 3);
                                u64 t93 = (u64)(v67 + l14);
                                u64 v68 = self->mUnk88;
                                u64 v69 = At<u64>((void*)v68, 0x80);
                                v4f t94 = vsetq_lane_f32(vgetq_lane_f32(t91, 1), l12, 3);
                                v4f t95 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 3);
                                v4f t96 = vsetq_lane_f32(vgetq_lane_f32(t92, 1), l12, 3);
                                v4f t97 = vsetq_lane_f32(vgetq_lane_f32(t95, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                u64 v70 = At<u64>((void*)t93, 0x0);
                                u64 v71 = At<u64>((void*)t93, 0x8);
                                u64 v72 = At<u64>((void*)t93, 0x10);
                                u64 v73 = At<u64>((void*)t93, 0x18);
                                v4f t98 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), 0);
                                v4f t99 = vfmaq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), 1);
                                v4f t100 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 0);
                                v4f t101 = vfmaq_laneq_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 1);
                                v4f t102 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 0);
                                v4f t103 = vfmaq_laneq_f32(t102, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 1);
                                u64 v74 = At<u64>((void*)t93, 0x20);
                                u64 v75 = At<u64>((void*)t93, 0x28);
                                u64 v76 = At<u64>((void*)v59, 0x18);
                                v4f t104 = vfmaq_laneq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62))), 2);
                                u64 t105 = (u64)&((f32*)(v76))[l15];
                                u32 v77 = At<u32>((void*)t105, 0x0);
                                u64 v78 = At<u64>((void*)v68, 0xE8);
                                v4f t106 = vfmaq_laneq_f32(t101, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v63), vcreate_u64(v64))), 2);
                                v4f t107 = vfmaq_laneq_f32(t103, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v65), vcreate_u64(v66))), 2);
                                u64 t108 = (u64)&((u16*)(v78))[(u64)v77];
                                u32 v79 = (u32)At<u16>((void*)t108, 0x0);
                                u64 t109 = (u64)&((u64*)(v69))[(u64)v79];
                                u64 v80 = At<u64>((void*)t109, 0x0);
                                u64 v81 = At<u64>((void*)v68, 0x138);
                                v4f t110 = vaddq_f32(t94, t104);
                                u64 t111 = (u64)(v81 + (u64)(u64)(u32)v77 * (u64)(u64)(u32)0x30u);
                                v4f t112 = vaddq_f32(t96, t106);
                                v4f t113 = vaddq_f32(t97, t107);
                                At<u64>(loc20, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 0);
                                At<u64>(loc20, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 1);
                                At<u64>(loc20, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 0);
                                At<u64>(loc20, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 1);
                                At<u64>(loc20, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0);
                                At<u64>(loc20, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 1);
                                At<u64>((void*)t111, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 0);
                                At<u64>((void*)t111, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t110), 1);
                                At<u64>((void*)t111, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 0);
                                At<u64>((void*)t111, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t112), 1);
                                At<u64>((void*)t111, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 0);
                                At<u64>((void*)t111, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t113), 1);
                                new ((loc8 + 0x0)) Result(Fn_TransformAabb((u8*)v80 + 0x78, (loc20 + 0x0)));
                                u64 v82 = At<u64>((void*)v68, 0x148);
                                u64 t114 = (u64)((u64)v77 + ((u64)v77 << 1));
                                u64 t115 = (u64)&((u64*)(v82))[t114];
                                u64 v83 = At<u64>(loc8, 0x0);
                                u64 v84 = At<u64>(loc8, 0x8);
                                u64 v85 = At<u64>(loc8, 0x10);
                                At<u64>((void*)t115, 0x8) = v84;
                                At<u64>((void*)t115, 0x10) = v85;
                                At<u64>((void*)t115, 0x0) = v83;
                                u64 v86 = At<u64>((void*)v68, 0x148);
                                u64 t116 = (u64)&((u64*)(v86))[t114];
                                Floats4f r5 = Fn_BoxCenter048F28(t116);
                                u64 v87 = At<u64>((void*)v68, 0x150);
                                u64 t117 = (u64)(v87 + (u64)(u64)(u32)v77 * (u64)(u64)(u32)0xCu);
                                At<f32>((void*)t117, 0x0) = r5.f0;
                                At<f32>((void*)t117, 0x4) = r5.f1;
                                At<f32>((void*)t117, 0x8) = r5.f2;
                                u64 v88 = At<u64>((void*)v80, 0x50);
                                f32 r6 = Fn_Get48FB0(v88, (loc20 + 0x0), r5.f0, r5.f1, r5.f2, r5.f3);
                                u64 v89 = At<u64>((void*)v68, 0x160);
                                u64 t118 = (u64)&((f32*)(v89))[(u64)v77];
                                At<f32>((void*)t118, 0x0) = r6;
                                u64 v90 = At<u64>((void*)v68, 0x140);
                                u64 r7 = Fn_7100048F60((loc20 + 0x0));
                                u64 t119 = (u64)((u64)v77 >> 3);
                                u64 t120 = (u64)((u64)v77 & 0x7ull);
                                u64 t121 = (u64)((u8*)v90) + t119;
                                u32 v91 = (u32)At<u8>((void*)t121, 0x0);
                                u32 t122 = (u32)(0x1u << ((u32)t120 & 31));
                                u32 t123 = (u32)(v91 & ~ t122);
                                u32 t125 = (u32)(t123);
                                if (((u32)((u32)r7 & 0x1u) != 0))  // warm 100
                                    t125 = (u32)((u32)((u32)(v91 | t122)));  // warm 100
                                u64 t126 = (u64)((u8*)v90) + t119;
                                At<u8>((void*)t126, 0x0) = (u8)t125;
                                u64 v92 = (u64)(s32)At<u32>((void*)v59, 0x10);
                                if ((s64)(u64)((u64)l15 + 0x1) < (s64)v92) {
                                    v4f nl12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                                    u64 nl13 = r7;
                                    u64 nl14 = (u64)((u64)l14 + 0x30);
                                    u64 nl15 = (u64)((u64)l15 + 0x1);
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v93 = At<u32>((void*)v59, 0x30);
                        if ((s32)v93 >= (s32)0x1u) {
                            u64 l16 = 0x0;
                            for (;;) {
                                u64 v94 = At<u64>((void*)v59, 0x38);
                                u64 t127 = (u64)(l16 >> 3);
                                u64 t128 = (u64)(t127 & 0x1FFFFFFFFFFFFFFCull);
                                u64 v95 = self->mUnk88;
                                u64 v96 = At<u64>((void*)v59, 0x50);
                                u64 v97 = At<u64>((void*)v95, 0x188);
                                u64 t129 = (u64)&((f32*)(v94))[l16];
                                u32 v98 = At<u32>((void*)t129, 0x0);
                                u64 t130 = (u64)((u8*)v96) + t128;
                                u32 v99 = At<u32>((void*)t130, 0x0);
                                u64 t131 = (u64)((u64)v98 >> 3);
                                u64 t132 = (u64)((u64)v98 & 0x7ull);
                                u32 t133 = (u32)(v99 >> ((u32)l16 & 31));
                                u64 t134 = (u64)((u8*)v97) + t131;
                                u32 v100 = (u32)At<u8>((void*)t134, 0x0);
                                u32 t135 = (u32)(0x1u << ((u32)t132 & 31));
                                u32 t136 = (u32)(v100 & ~ t135);
                                u32 t137 = (u32)(v100 | t135);
                                u32 t138 = (u32)(((u32)(t133 & 0x1u) == 0) ? t136 : t137);
                                u64 t139 = (u64)((u8*)v97) + t131;
                                At<u8>((void*)t139, 0x0) = (u8)t138;
                                u64 v101 = (u64)(s32)At<u32>((void*)v59, 0x30);
                                if ((s64)(u64)((u64)l16 + 0x1) < (s64)v101) {
                                    l16 = (u64)((u64)l16 + 0x1);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v102 = self->mUnk88;
                        u64 v103 = At<u64>((void*)v102, 0x148);
                        u32 v104 = At<u32>((void*)v102, 0x98);
                        u64 r8 = Fn_Init495D8(v102, v103, (u64)v104);
                        u64 v105 = At<u64>(G_7101822E08, 0);
                        m115 = 0x18;
                        m114 = r8;
                        m116 = v105;
                        m117 = (u64)(u64)G_71013CB199;
                    }
                    break;
                case 1:
                    {
                        m115 = l8;
                        m114 = l7;
                        m116 = l9;
                        m117 = l10;
                    }
                    break;
                case 2:
                    {
                        u64 t140 = (u64)(v56 + t87 * l8);
                        u64 v106 = At<u64>((void*)t140, 0x8);
                        Fn_Array3698B0_aSERKS_((u8*)self + 0x1E0, (u8*)v106 + 0x10);
                        u64 v107 = self->mUnk1E8;
                        u64 v108 = (u64)(s32)self->mUnk1E0;
                        At<u64>(loc8, 0x0) = v107;
                        At<u64>(loc8, 0x8) = v108;
                        new ((loc20 + 0x0)) Result(Fn_71000496C0((loc8 + 0x0)));
                        u64 v109 = self->mUnk1F0;
                        u64 v110 = At<u64>(loc20, 0x0);
                        if (!(v109 == v110)) {
                            u64 v111 = self->mUnk1F8;
                            u32 m91;
                            u32 t142 = __atomic_sub_fetch((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m91 = t142;
                            if ((s32)m91 <= (s32)0x0u) {
                                u64 v112 = self->mUnk1F8;
                                u64 v113 = At<u64>((void*)v112, 0x0);
                                u64 v114 = At<u64>((void*)v113, 0x8);
                                ((void (*)(u64))v114)(v112);
                            }
                            u64 v115 = At<u64>(loc20, 0x0);
                            u64 v116 = At<u64>(loc20, 0x8);
                            At<u64>(loc20, 0x0) = 0x0;
                            At<u64>(loc20, 0x8) = l9;
                            self->mUnk1F0 = v115;
                            self->mUnk1F8 = v116;
                            __atomic_add_fetch((u32*)((u8*)l9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u64 v117 = At<u64>(loc20, 0x8);
                        u32 m97;
                        u32 t150 = __atomic_sub_fetch((u32*)((u8*)v117 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m97 = t150;
                        if ((s32)m97 <= (s32)0x0u) {
                            u64 v118 = At<u64>(loc20, 0x8);
                            u64 v119 = At<u64>((void*)v118, 0x0);
                            u64 v120 = At<u64>((void*)v119, 0x8);
                            ((void (*)(u64))v120)(v118);
                        }
                        u64 v121 = self->mUnk88;
                        u64 m98;
                        if (v121 != 0) {
                            u64 v122 = self->mUnk1E8;
                            u64 v123 = (u64)(s32)self->mUnk1E0;
                            At<u64>((void*)v121, 0x410) = v122;
                            At<u64>((void*)v121, 0x418) = v123;
                            u64 r13 = Fn_71000499B0(v121);
                            m98 = r13;
                        } else {
                            m98 = v121;
                        }
                        m115 = l8;
                        m114 = m98;
                        m116 = l9;
                        m117 = l10;
                    }
                    break;
                case 3:
                    {
                        u64 v124 = self->mUnk88;
                        u64 m111;
                        if (v124 != 0) {
                            u64 v125 = (u64)(s32)At<u32>((void*)v124, 0x20);
                            u64 m110;
                            u8* e17 = (u8*)((u64)((u8*)0x0 + (v125) * 0x18));
                            if ((u8*)0x0 == e17) {
                                m110 = l7;
                            } else {
                                u64 v126 = At<u64>((void*)t88, 0x8);
                                u64 v127 = At<u64>((void*)v124, 0x28);
                                u64 v128 = At<u64>((void*)v126, 0x10);
                                u64 m109;
                                u64 l18 = (u64)((u64)v127 + 0x8);
                                u8* l19 = (u8*)(0x0);
                                for (;;) {
                                    u64 v129 = At<u64>((void*)l18, -0x8);
                                    if (v128 == v129) {
                                        u64 v130 = At<u64>((void*)v126, 0x18);
                                        u64 v131 = At<u64>((void*)l18, 0x0);
                                        if (v130 == v131) {
                                            u64 v132 = At<u64>((void*)v124, 0x38);
                                            if (v132 == 0) {
                                                m109 = l7;
                                                break;
                                            } else {
                                                u64 t153 = (u64)((u8*)v132) + (u64)l19;
                                                u64 v133 = At<u64>((void*)t153, 0x0);
                                                if (v133 != 0) {
                                                    u64 m105;
                                                    u64 l20 = l7;
                                                    u64 l21 = v133;
                                                    for (;;) {
                                                        u64 v134 = At<u64>((void*)l21, 0x18);
                                                        u64 v135 = At<u64>((void*)l21, 0x20);
                                                        u64 v136 = At<u64>((void*)l21, 0x28);
                                                        u64 t154 = (u64)(v134 + (u64)((s64)v136 >> 1));
                                                        u64 m99;
                                                        if ((((u32)v136 >> 0) & 1) == 0) {
                                                            m99 = v135;
                                                        } else {
                                                            u64 v137 = At<u64>((void*)t154, 0x0);
                                                            u64 t155 = (u64)((u8*)v137) + v135;
                                                            u64 v138 = At<u64>((void*)t155, 0x0);
                                                            m99 = v138;
                                                        }
                                                        u64 v139 = At<u64>((void*)l21, 0x10);
                                                        u64 r14 = ((u64 (*)(u64, void*))m99)(t154, (u8*)v126 + 0x20);
                                                        if (v139 != 0) {
                                                            u64 nl20 = r14;
                                                            u64 nl21 = v139;
                                                            l20 = nl20;
                                                            l21 = nl21;
                                                            continue;
                                                        } else {
                                                            m105 = r14;
                                                            break;
                                                        }
                                                    }
                                                    m109 = m105;
                                                    break;
                                                } else {
                                                    m109 = l7;
                                                    break;
                                                }
                                            }
                                        } else {
                                            goto tail2;
                                        }
                                    } else {
                                        goto tail2;
                                    }
                                    tail2:;
                                    {
                                        u8* nl19 = l19 + 0x18;
                                        if (nl19 != e17) {
                                            u64 nl18 = (u64)((u64)l18 + 0x10);
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m109 = l7;
                                            break;
                                        }
                                    }
                                }
                                m110 = m109;
                            }
                            m111 = m110;
                        } else {
                            m111 = l7;
                        }
                        m115 = l8;
                        m114 = m111;
                        m116 = l9;
                        m117 = l10;
                    }
                    break;
                case 4:
                    {
                        u32 v140 = (u32)self->mUnk37;
                        if (!(((v140 >> 0) & 1) == 0)) {
                            u64 t157 = (u64)(v56 + t87 * l8);
                            u32 v141 = (u32)self->mUnk36;
                            u32 t158 = (u32)(v141 & 0xFFFFFFF7u);
                            u64 v142 = At<u64>((void*)t157, 0x8);
                            f32 v143 = At<f32>((void*)v142, 0xC);
                            self->mUnk210 = v143;
                            u32 t159 = (u32)((v143 > 0.0f) ? 1 : 0);
                            u32 t160 = (u32)(t158 | (t159 << 3));
                            self->mUnk36 = (u8)t160;
                        }
                        m115 = l8;
                        m114 = l7;
                        m116 = l9;
                        m117 = l10;
                    }
                    break;
                }
                m119 = m115;
                m118 = m114;
                m120 = m116;
                m121 = m117;
            }
            u64 v144 = self->mUnk1C0;
            u64 v145 = self->mUnk1C8;
            u64 v146 = (u64)(s32)self->mUnk1D8;
            u64 t161 = (u64)(v145 - v146);
            u64 t162 = (u64)((v145 < v146) ? v145 : t161);
            u64 t163 = (u64)(v144 + t162 * m119);
            u64 v147 = At<u64>((void*)t163, 0x10);
            u32 m122;
            u32 t165 = __atomic_sub_fetch((u32*)((u8*)v147 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m122 = t165;
            u64 m124;
            if ((s32)m122 <= (s32)0x0u) {
                u64 v148 = At<u64>((void*)t163, 0x10);
                u64 v149 = At<u64>((void*)v148, 0x0);
                u64 v150 = At<u64>((void*)v149, 0x8);
                u64 r15 = ((u64 (*)(u64, f32))v150)(v148, JUNK_S(0));
                m124 = r15;
            } else {
                m124 = m118;
            }
            u32 v151 = self->mUnk1DC;
            u32 t168 = (u32)(v151 - 0x1u);
            if (v151 == 0x1u) {
                m130 = t168;
                m125 = m124;
                break;
            } else {
                u64 v152 = self->mUnk1C8;
                self->mUnk1DC = t168;
                u32 v153 = self->mUnk1D8;
                u64 t169 = (u64)(s32)v153;
                u64 t170 = (u64)((u64)((u64)v152 + 0x1) - t169);
                u64 t171 = (u64)(((u64)((u64)v152 + 0x1) >= (u64)(s32)v153) ? t170 : v152 + 1);
                self->mUnk1C8 = t171;
                v4f nl6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                u64 nl7 = m124;
                u64 nl8 = 0x18;
                u64 nl9 = m120;
                u64 nl10 = m121;
                u64 nl11 = (u64)v153;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
        u64 v154 = self->mUnk1D0;
        self->mUnk1DC = m130;
        u64 v155 = (u64)(s32)self->mUnk1D8;
        u64 t173 = (u64)((u64)((u64)v154 - 0x1));
        if ((((u64)((u64)((u64)v154 - 0x1) + v155) < (u64)((u64)v154 - 0x1))))  // warm 100
            t173 = (u64)((u64)((u64)((u64)((u64)v154 - 0x1) + v155)));  // warm 100
        self->mUnk1D0 = t173;
        m131 = m125;
    }

}
