// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017D40B0[] __asm__("g_71017D40B0");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj6DA4C8 {
    void* mVtable;  // 0x00
    u8 mPad08[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u16 mUnk110;  // 0x110
};

void Fn_71006DA4C8(Obj6DA4C8* self) __asm__("Fn_71006DA4C8");

// 0x71006DA4C8
void Fn_71006DA4C8(Obj6DA4C8* self) {
    self->mVtable = Vtable_71017D40B0;
    u8* early1 = (u8*)self + 0x14;
    RawMemset((u8*)self + 0x8, 0, 0xF8);
    self->mUnkA8 = early1;
    self->mUnkE0 = 0;
    self->mUnkE8 = 0;
    self->mUnkF0 = (u8*)self + 0xBC;
    self->mUnk100 = 0;
    self->mUnk108 = 0;
    self->mUnk110 = 0;
}
