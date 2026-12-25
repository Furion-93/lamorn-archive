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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013BE320[] __asm__("g_71013BE320");
extern u8 G_71013BF300[] __asm__("g_71013BF300");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017DEED8[] __asm__("g_71017DEED8");
extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern u8 G_71017E05A8[] __asm__("g_71017E05A8");
extern u8 G_71017E14B8[] __asm__("g_71017E14B8");
extern u8 G_71017E1550[] __asm__("g_71017E1550");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_7101A9E470[] __asm__("g_7101A9E470");
extern u8 G_7101A9E474[] __asm__("g_7101A9E474");
u64 Fn_71000C4DC4(void*) __asm__("Fn_71000C4DC4");
u64 Fn_71000E57E0(void*, void*, void*, void*) __asm__("Fn_71000E57E0");
u64 Fn_71001B1EF0(u64, u64, void*) __asm__("Fn_71001B1EF0");
u64 Fn_710021AB40(u64, void*) __asm__("Fn_710021AB40");
void Fn_7100241B50(void*, void*, void*) __asm__("Fn_7100241B50");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_InitE01C00(void*, void*, void*, void*, void*) __asm__("_Z10InitE01C00P9ObjE01C00PhS1_S1_S1_");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj132CCC8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x230];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x6CFC];
    u64 mUnk6F68;  // 0x6F68
    u64 mUnk6F70;  // 0x6F70
};

void Init132CCC8(Obj132CCC8* self, u8* a1, u8* a2, u8* a3);

