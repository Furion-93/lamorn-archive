// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj1A3D00 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    f32 mUnk44;  // 0x44
    u8 mPad48[0x24];
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
};

u32 Fn_71001A3D00(Obj1A3D00* self, u8* a1) __asm__("Fn_71001A3D00");

// 0x71001A3D00
u32 Fn_71001A3D00(Obj1A3D00* self, u8* a1) {
    f32 v0 = self->mUnk6C;
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(G_71013BEA8C, 0);
    f32 t0 = v0 + v2;
    if (!(v1 >= t0)) {
        return 0x0;
    } else {
        f32 v3 = self->mUnk78;
        f32 v4 = At<f32>(G_71013BEE0C, 0);
        f32 t1 = v3 + v4;
        if (!(v1 <= t1)) {
            return 0x0;
        } else {
            f32 v5 = self->mUnk44;
            f32 v6 = self->mUnk70;
            f32 t2 = v6 - v5;
            f32 v7 = At<f32>(a1, 0x4);
            if (!(v7 >= t2)) {
                return 0x0;
            } else {
                f32 v8 = self->mUnk7C;
                f32 t3 = v5 + v8;
                if (!(v7 <= t3)) {
                    return 0x0;
                } else {
                    f32 v9 = self->mUnk74;
                    f32 t4 = v9 + v2;
                    f32 v10 = At<f32>(a1, 0x8);
                    if (!(v10 >= t4)) {
                        return 0x0;
                    } else {
                        f32 v11 = self->mUnk80;
                        f32 t5 = v11 + v4;
                        if (!(v10 <= t5)) {
                            return 0x0;
                        } else {
                            u64 v12 = self->mUnk20;
                            u32 v13 = self->mUnk00;
                            u64 v14 = self->mUnk08;
                            u64 m62;
                            u32 m64;
                            if (v12 != 0) {
                                u32 v15 = At<u32>((void*)v12, 0x0);
                                u64 m38;
                                u32 m40;
                                if (v15 == 0) {
                                    u64 m14;
                                    u32 m16;
                                    if ((s32)v13 < (s32)0x1u) {
                                        m14 = 0x0;  // cold
                                        m16 = v13;  // cold
                                    } else {
                                        u64 m7;
                                        u32 m9;
                                        u64 l0 = 0x0;
                                        u64 l1 = (u64)((u64)v14 + 0xC);
                                        for (;;) {
                                            f32 v16 = At<f32>((void*)l1, -0xC);
                                            f32 v17 = At<f32>((void*)l1, -0x8);
                                            f32 t6 = v7 - v17;
                                            f32 v18 = At<f32>((void*)l1, -0x4);
                                            f32 v19 = At<f32>((void*)l1, 0x0);
                                            f32 t7 = v1 - v16;
                                            f32 v20 = At<f32>((void*)l1, 0x4);
                                            f32 v21 = At<f32>((void*)l1, 0x8);
                                            f32 t8 = v10 - v18;
                                            [[gnu::nodebug]] f32 t9 = v20 * t6;
                                            f32 t10 = __builtin_elementwise_fma(t7, v19, t9);
                                            f32 t11 = __builtin_elementwise_fma(t8, v21, t10);
                                            if (!(t11 < 0.0f)) {
                                                if ((u64)v13 != (u64)((u64)l0 + 0x1)) {
                                                    u64 nl0 = (u64)((u64)l0 + 0x1);
                                                    u64 nl1 = (u64)((u64)l1 + 0x28);
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    continue;
                                                } else {
                                                    m7 = (u64)v13;
                                                    m9 = v13;
                                                    break;
                                                }
                                            } else {
                                                f32 t12 = __builtin_fabsf(t11);
                                                if (!(t12 < v4)) {
                                                    if (v12 != 0) {
                                                        u32 v22 = At<u32>((void*)v12, 0x0);  // cold
                                                        if (v22 != 0) {  // cold
                                                            m7 = l0;  // cold
                                                            m9 = v22;  // cold
                                                            break;
                                                        } else {
                                                            m7 = l0;  // cold
                                                            m9 = v13;  // cold
                                                            break;
                                                        }
                                                    } else {
                                                        m7 = l0;
                                                        m9 = v13;
                                                        break;
                                                    }
                                                } else {
                                                    if ((u64)v13 != (u64)((u64)l0 + 0x1)) {
                                                        u64 nl0 = (u64)((u64)l0 + 0x1);
                                                        u64 nl1 = (u64)((u64)l1 + 0x28);
                                                        l0 = nl0;
                                                        l1 = nl1;
                                                        continue;
                                                    } else {
                                                        m7 = (u64)v13;
                                                        m9 = v13;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m14 = m7;
                                        m16 = m9;
                                    }
                                    m38 = m14;
                                    m40 = m16;
                                } else {
                                    u32 m31;
                                    u32 m33;
                                    if ((s32)v15 <= (s32)0x0u) {
                                        m31 = 0x0;
                                        m33 = v15;
                                    } else {
                                        u64 v23 = At<u64>((void*)v12, 0x200);
                                        u32 m23;
                                        u32 m26;
                                        u64 l2 = 0x0;
                                        u64 l3 = (u64)((u64)v23 + 0xC);
                                        for (;;) {
                                            f32 v24 = At<f32>((void*)l3, -0xC);
                                            f32 v25 = At<f32>((void*)l3, -0x8);
                                            f32 t13 = v7 - v25;
                                            f32 v26 = At<f32>((void*)l3, -0x4);
                                            f32 v27 = At<f32>((void*)l3, 0x0);
                                            f32 v28 = At<f32>((void*)l3, 0x4);
                                            f32 t14 = v1 - v24;
                                            f32 t15 = v10 - v26;
                                            f32 t16 = t13 * v28;
                                            f32 v29 = At<f32>((void*)l3, 0x8);
                                            f32 t17 = __builtin_elementwise_fma(t14, v27, t16);
                                            f32 t18 = __builtin_elementwise_fma(t15, v29, t17);
                                            if (!(t18 < 0.0f)) {
                                                if ((u64)v15 != (u64)((u64)l2 + 0x1)) {
                                                    u64 nl2 = (u64)((u64)l2 + 0x1);
                                                    u64 nl3 = (u64)((u64)l3 + 0x28);
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m23 = v15;
                                                    m26 = v15;
                                                    break;
                                                }
                                            } else {
                                                f32 t19 = __builtin_fabsf(t18);
                                                if (!(t19 < v4)) {
                                                    if (v12 != 0) {
                                                        u32 v30 = At<u32>((void*)v12, 0x0);  // cold
                                                        if (v30 != 0) {  // cold
                                                            m23 = (u32)l2;  // cold
                                                            m26 = v30;  // cold
                                                            break;
                                                        } else {
                                                            m23 = (u32)l2;  // cold
                                                            m26 = v13;  // cold
                                                            break;
                                                        }
                                                    } else {
                                                        m23 = (u32)l2;
                                                        m26 = v13;
                                                        break;
                                                    }
                                                } else {
                                                    if ((u64)v15 != (u64)((u64)l2 + 0x1)) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                                        u64 nl3 = (u64)((u64)l3 + 0x28);
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        m23 = v15;
                                                        m26 = v15;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m31 = m23;
                                        m33 = m26;
                                    }
                                    m38 = (u64)m31;
                                    m40 = m33;
                                }
                                m62 = m38;
                                m64 = m40;
                            } else {
                                u64 m55;
                                u32 m57;
                                if ((s32)v13 < (s32)0x1u) {
                                    m55 = 0x0;  // cold
                                    m57 = v13;  // cold
                                } else {
                                    u64 m47;
                                    u64 l4 = 0x0;
                                    u64 l5 = (u64)((u64)v14 + 0xC);
                                    for (;;) {
                                        f32 v31 = At<f32>((void*)l5, -0xC);
                                        f32 v32 = At<f32>((void*)l5, -0x8);
                                        f32 t20 = v7 - v32;
                                        f32 v33 = At<f32>((void*)l5, -0x4);
                                        f32 v34 = At<f32>((void*)l5, 0x0);
                                        f32 v35 = At<f32>((void*)l5, 0x4);
                                        f32 t21 = v1 - v31;
                                        f32 t22 = v10 - v33;
                                        [[gnu::nodebug]] f32 t23 = t20 * v35;
                                        f32 v36 = At<f32>((void*)l5, 0x8);
                                        f32 t24 = __builtin_elementwise_fma(t21, v34, t23);
                                        f32 t25 = __builtin_elementwise_fma(t22, v36, t24);
                                        if (!(t25 < 0.0f)) {
                                            if ((u64)v13 != (u64)((u64)l4 + 0x1)) {
                                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                                u64 nl5 = (u64)((u64)l5 + 0x28);
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m47 = (u64)v13;
                                                break;
                                            }
                                        } else {
                                            f32 t26 = __builtin_fabsf(t25);
                                            if (!(t26 < v4)) {
                                                m47 = l4;
                                                break;
                                            } else {
                                                if ((u64)v13 != (u64)((u64)l4 + 0x1)) {
                                                    u64 nl4 = (u64)((u64)l4 + 0x1);
                                                    u64 nl5 = (u64)((u64)l5 + 0x28);
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    m47 = (u64)v13;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    u32 m50;
                                    if (v12 != 0) {
                                        u32 v37 = At<u32>((void*)v12, 0x0);  // cold
                                        u32 m49;  // cold
                                        if (v37 != 0) {  // cold
                                            m49 = v37;  // cold
                                        } else {
                                            m49 = v13;  // cold
                                        }
                                        m50 = m49;  // cold
                                    } else {
                                        m50 = v13;
                                    }
                                    m55 = m47;
                                    m57 = m50;
                                }
                                m62 = m55;
                                m64 = m57;
                            }
                            u32 t27 = (u32)(((u32)m62 == m64) ? 1 : 0);
                            return t27;
                        }
                    }
                }
            }
        }
    }
}
