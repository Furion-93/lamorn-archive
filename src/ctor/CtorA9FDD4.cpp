// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

u64 State721058_Reset(void*, u64, u32) __asm__("_ZN11State7210585ResetEhi");

struct ObjA9FDD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 InitA9FDD4(ObjA9FDD4* self, u64 a1, u64 a2, u64 a3);

// 0x7100A9FDD4
u64 InitA9FDD4(ObjA9FDD4* self, u64 a1, u64 a2, u64 a3) {  // hot 100000
    if ((s32)((u32)a1 & 0xFFu) != 0) {
        auto lhs = ((u32)(0xFFu & (u32)a1) - 0xCu);
        auto rhs = 3;  // warm 1
        if (Opaque(lhs) >= rhs) {
            return State721058_Reset(self, a1, (u64)(u32)a3);  // warm 100
        }
        self->mUnk04 = 1;
        self->mUnk00 = (u32)a3;  // cold
        return (u64)self;  // warm 1
    }
    self->mUnk00 = (u32)a2;
    return (u64)self;
}
