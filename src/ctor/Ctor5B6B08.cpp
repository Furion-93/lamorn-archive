// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64) __asm__("_ZnamPKcPv");

struct Obj5B6B08 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_5B6B08 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71005B6B08(Obj5B6B08* self, Arg1_5B6B08* a1) __asm__("Fn_71005B6B08");

// 0x71005B6B08
void Fn_71005B6B08(Obj5B6B08* self, Arg1_5B6B08* a1) {
    u64 table = At<u64>(a1, 0);
    u64 at;
    self->mUnk00 = table;
    self->mUnk08 = 0;
    u64 second = At<u64>(a1, 0x8);
    u64 picked = second != 0 ? (u64)self : (u64)0;
    self->mUnk08 = picked;
    self->mUnk10 = At<u32>(a1, 0x10);
    u64 value14 = (s64)(s32)At<u32>(a1, 0x14);
    self->mUnk18 = 0;
    self->mUnk14 = (u32)value14;
    u32 third = At<u32>(a1, 0x10);
    u32 value142 = At<u32>(a1, 0x14);
    asm("" : "+r"(third));
    if ((third | value142) != 0) {
        u64 made = value14 << 4;  // warm 1
        if (!((second != 0) || (table == 0))) {  // warm 1
            u64 value18 = At<u64>(table, 0x18);  // warm 10
            u64 made2 = At<u64>(table, 0x10) - value18;  // warm 10
            if (made2 >= (u64)made) {  // count 10
                u64 inner = At<u64>(table, 0x8) + value18;  // count 100000
                u64 bits = (inner + 7) & 0xFFFFFFFFFFFFFFF8;
                self->mUnk18 = bits;
                u64 made3 = At<u64>(table, 0x18) - inner;
                asm volatile("" : "+r"(made3));
                u64 inner2 = (made3 + made) + bits;
                At<u64>(table, 0x18) = inner2;
                at = self->mUnk18;
                self->mUnk08 = at;
            } else {
                at = ((u64 (*)(u64, void*, u64))AllocArrayTagged)(made, (u8*)kAllocTag, 0);
                self->mUnk18 = at;
            }
        } else {
            if ((u32)value14 != 0) {  // warm 1
                at = ((u64 (*)(u64, void*, u64))AllocArrayTagged)(made, (u8*)kAllocTag, 0);
            } else {
                at = 0;
            }
            self->mUnk18 = at;  // cold
        }
        u64 left = (s64)(s32)self->mUnk10;  // warm 10
        if ((u32)left != 0) {  // warm 10
            u64 at2 = At<u64>(a1, 0x18);
            for (;;) {
                At<u64>(at, 0) = At<u64>(at2, 0);  // count 5000
                u64 second2 = At<u64>(at2, 0x8);  // count 5000
                At<u64>(at, 0x8) = second2;  // count 5000
                __atomic_fetch_add((u32*)(second2 + 8), 1, __ATOMIC_ACQ_REL);  // count 5000
                u64 copy = left;  // count 5000
                left = left - 1;  // count 5000
                at2 = at2 + 16;
                at = at + 16;
                if (copy == 1) {
                    break;
                }
            }
        }
    }
}