// 0x710132CCC8
void Init132CCC8(Obj132CCC8* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x1F0];
    At<u32>(frame, 0x128) = 0x0;
    f64 v0 = At<f64>(G_71013BF300, 0);
    At<u64>(frame, 0x120) = 0x0;
    v4f t0 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vget_low_f32(vmulq_f32(t1, t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t0, t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vget_low_f32(vmulq_f32(t1, t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vget_low_f32(vmulq_f32(t4, t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t0, t5)), vdup_n_f32(0));
    u64 v1 = At<u64>(G_71013BE320, 0);
    u64 v2 = At<u64>(G_71013BE320, 0x8);
    u64 t7 = (u64)((u64)(u64)self + 0x6FA4ull);
    u32 v3 = self->mUnk268;
    v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t4, t6)), vdup_n_f32(0));
    v4f t9 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), t8, 0);
    At<f32>(frame, 0x11C) = vgetq_lane_f32(t9, 2);
    At<f64>(frame, 0x114) = vgetq_lane_f64(vreinterpretq_f64_f32(t9), 0);
    At<u32>(frame, 0x18C) = 0x7F7FFFFF;
    u64 m89;
    u64 m85;
    if ((s32)v3 < (s32)0x1u) {
        m89 = 0xFFFFFFFF;
        m85 = (u64)(u64)self;
    } else {
        u64 m74;
        u64 m71;
        v4f l0 = t9;
        f32 l1 = 3.4028234663852886e+38f;
        u64 l2 = (u64)(u64)self;
        u64 l3 = 0xFFFFFFFF;
        u64 l4 = 0x0;
        u64 l5 = (u64)((u64)self + 0x270);
        for (;;) {
            u32 v4 = (u32)At<u8>((void*)l5, 0x8C);
            f32 m58;
            u64 m59;
            u64 m62;
            if (v4 == 0) {
                m58 = l1;
                m59 = l2;
                m62 = l3;
            } else {
                u32 v5 = At<u32>((void*)l5, 0x0);
                u32 v6 = At<u32>((void*)t7, 0x0);
                f32 m46;
                u64 m47;
                u64 m50;
                if (v5 != v6) {
                    m46 = l1;
                    m47 = l2;
                    m50 = l3;
                } else {
                    u32 v7 = (u32)At<u8>((void*)l5, 0x18);
                    u64 m13;
                    f32 m34;
                    u64 m35;
                    u64 m38;
                    if (!(v7 == 0)) {
                        u64 r1 = Fn_InitE01C00(a3, (u8*)l5 + 0x8, (frame + 0x120), (frame + 0x114), (frame + 0x18C));
                        m13 = r1;
                        goto tail0;
                    }
                    {
                        u32 v8 = (u32)At<u8>((void*)l5, 0x58);
                        u64 m4;
                        if (v8 == 0) {
                            m4 = l2;
                        } else {
                            u64 r0 = Fn_71000E57E0(a3, (u8*)l5 + 0x1C, (frame + 0x114), (frame + 0x18C));
                            u32 t10 = (u32)((u32)r0 - 0x1u);
                            if (!(t10 > 0x1u)) {
                                f32 v9 = At<f32>(frame, 0x18C);
                                f32 v10 = At<f32>(a3, 0x24);
                                f32 v11 = At<f32>(a3, 0x28);
                                f32 t11 = v9 * v10;
                                f32 v12 = At<f32>(a3, 0x2C);
                                f32 t12 = v9 * v11;
                                f32 t13 = v9 * v12;
                                f32 v13 = At<f32>(a3, 0x0);
                                f32 v14 = At<f32>(a3, 0x4);
                                f32 t14 = t11 + v13;
                                f32 v15 = At<f32>(a3, 0x8);
                                f32 t15 = t12 + v14;
                                f32 t16 = t13 + v15;
                                At<f32>(frame, 0x120) = t14;
                                At<f32>(frame, 0x124) = t15;
                                At<f32>(frame, 0x128) = t16;
                                m13 = r0;
                                goto tail0;
                            }
                            m4 = r0;
                        }
                        m34 = l1;
                        m35 = m4;
                        m38 = l3;
                        goto tail1;
                    }
                    tail0:;
                    {
                        f32 m25;
                        u64 m26;
                        if ((u32)m13 != 0x2u) {
                            m25 = l1;
                            m26 = l3;
                        } else {
                            u32 v16 = At<u32>((void*)l5, 0x0);
                            if (!(v16 != 0x1u)) {
                                u32 v17 = At<u32>((void*)l5, 0x4);
                                u32 t17 = (u32)(v17 - 0xAu);
                                if (t17 > 0x2u) {
                                    if (!(v17 > 0xEu)) {
                                        u32 t18 = (u32)(0x1u << (v17 & 31));
                                        if (!((u32)(t18 & 0x6004u) == 0)) {
                                            At<u32>(frame, 0x18C) = 0xBF800000;
                                        }
                                    }
                                } else {
                                    At<u32>(frame, 0x18C) = 0xC0000000;
                                }
                            }
                            f32 v18 = At<f32>(frame, 0x18C);
                            f32 t19 = (v18 < l1) ? v18 : l1;
                            u32 t20 = (u32)((v18 < l1) ? (u32)l4 : (u32)l3);
                            m25 = t19;
                            m26 = (u64)t20;
                        }
                        m34 = m25;
                        m35 = m13;
                        m38 = m26;
                    }
                    tail1:;
                    m46 = m34;
                    m47 = m35;
                    m50 = m38;
                }
                m58 = m46;
                m59 = m47;
                m62 = m50;
            }
            u64 v19 = (u64)(s32)self->mUnk268;
            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v19) {
                f32 nl1 = m58;
                u64 nl2 = m59;
                u64 nl3 = m62;
                u64 nl4 = (u64)((u64)l4 + 0x1);
                u64 nl5 = (u64)((u64)l5 + 0x90);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m74 = m62;
                m71 = m59;
                break;
            }
        }
        m89 = m74;
        m85 = m71;
    }
    u32 v20 = At<u32>((void*)t7, 0x370);
    u64 m560;
    if ((u32)m89 == v20) {
        m560 = m85;
    } else {
        At<u8>(frame, 0x34) = 0x1;
        u64 t21 = (u64)((u64)(u64)((frame + 0x0)) | 0x4ull);
        u64 r2 = Fn_memcpy(t21, (u64)(u64)G_71013C0168, 0x30);
        At<u16>(frame, 0xA8) = 0x0;
        At<u64>(frame, 0xA0) = 0x0;
        At<void*>(frame, 0x38) = G_71017DF7C8;
        At<void*>(frame, 0x40) = G_71013A57F2;
        u64 v21 = At<u64>(G_71013CB294, 0);
        u64 v22 = At<u64>(G_71013CB294, 0x8);
        u64 v23 = At<u64>(G_71013CB294, 0);
        At<void*>(frame, 0xD0) = G_71017E1550;
        At<u64>(frame, 0x88) = v21;
        At<u64>(frame, 0x90) = v22;
        u32 v24 = At<u32>(G_71013CB294, 0x10);
        At<void*>(frame, 0xB0) = G_71017E14B8;
        At<u64>(frame, 0xB8) = v23;
        u64 v25 = At<u64>(G_71013CB294, 0x8);
        u32 v26 = At<u32>(G_71013CB294, 0x10);
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        At<u32>(frame, 0xD8) = 0x0;
        At<u32>(frame, 0x108) = 0x0;
        At<u32>(frame, 0x0) = 0x1;
        At<u32>(frame, 0xC8) = v26;
        At<u32>(frame, 0xF8) = v26;
        At<void*>(frame, 0x100) = G_71017E05A8;
        At<u64>(frame, 0xC0) = v25;
        At<u64>(frame, 0xF0) = v25;
        At<u32>(frame, 0x98) = v24;
        At<u32>(frame, 0x9C) = 0xF;
        self->mUnk6F70 = 0x0;
        self->mUnk6F68 = 0x0;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x68) = 0x0;
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = 0x0;
        At<u64>(frame, 0x80) = 0x0;
        At<void*>(frame, 0xE0) = G_71017DEED8;
        At<u64>(frame, 0xE8) = v23;
        u64 m480;
        void* m486;
        if ((u32)((u32)m89 + 0x1u) == 0) {
            m480 = r2;
            m486 = G_7101A9E474;
        } else {
            u64 t22 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)m89 * (u64)(s64)(s32)0x90u);
            u64 t23 = (u64)(s32)(u32)m89;
            u64 v27 = At<u64>((void*)t22, 0x70);
            if (!(v27 == 0)) {
                At<u64>(frame, 0x50) = v27;
                u64 t24 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)t23 * (u64)(s64)(s32)0x90u);
                u64 v28 = At<u64>((void*)t24, 0x60);
                u64 v29 = At<u64>((void*)t24, 0x68);
                At<u64>(frame, 0x40) = v28;
                At<u64>(frame, 0x48) = v29;
                if (!(v29 == 0)) {
                    for (;;) {
                        u32 t25 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t26 = (u32)(t25 + 0x1u);
                        u32 t27 = t25;
                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t28 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                At<u32>(frame, 0x0) = 0x0;
            }
            u64 t29 = (u64)((u64)((u64)self + 0x270) + (u64)(s64)(s32)(u32)t23 * (u64)(s64)(s32)0x90u);
            u32 v30 = At<u32>((void*)t29, 0x4);
            u64 m468;
            if (v30 == 0xEu) {
                goto tail2;
            }
            {
                u64 m332;
                u64 m342;
                u64 m320;
                if (v30 == 0xDu) {
                    u64 m116;
                    u64 m212;
                    if ((u64)a2 == 0) {
                        m116 = r2;
                        goto tail4;
                    } else {
                        u64 v31 = At<u64>(a2, 0x190);
                        u64 v32 = (u64)(s32)At<u32>(a2, 0x188);
                        u64 t30 = (u64)(v31 + (v32 << 4));
                        u64 r3 = Fn_71001B1EF0(v31, t30, (u8*)t29 + 0x78);
                        u64 v33 = At<u64>(a2, 0x190);
                        u64 v34 = (u64)(s32)At<u32>(a2, 0x188);
                        u64 t31 = (u64)(v33 + (v34 << 4));
                        if (t31 == r3) {
                            m116 = r3;
                            goto tail4;
                        } else {
                            u64 v35 = At<u64>(a2, 0x1A0);
                            if (v35 == 0) {
                                m116 = r3;
                                goto tail4;
                            } else {
                                u64 t32 = (u64)(r3 - v33);
                                u64 t33 = (u64)((s64)t32 >> 4);
                                u64 t34 = (u64)(v35 + t33 * 0xF8ull);
                                u32 v36 = (u32)At<u8>((void*)t34, 0xC8);
                                if (v36 != 0) {
                                    m332 = r3;
                                    goto tail3;
                                } else {
                                    u64 v37 = (u64)(s32)At<u32>((void*)t34, 0x10);
                                    if ((u32)v37 == 0) {
                                        goto tail8;
                                    } else {
                                        u64 v38 = At<u64>((void*)t34, 0x18);
                                        u8* l6 = (u8*)(v38);
                                        u8* e7 = (u8*)((u64)(l6 + (v37)));
                                        for (;;) {
                                            u32 v39 = (u32)At<u8>(l6, 0x0);
                                            if (v39 != 0) {
                                                m332 = r3;
                                                goto tail3;
                                            } else {
                                                if (l6 + 0x1 != e7) {
                                                    u8* nl6 = l6 + 0x1;
                                                    l6 = nl6;
                                                    continue;
                                                } else {
                                                    goto tail8;
                                                }
                                            }
                                        }
                                    }
                                    tail8:;
                                    {
                                        u64 v40 = (u64)(s32)At<u32>((void*)t34, 0x38);
                                        if ((u32)v40 == 0) {
                                            m116 = r3;
                                            goto tail4;
                                        } else {
                                            u64 v41 = At<u64>((void*)t34, 0x40);
                                            u64 l8 = v41;
                                            u64 l9 = v40;
                                            for (;;) {
                                                u32 v42 = (u32)At<u8>((void*)l8, 0x0);
                                                if (v42 != 0) {
                                                    m332 = r3;
                                                    goto tail3;
                                                } else {
                                                    u64 t36 = (u64)(l9 - 0x1ull);
                                                    if (l9 != 0x1ull) {
                                                        u64 nl8 = (u64)((u64)l8 + 0x1);
                                                        u64 nl9 = t36;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        m116 = r3;
                                                        goto tail4;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail4:;
                    {
                        u32 v43 = At<u32>((void*)t29, 0x4);
                        u32 t37 = (u32)(v43 - 0xDu);
                        u64 m188;
                        u64 m200;
                        if (t37 > 0x1u) {
                            m188 = m116;
                            goto tail12;
                        }
                        {
                            u64 v44 = self->mUnk30;
                            u64 v45 = At<u64>(frame, 0x48);
                            u64 v46 = At<u64>((void*)v44, 0x2D8);
                            u64 m177;
                            if (v45 == 0) {
                                goto tail13;
                            } else {
                                if (v45 == v46) {
                                    u64 v47 = At<u64>((void*)v44, 0x2D0);
                                    At<u64>(frame, 0x40) = v47;
                                    u64 v48 = At<u64>((void*)v44, 0x2E0);
                                    At<u64>(frame, 0x50) = v48;
                                    m188 = m116;
                                    goto tail12;
                                } else {
                                    goto tail13;
                                }
                            }
                            tail13:;
                            {
                                u64 m169;
                                u64 m164;
                                if (v45 != 0) {
                                    u32 m126;
                                    for (;;) {
                                        u32 t38 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t39 = (u32)(t38 - 0x1u);
                                        u32 t40 = t38;
                                        u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t41 != 0) {
                                            continue;
                                        } else {
                                            m126 = (u32)(t38 == 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m153;
                                    if (m126 != 0) {
                                        u64 v49 = At<u64>(frame, 0x48);
                                        u64 m142;
                                        if (v49 == 0) {
                                            m142 = m116;
                                        } else {
                                            u64 v50 = At<u64>(G_710182C348, 0x10);
                                            u64 v51 = At<u64>(G_710182C348, 0);
                                            u64 t42 = (u64)(v49 - v51);
                                            u64 t43 = (u64)(t42 >> 17);
                                            u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                                            u64 t45 = (u64)((u8*)v50) + t44;
                                            u64 v52 = At<u64>((void*)t45, 0x0);
                                            u64 v53 = At<u64>(G_710182C348, 0x20);
                                            u64 t46 = (u64)((v52 == 0x0ull) ? v53 : v52);
                                            u64 m131;
                                            if (t46 == 0) {
                                                m131 = t46;
                                            } else {
                                                u64 v54 = At<u64>((void*)t46, 0x0);
                                                u64 v55 = At<u64>((void*)v54, 0x30);
                                                u64 r4 = ((u64 (*)(u64, u64))v55)(t46, v49);
                                                m131 = r4;
                                            }
                                            m142 = m131;
                                        }
                                        m153 = m142;
                                    } else {
                                        m153 = m116;
                                    }
                                    u64 v56 = At<u64>((void*)v44, 0x2D8);
                                    m169 = v56;
                                    m164 = m153;
                                } else {
                                    m169 = v46;
                                    m164 = m116;
                                }
                                u64 v57 = At<u64>((void*)v44, 0x2D0);
                                At<u64>(frame, 0x40) = v57;
                                At<u64>(frame, 0x48) = m169;
                                u64 v58 = At<u64>((void*)v44, 0x2E0);
                                At<u64>(frame, 0x50) = v58;
                                if (m169 == 0) {
                                    m188 = m164;
                                    goto tail12;
                                }
                                for (;;) {
                                    u32 t47 = __atomic_load_n((u32*)((u8*)m169 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t48 = (u32)(t47 + 0x1u);
                                    u32 t49 = t47;
                                    u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m169 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t50 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m177 = m164;
                            }
                            m200 = m177;
                            goto tail16;
                        }
                        tail12:;
                        {
                            m200 = m188;
                        }
                        tail16:;
                        m212 = m200;
                    }
                    m320 = m212;
                } else {
                    u64 m308;
                    if (v30 != 0x2u) {
                        goto tail17;
                    } else {
                        goto tail2;
                    }
                    tail17:;
                    {
                        u32 v59 = At<u32>((void*)t29, 0x4);
                        u32 t51 = (u32)(v59 - 0xDu);
                        u64 m284;
                        u64 m296;
                        if (t51 > 0x1u) {
                            m284 = r2;
                            goto tail19;
                        }
                        {
                            u64 v60 = self->mUnk30;
                            u64 v61 = At<u64>(frame, 0x48);
                            u64 v62 = At<u64>((void*)v60, 0x2D8);
                            u64 m273;
                            if (v61 == 0) {
                                goto tail20;
                            } else {
                                if (v61 == v62) {
                                    u64 v63 = At<u64>((void*)v60, 0x2D0);
                                    At<u64>(frame, 0x40) = v63;
                                    u64 v64 = At<u64>((void*)v60, 0x2E0);
                                    At<u64>(frame, 0x50) = v64;
                                    m284 = r2;
                                    goto tail19;
                                } else {
                                    goto tail20;
                                }
                            }
                            tail20:;
                            {
                                u64 m265;
                                u64 m260;
                                if (v61 != 0) {
                                    u32 m222;
                                    for (;;) {
                                        u32 t52 = __atomic_load_n((u32*)((u8*)v61 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t53 = (u32)(t52 - 0x1u);
                                        u32 t54 = t52;
                                        u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v61 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t55 != 0) {
                                            continue;
                                        } else {
                                            m222 = (u32)(t52 == 0x1u);
                                            break;
                                        }
                                    }
                                    u64 m249;
                                    if (m222 != 0) {
                                        u64 v65 = At<u64>(frame, 0x48);
                                        u64 m238;
                                        if (v65 == 0) {
                                            m238 = r2;
                                        } else {
                                            u64 v66 = At<u64>(G_710182C348, 0x10);
                                            u64 v67 = At<u64>(G_710182C348, 0);
                                            u64 t56 = (u64)(v65 - v67);
                                            u64 t57 = (u64)(t56 >> 17);
                                            u64 t58 = (u64)(t57 & 0x7FFFFFFFFFF8ull);
                                            u64 t59 = (u64)((u8*)v66) + t58;
                                            u64 v68 = At<u64>((void*)t59, 0x0);
                                            u64 v69 = At<u64>(G_710182C348, 0x20);
                                            u64 t60 = (u64)((v68 == 0x0ull) ? v69 : v68);
                                            u64 m227;
                                            if (t60 == 0) {
                                                m227 = t60;
                                            } else {
                                                u64 v70 = At<u64>((void*)t60, 0x0);
                                                u64 v71 = At<u64>((void*)v70, 0x30);
                                                u64 r5 = ((u64 (*)(u64, u64))v71)(t60, v65);
                                                m227 = r5;
                                            }
                                            m238 = m227;
                                        }
                                        m249 = m238;
                                    } else {
                                        m249 = r2;
                                    }
                                    u64 v72 = At<u64>((void*)v60, 0x2D8);
                                    m265 = v72;
                                    m260 = m249;
                                } else {
                                    m265 = v62;
                                    m260 = r2;
                                }
                                u64 v73 = At<u64>((void*)v60, 0x2D0);
                                At<u64>(frame, 0x40) = v73;
                                At<u64>(frame, 0x48) = m265;
                                u64 v74 = At<u64>((void*)v60, 0x2E0);
                                At<u64>(frame, 0x50) = v74;
                                if (m265 == 0) {
                                    m284 = m260;
                                    goto tail19;
                                }
                                for (;;) {
                                    u32 t61 = __atomic_load_n((u32*)((u8*)m265 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t62 = (u32)(t61 + 0x1u);
                                    u32 t63 = t61;
                                    u32 t64 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m265 + 0x8), &t63, t62, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t64 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                m273 = m260;
                            }
                            m296 = m273;
                            goto tail23;
                        }
                        tail19:;
                        {
                            m296 = m284;
                        }
                        tail23:;
                        m308 = m296;
                    }
                    m320 = m308;
                }
                m342 = m320;
                goto tail24;
                tail3:;
                {
                    u64 v75 = At<u64>((void*)t29, 0x78);
                    u64 v76 = At<u64>((void*)t29, 0x80);
                    u64 t65 = (u64)((u64)(u64)self + 0x6F68ull);
                    At<u64>((void*)t65, 0x0) = v75;
                    At<u64>((void*)t65, 0x8) = v76;
                    m342 = m332;
                }
                tail24:;
                m468 = m342;
                goto tail25;
            }
            tail2:;
            {
                u64 m360;
                u64 m456;
                if ((u64)(u64)a2 == 0) {
                    m360 = r2;
                    goto tail26;
                }
                {
                    u64 v77 = self->mUnk30;
                    u64 v78 = At<u64>(a2, 0x190);
                    u64 v79 = (u64)(s32)At<u32>(a2, 0x188);
                    u64 t66 = (u64)(v78 + (v79 << 4));
                    u64 r6 = Fn_71001B1EF0(v78, t66, (u8*)v77 + 0x64);
                    u64 v80 = At<u64>(a2, 0x190);
                    u64 v81 = (u64)(s32)At<u32>(a2, 0x188);
                    u64 t67 = (u64)(v80 + (v81 << 4));
                    if (t67 == r6) {
                        m360 = r6;
                        goto tail26;
                    }
                    u64 v82 = At<u64>(a2, 0x1A0);
                    if (v82 == 0) {
                        m360 = r6;
                        goto tail26;
                    }
                    u64 t68 = (u64)(r6 - v80);
                    u64 t69 = (u64)((s64)t68 >> 4);
                    u64 t70 = (u64)(v82 + t69 * 0xF8ull);
                    u64 r7 = Fn_710021AB40(t70, (u8*)t29 + 0x78);
                    if (r7 == 0) {
                        m360 = r7;
                        goto tail26;
                    }
                    u32 v83 = (u32)At<u8>((void*)r7, 0x0);
                    if (v83 != 0) {
                        u64 v84 = At<u64>((void*)t29, 0x78);
                        u64 v85 = At<u64>((void*)t29, 0x80);
                        u64 t71 = (u64)((u64)(u64)self + 0x6F68ull);
                        At<u64>((void*)t71, 0x0) = v84;
                        At<u64>((void*)t71, 0x8) = v85;
                        goto tail30;
                    } else {
                        m360 = r7;
                        goto tail26;
                    }
                    tail30:;
                    {
                    }
                    m456 = r7;
                    goto tail32;
                }
                tail26:;
                {
                    u32 v86 = At<u32>((void*)t29, 0x4);
                    u32 t72 = (u32)(v86 - 0xDu);
                    u64 m432;
                    u64 m444;
                    if (t72 > 0x1u) {
                        m432 = m360;
                        goto tail33;
                    }
                    {
                        u64 v87 = self->mUnk30;
                        u64 v88 = At<u64>(frame, 0x48);
                        u64 v89 = At<u64>((void*)v87, 0x2D8);
                        u64 m421;
                        if (v88 == 0) {
                            goto tail34;
                        } else {
                            if (v88 == v89) {
                                u64 v90 = At<u64>((void*)v87, 0x2D0);
                                At<u64>(frame, 0x40) = v90;
                                u64 v91 = At<u64>((void*)v87, 0x2E0);
                                At<u64>(frame, 0x50) = v91;
                                m432 = m360;
                                goto tail33;
                            } else {
                                goto tail34;
                            }
                        }
                        tail34:;
                        {
                            u64 m413;
                            u64 m408;
                            if (v88 != 0) {
                                u32 m370;
                                for (;;) {
                                    u32 t73 = __atomic_load_n((u32*)((u8*)v88 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t74 = (u32)(t73 - 0x1u);
                                    u32 t75 = t73;
                                    u32 t76 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v88 + 0x8), &t75, t74, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t76 != 0) {
                                        continue;
                                    } else {
                                        m370 = (u32)(t73 == 0x1u);
                                        break;
                                    }
                                }
                                u64 m397;
                                if (m370 != 0) {
                                    u64 v92 = At<u64>(frame, 0x48);
                                    u64 m386;
                                    if (v92 == 0) {
                                        m386 = m360;
                                    } else {
                                        u64 v93 = At<u64>(G_710182C348, 0x10);
                                        u64 v94 = At<u64>(G_710182C348, 0);
                                        u64 t77 = (u64)(v92 - v94);
                                        u64 t78 = (u64)(t77 >> 17);
                                        u64 t79 = (u64)(t78 & 0x7FFFFFFFFFF8ull);
                                        u64 t80 = (u64)((u8*)v93) + t79;
                                        u64 v95 = At<u64>((void*)t80, 0x0);
                                        u64 v96 = At<u64>(G_710182C348, 0x20);
                                        u64 t81 = (u64)((v95 == 0x0ull) ? v96 : v95);
                                        u64 m375;
                                        if (t81 == 0) {
                                            m375 = t81;
                                        } else {
                                            u64 v97 = At<u64>((void*)t81, 0x0);
                                            u64 v98 = At<u64>((void*)v97, 0x30);
                                            u64 r8 = ((u64 (*)(u64, u64))v98)(t81, v92);
                                            m375 = r8;
                                        }
                                        m386 = m375;
                                    }
                                    m397 = m386;
                                } else {
                                    m397 = m360;
                                }
                                u64 v99 = At<u64>((void*)v87, 0x2D8);
                                m413 = v99;
                                m408 = m397;
                            } else {
                                m413 = v89;
                                m408 = m360;
                            }
                            u64 v100 = At<u64>((void*)v87, 0x2D0);
                            At<u64>(frame, 0x40) = v100;
                            At<u64>(frame, 0x48) = m413;
                            u64 v101 = At<u64>((void*)v87, 0x2E0);
                            At<u64>(frame, 0x50) = v101;
                            if (m413 == 0) {
                                m432 = m408;
                                goto tail33;
                            }
                            for (;;) {
                                u32 t82 = __atomic_load_n((u32*)((u8*)m413 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t83 = (u32)(t82 + 0x1u);
                                u32 t84 = t82;
                                u32 t85 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m413 + 0x8), &t84, t83, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t85 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m421 = m408;
                        }
                        m444 = m421;
                        goto tail37;
                    }
                    tail33:;
                    {
                        m444 = m432;
                    }
                    tail37:;
                    m456 = m444;
                }
                tail32:;
                m468 = m456;
            }
            tail25:;
            m480 = m468;
            m486 = G_7101A9E470;
        }
        u64 v102 = At<u64>(a1, 0x30);
        u64 v103 = At<u64>((void*)v102, 0x90);
        if (!(v103 == 0)) {
            u64 l10 = m480;
            u64 l11 = v103;
            for (;;) {
                u64 v104 = At<u64>((void*)l11, 0x18);
                u64 v105 = At<u64>((void*)l11, 0x20);
                u64 v106 = At<u64>((void*)l11, 0x28);
                u64 t86 = (u64)(v104 + (u64)((s64)v106 >> 1));
                u64 m490;
                if ((((u32)v106 >> 0) & 1) == 0) {
                    m490 = v105;
                } else {
                    u64 v107 = At<u64>((void*)t86, 0x0);
                    u64 t87 = (u64)((u8*)v107) + v105;
                    u64 v108 = At<u64>((void*)t87, 0x0);
                    m490 = v108;
                }
                u64 v109 = At<u64>((void*)l11, 0x10);
                u64 r9 = ((u64 (*)(u64, void*, void*))m490)(t86, a1, (frame + 0x0));
                if (v109 != 0) {
                    u64 nl10 = r9;
                    u64 nl11 = v109;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v110 = At<u64>(a1, 0x10);
        u64 v111 = At<u64>((void*)v110, 0x8);
        u64 t88 = (u64)((u8*)v111) + 0x7F5D0ull;
        u64 v112 = At<u64>((void*)t88, 0x0);
        Fn_7100241B50((u8*)v112 + 0x2D8, a1, (frame + 0x0));
        u64 v113 = self->mUnk20;
        u32 v114 = self->mUnk18;
        At<u32>(frame, 0x130) = v114;
        u64 v115 = At<u64>((void*)v113, 0x38);
        u32 v116 = At<u32>((void*)m486, 0x0);
        At<u8>(frame, 0x164) = 0x1;
        Floats4f r11 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(frame + 0x134), v115, 0x30);
        At<u64>(frame, 0x168) = 0x0;
        At<void*>(frame, 0x170) = G_7101825338;
        for (;;) {
            u32 t89 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
            u32 t90 = (u32)(t89 + 0x1u);
            u32 t91 = t89;
            u32 t92 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t91, t90, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t92 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v117 = self->mUnk10;
        u64 v118 = (u64)(s32)At<u32>((void*)v117, 0x30);
        if (!((u32)v118 == 0)) {
            u64 v119 = At<u64>((void*)v117, 0x38);
            u64 t93 = (u64)(v118 << 6);
            f32 l12 = r11.f0;
            f32 l13 = r11.f1;
            f32 l14 = r11.f2;
            f32 l15 = r11.f3;
            u64 l16 = 0x0;
            u64 l17 = v119;
            u64 l18 = t93;
            for (;;) {
                u32 v120 = At<u32>((void*)l17, 0x0);
                u64 m518;
                if (v120 != v116) {
                    m518 = l16;
                } else {
                    Pair2 p12 = Fn_FireConnection(self, a1, l17, (frame + 0x168), (frame + 0x130));
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    m518 = y12;
                }
                u64 t94 = (u64)(l18 - 0x40ull);
                if (l18 != 0x40ull) {
                    u64 nl16 = m518;
                    u64 nl17 = (u64)((u64)l17 + 0x40);
                    u64 nl18 = t94;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v121 = At<u64>(frame, 0x170);
        u32 m541;
        for (;;) {
            u32 t95 = __atomic_load_n((u32*)((u8*)v121 + 0x8), __ATOMIC_ACQUIRE);
            u32 t96 = (u32)(t95 - 0x1u);
            u32 t97 = t95;
            u32 t98 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v121 + 0x8), &t97, t96, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t98 != 0) {
                continue;
            } else {
                m541 = t96;
                break;
            }
        }
        if ((s32)m541 <= (s32)0x0u) {
            u64 v122 = At<u64>(frame, 0x170);
            u64 v123 = At<u64>((void*)v122, 0x0);
            u64 v124 = At<u64>((void*)v123, 0x8);
            ((void (*)(u64))v124)(v122);
        }
        At<u32>((void*)t7, 0x370) = (u32)m89;
        u64 r14 = Fn_71000C4DC4((frame + 0x38));
        m560 = r14;
    }
}
