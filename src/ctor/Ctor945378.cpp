// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CD108[] __asm__("g_71017CD108");

struct Obj945378 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
};

void Fn_7100945378(Obj945378* self) __asm__("Fn_7100945378");

// 0x7100945378
void Fn_7100945378(Obj945378* self) {
    self->mUnk30 = 0;
    self->mVtable = Vtable_71017CD108;
    self->mUnk08 = FloatPair(10.0f, 4.5f);
    KEEP_STORE_ORDER();
    self->mUnk10 = FloatPair(1.0f, 2.0f);
    self->mUnk18 = FloatPair(6.0f, 20.0f);
    self->mUnk20 = FloatPair(1.0f, 30.0f);
    self->mUnk28 = FloatPair(1.0f, 2.0f);
}
