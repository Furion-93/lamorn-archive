// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f Fn_71001B9490(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001B9490");

struct ObjC71F90 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

u32 GetC71F90(ObjC71F90* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C71F90
u32 GetC71F90(ObjC71F90* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = At<u64>(a2, 0x20);
    Floats3f r0 = Fn_71001B9490(a1, v0, f0, f1, f2, f3, f4, f5, f6, f7);
    f32 t0 = __builtin_fabsf(r0.f0);
    f32 v1 = At<f32>(G_71013BEE0C, 0);
    f32 m2;
    f32 m11;
    f32 m7;
    f32 m12;
    f32 m13;
    f32 m6;
    f32 m8;
    u64 m4;
    u64 m16;
    f32 m10;
    u32 m62;
    if (!(t0 < v1)) {
        goto tail0;
    } else {
        f32 t1 = __builtin_fabsf(r0.f1);  // cold
        if (t1 < v1) {  // cold
            u64 v2 = self->mUnk08;  // cold
            f32 t2 = __builtin_fabsf(r0.f2);  // cold
            f32 v3 = At<f32>((void*)v2, 0xC);  // cold
            if (!(t2 < v1)) {  // cold
                m2 = v3;  // cold
                m4 = v2;  // cold
                goto tail1;  // cold
            } else {
                f32 t3 = __builtin_fabsf(v3);  // cold
                f32 v4 = At<f32>(G_71013BEEAC, 0);  // cold
                if (!(t3 < v4)) {  // cold
                    m2 = v3;  // cold
                    m4 = v2;  // cold
                    goto tail1;  // cold
                } else {
                    goto tail3;  // cold
                }
            }
        } else {  // cold
            goto tail0;
        }
    }
    tail0:;
    {
        u64 v5 = self->mUnk08;
        f32 v6 = At<f32>((void*)v5, 0xC);
        m2 = v6;
        m4 = v5;
        goto tail1;
    }
    tail1:;
    {
        f32 t4 = r0.f1 * r0.f1;
        [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(r0.f0, r0.f0, t4);
        [[gnu::nodebug]] f32 t6 = m2 * m2;
        f32 t7 = __builtin_elementwise_fma(r0.f2, r0.f2, t5);
        if (t7 < t6) {
            goto tail4;
        } else {
            u32 v7 = self->mUnk18;
            EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
            if (!ent0) {
                goto tail4;
            } else {
                u64 v8 = (u64)ent0;
                u64 v11 = At<u64>((void*)v8, 0x20);
                if (v11 == 0) {
                    goto tail4;
                } else {
                    u64 v12 = At<u64>(a2, 0x20);
                    u64 v13 = At<u64>((void*)v11, 0x38);
                    u64 v14 = At<u64>((void*)v12, 0x38);
                    f32 v15 = At<f32>((void*)v13, 0x3C);
                    f32 v16 = At<f32>((void*)v13, 0x40);
                    f32 v17 = At<f32>((void*)v13, 0x44);
                    f32 v18 = At<f32>((void*)v14, 0x3C);
                    f32 v19 = At<f32>((void*)v14, 0x40);
                    f32 v20 = At<f32>((void*)v14, 0x44);
                    f32 t12 = __builtin_fabsf(v15 - v18);
                    if (!(t12 < v1)) {
                        m11 = v15;
                        m7 = v18;
                        m12 = v16;
                        m13 = v19;
                        m6 = v17;
                        m8 = v20;
                        m16 = m4;
                        m10 = t7;
                        goto tail2;
                    } else {
                        f32 t13 = __builtin_fabsf(v16 - v19);
                        if (!(t13 < v1)) {
                            m11 = v15;
                            m7 = v18;
                            m12 = v16;
                            m13 = v19;
                            m6 = v17;
                            m8 = v20;
                            m16 = m4;
                            m10 = t7;
                            goto tail2;
                        } else {
                            f32 t14 = __builtin_fabsf(v17 - v20);
                            if (t14 < v1) {
                                goto tail3;
                            } else {
                                m11 = v15;
                                m7 = v18;
                                m12 = v16;
                                m13 = v19;
                                m6 = v17;
                                m8 = v20;
                                m16 = m4;
                                m10 = t7;
                                goto tail2;
                            }
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        f32 t15 = m11 - m7;
        f32 t16 = m12 - m13;
        f32 t17 = m6 - m8;
        f32 v21 = At<f32>((void*)m16, 0x10);
        f32 t18 = t16 * t16;
        f32 t19 = __builtin_elementwise_fma(t15, t15, t18);
        f32 t20 = v21 * v21;
        f32 t21 = __builtin_elementwise_fma(t17, t17, t19);
        if (t21 < t20) {
            goto tail3;
        } else {
            f32 t22 = r0.f1 * t16;
            f32 t23 = __builtin_elementwise_fma(r0.f0, t15, t22);
            f32 v22 = self->mUnk1C;
            f32 t24 = __builtin_elementwise_fma(r0.f2, t17, t23);
            f32 t25 = -(v22 * v22);
            f32 t26 = t24 * t24;
            f32 t27 = -(t24 * t24);
            f32 t28 = (t24 >= 0.0f) ? t26 : t27;
            f32 t29 = v22 * v22;
            f32 t30 = (v22 >= 0.0f) ? t29 : t25;
            f32 t31 = m10 * t30;
            f32 t32 = t21 * t31;
            if (!(t28 > t32)) {
                goto tail4;
            } else {
                goto tail3;
            }
        }
    }
    tail3:;
    {
        m62 = 0x0;
        goto tail8;
    }
    tail4:;
    {
        m62 = 0xFFFFFFFF;
        goto tail8;
    }
    tail8:;
    return m62;
}
