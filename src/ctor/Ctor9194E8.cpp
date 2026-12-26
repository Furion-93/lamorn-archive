// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj9194E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 Init9194E8(Obj9194E8* self, u8* a1);

// 0x71009194E8
Pair2 Init9194E8(Obj9194E8* self, u8* a1) {  // hot 10000
    u64 v0 = At<u64>(a1, 0);
    u64 m0;
    if (v0 == 0) {
        m0 = 0;  // warm 600
    } else {
        m0 = At<u64>(v0, 0x8);
    }
    if (self->mUnk00 == v0) {
        self->mUnk00 = At<u64>(v0, 0x8);  // warm 600
    }
    if (self->mUnk08 == v0) {
        self->mUnk08 = At<u64>(v0, 0);
    }
    At<void*>(self, 0x10) = ((u8*)self->mUnk10) - 1;
    u64 v7 = At<u64>(v0, 0);
    if (v7 != 0) {
        At<u64>(v7, 0x8) = At<u64>(v0, 0x8);
    }
    u64 v9 = At<u64>(v0, 0x8);
    if (v9 != 0) {
        At<u64>(v9, 0) = At<u64>(v0, 0);  // warm 600
    }
    At<u64>(v0, 0) = 0;
    At<u64>(v0, 0x8) = 0;
    return Pair2{m0, (u64)self};
}
