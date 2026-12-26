// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

void Fn_71012F58E4(void*, void*) __asm__("Fn_71012F58E4");

struct Obj12F5D50 {
    u8 mPad00[0x1D0];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x10];
    u32 mUnk1F4;  // 0x1F4
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u8 mUnk210;  // 0x210
    u8 mUnk211;  // 0x211
    u8 mUnk212;  // 0x212
    u8 mUnk213;  // 0x213
    u8 mUnk214;  // 0x214
};

struct Arg1_12F5D50 {
    u8 mPad00[0x1D0];
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x24];
    u32 mUnk208;  // 0x208
    u32 mUnk20C;  // 0x20C
    u8 mUnk210;  // 0x210
    u8 mUnk211;  // 0x211
    u8 mUnk212;  // 0x212
    u8 mUnk213;  // 0x213
    u8 mUnk214;  // 0x214
};

void Fn_71012F5D50(Obj12F5D50* self, Arg1_12F5D50* a1) __asm__("Fn_71012F5D50");

// 0x71012F5D50
void Fn_71012F5D50(Obj12F5D50* self, Arg1_12F5D50* a1) {
    Fn_71012F58E4((u8*)self + 0x8, (u8*)a1 + 0x8);
    u64 v0 = self->mUnk1D0;
    u64 v1 = self->mUnk1D8;
    a1->mUnk1E0 = self->mUnk1E0;
    a1->mUnk1D0 = v0;
    a1->mUnk1D8 = v1;
    u64 v4 = At<u64>(self, 0x1E4);
    At<Copy4<12>>(a1, 0x1EC) = At<Copy4<12>>(self, 0x1EC);
    At<u64>(a1, 0x1E4) = v4;
    a1->mUnk208 = self->mUnk208;
    At<Copy8<16>>(a1, 0x1F8) = At<Copy8<16>>(self, 0x1F8);
    a1->mUnk20C = self->mUnk20C;
    a1->mUnk210 = (u8)self->mUnk210;
    a1->mUnk211 = (u8)self->mUnk211;
    a1->mUnk212 = (u8)self->mUnk212;
    a1->mUnk213 = (u8)self->mUnk213;
    a1->mUnk214 = (u8)self->mUnk214;
}
