// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 kMinLengthSq[] __asm__("g_71013BE960") __attribute__((aligned(8)));
Floats3f Fn_710022553C(u64, void*) __asm__("Fn_710022553C");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_") NOCAPTURE;
u64 FindEntity5FD350(void*, void*) __asm__("_Z16FindEntity5FD350RK8ParamSetP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj884900;

struct Arg1_884900 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

u32 Fn_7100884900(Obj884900* self, Arg1_884900* a1, u64 a2) __asm__("Fn_7100884900");

// 0x7100884900
u32 Fn_7100884900(Obj884900* self, Arg1_884900* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = FindEntity5FD350(a1, self);
    u32 m53;
    if (r0 == 0) {
        m53 = (u32)a2;
    } else {
        Floats3f r1 = Fn_710022553C(r0, self);
        At<f32>(loc8, 0xC) = r1.f0;
        At<u32>(loc8, 0x10) = 0;
        At<f32>(loc8, 0x14) = r1.f2;
        Floats3f r2 = Fn_SafeNormalized(loc8 + 0xC);
        At<f32>(loc8, 0) = r2.f0;
        At<f32>(loc8, 0x4) = r2.f1;
        At<f32>(loc8, 0x8) = r2.f2;
        u32 m48;
        if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, r2.f0)) == 0) {
            m48 = (u32)a2;
        } else {
            u32 m39;
            if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, r2.f1)) == 0) {
                m39 = (u32)a2;
            } else {
                u32 m30;
                if ((__builtin_bit_cast(u32, r2.f2) & 0x7F800000u) == 0x7F800000u) {
                    m30 = (u32)a2;
                } else {
                    [[gnu::nodebug]] f32 t4 = r2.f1 * r2.f1;
                    [[gnu::nodebug]] f32 t5 = __builtin_elementwise_fma(r2.f0, r2.f0, t4);
                    f32 v0 = At<f32>(kMinLengthSq, 0);
                    u32 m21;
                    if (!(__builtin_elementwise_fma(r2.f2, r2.f2, t5) >= v0)) {
                        m21 = (u32)a2;
                    } else {
                        u8* v1 = (u8*)a1->mUnk38;
                        At<u32>(loc8, 0x10) = 0;
                        At<f32>(loc8, 0xC) = At<f32>(v1, 0);
                        At<f32>(loc8, 0x14) = At<f32>(v1, 0x20);
                        Floats3f r3 = Fn_SafeNormalized(loc8 + 0xC);
                        At<f32>(loc8, 0xC) = r3.f0;
                        At<f32>(loc8, 0x10) = r3.f1;
                        At<f32>(loc8, 0x14) = r3.f2;
                        f32 r4 = Fn_AngleBetween(loc8, loc8 + 0xC);
                        f32 v4 = At<f32>(kRadToDeg, 0);
                        u32 m12;
                        if ((r4 * v4) <= 45.0f) {
                            m12 = 3;  // cold
                        } else {
                            u8* v5 = (u8*)a1->mUnk38;
                            At<u32>(loc8, 0x10) = 0;
                            f32 v6 = At<f32>(v5, 0);
                            f32 v7 = At<f32>(v5, 0x20);
                            At<f32>(loc8, 0xC) = -v6;
                            At<f32>(loc8, 0x14) = -v7;
                            Floats3f r5 = Fn_SafeNormalized(loc8 + 0xC);
                            At<f32>(loc8, 0xC) = r5.f0;
                            At<f32>(loc8, 0x10) = r5.f1;
                            At<f32>(loc8, 0x14) = r5.f2;
                            f32 r6 = Fn_AngleBetween(loc8, loc8 + 0xC);
                            u32 m5;
                            if (!((r6 * v4) <= 45.0f)) {
                                u8* v8 = (u8*)a1->mUnk38;  // cold
                                At<u32>(loc8, 0x10) = 0;  // cold
                                At<f32>(loc8, 0xC) = At<f32>(v8, 0x8);  // cold
                                At<f32>(loc8, 0x14) = At<f32>(v8, 0x28);  // cold
                                Floats3f r7 = Fn_SafeNormalized(loc8 + 0xC);  // cold
                                At<f32>(loc8, 0xC) = r7.f0;  // cold
                                At<f32>(loc8, 0x10) = r7.f1;  // cold
                                At<f32>(loc8, 0x14) = r7.f2;  // cold
                                f32 r8 = Fn_AngleBetween(loc8, loc8 + 0xC);  // cold
                                u32 t12 = (u32)((!((r8 * v4) <= 45.0f)) ? 2 : 0 + 1);  // cold
                                m5 = t12;  // cold
                            } else {
                                m5 = 4;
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
