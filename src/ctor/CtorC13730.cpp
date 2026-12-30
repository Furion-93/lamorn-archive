// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct ObjC13730 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Fn_7100C13730(ObjC13730* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10InitC13730P9ObjC13730mmmmmmmffffffff");

// 0x7100C13730
void Fn_7100C13730(ObjC13730* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 at = At<u64>(self, 0x40);
    u64 field38 = (s64)(s32)At<u32>(self, 0x38);
    if ((u32)field38 != 0) {
        u64 inner = at + (s64)(s32)(u32)field38 * (s64)(s32)0x18;  // warm 1
        for (;;) {  // warm 1
            u64 second = At<u64>(at, 8);
            if (second != 0) {
                u32 made = __atomic_sub_fetch((u32*)(second + 8), 1, __ATOMIC_ACQ_REL);
                if (made == 0) {
                    Free(At<u64>(at, 8));
                }
            }
            at = at + 24;
            if (at == inner) {
                break;
            }
            asm volatile("" : : : "memory");  // count 100000
        }
        at = At<u64>(self, 0x40);  // cold
    }
    if (At<u64>(self, 0x30) == at) {
        At<u64>(self, 0x30) = (u64)((u8*)self + 0x28);
    } else {
        Free(at);
    }
    u64 field20 = At<u64>(self, 0x20);
    if (self->mUnk10 == field20) {
        self->mUnk10 = (u64)((u8*)self + 8);
        return;
    }
    if (field20 == 0) {
        return;
    }
    u8* copy = (u8*)G_710182C348;
    u64 third = At<u64>(copy, 0x10);
    u64 made2 = field20 - At<u64>(copy, 0);
    u64 made3 = made2 >> 17;
    u64 bits = At<u64>((u8*)third + (made3 & 0x7FFFFFFFFFF8), 0);
    u64 first = At<u64>(G_710182C368, 0);
    u64 picked = bits == 0 ? first : bits;
    if (picked == 0) {
        return;
    }
    u64 table = At<u64>(picked, 0);
    asm("" : "+r"(table));
    asm volatile("" : : : "memory");
    u64 method = At<u64>(table, 0x30);
    asm("" : "+r"(method));
    ((void (*)(u64, u64))method)(picked, field20);
}
