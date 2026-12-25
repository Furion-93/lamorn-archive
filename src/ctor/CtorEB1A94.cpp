// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF518 __asm__("g_71013BF518");
extern u8 G_71013CF998[] __asm__("g_71013CF998");

struct ObjEB1A94 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
};

f32 Fn_7100EB1A94(ObjEB1A94* self, u64 a1) __asm__("Fn_7100EB1A94");

// 0x7100EB1A94
f32 Fn_7100EB1A94(ObjEB1A94* self, u64 a1) {
    f32 m7;
    void* m8;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m7 = 0.0f;
        m8 = self;
        goto tail0;
    } else {
        u64 v0 = self->mUnk30;
        if (v0 == 0) {
            goto tail1;
        } else {
            u64 l0 = v0;
            for (;;) {
                u32 v1 = At<u32>((void*)l0, 0xF0);
                if (v1 == (u32)a1) {
                    u64 v2 = (u64)(s32)At<u32>((void*)l0, 0x5C);
                    if ((u32)v2 >= 0x9u) {
                        goto tail2;
                    } else {
                        u32 t0 = (u32)(0x1C7u >> ((u32)v2 & 31));
                        if (((t0 >> 0) & 1) != 0) {
                            u64 t1 = (u64)(G_71013CF998) + (v2 << 2);
                            f32 v3 = At<f32>((void*)t1, 0x0);
                            return v3;
                        } else {
                            goto tail2;
                        }
                    }
                    tail2:;
                    {
                        u32 v4 = (u32)At<u8>((void*)l0, 0x44);
                        if (v4 == 0) {
                            u64 v5 = At<u64>((void*)l0, 0x60);
                            u64 v6 = At<u64>((void*)l0, 0x80);
                            u64 v7 = At<u64>((void*)l0, 0x88);
                            u64 t2 = (u64)(v5 + v7);
                            u64 t3 = (u64)(v6 - t2);
                            u64 t4 = (u64)(t3 & ~ (u64)((s64)t3 >> 63));
                            f64 t5 = (f64)(s64)t4;
                            f64 v8 = G_71013BF518;
                            f64 t6 = t5 / v8;
                            f32 t7 = (f32)t6;
                            m7 = t7;
                            m8 = self;
                            goto tail0;
                        } else {
                            return 3.4028234663852886e+38f;
                        }
                    }
                } else {
                    u64 v9 = At<u64>((void*)l0, 0x8);
                    if (v9 != 0) {
                        l0 = v9;
                        continue;
                    } else {
                        goto tail1;
                    }
                }
            }
        }
        tail1:;
        {
            u64 v10 = self->mUnk18;
            if (v10 == 0) {
                goto tail5;
            } else {
                u64 l1 = v10;
                for (;;) {
                    u32 v11 = At<u32>((void*)l1, 0xF0);
                    if (v11 == (u32)a1) {
                        u64 v12 = (u64)(s32)At<u32>((void*)l1, 0x5C);
                        if ((u32)v12 >= 0x9u) {
                            goto tail6;
                        } else {
                            u32 t8 = (u32)(0x1C7u >> ((u32)v12 & 31));
                            if (((t8 >> 0) & 1) != 0) {
                                u64 t9 = (u64)(G_71013CF998) + (v12 << 2);
                                f32 v13 = At<f32>((void*)t9, 0x0);
                                return v13;
                            } else {
                                goto tail6;
                            }
                        }
                        tail6:;
                        {
                            u32 v14 = (u32)At<u8>((void*)l1, 0x44);
                            if (v14 == 0) {
                                u64 v15 = At<u64>((void*)l1, 0x60);
                                u64 v16 = At<u64>((void*)l1, 0x80);
                                u64 v17 = At<u64>((void*)l1, 0x88);
                                u64 t10 = (u64)(v15 + v17);
                                u64 t11 = (u64)(v16 - t10);
                                u64 t12 = (u64)(t11 & ~ (u64)((s64)t11 >> 63));
                                f64 t13 = (f64)(s64)t12;
                                f64 v18 = G_71013BF518;
                                f64 t14 = t13 / v18;
                                f32 t15 = (f32)t14;
                                m7 = t15;
                                m8 = self;
                                goto tail0;
                            } else {
                                return 3.4028234663852886e+38f;
                            }
                        }
                    } else {
                        u64 v19 = At<u64>((void*)l1, 0x8);
                        if (v19 != 0) {
                            l1 = v19;
                            continue;
                        } else {
                            goto tail5;
                        }
                    }
                }
            }
            tail5:;
            {
                u64 v20 = self->mUnk00;
                if (v20 != 0) {
                    u64 l2 = v20;
                    for (;;) {
                        u32 v21 = At<u32>((void*)l2, 0xF0);
                        if (v21 == (u32)a1) {
                            u64 v22 = (u64)(s32)At<u32>((void*)l2, 0x5C);
                            if ((u32)v22 >= 0x9u) {
                                goto tail9;
                            } else {
                                u32 t16 = (u32)(0x1C7u >> ((u32)v22 & 31));
                                if (((t16 >> 0) & 1) != 0) {
                                    u64 t17 = (u64)(G_71013CF998) + (v22 << 2);
                                    f32 v23 = At<f32>((void*)t17, 0x0);
                                    return v23;
                                } else {
                                    goto tail9;
                                }
                            }
                            tail9:;
                            {
                                u32 v24 = (u32)At<u8>((void*)l2, 0x44);
                                if (v24 == 0) {
                                    u64 v25 = At<u64>((void*)l2, 0x60);
                                    u64 v26 = At<u64>((void*)l2, 0x80);
                                    u64 v27 = At<u64>((void*)l2, 0x88);
                                    u64 t18 = (u64)(v25 + v27);
                                    u64 t19 = (u64)(v26 - t18);
                                    u64 t20 = (u64)(t19 & ~ (u64)((s64)t19 >> 63));
                                    f64 t21 = (f64)(s64)t20;
                                    f64 v28 = G_71013BF518;
                                    f64 t22 = t21 / v28;
                                    f32 t23 = (f32)t22;
                                    m7 = t23;
                                    m8 = self;
                                    goto tail0;
                                } else {
                                    return 3.4028234663852886e+38f;
                                }
                            }
                        } else {
                            u64 v29 = At<u64>((void*)l2, 0x8);
                            if (v29 == 0) {
                                m7 = 0.0f;
                                m8 = self;
                                goto tail0;
                            } else {
                                l2 = v29;
                                continue;
                            }
                        }
                    }
                } else {
                    m7 = 0.0f;
                    m8 = self;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        return m7;
    }
}
