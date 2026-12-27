// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj96B734 {
    u32 mUnk00;  // 0x00
};

u64 Fn_710096B734(Obj96B734* self, u64 a1, u64 a2) __asm__("Fn_710096B734");

// 0x710096B734
u64 Fn_710096B734(Obj96B734* self, u64 a1, u64 a2) {
    if (a1 != a2) {
        u64 items = (u64)self + 8;
        u64 v0 = (u64)(s32)self->mUnk00;
        u64 idx = (s64)(a1 - items) >> 5;
        asm("" : "+r"(idx));
        u64 m = idx;
        if (items + (v0 << 5) != a2) {
            u64 from = a2;  // warm 1
            u64 to = (u64)self + (idx << 5);  // warm 1
            asm("" : "+r"(to));  // warm 1
            to = to + 0x10;  // warm 1
            asm("" : "+r"(to));  // warm 1
            for (;;) {  // warm 1
                At<u64>(to, 0x8) = 0;  // warm 1
                At<u64>(to, 0x10) = 0;  // warm 1
                At<u64>(to, -8) = 0;  // warm 1
                At<u64>(to, 0) = 0;  // warm 1
                At<u64>(to, -8) = At<u64>(from, 0);  // warm 1
                u64 v2 = At<u64>(from, 0x8);  // warm 1
                u64 v3 = At<u64>(from, 0x10);  // warm 1
                At<u64>(to, 0) = v2;  // warm 1
                At<u64>(to, 0x8) = v3;  // warm 1
                u64 v4 = At<u64>(from, 0x18);  // warm 1
                At<u64>(to, 0x10) = v4;  // warm 1
                if (v4 != 0) {  // warm 1
                    At<u64>(to, -8) = to - 8;  // cold
                }
                u64 v5 = (u64)(s32)self->mUnk00;  // warm 1
                from = from + 0x20;  // warm 1
                idx = idx + 1;  // warm 1
                to = to + 0x20;  // warm 1
                asm volatile("" : "+r"(from), "+r"(idx) : : "memory");  // warm 1
                if (from == items + (v5 << 5))
                    break;  // warm 1
            }
            m = idx;
        }
        self->mUnk00 = (u32)m;  // count 100000
    }
    return a1;
}
