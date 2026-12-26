// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71018205F8[] __asm__("g_71018205F8");

struct Obj1359694 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_7101359694(Obj1359694* self) __asm__("Fn_7101359694");

// 0x7101359694
void Fn_7101359694(Obj1359694* self) {
    self->mVtable = Vtable_71018205F8;
    self->mUnk30 = 0;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
}
