// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitId(void*, u64, void*) __asm__("Fn_71005C6904");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj5C6890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x2C];
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
};

void Fn_71005C6890(Obj5C6890* self) __asm__("Fn_71005C6890");

// 0x71005C6890
void Fn_71005C6890(Obj5C6890* self) {
    __builtin_memset((u8*)self + 0x0, 0, 0x10);
    new ((u8*)self + 0x10) Result(MakeString(kEmptyText));
    InitId((u8*)self + 0x28, 0xFFFFFFFF, kEmptyText);
    u64 r2 = GetNoRef();
    u32 v0 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x2C) = At<Copy8<16>>(r2, 0);
    self->mUnk3C = v0;
    u64 r3 = GetNoRef();
    u32 v5 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x40) = At<Copy8<16>>(r3, 0);
    self->mUnk50 = v5;
    self->mUnk54 = FloatBits(4.0f);
}
