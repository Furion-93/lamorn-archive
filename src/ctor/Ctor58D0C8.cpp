// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_710058CFB4(u64) __asm__("Fn_710058CFB4");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj58D0C8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_710058D0C8(Obj58D0C8* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710058D0C8");

// 0x710058D0C8
[[gnu::cold]] u64 Fn_710058D0C8(Obj58D0C8* self, u64 a1, u64 a2, f32 f0) {
    if (a1 != a2) {
        u64 l2 = a1;
        do {
            Fn_710058CFB4(l2);
            l2 = l2 + 0x40;
            asm volatile("" : "+r"(l2) : : "memory");
        } while (l2 != a2);
        u64 items = self->mUnk08;
        u64 idx = (s64)(a1 - items) >> 6;
        asm("" : "+r"(idx));
        u64 v1 = (u64)(s32)self->mUnk00;
        u64 m = idx;
        if (a2 != items + (v1 << 6)) {
            u64 from = a2;
            u64 to = items + (idx << 6) + 0xC;
            asm("" : "+r"(to));
            for (;;) {
                u64 w = At<u64>(from, 0);
                At<u64>(from, 0) = 0;
                At<u64>(to, -0xC) = w;
                u32 w2 = At<u32>(from, 0x8);
                At<u32>(from, 0x8) = 0xFFFFFFFF;
                At<u32>(to, -4) = w2;
                RawMemcpy(to, (u8*)from + 0xC, 0x2D);
                Fn_710058CFB4(from);
                u64 v3 = self->mUnk08;
                from = from + 0x40;
                idx = idx + 1;
                asm volatile("" : "+r"(from), "+r"(idx) : : "memory");
                u64 v4 = (u64)(s32)self->mUnk00;
                to = to + 0x40;
                asm("" : "+r"(to));
                if (from != v3 + (v4 << 6))  // cold
                    continue;  // cold
                break;
            }
            m = idx;
        }
        self->mUnk00 = (u32)m;
    }
    return a1;
}
