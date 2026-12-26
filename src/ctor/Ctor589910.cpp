// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj589910 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x30];
    u8 mUnk84;  // 0x84
    u8 mUnk85;  // 0x85
};

void Init589910(Obj589910* self, u64 a1, u8* a2, u8* a3, u8* a4, u32 a5, u8* a6, u8* a7, u8* a8, u64 a9, u8 a10);

// 0x7100589910
void Init589910(Obj589910* self, u64 a1, u8* a2, u8* a3, u8* a4, u32 a5, u8* a6, u8* a7, u8* a8, u64 a9, u8 a10) {
    RawMemcpy(self, a1, 0x30);
    u64 v0 = At<u64>(a2, 0);
    self->mUnk38 = At<u32>(a2, 0x8);
    self->mUnk30 = v0;
    self->mUnk3C = At<u32>(a3, 0);
    u64 v3 = At<u64>(a4, 0);
    u64 v4 = At<u64>(a4, 0x8);
    self->mUnk50 = (u32)a5;
    self->mUnk40 = v3;
    self->mUnk48 = v4;
    u64 v5 = At<u64>(a6, 0);
    u64 v6 = At<u64>(a6, 0x8);
    At<u64>(self, 0x54) = v5;
    At<u64>(self, 0x5C) = v6;
    u64 v7 = At<u64>(a7, 0);
    u64 v8 = At<u64>(a7, 0x8);
    At<u64>(self, 0x64) = v7;
    At<u64>(self, 0x6C) = v8;
    u64 v9 = At<u64>(a8, 0);
    u64 v10 = At<u64>(a8, 0x8);
    self->mUnk84 = (u8)(u32)a9;
    self->mUnk85 = (u8)(u32)(u8)(u64)a10;
    At<u64>(self, 0x74) = v9;
    At<u64>(self, 0x7C) = v10;
}
