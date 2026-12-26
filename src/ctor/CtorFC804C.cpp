// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_71017D4010[] __asm__("g_71017D4010");
void Fn_71011CEB48(void*) __asm__("Fn_71011CEB48");

struct ObjFC804C {
    void* mVtable;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xD8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u16 mUnk12C;  // 0x12C
};

void Fn_7100FC804C(ObjFC804C* self) __asm__("Fn_7100FC804C");

// 0x7100FC804C
void Fn_7100FC804C(ObjFC804C* self) {
    self->mVtable = Vtable_71017D4010;
    self->mUnk08 = kEmptyText;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    Fn_71011CEB48((u8*)self + 0x20);
    self->mUnk128 = 0;
    self->mUnk108 = 0;
    self->mUnk118 = FloatPair(0.0f, 5.0f);
    self->mUnk110 = 0;
    self->mUnk12C = 0;
    self->mUnkF8 = 0;
    self->mUnk100 = 0;
    self->mUnk120 = FloatPair(0.0f, 180.0f);
}
