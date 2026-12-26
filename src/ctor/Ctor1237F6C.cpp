// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");

struct Obj1237F6C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
};

void Fn_7101237F6C(Obj1237F6C* self) __asm__("Fn_7101237F6C");

// 0x7101237F6C
void Fn_7101237F6C(Obj1237F6C* self) {
    u64 r0 = GetNoRef();
    u64 v1 = At<u64>(r0, 0x8);
    u32 v2 = At<u32>(r0, 0x10);
    u64 v0 = At<u64>(r0, 0);
    self->mUnk18 = 0;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk14 = FloatBits(4.0f);
}
