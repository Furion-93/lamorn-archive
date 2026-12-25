// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_Get7A38C8(u64, void*) __asm__("_Z9Get7A38C8P9Obj7A38C8Ph");
u64 Fn_IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

struct Obj7A37C0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_71007A37C0(Obj7A37C0* self, u8* a1, u64 a2) __asm__("Fn_71007A37C0");

// 0x71007A37C0
u64 Fn_71007A37C0(Obj7A37C0* self, u8* a1, u64 a2) {
    u32 t0 = (u32)((u32)a2 - 0x1u);
    if (t0 > 0x7u) {
        return 0x0;
    } else {
        u64 v0 = At<u64>(a1, 0x10);
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 t1 = (u64)((u8*)v1) + 0x7F5F0ull;
        u64 v2 = At<u64>((void*)t1, 0x0);
        switch (t0) {
        case 4:
            {
                u64 v3 = self->mUnk30;
                return Fn_IsPositive5339D0(v2, (u8*)v3 + 0x124);
            }
        case 0:
            {
                u64 v4 = self->mUnk30;
                f32 r1 = Fn_Get7A38C8(v2, (u8*)v4 + 0xC0);
                u32 t2 = (u32)((r1 > 0.0f) ? 1 : 0);
                return (u64)t2;
            }
        case 6:
            {
                u64 v5 = self->mUnk30;
                return Fn_IsPositive5339D0(v2, (u8*)v5 + 0x14C);
            }
        case 2:
            {
                u64 v6 = self->mUnk30;
                return Fn_IsPositive5339D0(v2, (u8*)v6 + 0xFC);
            }
        case 7:
            {
                u64 v7 = self->mUnk30;
                u64 r4 = Fn_IsPositive5339D0(v2, (u8*)v7 + 0x1EC);
                if ((((u32)r4 >> 0) & 1) == 0) {
                    return Fn_IsPositive5339D0(v2, (u8*)v7 + 0x160);
                } else {
                    return 0x1;
                }
            }
        case 3:
            {
                u64 v8 = self->mUnk30;
                u64 r6 = Fn_IsPositive5339D0(v2, (u8*)v8 + 0x1C4);
                if ((((u32)r6 >> 0) & 1) != 0) {
                    return 0x1;
                } else {
                    return Fn_IsPositive5339D0(v2, (u8*)v8 + 0x110);
                }
            }
        case 1:
            {
                u64 v9 = self->mUnk30;
                return Fn_IsPositive5339D0(v2, (u8*)v9 + 0xD4);
            }
        case 5:
            {
                u64 v10 = self->mUnk30;
                u64 r9 = Fn_IsPositive5339D0(v2, (u8*)v10 + 0x1D8);
                if ((((u32)r9 >> 0) & 1) != 0) {
                    return 0x1;
                } else {
                    return Fn_IsPositive5339D0(v2, (u8*)v10 + 0x138);
                }
            }
        }
    }
}
