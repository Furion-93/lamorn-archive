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
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats3f Fn_710022553C(u64, void*) __asm__("Fn_710022553C");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_") NOCAPTURE;
u64 Fn_FindEntity5FD350(void*, void*) __asm__("_Z16FindEntity5FD350RK8ParamSetP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj884900 {
    u8 mData[1];
};

u32 Fn_7100884900(Obj884900* self, u8* a1, u64 a2) __asm__("Fn_7100884900");

// 0x7100884900
u32 Fn_7100884900(Obj884900* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = Fn_FindEntity5FD350(a1, self);
    u32 m53;
    if (r0 == 0) {
        m53 = (u32)a2;
    } else {
        Floats3f r1 = Fn_710022553C(r0, self);
        At<f32>(loc8, 0xC) = r1.f0;
        At<u32>(loc8, 0x10) = 0x0;
        At<f32>(loc8, 0x14) = r1.f2;
        Floats3f r2 = Fn_SafeNormalized((loc8 + 0xC));
        u32 t0 = __builtin_bit_cast(u32, r2.f0);
        At<f32>(loc8, 0x0) = r2.f0;
        At<f32>(loc8, 0x4) = r2.f1;
        At<f32>(loc8, 0x8) = r2.f2;
        u32 m48;
        if ((u32)(0x7F800000u & (u32)~t0) == 0) {
            m48 = (u32)a2;
        } else {
            u32 t1 = __builtin_bit_cast(u32, r2.f1);
            u32 m39;
            if ((u32)(0x7F800000u & (u32)~t1) == 0) {
                m39 = (u32)a2;
            } else {
                u32 t2 = __builtin_bit_cast(u32, r2.f2);
                u32 t3 = (u32)(t2 & 0x7F800000u);
                u32 m30;
                if (t3 == 0x7F800000u) {
                    m30 = (u32)a2;
                } else {
                    [[gnu::nodebug]] f32 t4 = r2.f1 * r2.f1;
                    [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(r2.f0, r2.f0, t4);
                    f32 v0 = At<f32>(G_71013BE960, 0);
                    f32 t6 = __builtin_elementwise_fma(r2.f2, r2.f2, t5);
                    u32 m21;
                    if (!(t6 >= v0)) {
                        m21 = (u32)a2;
                    } else {
                        u64 v1 = At<u64>(a1, 0x38);
                        At<u32>(loc8, 0x10) = 0x0;
                        f32 v2 = At<f32>((void*)v1, 0x0);
                        At<f32>(loc8, 0xC) = v2;
                        f32 v3 = At<f32>((void*)v1, 0x20);
                        At<f32>(loc8, 0x14) = v3;
                        Floats3f r3 = Fn_SafeNormalized((loc8 + 0xC));
                        At<f32>(loc8, 0xC) = r3.f0;
                        At<f32>(loc8, 0x10) = r3.f1;
                        At<f32>(loc8, 0x14) = r3.f2;
                        f32 r4 = Fn_AngleBetween((loc8 + 0x0), (loc8 + 0xC));
                        f32 v4 = At<f32>(G_71013BE4D4, 0);
                        f32 t7 = r4 * v4;
                        u32 m12;
                        if (t7 <= 45.0f) {
                            m12 = 0x3;  // cold
                        } else {
                            u64 v5 = At<u64>(a1, 0x38);
                            At<u32>(loc8, 0x10) = 0x0;
                            f32 v6 = At<f32>((void*)v5, 0x0);
                            f32 v7 = At<f32>((void*)v5, 0x20);
                            f32 t8 = -(v6);
                            At<f32>(loc8, 0xC) = t8;
                            f32 t9 = -(v7);
                            At<f32>(loc8, 0x14) = t9;
                            Floats3f r5 = Fn_SafeNormalized((loc8 + 0xC));
                            At<f32>(loc8, 0xC) = r5.f0;
                            At<f32>(loc8, 0x10) = r5.f1;
                            At<f32>(loc8, 0x14) = r5.f2;
                            f32 r6 = Fn_AngleBetween((loc8 + 0x0), (loc8 + 0xC));
                            f32 t10 = r6 * v4;
                            u32 m5;
                            if (!(t10 <= 45.0f)) {
                                u64 v8 = At<u64>(a1, 0x38);  // cold
                                At<u32>(loc8, 0x10) = 0x0;  // cold
                                f32 v9 = At<f32>((void*)v8, 0x8);  // cold
                                At<f32>(loc8, 0xC) = v9;  // cold
                                f32 v10 = At<f32>((void*)v8, 0x28);  // cold
                                At<f32>(loc8, 0x14) = v10;  // cold
                                Floats3f r7 = Fn_SafeNormalized((loc8 + 0xC));  // cold
                                At<f32>(loc8, 0xC) = r7.f0;  // cold
                                At<f32>(loc8, 0x10) = r7.f1;  // cold
                                At<f32>(loc8, 0x14) = r7.f2;  // cold
                                f32 r8 = Fn_AngleBetween((loc8 + 0x0), (loc8 + 0xC));  // cold
                                f32 t11 = r8 * v4;  // cold
                                u32 t12 = (u32)((!(t11 <= 45.0f)) ? 0x2u : 0x0u + 1);  // cold
                                m5 = t12;  // cold
                            } else {
                                m5 = 0x4;
                            }
                            m12 = m5;
                        }
                        m21 = m12;
                    }
                    m30 = m21;
                }
                m39 = m30;
            }
            m48 = m39;
        }
        m53 = m48;
    }
    return m53;
}
