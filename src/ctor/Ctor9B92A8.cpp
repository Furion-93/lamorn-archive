// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C2EB0[] __asm__("g_71017C2EB0");

struct Obj9B92A8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
};

void Fn_71009B92A8(Obj9B92A8* self) __asm__("Fn_71009B92A8");

// 0x71009B92A8
void Fn_71009B92A8(Obj9B92A8* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017C2EB0;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk28 = FloatBits(0.5f);
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
