// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71007210C0(void*) __asm__("Fn_71007210C0");

struct Obj84D02C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init84D02C(Obj84D02C* self, u64 a1, u64 a2) __asm__("_Z10Init84D02CP9Obj84D02Cmm");

// 0x710084D02C
[[gnu::cold]] u64 Init84D02C(Obj84D02C* self, u64 a1, u64 a2) {  // hot 1000000
    u64 part = (u64)a1 - self->mUnk08;
    u32 field04 = self->mUnk04;
    u64 part2 = (u64)(s32)self->mUnk00;
    u32 part3 = 1 + (u32)part2;
    asm volatile("" : "+r"(part3));
    u64 chosen = (s64)part >> 3;
    if (part3 > field04) {
        Fn_71007210C0(self);  // warm 1
    }
    u64 made = ~chosen;
    if ((s64)(u64)(((u64)((u8*)(made) + (u64)(part2)))) >= 0) {
        u64 cursor = part2;  // count 200
        asm volatile("" : : : "memory");  // count 200
        for (;;) {  // count 200
            u8* bits = (u8*)((u64)&((u64*)(self->mUnk08))[cursor]);
            At<u64>(bits, 0) = At<u64>(bits, -8);
            if (chosen != (u64)((u8*)cursor - 1)) {
                cursor = (u64)cursor - 1;  // count 50
                continue;  // count 50
            }
            break;
        }
    }
    u64 field08 = self->mUnk08;
    u64 value00 = At<u64>(a2, 0x00);
    u8* bits2 = (u8*)((u64)&((u64*)(field08))[chosen]);
    At<u64>(bits2, 0) = value00;
    u32 x0 = self->mUnk00 + 1;
    self->mUnk00 = x0;
    u64 bits3 = (u64)&((u64*)(self->mUnk08))[chosen];
    return bits3;
}
