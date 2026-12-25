// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71003D6628(void*, u64) __asm__("Fn_71003D6628");
u64 Fn_71003D66FC(void*, u64, u64) __asm__("Fn_71003D66FC");
u64 Fn_71003D7FB4(void*, u64) __asm__("Fn_71003D7FB4");
u64 Fn_71003D82F0(void*) __asm__("Fn_71003D82F0");
u64 Fn_71003D8360(void*) __asm__("Fn_71003D8360");
u64 Fn_71003D8468(void*, u64, u64) __asm__("Fn_71003D8468");
u64 Fn_71003D8830(void*) __asm__("Fn_71003D8830");
u64 Fn_71003D88C0(void*, u64, u64) __asm__("Fn_71003D88C0");
u64 Fn_710042FD18(void*, u64) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, u64) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, u64) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*, u64) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
Pair2 Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj3D5BD0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x1C0];
    u32 mUnk250;  // 0x250
    u8 mPad254[0x3C];
    u32 mUnk290;  // 0x290
    u8 mPad294[0x4];
    u32 mUnk298;  // 0x298
    u8 mPad29C[0x24];
    u32 mUnk2C0;  // 0x2C0
    u8 mPad2C4[0x5C];
    u8 mUnk320;  // 0x320
    u8 mPad321[0x7];
    u32 mUnk328;  // 0x328
    u8 mPad32C[0x4];
    u64 mUnk330;  // 0x330
};

