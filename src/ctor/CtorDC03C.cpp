// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
u64 Fn_AllocScratch(u64) __asm__("_Z12AllocScratchm");
void Fn_ReserveScratch12(void*, u64) __asm__("_Z16ReserveScratch12P13ScratchVectorI9Scratch12Em");
u64 Fn_ReserveScratchPtrsA(u64, u64) __asm__("_Z19ReserveScratchPtrsAP13ScratchVectorIPvEm");

struct ObjDC03C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x88];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x254];
    f32 mUnk304;  // 0x304
    f32 mUnk308;  // 0x308
    f32 mUnk30C;  // 0x30C
};

u64 InitDC03C(ObjDC03C* self, u8* a1, u8* a2);

// 0x71000DC03C
u64 InitDC03C(ObjDC03C* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = At<u32>(self, 0x234);
    u32 v1 = At<u32>(a1, 0x3B0);
    if ((v0 != 0x402u) ? v1 != 0x2u : 0) {
        At<u64>(self, 0x234) = 0x100000401;
        u64 v2 = At<u64>(a1, 0x408);
        u64 m94;
        if (v2 == 0) {
            At<u32>(self, 0x234) = 0x0;
            m94 = v2;
        } else {
            u32 v3 = At<u32>(a1, 0x3B0);
            u64 m90;
            if (v3 == 0x2u) {
                At<u32>(self, 0x234) = 0x0;
                m90 = v2;
            } else {
                u64 v4 = At<u64>((void*)v2, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x18);
                u64 r0 = ((u64 (*)(u64))v5)(v2);
                u64 m85;
                if ((((u32)r0 >> 0) & 1) == 0) {
                    At<u32>(self, 0x234) = 0x0;
                    m85 = r0;
                } else {
                    f32 v6 = self->mUnk304;
                    f32 v7 = self->mUnk308;
                    f32 v8 = self->mUnk30C;
                    v4f m27;
                    f32 m31;
                    f32 m30;
                    if (!(v6 == 3.4028234663852886e+38f)) {
                        m27 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
                        m31 = v7;
                        m30 = v8;
                    } else {
                        v4f m19;
                        f32 m23;
                        f32 m22;
                        v4f m11;
                        f32 m15;
                        f32 m14;
                        if ((!(v7 == 3.4028234663852886e+38f)) || (!(v8 == 3.4028234663852886e+38f))) {
                            m19 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);
                            m23 = v7;
                            m22 = v8;
                        } else {
                            u32 v9 = (u32)self->mUnk90;
                            u64 v10 = self->mUnkA8;
                            u64 t0 = (u64)((v9 == 0x0u) ? 0x0ull : v10);
                            u64 t1 = (u64)(t0 + 0x78ull);
                            u64 v11 = self->mUnk00;
                            u64 t2 = (u64)((t0 == 0x0ull) ? (u64)(u64)G_71013C2E70 : t1);
                            u64 v12 = At<u64>((void*)v11, 0xB0);
                            u64 r1 = ((u64 (*)(void*, f32, f32))v12)(self, 3.4028234663852886e+38f, v6);
                            f32 v13 = At<f32>((void*)t2, 0x0);
                            f32 v14 = At<f32>((void*)t2, 0x4);
                            f32 v15 = At<f32>((void*)t2, 0x10);
                            f32 v16 = At<f32>((void*)t2, 0x14);
                            f32 t3 = v15 - v14;
                            f32 v17 = At<f32>((void*)t2, 0x8);
                            f32 v18 = At<f32>((void*)t2, 0xC);
                            f32 t4 = v18 - v13;
                            f32 t5 = v16 - v17;
                            f32 t6 = t4 - t3;
                            f32 t7 = (t6 >= 0.0f) ? t3 : t4;
                            f32 t8 = t7 - t5;
                            f32 t9 = (t8 >= 0.0f) ? t5 : t7;
                            v4f m1;
                            f32 m9;
                            f32 m8;
                            if (t9 < 0.0f) {
                                f32 v19 = At<f32>((void*)r1, 0xC);
                                f32 v20 = At<f32>((void*)r1, 0x1C);
                                f32 v21 = At<f32>((void*)r1, 0x2C);
                                m1 = vsetq_lane_f32(v19, vdupq_n_f32(0), 0);
                                m9 = v20;
                                m8 = v21;
                            } else {
                                f32 t10 = v18 + v13;
                                f32 t11 = v15 + v14;
                                u64 v22 = At<u64>((void*)r1, 0x20);
                                u64 v23 = At<u64>((void*)r1, 0x28);
                                f32 t12 = v16 + v17;
                                f32 t13 = t10 * 0.5f;
                                u64 v24 = At<u64>((void*)r1, 0x0);
                                u64 v25 = At<u64>((void*)r1, 0x8);
                                u64 v26 = At<u64>((void*)r1, 0x10);
                                u64 v27 = At<u64>((void*)r1, 0x18);
                                f32 t14 = t11 * 0.5f;
                                f32 t15 = t12 * 0.5f;
                                v4f t16 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                                v4f t17 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
                                v4f t18 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t19 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t20 = vzip1q_f32(t16, t18);
                                v4f t21 = vzip2q_f32(t16, t18);
                                v4f t22 = vzip1q_f32(t17, t19);
                                v4f t23 = vzip2q_f32(t17, t19);
                                v4f t24 = vmulq_laneq_f32(t20, vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0);
                                v4f t25 = vfmaq_laneq_f32(t24, t21, vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0);
                                v4f t26 = vfmaq_laneq_f32(t25, t22, vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0);
                                v4f t27 = vaddq_f32(t23, t26);
                                f32 t28 = vgetq_lane_f32(t27, 2);
                                f32 t29 = vgetq_lane_f32(t27, 1);
                                m1 = t27;
                                m9 = t29;
                                m8 = t28;
                            }
                            m11 = m1;
                            m15 = m9;
                            m14 = m8;
                            m19 = m11;
                            m23 = m15;
                            m22 = m14;
                        }
                        m27 = m19;
                        m31 = m23;
                        m30 = m22;
                    }
                    At<u32>(self, 0x234) = 0x400;
                    u64 v28 = (u64)(s32)At<u32>(a2, 0x250);
                    u64 v29 = (u64)(s32)At<u32>(a2, 0x254);
                    v4f m50;
                    u64 m53;
                    if ((u64)((u64)v28 + 0x1) > v29) {
                        u32 t30 = (u32)((u32)v29 << 1);
                        u32 t31 = (u32)((t30 > 0x1u) ? t30 : 0x0u + 1);
                        u64 t32 = (u64)(s32)t31;
                        u64 l0 = t32;
                        for (;;) {
                            u64 t33 = (u64)(l0 << 1);
                            if (l0 < (u64)((u64)v28 + 0x1)) {
                                l0 = t33;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t34 = (u64)&((u16*)(l0))[l0];
                        u64 t35 = (u64)(t34 << 2);
                        u64 m45;
                        v4f m42;
                        if (t35 == 0) {
                            m45 = 0x0;
                            m42 = m27;
                        } else {
                            u64 v30 = At<u64>(a2, 0x248);
                            u64 v31 = At<u64>((void*)v30, 0x8);
                            u64 v32 = At<u64>((void*)v30, 0x10);
                            u64 t36 = (u64)(t35 + v32);
                            u64 t37 = (u64)(t36 + 0x7ull);
                            u64 m41;
                            v4f m38;
                            if (t37 > v31) {
                                u64 t38 = (u64)(t35 + 0xFull);
                                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m27), 0);
                                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m27), 1);
                                u64 m35;
                                if (t38 > v31) {
                                    At<u64>((void*)v30, 0x8) = t38;
                                    m35 = t38;
                                } else {
                                    m35 = v31;
                                }
                                u64 r2 = Fn_AllocScratch(m35);
                                u64 m37;
                                v4f m36;
                                if (r2 == 0) {
                                    u64 v33 = At<u64>(frame, 0x10);
                                    u64 v34 = At<u64>(frame, 0x18);
                                    m37 = 0x0;
                                    m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34)));
                                } else {
                                    u64 v35 = At<u64>((void*)v30, 0x0);
                                    At<u64>((void*)r2, 0x0) = v35;
                                    u64 v36 = At<u64>(frame, 0x10);
                                    u64 v37 = At<u64>(frame, 0x18);
                                    At<u64>((void*)v30, 0x0) = r2;
                                    u64 t39 = (u64)(r2 + 0x8ull);
                                    u64 t40 = (u64)(t35 - r2);
                                    u64 t41 = (u64)(t39 + 0x7ull);
                                    u64 t42 = (u64)(t41 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t43 = (u64)(t40 + t42);
                                    At<u64>((void*)v30, 0x10) = t43;
                                    m37 = t42;
                                    m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));
                                }
                                m41 = m37;
                                m38 = m36;
                            } else {
                                u64 v38 = At<u64>((void*)v30, 0x0);
                                u64 t44 = (u64)(v38 + v32);
                                u64 t45 = (u64)(t35 - v38);
                                u64 t46 = (u64)(t44 + 0x7ull);
                                u64 t47 = (u64)(t46 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t48 = (u64)(t45 + t47);
                                At<u64>((void*)v30, 0x10) = t48;
                                m41 = t47;
                                m38 = m27;
                            }
                            m45 = m41;
                            m42 = m38;
                        }
                        u64 v39 = (u64)(s32)At<u32>(a2, 0x250);
                        if (!((u32)v39 == 0)) {
                            u64 v40 = At<u64>(a2, 0x258);
                            u64 t49 = (u64)&((u16*)(v39))[v39];
                            u64 t50 = (u64)(t49 << 2);
                            u64 l1 = t50;
                            u64 l2 = m45;
                            u64 l3 = v40;
                            for (;;) {
                                u64 v41 = At<u64>((void*)l3, 0x0);
                                u64 t51 = (u64)(l1 - 0xCull);
                                u32 v42 = At<u32>((void*)l3, 0x8);
                                At<u32>((void*)l2, 0x8) = v42;
                                At<u64>((void*)l2, 0x0) = v41;
                                if (l1 != 0xCull) {
                                    u64 nl1 = t51;
                                    u64 nl2 = (u64)((u64)l2 + 0xC);
                                    u64 nl3 = (u64)((u64)l3 + 0xC);
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        At<u64>(a2, 0x258) = m45;
                        At<u32>(a2, 0x254) = (u32)l0;
                        m50 = m42;
                        m53 = (u64)(u32)l0;
                    } else {
                        m50 = m27;
                        m53 = v29;
                    }
                    u64 v43 = (u64)(s32)At<u32>(a2, 0x268);
                    u64 v44 = (u64)(s32)At<u32>(a2, 0x26C);
                    u64 m74;
                    u64 m71;
                    v4f m70;
                    if ((u64)((u64)v43 + 0x1) > v44) {
                        u32 t52 = (u32)((u32)v44 << 1);
                        u32 t53 = (u32)((t52 > 0x1u) ? t52 : 0x0u + 1);
                        u64 t54 = (u64)(s32)t53;
                        u64 l4 = t54;
                        for (;;) {
                            u64 t55 = (u64)(l4 << 1);
                            if (l4 < (u64)((u64)v43 + 0x1)) {
                                l4 = t55;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 t56 = (u64)(l4 << 3);
                        u64 m66;
                        u64 m64;
                        v4f m63;
                        if (t56 == 0) {
                            m66 = 0x0;
                            m64 = (u64)((u64)a2 + 0x260);
                            m63 = m50;
                        } else {
                            u64 v45 = At<u64>(a2, 0x260);
                            u64 t57 = (u64)(t56 | 0x7ull);
                            u64 v46 = At<u64>((void*)v45, 0x8);
                            u64 v47 = At<u64>((void*)v45, 0x10);
                            u64 t58 = (u64)(t57 + v47);
                            u64 m62;
                            u64 m60;
                            v4f m59;
                            if (t58 > v46) {
                                u64 t59 = (u64)(t56 + 0xFull);
                                At<void*>(frame, 0x8) = (u8*)a2 + 0x260;
                                At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 0);
                                At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m50), 1);
                                u64 m55;
                                if (t59 > v46) {
                                    At<u64>((void*)v45, 0x8) = t59;
                                    m55 = t59;
                                } else {
                                    m55 = v46;
                                }
                                u64 r3 = Fn_AllocScratch(m55);
                                u64 m58;
                                u64 m57;
                                v4f m56;
                                if (r3 == 0) {
                                    u64 v48 = At<u64>(frame, 0x10);
                                    u64 v49 = At<u64>(frame, 0x18);
                                    u64 v50 = At<u64>(frame, 0x8);
                                    m58 = 0x0;
                                    m57 = v50;
                                    m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49)));
                                } else {
                                    u64 v51 = At<u64>((void*)v45, 0x0);
                                    At<u64>((void*)r3, 0x0) = v51;
                                    u64 v52 = At<u64>(frame, 0x10);
                                    u64 v53 = At<u64>(frame, 0x18);
                                    At<u64>((void*)v45, 0x0) = r3;
                                    u64 v54 = At<u64>(frame, 0x8);
                                    u64 t60 = (u64)(r3 + 0x8ull);
                                    u64 t61 = (u64)(t56 - r3);
                                    u64 t62 = (u64)(t60 + 0x7ull);
                                    u64 t63 = (u64)(t62 & 0xFFFFFFFFFFFFFFF8ull);
                                    u64 t64 = (u64)(t61 + t63);
                                    At<u64>((void*)v45, 0x10) = t64;
                                    m58 = t63;
                                    m57 = v54;
                                    m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53)));
                                }
                                m62 = m58;
                                m60 = m57;
                                m59 = m56;
                            } else {
                                u64 v55 = At<u64>((void*)v45, 0x0);
                                u64 t65 = (u64)(v55 + v47);
                                u64 t66 = (u64)(t56 - v55);
                                u64 t67 = (u64)(t65 + 0x7ull);
                                u64 t68 = (u64)(t67 & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t69 = (u64)(t66 + t68);
                                At<u64>((void*)v45, 0x10) = t69;
                                m62 = t68;
                                m60 = (u64)((u64)a2 + 0x260);
                                m59 = m50;
                            }
                            m66 = m62;
                            m64 = m60;
                            m63 = m59;
                        }
                        u64 v56 = (u64)(s32)At<u32>(a2, 0x268);
                        if (!((u32)v56 == 0)) {
                            u64 v57 = At<u64>(a2, 0x270);
                            u64 t70 = (u64)(v56 << 3);
                            u64 l5 = t70;
                            u64 l6 = m66;
                            u64 l7 = v57;
                            for (;;) {
                                u64 v58 = At<u64>((void*)l7, 0x0);
                                u64 t71 = (u64)(l5 - 0x8ull);
                                At<u64>((void*)l6, 0x0) = v58;
                                if (l5 != 0x8ull) {
                                    u64 nl5 = t71;
                                    u64 nl6 = (u64)((u64)l6 + 0x8);
                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v59 = At<u32>(a2, 0x254);
                        At<u64>(a2, 0x270) = m66;
                        At<u32>(a2, 0x26C) = (u32)l4;
                        m74 = (u64)v59;
                        m71 = m64;
                        m70 = m63;
                    } else {
                        m74 = m53;
                        m71 = (u64)((u64)a2 + 0x260);
                        m70 = m50;
                    }
                    u32 v60 = At<u32>(a2, 0x250);
                    u32 m79;
                    v4f m76;
                    u64 m77;
                    if ((s32)v60 >= (s32)(u32)m74) {
                        u32 t72 = (u32)((u32)m74 << 1);
                        u32 t73 = (u32)(((u32)m74 == 0x0u) ? 0x4u : t72);
                        u64 t74 = (u64)(s32)t73;
                        At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m70), 0);
                        At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m70), 1);
                        Fn_ReserveScratch12((u8*)a2 + 0x248, t74);
                        u64 v61 = At<u64>(frame, 0x10);
                        u64 v62 = At<u64>(frame, 0x18);
                        u32 v63 = At<u32>(a2, 0x250);
                        m79 = v63;
                        m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v61), vcreate_u64(v62)));
                        m77 = m71;
                    } else {
                        m79 = v60;
                        m76 = m70;
                        m77 = m71;
                    }
                    u64 v64 = At<u64>(a2, 0x258);
                    u32 t75 = (u32)(m79 + 0x1u);
                    At<u32>(a2, 0x250) = t75;
                    u64 t76 = (u64)(v64 + (u64)(s64)(s32)m79 * (u64)(s64)(s32)0xCu);
                    At<f32>((void*)t76, 0x0) = vgetq_lane_f32(m76, 0);
                    At<f32>((void*)t76, 0x4) = m31;
                    At<f32>((void*)t76, 0x8) = m30;
                    u32 v65 = At<u32>(a2, 0x268);
                    u32 v66 = At<u32>(a2, 0x26C);
                    u32 m83;
                    u64 m81;
                    if ((s32)v65 >= (s32)v66) {
                        u32 t77 = (u32)(v66 << 1);
                        u32 t78 = (u32)((v66 == 0x0u) ? 0x4u : t77);
                        u64 t79 = (u64)(s32)t78;
                        u64 r5 = Fn_ReserveScratchPtrsA(m77, t79);
                        u32 v67 = At<u32>(a2, 0x268);
                        m83 = v67;
                        m81 = r5;
                    } else {
                        m83 = v65;
                        m81 = m77;
                    }
                    u32 t80 = (u32)(m83 + 0x1u);
                    At<u32>(a2, 0x268) = t80;
                    u64 v68 = At<u64>(a2, 0x270);
                    u64 t81 = (u64)&((u64*)(v68))[(u64)(s32)m83];
                    At<void*>((void*)t81, 0x0) = (u8*)self + 0x234;
                    m85 = m81;
                }
                m90 = m85;
            }
            m94 = m90;
        }
        return m94;
    } else {
        return (u64)(u64)self;
    }
}
