// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// build-flags: -O2
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71009F9140(void*) __asm__("Fn_71009F9140");

struct Obj9F90AC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_9F90AC {
    u32 mUnk00;  // 0x00
};

void Fn_71009F90AC(Obj9F90AC* self, u64 a1, Arg2_9F90AC* a2) __asm__("Fn_71009F90AC");

// 0x71009F90AC
void Fn_71009F90AC(Obj9F90AC* self, u64 a1, Arg2_9F90AC* a2) {
    u64 part = (u64)a1 - self->mUnk08;
    u64 step = (s64)part >> 2;
    u64 part2 = (u64)(s32)self->mUnk00;
    u32 part3 = 1 + (u32)part2;
    if (part3 > self->mUnk04) {
        Fn_71009F9140(self);
    }
    u64 part4 = ~step;
    asm("" : "+r"(part4));
    if ((s64)(u64)(part4 + part2) >= 0) {
        u64 cursor = part2;  // count 1
        asm volatile("" : : : "memory");  // count 1
        for (;;) {  // count 1
            u8* bits = (u8*)((u64)&((f32*)(self->mUnk08))[cursor]);
            At<u32>(bits, 0) = At<u32>(bits, -4);
            if (step == (u64)((u8*)cursor - 1)) {
                break;
            } else {
                cursor = (u64)cursor - 1;  // warm 1
            }
        }
    }
    u64 field08 = self->mUnk08;
    u32 made = a2->mUnk00;
    u8* bits2 = (u8*)((u64)&((f32*)(field08))[step]);
    At<u32>(bits2, 0) = made;
    u32 part5 = self->mUnk00 + 1;
    self->mUnk00 = part5;
}
