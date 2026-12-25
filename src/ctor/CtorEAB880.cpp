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

extern u8 G_71013CF10C[] __asm__("g_71013CF10C");
extern u32 G_7101825008 __asm__("g_7101825008");
u64 Fn_710015D060(u64, void*, u64, void*) __asm__("Fn_710015D060");
u64 Fn_7100B762A0(void*, void*, void*, void*, void*, u64) __asm__("Fn_7100B762A0");
f32 Fn_7100E4028C(u64, void*, void*) __asm__("Fn_7100E4028C");
void Fn_7100EAB430(u64, u64, u32, u64, u64, void*, void*, f32) __asm__("Fn_7100EAB430");
u64 Fn_7100EAB4F0(u64, u64, u32, void*, void*, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100EAB4F0");
u64 Fn_GetSlotTag(u64, u64) __asm__("_Z10GetSlotTagPK11SlotIdTablei");

struct ObjEAB880 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 InitEAB880(ObjEAB880* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u64 a8, u64 a9, u64 a10, u64 a11);

// 0x7100EAB880
u64 InitEAB880(ObjEAB880* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7, u64 a8, u64 a9, u64 a10, u64 a11) {
    alignas(16) u8 frame[0x1B0];
    u32 v0 = At<u32>(a5, 0x100);
    f32 v1 = At<f32>(a5, 0x7C);
    f32 v2 = At<f32>(a5, 0x118);
    At<u64>(frame, 0x40) = a7;
    At<u32>(frame, 0x1C) = (u32)a4;
    At<u32>(frame, 0x38) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xFFFFFDFFu);
    At<u32>(a5, 0x100) = t0;
    u64 v3 = self->mUnk18;
    u32 t1 = (u32)((v1 > 0.0f) ? 1 : 0);
    At<u32>(frame, 0x118) = t1;
    u32 m15;
    void* m14;
    u64 m12;
    f32 m11;
    if (v3 == 0) {
        m15 = t0;
        m14 = a6;
        m12 = (u64)(u64)self;
        m11 = 0.0f;
    } else {
        u32 t2 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? 0x2u : 0x0u);
        u32 t3 = (u32)((t2 & ~(u32)0x1) | (((u32)a2 >> 0) & 0x1));
        u32 t4 = (u32)(t3 | 0x4u);
        void* m10;
        u64 m8;
        f32 m7;
        f32 l0 = v1;
        f32 l1 = 0.0f;
        u64 l2 = (u64)(u64)self;
        u64 l3 = 0x0;
        for (;;) {
            u64 v4 = self->mUnk08;
            u64 t5 = (u64)((u8*)v4) + (l3 << 1);
            u32 v5 = (u32)At<u16>((void*)t5, 0x0);
            At<u16>(frame, 0xBC) = (u16)v5;
            u64 v6 = (u64)(s32)G_7101825008;
            u32 m0;
            if ((u32)((u32)v6 + 0x1u) == 0) {
                m0 = 0xFF;
            } else {
                u64 t6 = (u64)(G_71013CF10C) + (v6 << 2);
                u32 v7 = At<u32>((void*)t6, 0x0);
                m0 = v7;
            }
            At<u8>(frame, 0xBE) = (u8)m0;
            At<u8>(frame, 0xBF) = (u8)t4;
            At<u32>(frame, 0x100) = 0x0;
            At<u64>(frame, 0xF0) = 0x0;
            At<u64>(frame, 0xF8) = 0x0;
            At<u64>(frame, 0xE0) = 0x0;
            At<u64>(frame, 0xE8) = 0x0;
            u64 r0 = Fn_710015D060(a1, a5, (u64)(u64)(frame + 0xBC), (frame + 0xE0));
            f32 m3;
            u64 m4;
            void* m6;
            if ((((u32)r0 >> 0) & 1) != 0) {
                f32 v8 = At<f32>(a6, 0x18);
                f32 v9 = At<f32>(frame, 0x100);
                f32 t7 = v8 * v9;
                f32 t8 = l1 + t7;
                m3 = t8;
                m4 = r0;
                m6 = a6;
            } else {
                u32 v10 = At<u32>(a5, 0xFC0);
                u64 r1 = Fn_GetSlotTag(a1, (u64)v10);
                u64 r2 = Fn_710015D060(a1, a5, r1, (frame + 0xE0));
                f32 m1;
                void* m2;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m1 = l1;
                    m2 = a6;
                } else {
                    f32 v11 = At<f32>(a6, 0x18);
                    f32 v12 = At<f32>(frame, 0x100);
                    f32 t9 = v11 * v12;
                    f32 t10 = l1 + t9;
                    m1 = t10;
                    m2 = a6;
                }
                m3 = m1;
                m4 = r2;
                m6 = m2;
            }
            if (v3 != (u64)((u64)l3 + 0x1)) {
                f32 nl1 = m3;
                u64 nl2 = m4;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m10 = m6;
                m8 = m4;
                m7 = m3;
                break;
            }
        }
        u32 v13 = At<u32>(a5, 0x100);
        u32 t11 = (u32)(v13 & 0xFFFFFDFFu);
        m15 = t11;
        m14 = m10;
        m12 = m8;
        m11 = m7;
    }
    u32 t12 = (u32)(v0 & 0x200u);
    At<u32>(frame, 0x34) = (u32)a3;
    u32 t13 = (u32)(m15 | t12);
    At<u32>(frame, 0x18) = t12;
    At<u32>(a5, 0x100) = t13;
    u64 v14 = self->mUnk30;
    u32 m44;
    f32 m40;
    u32 m43;
    u64 m41;
    if (v14 == 0) {
        m44 = t13;
        m40 = 0.0f;
        m43 = (u32)a3;
        m41 = m12;
    } else {
        u32 v15 = (u32)At<u16>((void*)m14, 0x44);
        u32 t14 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? 0x2u : 0x0u);
        u32 v16 = At<u32>(frame, 0x38);
        u32 t15 = (u32)((t14 & ~(u32)0x1) | ((v16 >> 0) & 0x1));
        f32 m35;
        u64 m36;
        v4f l4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
        f32 l5 = 0.0f;
        u64 l6 = m12;
        u64 l7 = 0x0;
        u64 l8 = (u64)v15;
        for (;;) {
            u64 v17 = self->mUnk20;
            u64 t16 = (u64)((u8*)v17) + (l7 << 1);
            u32 v18 = (u32)At<u16>((void*)t16, 0x0);
            At<u16>(frame, 0xBC) = (u16)v18;
            u64 v19 = (u64)(s32)G_7101825008;
            u32 m16;
            if ((u32)((u32)v19 + 0x1u) == 0) {
                m16 = 0xFF;
            } else {
                u64 t17 = (u64)(G_71013CF10C) + (v19 << 2);
                u32 v20 = At<u32>((void*)t17, 0x0);
                m16 = v20;
            }
            f32 t18 = l5 + vgetq_lane_f32(l4, 0);
            At<u8>(frame, 0xBE) = (u8)m16;
            At<u8>(frame, 0xBF) = (u8)t15;
            At<u32>(frame, 0x100) = 0x0;
            At<u64>(frame, 0xF0) = 0x0;
            At<u64>(frame, 0xF8) = 0x0;
            At<u64>(frame, 0xE0) = 0x0;
            At<u64>(frame, 0xE8) = 0x0;
            u64 r3 = Fn_710015D060(a1, a5, (u64)(u64)(frame + 0xBC), (frame + 0xE0));
            f32 m30;
            f32 m31;
            u64 m32;
            if ((((u32)r3 >> 0) & 1) != 0) {
                f32 v21 = At<f32>((void*)m14, 0x18);
                f32 v22 = At<f32>(frame, 0xE0);
                f32 v23 = At<f32>(frame, 0xE8);
                f32 v24 = At<f32>(frame, 0x100);
                f32 m18;
                u64 m19;
                if ((u32)l8 == 0) {
                    m18 = t18;
                    m19 = r3;
                } else {
                    At<u16>(frame, 0x70) = (u16)(u32)l8;
                    u64 v25 = (u64)(s32)G_7101825008;
                    u32 m17;
                    if ((u32)((u32)v25 + 0x1u) == 0) {
                        m17 = 0xFF;
                    } else {
                        u64 t19 = (u64)(G_71013CF10C) + (v25 << 2);
                        u32 v26 = At<u32>((void*)t19, 0x0);
                        m17 = v26;
                    }
                    At<u8>(frame, 0x72) = (u8)m17;
                    At<u8>(frame, 0x73) = (u8)t15;
                    f32 r4 = Fn_7100E4028C(a1, (frame + 0x70), (frame + 0xBC));
                    u64 xj4_0 = JUNK_X(0);
                    f32 t20 = __builtin_elementwise_fma(r4, v21, t18);
                    m18 = t20;
                    m19 = xj4_0;
                }
                f32 t21 = v21 * v22;
                f32 t22 = v21 * v23;
                f32 t23 = v21 * v24;
                f32 t24 = t21 + t22;
                f32 v27 = At<f32>((void*)m14, 0x0);
                f32 t25 = t24 + v27;
                f32 t26 = t23 - t24;
                f32 t27 = m18 + t25;
                m30 = t26;
                m31 = t27;
                m32 = m19;
            } else {
                u32 v28 = At<u32>(a5, 0xFC0);
                u64 r5 = Fn_GetSlotTag(a1, (u64)v28);
                u64 r6 = Fn_710015D060(a1, a5, r5, (frame + 0xE0));
                f32 m26;
                f32 m27;
                u64 m28;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m26 = 0.0f;
                    m27 = t18;
                    m28 = r6;
                } else {
                    f32 v29 = At<f32>((void*)m14, 0x18);
                    f32 v30 = At<f32>(frame, 0xE0);
                    f32 v31 = At<f32>(frame, 0xE8);
                    f32 v32 = At<f32>(frame, 0x100);
                    f32 m23;
                    u64 m24;
                    if ((u32)l8 == 0) {
                        m23 = t18;
                        m24 = r6;
                    } else {
                        At<u16>(frame, 0x70) = (u16)(u32)l8;
                        u64 v33 = (u64)(s32)G_7101825008;
                        u32 m21;
                        if ((u32)((u32)v33 + 0x1u) == 0) {
                            m21 = 0xFF;
                        } else {
                            u64 t28 = (u64)(G_71013CF10C) + (v33 << 2);
                            u32 v34 = At<u32>((void*)t28, 0x0);
                            m21 = v34;
                        }
                        At<u8>(frame, 0x72) = (u8)m21;
                        At<u8>(frame, 0x73) = (u8)t15;
                        f32 r7 = Fn_7100E4028C(a1, (frame + 0x70), (frame + 0xBC));
                        u64 xj7_0 = JUNK_X(0);
                        f32 t29 = __builtin_elementwise_fma(r7, v29, t18);
                        m23 = t29;
                        m24 = xj7_0;
                    }
                    f32 t30 = v29 * v30;
                    f32 t31 = v29 * v31;
                    f32 t32 = v29 * v32;
                    f32 t33 = t30 + t31;
                    f32 v35 = At<f32>((void*)m14, 0x0);
                    f32 t34 = t33 + v35;
                    f32 t35 = t32 - t33;
                    f32 t36 = m23 + t34;
                    m26 = t35;
                    m27 = t36;
                    m28 = m24;
                }
                m30 = m26;
                m31 = m27;
                m32 = m28;
            }
            u64 t37 = (u64)((u8*)v17) + (l7 << 1);
            u32 v36 = (u32)At<u16>((void*)t37, 0x0);
            if (v14 != (u64)((u64)l7 + 0x1)) {
                v4f nl4 = vsetq_lane_f32(m30, vdupq_n_f32(0), 0);
                f32 nl5 = m31;
                u64 nl6 = m32;
                u64 nl7 = (u64)((u64)l7 + 0x1);
                u64 nl8 = (u64)v36;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m35 = m31;
                m36 = m32;
                break;
            }
        }
        u32 v37 = At<u32>(a5, 0x100);
        u32 v38 = At<u32>(frame, 0x34);
        m44 = v37;
        m40 = m35;
        m43 = v38;
        m41 = m36;
    }
    f32 v39 = At<f32>(a5, 0x20);
    u32 t38 = (u32)(m44 & 0xFFFFFDFFu);
    u32 v40 = At<u32>(frame, 0x38);
    At<u32>(a5, 0x100) = t38;
    u64 m59;
    if (!(v39 > 0.0f)) {
        m59 = m41;
    } else {
        f32 v41 = At<f32>(a5, 0x24);
        u64 m56;
        if (!(v41 > 0.0f)) {
            m56 = m41;
        } else {
            u64 m52;
            if (((m44 >> 24) & 1) == 0) {
                m52 = m41;
            } else {
                f32 v42 = At<f32>((void*)m14, 0x1C);
                f32 t39 = v39 * 0.5f;
                f32 t40 = m40 + v42;
                u64 m48;
                if (!(t40 > t39)) {
                    m48 = m41;
                } else {
                    u32 v43 = At<u32>(a5, 0xFC0);
                    u32 t41 = (u32)(((u32)(m43 & 0x1u) != 0) ? 0x2u : 0x0u);
                    f32 t42 = v41 * 0.5f;
                    u32 t43 = (u32)((t41 & ~(u32)0x1) | ((v40 >> 0) & 0x1));
                    u32 t44 = (u32)(t43 | (v43 << 3));
                    u64 t45 = (u64)((u64)a1 + ((u64)(s32)t44 << 4));
                    f32 v44 = At<f32>((void*)t45, 0xA4);
                    f32 v45 = At<f32>((void*)t45, 0xA8);
                    u64 r8 = Fn_7100EAB4F0(a1, 0x1, 0x0, a5, m14, a8, a9, a10, a11, t39, t42, v44, v45);
                    m48 = r8;
                }
                m52 = m48;
            }
            m56 = m52;
        }
        m59 = m56;
    }
    f32 t46 = m40 - m11;
    f32 m61;
    f32 m62;
    if (!(m11 < m40)) {
        m61 = t46;
        m62 = 0.0f;
    } else {
        u64 v46 = self->mUnk18;
        f32 t47 = (f32)(u64)v46;
        f32 t48 = t46 / t47;
        m61 = t48;
        m62 = t48;
    }
    u64 v47 = At<u64>((void*)m14, 0x1C);
    f32 t49 = m61 * 0.5f;
    At<u64>(frame, 0x10) = v47;
    f32 t50 = __builtin_bit_cast(f32, (u32)v47);
    u64 t51 = (u64)(v47 >> 32);
    u32 v48 = (u32)At<u8>((void*)m14, 0x5A);
    f32 t52 = t49 + t50;
    f32 t53 = __builtin_bit_cast(f32, (u32)t51);
    f32 t54 = v2 + t53;
    At<f32>((void*)m14, 0x1C) = t52;
    At<f32>((void*)m14, 0x20) = t54;
    f32 v49 = At<f32>((void*)m14, 0x40);
    if (!(!(t52 < v49))) {
        At<f32>((void*)m14, 0x1C) = v49;
    }
    u64 v50 = self->mUnk18;
    At<u64>(frame, 0x48) = v50;
    u64 m91;
    if (v50 == 0) {
        m91 = m59;
    } else {
        u32 v51 = At<u32>(frame, 0x118);
        u32 t55 = (u32)((v48 != 0x0u) ? 1 : 0);
        u32 t56 = (u32)(v51 & (v0 >> 11));
        At<u32>(frame, 0x3C) = t56;
        At<void*>(frame, 0x20) = (frame + 0x60);
        At<void*>(frame, 0x28) = (u8*)a5 + 0x70;
        u32 v52 = At<u32>(frame, 0x34);
        u32 v53 = At<u32>(frame, 0x38);
        u32 t57 = (u32)(((u32)(v52 & 0x1u) != 0) ? 0x2u : 0x0u);
        u32 t58 = (u32)((t57 & ~(u32)0x1) | ((v53 >> 0) & 0x1));
        u32 t59 = (u32)(t58 | 0x4u);
        At<u32>(frame, 0x118) = t59;
        u32 v54 = At<u32>(frame, 0x1C);
        u32 t60 = (u32)(v54 & 0x1u);
        At<u32>(frame, 0x1C) = t60;
        u64 m86;
        f32 l9 = v49;
        u64 l10 = m59;
        u64 l11 = 0x0;
        u64 l12 = (u64)t55;
        for (;;) {
            u64 v55 = self->mUnk08;
            u64 t61 = (u64)((u8*)v55) + (l11 << 1);
            u32 v56 = (u32)At<u16>((void*)t61, 0x0);
            At<u16>(frame, 0x11C) = (u16)v56;
            u64 v57 = (u64)(s32)G_7101825008;
            u32 m63;
            if ((u32)((u32)v57 + 0x1u) == 0) {
                m63 = 0xFF;
            } else {
                u64 t62 = (u64)(G_71013CF10C) + (v57 << 2);
                u32 v58 = At<u32>((void*)t62, 0x0);
                m63 = v58;
            }
            At<u8>(frame, 0x11E) = (u8)m63;
            u32 v59 = At<u32>(frame, 0x118);
            At<u32>(frame, 0x100) = 0x0;
            At<u64>(frame, 0xF0) = 0x0;
            At<u64>(frame, 0xF8) = 0x0;
            At<u8>(frame, 0x11F) = (u8)v59;
            At<u64>(frame, 0xE0) = 0x0;
            At<u64>(frame, 0xE8) = 0x0;
            u64 r9 = Fn_710015D060(a1, a5, (u64)(u64)(frame + 0x11C), (frame + 0xE0));
            u64 m83;
            u64 m85;
            if ((((u32)r9 >> 0) & 1) != 0) {
                f32 v60 = At<f32>((void*)m14, 0x18);
                f32 v61 = At<f32>(frame, 0xE0);
                f32 v62 = At<f32>(frame, 0xE4);
                f32 t63 = v60 * v61;
                [[gnu::nodebug]] f32 t64 = v60 * v62;
                At<f32>(frame, 0xBC) = t63;
                At<f32>(frame, 0xC0) = t64;
                f32 v63 = At<f32>(frame, 0xE8);
                f32 v64 = At<f32>(frame, 0xEC);
                f32 t65 = v60 * v64;
                u64 v65 = At<u64>(frame, 0xF0);
                u64 v66 = At<u64>(frame, 0xF8);
                At<u64>(frame, 0xCC) = v65;
                At<u64>(frame, 0xD4) = v66;
                f32 t66 = v60 * v63;
                At<f32>(frame, 0xC4) = t66;
                At<f32>(frame, 0xC8) = t65;
                f32 v67 = At<f32>(frame, 0x100);
                f32 t67 = v60 * v67;
                At<f32>(frame, 0xDC) = t67;
                if (!((((u32)l12 >> 0) & 1) == 0)) {
                    u32 v68 = At<u32>(frame, 0x38);
                    u64 t68 = (u64)((u8*)v55) + (l11 << 1);
                    u32 v69 = (u32)At<u16>((void*)t68, 0x0);
                    u32 v70 = At<u32>(frame, 0x1C);
                    u32 t69 = (u32)(v68 & 0x1u);
                    u32 v71 = At<u32>(frame, 0x34);
                    u32 t70 = (u32)(v71 & 0x1u);
                    Fn_7100EAB430(a1, (u64)v69, (u64)t69, (u64)t70, (u64)v70, a5, m14, t63);
                }
                u64 v72 = At<u64>((void*)m14, 0x48);
                u64 v73 = At<u64>((void*)m14, 0x50);
                At<u64>(frame, 0x98) = v72;
                At<u64>(frame, 0xA0) = v73;
                At<u64>(frame, 0xA8) = v72;
                At<u64>(frame, 0xB0) = v73;
                u32 v74 = At<u32>(frame, 0x3C);
                u32 m70;
                if (v74 == 0) {
                    m70 = v74;
                } else {
                    u64 v75 = At<u64>(frame, 0x20);
                    u64 v76 = At<u64>(frame, 0x28);
                    u64 v77 = At<u64>((void*)v76, 0x0);
                    u64 v78 = At<u64>((void*)v76, 0x8);
                    At<u64>((void*)v75, 0x0) = v77;
                    At<u64>((void*)v75, 0x8) = v78;
                    At<u64>(frame, 0x50) = v77;
                    At<u64>(frame, 0x58) = v78;
                    At<u64>(frame, 0x70) = v77;
                    At<u64>(frame, 0x78) = v78;
                    u64 v79 = At<u64>(frame, 0x60);
                    u64 v80 = At<u64>(frame, 0x68);
                    At<u64>(frame, 0x80) = v79;
                    At<u64>(frame, 0x88) = v80;
                    m70 = 0x1;
                }
                u64 v81 = At<u64>(frame, 0x40);
                At<u8>(frame, 0x90) = (u8)m70;
                u64 r11 = Fn_7100B762A0(a5, (frame + 0xBC), (frame + 0x98), (frame + 0x70), m14, v81);
                if (!((((u32)r11 >> 0) & 1) == 0)) {
                    u32 v82 = At<u32>((void*)m14, 0x60);
                    u32 t71 = (u32)(v82 + 0x1u);
                    At<u32>((void*)m14, 0x60) = t71;
                }
                f32 t72 = m62 + t67;
                f32 v83 = At<f32>((void*)m14, 0x1C);
                f32 t73 = t72 + v83;
                At<f32>((void*)m14, 0x1C) = t73;
                m83 = r11;
                m85 = 0x0;
            } else {
                u32 v84 = At<u32>(a5, 0xFC0);
                u64 r12 = Fn_GetSlotTag(a1, (u64)v84);
                u64 r13 = Fn_710015D060(a1, a5, r12, (frame + 0xE0));
                u32 v85 = At<u32>(a5, 0xFC0);
                u64 r14 = Fn_GetSlotTag(a1, (u64)v85);
                u64 m80;
                u64 m82;
                if ((((u32)r13 >> 0) & 1) == 0) {
                    m80 = r14;
                    m82 = l12;
                } else {
                    f32 v86 = At<f32>((void*)m14, 0x18);
                    f32 v87 = At<f32>(frame, 0xE0);
                    f32 v88 = At<f32>(frame, 0xE4);
                    f32 t74 = v86 * v87;
                    f32 t75 = v86 * v88;
                    At<f32>(frame, 0xBC) = t74;
                    At<f32>(frame, 0xC0) = t75;
                    f32 v89 = At<f32>(frame, 0xE8);
                    f32 v90 = At<f32>(frame, 0xEC);
                    f32 t76 = v86 * v90;
                    u64 v91 = At<u64>(frame, 0xF0);
                    u64 v92 = At<u64>(frame, 0xF8);
                    At<u64>(frame, 0xCC) = v91;
                    At<u64>(frame, 0xD4) = v92;
                    f32 t77 = v86 * v89;
                    At<f32>(frame, 0xC4) = t77;
                    At<f32>(frame, 0xC8) = t76;
                    f32 v93 = At<f32>(frame, 0x100);
                    f32 t78 = v86 * v93;
                    At<f32>(frame, 0xDC) = t78;
                    if (!((((u32)l12 >> 0) & 1) == 0)) {
                        u32 v94 = At<u32>(frame, 0x38);
                        u64 t79 = (u64)((u8*)v55) + (l11 << 1);
                        u32 v95 = (u32)At<u16>((void*)t79, 0x0);
                        u32 v96 = At<u32>(frame, 0x1C);
                        u32 t80 = (u32)(v94 & 0x1u);
                        u32 v97 = At<u32>(frame, 0x34);
                        u32 t81 = (u32)(v97 & 0x1u);
                        Fn_7100EAB430(a1, (u64)v95, (u64)t80, (u64)t81, (u64)v96, a5, m14, t74);
                    }
                    u64 v98 = At<u64>((void*)m14, 0x48);
                    u64 v99 = At<u64>((void*)m14, 0x50);
                    At<u64>(frame, 0x98) = v98;
                    At<u64>(frame, 0xA0) = v99;
                    At<u64>(frame, 0xA8) = v98;
                    At<u64>(frame, 0xB0) = v99;
                    u32 v100 = At<u32>(frame, 0x3C);
                    u32 m78;
                    if (v100 == 0) {
                        m78 = v100;
                    } else {
                        u64 v101 = At<u64>(frame, 0x20);
                        u64 v102 = At<u64>(frame, 0x28);
                        u64 v103 = At<u64>((void*)v102, 0x0);
                        u64 v104 = At<u64>((void*)v102, 0x8);
                        At<u64>((void*)v101, 0x0) = v103;
                        At<u64>((void*)v101, 0x8) = v104;
                        At<u64>(frame, 0x50) = v103;
                        At<u64>(frame, 0x58) = v104;
                        At<u64>(frame, 0x70) = v103;
                        At<u64>(frame, 0x78) = v104;
                        u64 v105 = At<u64>(frame, 0x60);
                        u64 v106 = At<u64>(frame, 0x68);
                        At<u64>(frame, 0x80) = v105;
                        At<u64>(frame, 0x88) = v106;
                        m78 = 0x1;
                    }
                    u64 v107 = At<u64>(frame, 0x40);
                    At<u8>(frame, 0x90) = (u8)m78;
                    u64 r16 = Fn_7100B762A0(a5, (frame + 0xBC), (frame + 0x98), (frame + 0x70), m14, v107);
                    if (!((((u32)r16 >> 0) & 1) == 0)) {
                        u32 v108 = At<u32>((void*)m14, 0x60);
                        u32 t82 = (u32)(v108 + 0x1u);
                        At<u32>((void*)m14, 0x60) = t82;
                    }
                    f32 t83 = m62 + t78;
                    f32 v109 = At<f32>((void*)m14, 0x1C);
                    f32 t84 = t83 + v109;
                    At<f32>((void*)m14, 0x1C) = t84;
                    m80 = r16;
                    m82 = 0x0;
                }
                m83 = m80;
                m85 = m82;
            }
            u64 v110 = At<u64>(frame, 0x48);
            if (v110 != (u64)((u64)l11 + 0x1)) {
                u64 nl10 = m83;
                u64 nl11 = (u64)((u64)l11 + 0x1);
                u64 nl12 = m85;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                m86 = m83;
                break;
            }
        }
        m91 = m86;
    }
    f32 v111 = At<f32>((void*)m14, 0x1C);
    f32 t85 = v111 - m62;
    u64 v112 = At<u64>(frame, 0x10);
    At<u64>((void*)m14, 0x1C) = v112;
    u32 v113 = At<u32>(frame, 0x18);
    At<f32>((void*)m14, 0x40) = t85;
    u32 v114 = At<u32>(a5, 0x100);
    u32 t86 = (u32)(v114 & 0xFFFFFDFFu);
    u32 t87 = (u32)(t86 | v113);
    At<u32>(a5, 0x100) = t87;
    return m91;
}
