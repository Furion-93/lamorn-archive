// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
Floats3f Fn_71003BF77C(u64) __asm__("Fn_71003BF77C");

struct Obj4E9CB4 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
};

u64 Fn_71004E9CB4(Obj4E9CB4* self, u8* a1, u64 a2) __asm__("Fn_71004E9CB4");

// 0x71004E9CB4
u64 Fn_71004E9CB4(Obj4E9CB4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u64 m7;
    f32 m2;
    f32 m6;
    f32 m5;
    if ((((u32)a2 >> 0) & 1) != 0) {
        u32 v0 = self->mUnkC8;
        At<void*>(frame, 0x8) = self;
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        ((void (*)(u64))v3)(v1);
        Floats3f r1 = Fn_71003BF77C(v1);
        u64 v4 = At<u64>(frame, 0x8);
        m7 = v4;
        m2 = r1.f0;
        m6 = r1.f1;
        m5 = r1.f2;
    } else {
        m7 = (u64)(u64)self;
        m2 = 0.0f;
        m6 = 0.0f;
        m5 = 0.0f;
    }
    u32 v5 = At<u32>((void*)m7, 0xC8);
    u64 m40;
    u64 m38;
    if ((u32)(v5 + 0x1u) == 0) {
        m40 = 0x0;
        m38 = m7;
    } else {
        u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t4 = (u64)((Stride<16>*)(u64)a1 + t3);
        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
        u64 v6 = At<u64>((void*)t5, 0x0);
        u64 m32;
        u64 m30;
        if (v6 == 0) {
            m32 = 0x0;
            m30 = m7;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m24;
            u64 m22;
            if (v7 != v5) {
                m24 = 0x0;
                m22 = m7;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t6 = (u32)(v8 & 0x6u);
                u64 m16;
                u64 m14;
                if (t6 != 0x2u) {
                    m16 = 0x0;
                    m14 = m7;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r2 = ((u64 (*)(u64))v10)(v6);
                    u64 m9;
                    if ((u32)r2 != 0x21C57D2Bu) {
                        m9 = 0x0;
                    } else {
                        m9 = v6;
                    }
                    m16 = m9;
                    m14 = r2;
                }
                m24 = m16;
                m22 = m14;
            }
            m32 = m24;
            m30 = m22;
        }
        m40 = m32;
        m38 = m30;
    }
    u64 t7 = (u64)(a1) + 0x6F02B8ull;
    u64 v11 = At<u64>((void*)t7, 0x0);
    if (!(v11 == 0)) {
        u32 v12 = At<u32>((void*)m40, 0x140);
        if (!((u32)(v12 + 0x1u) == 0)) {
            u64 t8 = (u64)((u64)v12 & 0x7FFull);
            u64 t9 = (u64)&((u64*)(v11))[t8];
            u64 v13 = At<u64>((void*)t9, 0x10);
            if (!(v13 == 0)) {
                u32 v14 = At<u32>((void*)v13, 0x0);
                if (!(v14 != v12)) {
                    f32 v15 = At<f32>((void*)v13, 0xE4);
                    f32 t10 = __builtin_fabsf(v15 - m2);
                    f32 v16 = G_71013BEE0C;
                    if (t10 < v16) {
                        f32 v17 = At<f32>((void*)v13, 0xE8);
                        f32 t11 = __builtin_fabsf(v17 - m6);
                        if (!(t11 < v16)) {
                            u64 v18 = At<u64>((void*)v13, 0x18);
                            At<f32>((void*)v13, 0xE4) = m2;
                            At<f32>((void*)v13, 0xE8) = m6;
                            At<f32>((void*)v13, 0xEC) = m5;
                            u64 t12 = (u64)(v18 | 0x4000ull);
                            At<u64>((void*)v13, 0x18) = t12;
                        } else {
                            f32 v19 = At<f32>((void*)v13, 0xEC);
                            f32 t13 = __builtin_fabsf(v19 - m5);
                            if (!(t13 < v16)) {
                                u64 v20 = At<u64>((void*)v13, 0x18);
                                At<f32>((void*)v13, 0xE4) = m2;
                                At<f32>((void*)v13, 0xE8) = m6;
                                At<f32>((void*)v13, 0xEC) = m5;
                                u64 t14 = (u64)(v20 | 0x4000ull);
                                At<u64>((void*)v13, 0x18) = t14;
                            }
                        }
                    } else {
                        u64 v21 = At<u64>((void*)v13, 0x18);
                        At<f32>((void*)v13, 0xE4) = m2;
                        At<f32>((void*)v13, 0xE8) = m6;
                        At<f32>((void*)v13, 0xEC) = m5;
                        u64 t15 = (u64)(v21 | 0x4000ull);
                        At<u64>((void*)v13, 0x18) = t15;
                    }
                }
            }
        }
    }
    return m38;
}
