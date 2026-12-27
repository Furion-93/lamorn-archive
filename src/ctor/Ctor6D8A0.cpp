// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6D8A0 {
    u8 mPad00[0x2C4];
    u32 mUnk2C4;  // 0x2C4
    u8 mUnk2C8;  // 0x2C8
    u8 mUnk2C9;  // 0x2C9
};

void* Init6D8A0(Obj6D8A0* self, u8* a1);

// 0x710006D8A0
void* Init6D8A0(Obj6D8A0* self, u8* a1) {
    RawMemcpy(self, a1, 0x22C);
    u8* from1 = (u8*)a1 + 0x22C;
    RawMemcpy((u8*)self + 0x22C, from1, 0x30);
    u8* from2 = (u8*)a1 + 0x25C;
    RawMemcpy((u8*)self + 0x25C, from2, 0x30);
    u8* from3 = (u8*)a1 + 0x28C;
    RawMemcpy((u8*)self + 0x28C, from3, 0x30);
    At<Copy4<12>>(self, 0x2BC) = At<Copy4<12>>(a1, 0x2BC);
    self->mUnk2C8 = 1;
    self->mUnk2C9 = (u8)At<u8>(a1, 0x2C9);
    return self;
}
