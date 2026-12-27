// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710058CFB4(u64) __asm__("Fn_710058CFB4");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj58CED4 {
    u32 mUnk00;  // 0x00
};

u64 Fn_710058CED4(Obj58CED4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710058CED4");

// 0x710058CED4
[[gnu::cold]] u64 Fn_710058CED4(Obj58CED4* self, u64 a1, u64 a2, f32 f0) {
    if (a1 != a2) {
        u64 l2 = a1;
        do {
            Fn_710058CFB4(l2);
            l2 = l2 + 0x40;
            asm volatile("" : "+r"(l2) : : "memory");
        } while (l2 != a2);
        u64 items = (u64)self + 8;
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 idx = (s64)(a1 - items) >> 6;
        asm("" : "+r"(idx));
        u64 m = idx;
        if (a2 != items + (v1 << 6)) {
            u64 from = a2;  // warm 1
            u64 to = (u64)self + (idx << 6) + 0x14;  // warm 1
            asm("" : "+r"(to));  // warm 1
            for (;;) {  // warm 1
                u64 w = At<u64>(from, 0);  // warm 1
                At<u64>(from, 0) = 0;  // warm 1
                At<u64>(to, -0xC) = w;  // warm 1
                u32 w2 = At<u32>(from, 0x8);  // warm 1
                At<u32>(from, 0x8) = 0xFFFFFFFF;  // warm 1
                At<u32>(to, -4) = w2;  // warm 1
                RawMemcpy(to, (u8*)from + 0xC, 0x2D);  // warm 1
                Fn_710058CFB4(from);  // warm 1
                u64 v4 = (u64)(s32)self->mUnk00;  // warm 1
                from = from + 0x40;  // warm 1
                idx = idx + 1;  // warm 1
                to = to + 0x40;  // warm 1
                asm volatile("" : "+r"(from), "+r"(idx), "+r"(to) : : "memory");  // warm 1
                if (from != items + (v4 << 6))  // cold
                    continue;  // cold
                break;  // warm 1
            }
            m = idx;  // warm 1
        }
        self->mUnk00 = (u32)m;
    }
    return a1;
}
