// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11F4624 {
    u8 mPad00[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mPad0A[0x2];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

f32 Init11F4624(Obj11F4624* self, u64 a1, u8* a2, f32 f0);

// 0x71011F4624
f32 Init11F4624(Obj11F4624* self, u64 a1, u8* a2, f32 f0) {  // hot 1000
    u32 v0 = At<u32>(a2, 0);
    if (v0 > 3) {
        return f0;
    }
    switch (v0) {
    case 0:
        {
            self->mUnk08 = (u8)At<u8>(At<u64>(a2, 0x8), 0xC);
            return f0;
        }
    case 1:
        {
            self->mUnk09 = (u8)At<u8>(At<u64>(a2, 0x8), 0xC);
            return f0;
        }
    case 2:
        {
            f32 v6 = At<f32>(At<u64>(a2, 0x8), 0xC);
            self->mUnk0C = v6;
            return v6;
        }
    case 3:
        {
            f32 v8 = At<f32>(At<u64>(a2, 0x8), 0xC);
            self->mUnk10 = v8;
            return v8;
        }
    }
}
