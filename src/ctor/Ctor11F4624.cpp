// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj11F4624 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mPadA[0x2];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
};

f32 Init11F4624(Obj11F4624* self, u64 a1, u8* a2, f32 f0);

// 0x71011F4624
f32 Init11F4624(Obj11F4624* self, u64 a1, u8* a2, f32 f0) {  // hot 1000
    u32 v0 = At<u32>(a2, 0x0);
    if (v0 > 0x3u) {
        return f0;
    } else {
        switch (v0) {
        case 0:
            {
                u64 v1 = At<u64>(a2, 0x8);
                u32 v2 = (u32)At<u8>((void*)v1, 0xC);
                self->mUnk08 = (u8)v2;
                return f0;
            }
        case 1:
            {
                u64 v3 = At<u64>(a2, 0x8);
                u32 v4 = (u32)At<u8>((void*)v3, 0xC);
                self->mUnk09 = (u8)v4;
                return f0;
            }
        case 2:
            {
                u64 v5 = At<u64>(a2, 0x8);
                f32 v6 = At<f32>((void*)v5, 0xC);
                self->mUnk0C = v6;
                return v6;
            }
        case 3:
            {
                u64 v7 = At<u64>(a2, 0x8);
                f32 v8 = At<f32>((void*)v7, 0xC);
                self->mUnk10 = v8;
                return v8;
            }
        }
    }
}
