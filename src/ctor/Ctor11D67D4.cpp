// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 GetNoRef() __asm__("Fn_71001CFE90");
void InitNamedIds5BD768(void*) __asm__("_Z18InitNamedIds5BD768P14NamedIds5BD768");

struct Obj11D67D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u32 mUnk98;  // 0x98
};

void Fn_71011D67D4(Obj11D67D4* self) __asm__("Fn_71011D67D4");

// 0x71011D67D4
void Fn_71011D67D4(Obj11D67D4* self) {
    u64 r0 = GetNoRef();
    u32 v0 = At<u32>(r0, 0x10);
    u64 v2 = At<u64>(r0, 0x8);
    self->mUnk00 = At<u64>(r0, 0);
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    InitNamedIds5BD768((u8*)self + 0x18);
    self->mUnk98 = 0;
}
