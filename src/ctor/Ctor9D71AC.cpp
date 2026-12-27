// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");

struct Obj9D71AC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u8 mPad74[0x14];
    u32 mUnk88;  // 0x88
    u8 mUnk8C;  // 0x8C
    u8 mPad8D[0x3];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x84];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    void* mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
};

void Fn_71009D71AC(Obj9D71AC* self) __asm__("Fn_71009D71AC");

// 0x71009D71AC
void Fn_71009D71AC(Obj9D71AC* self) {  // hot 1000
    __builtin_memset((u8*)self + 0x0, 0, 0x30);  // cold
    __builtin_memset((u8*)self + 0x88, 0, 5);
    self->mUnk90 = 0;
    self->mUnk30 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk38 = 0;
    u64 v0 = At<u64>(kNoRef, 0);
    s64 v1 = At<u64>(kNoRef, 0x8);
    self->mUnk40 = 0;
    u32 v2 = At<u32>(kNoRef, 0x10);  // warm 100
    self->mUnk48 = v0;
    self->mUnk50 = v1;  // warm 1
    __builtin_memset((u8*)self + 0x74, 0, 0x10);
    self->mUnk58 = v2;  // warm 100
    At<u64>(self, 0x64) = v1;
    At<u64>(self, 0x5C) = v0;
    self->mUnk6C = v2;
    self->mUnk70 = 0xFFFFFFFF;  // cold
    __builtin_memset((u8*)self + 0x118, 0, 0x10);
    self->mUnk128 = (u8*)self + 0x94;
    __builtin_memset((u8*)self + 0x130, 0, 7);
}
