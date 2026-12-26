// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f64 G_71013BF518 __asm__("g_71013BF518");
extern u8 G_71013CF998[] __asm__("g_71013CF998");

struct ObjEB1A94 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
};

f32 Fn_7100EB1A94(ObjEB1A94* self, u64 a1) __asm__("Fn_7100EB1A94");

// 0x7100EB1A94
f32 Fn_7100EB1A94(ObjEB1A94* self, u64 a1) {
    f32 m7;
    if ((u32)((u32)a1 + 1) == 0) {
        m7 = 0.0f;
        goto tail0;
    } else {
        u64 v0 = self->mUnk30;
        if (v0 == 0) {
            goto tail1;
        } else {
            u64 l0 = v0;
            for (;;) {
                if (At<u32>(l0, 0xF0) == (u32)a1) {
                    u64 v2 = (u64)(s32)At<u32>(l0, 0x5C);
                    if ((u32)v2 >= 9) {
                        goto tail2;
                    } else {
                        u32 t0 = (u32)(0x1C7u >> ((u32)v2 & 31));
                        if (((t0 >> 0) & 1) != 0) {
                            u8* t1 = (u8*)((u64)(G_71013CF998) + (v2 << 2));
                            return At<f32>(t1, 0);
                        }
                        goto tail2;
                    }
                    tail2:;
                    {
                        if (At<u8>(l0, 0x44) == 0) {
                            u64 t3 = At<u64>(l0, 0x80) - (At<u64>(l0, 0x60) + At<u64>(l0, 0x88));
                            u64 t4 = (u64)(t3 & ~ (u64)((s64)t3 >> 63));
                            f64 t5 = (f64)(s64)t4;
                            f32 t7 = (f32)(t5 / G_71013BF518);
                            m7 = t7;
                            goto tail0;
                        } else {
                            return 3.4028234663852886e+38f;
                        }
                    }
                } else {
                    u64 v9 = At<u64>(l0, 0x8);
                    if (v9 != 0) {
                        l0 = v9;
                        continue;
                    }
                    goto tail1;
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
                    if (At<u32>(l1, 0xF0) == (u32)a1) {
                        u64 v12 = (u64)(s32)At<u32>(l1, 0x5C);
                        if ((u32)v12 >= 9) {
                            goto tail6;
                        } else {
                            u32 t8 = (u32)(0x1C7u >> ((u32)v12 & 31));
                            if (((t8 >> 0) & 1) != 0) {
                                u8* t9 = (u8*)((u64)(G_71013CF998) + (v12 << 2));
                                return At<f32>(t9, 0);
                            }
                            goto tail6;
                        }
                        tail6:;
                        {
                            if (At<u8>(l1, 0x44) == 0) {
                                u64 t11 = At<u64>(l1, 0x80) - (At<u64>(l1, 0x60) + At<u64>(l1, 0x88));
                                u64 t12 = (u64)(t11 & ~ (u64)((s64)t11 >> 63));
                                f64 t13 = (f64)(s64)t12;
                                f32 t15 = (f32)(t13 / G_71013BF518);
                                m7 = t15;
                                goto tail0;
                            } else {
                                return 3.4028234663852886e+38f;
                            }
                        }
                    } else {
                        u64 v19 = At<u64>(l1, 0x8);
                        if (v19 != 0) {
                            l1 = v19;
                            continue;
                        }
                        goto tail5;
                    }
                }
            }
            tail5:;
            {
                u64 v20 = self->mUnk00;
                if (v20 != 0) {
                    u64 l2 = v20;
                    for (;;) {
                        if (At<u32>(l2, 0xF0) == (u32)a1) {
                            u64 v22 = (u64)(s32)At<u32>(l2, 0x5C);
                            if ((u32)v22 >= 9) {
                                goto tail9;
                            } else {
                                u32 t16 = (u32)(0x1C7u >> ((u32)v22 & 31));
                                if (((t16 >> 0) & 1) != 0) {
                                    u8* t17 = (u8*)((u64)(G_71013CF998) + (v22 << 2));
                                    return At<f32>(t17, 0);
                                }
                                goto tail9;
                            }
                            tail9:;
                            {
                                if (At<u8>(l2, 0x44) == 0) {
                                    u64 t19 = At<u64>(l2, 0x80) - (At<u64>(l2, 0x60) + At<u64>(l2, 0x88));
                                    u64 t20 = (u64)(t19 & ~ (u64)((s64)t19 >> 63));
                                    f64 t21 = (f64)(s64)t20;
                                    f32 t23 = (f32)(t21 / G_71013BF518);
                                    m7 = t23;
                                    goto tail0;
                                } else {
                                    return 3.4028234663852886e+38f;
                                }
                            }
                        } else {
                            u64 v29 = At<u64>(l2, 0x8);
                            if (v29 == 0) {
                                m7 = 0.0f;
                                goto tail0;
                            } else {
                                l2 = v29;
                                continue;
                            }
                        }
                    }
                } else {
                    m7 = 0.0f;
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
