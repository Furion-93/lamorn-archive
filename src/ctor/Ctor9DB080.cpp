// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101802AE8[] __asm__("g_7101802AE8");
void Fn_7100634D7C(void*, u64) __asm__("Fn_7100634D7C");
u64 Fn_71009DB0C0(void*, void*) __asm__("Fn_71009DB0C0");

struct Obj9DB080 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u64 mUnk20;  // 0x20
};

u64 Fn_71009DB080(Obj9DB080* self, u64 a1) __asm__("Fn_71009DB080");

// 0x71009DB080
u64 Fn_71009DB080(Obj9DB080* self, u64 a1) {
    Fn_7100634D7C(self, a1);
    self->mUnk20 = 0;
    self->mVtable = Vtable_7101802AE8;
    self->mUnk18 = 0;
    return Fn_71009DB0C0((u8*)self + 0x18, ((u8*)self->mUnk08) + 0x8);
}
