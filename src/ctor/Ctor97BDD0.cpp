// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

struct Obj97BDD0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1BC];
    u32 mUnk1F4;  // 0x1F4
    u8 mPad1F8[0x84];
    f32 mUnk27C;  // 0x27C
};

u32 Get97BDD0(Obj97BDD0* self, u8* a1);

// 0x710097BDD0
u32 Get97BDD0(Obj97BDD0* self, u8* a1) {
    f32 v0 = self->mUnk27C;
    if (v0 > 2.0f) {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t0 = (u64)((u8*)v2) + 0x7F5F0ull;
        u64 v3 = At<u64>((void*)t0, 0x0);
        u32 v4 = self->mUnk1F4;
        u32 t1 = (u32)(v4 - 0x7u);
        if (t1 >= 0x2u) {
            u32 t2 = (u32)(v4 - 0x3u);
            if (t2 >= 0x2u) {
                u32 t3 = (u32)(v4 - 0x5u);
                if (t3 >= 0x2u) {
                    return 0x0;
                } else {
                    u64 v5 = self->mUnk30;
                    return Fn_IsPositive5339D0(v3, (u8*)v5 + 0x138);
                }
            } else {
                u64 v6 = self->mUnk30;
                return Fn_IsPositive5339D0(v3, (u8*)v6 + 0x110);
            }
        } else {
            u64 v7 = self->mUnk30;
            return Fn_IsPositive5339D0(v3, (u8*)v7 + 0x160);
        }
    } else {
        return 0x0;
    }
}
