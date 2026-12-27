// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

f32 Fn_7100041D10(void*) __asm__("Fn_7100041D10");
void MoveOwnedList41FDC(u64, u64) __asm__("_Z18MoveOwnedList41FDCP15ListHolder41FDCS0_");

struct Obj41C5C {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100041C5C(Obj41C5C* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100041C5C");

// 0x7100041C5C
[[gnu::cold]] u64 Fn_7100041C5C(Obj41C5C* self, u64 a1, u64 a2, f32 f0) {
    if (a1 != a2) {
        u64 l2 = a1;
        do {
            Fn_7100041D10((u8*)l2 + 0x28);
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
            u64 base = (u64)self + (idx << 6);  // warm 1
            asm("" : "+r"(base));  // warm 1
            u64 to = base + 8;  // warm 1
            for (;;) {  // warm 1
                MoveOwnedList41FDC(to, from);  // warm 1
                Fn_7100041D10((u8*)from + 0x28);  // warm 1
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
