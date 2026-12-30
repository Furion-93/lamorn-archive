// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj588600 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100588600(Obj588600* self, u64 a1) __asm__("Fn_7100588600");

// 0x7100588600
[[gnu::cold]] void Fn_7100588600(Obj588600* self, u64 a1) {  // hot 100000
    alignas(16) u8 frame[0x40];
    u64 field04 = (u64)(s32)self->mUnk04;
    if (field04 >= (u64)a1) {
        return;
    } else {
        u64 answer = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);
        u64 field08 = self->mUnk08;
        u64 field00 = (u64)(s32)self->mUnk00;
        u64 chosen;
        if ((u32)field00 != 0) {
            u64 cursor = field08;  // cold
            u64 cursor2 = answer;  // cold
            u64 end13 = cursor2 + (field00 << 3);  // cold
            for (;;) {  // cold
                u64 first = At<u64>(cursor, 0);
                At<u64>(cursor, 0) = 0;
                At<u64>(cursor2, 0) = first;
                cursor2 = cursor2 + 8;
                if (cursor2 == end13) {
                    break;
                } else {
                    cursor = (u64)cursor + 8;
                }
            }
            At<u64>(frame, 8) = self->mUnk08;
            u64 field002 = (u64)(s32)self->mUnk00;
            if ((u32)field002 == 0) {
                chosen = At<u64>(frame, 8);  // count 400
            } else {
                u64 cursor3 = field002 << 3;
                asm volatile("" : "+r"(cursor3));
                for (;;) {
                    u64 made = At<u64>(At<u64>(frame, 8), 0);
                    if (made != 0) {
                        At<u64>(At<u64>(frame, 8), 0) = 0;
                        ((u64 (*)(u64))VtableEntry(made, 8))(made);
                    }
                    u64 part = cursor3 - 8;
                    At<void*>(frame, 8) = At<u8*>(frame, 8) + 8;
                    if (cursor3 == 8) {
                        break;
                    } else {
                        cursor3 = part;
                    }
                }
                chosen = self->mUnk08;
            }
        } else {
            chosen = field08;
        }
        Free(chosen);
        self->mUnk08 = answer;
        self->mUnk04 = (u32)a1;
        return;
    }
}
