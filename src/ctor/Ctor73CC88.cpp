// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101806E90[] __asm__("g_7101806E90");
void Fn_710061B654(void*) __asm__("Fn_710061B654");

struct Obj73CC88 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

struct Arg2_73CC88 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_710073CC88(Obj73CC88* self, u64 a1, Arg2_73CC88* a2) __asm__("Fn_710073CC88");

// 0x710073CC88
void Fn_710073CC88(Obj73CC88* self, u64 a1, Arg2_73CC88* a2) {
    Fn_710061B654(self);
    self->mUnk00 = Vtable_7101806E90;
    u64 v0 = a2->mUnk00;
    u64 v1 = a2->mUnk08;
    u64 v2 = a2->mUnk10;
    self->mUnk20 = a2->mUnk18;
    self->mUnk08 = v0;
    self->mUnk18 = v2;
    self->mUnk10 = v1;
}
