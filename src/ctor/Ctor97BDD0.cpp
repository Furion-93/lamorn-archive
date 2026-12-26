// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

struct Obj97BDD0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x84];
    f32 mUnk27C;  // 0x27C
};

u32 Get97BDD0(Obj97BDD0* self, u8* a1);

// 0x710097BDD0
u32 Get97BDD0(Obj97BDD0* self, u8* a1) {
    if (self->mUnk27C > 2.0f) {
        u64 t0 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5F0ull;
        u64 v3 = At<u64>(t0, 0);
        u32 v4 = self->mUnk1F4;
        if ((v4 - 7) >= 2) {
            if ((v4 - 3) >= 2) {
                if ((v4 - 5) >= 2) {
                    return 0;
                }
                return IsPositive5339D0(v3, ((u8*)self->mUnk30) + 0x138);
            }
            return IsPositive5339D0(v3, ((u8*)self->mUnk30) + 0x110);
        }
        return IsPositive5339D0(v3, ((u8*)self->mUnk30) + 0x160);
    }
    return 0;
}
