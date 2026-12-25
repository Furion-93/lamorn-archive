// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct ObjAA2F98 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

Floats2f Fn_7100AA2F98(ObjAA2F98* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100AA2F98");

// 0x7100AA2F98
Floats2f Fn_7100AA2F98(ObjAA2F98* self, u8* a1, f32 f0, f32 f1) {
    u32 v0 = self->mUnk20;
    u32 m6;
    f32 m4;
    f32 m5;
    if (v0 == 0) {
        f32 v1 = self->mUnk24;
        f32 t0 = v1 + f0;
        f32 t1 = __builtin_fminf(t0, 0.5f);
        self->mUnk24 = t1;
        f32 t2 = t1 + -0.5f;
        f32 v2 = G_71013BEEAC;
        f32 t3 = __builtin_fabsf(t2);
        if (t3 < v2) {
            m6 = 0x1;  // cold
            m4 = t3;  // cold
            m5 = v2;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)self->mUnk2C;
        if (v3 == 0) {
            return Floats2f{t3, v2};
        } else {
            At<u32>(a1, 0x0) = 0x1;
            return Floats2f{t3, v2};
        }
    } else {
        f32 m1;
        f32 m2;
        if (v0 == 0x3u) {
            f32 v4 = self->mUnk24;
            f32 t4 = v4 - f0;
            f32 t5 = __builtin_fmaxf(t4, 0.0f);
            f32 v5 = G_71013BEEAC;
            self->mUnk24 = t5;
            f32 t6 = __builtin_fabsf(t5);
            if (!(!(t6 < v5))) {
                self->mUnk20 = 0xFFFFFFFF;
            }
            m1 = t6;
            m2 = v5;
            goto tail1;
        } else {
            if (v0 == 0x1u) {
                f32 v6 = self->mUnk28;  // warm 10
                f32 t7 = v6 - f0;  // warm 10
                f32 t8 = __builtin_fmaxf(t7, 0.0f);  // warm 10
                f32 v7 = G_71013BEEAC;  // warm 10
                self->mUnk28 = t8;  // warm 10
                f32 t9 = __builtin_fabsf(t8);  // warm 10
                if (!(!(t9 < v7))) {  // warm 10
                    m6 = 0x2;
                    m4 = t9;
                    m5 = v7;
                    goto tail0;
                }
                u32 v8 = (u32)self->mUnk2C;  // warm 10
                if (v8 == 0) {  // warm 10
                    m1 = t9;
                    m2 = v7;
                    goto tail1;
                } else {  // warm 10
                    At<u32>(a1, 0x0) = 0x1;
                    return Floats2f{t9, v7};
                }
            } else {
                m1 = f0;
                m2 = f1;
                goto tail1;
            }
        }
        tail1:;
        {
            return Floats2f{m1, m2};
        }
    }
    tail0:;
    {
        self->mUnk20 = m6;
        u32 v9 = (u32)self->mUnk2C;
        if (v9 == 0) {
            return Floats2f{m4, m5};
        } else {
            At<u32>(a1, 0x0) = 0x1;
            return Floats2f{m4, m5};
        }
    }
}
