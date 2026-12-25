// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE5D0[] __asm__("g_71013BE5D0") __attribute__((aligned(8)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj292F78 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x20];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x10];
    f32 mUnkA0;  // 0xA0
};

u64 Init292F78(Obj292F78* self, u8* a1);

// 0x7100292F78
u64 Init292F78(Obj292F78* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xE7D5ED8Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    if ((u32)(v6 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        if (v7 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                return (u64)(u64)self;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                if (t11 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    if ((u32)r0 != 0xE7D5ED8Bu) {
                        return r0;
                    } else {
                        u32 v12 = self->mUnk68;
                        if ((u32)(v12 + 0x1u) == 0) {
                            return r0;
                        } else {
                            u64 v13 = At<u64>((void*)v7, 0x208);
                            u64 v14 = self->mUnk20;
                            u64 v15 = At<u64>((void*)v13, 0x0);
                            u64 v16 = At<u64>((void*)v14, 0xF0);
                            u64 v17 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                            u64 m27;
                            if ((u32)v17 == 0) {
                                u64 t12 = (u64)&((f32*)(v16))[v17];
                                u64 m16;
                                if (v16 == t12) {
                                    m16 = (u64)(u64)G_71013CE3C0;  // warm 2
                                } else {
                                    u64 v18 = At<u64>((void*)v14, 0xB0);
                                    u64 t13 = (u64)(v16 - v16);
                                    u64 t14 = (u64)(v18 + t13);
                                    m16 = t14;
                                }
                                m27 = m16;
                            } else {
                                u64 t15 = (u64)(v17 << 2);
                                u64 m20;
                                u64 l2 = v16;
                                u64 l3 = t15;
                                for (;;) {
                                    u32 v19 = At<u32>((void*)l2, 0x0);
                                    if (v19 == 0xD77368BBu) {
                                        u64 t16 = (u64)&((f32*)(v16))[v17];
                                        if ((u8*)l2 == (u8*)t16) {
                                            m20 = (u64)(u64)G_71013CE3C0;  // warm 3
                                            break;
                                        } else {
                                            u64 v20 = At<u64>((void*)v14, 0xB0);
                                            u64 t17 = (u64)(l2 - v16);
                                            u64 t18 = (u64)(v20 + t17);
                                            m20 = t18;
                                            break;
                                        }
                                    } else {
                                        u64 t19 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)((u64)l2 + 0x4);
                                            u64 nl3 = t19;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m20 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m27 = m20;
                            }
                            u64 v21 = At<u64>((void*)v15, 0x8);
                            u32 v22 = At<u32>((void*)m27, 0x0);
                            f32 m52;
                            u64 m56;
                            if ((u32)(v22 + 0x1u) == 0) {
                                m52 = 0.0f;
                                m56 = r0;
                            } else {
                                u64 t20 = (u64)((u64)v22 & 0x1FFFFull);
                                u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                u64 v23 = At<u64>((void*)t22, 0x0);
                                f32 m46;
                                u64 m50;
                                if (v23 == 0) {
                                    m46 = 0.0f;
                                    m50 = r0;
                                } else {
                                    u32 v24 = At<u32>((void*)v23, 0x18);
                                    f32 m40;
                                    u64 m44;
                                    if (v24 != v22) {
                                        m40 = 0.0f;
                                        m44 = r0;
                                    } else {
                                        u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                                        u32 t23 = (u32)(v25 & 0x6u);
                                        f32 m34;
                                        u64 m38;
                                        if (t23 != 0x2u) {
                                            m34 = 0.0f;
                                            m38 = r0;
                                        } else {
                                            u64 v26 = At<u64>((void*)v23, 0x0);
                                            u64 v27 = At<u64>((void*)v26, 0x10);
                                            u64 r1 = ((u64 (*)(u64, f32))v27)(v23, 0.0f);
                                            f32 m30;
                                            if ((u32)r1 != 0xD77368BBu) {
                                                m30 = 0.0f;
                                            } else {
                                                u64 v28 = self->mUnk20;
                                                f32 v29 = At<f32>((void*)v23, 0x43C);
                                                f32 v30 = At<f32>((void*)v23, 0x440);
                                                f32 v31 = At<f32>((void*)v23, 0x444);
                                                u64 v32 = At<u64>((void*)v28, 0x38);
                                                f32 v33 = At<f32>((void*)v32, 0x8);
                                                f32 v34 = At<f32>((void*)v32, 0x18);
                                                f32 v35 = At<f32>((void*)v32, 0x28);
                                                [[gnu::nodebug]] f32 t24 = v30 * v34;
                                                f32 t25 = __builtin_elementwise_fma(v29, v33, t24);
                                                f32 t26 = __builtin_elementwise_fma(v31, v35, t25);
                                                f32 t27 = t26 / 30.0f;
                                                f32 t28 = -1.0f - t27;
                                                f32 t29 = (t28 >= 0.0f) ? -1.0f : t27;
                                                f32 t30 = t29 + -1.0f;
                                                f32 t31 = (t30 >= 0.0f) ? 1.0f : t29;
                                                m30 = t31;
                                            }
                                            m34 = m30;
                                            m38 = r1;
                                        }
                                        m40 = m34;
                                        m44 = m38;
                                    }
                                    m46 = m40;
                                    m50 = m44;
                                }
                                m52 = m46;
                                m56 = m50;
                            }
                            f32 v36 = self->mUnkA0;
                            u32 v37 = self->mUnk8C;
                            f32 t32 = m52 - v36;
                            f32 t33 = __builtin_fabsf(m52 - v36);
                            f32 t34 = 0.0f - t33;
                            f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
                            f32 t36 = t35 + -1.0f;
                            f32 t37 = (t36 >= 0.0f) ? 1.0f : t35;
                            f32 t38 = __builtin_elementwise_fma(t37, -2.0f, 3.0f);
                            f32 t39 = t37 * t38;
                            f32 t40 = t37 * t39;
                            f32 t41 = t40 * 0.5f;
                            f32 t42 = __builtin_elementwise_fma(t32, t41, v36);
                            f32 t43 = 0.0f - t42;
                            f32 v38 = At<f32>(G_71013BE5D0, 0);
                            f32 t44 = (t43 >= 0.0f) ? 0.0f : t42;
                            f32 t45 = t44 + v38;
                            f32 v39 = At<f32>(G_71013BEE50, 0);
                            f32 t46 = (t45 >= 0.0f) ? v39 : t44;
                            self->mUnkA0 = t46;
                            if ((u32)(v37 + 0x1u) == 0) {
                                return m56;
                            } else {
                                u32 v40 = (u32)At<u16>((void*)v21, 0x16);
                                u64 t47 = (u64)(v21 + (u64)v40);
                                if (((v37 >> 31) & 1) != 0) {
                                    u32 t48 = __builtin_bit_cast(u32, t46);  // warm 4
                                    return Fn_RunOpsE56A68(t47, (u64)v37, (u64)t48);  // warm 4
                                } else {
                                    u64 t49 = (u64)(((u64)v37 >> 21) & 0x7);
                                    u64 t50 = (u64)((u64)v37 & 0x3Full);
                                    u64 t51 = (u64)&((u64*)(t47))[t49];
                                    u64 v41 = At<u64>((void*)t51, 0x30);
                                    u64 t52 = (u64)&((u64*)(v41))[t50];
                                    u64 v42 = At<u64>((void*)t52, 0x0);
                                    u32 t53 = (u32)((v37 >> 6) & 0x3FF);
                                    u64 t54 = (u64)&((f32*)(v42))[(u64)(u32)t53];
                                    At<f32>((void*)t54, 0x4) = t46;
                                    return t47;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
