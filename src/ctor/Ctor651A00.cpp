// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj651A00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Init651A00(Obj651A00* self, u64 a1, u64 a2);

// 0x7100651A00
[[gnu::cold]] u64 Init651A00(Obj651A00* self, u64 a1, u64 a2) {
    u64 at = a2;
    if (a1 != at) {
        u64 field08 = self->mUnk08;
        u64 made = (u64)(((__int128)(s64)(a1 - field08) * (s64)0x2E8BA2E8BA2E8BA3) >> 64);
        u64 made2 = (s64)made >> 4;
        u64 index = made2 + (made >> 63);
        u64 field00 = (s64)(s32)self->mUnk00;
        u64 inner = field08 + (s64)(s32)(u32)field00 * (s64)(s32)0x58;
        if (inner != at) {
            u64 inner2 = field08 + index * (u64)0x58;  // cold
            u64 index2 = inner2 + 8;  // cold
            for (;;) {  // cold
                u64 inner3 = field08 + index * (u64)0x58;
                At<u32>(inner3, 0) = At<u32>(at, 0);
                u64 value4 = (s64)(s32)At<u32>(at, 4);
                asm("" : "+r"(value4));
                At<u32>(inner3, 4) = (u32)value4;
                if ((s32)(u32)value4 >= 1) {
                    u64 index3 = 0;
                    asm volatile("" : : : "memory");
                    do {
                        u64 inner4 = at + (index3 << 2);
                        At<u32>((index2 + (index3 << 2)), 0) = At<u32>(inner4, 8);
                        index3 = index3 + 1;
                        asm("" : "+r"(index3));
                    } while (value4 != index3);
                }
                At<u32>(at, 4) = 0;  // count 100000
                at = at + 88;  // count 100000
                asm volatile("" : "+r"(at));  // count 100000
                index = index + 1;  // count 100000
                asm volatile("" : "+r"(index));  // count 100000
                u64 field082 = self->mUnk08;  // count 100000
                u64 field002 = (s64)(s32)self->mUnk00;  // count 100000
                index2 = index2 + 88;  // count 100000
                asm volatile("" : "+r"(index2));  // count 100000
                u64 inner5 = field082 + (s64)(s32)(u32)field002 * (s64)(s32)0x58;  // count 100000
                if (at == inner5) {  // count 100000
                    break;
                } else {
                    asm volatile("" : : : "memory");
                }
            }
        }
        self->mUnk00 = (u32)index;
    }
    return a1;
}
