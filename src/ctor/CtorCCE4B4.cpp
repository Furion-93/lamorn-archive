// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");

struct ObjCCE4B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x34];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void InitCCE4B4(ObjCCE4B4* self);

// 0x7100CCE4B4
void InitCCE4B4(ObjCCE4B4* self) {
    u64 r0 = GetNoRef();
    u64 v2 = At<u64>(r0, 0x8);
    u32 v0 = At<u32>(r0, 0x10);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    ResetValueRange((u8*)self + 0x18);
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = FloatPair(1.5f, 0.3f);
    self->mUnk70 = 0;
    At<u32>(self, 0x73) = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
}
