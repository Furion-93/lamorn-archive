// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj91A250 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x40];
    u8 mUnk78;  // 0x78
};

u32 Fn_710091A250(Obj91A250* self) __asm__("Fn_710091A250");

// 0x710091A250
[[gnu::cold]] u32 Fn_710091A250(Obj91A250* self) {
    u8* v0 = (u8*)self->mUnk30;
    if (v0 == 0) {
        u8* v1 = (u8*)self->mUnk18;
        if (v1 == 0)
            return 0;
        return (At<u32>(v1, 0x5C) == 3) & (At<u8>(v1, 0xB0) == 0) & (self->mUnk78 != 0);
    }
    u32 v5 = At<u32>(v0, 0x5C);
    u32 t1 = (u32)(v5 - 3);
    u32 v6 = (u32)At<u8>(v0, 0xB0);
    if ((t1 <= 2) ? (u64)v6 != 0 : 0)
        return ((u32)((((u32)self->mUnk78) != 0) ? 1 : 0));
    if ((v5 == 3) ? v6 == 0 : 0)
        return ((u32)((((u32)self->mUnk78) != 0) ? 1 : 0));
    if ((((u32)(v5 & 0xFFFFFFFE)) == 4) ? v6 != 0 : 1)
        return 0;
    return ((u32)((((u32)self->mUnk78) != 0) ? 1 : 0));
}
