// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_71003DB8B8(u64, u64) __asm__("Fn_71003DB8B8");

struct Obj11A0630 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_11A0630 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_11A0630 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg3_11A0630 {
    u64 mUnk00;  // 0x00
};

void Fn_71011A0630(Obj11A0630* self, Arg1_11A0630* a1, Arg2_11A0630* a2, Arg3_11A0630* a3,
                   f32 f0) __asm__("Fn_71011A0630");

// 0x71011A0630
void Fn_71011A0630(Obj11A0630* self, Arg1_11A0630* a1, Arg2_11A0630* a2, Arg3_11A0630* a3, f32 f0) {
    u32 last;
    u64 item = At<u64>(a1, 8);
    if (item != At<u64>(a2, 8)) {
        for (;;) {
            u64 first = At<u64>(item, 0);
            u64 second = At<u64>(item, 8);
            u64 inner = second + 8;
            __atomic_fetch_add((u32*)(inner), 1, __ATOMIC_ACQ_REL);
            u32 made = Fn_71003DB8B8(first, At<u64>(a3, 0));
            u32 made2 = __atomic_sub_fetch((u32*)(inner), 1, __ATOMIC_ACQ_REL);
            if ((s32)made2 <= 0) {
                u64 method = At<u64>(At<u64>(second, 0), 8);  // cold
                ((void (*)(u64))method)(second);  // cold
            }
            if ((made & 1) != 0) {
                break;
            }
            u64 table = At<u64>(a1, 0);
            u64 inner2 = At<u64>(a1, 8) + 16;
            At<u64>(a1, 8) = inner2;
            u64 third = At<u64>(table, 0x10);
            u64 inner3 = third + (At<u64>(table, 8) << 4);
            u64 picked = inner2 == inner3 ? third : inner2;
            At<u64>(a1, 8) = picked;
            item = picked == At<u64>(table, 0x20) ? 0 : picked;
            At<u64>(a1, 8) = item;
            asm volatile("" : : : "memory");
            if (item == At<u64>(a2, 8)) {
                break;
            } else {
                last = (u32)(u64)self;
            }
        }
        item = At<u64>(a1, 8);
    }
    asm volatile("" : : : "memory");
    self->mUnk00 = At<u64>(a1, 0);
    self->mUnk08 = item;
    asm volatile("" : : : "memory");
}