u64 Init3D5BD0(Obj3D5BD0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71003D5BD0
u64 Init3D5BD0(Obj3D5BD0* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x80];
    u32 v0 = At<u32>(a2, 0x40);
    u64 m153;
    if ((s32)v0 > (s32)0x6993E32Au) {
        if (v0 != 0x73263FA4u) {
            if (v0 != 0x6993E32Bu) {
                if (v0 != 0x69BACC10u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    u64 v1 = At<u64>(a2, 0x48);
                    return Fn_71003D88C0(self, a1, v1);
                }
            } else {
                return Fn_71003D82F0(self);
            }
        } else {
            u32 v2 = (u32)self->mUnk1C;
            u32 t0 = (u32)(v2 & 0xF8u);
            if (t0 != 0xD8u) {
                m153 = (u64)(u64)self;
                goto tail0;
            } else {
                u32 v3 = (u32)self->mUnk320;
                u32 t1 = (u32)(v3 | 0x10u);
                self->mUnk320 = (u8)t1;
                return Fn_71003D6628(self, a1);
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if ((s32)v0 > (s32)0x29DB7767u) {
                if ((s32)v0 <= (s32)0x41434D4Fu) {
                    if (v0 != 0x29DB7768u) {
                        if (v0 != 0x3AE60EC2u) {
                            goto tail3;
                        } else {
                            return Fn_71003D8830(self);
                        }
                    } else {
                        return Fn_71003D8360(self);
                    }
                } else {
                    if (v0 != 0x41434D50u) {
                        if (v0 == 0x41435456u) {
                            return Fn_7100507A34(self, a1);
                        } else {
                            if (v0 != 0x4644F773u) {
                                goto tail3;
                            } else {
                                u32 v4 = (u32)self->mUnk1C;
                                u32 t2 = (u32)(v4 & 0xF8u);
                                if (t2 != 0xD8u) {
                                    m153 = (u64)(u64)self;
                                    goto tail0;
                                } else {
                                    u32 v5 = (u32)self->mUnk320;
                                    u32 t3 = (u32)(v5 | 0x10u);
                                    self->mUnk320 = (u8)t3;
                                    return Fn_71003D66FC(self, a1, 0x0);
                                }
                            }
                        }
                    } else {
                        return Fn_ActivateObject3C29A0(self, a1);
                    }
                }
                tail3:;
                {
                    return Fn_710042FD18(self, a1);
                }
            } else {
                if (v0 != 0xA6396EF1u) {
                    if (v0 != 0xC629EC1Bu) {
                        if (v0 != 0xA31F3AC4u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u32 v6 = (u32)self->mUnk1C;
                            u32 t4 = (u32)(v6 & 0xF8u);
                            if (!(t4 != 0xD8u)) {
                                self->mUnk328 = 0xFFFFFFFF;
                            }
                            m153 = (u64)(u64)self;
                            goto tail0;
                        }
                    } else {
                        u64 v7 = At<u64>(a2, 0x48);
                        return Fn_71003D8468(self, a1, v7);
                    }
                } else {
                    u32 v8 = (u32)self->mUnk1C;
                    u32 t5 = (u32)(v8 & 0xF8u);
                    u64 m52;
                    if (t5 != 0xD8u) {
                        m52 = (u64)(u64)self;
                    } else {
                        u32 v9 = (u32)self->mUnk320;
                        u32 t6 = (u32)(v9 & 0xE5u);
                        u32 v10 = self->mUnk250;
                        self->mUnk320 = (u8)t6;
                        u64 m46;
                        if ((u32)(v10 + 0x1u) != 0) {
                            u64 t7 = (u64)((u64)v10 & 0x7Full);
                            u64 t8 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                            u32 v11 = At<u32>((void*)t8, 0x8);
                            u64 m40;
                            if (v11 != v10) {
                                m40 = (u64)(u64)self;
                            } else {
                                u64 t9 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t7 * (u64)(u64)(u32)0x3B8u);
                                u32 v12 = (u32)At<u16>((void*)t9, 0x62);
                                u64 m34;
                                if (((v12 >> 4) & 1) != 0) {
                                    m34 = (u64)(u64)self;
                                } else {
                                    Pair2 p12 = Fn_FinishAudioSlot((u8*)self + 0x250);
                                    u64 r12 = p12.x;
                                    u64 y12 = p12.y;
                                    u64 v13 = self->mUnk30;
                                    u32 v14 = self->mUnk18;
                                    f32 v15 = At<f32>((void*)v13, 0x54);
                                    f32 m3;
                                    f32 m4;
                                    f32 m5;
                                    if (!(v15 == 0.0f)) {
                                        goto tail6;
                                    }
                                    {
                                        f32 v16 = At<f32>((void*)v13, 0x58);
                                        if (!(v16 == 0.0f)) {
                                            goto tail6;
                                        }
                                        f32 v17 = At<f32>((void*)v13, 0x5C);
                                        if (!(v17 == 0.0f)) {
                                            goto tail6;
                                        }
                                        u64 v18 = self->mUnk20;
                                        u64 v19 = At<u64>((void*)v18, 0x38);
                                        u64 v20 = At<u64>((void*)v19, 0x0);
                                        f32 v21 = At<f32>((void*)v19, 0xC);
                                        f32 v22 = At<f32>((void*)v19, 0x1C);
                                        f32 v23 = At<f32>((void*)v19, 0x2C);
                                        At<u64>(frame, 0x28) = v20;
                                        u32 v24 = At<u32>((void*)v19, 0x8);
                                        At<u32>(frame, 0x30) = v24;
                                        u64 v25 = At<u64>((void*)v19, 0x10);
                                        At<u64>(frame, 0x18) = v25;
                                        u32 v26 = At<u32>((void*)v19, 0x18);
                                        At<u32>(frame, 0x20) = v26;
                                        u64 v27 = At<u64>((void*)v19, 0x20);
                                        At<u64>(frame, 0x8) = v27;
                                        u32 v28 = At<u32>((void*)v19, 0x28);
                                        At<u32>(frame, 0x10) = v28;
                                        m3 = v21;
                                        m4 = v22;
                                        m5 = v23;
                                        goto tail8;
                                    }
                                    tail6:;
                                    {
                                        u64 v29 = self->mUnk20;
                                        u64 v30 = At<u64>((void*)v29, 0x38);
                                        f32 v31 = At<f32>((void*)v30, 0x0);
                                        f32 v32 = At<f32>((void*)v30, 0x4);
                                        f32 v33 = At<f32>((void*)v30, 0x2C);
                                        f32 v34 = At<f32>((void*)v30, 0x30);
                                        f32 t10 = v34 * v31;
                                        f32 v35 = At<f32>((void*)v30, 0x34);
                                        f32 v36 = At<f32>((void*)v30, 0x38);
                                        f32 t11 = v35 * v32;
                                        f32 v37 = At<f32>((void*)v30, 0x10);
                                        f32 v38 = At<f32>((void*)v30, 0x14);
                                        f32 t12 = v34 * v37;
                                        f32 v39 = At<f32>((void*)v30, 0x8);
                                        f32 v40 = At<f32>((void*)v30, 0xC);
                                        f32 v41 = At<f32>((void*)v30, 0x18);
                                        f32 v42 = At<f32>((void*)v30, 0x1C);
                                        v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t14 = v35 * v38;
                                        f32 v43 = At<f32>((void*)v30, 0x20);
                                        f32 t15 = v34 * v43;
                                        f32 v44 = At<f32>((void*)v30, 0x24);
                                        f32 v45 = At<f32>((void*)v30, 0x28);
                                        f32 t16 = v35 * v44;
                                        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t13, 1);
                                        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f32 t19 = v36 * v39;
                                        f32 t20 = v36 * v41;
                                        f32 t21 = v36 * v45;
                                        v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t18, 1);
                                        v4f t23 = vzip1q_f32(t17, t22);
                                        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t17, 2);
                                        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 2);
                                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t27 = vzip2q_f32(t24, t25);
                                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t26, 1);
                                        v4f t29 = vzip1q_f32(t28, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t28, 2);
                                        v4f t31 = vzip1q_f32(t23, t29);
                                        v4f t32 = vzip2q_f32(t23, t29);
                                        v4f t33 = vzip2q_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                        v4f t34 = vzip1q_f32(t27, t33);
                                        f64 v46 = At<f64>((void*)v13, 0x54);
                                        u32 v47 = At<u32>((void*)v13, 0x5C);
                                        v4f t35 = vmulq_laneq_f32(t31, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 0);
                                        v4f t36 = vfmaq_laneq_f32(t35, t32, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)), 1);
                                        f64 t37 = __builtin_bit_cast(f64, (u64)v47);
                                        u32 v48 = At<u32>((void*)v30, 0x8);
                                        At<u32>(frame, 0x30) = v48;
                                        u64 v49 = At<u64>((void*)v30, 0x0);
                                        v4f t38 = vfmaq_laneq_f32(t36, t34, vreinterpretq_f32_f64(vsetq_lane_f64(t37, vdupq_n_f64(0), 0)), 0);
                                        At<u64>(frame, 0x28) = v49;
                                        u32 v50 = At<u32>((void*)v30, 0x18);
                                        At<u32>(frame, 0x20) = v50;
                                        u64 v51 = At<u64>((void*)v30, 0x10);
                                        v4f t39 = vaddq_f32(t38, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                        At<u64>(frame, 0x18) = v51;
                                        u32 v52 = At<u32>((void*)v30, 0x28);
                                        f32 t40 = vgetq_lane_f32(t39, 2);
                                        f32 t41 = vgetq_lane_f32(t39, 1);
                                        f32 t42 = v40 + vgetq_lane_f32(t39, 0);
                                        At<u32>(frame, 0x10) = v52;
                                        u64 v53 = At<u64>((void*)v30, 0x20);
                                        At<u64>(frame, 0x8) = v53;
                                        f32 t43 = v42 + t41;
                                        f32 t44 = t40 + v33;
                                        m3 = t42;
                                        m4 = t43;
                                        m5 = t44;
                                    }
                                    tail8:;
                                    At<u32>(frame, 0x38) = v14;
                                    At<f32>(frame, 0x48) = m3;
                                    At<u8>(frame, 0x6C) = 0x1;
                                    u64 v54 = At<u64>(frame, 0x28);
                                    At<f32>(frame, 0x58) = m4;
                                    At<u64>(frame, 0x3C) = v54;
                                    u32 v55 = At<u32>(frame, 0x30);
                                    At<u32>(frame, 0x44) = v55;
                                    u64 v56 = At<u64>(frame, 0x18);
                                    At<u64>(frame, 0x4C) = v56;
                                    u32 v57 = At<u32>(frame, 0x20);
                                    At<u32>(frame, 0x54) = v57;
                                    u64 v58 = At<u64>(frame, 0x8);
                                    At<u64>(frame, 0x5C) = v58;
                                    u32 v59 = At<u32>(frame, 0x10);
                                    At<u32>(frame, 0x64) = v59;
                                    At<f32>(frame, 0x68) = m5;
                                    At<u64>(frame, 0x70) = 0x0;
                                    At<void*>(frame, 0x78) = G_7101825338;
                                    for (;;) {
                                        u32 t45 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t46 = (u32)(t45 + 0x1u);
                                        u32 t47 = t45;
                                        u32 t48 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t47, t46, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t48 != 0) {
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 v60 = self->mUnk10;
                                    u64 v61 = (u64)(s32)At<u32>((void*)v60, 0x30);
                                    if (!((u32)v61 == 0)) {
                                        u64 v62 = At<u64>((void*)v60, 0x38);
                                        u64 t49 = (u64)(v61 << 6);
                                        f32 l0 = m3;
                                        f32 l1 = m4;
                                        f32 l2 = m5;
                                        u64 l3 = y12;
                                        u64 l4 = v62;
                                        u64 l5 = t49;
                                        for (;;) {
                                            u32 v63 = At<u32>((void*)l4, 0x0);
                                            u64 m14;
                                            if (v63 == 0xA3652994u) {
                                                Pair2 p13 = Fn_FireConnection(self, a1, l4, (frame + 0x70), (frame + 0x38));
                                                u64 r13 = p13.x;
                                                u64 y13 = p13.y;
                                                m14 = y13;
                                            } else {
                                                m14 = l3;
                                            }
                                            u64 t50 = (u64)(l5 - 0x40ull);
                                            if (l5 != 0x40ull) {
                                                u64 nl3 = m14;
                                                u64 nl4 = (u64)((u64)l4 + 0x40);
                                                u64 nl5 = t50;
                                                l3 = nl3;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u64 v64 = At<u64>(frame, 0x78);
                                    u32 m25;
                                    for (;;) {
                                        u32 t51 = __atomic_load_n((u32*)((u8*)v64 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t52 = (u32)(t51 - 0x1u);
                                        u32 t53 = t51;
                                        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v64 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t54 != 0) {
                                            continue;
                                        } else {
                                            m25 = t52;
                                            break;
                                        }
                                    }
                                    if ((s32)m25 <= (s32)0x0u) {
                                        u64 v65 = At<u64>(frame, 0x78);
                                        u64 v66 = At<u64>((void*)v65, 0x0);
                                        u64 v67 = At<u64>((void*)v66, 0x8);
                                        ((void (*)(u64))v67)(v65);
                                    }
                                    u64 r15 = Fn_71003D7FB4(self, a1);
                                    m34 = r15;
                                }
                                m40 = m34;
                            }
                            m46 = m40;
                        } else {
                            m46 = (u64)(u64)self;
                        }
                        m52 = m46;
                    }
                    m153 = m52;
                    goto tail0;
                }
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49434D50u) {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        return Fn_71005072C4(self, a1);
                    }
                } else {
                    u32 v68 = (u32)self->mUnk1C;
                    u32 t55 = (u32)(v68 & 0xFFFFFFF7u);
                    u32 t56 = (u32)(v68 & 0xF8u);
                    self->mUnk1C = (u8)t55;
                    u64 v69 = self->mUnk20;
                    if (!(v69 != (u64)(u64)self)) {
                        u32 t57 = (u32)(v68 & 0xFFFFFFE7u);
                        self->mUnk1C = (u8)t57;
                    }
                    if (t56 != 0xD8u) {
                        m153 = (u64)(u64)self;
                        goto tail0;
                    } else {
                        u64 v70 = self->mUnk00;
                        u64 v71 = At<u64>((void*)v70, 0x38);
                        return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v71)(self, a1, a2, v71, a4, a5, a6, a7);
                    }
                }
            } else {
                u32 v72 = (u32)self->mUnk320;
                u32 t58 = (u32)(v72 & 0xF5u);
                u32 v73 = self->mUnk250;
                self->mUnk320 = (u8)t58;
                if ((u32)(v73 + 0x1u) != 0) {
                    u64 t59 = (u64)((u64)v73 & 0x7Full);
                    u64 t60 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t59 * (u64)(u64)(u32)0x3B8u);
                    u32 v74 = At<u32>((void*)t60, 0x8);
                    if (!(v74 != v73)) {
                        u64 t61 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t59 * (u64)(u64)(u32)0x3B8u);
                        u32 v75 = (u32)At<u16>((void*)t61, 0x62);
                        if (!(((v75 >> 4) & 1) != 0)) {
                            Pair2 p19 = Fn_FinishAudioSlot((u8*)self + 0x250);
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            u64 v76 = self->mUnk30;
                            u32 v77 = self->mUnk18;
                            f32 v78 = At<f32>((void*)v76, 0x54);
                            f32 m56;
                            f32 m57;
                            f32 m58;
                            if (!(v78 == 0.0f)) {
                                goto tail10;
                            }
                            {
                                f32 v79 = At<f32>((void*)v76, 0x58);
                                if (!(v79 == 0.0f)) {
                                    goto tail10;
                                }
                                f32 v80 = At<f32>((void*)v76, 0x5C);
                                if (!(v80 == 0.0f)) {
                                    goto tail10;
                                }
                                u64 v81 = self->mUnk20;
                                u64 v82 = At<u64>((void*)v81, 0x38);
                                u64 v83 = At<u64>((void*)v82, 0x0);
                                f32 v84 = At<f32>((void*)v82, 0xC);
                                f32 v85 = At<f32>((void*)v82, 0x1C);
                                f32 v86 = At<f32>((void*)v82, 0x2C);
                                At<u64>(frame, 0x28) = v83;
                                u32 v87 = At<u32>((void*)v82, 0x8);
                                At<u32>(frame, 0x30) = v87;
                                u64 v88 = At<u64>((void*)v82, 0x10);
                                At<u64>(frame, 0x18) = v88;
                                u32 v89 = At<u32>((void*)v82, 0x18);
                                At<u32>(frame, 0x20) = v89;
                                u64 v90 = At<u64>((void*)v82, 0x20);
                                At<u64>(frame, 0x8) = v90;
                                u32 v91 = At<u32>((void*)v82, 0x28);
                                At<u32>(frame, 0x10) = v91;
                                m56 = v84;
                                m57 = v85;
                                m58 = v86;
                                goto tail12;
                            }
                            tail10:;
                            {
                                u64 v92 = self->mUnk20;
                                u64 v93 = At<u64>((void*)v92, 0x38);
                                f32 v94 = At<f32>((void*)v93, 0x0);
                                f32 v95 = At<f32>((void*)v93, 0x4);
                                f32 v96 = At<f32>((void*)v93, 0x2C);
                                f32 v97 = At<f32>((void*)v93, 0x30);
                                f32 t62 = v97 * v94;
                                f32 v98 = At<f32>((void*)v93, 0x34);
                                f32 v99 = At<f32>((void*)v93, 0x38);
                                f32 t63 = v98 * v95;
                                f32 v100 = At<f32>((void*)v93, 0x10);
                                f32 v101 = At<f32>((void*)v93, 0x14);
                                f32 t64 = v97 * v100;
                                f32 v102 = At<f32>((void*)v93, 0x8);
                                f32 v103 = At<f32>((void*)v93, 0xC);
                                f32 v104 = At<f32>((void*)v93, 0x18);
                                f32 v105 = At<f32>((void*)v93, 0x1C);
                                v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f32 t66 = v98 * v101;
                                f32 v106 = At<f32>((void*)v93, 0x20);
                                f32 t67 = v97 * v106;
                                f32 v107 = At<f32>((void*)v93, 0x24);
                                f32 v108 = At<f32>((void*)v93, 0x28);
                                f32 t68 = v98 * v107;
                                v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), t65, 1);
                                v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                f32 t71 = v99 * v102;
                                f32 t72 = v99 * v104;
                                f32 t73 = v99 * v108;
                                v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t70, 1);
                                v4f t75 = vzip1q_f32(t69, t74);
                                v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t71, vdupq_n_f32(0), 0), 0), t69, 2);
                                v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), t74, 2);
                                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t79 = vzip2q_f32(t76, t77);
                                v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t78, 1);
                                v4f t81 = vzip1q_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t72, vdupq_n_f32(0), 0), 0), t80, 2);
                                v4f t83 = vzip1q_f32(t75, t81);
                                v4f t84 = vzip2q_f32(t75, t81);
                                v4f t85 = vzip2q_f32(t82, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                v4f t86 = vzip1q_f32(t79, t85);
                                f64 v109 = At<f64>((void*)v76, 0x54);
                                u32 v110 = At<u32>((void*)v76, 0x5C);
                                v4f t87 = vmulq_laneq_f32(t83, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)), 0);
                                v4f t88 = vfmaq_laneq_f32(t87, t84, vreinterpretq_f32_f64(vsetq_lane_f64(v109, vdupq_n_f64(0), 0)), 1);
                                f64 t89 = __builtin_bit_cast(f64, (u64)v110);
                                u32 v111 = At<u32>((void*)v93, 0x8);
                                At<u32>(frame, 0x30) = v111;
                                u64 v112 = At<u64>((void*)v93, 0x0);
                                v4f t90 = vfmaq_laneq_f32(t88, t86, vreinterpretq_f32_f64(vsetq_lane_f64(t89, vdupq_n_f64(0), 0)), 0);
                                At<u64>(frame, 0x28) = v112;
                                u32 v113 = At<u32>((void*)v93, 0x18);
                                At<u32>(frame, 0x20) = v113;
                                u64 v114 = At<u64>((void*)v93, 0x10);
                                v4f t91 = vaddq_f32(t90, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                At<u64>(frame, 0x18) = v114;
                                u32 v115 = At<u32>((void*)v93, 0x28);
                                f32 t92 = vgetq_lane_f32(t91, 2);
                                f32 t93 = vgetq_lane_f32(t91, 1);
                                f32 t94 = v103 + vgetq_lane_f32(t91, 0);
                                At<u32>(frame, 0x10) = v115;
                                u64 v116 = At<u64>((void*)v93, 0x20);
                                At<u64>(frame, 0x8) = v116;
                                f32 t95 = v105 + t93;
                                f32 t96 = t92 + v96;
                                m56 = t94;
                                m57 = t95;
                                m58 = t96;
                            }
                            tail12:;
                            At<u32>(frame, 0x38) = v77;
                            At<f32>(frame, 0x48) = m56;
                            At<u8>(frame, 0x6C) = 0x1;
                            u64 v117 = At<u64>(frame, 0x28);
                            At<f32>(frame, 0x58) = m57;
                            At<u64>(frame, 0x3C) = v117;
                            u32 v118 = At<u32>(frame, 0x30);
                            At<u32>(frame, 0x44) = v118;
                            u64 v119 = At<u64>(frame, 0x18);
                            At<u64>(frame, 0x4C) = v119;
                            u32 v120 = At<u32>(frame, 0x20);
                            At<u32>(frame, 0x54) = v120;
                            u64 v121 = At<u64>(frame, 0x8);
                            At<u64>(frame, 0x5C) = v121;
                            u32 v122 = At<u32>(frame, 0x10);
                            At<u32>(frame, 0x64) = v122;
                            At<f32>(frame, 0x68) = m58;
                            At<u64>(frame, 0x70) = 0x0;
                            At<void*>(frame, 0x78) = G_7101825338;
                            for (;;) {
                                u32 t97 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t98 = (u32)(t97 + 0x1u);
                                u32 t99 = t97;
                                u32 t100 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t99, t98, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t100 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v123 = self->mUnk10;
                            u64 v124 = (u64)(s32)At<u32>((void*)v123, 0x30);
                            if (!((u32)v124 == 0)) {
                                u64 v125 = At<u64>((void*)v123, 0x38);
                                u64 t101 = (u64)(v124 << 6);
                                f32 l6 = m56;
                                f32 l7 = m57;
                                f32 l8 = m58;
                                u64 l9 = y19;
                                u64 l10 = v125;
                                u64 l11 = t101;
                                for (;;) {
                                    u32 v126 = At<u32>((void*)l10, 0x0);
                                    u64 m67;
                                    if (v126 == 0xA3652994u) {
                                        Pair2 p20 = Fn_FireConnection(self, a1, l10, (frame + 0x70), (frame + 0x38));
                                        u64 r20 = p20.x;
                                        u64 y20 = p20.y;
                                        m67 = y20;
                                    } else {
                                        m67 = l9;
                                    }
                                    u64 t102 = (u64)(l11 - 0x40ull);
                                    if (l11 != 0x40ull) {
                                        u64 nl9 = m67;
                                        u64 nl10 = (u64)((u64)l10 + 0x40);
                                        u64 nl11 = t102;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v127 = At<u64>(frame, 0x78);
                            u32 m78;
                            for (;;) {
                                u32 t103 = __atomic_load_n((u32*)((u8*)v127 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t104 = (u32)(t103 - 0x1u);
                                u32 t105 = t103;
                                u32 t106 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v127 + 0x8), &t105, t104, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t106 != 0) {
                                    continue;
                                } else {
                                    m78 = t104;
                                    break;
                                }
                            }
                            if ((s32)m78 <= (s32)0x0u) {
                                u64 v128 = At<u64>(frame, 0x78);
                                u64 v129 = At<u64>((void*)v128, 0x0);
                                u64 v130 = At<u64>((void*)v129, 0x8);
                                ((void (*)(u64))v130)(v128);
                            }
                            Fn_71003D7FB4(self, a1);
                        }
                    }
                }
                u32 v131 = self->mUnk290;
                if (v131 != 0) {
                    u32 v132 = (u32)self->mUnk320;
                    u32 t107 = (u32)(v132 | 0x20u);
                    u64 v133 = self->mUnk20;
                    self->mUnk320 = (u8)t107;
                    u32 v134 = self->mUnk18;
                    u64 v135 = At<u64>((void*)v133, 0x38);
                    At<u32>(frame, 0x38) = v134;
                    At<u8>(frame, 0x6C) = 0x1;
                    Floats4f r23 = Fn_memcpy((frame + 0x3C), v135, 0x30);
                    At<u64>(frame, 0x70) = 0x0;
                    At<void*>(frame, 0x78) = G_7101825338;
                    for (;;) {
                        u32 t108 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t109 = (u32)(t108 + 0x1u);
                        u32 t110 = t108;
                        u32 t111 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t110, t109, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t111 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v136 = self->mUnk10;
                    u64 v137 = (u64)(s32)At<u32>((void*)v136, 0x30);
                    if (!((u32)v137 == 0)) {
                        u64 v138 = At<u64>((void*)v136, 0x38);
                        u64 t112 = (u64)(v137 << 6);
                        f32 l12 = r23.f0;
                        f32 l13 = r23.f1;
                        f32 l14 = r23.f2;
                        f32 l15 = r23.f3;
                        u64 l16 = 0x0;
                        u64 l17 = v138;
                        u64 l18 = t112;
                        for (;;) {
                            u32 v139 = At<u32>((void*)l17, 0x0);
                            u64 m107;
                            if (v139 == 0xF3CD3D8Du) {
                                Fn_FireConnection(self, a1, l17, (frame + 0x70), (frame + 0x38));
                                m107 = 0x0;
                            } else {
                                m107 = l16;
                            }
                            u64 t113 = (u64)(l18 - 0x40ull);
                            if (l18 != 0x40ull) {
                                u64 nl16 = m107;
                                u64 nl17 = (u64)((u64)l17 + 0x40);
                                u64 nl18 = t113;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v140 = At<u64>(frame, 0x78);
                    u32 m120;
                    for (;;) {
                        u32 t114 = __atomic_load_n((u32*)((u8*)v140 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t115 = (u32)(t114 - 0x1u);
                        u32 t116 = t114;
                        u32 t117 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v140 + 0x8), &t116, t115, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t117 != 0) {
                            continue;
                        } else {
                            m120 = t115;
                            break;
                        }
                    }
                    if ((s32)m120 <= (s32)0x0u) {
                        u64 v141 = At<u64>(frame, 0x78);
                        u64 v142 = At<u64>((void*)v141, 0x0);
                        u64 v143 = At<u64>((void*)v142, 0x8);
                        ((void (*)(u64))v143)(v141);
                    }
                    self->mUnk290 = 0x0;
                    self->mUnk298 = 0x0;
                    self->mUnk2C0 = 0x0;
                }
                u64 v144 = self->mUnk48;
                if (!(v144 == 0)) {
                    u64 v145 = At<u64>((void*)v144, 0x0);
                    u64 v146 = At<u64>((void*)v145, 0x8);
                    ((void (*)(u64, void*))v146)(v144, (u8*)self + 0x40);
                }
                u64 v147 = self->mUnk88;
                self->mUnk48 = 0x0;
                if (!(v147 == 0)) {
                    u64 v148 = At<u64>((void*)v147, 0x0);
                    u64 v149 = At<u64>((void*)v148, 0x8);
                    ((void (*)(u64, void*))v149)(v147, (u8*)self + 0x80);
                }
                u32 v150 = (u32)self->mUnk320;
                self->mUnk88 = 0x0;
                u64 v151 = self->mUnk330;
                At<u32>(self, 0x322) = 0x0;
                u32 t118 = (u32)(v150 & 0x3Fu);
                self->mUnk320 = (u8)t118;
                u64 m147;
                if (v151 == 0) {
                    m147 = v151;
                } else {
                    self->mUnk330 = 0x0;
                    u64 v152 = At<u64>((void*)v151, 0x0);
                    u64 v153 = At<u64>((void*)v152, 0x8);
                    u64 r28 = ((u64 (*)(u64))v153)(v151);
                    m147 = r28;
                }
                m153 = m147;
                goto tail0;
            }
        }
    }
    tail0:;
    {
        return m153;
    }
}
