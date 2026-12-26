// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 Vtable_7101820738[] __asm__("g_7101820738");
u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj987028 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x20];
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x20];
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x20];
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
};

void Fn_7100987028(Obj987028* self) __asm__("Fn_7100987028");

// 0x7100987028
void Fn_7100987028(Obj987028* self) {
    self->mVtable = Vtable_7101820738;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    At<Copy8<16>>(self, 0x18) = At<Copy8<16>>(r0, 0);
    self->mUnk28 = v0;
    At<u64>(self, 0x2C) = 0;
    At<u64>(self, 0x34) = 0;
    u64 r1 = GetNoRef();
    u32 v3 = At<u32>(r1, 0x10);
    At<Copy8<16>>(self, 0x3C) = At<Copy8<16>>(r1, 0);
    self->mUnk4C = v3;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    u64 r2 = GetNoRef();
    u32 v6 = At<u32>(r2, 0x10);
    At<Copy8<16>>(self, 0x60) = At<Copy8<16>>(r2, 0);
    self->mUnk70 = v6;
    At<u64>(self, 0x74) = 0;
    At<u64>(self, 0x7C) = 0;
    u64 r3 = GetNoRef();
    u32 v9 = At<u32>(r3, 0x10);
    At<Copy8<16>>(self, 0x84) = At<Copy8<16>>(r3, 0);
    self->mUnk94 = v9;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    u64 r4 = GetNoRef();
    u32 v12 = At<u32>(r4, 0x10);
    At<Copy8<16>>(self, 0xA8) = At<Copy8<16>>(r4, 0);
    self->mUnkB8 = v12;
    At<u64>(self, 0xBC) = 0;
    At<u64>(self, 0xC4) = 0;
    u64 r5 = GetNoRef();
    u32 v15 = At<u32>(r5, 0x10);
    At<Copy8<16>>(self, 0xCC) = At<Copy8<16>>(r5, 0);
    self->mUnkDC = v15;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    u64 r6 = GetNoRef();
    u32 v18 = At<u32>(r6, 0x10);
    At<Copy8<16>>(self, 0xF0) = At<Copy8<16>>(r6, 0);
    self->mUnk100 = v18;
}
