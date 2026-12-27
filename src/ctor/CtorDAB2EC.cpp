// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

void RawMemset(void*, int, u64) __asm__("memset");

struct ObjDAB2EC {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x60];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x60];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x59];
    u8 mUnk122;  // 0x122
    u8 mPad123[0x9];
    u32 mUnk12C;  // 0x12C
};

void InitDAB2EC(ObjDAB2EC* self);

// 0x7100DAB2EC
void InitDAB2EC(ObjDAB2EC* self) {
    self->mUnk00 = 0;
    self->mUnk64 = 0;
    self->mUnkC8 = 0;
    self->mUnk122 = 0;
    u8* p;
    RawMemset((u8*)self + 0xD0, 0, (p = Opaque((u8*)self + 0x124), 0x50));
    At<u64>(p, 0) = 0;
    self->mUnk12C = 3;
}
