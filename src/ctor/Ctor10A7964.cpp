// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E9B48[] __asm__("g_71017E9B48");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct Obj10A7964 {
    void* mVtable;  // 0x00
    u8 mPad08[0x150];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u8 mUnk170;  // 0x170
};

void Fn_71010A7964(Obj10A7964* self) __asm__("Fn_71010A7964");

// 0x71010A7964
void Fn_71010A7964(Obj10A7964* self) {
    self->mVtable = Vtable_71017E9B48;
    ResetValueRange((u8*)self + 0x8);
    ResetValueRange((u8*)self + 0x38);
    ResetValueRange((u8*)self + 0x68);
    ResetValueRange((u8*)self + 0x98);
    ResetValueRange((u8*)self + 0xC8);
    ResetValueRange((u8*)self + 0xF8);
    ResetValueRange((u8*)self + 0x128);
    self->mUnk158 = FloatPair(60.0f, 33.75f);
    self->mUnk160 = FloatPair(120.0f, -50.0f);
    self->mUnk168 = FloatBits(50.0f);
    self->mUnk170 = 1;
    u8* far0 = (u8*)self + 0x171;
    asm("" : "+r"(far0));
    At<u32>(far0, 0) = 0;
    At<u16>(far0, 0x4) = 0x100;
}
