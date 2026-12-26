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
u32 Fn_710091A250(Obj91A250* self) {
    u8* v0 = (u8*)self->mUnk30;
    if (v0 == 0) {
        u8* v1 = (u8*)self->mUnk18;
        if (v1 == 0) {
            return 0;
        }
        u32 v2 = At<u32>(v1, 0x5C);
        u32 v3 = (u32)At<u8>(v1, 0xB0);
        u32 v4 = (u32)self->mUnk78;
        u32 t0 = (u32)((((v2 == 3) ? v3 == 0 : 0) ? v4 != 0 : 0) ? 1 : 0);
        return t0;
    }
    u32 v5 = At<u32>(v0, 0x5C);
    u32 t1 = (u32)(v5 - 3);
    u32 v6 = (u32)At<u8>(v0, 0xB0);
    if ((t1 <= 2) ? v6 != 0 : 0) {
        u32 v7 = (u32)self->mUnk78;
        u32 t2 = (u32)((v7 != 0) ? 1 : 0);
        return t2;
    }
    if ((v5 == 3) ? v6 == 0 : 0) {
        u32 v8 = (u32)self->mUnk78;
        u32 t3 = (u32)((v8 != 0) ? 1 : 0);
        return t3;
    }
    u32 t4 = (u32)(v5 & 0xFFFFFFFEu);
    if ((t4 == 4) ? v6 != 0 : 1) {
        return 0;
    }
    u32 t5 = (u32)((((u32)self->mUnk78) != 0) ? 1 : 0);
    return t5;
}
