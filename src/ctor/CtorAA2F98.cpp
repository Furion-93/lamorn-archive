// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct ObjAA2F98 {
    u8 mPad00[0x20];
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

struct Arg1_AA2F98 {
    u32 mUnk00;  // 0x00
};

Floats2f Fn_7100AA2F98(ObjAA2F98* self, Arg1_AA2F98* a1, f32 f0, f32 f1) __asm__("Fn_7100AA2F98");

// 0x7100AA2F98
Floats2f Fn_7100AA2F98(ObjAA2F98* self, Arg1_AA2F98* a1, f32 f0, f32 f1) {  // hot
    u32 v0 = self->mUnk20;
    u32 m6;
    f32 m4;
    f32 m5;
    if (v0 == 0) {
        f32 t1 = __builtin_fminf(self->mUnk24 + f0, 0.5f);  // count 197
        self->mUnk24 = t1;  // count 197
        f32 t2 = t1 + -0.5f;  // count 197
        f32 v2 = G_71013BEEAC;  // count 197
        f32 t3 = __builtin_fabsf(t2);  // count 197
        if (t3 < v2) {  // count 197
            m6 = 1;
            m4 = t3;
            m5 = v2;
            goto tail0;
        }
        if (self->mUnk2C == 0) {
            return Floats2f{t3, v2};
        }
        a1->mUnk00 = 1;
        return Floats2f{t3, v2};
    }
    f32 m1;
    f32 m2;
    if (v0 == 3) {
        f32 t5 = __builtin_fmaxf(self->mUnk24 - f0, 0.0f);  // count 188
        f32 v5 = G_71013BEEAC;  // count 188
        self->mUnk24 = t5;  // count 188
        f32 t6 = __builtin_fabsf(t5);  // count 188
        if (!(!(t6 < v5))) {  // count 188
            self->mUnk20 = 0xFFFFFFFF;  // count 185
        }
        m1 = t6;
        m2 = v5;
        goto tail1;
    } else {
        if (v0 == 1) {
            f32 t8 = __builtin_fmaxf(self->mUnk28 - f0, 0.0f);  // count 182
            f32 v7 = G_71013BEEAC;  // count 182
            self->mUnk28 = t8;  // count 182
            f32 t9 = __builtin_fabsf(t8);  // count 182
            if (!(!(t9 < v7))) {  // count 182
                m6 = 2;
                m4 = t9;
                m5 = v7;
                goto tail0;
            }
            if (self->mUnk2C == 0) {
                m1 = t9;
                m2 = v7;
                goto tail1;
            } else {
                a1->mUnk00 = 1;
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
    tail0:;
    {
        self->mUnk20 = m6;  // count 173
        if (self->mUnk2C == 0) {  // count 173
            return Floats2f{m4, m5};
        }
        a1->mUnk00 = 1;
        return Floats2f{m4, m5};
    }
}
