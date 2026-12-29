// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1279A24 {
    u8 mPad00[0xB10];
    u32 mUnkB10;  // 0xB10
    u8 mPadB14[0xE4];
    u64 mUnkBF8;  // 0xBF8
};

struct Arg2_1279A24 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7101279A24(Obj1279A24* self, u64 a1, Arg2_1279A24* a2) __asm__("Fn_7101279A24");

// 0x7101279A24
u32 Fn_7101279A24(Obj1279A24* self, u64 a1, Arg2_1279A24* a2) {
    u32 wanted;
    u32 value;
    u32 kind;
    u32 found;
    u64 table = At<u64>(a2, 0);
    if (table != 0 && (kind = At<u32>(table, 8), wanted = 0x7406E2B9, kind == wanted)) {
        u64 at = self->mUnkBF8;
        u32 constant = 0x14;
        asm("" : "+r"(constant));
        u64 fieldB10 = (s64)(s32)self->mUnkB10;
        u64 inner = at + (s64)(s32)(u32)fieldB10 * (s64)(s32)constant;
        if ((u32)fieldB10 != 0) {
            u32 valueC = At<u32>(table, 0xC);  // warm 10
            u64 inner2 = fieldB10 + (fieldB10 << 2);  // warm 10
            u64 left = inner2 << 2;  // warm 10
            for (;;) {  // warm 10
                if (At<u32>(at, 0) == valueC) {
                    break;
                }
                asm volatile("" : : : "memory");
                at = at + 20;
                u64 copy = left;
                asm volatile("" : : : "memory");
                left = left - 20;
                asm("" : : "r"(copy));
                if (copy == 20) {
                    at = inner;
                    break;
                }
            }
        }
        value = 1;
        found = at != inner;
    } else {
        value = 0;
    }
    asm("" : "+r"(value));
    return value & found;
}
