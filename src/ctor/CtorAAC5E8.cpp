// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017C6BE0[] __asm__("g_71017C6BE0");

struct ObjAAC5E8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u16 mUnk18;  // 0x18
};

void Fn_7100AAC5E8(ObjAAC5E8* self) __asm__("Fn_7100AAC5E8");

// 0x7100AAC5E8
void Fn_7100AAC5E8(ObjAAC5E8* self) {
    self->mVtable = Vtable_71017C6BE0;
    self->mUnk10 = 0;
    self->mUnk08 = 0;
    self->mUnk18 = 1;
}
