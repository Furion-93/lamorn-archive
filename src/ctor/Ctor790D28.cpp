// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj790D28 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100790D28(Obj790D28* self) __asm__("Fn_7100790D28");

// A ring of floats gets room for 30, its values are moved to the start.
// 0x7100790D28
[[gnu::cold]] void Fn_7100790D28(Obj790D28* self) {
    if (self->mUnk08 >= 0x1E)
        return;
    u64 items = AllocArrayTagged(0x78, kAllocTag, 0);
    u64 old;
    u64 start;
    if (self->mUnk00 == 0) {
        old = self->mUnk10;
    } else if ((start = self->mUnk18) == 0) {
        old = self->mUnk10;
    } else {
        f32* to = (f32*)items;
        for (f32* from = (f32*)start;;) {  // warm
            *to++ = *from++;  // warm
            f32* first = (f32*)self->mUnk10;  // warm
            if (from == first + self->mUnk08)  // warm
                from = first;  // warm
            if (from == (f32*)self->mUnk20 || !from) {  // warm
                old = (u64)first;  // warm
                break;  // warm
            }
        }
    }
    Free(old);
    self->mUnk08 = 0x1E;
    u64 count = (u64)(s32)self->mUnk00;
    self->mUnk10 = items;
    self->mUnk18 = items;
    self->mUnk20 = (u64)&((f32*)items)[count % 0x1E];
}
