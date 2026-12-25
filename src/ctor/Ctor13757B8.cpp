// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEC30[] __asm__("g_71013BEC30") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013D70BC[] __asm__("g_71013D70BC");
f32 Fn_7100E8EBB0(u64) __asm__("Fn_7100E8EBB0");
u64 Fn_NearlyEqual2D(u64, void*, f32) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");

struct Obj13757B8 {
    u8 mPad0[0x428];
    u8 mUnk428;  // 0x428
    u8 mUnk429;  // 0x429
    u8 mPad42A[0x19E];
    f32 mUnk5C8;  // 0x5C8
    f32 mUnk5CC;  // 0x5CC
    f32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x44];
    f32 mUnk618;  // 0x618
    u8 mUnk61C;  // 0x61C
    u8 mPad61D[0x243];
    u32 mUnk860;  // 0x860
};

u32 Get13757B8(Obj13757B8* self, u64 a1, u8* a2);

// 0x71013757B8
u32 Get13757B8(Obj13757B8* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk860;
    f32 r0 = Fn_7100E8EBB0(a1);
    u32 v1 = self->mUnk860;
    u32 m36;
    if (v1 != 0) {
        u32 v2 = (u32)self->mUnk428;
        u32 m12;
        if (v2 == 0) {
            u32 v3 = (u32)self->mUnk429;
            u32 m8;
            if (v3 == 0) {
                f32 v4 = self->mUnk5C8;
                f32 v5 = At<f32>(G_71013BEE0C, 0);
                f32 v6 = At<f32>(a2, 0x0);
                f32 v7 = At<f32>(a2, 0x4);
                f32 v8 = self->mUnk5CC;
                f32 v9 = At<f32>(a2, 0x8);
                f32 v10 = self->mUnk5D0;
                u64 r1 = Fn_NearlyEqual2D(a1, G_71013D70BC, v5);
                u32 m6;
                if ((((u32)r1 >> 0) & 1) == 0) {
                    m6 = v0;
                } else {
                    u32 v11 = (u32)self->mUnk428;
                    u32 m4;
                    if (v11 != 0) {
                        m4 = 0x0;
                    } else {
                        f32 v12 = self->mUnk618;
                        u32 m2;
                        if (v12 >= 2.0f) {
                            m2 = 0x0;
                        } else {
                            f32 t0 = v7 * v8;
                            f32 t1 = __builtin_elementwise_fma(v6, v4, t0);
                            u32 v13 = (u32)self->mUnk61C;
                            f32 t2 = __builtin_elementwise_fma(v9, v10, t1);
                            f32 v14 = At<f32>(G_71013BEC30, 0);
                            u32 t3 = (u32)(((v13 != 0x0u) ? t2 >= v14 : 0) ? 0x0u : v0);
                            m2 = t3;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                m8 = m6;
            } else {
                m8 = v0;
            }
            m12 = m8;
        } else {
            m12 = 0x0;
        }
        m36 = m12;
    } else {
        f32 t4 = __builtin_fabsf(r0);
        u32 m32;
        if (!(t4 > 0.5f)) {
            u32 v15 = (u32)self->mUnk428;
            u32 m28;
            if (v15 == 0) {
                u32 v16 = (u32)self->mUnk429;
                u32 m24;
                if (v16 == 0) {
                    f32 v17 = self->mUnk5C8;
                    f32 v18 = At<f32>(G_71013BEE0C, 0);
                    f32 v19 = At<f32>(a2, 0x0);
                    f32 v20 = At<f32>(a2, 0x4);
                    f32 v21 = self->mUnk5CC;
                    f32 v22 = At<f32>(a2, 0x8);
                    f32 v23 = self->mUnk5D0;
                    u64 r2 = Fn_NearlyEqual2D(a1, G_71013D70BC, v18);
                    u32 m22;
                    if ((((u32)r2 >> 0) & 1) == 0) {
                        m22 = v0;
                    } else {
                        u32 v24 = (u32)self->mUnk428;
                        u32 m20;
                        if (v24 != 0) {
                            m20 = 0x0;
                        } else {
                            f32 v25 = self->mUnk618;
                            u32 m18;
                            if (v25 >= 2.0f) {
                                m18 = 0x0;
                            } else {
                                f32 t5 = v20 * v21;
                                f32 t6 = __builtin_elementwise_fma(v19, v17, t5);
                                u32 v26 = (u32)self->mUnk61C;
                                f32 t7 = __builtin_elementwise_fma(v22, v23, t6);
                                f32 v27 = At<f32>(G_71013BEC30, 0);
                                u32 t8 = (u32)(((v26 != 0x0u) ? t7 >= v27 : 0) ? 0x0u : v0);
                                m18 = t8;
                            }
                            m20 = m18;
                        }
                        m22 = m20;
                    }
                    m24 = m22;
                } else {
                    m24 = v0;
                }
                m28 = m24;
            } else {
                m28 = 0x0;
            }
            m32 = m28;
        } else {
            m32 = 0x1;
        }
        m36 = m32;
    }
    return m36;
}
