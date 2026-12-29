// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710138EDC0(void*, void*, u64) __asm__("memcpy");

struct Obj473EC4 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x7];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
};

u64 Init473EC4(Obj473EC4* self, u8* a1) __asm__("_Z10Init473EC4P9Obj473EC4Ph");

// 0x7100473EC4
u64 Init473EC4(Obj473EC4* self, u8* a1) {
    u64 made = Fn_710138EDC0(self, a1, 0x28);
    At<u32>(self, 0x28) = At<u32>(a1, 0x28);
    At<u32>(self, 0x2C) = At<u32>(a1, 0x2C);
    At<u64>(self, 0x30) = At<u64>(a1, 0x30);
    At<u64>(a1, 0x28) = 0;
    At<u64>(a1, 0x30) = 0;
    At<u32>(self, 0x38) = At<u32>(a1, 0x38);
    At<u32>(self, 0x3C) = At<u32>(a1, 0x3C);
    At<u64>(self, 0x40) = At<u64>(a1, 0x40);
    At<u64>(a1, 0x38) = 0;
    At<u64>(a1, 0x40) = 0;
    At<u32>(self, 0x48) = At<u32>(a1, 0x48);
    At<u32>(self, 0x4C) = At<u32>(a1, 0x4C);
    At<u64>(self, 0x50) = At<u64>(a1, 0x50);
    At<u64>(a1, 0x48) = 0;
    At<u64>(a1, 0x50) = 0;
    self->mUnk58 = At<u32>(a1, 0x58);
    self->mUnk5C = At<u32>(a1, 0x5C);
    self->mUnk60 = At<u64>(a1, 0x60);
    At<u64>(a1, 0x58) = 0;
    At<u64>(a1, 0x60) = 0;
    u64 value68 = At<u64>(a1, 0x68);
    At<u64>(a1, 0x68) = 0;
    self->mUnk68 = value68;
    u64 value78 = At<u64>(a1, 0x78);
    u64 value70 = At<u64>(a1, 0x70);
    At<u32>(self, 0x80) = At<u32>(a1, 0x80);
    self->mUnk70 = value70;
    At<u64>(self, 0x78) = value78;
    return made;
}
