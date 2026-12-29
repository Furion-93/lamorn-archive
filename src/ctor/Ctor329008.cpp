// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj329008 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_7100329008(Obj329008* self) __asm__("Fn_7100329008");

// 0x7100329008
u64 Fn_7100329008(Obj329008* self) {
    u64 value;
    if (self->mUnk00 != 0 && (value = self->mUnk18) != 0) {
        asm volatile("" : : : "memory");  // warm 1
        for (;;) {  // warm 1
            u64 field10 = self->mUnk10;
            u64 field08 = self->mUnk08;
            asm volatile("" : : : "memory");
            u64 inner = value + 28;
            asm volatile("" : : : "memory");
            u64 field20 = self->mUnk20;
            u64 inner2 = field10 + field08 * (u64)0x1C;
            value = inner == inner2 ? field10 : inner;
            if (value == field20 || value == 0) {
                break;
            }
        }
    }
    return Free(self->mUnk10);  // count 100000
}
