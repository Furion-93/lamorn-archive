// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_7101820878[] __asm__("g_7101820878");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj838AF8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x38];
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x20];
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u32 mUnkE0;  // 0xE0
    u8 mPadE4[0x20];
    u32 mUnk104;  // 0x104
    u8 mUnk108;  // 0x108
};

void Fn_7100838AF8(Obj838AF8* self) __asm__("Fn_7100838AF8");

// 0x7100838AF8
void Fn_7100838AF8(Obj838AF8* self) {
    self->mVtable = Vtable_7101820878;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x8) = At<Copy8<16>>(r0, 0);
    self->mUnk18 = v0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x1C) = At<Copy8<16>>(r1, 0);
    self->mUnk30 = FloatPair(1.0f, 1.0f);
    self->mUnk38 = FloatBits(1.0f);
    At<u64>(self, 0x5C) = 0;
    At<u64>(self, 0x54) = 0;
    At<u64>(self, 0x4C) = 0;
    At<u64>(self, 0x44) = 0;
    self->mUnk2C = v3;
    At<u64>(self, 0x3C) = 0;
    u64 r2 = GetNoRef();
    u32 v6 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x64) = At<Copy8<16>>(r2, 0);
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk74 = v6;
    u64 r3 = GetNoRef();
    u32 v9 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x88) = At<Copy8<16>>(r3, 0);
    At<u64>(self, 0xA4) = 0;
    At<u64>(self, 0x9C) = 0;
    self->mUnk98 = v9;
    u64 r4 = GetNoRef();
    u32 v12 = At<u32>(r4, 0x10);
    At<Copy8<16>>(self, 0xAC) = At<Copy8<16>>(r4, 0);
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    self->mUnkBC = v12;
    u64 r5 = GetNoRef();
    u32 v15 = At<u32>(r5, 0x10);
    At<Copy8<16>>(self, 0xD0) = At<Copy8<16>>(r5, 0);
    At<u64>(self, 0xEC) = 0;
    At<u64>(self, 0xE4) = 0;
    self->mUnkE0 = v15;
    u64 r6 = GetNoRef();
    u32 v18 = At<u32>(r6, 0x10);
    At<Copy8<16>>(self, 0xF4) = At<Copy8<16>>(r6, 0);
    self->mUnk108 = 0;
    self->mUnk104 = v18;
}
