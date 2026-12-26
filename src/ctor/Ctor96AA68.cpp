// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj96AA68 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
    u8 mUnk3E;  // 0x3E
};

void Fn_710096AA68(Obj96AA68* self) __asm__("Fn_710096AA68");

// 0x710096AA68
void Fn_710096AA68(Obj96AA68* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0) = At<Copy8<16>>(r0, 0);
    self->mUnk10 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x14) = At<Copy8<16>>(r1, 0);
    self->mUnk24 = v3;
    u64 r2 = GetNoRef();
    u32 v6 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x28) = At<Copy8<16>>(r2, 0);
    self->mUnk3C = 0;
    self->mUnk3E = 0;
    self->mUnk38 = v6;
}
