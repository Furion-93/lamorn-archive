// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710004DF20(void*, u64) __asm__("Fn_710004DF20");

struct ObjC36858 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x20];
    u64 mUnk40;  // 0x40
    u8 mPad48[0xC];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x10];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

void InitC36858(ObjC36858* self, u64 a1);

// 0x7100C36858
void InitC36858(ObjC36858* self, u64 a1) {
    Fn_710004DF20(self, a1);
    u64 v0 = self->mUnk18;
    self->mUnk40 = At<u64>(v0, 0xC);
    u64 v2 = At<u64>(v0, 0x14);
    self->mUnk54 = At<u32>(v0, 0x1C);
    At<u64>(self, 0x4C) = v2;
    u64 v5 = At<u64>(v0, 0x28);
    self->mUnk68 = At<u64>(v0, 0x20);
    self->mUnk70 = v5;
}
