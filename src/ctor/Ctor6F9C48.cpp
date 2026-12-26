// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CED90[] __asm__("g_71017CED90");

struct Obj6F9C48 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_71006F9C48(Obj6F9C48* self) __asm__("Fn_71006F9C48");

// 0x71006F9C48
void Fn_71006F9C48(Obj6F9C48* self) {
    self->mVtable = Vtable_71017CED90;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    At<u64>(self, 0x25) = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
