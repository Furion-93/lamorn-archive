// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

extern u8 G_71013D69BC[] __asm__("g_71013D69BC");
u64 Fn_Init12E438C(void*, u64) __asm__("_Z11Init12E438CP10Obj12E438CPh");

struct Obj12E4154 {
    u8 mPad0[0x34];
    u8 mUnk34;  // 0x34
    u8 mPad35[0x1B];
    u32 mUnk50;  // 0x50
};

u64 Fn_71012E4154(Obj12E4154* self, u64 a1) __asm__("Fn_71012E4154");

// 0x71012E4154
u64 Fn_71012E4154(Obj12E4154* self, u64 a1) {
    u32 v0 = self->mUnk50;
    if (v0 > 0x5u) {
        goto tail0;
    } else {
        switch (v0) {
        case 0:
        case 3:
        case 5:
            {
                return Fn_Init12E438C(self, a1);
            }
        case 1:
        case 2:
            {
                goto tail0;
            }
        case 4:
            {
                self->mUnk34 = 0x0;  // cold
                return Fn_Init12E438C(self, a1);  // cold
            }
        }
    }
    tail0:;
    {
        return (u64)(u64)self;
    }
}
