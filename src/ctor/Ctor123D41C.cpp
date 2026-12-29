// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj123D41C {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
};

u32 Fn_710123D41C(Obj123D41C* self) __asm__("Fn_710123D41C");

// 0x710123D41C
u32 Fn_710123D41C(Obj123D41C* self) {
    u32 result;
    u32 last;
    u32 field114 = self->mUnk114;
    if ((field114 - 3) <= 1) {
        result = 1;
        asm volatile("" : "+r"(result));
        asm volatile("" : : : "memory");
        if (field114 == 4 && At<u32>(self, 0x110) == 1) {
            result = 0;
        } else {
            last = (u32)(u64)self;
        }
    } else {
        result = 0;
    }
    return result;
}
