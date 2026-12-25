// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj473EC4 {
    u8 mPad0[0x28];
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
    Fn_memcpy(self, a1, 0x28);
    u32 v0 = At<u32>(a1, 0x28);
    self->mUnk28 = v0;
    u32 v1 = At<u32>(a1, 0x2C);
    self->mUnk2C = v1;
    u64 v2 = At<u64>(a1, 0x30);
    self->mUnk30 = v2;
    At<u64>(a1, 0x28) = 0x0;
    At<u64>(a1, 0x30) = 0x0;
    u32 v3 = At<u32>(a1, 0x38);
    self->mUnk38 = v3;
    u32 v4 = At<u32>(a1, 0x3C);
    self->mUnk3C = v4;
    u64 v5 = At<u64>(a1, 0x40);
    self->mUnk40 = v5;
    u32 v6 = At<u32>(a1, 0x48);
    At<u64>(a1, 0x38) = 0x0;
    At<u64>(a1, 0x40) = 0x0;
    self->mUnk48 = v6;
    u32 v7 = At<u32>(a1, 0x4C);
    self->mUnk4C = v7;
    u64 v8 = At<u64>(a1, 0x50);
    self->mUnk50 = v8;
    At<u64>(a1, 0x48) = 0x0;
    At<u64>(a1, 0x50) = 0x0;
    u32 v9 = At<u32>(a1, 0x58);
    self->mUnk58 = v9;
    u32 v10 = At<u32>(a1, 0x5C);
    self->mUnk5C = v10;
    u64 v11 = At<u64>(a1, 0x60);
    self->mUnk60 = v11;
    At<u64>(a1, 0x58) = 0x0;
    At<u64>(a1, 0x60) = 0x0;
    u64 v12 = At<u64>(a1, 0x68);
    At<u64>(a1, 0x68) = 0x0;
    self->mUnk68 = v12;
    u64 v14 = At<u64>(a1, 0x70);
    At<Copy4<12>>(self, 0x78) = At<Copy4<12>>(a1, 0x78);
    self->mUnk70 = v14;
}
