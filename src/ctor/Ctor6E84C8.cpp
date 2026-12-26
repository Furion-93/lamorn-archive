// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017DD9D0[] __asm__("g_71017DD9D0");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj6E84C8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    u32 mUnk54;  // 0x54
    u8 mUnk58;  // 0x58
};

void Fn_71006E84C8(Obj6E84C8* self) __asm__("Fn_71006E84C8");

// 0x71006E84C8
void Fn_71006E84C8(Obj6E84C8* self) {
    self->mVtable = Vtable_71017DD9D0;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    self->mUnk18 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>(r1, 0);
    self->mUnk2C = v3;
    u64 r2 = GetNoRef();
    u32 v6 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x30) = At<Copy8<16>>(r2, 0);
    At<u64>(self, 0x44) = FloatBits(100.0f);
    self->mUnk58 = 0;
    At<u64>(self, 0x4C) = FloatPair(1.0f, 60.0f);
    self->mUnk40 = v6;
    self->mUnk54 = FloatBits(0.5f);
}
