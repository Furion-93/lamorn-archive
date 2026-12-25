// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj91A250 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x40];
    u8 mUnk78;  // 0x78
};

u32 Fn_710091A250(Obj91A250* self) __asm__("Fn_710091A250");

// 0x710091A250
u32 Fn_710091A250(Obj91A250* self) {
    u64 v0 = self->mUnk30;
    if (v0 == 0) {
        u64 v1 = self->mUnk18;
        if (v1 == 0) {
            return 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x5C);
            u32 v3 = (u32)At<u8>((void*)v1, 0xB0);
            u32 v4 = (u32)self->mUnk78;
            u32 t0 = (u32)((((v2 == 0x3u) ? v3 == 0x0u : 0) ? v4 != 0x0u : 0) ? 1 : 0);
            return t0;
        }
    } else {
        u32 v5 = At<u32>((void*)v0, 0x5C);
        u32 t1 = (u32)(v5 - 0x3u);
        u32 v6 = (u32)At<u8>((void*)v0, 0xB0);
        if ((t1 <= 0x2u) ? v6 != 0x0u : 0) {
            u32 v7 = (u32)self->mUnk78;
            u32 t2 = (u32)((v7 != 0x0u) ? 1 : 0);
            return t2;
        } else {
            if ((v5 == 0x3u) ? v6 == 0x0u : 0) {
                u32 v8 = (u32)self->mUnk78;
                u32 t3 = (u32)((v8 != 0x0u) ? 1 : 0);
                return t3;
            } else {
                u32 t4 = (u32)(v5 & 0xFFFFFFFEu);
                if ((t4 == 0x4u) ? v6 != 0x0u : 1) {
                    return 0x0;
                } else {
                    u32 v9 = (u32)self->mUnk78;
                    u32 t5 = (u32)((v9 != 0x0u) ? 1 : 0);
                    return t5;
                }
            }
        }
    }
}
