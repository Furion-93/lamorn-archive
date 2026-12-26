// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Get7A38C8(u64, void*) __asm__("_Z9Get7A38C8P9Obj7A38C8Ph");
u64 IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

struct Obj7A37C0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg1_7A37C0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71007A37C0(Obj7A37C0* self, Arg1_7A37C0* a1, u64 a2) __asm__("Fn_71007A37C0");

// 0x71007A37C0
u64 Fn_71007A37C0(Obj7A37C0* self, Arg1_7A37C0* a1, u64 a2) {
    u32 t0 = (u32)a2 - 1;
    if (t0 > 7) {
        return 0;
    } else {
        u64 t1 = (u64)(At<u8*>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
        u64 v2 = At<u64>(t1, 0);
        switch (t0) {
        case 4:
            {
                return IsPositive5339D0(v2, ((u8*)self->mUnk30) + 0x124);
            }
        case 0:
            {
                f32 r1 = Get7A38C8(v2, ((u8*)self->mUnk30) + 0xC0);
                return (u64)(r1 > 0.0f);
            }
        case 6:
            {
                return IsPositive5339D0(v2, ((u8*)self->mUnk30) + 0x14C);
            }
        case 2:
            {
                return IsPositive5339D0(v2, ((u8*)self->mUnk30) + 0xFC);
            }
        case 7:
            {
                u8* v7 = (u8*)self->mUnk30;
                u64 r4 = IsPositive5339D0(v2, v7 + 0x1EC);
                if ((((u32)r4 >> 0) & 1) == 0) {
                    return IsPositive5339D0(v2, v7 + 0x160);
                } else {
                    return 1;
                }
            }
        case 3:
            {
                u8* v8 = (u8*)self->mUnk30;
                u64 r6 = IsPositive5339D0(v2, v8 + 0x1C4);
                if ((((u32)r6 >> 0) & 1) != 0) {
                    return 1;
                } else {
                    return IsPositive5339D0(v2, v8 + 0x110);
                }
            }
        case 1:
            {
                return IsPositive5339D0(v2, ((u8*)self->mUnk30) + 0xD4);
            }
        case 5:
            {
                u8* v10 = (u8*)self->mUnk30;
                u64 r9 = IsPositive5339D0(v2, v10 + 0x1D8);
                if ((((u32)r9 >> 0) & 1) != 0) {
                    return 1;
                } else {
                    return IsPositive5339D0(v2, v10 + 0x138);
                }
            }
        }
    }
}
