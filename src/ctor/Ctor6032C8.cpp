// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874");
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
Floats4f Fn_71006039E4(u64, f32) __asm__("Fn_71006039E4");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj6032C8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
};

u64 Fn_71006032C8(Obj6032C8* self, u8* a1) __asm__("Fn_71006032C8");

// 0x71006032C8
u64 Fn_71006032C8(Obj6032C8* self, u8* a1) {
    alignas(16) u8 frame[0x150];
    u32 v0 = self->mUnk38;
    u64 m227;
    if ((u32)(v0 + 0x1u) == 0) {
        m227 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m220;
        if (v1 == 0) {
            m220 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m213;
            if (v2 != v0) {
                m213 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m206;
                if (t3 != 0x2u) {
                    m206 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m199;
                    if (v4 == 0) {
                        m199 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 m11;
                        if ((u32)v6 == 0) {
                            u64 t4 = (u64)(v5 + (v6 << 2));
                            u64 m0;
                            if (v5 == t4) {
                                m0 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v7 = At<u64>((void*)v4, 0xB0);
                                u64 t5 = (u64)(v5 - v5);
                                u64 t6 = (u64)(v7 + t5);
                                m0 = t6;
                            }
                            m11 = m0;
                        } else {
                            u64 t7 = (u64)(v6 << 2);
                            u64 m4;
                            u64 l0 = v5;
                            u64 l1 = t7;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l0, 0x0);
                                if (v8 == 0xF0240D23u) {
                                    u64 t8 = (u64)(v5 + (v6 << 2));
                                    if ((u8*)l0 == (u8*)t8) {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)v4, 0xB0);
                                        u64 t9 = (u64)(l0 - v5);
                                        u64 t10 = (u64)(v9 + t9);
                                        m4 = t10;
                                        break;
                                    }
                                } else {
                                    u64 t11 = (u64)(l1 - 0x4ull);
                                    if (l1 != 0x4ull) {
                                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                        u64 nl1 = t11;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m11 = m4;
                        }
                        u32 v10 = At<u32>((void*)m11, 0x0);
                        u64 m192;
                        if ((u32)(v10 + 0x1u) == 0) {
                            m192 = (u64)(u64)self;
                        } else {
                            u64 t12 = (u64)((u64)v10 & 0x1FFFFull);
                            u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                            u64 v11 = At<u64>((void*)t14, 0x0);
                            u64 m185;
                            if (v11 == 0) {
                                m185 = (u64)(u64)self;
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                u64 m178;
                                if (v12 != v10) {
                                    m178 = (u64)(u64)self;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                                    u32 t15 = (u32)(v13 & 0x6u);
                                    u64 m171;
                                    if (t15 != 0x2u) {
                                        m171 = (u64)(u64)self;
                                    } else {
                                        u64 v14 = self->mUnk20;
                                        u64 v15 = At<u64>((void*)v14, 0xF0);
                                        u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                                        u64 m26;
                                        if ((u32)v16 == 0) {
                                            u64 t16 = (u64)(v15 + (v16 << 2));
                                            u64 m15;
                                            if (v15 == t16) {
                                                m15 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v17 = At<u64>((void*)v14, 0xB0);
                                                u64 t17 = (u64)(v15 - v15);
                                                u64 t18 = (u64)(v17 + t17);
                                                m15 = t18;
                                            }
                                            m26 = m15;
                                        } else {
                                            u64 t19 = (u64)(v16 << 2);
                                            u64 m19;
                                            u64 l2 = v15;
                                            u64 l3 = t19;
                                            for (;;) {
                                                u32 v18 = At<u32>((void*)l2, 0x0);
                                                if (v18 == 0x21C57D2Bu) {
                                                    u64 t20 = (u64)(v15 + (v16 << 2));
                                                    if ((u8*)l2 == (u8*)t20) {
                                                        m19 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    } else {
                                                        u64 v19 = At<u64>((void*)v14, 0xB0);
                                                        u64 t21 = (u64)(l2 - v15);
                                                        u64 t22 = (u64)(v19 + t21);
                                                        m19 = t22;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t23 = (u64)(l3 - 0x4ull);
                                                    if (l3 != 0x4ull) {
                                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                        u64 nl3 = t23;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        m19 = (u64)(u64)G_71013CE3C0;
                                                        break;
                                                    }
                                                }
                                            }
                                            m26 = m19;
                                        }
                                        u32 v20 = At<u32>((void*)m26, 0x0);
                                        u64 m163;
                                        if ((u32)(v20 + 0x1u) == 0) {
                                            m163 = (u64)(u64)self;
                                        } else {
                                            u64 t24 = (u64)((u64)v20 & 0x1FFFFull);
                                            u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                            u64 v21 = At<u64>((void*)t26, 0x0);
                                            u64 m154;
                                            if (v21 == 0) {
                                                m154 = (u64)(u64)self;
                                            } else {
                                                u32 v22 = At<u32>((void*)v21, 0x18);
                                                u64 m145;
                                                if (v22 != v20) {
                                                    m145 = (u64)(u64)self;
                                                } else {
                                                    u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                                    u32 t27 = (u32)(v23 & 0x6u);
                                                    u64 m136;
                                                    if (t27 != 0x2u) {
                                                        m136 = (u64)(u64)self;
                                                    } else {
                                                        u64 v24 = At<u64>((void*)v21, 0x0);
                                                        u64 v25 = At<u64>((void*)v24, 0x10);
                                                        u64 r0 = ((u64 (*)(u64))v25)(v21);
                                                        u64 m127;
                                                        if ((u32)r0 != 0x21C57D2Bu) {
                                                            m127 = r0;
                                                        } else {
                                                            u64 t28 = (u64)(a1) + 0x6F02B8ull;
                                                            u64 v26 = At<u64>((void*)t28, 0x0);
                                                            u64 m118;
                                                            if (v26 == 0) {
                                                                m118 = r0;
                                                            } else {
                                                                u32 v27 = At<u32>((void*)v21, 0x140);
                                                                u64 m109;
                                                                if ((u32)(v27 + 0x1u) == 0) {
                                                                    m109 = r0;
                                                                } else {
                                                                    u64 t29 = (u64)((u64)v27 & 0x7FFull);
                                                                    u64 t30 = (u64)(v26 + (t29 << 3));
                                                                    u64 v28 = At<u64>((void*)t30, 0x10);
                                                                    u64 m101;
                                                                    if (v28 == 0) {
                                                                        m101 = r0;
                                                                    } else {
                                                                        u32 v29 = At<u32>((void*)v28, 0x0);
                                                                        u64 m93;
                                                                        if (v29 != v27) {
                                                                            m93 = r0;
                                                                        } else {
                                                                            u64 v30 = self->mUnk20;
                                                                            u64 v31 = At<u64>((void*)v30, 0xF0);
                                                                            u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
                                                                            u64 m41;
                                                                            if ((u32)v32 == 0) {
                                                                                u64 t31 = (u64)(v31 + (v32 << 2));
                                                                                u64 m30;
                                                                                if (v31 == t31) {
                                                                                    m30 = (u64)(u64)G_71013CE3C0;
                                                                                } else {
                                                                                    u64 v33 = At<u64>((void*)v30, 0xB0);
                                                                                    u64 t32 = (u64)(v31 - v31);
                                                                                    u64 t33 = (u64)(v33 + t32);
                                                                                    m30 = t33;
                                                                                }
                                                                                m41 = m30;
                                                                            } else {
                                                                                u64 t34 = (u64)(v32 << 2);
                                                                                u64 m34;
                                                                                u64 l4 = v31;
                                                                                u64 l5 = t34;
                                                                                for (;;) {
                                                                                    u32 v34 = At<u32>((void*)l4, 0x0);
                                                                                    if (v34 == 0xBCA078F7u) {
                                                                                        u64 t35 = (u64)(v31 + (v32 << 2));
                                                                                        if ((u8*)l4 == (u8*)t35) {
                                                                                            m34 = (u64)(u64)G_71013CE3C0;
                                                                                            break;
                                                                                        } else {
                                                                                            u64 v35 = At<u64>((void*)v30, 0xB0);
                                                                                            u64 t36 = (u64)(l4 - v31);
                                                                                            u64 t37 = (u64)(v35 + t36);
                                                                                            m34 = t37;
                                                                                            break;
                                                                                        }
                                                                                    } else {
                                                                                        u64 t38 = (u64)(l5 - 0x4ull);
                                                                                        if (l5 != 0x4ull) {
                                                                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                                                                            u64 nl5 = t38;
                                                                                            l4 = nl4;
                                                                                            l5 = nl5;
                                                                                            continue;
                                                                                        } else {
                                                                                            m34 = (u64)(u64)G_71013CE3C0;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                m41 = m34;
                                                                            }
                                                                            u32 v36 = At<u32>((void*)m41, 0x0);
                                                                            if (!((u32)(v36 + 0x1u) == 0)) {
                                                                                u64 t39 = (u64)((u64)v36 & 0x1FFFFull);
                                                                                u64 t41 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t39];
                                                                                u64 v37 = At<u64>((void*)t41, 0x0);
                                                                                if (!(v37 == 0)) {
                                                                                    u32 v38 = At<u32>((void*)v37, 0x18);
                                                                                    if (!(v38 != v36)) {
                                                                                        u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
                                                                                        u32 t42 = (u32)(v39 & 0x6u);
                                                                                        if (!(t42 != 0x2u)) {
                                                                                            u64 v40 = At<u64>((void*)v37, 0x0);
                                                                                            u64 v41 = At<u64>((void*)v40, 0x10);
                                                                                            u64 r1 = ((u64 (*)(u64))v41)(v37);
                                                                                            if (!((u32)r1 != 0xBCA078F7u)) {
                                                                                                u64 v42 = At<u64>((void*)v37, 0x2E8);
                                                                                                u64 v43 = At<u64>((void*)v42, 0x0);
                                                                                                u64 v44 = At<u64>((void*)v43, 0x8);
                                                                                                u32 v45 = (u32)At<u16>((void*)v44, 0x16);
                                                                                                u64 t43 = (u64)(v44 + (u64)v45);
                                                                                                u32 v46 = (u32)At<u16>((void*)t43, 0x2A);
                                                                                                if (!((v44 != 0x0ull) ? v46 == 0x0u : 1)) {
                                                                                                    u64 t44 = (u64)(t43 + (u64)(s16)v46);
                                                                                                    f32 v47 = At<f32>((void*)t44, 0x10);
                                                                                                    f32 v48 = At<f32>((void*)t44, 0x14);
                                                                                                    f32 t45 = v47 * v47;
                                                                                                    f32 t46 = __builtin_elementwise_fma(v48, v48, t45);
                                                                                                    f32 v49 = At<f32>((void*)t44, 0x18);
                                                                                                    f32 t47 = __builtin_elementwise_fma(v49, v49, t46);
                                                                                                    f32 m45;
                                                                                                    if (!(t47 > 0.0f)) {
                                                                                                        m45 = 0.0f;
                                                                                                    } else {
                                                                                                        v4f t48 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                                                                        f64 v50 = G_71013BF2E0;
                                                                                                        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), t48, 0);
                                                                                                        v4f t50 = vcombine_f32(vget_low_f32(vmaxq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                                        v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                                                                                                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                                                                                                        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                                                                                                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                                                                                                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                                                                                                        v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                                                                                                        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                                                                                        f32 t58 = t47 * vgetq_lane_f32(t57, 0);
                                                                                                        m45 = t58;
                                                                                                    }
                                                                                                    f32 v51 = self->mUnk4C;
                                                                                                    f32 v52 = self->mUnk50;
                                                                                                    f32 t59 = __builtin_elementwise_fma(m45, v52, v51);
                                                                                                    f32 v53 = self->mUnk44;
                                                                                                    f32 v54 = self->mUnk48;
                                                                                                    self->mUnk4C = t59;
                                                                                                    f32 v55 = self->mUnk3C;
                                                                                                    f32 v56 = self->mUnk40;
                                                                                                    f32 v57 = At<f32>((void*)t44, 0x8);
                                                                                                    f32 v58 = At<f32>((void*)t44, 0xC);
                                                                                                    f32 t60 = v53 * v57;
                                                                                                    f32 v59 = At<f32>((void*)t44, 0x0);
                                                                                                    f32 v60 = At<f32>((void*)t44, 0x4);
                                                                                                    f32 t61 = __builtin_elementwise_fma(v56, v60, t60);
                                                                                                    f32 t62 = v56 * v59;
                                                                                                    f32 t63 = __builtin_elementwise_fma(v55, v60, t62);
                                                                                                    f32 t64 = v53 * v59;
                                                                                                    f32 t65 = __builtin_elementwise_fma(v55, v57, t64);
                                                                                                    f32 t66 = __builtin_elementwise_fma(v54, v58, t61);
                                                                                                    f32 t67 = __builtin_elementwise_fma(v53, v58, t63);
                                                                                                    f32 t68 = __builtin_elementwise_fma(v54, v60, t65);
                                                                                                    f32 t69 = __builtin_elementwise_fma(v55, v59, -(t66));
                                                                                                    f32 t70 = v54 * v59;
                                                                                                    f32 t71 = __builtin_elementwise_fma(v55, v58, t70);
                                                                                                    f32 t72 = __builtin_elementwise_fma(-(v57), v54, t67);
                                                                                                    f32 t73 = __builtin_elementwise_fma(v56, v57, t71);
                                                                                                    f32 t74 = __builtin_elementwise_fma(-(v58), v56, t68);
                                                                                                    f32 t75 = __builtin_elementwise_fma(-(v60), v53, t73);
                                                                                                    self->mUnk3C = t69;
                                                                                                    self->mUnk40 = t72;
                                                                                                    self->mUnk44 = t74;
                                                                                                    self->mUnk48 = t75;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            u64 v61 = At<u64>((void*)v11, 0x30);
                                                                            f32 v62 = At<f32>((void*)v11, 0x168);
                                                                            f32 v63 = self->mUnk4C;
                                                                            u32 v64 = (u32)At<u8>((void*)v61, 0x40);
                                                                            f32 m86;
                                                                            if (v64 != 0) {
                                                                                f32 m85;
                                                                                if (!(v63 > v62)) {
                                                                                    m85 = v63;
                                                                                } else {
                                                                                    f32 t76 = v63 - v62;
                                                                                    self->mUnk4C = t76;
                                                                                    m85 = t76;
                                                                                }
                                                                                m86 = m85;
                                                                            } else {
                                                                                f32 t77 = 0.0f - v63;
                                                                                f32 t78 = (t77 >= 0.0f) ? 0.0f : v63;
                                                                                f32 t79 = t78 - v62;
                                                                                f32 t80 = (t79 >= 0.0f) ? v62 : t78;
                                                                                self->mUnk4C = t80;
                                                                                m86 = t80;
                                                                            }
                                                                            At<u32>(frame, 0xD8) = 0x0;
                                                                            u64 v65 = At<u64>(G_71013BFD50, 0);
                                                                            u32 v66 = At<u32>(G_71013BFD50, 0x8);
                                                                            At<u64>(frame, 0xD0) = 0x0;
                                                                            At<u64>(frame, 0xC0) = v65;
                                                                            At<u32>(frame, 0xC8) = v66;
                                                                            Fn_710032A650((u8*)v11 + 0xC0, (frame + 0xD0), (frame + 0xC0), m86);
                                                                            f32 v67 = At<f32>(frame, 0xC8);
                                                                            f32 v68 = At<f32>(frame, 0xC0);
                                                                            f32 v69 = At<f32>(frame, 0xC4);
                                                                            f32 t81 = __builtin_elementwise_fma(v69, 0.0f, -(v67));
                                                                            f32 t82 = v68 * -0.0f;
                                                                            f32 t83 = __builtin_elementwise_fma(v67, 0.0f, t82);
                                                                            f32 t84 = v69 * -0.0f;
                                                                            f32 t85 = v68 + t84;
                                                                            At<u64>(frame, 0x70) = (u64)__builtin_bit_cast(u32, v68);
                                                                            At<u64>(frame, 0x78) = 0x0;
                                                                            At<u64>(frame, 0x80) = (u64)__builtin_bit_cast(u32, v67);
                                                                            At<u64>(frame, 0x88) = 0x0;
                                                                            v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t87 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 1);
                                                                            v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                                                                            v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), t86, 1);
                                                                            v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t85, vdupq_n_f32(0), 0), 0), t90, 2);
                                                                            v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t89), vget_low_f32(t89)), vdup_n_f32(0));
                                                                            f32 t93 = -(v69);
                                                                            v4f t94 = vcombine_f32(vget_low_f32(vaddq_f32(t92, t88)), vdup_n_f32(0));
                                                                            v4f t95 = vcombine_f32(vpadd_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                                                                            v4f t96 = vcombine_f32(vrsqrte_f32(vget_low_f32(t95)), vdup_n_f32(0));
                                                                            v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                                                                            v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
                                                                            v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
                                                                            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                                                                            v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t95), vget_low_f32(t100)), vdup_n_f32(0));
                                                                            f32 t102 = -(v67);
                                                                            v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                                                                            v4f t104 = vmulxq_laneq_f32(t91, t103, 0);
                                                                            f32 t105 = t102 * vgetq_lane_f32(t104, 0);
                                                                            f32 t106 = vgetq_lane_f32(t104, 2);
                                                                            f32 t107 = t93 * vgetq_lane_f32(t104, 2);
                                                                            f32 t108 = vgetq_lane_f32(t104, 1);
                                                                            f32 t109 = __builtin_elementwise_fma(v67, vgetq_lane_f32(t104, 1), t107);
                                                                            f32 t110 = __builtin_elementwise_fma(v68, vgetq_lane_f32(t104, 2), t105);
                                                                            At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, v69);
                                                                            At<u64>(frame, 0x58) = 0x0;
                                                                            At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, t109);
                                                                            At<u64>(frame, 0x68) = 0x0;
                                                                            At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t110);
                                                                            At<u64>(frame, 0x48) = 0x0;
                                                                            f32 t111 = -(v68);
                                                                            f32 t112 = t111 * vgetq_lane_f32(t104, 1);
                                                                            f32 t113 = __builtin_elementwise_fma(v69, vgetq_lane_f32(t104, 0), t112);
                                                                            f32 t114 = -(vgetq_lane_f32(t104, 0));
                                                                            At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t114);
                                                                            At<u64>(frame, 0x28) = 0x0;
                                                                            At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t113);
                                                                            At<u64>(frame, 0x38) = 0x0;
                                                                            f32 t115 = -(t108);
                                                                            f32 t116 = -(t106);
                                                                            At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t116);
                                                                            At<u64>(frame, 0x8) = 0x0;
                                                                            At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t115);
                                                                            At<u64>(frame, 0x18) = 0x0;
                                                                            f32 v70 = self->mUnk4C;
                                                                            Floats4f r3 = Fn_71006039E4(v11, v70);
                                                                            f32 t117 = r3.f0 * r3.f3;
                                                                            f32 t118 = __builtin_elementwise_fma(r3.f1, r3.f2, t117);
                                                                            f32 t119 = t118 + t118;
                                                                            f32 t120 = r3.f3 * r3.f3;
                                                                            f32 t121 = __builtin_elementwise_fma(r3.f1, r3.f1, t120);
                                                                            f32 t122 = __builtin_elementwise_fma(t121, -2.0f, 1.0f);
                                                                            f32 r4 = Fn_atan2f(t119, t122);
                                                                            f32 t123 = r4 * 0.5f;
                                                                            f32 r5 = Fn_cosf(t123);
                                                                            f32 r6 = Fn_sinf(t123);
                                                                            f32 v71 = self->mUnk3C;
                                                                            f32 v72 = self->mUnk40;
                                                                            f32 t124 = r6 * 0.0f;
                                                                            f32 v73 = self->mUnk44;
                                                                            f32 v74 = self->mUnk48;
                                                                            u64 v75 = self->mUnk20;
                                                                            u64 v76 = At<u64>(frame, 0x80);
                                                                            u64 v77 = At<u64>(frame, 0x88);
                                                                            u64 v78 = At<u64>((void*)v75, 0x38);
                                                                            f32 t125 = t124 * v71;
                                                                            f32 t126 = __builtin_elementwise_fma(r5, v73, t125);
                                                                            f32 t127 = r6 * v71;
                                                                            f32 t128 = __builtin_elementwise_fma(r5, v74, t127);
                                                                            f32 t129 = __builtin_elementwise_fma(r5, v72, t125);
                                                                            f32 t130 = t124 * v73;
                                                                            f32 t131 = __builtin_elementwise_fma(t124, v72, t130);
                                                                            f32 v79 = At<f32>((void*)v78, 0x30);
                                                                            f32 t132 = __builtin_elementwise_fma(r6, v72, t126);
                                                                            f32 t133 = __builtin_elementwise_fma(t124, v73, t128);
                                                                            f32 v80 = At<f32>((void*)v78, 0x38);
                                                                            v4f t134 = vsetq_lane_f32(v80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
                                                                            f32 t135 = __builtin_elementwise_fma(-(v72), t124, t133);
                                                                            f32 t136 = __builtin_elementwise_fma(-(v74), t124, t132);
                                                                            f32 t137 = __builtin_elementwise_fma(t124, v74, t129);
                                                                            u64 v81 = At<u64>(frame, 0x60);
                                                                            u64 v82 = At<u64>(frame, 0x68);
                                                                            u64 v83 = At<u64>(frame, 0x70);
                                                                            u64 v84 = At<u64>(frame, 0x78);
                                                                            u64 v85 = At<u64>(frame, 0x20);
                                                                            u64 v86 = At<u64>(frame, 0x28);
                                                                            f32 t138 = __builtin_elementwise_fma(-(v73), r6, t137);
                                                                            f32 t139 = __builtin_elementwise_fma(r6, v74, t131);
                                                                            u64 v87 = At<u64>(frame, 0x10);
                                                                            u64 v88 = At<u64>(frame, 0x18);
                                                                            f32 t140 = __builtin_elementwise_fma(r5, v71, -(t139));
                                                                            f32 v89 = At<f32>((void*)v78, 0x34);
                                                                            v4f t141 = vsetq_lane_f32(v89, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
                                                                            u64 v90 = At<u64>(frame, 0x0);
                                                                            u64 v91 = At<u64>(frame, 0x8);
                                                                            v4f t142 = vmulq_laneq_f32(vsetq_lane_f32(v79, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 0);
                                                                            v4f t143 = vfmaq_laneq_f32(t142, t141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), 0);
                                                                            u64 v92 = At<u64>(frame, 0x40);
                                                                            u64 v93 = At<u64>(frame, 0x48);
                                                                            v4f t144 = vmulq_laneq_f32(vsetq_lane_f32(v79, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 0);
                                                                            v4f t145 = vmulq_laneq_f32(vsetq_lane_f32(v79, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v90), vcreate_u64(v91))), 0);
                                                                            f32 t146 = t136 + t136;
                                                                            f32 t147 = t136 * t146;
                                                                            v4f t148 = vfmaq_laneq_f32(t143, t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 0);
                                                                            u64 v94 = At<u64>(frame, 0x50);
                                                                            u64 v95 = At<u64>(frame, 0x58);
                                                                            v4f t149 = vfmaq_laneq_f32(t144, t141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v92), vcreate_u64(v93))), 0);
                                                                            u64 v96 = At<u64>(frame, 0x30);
                                                                            u64 v97 = At<u64>(frame, 0x38);
                                                                            f32 t150 = 1.0f - t147;
                                                                            v4f t151 = vfmaq_laneq_f32(t149, t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v94), vcreate_u64(v95))), 0);
                                                                            v4f t152 = vfmaq_laneq_f32(t145, t141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v96), vcreate_u64(v97))), 0);
                                                                            f32 t153 = t135 + t135;
                                                                            f32 t154 = t138 + t138;
                                                                            v4f t155 = vfmaq_laneq_f32(t152, t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77))), 0);
                                                                            f32 t156 = t140 * t146;
                                                                            v4f t157 = vaddq_f32(t148, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            f32 t158 = t140 * t153;
                                                                            f32 t159 = t136 * t154;
                                                                            f32 t160 = t138 * t154;
                                                                            f32 t161 = t135 * t153;
                                                                            f32 t162 = t154 * t135;
                                                                            f32 t163 = t140 * t154;
                                                                            f32 t164 = t146 * t135;
                                                                            f32 t165 = t159 + t158;
                                                                            f32 t166 = 1.0f - t160;
                                                                            f32 t167 = t150 - t161;
                                                                            f32 t168 = t166 - t161;
                                                                            v4f t169 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t170 = vaddq_f32(t151, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t171 = vaddq_f32(t155, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t172 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t167, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            f32 t173 = t162 - t156;
                                                                            v4f t174 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t168, vdupq_n_f32(0), 0), 0), t169, 1);
                                                                            f32 t175 = t159 - t158;
                                                                            v4f t176 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t173, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t177 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t175, vdupq_n_f32(0), 0), 0), t172, 1);
                                                                            f32 t178 = t163 + t164;
                                                                            f32 t179 = t164 - t163;
                                                                            v4f t180 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 0), t174, 2);
                                                                            f32 t181 = t162 + t156;
                                                                            v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 0), t176, 1);
                                                                            v4f t183 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), t177, 2);
                                                                            f32 t184 = t166 - t147;
                                                                            v4f t185 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t184, vdupq_n_f32(0), 0), 0), t182, 2);
                                                                            v4f t186 = vmulq_laneq_f32(t183, t157, 0);
                                                                            v4f t187 = vfmaq_laneq_f32(t186, t180, t157, 1);
                                                                            v4f t188 = vmulq_laneq_f32(t183, t170, 0);
                                                                            v4f t189 = vfmaq_laneq_f32(t188, t180, t170, 1);
                                                                            v4f t190 = vmulq_laneq_f32(t183, t171, 0);
                                                                            v4f t191 = vfmaq_laneq_f32(t190, t180, t171, 1);
                                                                            v4f t192 = vdupq_laneq_f32(t157, 3);
                                                                            v4f t193 = vsetq_lane_f32(vgetq_lane_f32(t192, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                                            v4f t194 = vdupq_laneq_f32(t170, 3);
                                                                            v4f t195 = vfmaq_laneq_f32(t187, t185, t157, 2);
                                                                            v4f t196 = vfmaq_laneq_f32(t189, t185, t170, 2);
                                                                            v4f t197 = vfmaq_laneq_f32(t191, t185, t171, 2);
                                                                            v4f t198 = vsetq_lane_f32(vgetq_lane_f32(t194, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                                            v4f t199 = vdupq_laneq_f32(t171, 3);
                                                                            v4f t200 = vsetq_lane_f32(vgetq_lane_f32(t199, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
                                                                            v4f t201 = vaddq_f32(t193, t195);
                                                                            v4f t202 = vaddq_f32(t198, t196);
                                                                            v4f t203 = vaddq_f32(t200, t197);
                                                                            At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t201), 0);
                                                                            At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t201), 1);
                                                                            At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t202), 0);
                                                                            At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t202), 1);
                                                                            At<u64>(frame, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t203), 0);
                                                                            At<u64>(frame, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t203), 1);
                                                                            f32 v98 = At<f32>(frame, 0xD0);
                                                                            f32 v99 = At<f32>(frame, 0xD4);
                                                                            At<f32>(frame, 0xAC) = v99;
                                                                            At<f32>(frame, 0x9C) = v98;
                                                                            f32 v100 = At<f32>(frame, 0xD8);
                                                                            At<f32>(frame, 0xBC) = v100;
                                                                            u64 r7 = Fn_7100092874(v28, (frame + 0x90), 0x0);
                                                                            m93 = r7;
                                                                        }
                                                                        m101 = m93;
                                                                    }
                                                                    m109 = m101;
                                                                }
                                                                m118 = m109;
                                                            }
                                                            m127 = m118;
                                                        }
                                                        m136 = m127;
                                                    }
                                                    m145 = m136;
                                                }
                                                m154 = m145;
                                            }
                                            m163 = m154;
                                        }
                                        m171 = m163;
                                    }
                                    m178 = m171;
                                }
                                m185 = m178;
                            }
                            m192 = m185;
                        }
                        m199 = m192;
                    }
                    m206 = m199;
                }
                m213 = m206;
            }
            m220 = m213;
        }
        m227 = m220;
    }
    return m227;
}
