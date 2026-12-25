// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C4BA0[] __asm__("g_71013C4BA0");

struct Obj7B41F4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x1];
    u8 mUnk02;  // 0x02
};

u32 Fn_71007B41F4(Obj7B41F4* self) __asm__("Fn_71007B41F4");

// 0x71007B41F4
u32 Fn_71007B41F4(Obj7B41F4* self) {
    u32 v0 = (u32)(s8)self->mUnk02;
    if (v0 > 0x7u) {
        return 0xFFFFFFFF;
    } else {
        switch (v0) {  // cold
        case 7:
            {
                return 0x1C;
            }
        case 0:
            {
                return 0x6;
            }
        case 1:
            {
                u64 v1 = (u64)(s8)self->mUnk00;
                if ((u32)(u64)((u64)v1 - 0x4) >= 0x3u) {
                    return 0x14;
                } else {
                    u64 t0 = (u64)(G_71013C4BA0) + ((u64)((u64)v1 - 0x4) << 2);
                    u32 v2 = At<u32>((void*)t0, 0x0);
                    return v2;
                }
            }
        case 6:
            {
                return 0xFFFFFFFF;
            }
        case 5:
            {
                u32 v3 = (u32)self->mUnk00;
                u32 t1 = (u32)((v3 == 0x4u) ? 0x15u : ~0x0u);
                u32 t2 = (u32)((v3 == 0x0u) ? 0x1Fu : t1);
                return t2;
            }
        case 2:
            {
                return 0xC;
            }
        case 3:
            {
                return 0x2;
            }
        case 4:
            {
                return 0x20;
            }
        }
    }
}
