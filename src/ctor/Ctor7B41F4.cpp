// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013C4BA0[] __asm__("g_71013C4BA0");

struct Obj7B41F4 {
    u8 mUnk00;  // 0x00
    u8 mPad01[0x1];
    u8 mUnk02;  // 0x02
};

u32 Fn_71007B41F4(Obj7B41F4* self) __asm__("Fn_71007B41F4");

// 0x71007B41F4
u32 Fn_71007B41F4(Obj7B41F4* self) {
    u32 v0 = (u32)(s8)self->mUnk02;
    if (v0 > 7) {
        return 0xFFFFFFFF;
    }
    switch (v0) {  // cold
    case 7:
        {
            return 0x1C;
        }
    case 0:
        {
            return 6;
        }
    case 1:
        {
            u64 v1 = (u64)(s8)self->mUnk00;
            if ((u32)(u64)((u64)v1 - 4) >= 3) {
                return 0x14;
            }
            u64 t0 = (u64)(G_71013C4BA0) + ((u64)((u64)v1 - 4) << 2);
            return At<u32>(t0, 0);
        }
    case 6:
        {
            return 0xFFFFFFFF;
        }
    case 5:
        {
            u32 v3 = self->mUnk00;
            return (v3 == 0) ? 0x1Fu : ((v3 == 4) ? 0x15u : ~0);
        }
    case 2:
        {
            return 0xC;
        }
    case 3:
        {
            return 2;
        }
    case 4:
        {
            return 0x20;
        }
    }
}
