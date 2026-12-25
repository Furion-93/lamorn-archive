// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

u64 Fn_7100E6649C(u64, u64) __asm__("Fn_7100E6649C");
u64 Fn_7100FE9860(void*) __asm__("Fn_7100FE9860");
Pair2 Fn_GroupsE66518_Span(u64, u64, u64) __asm__("_ZNK12GroupsE665184SpanEjj");

struct ObjFE96E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

Pair2 Fn_7100FE96E4(ObjFE96E4* self, u64 a1) __asm__("Fn_7100FE96E4");

// 0x7100FE96E4
Pair2 Fn_7100FE96E4(ObjFE96E4* self, u64 a1) {
    u32 v0 = (u32)self->mUnk18;
    if (v0 == 0) {
        return Pair2{0x0, 0x0};
    } else {
        u64 r0 = Fn_7100FE9860(self);
        u64 m0;
        u64 m2;
        u64 m3;
        if (r0 == 0) {
            m0 = r0;
            goto tail0;
        }
        {
            u64 v1 = self->mUnk10;
            if (v1 == 0) {
                m0 = 0x0;
                goto tail0;
            }
            u64 r1 = Fn_7100E6649C(v1, (u64)(u32)a1);
            u32 v2 = self->mUnk20;
            u32 v3 = self->mUnk24;
            u32 t0 = (u32)(v2 + 0x1u);
            u32 t1 = (u32)(t0 * (u32)r1);
            u32 t2 = (u32)(t1 - 0x1u);
            self->mUnk20 = t0;
            self->mUnk24 = t1;
            Pair2 p2 = Fn_GroupsE66518_Span(v1, (u64)v3, (u64)t2);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m2 = r2;
            m3 = y2;
            goto tail1;
        }
        tail0:;
        {
            m2 = m0;
            m3 = 0x0;
        }
        tail1:;
        return Pair2{m2, m3};
    }
}
