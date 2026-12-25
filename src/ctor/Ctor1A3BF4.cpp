// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_71001A3D00(void*, void*) __asm__("Fn_71001A3D00");

struct Obj1A3BF4 {
    u8 mPad0[0x44];
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
};

u32 Fn_71001A3BF4(Obj1A3BF4* self, u8* a1) __asm__("Fn_71001A3BF4");

// 0x71001A3BF4
u32 Fn_71001A3BF4(Obj1A3BF4* self, u8* a1) {
    f32 v0 = self->mUnk6C;
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(G_71013BEA8C, 0);
    f32 t0 = v0 + v2;
    u32 m14;
    if (!(v1 >= t0)) {
        m14 = 0x0;
    } else {
        f32 v3 = self->mUnk78;
        f32 v4 = At<f32>(G_71013BEE0C, 0);
        f32 t1 = v3 + v4;
        u32 m12;
        if (v1 <= t1) {
            f32 v5 = self->mUnk70;
            f32 t2 = v5 + v2;
            f32 v6 = At<f32>(a1, 0x4);
            u32 m10;
            if (!(v6 >= t2)) {
                m10 = 0x0;
            } else {
                f32 v7 = self->mUnk7C;
                f32 t3 = v7 + v4;
                u32 m8;
                if (!(v6 <= t3)) {
                    m8 = 0x0;
                } else {
                    f32 v8 = self->mUnk74;
                    f32 t4 = v8 + v2;
                    f32 v9 = At<f32>(a1, 0x8);
                    u32 m6;
                    if (!(v9 >= t4)) {
                        m6 = 0x0;
                    } else {
                        f32 v10 = self->mUnk80;
                        f32 t5 = v10 + v4;
                        u32 m4;
                        if (!(v9 <= t5)) {
                            m4 = 0x0;
                        } else {
                            u64 r0 = Fn_71001A3D00(self, a1);
                            u32 m3;
                            if ((((u32)r0 >> 0) & 1) == 0) {
                                m3 = 0x0;
                            } else {
                                f32 v11 = self->mUnk60;
                                f32 v12 = self->mUnk64;
                                f32 t6 = v6 - v12;
                                f32 v13 = self->mUnk50;
                                f32 v14 = self->mUnk54;
                                f32 v15 = self->mUnk68;
                                f32 t7 = v1 - v11;
                                f32 t8 = v9 - v15;
                                f32 t9 = t6 * v13;
                                f32 v16 = self->mUnk48;
                                f32 v17 = self->mUnk4C;
                                f32 t10 = __builtin_elementwise_fma(t7, v17, t9);
                                f32 t11 = v2 - v16;
                                f32 t12 = __builtin_elementwise_fma(t8, v14, t10);
                                u32 m2;
                                if (!(t12 >= t11)) {
                                    m2 = 0x0;
                                } else {
                                    f32 v18 = self->mUnk44;
                                    f32 t13 = v18 + v4;
                                    u32 m0;
                                    if (!(t12 <= t13)) {
                                        m0 = 0x0;
                                    } else {
                                        m0 = 0x1;
                                    }
                                    m2 = m0;
                                }
                                m3 = m2;
                            }
                            m4 = m3;
                        }
                        m6 = m4;
                    }
                    m8 = m6;
                }
                m10 = m8;
            }
            m12 = m10;
        } else {
            m12 = 0x0;
        }
        m14 = m12;
    }
    return m14;
}
