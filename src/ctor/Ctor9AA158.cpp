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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
Floats3f Fn_71009AA270(u64, u64, u64) __asm__("Fn_71009AA270");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj9AA158 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

void Fn_71009AA158(Obj9AA158* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_71009AA158");

// 0x71009AA158
void Fn_71009AA158(Obj9AA158* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn_71001CFE90();
    Floats3f r1 = Fn_71009AA270(a1, a2, r0);
    f32 v0 = At<f32>(a4, 0x0);
    At<u32>(frame, 0x28) = 0x0;
    f32 v1 = At<f32>(a4, 0x8);
    f32 t0 = v0 - r1.f0;
    At<f32>(frame, 0x24) = t0;
    f32 t1 = v1 - r1.f2;
    At<f32>(frame, 0x2C) = t1;
    Floats3f r2 = Fn_SafeNormalized((frame + 0x24));
    u32 t2 = __builtin_bit_cast(u32, r2.f0);
    At<f32>(frame, 0x24) = r2.f0;
    At<f32>(frame, 0x28) = r2.f1;
    At<f32>(frame, 0x2C) = r2.f2;
    void* m17;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        f32 v2 = At<f32>(a3, 0x8);  // cold
        f32 v3 = At<f32>(a3, 0x18);  // cold
        At<f32>(frame, 0xC) = v2;  // cold
        At<f32>(frame, 0x10) = v3;  // cold
        f32 v4 = At<f32>(a3, 0x28);  // cold
        At<f32>(frame, 0x14) = v4;  // cold
        m17 = (frame + 0xC);  // cold
    } else {
        u32 t3 = __builtin_bit_cast(u32, r2.f1);
        void* m11;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            f32 v5 = At<f32>(a3, 0x8);  // cold
            f32 v6 = At<f32>(a3, 0x18);  // cold
            At<f32>(frame, 0xC) = v5;  // cold
            At<f32>(frame, 0x10) = v6;  // cold
            f32 v7 = At<f32>(a3, 0x28);  // cold
            At<f32>(frame, 0x14) = v7;  // cold
            m11 = (frame + 0xC);  // cold
        } else {
            u32 t4 = __builtin_bit_cast(u32, r2.f2);
            u32 t5 = (u32)(t4 & 0x7F800000u);
            void* m6;
            if (t5 == 0x7F800000u) {
                f32 v8 = At<f32>(a3, 0x8);  // cold
                f32 v9 = At<f32>(a3, 0x18);  // cold
                At<f32>(frame, 0xC) = v8;  // cold
                At<f32>(frame, 0x10) = v9;  // cold
                f32 v10 = At<f32>(a3, 0x28);  // cold
                At<f32>(frame, 0x14) = v10;  // cold
                m6 = (frame + 0xC);  // cold
            } else {
                [[gnu::nodebug]] f32 t6 = r2.f1 * r2.f1;
                [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(r2.f0, r2.f0, t6);
                f32 v11 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(r2.f2, r2.f2, t7);
                void* m2;
                if (!(t8 >= v11)) {
                    f32 v12 = At<f32>(a3, 0x8);  // cold
                    f32 v13 = At<f32>(a3, 0x18);  // cold
                    At<f32>(frame, 0xC) = v12;  // cold
                    At<f32>(frame, 0x10) = v13;  // cold
                    f32 v14 = At<f32>(a3, 0x28);  // cold
                    At<f32>(frame, 0x14) = v14;  // cold
                    m2 = (frame + 0xC);  // cold
                } else {
                    m2 = (frame + 0x24);
                }
                m6 = m2;
            }
            m11 = m6;
        }
        m17 = m11;
    }
    Fn_NormalizedSafe((frame + 0x18), m17);
    f32 r4 = Fn_710069F440((frame + 0x18));
    self->mUnk08 = r4;
    self->mUnk0C = r4;
    self->mUnk10 = r4;
    self->mUnk14 = 0x0;
}
