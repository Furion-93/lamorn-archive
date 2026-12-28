// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Obj1D24C4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x8];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
};

void Init1D24C4(Obj1D24C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7);

// 0x71001D24C4
void Init1D24C4(Obj1D24C4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u8* a7) {  // hot
    struct Quad {
        u32 a, b, c, d;
    };
    self->mUnk00 = 0xFFFFFFFF;
    Quad q = *(const Quad*)a7;
    At<u64>(self, 0x4) = 0xFFFFFFFF00000001;
    self->mUnk0C = (u32)a1;
    self->mUnk10 = (u32)a2;
    self->mUnk14 = (u32)a3;
    self->mUnk18 = (u32)a4;
    self->mUnk1C = (u32)a5;
    self->mUnk20 = (u32)a6;
    self->mUnk34 = 0xFFFFFFFF;
    At<Quad>(self, 0x24) = q;
}
