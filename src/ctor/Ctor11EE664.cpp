// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");

struct Obj11EE664 {
    u8 mPad00[0x38];
    u8 mUnk38;  // 0x38
    u8 mPad39[0xF];
    u8 mUnk48;  // 0x48
};

Floats3f Fn_71011EE664(Obj11EE664* self) __asm__("Fn_71011EE664");

// 0x71011EE664
Floats3f Fn_71011EE664(Obj11EE664* self) {
    u32 v0 = self->mUnk48;
    u64 m0;
    u64 m2;
    u64 m1;
    if (v0 != 0) {
        m0 = (u64)self + 0x44;
        m2 = (u64)self + 0x3C;
        m1 = (u64)self + 0x40;
    } else {
        u32 v1 = self->mUnk38;
        u64 t0 = (u64)((v1 == 0) ? (u64)(G_71013BFA7C + 0x4) : (u64)((u8*)self + 0x24));
        u64 t1 = (u64)((v1 == 0) ? (u64)G_71013BFA7C : (u64)((u8*)self + 0x14));
        u64 t2 = (u64)((v1 == 0) ? (u64)(G_71013BFA7C + 0x8) : (u64)((u8*)self + 0x34));
        m0 = t2;
        m2 = t1;
        m1 = t0;
    }
    f32 v2 = At<f32>(m0, 0);
    f32 v3 = At<f32>(m2, 0);
    f32 v4 = At<f32>(m1, 0);
    return {v3, v4, v2};
}
