// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj9B28FC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4C];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x58];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

struct Arg1_9B28FC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4C];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x58];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
};

void Fn_71009B28FC(Obj9B28FC* self, Arg1_9B28FC* a1) __asm__("Fn_71009B28FC");

// 0x71009B28FC
void Fn_71009B28FC(Obj9B28FC* self, Arg1_9B28FC* a1) {
    self->mUnk00 = a1->mUnk00;
    self->mUnk08 = a1->mUnk08;
    self->mUnk10 = a1->mUnk10;
    At<void*>(a1, 0) = Vtable_71013BF994;
    a1->mUnk10 = 0;
    a1->mUnk08 = 0;
    u64 v3 = a1->mUnk18;
    self->mUnk20 = a1->mUnk20;
    self->mUnk18 = v3;
    RawMemcpy((u8*)self + 0x28, (u8*)a1 + 0x28, 0x44);
    self->mUnk70 = a1->mUnk70;
    self->mUnk78 = a1->mUnk78;
    self->mUnk80 = a1->mUnk80;
    At<void*>(a1, 0x70) = Vtable_71013BF994;
    a1->mUnk78 = 0;
    a1->mUnk80 = 0;
    u64 v8 = At<u64>(a1, 0x9D);
    u64 v9 = a1->mUnk90;
    u64 v10 = a1->mUnk98;
    self->mUnk88 = a1->mUnk88;
    self->mUnk90 = v9;
    self->mUnk98 = v10;
    At<u64>(self, 0x9D) = v8;
    RawMemcpy((u8*)self + 0xA8, (u8*)a1 + 0xA8, 0x50);
    self->mUnkF8 = a1->mUnkF8;
    self->mUnk100 = a1->mUnk100;
    self->mUnk108 = a1->mUnk108;
    At<void*>(a1, 0xF8) = Vtable_71013BF994;
    a1->mUnk100 = 0;
    a1->mUnk108 = 0;
    self->mUnk110 = a1->mUnk110;
}
