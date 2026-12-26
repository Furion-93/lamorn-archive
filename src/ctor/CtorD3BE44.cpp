// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD3BE44 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

struct Arg1_D3BE44 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100D3BE44(ObjD3BE44* self, Arg1_D3BE44* a1) __asm__("Fn_7100D3BE44");

// 0x7100D3BE44
u32 Fn_7100D3BE44(ObjD3BE44* self, Arg1_D3BE44* a1) {
    u64 v0 = self->mUnk10;
    u64 v1 = a1->mUnk10;
    if (v0 != v1) {
        return 0;
    }
    if (v0 == 0) {
        return 1;
    }
    u64 v2 = self->mUnk00;
    u64 v3 = a1->mUnk00;
    u32 v4 = At<u8>(v2, 0);
    u32 t0 = v4 - 0x61u;
    u32 t1 = v4 - 0x20u;
    u32 v5 = At<u8>(v3, 0);
    if ((((t0 < 0x1Au) ? t1 : v4) & 0xFFu) != (u32)(u8)(((v5 - 0x61u) < 0x1Au) ? (v5 - 0x20u) : v5)) {
        return 0;
    }
    u64 l0 = 1;
    for (;;) {
        if ((u8*)v0 == (u8*)l0) {
            break;
        }
        u64 t7 = (u64)((u8*)v2) + l0;
        u32 v6 = At<u8>(t7, 0);
        u32 t11 = (((v6 - 0x61u) < 0x1Au) ? (v6 - 0x20u) : v6) & 0xFFu;
        u64 t12 = (u64)((u8*)v3) + l0;
        u32 v7 = At<u8>(t12, 0);
        if (t11 == (u32)(u8)(((v7 - 0x61u) < 0x1Au) ? (v7 - 0x20u) : v7)) {
            l0 = (u64)l0 + 0x1;
            continue;
        }
        break;
    }
    return l0 >= v0;
}
