// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Item {
    u32 mKey;
    u32 mRest[4];
};
struct Two {
    Item* mKeys;
    Item* mOther;
};

Two GetF465D0(Item* self, Item* a1, Item* a2, Item* a3, const u32** a4) __asm__("_Z9GetF465D0P9ObjF465D0mmmPh");

// 0x7100F465D0
[[gnu::cold]] Two GetF465D0(Item* self, Item* a1, Item* a2, Item* a3, const u32** a4) {
    u64 value = (u64)a1;
    u64 value2 = (u64)self;
    u64 made = (u64)a2 - value2;
    if ((s64)made >= (s64)1) {
        u64 made2 = (u64)(((unsigned __int128)made * 0xCCCCCCCCCCCCCCCD) >> 64);
        u64 value3 = made2 >> 4;
        u32 made3 = At<u32>(At<u64>(a4, 0), 0);
        do {
            asm volatile("" : : : "memory");
            u64 made4 = value3 >> 1;
            u64 made5 = made4 << 2;
            asm("" : "+r"(made5));
            u64 inner = made5 + (value3 >> 1);
            asm volatile("" : : : "memory");
            u64 inner2 = value + (inner << 2);
            u64 made6 = 0xFFFFFFFFFFFFFFFF ^ (value3 >> 1);
            u64 inner3 = made6 + value3;
            asm("" : "+r"(inner3));
            u64 inner4 = value2 + (inner << 2);
            asm("" : "+r"(inner4));
            u32 first = At<u32>(inner4, 0);
            asm volatile("" : : : "memory");
            u64 inner5 = inner4 + 20;
            asm("" : "+r"(inner5));
            value2 = made3 < (u32)first ? value2 : inner5;
            u64 inner6 = inner2 + 20;
            asm("" : "+r"(inner6));
            asm volatile("" : : : "memory");
            value = made3 < (u32)first ? value : inner6;
            asm("" : "+r"(value));
            value3 = made3 < (u32)first ? made4 : inner3;
            asm volatile("" : : : "memory");
        } while ((s64)value3 > (s64)0);
    }
    return __builtin_bit_cast(Two, Pair2{value2, value});
}
