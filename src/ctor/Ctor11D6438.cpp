// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
f32 Fn_710056A02C(u64) __asm__("Fn_710056A02C");
u64 Init56AF58(void*, u64) __asm__("_Z10Init56AF58P9Obj56AF58m");

struct Obj11D6438 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_71011D6438(Obj11D6438* self, u64 a1, f32 f0) __asm__("Fn_71011D6438");

// 0x71011D6438
[[gnu::cold]] void Fn_71011D6438(Obj11D6438* self, u64 a1, f32 f0) {
    u64 field10 = (s64)(s32)self->mUnk10;
    if (field10 != a1) {
        if (field10 < (u64)a1) {
            Init56AF58(self, a1);
            u64 field102 = (s64)(s32)self->mUnk10;
            u64 left = a1 - field102;
            asm volatile("" : "+r"(left));
            if ((s64)left >= (s64)1) {
                u64 at = self->mUnk18 + (s64)(s32)(u32)field102 * (s64)(s32)0x50;
                u8* copy = (u8*)kNoRef;
                for (;;) {
                    u64 first = At<u64>(copy, 0);
                    u64 second = At<u64>(copy, 8);
                    asm volatile("" : : : "memory");
                    u64 copy2 = left;
                    asm volatile("" : : : "memory");
                    left = left - 1;
                    u32 third = At<u32>(copy, 0x10);
                    At<u64>(at, 0x14) = 0;
                    At<u64>(at, 0x1C) = 0;
                    At<u64>(at, 0x24) = 0;
                    At<u64>(at, 0x2C) = 0;
                    At<u64>(at, 0x34) = 0;
                    At<u32>(at, 0x3C) = 0;
                    At<u32>(at, 0x10) = third;
                    At<u64>(at, 0) = first;
                    At<u64>(at, 8) = second;
                    At<u64>(at, 0x40) = 3;
                    At<u64>(at, 0x48) = 0;
                    at = at + 80;
                    asm volatile("" : "+r"(at));
                    if (copy2 == 1) {
                        break;
                    }
                }
            }
        } else {
            u64 inner = a1 + (a1 << 2);
            u64 index = self->mUnk18 + (inner << 4);
            u32 constant = 0x50;
            asm volatile("" : "+r"(constant));
            u64 made = (s64)(s32)(u32)field10 * (s64)(s32)constant;
            u64 left2 = made - (inner << 4);
            for (;;) {
                Fn_710056A02C(index);
                index = index + 80;
                u64 copy3 = left2;
                left2 = left2 - 80;
                if (copy3 == 80) {
                    break;
                }
            }
        }
        self->mUnk10 = (u32)a1;
    }
}
