// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj473EC4 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

void Init473EC4(Obj473EC4* self, u8* a1);

// 0x7100473EC4
void Init473EC4(Obj473EC4* self, u8* a1) {
    RawMemcpy(self, a1, 0x28);
    self->mUnk28 = At<u32>(a1, 0x28);
    self->mUnk2C = At<u32>(a1, 0x2C);
    self->mUnk30 = At<u64>(a1, 0x30);
    At<u64>(a1, 0x28) = 0;
    At<u64>(a1, 0x30) = 0;
    self->mUnk38 = At<u32>(a1, 0x38);
    self->mUnk3C = At<u32>(a1, 0x3C);
    self->mUnk40 = At<u64>(a1, 0x40);
    u32 v6 = At<u32>(a1, 0x48);
    At<u64>(a1, 0x38) = 0;
    At<u64>(a1, 0x40) = 0;
    self->mUnk48 = v6;
    self->mUnk4C = At<u32>(a1, 0x4C);
    self->mUnk50 = At<u64>(a1, 0x50);
    At<u64>(a1, 0x48) = 0;
    At<u64>(a1, 0x50) = 0;
    self->mUnk58 = At<u32>(a1, 0x58);
    self->mUnk5C = At<u32>(a1, 0x5C);
    self->mUnk60 = At<u64>(a1, 0x60);
    At<u64>(a1, 0x58) = 0;
    At<u64>(a1, 0x60) = 0;
    u64 v12 = At<u64>(a1, 0x68);
    At<u64>(a1, 0x68) = 0;
    self->mUnk68 = v12;
    u64 v14 = At<u64>(a1, 0x70);
    At<Copy4<12>>(self, 0x78) = At<Copy4<12>>(a1, 0x78);
    self->mUnk70 = v14;
}
