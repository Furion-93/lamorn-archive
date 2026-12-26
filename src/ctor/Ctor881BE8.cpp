// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C0F68[] __asm__("g_71017C0F68");

struct Obj881BE8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100881BE8(Obj881BE8* self) __asm__("Fn_7100881BE8");

// 0x7100881BE8
void Fn_7100881BE8(Obj881BE8* self) {
    self->mVtable = Vtable_71017C0F68;
    self->mUnk20 = 0;
    self->mUnk08 = 0;
    At<u64>(self, 0x26) = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
