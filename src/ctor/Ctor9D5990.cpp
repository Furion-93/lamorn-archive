// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017BA900[] __asm__("g_71017BA900");
Result Fn_71009D5A2C() __asm__("Fn_71009D5A2C");
void Fn_7100A6E47C(void*) __asm__("Fn_7100A6E47C");

struct Obj9D5990 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x48];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u16 mUnkC0;  // 0xC0
    u8 mUnkC2;  // 0xC2
    u8 mPadC3[0xB5];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x1C];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
};

void Fn_71009D5990(Obj9D5990* self) __asm__("Fn_71009D5990");

// 0x71009D5990
void Fn_71009D5990(Obj9D5990* self) {
    self->mVtable = Vtable_71017BA900;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    new ((u8*)self + 0x28) Result(Fn_71009D5A2C());
    self->mUnk70 = 0;
    self->mUnk78 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0x100000001;
    self->mUnk98 = FloatBits(1.0f);
    self->mUnkA0 = 0;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 0;
    self->mUnkC2 = 1;
    At<u64>(self, 0xC4) = 0;
    At<u64>(self, 0xCC) = 0;
    Fn_7100A6E47C((u8*)self + 0xD8);
    self->mUnk198 = 0;
    asm("");
    asm("");
    self->mUnk178 = 0xFFFFFFFF;
    u8* at = (u8*)self + 0x178;
    asm volatile("" : "+r"(at));
    self->mUnk1A0 = 0;
    At<u64>(at, 4) = 0;
    At<u64>(at, 0xC) = 0;
    At<u64>(at, 0x14) = 0;
    At<u64>(at, 0x1C) = 0;
}
