// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct ObjE0563C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x11C];
    f32 mUnk12C;  // 0x12C
    f32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
};

struct Arg1_E0563C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

Floats3f Fn_7100E0563C(ObjE0563C* self, Arg1_E0563C* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100E0563C");

// 0x7100E0563C
Floats3f Fn_7100E0563C(ObjE0563C* self, Arg1_E0563C* a1, f32 f0, f32 f1, f32 f2) {
    f32 t0 = __builtin_fabsf(self->mUnk12C - a1->mUnk00);
    f32 v2 = At<f32>(kNearlyEqualEps, 0);
    f32 m4;
    f32 m5;
    if (t0 < v2) {
        f32 v3 = self->mUnk130;  // cold
        f32 v4 = a1->mUnk04;  // cold
        f32 t1 = __builtin_fabsf(v3 - v4);  // cold
        f32 m1;  // cold
        f32 m2;  // cold
        if (!(t1 < v2)) {  // cold
            u64 v5 = At<u64>(a1, 0);  // cold
            self->mUnk134 = a1->mUnk08;  // cold
            At<u64>(self, 0x12C) = v5;  // cold
            u64 v7 = self->mUnk08;  // cold
            self->mUnk08 = v7 | 0x400000ull;  // cold
            m1 = t1;  // cold
            m2 = v4;  // cold
        } else {
            f32 v8 = At<f32>(self, 0x134);  // cold
            f32 v9 = At<f32>(a1, 0x8);  // cold
            f32 t3 = __builtin_fabsf(v8 - v9);  // cold
            if (!(t3 < v2)) {  // cold
                u64 v10 = At<u64>(a1, 0);  // cold
                self->mUnk134 = a1->mUnk08;  // cold
                At<u64>(self, 0x12C) = v10;  // cold
                u64 v12 = self->mUnk08;  // cold
                self->mUnk08 = v12 | 0x400000ull;  // cold
            }
            m1 = t3;  // cold
            m2 = v9;  // cold
        }
        m4 = m1;  // cold
        m5 = m2;  // cold
    } else {
        u64 v13 = At<u64>(a1, 0);
        self->mUnk134 = a1->mUnk08;
        At<u64>(self, 0x12C) = v13;
        u64 v15 = self->mUnk08;
        self->mUnk08 = v15 | 0x400000ull;
        m4 = t0;
        m5 = f2;
    }
    return {v2, m4, m5};
}
