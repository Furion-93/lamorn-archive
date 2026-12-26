// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017F8728[] __asm__("g_71017F8728");
void Fn_71007422A0(void*, u64) __asm__("Fn_71007422A0");
void ConstructObj69F96C(void*, u32, u64, f32) __asm__("_ZN9Obj69F96CC1Efbi");

struct Obj114C3A4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0xE8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u8 mUnk110;  // 0x110
    u8 mPad111[0x7];
    u64 mUnk118;  // 0x118
};

void Fn_710114C3A4(Obj114C3A4* self, u64 a1) __asm__("Fn_710114C3A4");

// 0x710114C3A4
void Fn_710114C3A4(Obj114C3A4* self, u64 a1) {
    Fn_71007422A0(self, a1);
    self->mVtable = Vtable_71017F8728;
    ConstructObj69F96C((u8*)self + 0x18, 0, (u64)At<u32>(self->mUnk08, 0x50), 1.0f);
    __builtin_memset((u8*)self + 0xF8, 0, 0x19);
    self->mUnk118 = 0;
}
