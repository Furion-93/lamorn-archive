// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D37F0[] __asm__("g_71017D37F0");

struct Obj94B948 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

void Fn_710094B948(Obj94B948* self) __asm__("Fn_710094B948");

// 0x710094B948
void Fn_710094B948(Obj94B948* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017D37F0;
    self->mUnk08 = FloatPair(8.0f, -8.0f);
    KEEP_STORE_ORDER();
    self->mUnk10 = FloatPair(4.5f, -4.5f);
    self->mUnk18 = 0x41FC92E73F125CE6;
}
