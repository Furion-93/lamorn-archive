// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D5FB8[] __asm__("g_71013D5FB8");
extern u8 G_71013D5FBC[] __asm__("g_71013D5FBC");
extern u8 G_71013D5FC0[] __asm__("g_71013D5FC0");
extern u8 G_71013D5FC4[] __asm__("g_71013D5FC4");
extern u8 G_71013D5FC8[] __asm__("g_71013D5FC8");
extern u8 G_71013D5FCC[] __asm__("g_71013D5FCC");
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
u64 Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_7100296810(u64, void*) __asm__("Fn_7100296810");
void Fn_Init29666C(void*, void*, u64, u64, void*, f32) __asm__("_Z10Init29666CP9Obj29666CPhmmS1_f");
Pair2 Fn_Init296AA0(void*, u64, u64, f32) __asm__("_Z10Init296AA0P9Obj296AA0mPhf");
u64 Fn_Init296DD0(void*, void*, void*, void*, void*, void*, f32) __asm__("_Z10Init296DD0P9Obj296DD0mPhmmmf");

struct Obj29613C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0xAC];
    f32 mUnk118;  // 0x118
    u8 mPad11C[0xC];
    f32 mUnk128;  // 0x128
    u8 mPad12C[0xC];
    f32 mUnk138;  // 0x138
    u8 mPad13C[0x8];
    u32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    u8 mPad14C[0x5C];
    u8 mUnk1A8;  // 0x1A8
    u8 mPad1A9[0x3];
    f32 mUnk1AC;  // 0x1AC
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x3];
    u32 mUnk1B4;  // 0x1B4
    u8 mPad1B8[0xAC];
    f32 mUnk264;  // 0x264
    u8 mPad268[0xC];
    f32 mUnk274;  // 0x274
    u8 mPad278[0xC];
    f32 mUnk284;  // 0x284
    u8 mPad288[0x8];
    u32 mUnk290;  // 0x290
    f32 mUnk294;  // 0x294
    u8 mPad298[0x5C];
    u8 mUnk2F4;  // 0x2F4
    u8 mPad2F5[0x3];
    f32 mUnk2F8;  // 0x2F8
    u8 mUnk2FC;  // 0x2FC
};

