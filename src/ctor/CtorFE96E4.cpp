// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100E6649C(u64, u64) __asm__("Fn_7100E6649C");
u64 Fn_7100FE9860(void*) __asm__("Fn_7100FE9860");
Pair2 GroupsE66518_Span(u64, u64, u64) __asm__("_ZNK12GroupsE665184SpanEjj");

struct ObjFE96E4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

Pair2 Fn_7100FE96E4(ObjFE96E4* self, u64 a1) __asm__("Fn_7100FE96E4");

// 0x7100FE96E4
Pair2 Fn_7100FE96E4(ObjFE96E4* self, u64 a1) {
    if (self->mUnk18 == 0) {
        return Pair2{0, 0};
    }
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
            m0 = 0;
            goto tail0;
        }
        u64 r1 = Fn_7100E6649C(v1, (u64)(u32)a1);
        u32 v2 = self->mUnk20;
        u32 v3 = self->mUnk24;
        u32 t0 = v2 + 1;
        u32 t1 = t0 * (u32)r1;
        self->mUnk20 = t0;
        self->mUnk24 = t1;
        Pair2 p2 = GroupsE66518_Span(v1, (u64)v3, (u64)(t1 - 1));
        m2 = p2.x;
        m3 = p2.y;
        goto tail1;
    }
    tail0:;
    {
        m2 = m0;
        m3 = 0;
    }
    tail1:;
    return Pair2{m2, m3};
}
