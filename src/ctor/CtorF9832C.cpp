// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017CE868[] __asm__("g_71017CE868");
void Fn_71011D5CCC(void*) __asm__("Fn_71011D5CCC");

struct ObjF9832C {
    void* mVtable;  // 0x00
    u8 mPad08[0x148];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
};

void Fn_7100F9832C(ObjF9832C* self) __asm__("Fn_7100F9832C");

// 0x7100F9832C
void Fn_7100F9832C(ObjF9832C* self) {
    self->mVtable = Vtable_71017CE868;
    Fn_71011D5CCC((u8*)self + 0x8);
    self->mUnk170 = 0;
    self->mUnk178 = 0;
    self->mUnk160 = 0;
    self->mUnk168 = 0;
    self->mUnk150 = 0;
    self->mUnk158 = 0;
}
