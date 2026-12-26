// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D2D98[] __asm__("g_71017D2D98");

struct ObjFBE770 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u16 mUnk24;  // 0x24
};

void Fn_7100FBE770(ObjFBE770* self) __asm__("Fn_7100FBE770");

// 0x7100FBE770
void Fn_7100FBE770(ObjFBE770* self) {
    self->mUnk20 = 0;
    self->mVtable = Vtable_71017D2D98;
    self->mUnk08 = 0;
    KEEP_STORE_ORDER();
    self->mUnk10 = FloatPair(0.0f, 1.0f);
    self->mUnk18 = FloatBits(6.0f);
    self->mUnk24 = 0x101;
}
