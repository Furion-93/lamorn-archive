// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjAF2FE4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100AF2FE4(ObjAF2FE4* self, u64 a1) __asm__("Fn_7100AF2FE4");

// 0x7100AF2FE4
void Fn_7100AF2FE4(ObjAF2FE4* self, u64 a1) {
    u64 value;
    u64 value2;
    if (self->mUnk08 < (u64)a1) {
        u64 inner = a1 + (a1 << 1);
        u64 made = inner << 2;
        if (made != 0) {
            u64 made2 = AllocArrayTagged(made, (u8*)kAllocTag, 0);
            value = made2;
        } else {
            value = 0;  // warm 1
            asm volatile("" : "+r"(value));  // warm 1
        }
        if (self->mUnk00 != 0) {
            u64 item = self->mUnk18;
            if (item == 0) {
                value2 = self->mUnk10;
            } else {
                u64 at = value;
                for (;;) {
                    u64 first = At<u64>(item, 0);
                    u32 second = At<u32>(item, 8);
                    u64 inner2 = item + 12;
                    At<u32>(at, 8) = second;
                    At<u64>(at, 0) = first;
                    value2 = self->mUnk10;
                    u64 inner3 = value2 + self->mUnk08 * (u64)0xC;
                    asm volatile("" : "+r"(inner3));
                    item = inner2 == inner3 ? value2 : inner2;
                    at = at + 12;
                    asm volatile("" : "+r"(at));
                    if (item == self->mUnk20 || item == 0) {
                        break;
                    } else {
                        asm volatile("" : : : "memory");
                    }
                }
            }
        } else {
            value2 = self->mUnk10;
        }
        Free(value2);
        u64 field00 = (s64)(s32)self->mUnk00;
        self->mUnk08 = a1;
        u64 made3 = field00 / a1;
        asm volatile("" : "+r"(made3));
        self->mUnk10 = value;
        u64 made4 = field00 - made3 * a1;
        u64 inner4 = value + made4 * 0xC;
        self->mUnk18 = value;
        self->mUnk20 = inner4;
        asm volatile("" : : : "memory");
    }
}
