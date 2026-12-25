// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF518 __asm__("g_71013BF518");

struct ObjEB199C {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
};

u32 Fn_7100EB199C(ObjEB199C* self, u64 a1, f32 f0, f32 f1) __asm__("Fn_7100EB199C");

// 0x7100EB199C
u32 Fn_7100EB199C(ObjEB199C* self, u64 a1, f32 f0, f32 f1) {
    u32 m42;
    f32 m37;
    f32 m38;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m42 = 0x1;
        m37 = f0;
        m38 = f1;
    } else {
        u64 v0 = self->mUnk30;
        u32 m36;
        u64 m33;
        f32 m31;
        f32 m32;
        if (v0 == 0) {
            goto tail0;
        }
        {
            u32 m4;
            u32 m1;
            u64 l0 = v0;
            for (;;) {
                u32 v1 = At<u32>((void*)l0, 0xF0);
                if (v1 == (u32)a1) {
                    u32 v2 = At<u32>((void*)l0, 0x5C);
                    if (v2 >= 0x9u) {
                        goto tail1;
                    } else {
                        u32 t0 = (u32)(0x1C7u >> (v2 & 31));
                        if (((t0 >> 0) & 1) != 0) {
                            u32 t1 = (u32)(0x1C0u >> (v2 & 31));
                            u32 t2 = (u32)(t1 & 0x1u);
                            m4 = 0x0;
                            m1 = t2;
                            break;
                        } else {
                            goto tail1;
                        }
                    }
                    tail1:;
                    {
                        u32 v3 = (u32)At<u8>((void*)l0, 0x44);
                        if (v3 == 0) {
                            u64 v4 = At<u64>((void*)l0, 0x60);
                            f64 t3 = (f64)f0;
                            u64 v5 = At<u64>((void*)l0, 0x80);
                            u64 v6 = At<u64>((void*)l0, 0x88);
                            u64 t4 = (u64)(v4 + v6);
                            f64 v7 = G_71013BF518;
                            u64 t5 = (u64)(v5 - t4);
                            u64 t6 = (u64)(t5 & ~ (u64)((s64)t5 >> 63));
                            f64 t7 = t3 * v7;
                            f64 t8 = t7 + 0.5;
                            u64 t9 = (u64)(__builtin_floor(t8) != __builtin_floor(t8) ? 0 : __builtin_floor(t8) <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : __builtin_floor(t8) >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)__builtin_floor(t8));
                            u32 t10 = (u32)(((s64)t6 <= (s64)t9) ? 1 : 0);
                            m4 = v3;
                            m1 = t10;
                            break;
                        } else {
                            m4 = 0x0;
                            m1 = 0x0;
                            break;
                        }
                    }
                } else {
                    u64 v8 = At<u64>((void*)l0, 0x8);
                    if (v8 != 0) {
                        l0 = v8;
                        continue;
                    } else {
                        goto tail0;
                    }
                }
            }
            m36 = m4;
            m33 = (u64)m1;
            m31 = 0.0f;
            m32 = 0.0f;
            goto tail3;
        }
        tail0:;
        {
            u64 v9 = self->mUnk18;
            u32 m30;
            u64 m27;
            f32 m25;
            f32 m26;
            if (v9 == 0) {
                goto tail4;
            }
            {
                u32 m11;
                u32 m8;
                u64 l1 = v9;
                for (;;) {
                    u32 v10 = At<u32>((void*)l1, 0xF0);
                    if (v10 == (u32)a1) {
                        u32 v11 = At<u32>((void*)l1, 0x5C);
                        if (v11 >= 0x9u) {
                            goto tail5;
                        } else {
                            u32 t11 = (u32)(0x1C7u >> (v11 & 31));
                            if (((t11 >> 0) & 1) != 0) {
                                u32 t12 = (u32)(0x1C0u >> (v11 & 31));
                                u32 t13 = (u32)(t12 & 0x1u);
                                m11 = 0x0;
                                m8 = t13;
                                break;
                            } else {
                                goto tail5;
                            }
                        }
                        tail5:;
                        {
                            u32 v12 = (u32)At<u8>((void*)l1, 0x44);
                            if (v12 == 0) {
                                u64 v13 = At<u64>((void*)l1, 0x60);
                                f64 t14 = (f64)f0;
                                u64 v14 = At<u64>((void*)l1, 0x80);
                                u64 v15 = At<u64>((void*)l1, 0x88);
                                u64 t15 = (u64)(v13 + v15);
                                f64 v16 = G_71013BF518;
                                u64 t16 = (u64)(v14 - t15);
                                u64 t17 = (u64)(t16 & ~ (u64)((s64)t16 >> 63));
                                f64 t18 = t14 * v16;
                                f64 t19 = t18 + 0.5;
                                u64 t20 = (u64)(__builtin_floor(t19) != __builtin_floor(t19) ? 0 : __builtin_floor(t19) <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : __builtin_floor(t19) >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)__builtin_floor(t19));
                                u32 t21 = (u32)(((s64)t17 <= (s64)t20) ? 1 : 0);
                                m11 = v12;
                                m8 = t21;
                                break;
                            } else {
                                m11 = 0x0;
                                m8 = 0x0;
                                break;
                            }
                        }
                    } else {
                        u64 v17 = At<u64>((void*)l1, 0x8);
                        if (v17 != 0) {
                            l1 = v17;
                            continue;
                        } else {
                            goto tail4;
                        }
                    }
                }
                m30 = m11;
                m27 = (u64)m8;
                m25 = 0.0f;
                m26 = 0.0f;
                goto tail7;
            }
            tail4:;
            {
                u64 v18 = self->mUnk00;
                u32 m24;
                u64 m21;
                f32 m19;
                f32 m20;
                if (v18 != 0) {
                    u32 m18;
                    u64 m15;
                    u64 l2 = v18;
                    for (;;) {
                        u32 v19 = At<u32>((void*)l2, 0xF0);
                        if (v19 == (u32)a1) {
                            u32 v20 = At<u32>((void*)l2, 0x5C);
                            if (v20 >= 0x9u) {
                                goto tail8;
                            } else {
                                u32 t22 = (u32)(0x1C7u >> (v20 & 31));
                                if (((t22 >> 0) & 1) != 0) {
                                    u32 t23 = (u32)(0x1C0u >> (v20 & 31));
                                    u32 t24 = (u32)(t23 & 0x1u);
                                    m18 = 0x0;
                                    m15 = (u64)t24;
                                    break;
                                } else {
                                    goto tail8;
                                }
                            }
                            tail8:;
                            {
                                u32 v21 = (u32)At<u8>((void*)l2, 0x44);
                                if (v21 == 0) {
                                    u64 v22 = At<u64>((void*)l2, 0x60);
                                    f64 t25 = (f64)f0;
                                    u64 v23 = At<u64>((void*)l2, 0x80);
                                    u64 v24 = At<u64>((void*)l2, 0x88);
                                    u64 t26 = (u64)(v22 + v24);
                                    f64 v25 = G_71013BF518;
                                    u64 t27 = (u64)(v23 - t26);
                                    u64 t28 = (u64)(t27 & ~ (u64)((s64)t27 >> 63));
                                    f64 t29 = t25 * v25;
                                    f64 t30 = t29 + 0.5;
                                    u64 t31 = (u64)(__builtin_floor(t30) != __builtin_floor(t30) ? 0 : __builtin_floor(t30) <= -0x1p63 ? (s64)(-0x7FFFFFFFFFFFFFFF - 1) : __builtin_floor(t30) >= 0x1p63 ? (s64)0x7FFFFFFFFFFFFFFF : (s64)__builtin_floor(t30));
                                    u32 t32 = (u32)(((s64)t28 <= (s64)t31) ? 1 : 0);
                                    m18 = v21;
                                    m15 = (u64)t32;
                                    break;
                                } else {
                                    m18 = 0x0;
                                    m15 = 0x0;
                                    break;
                                }
                            }
                        } else {
                            u64 v26 = At<u64>((void*)l2, 0x8);
                            if (v26 == 0) {
                                m18 = 0x1;
                                m15 = 0x0;
                                break;
                            } else {
                                l2 = v26;
                                continue;
                            }
                        }
                    }
                    m24 = m18;
                    m21 = m15;
                    m19 = 0.0f;
                    m20 = 0.0f;
                } else {
                    m24 = 0x1;
                    m21 = 0x0;
                    m19 = f0;
                    m20 = f1;
                }
                m30 = m24;
                m27 = m21;
                m25 = m19;
                m26 = m20;
            }
            tail7:;
            m36 = m30;
            m33 = m27;
            m31 = m25;
            m32 = m26;
        }
        tail3:;
        u32 t33 = (u32)(m36 | (u32)m33);
        m42 = t33;
        m37 = m31;
        m38 = m32;
    }
    u32 t34 = (u32)(m42 & 0x1u);
    return t34;
}
