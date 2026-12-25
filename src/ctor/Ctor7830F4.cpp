// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFDD4[] __asm__("g_71013CFDD4");
Floats4f Fn_710010D5B0(u64, void*, void*, void*, void*, f32) __asm__("Fn_710010D5B0");
Pair2 Fn_7100783508(u64, u64) __asm__("Fn_7100783508");
Pair2 Fn_7100783688(u64, u64) __asm__("Fn_7100783688");
void Fn_7100783730(void*) __asm__("Fn_7100783730");

struct Obj7830F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x384];
    u32 mUnk3D0;  // 0x3D0
    u32 mUnk3D4;  // 0x3D4
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u8 mPad3E8[0x2C];
    f32 mUnk414;  // 0x414
};

void Fn_71007830F4(Obj7830F4* self, u8* a1, u8* a2, u32 a3) __asm__("Fn_71007830F4");

// 0x71007830F4
void Fn_71007830F4(Obj7830F4* self, u8* a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x2F0];
    alignas(8) u8 loc18[0x8];
    f32 v0 = self->mUnk414;
    At<u32>(frame, 0x30) = 0x0;
    At<u8>(frame, 0x34) = 0x0;
    At<void*>(frame, 0x250) = (frame + 0x3C);
    u64 v1 = At<u64>(a1, 0x6F0268);
    At<u32>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x240) = 0x0;
    At<u64>(frame, 0x248) = 0x0;
    u64 v2 = At<u64>((void*)v1, 0x7B0);
    Floats4f r0 = Fn_710010D5B0(v2, a1, G_71013CFDD4, a2, (frame + 0x30), v0);
    u64 v3 = (u64)(s32)At<u32>(frame, 0x30);
    if (!((u32)v3 == 0)) {
        u64 v4 = At<u64>(frame, 0x250);
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        At<void*>(frame, 0x268) = (u8*)self + 0x3D0;
        At<void*>(loc18, 0x0) = (u8*)self + 0x4C;
        u64 t1 = (u64)(v4 + (v3 << 2));
        f64 v5 = G_71013BF2E0;
        At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
        At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
        v4f l0 = t0;
        u64 l5 = v4;
        for (;;) {
            u32 v6 = At<u32>((void*)l5, 0x0);
            if (!((u32)(v6 + 0x1u) == 0)) {
                u64 t2 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                u64 v7 = At<u64>((void*)t4, 0x0);
                if (!(v7 == 0)) {
                    u32 v8 = At<u32>((void*)v7, 0x18);
                    if (!(v8 != v6)) {
                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                        u32 t5 = (u32)(v9 & 0x6u);
                        if (!(t5 != 0x2u)) {
                            u64 v10 = At<u64>((void*)v7, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            Pair2 p1 = ((Pair2 (*)(u64, f32))v11)(v7, vgetq_lane_f32(l0, 0));
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            if (!((u32)r1 != 0x70156B52u)) {
                                u64 v12 = At<u64>((void*)v7, 0x20);
                                u64 rt0 = v12 + 0x18;
                                u64 v13 = self->mUnk20;
                                u64 t6 = (u64)((v12 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : rt0);
                                void* m0;
                                if (v13 != 0) {
                                    m0 = (u8*)v13 + 0x18;
                                } else {
                                    m0 = G_71013CE3C0;
                                }
                                u32 v14 = At<u32>((void*)t6, 0x0);
                                u32 v15 = At<u32>((void*)m0, 0x0);
                                if (!(v14 == v15)) {
                                    u32 v16 = (u32)At<u8>((void*)v7, 0x644);
                                    if (!(v16 != 0)) {
                                        u64 v17 = At<u64>((void*)v7, 0x30);
                                        u32 v18 = At<u32>((void*)v17, 0xF0);
                                        if (!((s32)v18 >= (s32)(u32)a3)) {
                                            u64 v19 = At<u64>((void*)v12, 0x38);
                                            f32 v20 = At<f32>(a2, 0x0);
                                            f32 v21 = At<f32>(a2, 0x4);
                                            f32 v22 = At<f32>((void*)v19, 0x3C);
                                            f32 v23 = At<f32>((void*)v19, 0x40);
                                            f32 t7 = v23 - v21;
                                            f32 v24 = At<f32>(a2, 0x8);
                                            f32 t8 = v22 - v20;
                                            f32 v25 = At<f32>((void*)v19, 0x44);
                                            f32 t9 = v25 - v24;
                                            f32 t10 = t8 * t8;
                                            f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                                            f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                                            f32 m2;
                                            if (!(t12 > 0.0f)) {
                                                m2 = 0.0f;
                                            } else {
                                                u64 v26 = At<u64>(frame, 0x20);
                                                u64 v27 = At<u64>(frame, 0x28);
                                                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), 0);
                                                v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t15 = vcombine_f32(vrsqrte_f32(vget_low_f32(t14)), vdup_n_f32(0));
                                                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                                                v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                                                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                                                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t14), vget_low_f32(t19)), vdup_n_f32(0));
                                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                                f32 t22 = t12 * vgetq_lane_f32(t21, 0);
                                                m2 = t22;
                                            }
                                            u64 v28 = At<u64>(frame, 0x268);
                                            u32 v29 = (u32)self->mUnk44;
                                            if (v29 == 0) {
                                                u32 v30 = self->mUnk40;
                                                if (!(v30 != 0x20u)) {
                                                    Fn_7100783730((u8*)self + 0x40);
                                                }
                                            } else {
                                                u64 v31 = (u64)(s32)self->mUnk3D0;
                                                u64 v32 = (u64)(s32)self->mUnk3D4;
                                                if ((u64)(u64)((u8*)v31 + 0x1) > v32) {
                                                    u32 t23 = (u32)((u32)v32 << 1);
                                                    u32 t24 = (u32)((t23 > 0x1u) ? t23 : 0x0u + 1);
                                                    u64 t25 = (u64)(s32)t24;
                                                    u64 l6 = t25;
                                                    for (;;) {
                                                        u64 t26 = (u64)(l6 << 1);
                                                        if (l6 < (u64)(u64)((u8*)v31 + 0x1)) {
                                                            l6 = t26;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    Fn_7100783688(v28, l6);
                                                }
                                                u64 v33 = self->mUnk3D8;
                                                self->mUnk3E0 = v33;
                                            }
                                            u64 v34 = self->mUnk30;
                                            f32 v35 = self->mUnk414;
                                            u32 v36 = At<u32>(a1, 0x6F0924);
                                            f32 v37 = At<f32>((void*)v34, 0x34);
                                            u64 v38 = (u64)(s32)self->mUnk40;
                                            u32 v39 = (u32)self->mUnk44;
                                            u32 m52;
                                            if ((u32)(u64)(u64)(u8*)v38 + 0x1 < 0x21u) {
                                                m52 = v39;
                                            } else {
                                                u32 m45;
                                                if (v39 == 0) {
                                                    u64 v40 = At<u64>(frame, 0x268);
                                                    self->mUnk44 = 0x1;
                                                    Pair2 p4 = Fn_7100783688(v40, (u64)(u64)(u8*)v38 + 0x1);
                                                    u64 y4 = p4.y;
                                                    u64 v41 = (u64)(s32)self->mUnk48;
                                                    if (!((u32)v41 == 0)) {
                                                        u64 t27 = (u64)(v41 << 5);
                                                        u64 t28 = (u64)(t27 - (v41 << 2));
                                                        u64 v42 = At<u64>(loc18, 0x0);
                                                        u64 l7 = t28;
                                                        u64 l8 = v42;
                                                        for (;;) {
                                                            u64 v43 = At<u64>(frame, 0x268);
                                                            At<u64>(frame, 0x8) = l7;
                                                            At<u64>(frame, 0x10) = l8;
                                                            Pair2 p5 = Fn_7100783508(v43, l8);
                                                            u64 y5 = p5.y;
                                                            u64 v44 = At<u64>(frame, 0x8);
                                                            u64 v45 = At<u64>(frame, 0x10);
                                                            u64 t29 = (u64)(v44 - 0x1Cull);
                                                            if (v44 != 0x1Cull) {
                                                                u64 nl7 = t29;
                                                                u64 nl8 = (u64)(u64)(u8*)v45 + 0x1C;
                                                                l7 = nl7;
                                                                l8 = nl8;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    u64 v46 = self->mUnk3D8;
                                                    self->mUnk3E0 = v46;
                                                    u32 v47 = (u32)self->mUnk44;
                                                    m45 = v47;
                                                } else {
                                                    m45 = v39;
                                                }
                                                m52 = m45;
                                            }
                                            f32 t30 = m2 / v35;
                                            f32 t31 = __builtin_elementwise_fma(v37, t30, 0.0f);
                                            if (m52 == 0) {
                                                u64 v48 = (u64)(s32)self->mUnk48;
                                                u64 v49 = At<u64>(loc18, 0x0);
                                                u64 t32 = (u64)(v49 + (u64)(s64)(s32)(u32)v48 * (u64)(s64)(s32)0x1Cu);
                                                u32 v50 = At<u32>((void*)l5, 0x0);
                                                At<u32>((void*)t32, 0x0) = v50;
                                                u64 v51 = At<u64>(a2, 0x0);
                                                u32 v52 = At<u32>(a2, 0x8);
                                                At<u32>((void*)t32, 0x14) = (u32)a3;
                                                At<u32>((void*)t32, 0x18) = v36;
                                                At<f32>((void*)t32, 0x10) = t31;
                                                At<u32>((void*)t32, 0xC) = v52;
                                                At<u64>((void*)t32, 0x4) = v51;
                                                u32 v53 = self->mUnk48;
                                                u32 t33 = (u32)(v53 + 0x1u);
                                                self->mUnk48 = t33;
                                            } else {
                                                u32 v54 = self->mUnk3D0;
                                                u32 v55 = self->mUnk3D4;
                                                u32 m59;
                                                if ((s32)v54 >= (s32)v55) {
                                                    u64 v56 = At<u64>(frame, 0x268);
                                                    u32 t34 = (u32)(v55 << 1);
                                                    u32 t35 = (u32)((v55 == 0x0u) ? 0x4u : t34);
                                                    u64 t36 = (u64)(s32)t35;
                                                    Pair2 p6 = Fn_7100783688(v56, t36);
                                                    u64 y6 = p6.y;
                                                    u64 v57 = At<u64>(frame, 0x268);
                                                    u32 v58 = At<u32>((void*)v57, 0x0);
                                                    m59 = v58;
                                                } else {
                                                    m59 = v54;
                                                }
                                                u64 v59 = self->mUnk3D8;
                                                u32 t37 = (u32)(m59 + 0x1u);
                                                self->mUnk3D0 = t37;
                                                u64 t38 = (u64)(v59 + (u64)(s64)(s32)m59 * (u64)(s64)(s32)0x1Cu);
                                                u32 v60 = At<u32>((void*)l5, 0x0);
                                                At<u32>((void*)t38, 0x0) = v60;
                                                u64 v61 = At<u64>(a2, 0x0);
                                                u32 v62 = At<u32>(a2, 0x8);
                                                At<f32>((void*)t38, 0x10) = t31;
                                                At<u32>((void*)t38, 0x14) = (u32)a3;
                                                At<u32>((void*)t38, 0x18) = v36;
                                                At<u32>((void*)t38, 0xC) = v62;
                                                At<u64>((void*)t38, 0x4) = v61;
                                                u64 v63 = self->mUnk3D8;
                                                self->mUnk3E0 = v63;
                                            }
                                            u32 v64 = self->mUnk40;
                                            u32 t39 = (u32)(v64 + 0x1u);
                                            self->mUnk40 = t39;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((u64)(u64)((u8*)l5 + 0x4) != t1) {
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v65 = At<u64>(frame, 0x248);
    if (v65 != 0) {
        HeapFree((void*)v65);
    }
}
