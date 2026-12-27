// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Obj126EDEC {
    u8 mPad00[0xC00];
    u32 mUnkC00;  // 0xC00
    u8 mPadC04[0x38];
    u32 mUnkC3C;  // 0xC3C
    u8 mPadC40[0x17C];
    u8 mUnkDBC;  // 0xDBC
    u8 mPadDBD[0x2B];
    f32 mUnkDE8;  // 0xDE8
};

u32 Get126EDEC(Obj126EDEC* self, f32 f0);

// 0x710126EDEC
[[gnu::cold]] u32 Get126EDEC(Obj126EDEC* self, f32 f0) {
    u32 v0 = self->mUnkC3C;  // cold
    if (v0 != 0x1344B4AAu) {
        u32 v1 = self->mUnkC00;  // cold
        return v1 != 0x1344B4AAu ? 4 : 3;  // cold
    } else {
        u32 v3 = self->mUnkDBC;
        f32 v2 = self->mUnkDE8;
        u32 eq = v2 == 0.0f;
        asm("" : "+r"(eq));
        return (eq & (v3 >> 6)) != 0 ? 2 : 1;
    }
}
