// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_State721058_Reset(void*, u64, u64) __asm__("_ZN11State7210585ResetEhi");

struct ObjA9FDD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

u64 InitA9FDD4(ObjA9FDD4* self, u64 a1, u64 a2, u64 a3);

// 0x7100A9FDD4
u64 InitA9FDD4(ObjA9FDD4* self, u64 a1, u64 a2, u64 a3) {
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    if ((u32)((u32)a1 & 0xFFu) != 0) {
        u32 t1 = (u32)(t0 - 0xCu);
        if (t1 >= 0x3u) {
            return Fn_State721058_Reset(self, a1, (u64)(u32)a3);
        } else {
            self->mUnk00 = (u32)a3;
            self->mUnk04 = 0x1;
            return (u64)(u64)self;
        }
    } else {
        self->mUnk00 = (u32)a2;
        return (u64)(u64)self;
    }
}
