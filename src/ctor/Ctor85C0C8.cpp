// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017DB7F8[] __asm__("g_71017DB7F8");

struct Obj85C0C8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mUnk34;  // 0x34
};

void Fn_710085C0C8(Obj85C0C8* self) __asm__("Fn_710085C0C8");

// 0x710085C0C8
void Fn_710085C0C8(Obj85C0C8* self) {
    self->mUnk30 = 0;
    self->mVtable = Vtable_71017DB7F8;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk10 = 0;
    self->mUnk18 = FloatBits(1.0f);
    self->mUnk20 = 0;
    self->mUnk28 = FloatPair(-1.0f, -1.0f);
    self->mUnk34 = 1;
}
