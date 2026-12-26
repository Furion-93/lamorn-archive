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
u32 Get126EDEC(Obj126EDEC* self, f32 f0) {
    u32 v0 = self->mUnkC3C;
    u32 m1;
    u32 m3;
    if (v0 != 0x1344B4AAu) {
        u32 v1 = self->mUnkC00;
        m1 = 3;
        m3 = (u32)(v1 != 0x1344B4AAu);
    } else {
        f32 v2 = self->mUnkDE8;
        u32 v3 = self->mUnkDBC;
        m1 = 1;
        m3 = (u32)((u32)((v2 == 0.0f) & (v3 >> 6)) != 0);
    }
    return (m3 != 0) ? m1 + 1 : m1;
}
