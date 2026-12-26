// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_71017CB3E8[] __asm__("g_71017CB3E8");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA4AD88 {
    void* mVtable;  // 0x00
    u8 mPad08[0xE0];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u8 mPad124[0x18];
    u32 mUnk13C;  // 0x13C
};

void Fn_7100A4AD88(ObjA4AD88* self) __asm__("Fn_7100A4AD88");

// 0x7100A4AD88
void Fn_7100A4AD88(ObjA4AD88* self) {
    self->mVtable = Vtable_71017CB3E8;
    RawMemset((u8*)self + 0x8, 0, 0xE0);
    u64 r1 = GetNoRef();
    u32 v0 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0xE8) = At<Copy8<16>>(r1, 0);
    self->mUnkF8 = v0;
    u64 r2 = GetNoRef();
    u32 v5 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0xFC) = At<Copy8<16>>(r2, 0);
    self->mUnk10C = v5;
    u64 r3 = GetNoRef();
    u32 v6 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x110) = At<Copy8<16>>(r3, 0);
    At<u32>(self, 0x13F) = 0;
    At<u64>(self, 0x12C) = 0;
    At<u64>(self, 0x134) = FloatPair(4.0f, 4.0f);
    At<u64>(self, 0x124) = FloatBits(5.0f);
    self->mUnk13C = 0;
    self->mUnk120 = v6;
    At<u16>(self, 0x143) = 1;
}
