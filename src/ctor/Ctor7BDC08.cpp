// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Floats3f {
    f32 f0, f1, f2;
};

u64 AabbContains(void*, void*) __asm__("_Z12AabbContainsPKvPK9AudioVec3");

struct Obj7BDC08 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
};

struct Arg1_7BDC08 {
    u8 mPad00[0xEC];
    f32 mUnkEC;  // 0xEC
    u8 mPadF0[0x4];
    f32 mUnkF4;  // 0xF4
};

Floats3f Fn_71007BDC08(Obj7BDC08* self, Arg1_7BDC08* a1, u8* a2) __asm__("Fn_71007BDC08");

// 0x71007BDC08
Floats3f Fn_71007BDC08(Obj7BDC08* self, Arg1_7BDC08* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    f32 v1 = self->mUnk18;
    At<Copy4<12>>(frame, 0) = At<Copy4<12>>(a2, 0);
    At<f32>(frame, 0) = v1 + At<f32>(frame, 0);
    u64 r0 = AabbContains((u8*)a1 + 0xEC, frame);
    u64 m12;
    if ((((u32)r0 >> 0) & 1) == 0) {
        f32 t1 = v1 + At<f32>(frame, 0x8);  // cold
        f32 v6 = a1->mUnkEC;  // cold
        u32 v7 = At<u8>(self->mUnk08, 0x10);  // cold
        At<f32>(frame, 0) = v6;  // cold
        At<f32>(frame, 0x8) = t1;  // cold
        u64 m6;  // cold
        if (v7 == 0) {  // cold
            m6 = r0;
        } else {  // cold
            u64 r1 = AabbContains((u8*)a1 + 0xEC, frame);
            if (!((((u32)r1 >> 0) & 1) != 0)) {
                f32 t2 = At<f32>(frame, 0x4) - v1;
                f32 v9 = a1->mUnkF4;
                At<f32>(frame, 0x4) = t2;
                At<f32>(frame, 0x8) = v9;
            }
            m6 = r1;
        }
        m12 = m6;  // cold
    } else {
        m12 = r0;
    }
    return {At<f32>(frame, 0), At<f32>(frame, 0x4), At<f32>(frame, 0x8)};
}
