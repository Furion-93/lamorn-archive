// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjFEA80C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void* InitFEA80C(ObjFEA80C* self, u8* a1);

// 0x7100FEA80C
[[gnu::cold]] void* InitFEA80C(ObjFEA80C* self, u8* a1) {
    u64 value;
    u64 at2;
    u32 last;
    if ((u64)self != (u64)a1) {
        u8* inner = a1 + 0xC;
        self->mUnk00 = At<u32>(a1, 0);
        self->mUnk04 = (u8)At<u8>(a1, 4);
        At<u32>(a1, 0) = 0;
        At<u8>(a1, 4) = 0;
        u64 second = (s64)(s32)At<u32>(a1, 8);
        self->mUnk08 = (u32)second;
        if ((u32)second != 0) {
            u64 at = (u64)((u8*)self + 0xC);  // count 200
            u64 left = second << 2;  // count 200
            at2 = (u64)inner;  // count 200
            for (;;) {  // count 200
                u32 first = At<u32>(at2, 0);
                at2 = at2 + 4;
                u64 copy = left;
                left = left - 4;
                asm volatile("" : : "r"(copy));
                At<u32>(at, 0) = first;
                at = at + 4;
                if (copy == 4) {
                    asm("" : "+r"(copy));
                    break;
                }
            }
        } else {
            last = (u32)(u64)self;
        }
        At<u32>(a1, 8) = 0;  // count 50
        u8* inner2 = a1 + 0x210;  // count 50
        u64 field218 = self->mUnk218;  // count 50
        self->mUnk210 = 0;  // count 50
        if (field218 != 0) {  // count 50
            u8* copy2 = (u8*)G_710182C348;  // warm 10
            u64 third = At<u64>(copy2, 0x10);  // warm 10
            u64 made = field218 - At<u64>(copy2, 0);  // warm 10
            u64 made2 = made >> 17;  // warm 10
            u64 bits = At<u64>((u8*)third + (made2 & 0x7FFFFFFFFFF8), 0);  // warm 10
            u64 first2 = At<u64>(G_710182C368, 0);  // warm 10
            u64 picked = bits == 0 ? first2 : bits;  // warm 10
            if (picked != 0) {  // warm 10
                u64 method = At<u64>(At<u64>(picked, 0), 0x30);
                ((void (*)(u64, u64))method)(picked, field218);
            }
        }
        self->mUnk210 = At<u32>(a1, 0x210);  // cold
        self->mUnk214 = At<u32>(a1, 0x214);  // cold
        self->mUnk218 = At<u64>(a1, 0x218);  // cold
        At<u64>(inner2, 0) = 0;  // cold
        At<u64>(inner2, 8) = 0;  // cold
        if (self->mUnk04 == 0) {  // cold
            value = (u64)((u8*)self + 0xC);
        } else {
            value = self->mUnk218;  // count 50
        }
        self->mUnk220 = value;  // cold
        At<u64>(a1, 0x220) = (u64)inner;  // cold
        At<u8>(a1, 4) = 0;  // cold
    }
    return (void*)(self);
}