u64 Fn_710029613C(Obj29613C* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_710029613C");

// 0x710029613C
u64 Fn_710029613C(Obj29613C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    void* m140;
    if ((u32)(v6 + 0x1u) == 0) {
        m140 = a1;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (!(v7 == 0)) {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (!(v8 != v6)) {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (!(t11 != 0x2u)) {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    if (!(r0 != 0xE7D5ED8Bu)) {
                        u64 v12 = At<u64>((void*)v7, 0x208);
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        u32 v15 = (u32)At<u16>((void*)v14, 0x14);
                        u64 t12 = (u64)((u8*)v14) + (u64)v15;
                        u64 v16 = At<u64>((void*)t12, 0x0);
                        if (!(v16 == 0)) {
                            u64 l2 = v16;
                            for (;;) {
                                u64 v17 = At<u64>((void*)l2, 0x0);
                                u64 v18 = At<u64>((void*)v17, 0x50);
                                ((void (*)(u64, u64))v18)(l2, v14);
                                u64 v19 = At<u64>((void*)l2, 0x10);
                                if (v19 != 0) {
                                    l2 = v19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v20 = (u32)At<u16>((void*)v14, 0x16);
                        u64 t13 = (u64)(v14 + (u64)v20);
                        u32 v21 = At<u32>((void*)t13, 0x4);
                        u32 v22 = At<u32>((void*)t13, 0x8);
                        u32 t14 = (u32)(v22 & 0x20u);
                        u32 t15 = (u32)(v21 | t14);
                        At<u32>((void*)t13, 0x4) = t15;
                        Fn_71000A79A0(v14);
                        u64 v23 = self->mUnk20;
                        u64 v24 = At<u64>((void*)v23, 0xF0);
                        u64 v25 = (u64)(s32)At<u32>((void*)v23, 0xE8);
                        u64 m34;
                        if ((u32)v25 == 0) {
                            u64 t16 = (u64)(v24 + (v25 << 2));
                            u64 m23;
                            if ((u8*)v24 == (u8*)t16) {
                                m23 = (u64)(u64)G_71013CE3C0;  // warm 2
                            } else {
                                u64 v26 = At<u64>((void*)v23, 0xB0);
                                u64 t17 = (u64)(v24 - v24);
                                u64 t18 = (u64)(v26 + t17);
                                m23 = t18;
                            }
                            m34 = m23;
                        } else {
                            u64 t19 = (u64)(v25 << 2);
                            u64 m27;
                            u64 l3 = v24;
                            u64 l4 = t19;
                            for (;;) {
                                u32 v27 = At<u32>((void*)l3, 0x0);
                                if (v27 == 0xAC126D56u) {
                                    u64 t20 = (u64)(v24 + (v25 << 2));
                                    if ((u8*)l3 == (u8*)t20) {
                                        m27 = (u64)(u64)G_71013CE3C0;  // warm 3
                                        break;
                                    } else {
                                        u64 v28 = At<u64>((void*)v23, 0xB0);
                                        u64 t21 = (u64)(l3 - v24);
                                        u64 t22 = (u64)(v28 + t21);
                                        m27 = t22;
                                        break;
                                    }
                                } else {
                                    u64 t23 = (u64)(l4 - 0x4ull);
                                    if (l4 != 0x4ull) {
                                        u64 nl3 = (u64)((u64)l3 + 0x4);
                                        u64 nl4 = t23;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m27 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m34 = m27;
                        }
                        u32 v29 = At<u32>((void*)m34, 0x0);
                        if ((u32)(v29 + 0x1u) == 0) {
                            Fn_Init29666C((u8*)self + 0x68, a1, v0, v14, a2, f0);  // warm 4
                            Fn_Init29666C((u8*)self + 0x1B4, a1, v0, v14, a3, f0);  // warm 4
                        } else {
                            u64 t24 = (u64)((u64)v29 & 0x1FFFFull);
                            u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                            u64 v30 = At<u64>((void*)t26, 0x0);
                            if (v30 == 0) {
                                Fn_Init29666C((u8*)self + 0x68, a1, v0, v14, a2, f0);  // warm 5
                                Fn_Init29666C((u8*)self + 0x1B4, a1, v0, v14, a3, f0);  // warm 5
                            } else {
                                u32 v31 = At<u32>((void*)v30, 0x18);
                                if (v31 != v29) {
                                    Fn_Init29666C((u8*)self + 0x68, a1, v0, v14, a2, f0);  // warm 6
                                    Fn_Init29666C((u8*)self + 0x1B4, a1, v0, v14, a3, f0);  // warm 6
                                } else {
                                    u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                                    u32 t27 = (u32)(v32 & 0x6u);
                                    if (t27 != 0x2u) {
                                        Fn_Init29666C((u8*)self + 0x68, a1, v0, v14, a2, f0);  // warm 7
                                        Fn_Init29666C((u8*)self + 0x1B4, a1, v0, v14, a3, f0);  // warm 7
                                    } else {
                                        u64 v33 = At<u64>((void*)v30, 0x0);
                                        u64 v34 = At<u64>((void*)v33, 0x10);
                                        u32 r11 = ((u32 (*)(u64))v34)(v30);
                                        if (r11 != 0xAC126D56u) {
                                            Fn_Init29666C((u8*)self + 0x68, a1, v0, v14, a2, f0);  // warm 8
                                            Fn_Init29666C((u8*)self + 0x1B4, a1, v0, v14, a3, f0);  // warm 8
                                        } else {
                                            u64 v35 = At<u64>((void*)v30, 0x0);
                                            u64 v36 = At<u64>((void*)v35, 0x10);
                                            Pair2 p14 = ((Pair2 (*)(u64))v36)(v30);
                                            u64 r14 = p14.x;
                                            u64 y14 = p14.y;
                                            if ((u32)r14 != 0xAC126D56u) {
                                                Fn_Init29666C((u8*)self + 0x68, a1, v0, v14, a2, f0);  // warm 9
                                                Fn_Init29666C((u8*)self + 0x1B4, a1, v0, v14, a3, f0);  // warm 9
                                            } else {
                                                u32 v37 = At<u32>((void*)v30, 0x138);
                                                if ((s32)v37 >= (s32)0x1u) {
                                                    u32 v38 = (u32)self->mUnk1A8;  // warm 10
                                                    f32 m43;  // warm 10
                                                    if (v38 == 0) {  // warm 10
                                                        f32 v39 = At<f32>(a2, 0x0);  // warm 10
                                                        f32 v40 = At<f32>(a2, 0x4);  // warm 10
                                                        f32 t28 = v39 * v39;  // warm 10
                                                        f32 t29 = __builtin_elementwise_fma(v40, v40, t28);  // warm 10
                                                        f32 v41 = At<f32>(a2, 0x8);  // warm 10
                                                        f32 t30 = __builtin_elementwise_fma(v41, v41, t29);  // warm 10
                                                        f32 m38;  // warm 10
                                                        if (!(t30 > 0.0f)) {  // warm 10
                                                            m38 = 0.0f;  // warm 10
                                                        } else {
                                                            v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 11
                                                            f64 v42 = At<f64>(G_71013BF2E0, 0);  // warm 11
                                                            v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);  // warm 11
                                                            v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 11
                                                            v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));  // warm 11
                                                            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));  // warm 11
                                                            v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));  // warm 11
                                                            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));  // warm 11
                                                            v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));  // warm 11
                                                            v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));  // warm 11
                                                            v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));  // warm 11
                                                            f32 t41 = t30 * vgetq_lane_f32(t40, 0);  // warm 11
                                                            m38 = t41;  // warm 11
                                                        }
                                                        m43 = m38;  // warm 12
                                                    } else {
                                                        f32 v43 = self->mUnk128;  // warm 13
                                                        f32 v44 = self->mUnk118;  // warm 13
                                                        f32 v45 = self->mUnk138;  // warm 13
                                                        f32 v46 = At<f32>(a2, 0x0);  // warm 13
                                                        f32 v47 = At<f32>(a2, 0x4);  // warm 13
                                                        f32 t42 = v43 * v47;  // warm 13
                                                        f32 v48 = At<f32>(a2, 0x8);  // warm 13
                                                        f32 t43 = __builtin_elementwise_fma(v46, v44, t42);  // warm 13
                                                        f32 t44 = __builtin_elementwise_fma(v48, v45, t43);  // warm 13
                                                        m43 = t44;  // warm 13
                                                    }
                                                    self->mUnk148 = m43;  // warm 14
                                                    self->mUnk144 = 0x41C80000;  // warm 14
                                                    Pair2 p17 = Fn_Init296AA0((u8*)self + 0x68, y14, v14, f0);  // warm 14
                                                    u64 r17 = p17.x;  // warm 14
                                                    u64 y17 = p17.y;  // warm 14
                                                    u32 v49 = (u32)self->mUnk2F4;  // warm 14
                                                    f32 m53;  // warm 14
                                                    if (v49 == 0) {  // warm 14
                                                        f32 v50 = At<f32>(a3, 0x0);  // warm 14
                                                        f32 v51 = At<f32>(a3, 0x4);  // warm 14
                                                        f32 t45 = v50 * v50;  // warm 14
                                                        f32 t46 = __builtin_elementwise_fma(v51, v51, t45);  // warm 14
                                                        f32 v52 = At<f32>(a3, 0x8);  // warm 14
                                                        f32 t47 = __builtin_elementwise_fma(v52, v52, t46);  // warm 14
                                                        f32 m48;  // warm 14
                                                        if (!(t47 > 0.0f)) {  // warm 14
                                                            m48 = 0.0f;  // warm 14
                                                        } else {
                                                            v4f t48 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 15
                                                            f64 v53 = At<f64>(G_71013BF2E0, 0);  // warm 15
                                                            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t48, 0);  // warm 15
                                                            v4f t50 = vcombine_f32(vget_low_f32(vmaxq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 15
                                                            v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));  // warm 15
                                                            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));  // warm 15
                                                            v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));  // warm 15
                                                            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));  // warm 15
                                                            v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));  // warm 15
                                                            v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));  // warm 15
                                                            v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));  // warm 15
                                                            f32 t58 = t47 * vgetq_lane_f32(t57, 0);  // warm 15
                                                            m48 = t58;  // warm 15
                                                        }
                                                        m53 = m48;  // warm 16
                                                    } else {
                                                        f32 v54 = self->mUnk274;  // warm 17
                                                        f32 v55 = self->mUnk264;  // warm 17
                                                        f32 v56 = self->mUnk284;  // warm 17
                                                        f32 v57 = At<f32>(a3, 0x0);  // warm 17
                                                        f32 v58 = At<f32>(a3, 0x4);  // warm 17
                                                        f32 t59 = v54 * v58;  // warm 17
                                                        f32 v59 = At<f32>(a3, 0x8);  // warm 17
                                                        f32 t60 = __builtin_elementwise_fma(v57, v55, t59);  // warm 17
                                                        f32 t61 = __builtin_elementwise_fma(v59, v56, t60);  // warm 17
                                                        m53 = t61;  // warm 17
                                                    }
                                                    self->mUnk294 = m53;  // warm 18
                                                    self->mUnk290 = 0x41C80000;  // warm 18
                                                    Fn_Init296AA0((u8*)self + 0x1B4, y17, v14, f0);  // warm 18
                                                } else {
                                                    Fn_Init29666C((u8*)self + 0x68, a1, v0, v14, a2, f0);
                                                    Fn_Init29666C((u8*)self + 0x1B4, a1, v0, v14, a3, f0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        Fn_71000A79A0(v14);
                    }
                }
            }
        }
        m140 = a1;
    }
    Fn_Init296DD0((u8*)self + 0x68, m140, self, G_71013D5FB8, G_71013D5FBC, G_71013D5FC8, f0);
    u64 r23 = Fn_Init296DD0((u8*)self + 0x1B4, m140, self, G_71013D5FC0, G_71013D5FC4, G_71013D5FCC, f0);
    u32 v60 = (u32)self->mUnk1B0;
    self->mUnk1B0 = 0x0;
    u64 v61 = At<u64>((void*)m140, 0x6F02B8);
    u64 m150;
    u64 m148;
    if (v61 == 0) {
        u64 r24 = Fn_710017316C(m140);  // warm 19
        u64 v62 = At<u64>((void*)m140, 0x6F02B8);  // warm 19
        m150 = v62;  // warm 19
        m148 = r24;  // warm 19
    } else {
        m150 = v61;
        m148 = r23;
    }
    u32 v63 = self->mUnk68;
    u32 m159;
    u64 m157;
    if ((u32)(v63 + 0x1u) == 0) {
        u32 v64 = (u32)self->mUnk1B0;  // warm 20
        m159 = v64;  // warm 20
        m157 = m148;  // warm 20
    } else {
        u64 t62 = (u64)((u64)v63 & 0x7FFull);
        u64 t63 = (u64)(m150 + (t62 << 3));
        u64 v65 = At<u64>((void*)t63, 0x10);
        u32 m156;
        u64 m154;
        if (v65 == 0) {
            u32 v66 = (u32)self->mUnk1B0;  // warm 21
            m156 = v66;  // warm 21
            m154 = v65;  // warm 21
        } else {
            u32 v67 = At<u32>((void*)v65, 0x0);
            u32 m153;
            u64 m151;
            if (v67 != v63) {
                u32 v68 = (u32)self->mUnk1B0;  // warm 22
                m153 = v68;  // warm 22
                m151 = v65;  // warm 22
            } else {
                u64 r25 = Fn_7100296810(v65, (u8*)v65 + 0x1D8);
                u32 t64 = (u32)((u32)r25 & 0x1u);
                self->mUnk1B0 = (u8)t64;
                m153 = t64;
                m151 = r25;
            }
            m156 = m153;
            m154 = m151;
        }
        m159 = m156;
        m157 = m154;
    }
    f32 v69 = self->mUnk1AC;
    u32 v70 = (u32)self->mUnk2FC;
    self->mUnk2FC = 0x0;
    f32 t65 = v69 + f0;
    f32 t66 = (v60 == m159) ? t65 : 0.0f;
    self->mUnk1AC = t66;
    u64 v71 = At<u64>((void*)m140, 0x6F02B8);
    u64 m163;
    u64 m161;
    if (v71 == 0) {
        u64 r26 = Fn_710017316C(m140);  // warm 23
        u64 v72 = At<u64>((void*)m140, 0x6F02B8);  // warm 23
        m163 = v72;  // warm 23
        m161 = r26;  // warm 23
    } else {
        m163 = v71;
        m161 = m157;
    }
    u32 v73 = self->mUnk1B4;
    u32 m172;
    u64 m170;
    if ((u32)(v73 + 0x1u) == 0) {
        u32 v74 = (u32)self->mUnk2FC;  // warm 24
        m172 = v74;  // warm 24
        m170 = m161;  // warm 24
    } else {
        u64 t67 = (u64)((u64)v73 & 0x7FFull);
        u64 t68 = (u64)(m163 + (t67 << 3));
        u64 v75 = At<u64>((void*)t68, 0x10);
        u32 m169;
        u64 m167;
        if (v75 == 0) {
            u32 v76 = (u32)self->mUnk2FC;  // warm 25
            m169 = v76;  // warm 25
            m167 = v75;  // warm 25
        } else {
            u32 v77 = At<u32>((void*)v75, 0x0);
            u32 m166;
            u64 m164;
            if (v77 != v73) {
                u32 v78 = (u32)self->mUnk2FC;  // warm 26
                m166 = v78;  // warm 26
                m164 = v75;  // warm 26
            } else {
                u64 r27 = Fn_7100296810(v75, (u8*)v75 + 0x1D8);
                u32 t69 = (u32)((u32)r27 & 0x1u);
                self->mUnk2FC = (u8)t69;
                m166 = t69;
                m164 = r27;
            }
            m169 = m166;
            m167 = m164;
        }
        m172 = m169;
        m170 = m167;
    }
    f32 v79 = self->mUnk2F8;
    f32 t70 = v79 + f0;
    f32 t71 = (v70 == m172) ? t70 : 0.0f;
    self->mUnk2F8 = t71;
    return m170;
}
