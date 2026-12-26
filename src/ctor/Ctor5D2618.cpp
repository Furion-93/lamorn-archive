// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DB5C0[] __asm__("g_71017DB5C0");

struct Obj5D2618 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_71005D2618(Obj5D2618* self) __asm__("Fn_71005D2618");

// 0x71005D2618
void Fn_71005D2618(Obj5D2618* self) {
    self->mVtable = Vtable_71017DB5C0;
    self->mUnk30 = 0;
    self->mUnk08 = 0;
    At<u32>(self, 0x37) = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
}
