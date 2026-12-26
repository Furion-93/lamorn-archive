// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B4170[] __asm__("g_71017B4170");

struct ObjE5B958 {
    void* mVtable;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x8];
    u32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
};

void Fn_7100E5B958(ObjE5B958* self) __asm__("Fn_7100E5B958");

// 0x7100E5B958
void Fn_7100E5B958(ObjE5B958* self) {
    self->mUnk08 = 1;
    self->mUnk18 = 0;
    At<u64>(self, 0xC) = FloatBits(1.2f);
    self->mVtable = Vtable_71017B4170;
    self->mUnk14 = FloatBits(1.0f);
}
