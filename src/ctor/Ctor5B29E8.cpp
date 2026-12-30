// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

// keeps the mask apart from the shift behind it
[[gnu::always_inline]] inline u64 Masked(u64 index) {
    asm volatile("" : "+r"(index));
    return index;
}

u64 Fn_710006F85C(u64) __asm__("Fn_710006F85C");
u64 Fn_7101012728(u64, void*) __asm__("Fn_7101012728");
Pair2 BlendFilter(void*, u32, f32) __asm__("_Z11BlendFilterfPK11MixerFilteri");
u64 SetSlotPair5B2D4C(void*, void*) __asm__("_Z17SetSlotPair5B2D4CPKjPK10Pair5B2D4C");

struct Obj5B29E8 {
    u8 mPad00[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x84];
    f32 mUnk114;  // 0x114
};

void Fn_71005B29E8(Obj5B29E8* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_71005B29E8");

// 0x71005B29E8
[[gnu::cold]] void Fn_71005B29E8(Obj5B29E8* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x10];
    u64 bits;
    u64 field80 = (s64)(s32)self->mUnk80;
    if ((u32)field80 != 0) {
        u64 at = self->mUnk88;
        u8* at104 = (u8*)self + 0x104;
        u8* inner = (u8*)a1 + 0x570000;
        u8* inner2 = inner + 0x160;
        u64 left = field80 << 2;
        u32 constant = 0xBB80;
        u32 constant2 = 0xFDD83489;
        for (;;) {
            u32 first = At<u32>(at, 0);
            if (((first != (u32)-1 &&  // count 5000
                (bits = At<u64>((inner2 + ((Masked((u64)first & 0x1FFFF)) << 4)),  // count 5000
                0x0)) != 0) && At<u32>(bits, 0x18) == first) && (At<u8>(bits, 0x1C) & 6) == 2) {
                f32 field114 = self->mUnk114;
                u8* copy = at104;
                u32 copy2 = constant;
                Pair2 made = BlendFilter(copy, copy2, field114);
                u64 made2 = made.x;
                u64 made3 = made.y;
                At<u64>(frame, 0) = made2;
                At<u64>(frame, 0x8) = made3;
                u64 table = At<u64>(bits, 0);
                u64 copy3 = bits;
                u64 method = At<u64>(table, 0x10);
                u64 made4 = ((u64 (*)(u64, u64))method)(copy3, made3);
                if ((u32)made4 == constant2) {  // count 5000
                    u32 value250 = At<u32>(bits, 0x250);
                    if (value250 != (u32)-1) {
                        u64 inner3 = bits + 0x250;  // warm 10
                        u8* inner4 = frame + 0x0;
                        SetSlotPair5B2D4C((void*)inner3, inner4);  // warm 10
                    }
                } else {
                    u64 copy4 = bits;
                    u64 made5 = Fn_710006F85C(copy4);  // warm 1
                    if (made5 != 0) {  // warm 1
                        u8* inner5 = frame + 0x0;
                        Fn_7101012728(made5, inner5);
                    }
                }
            }
            u64 copy5 = left;
            left = left - 4;
            asm("" : "+r"(left));
            at = at + 4;
            asm volatile("" : "+r"(at));
            asm volatile("" : : : "memory");
            if (copy5 == 4) {
                break;
            }
        }
    }
}
