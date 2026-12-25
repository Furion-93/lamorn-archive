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
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjEF1894 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mPad8[0x4];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x4];
    f32 mUnk14;  // 0x14
    u8 mPad18[0x4];
    f32 mUnk1C;  // 0x1C
};

u32 GetEF1894(ObjEF1894* self, u8* a1, u8* a2, f32 f0);

// 0x7100EF1894
u32 GetEF1894(ObjEF1894* self, u8* a1, u8* a2, f32 f0) {
    u64 r0 = Fn_CanNormalizeVec(a2);
    u32 m19;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m19 = 0x0;
    } else {
        f32 v0 = At<f32>(a1, 0x4);
        f32 v1 = At<f32>(a1, 0x14);
        f32 v2 = At<f32>(a1, 0x24);
        Floats3f r1 = Fn_Normalized(a2);
        [[gnu::nodebug]] f32 t0 = v1 * r1.f1;
        f32 t1 = __builtin_elementwise_fma(v0, r1.f0, t0);
        f32 t2 = __builtin_elementwise_fma(v2, r1.f2, t1);
        f32 t3 = __builtin_fabsf(t2);
        f32 t4 = t3 + -1.0f;
        f32 v3 = At<f32>(G_71013BEF94, 0);
        f32 t5 = __builtin_fabsf(t4);
        u32 m3;
        if (!(t5 < v3)) {
            m3 = 0x0;
        } else {
            f32 v4 = At<f32>(a2, 0x0);
            f32 v5 = At<f32>(a2, 0x4);
            f32 t6 = v1 * v5;
            f32 v6 = At<f32>(a2, 0x8);
            f32 t7 = __builtin_elementwise_fma(v0, v4, t6);
            f32 t8 = __builtin_elementwise_fma(v2, v6, t7);
            u32 t9 = (u32)((t8 < 0.0f) ? 0x5u : 0x4u);
            m3 = t9;
        }
        u32 t10 = (u32)(m3 | 0xFFFFFFFAu);
        u32 m16;
        if ((((u32)(t10 + 0x3u) < t10) && (u32)(t10 + 0x3u) != 0)) {
            m16 = m3;
        } else {
            f32 v7 = self->mUnk0C;
            u32 m12;
            if (!(v7 <= f0)) {
                m12 = m3;
            } else {
                f32 v8 = self->mUnk14;
                f32 v9 = self->mUnk00;
                f32 t11 = v8 * v9;
                u32 m8;
                if (t11 >= f0) {
                    m8 = 0x1;  // cold
                } else {
                    f32 v10 = self->mUnk1C;
                    f32 v11 = self->mUnk04;
                    f32 t12 = v10 * v11;
                    u32 t13 = (u32)((t12 >= f0) ? 0x2u : 0x3u);
                    m8 = t13;
                }
                m12 = m8;
            }
            m16 = m12;
        }
        m19 = m16;
    }
    return m19;
}
