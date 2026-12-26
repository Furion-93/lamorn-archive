// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101815420[] __asm__("g_7101815420");
void Fn_7100790CE8(void*, u64) __asm__("Fn_7100790CE8");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj949C1C {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x54];
    void* mUnk78;  // 0x78
    void* mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u16 mUnkA8;  // 0xA8
};

void Fn_7100949C1C(Obj949C1C* self, u64 a1) __asm__("Fn_7100949C1C");

// 0x7100949C1C
void Fn_7100949C1C(Obj949C1C* self, u64 a1) {
    Fn_7100790CE8(self, a1);
    self->mVtable = Vtable_7101815420;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFF;
    u8* early1 = (u8*)self + 0x2C;
    RawMemset((u8*)self + 0x28, 0, 0x50);
    self->mUnk78 = early1;
    self->mUnk80 = early1;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnkA8 = 0x100;
}
