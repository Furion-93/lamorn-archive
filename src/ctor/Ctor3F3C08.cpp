// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3F3C08 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71003F3C08(Obj3F3C08* self, u64 a1) __asm__("_Z10Init3F3C08P9Obj3F3C08m");

// 0x71003F3C08
[[gnu::cold]] void Fn_71003F3C08(Obj3F3C08* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 field04 = (u64)(s32)self->mUnk04;  // count 100
    if (field04 >= (u64)a1) {  // count 10
        return;  // count 10
    } else {
        u64 answer = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);  // count 10
        u64 field08 = self->mUnk08;  // count 10
        u64 field00 = (u64)(s32)self->mUnk00;  // count 10
        u64 chosen;  // count 1
        if ((u32)field00 != 0) {  // count 1
            u64 cursor = field08;  // count 500
            u64 cursor2 = answer;  // count 100000
            u64 end13 = cursor2 + (field00 << 3);  // count 200
            for (;;) {  // count 200
                u64 first = At<u64>(cursor, 0);  // count 200
                At<u64>(cursor, 0) = 0;  // count 50
                At<u64>(cursor2, 0) = first;  // count 50
                cursor2 = cursor2 + 8;  // count 50
                if (cursor2 == end13) {  // count 50
                    break;  // count 300
                } else {
                    cursor = (u64)cursor + 8;  // count 500
                }
            }
            At<u64>(frame, 8) = self->mUnk08;  // count 50
            u64 field002 = (u64)(s32)self->mUnk00;
            if ((u32)field002 == 0) {  // count 400
                chosen = At<u64>(frame, 8);  // count 600
            } else {
                u64 cursor3 = field002 << 3;  // count 700
                asm volatile("" : "+r"(cursor3));  // count 700
                for (;;) {  // count 100
                    u64 made = At<u64>(At<u64>(frame, 8), 0);  // count 200
                    if (made != 0) {  // count 200
                        At<u64>(At<u64>(frame, 8), 0) = 0;  // count 700
                        ((u64 (*)(u64))VtableEntry(made, 8))(made);  // count 400
                    }
                    u64 part = cursor3 - 8;  // count 200
                    At<void*>(frame, 8) = At<u8*>(frame, 8) + 8;  // count 10
                    if (cursor3 == 8) {  // count 10
                        break;  // count 10
                    } else {
                        cursor3 = part;  // count 10
                    }
                }
                chosen = self->mUnk08;  // count 10
            }
        } else {
            chosen = field08;  // count 700
        }
        Free(chosen);  // count 700
        self->mUnk08 = answer;  // count 700
        self->mUnk04 = (u32)a1;  // count 100000
        return;  // count 200
    }
}
