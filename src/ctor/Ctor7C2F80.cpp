// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

void Fn_710138EDC0(u64, u64, u64) __asm__("memcpy");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));

struct Obj7C2F80 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71007C2F80(Obj7C2F80* self) __asm__("Fn_71007C2F80");

// 0x71007C2F80
void Fn_71007C2F80(Obj7C2F80* self) {
    u32 value;
    u64 value4;
    u64 copy;
    u32 last;
    value = self->mUnk00;
    u64 value2 = (s64)(s32)value;
    u64 inner = value2 + 1;
    u64 field04 = (s64)(s32)self->mUnk04;
    if (inner > (u64)field04) {
        u32 made = (u32)field04 << 1;  // cold
        u32 picked = made > 1 ? made : 0 + 1;  // cold
        u64 value3 = (s64)(s32)picked;  // cold
        for (;;) {  // cold
            copy = value3;
            value3 = value3 << 1;
            if (copy >= (u64)inner) {
                break;
            }
        }
        u64 inner2 = copy + (copy << 2);  // cold
        u64 made2 = inner2 << 3;  // cold
        if (made2 != 0) {  // cold
            u64 made3 = AllocArrayTagged(made2, (u8*)kAllocTag, 0);
            value = self->mUnk00;
            value2 = (s64)(s32)value;
            value4 = made3;
        } else {
            value4 = 0;
        }
        u64 index = self->mUnk08;  // cold
        if (value != 0) {  // cold
            u64 value5 = value4;
            u64 inner3 = value2 + (value2 << 2);
            u64 left = inner3 << 3;
            for (;;) {
                Fn_710138EDC0(value5, index, 0x28);
                index = index + 40;
                value5 = 40 + value5;
                u64 copy2 = left;
                left = left - 40;
                asm("" : "+r"(left));
                if (copy2 == 40) {
                    break;
                }
            }
            index = self->mUnk08;  // cold
        }
        if (index != 0) {
            u8* copy3 = (u8*)G_710182C348;
            u64 third = At<u64>(copy3, 0x10);
            u64 made4 = index - At<u64>(copy3, 0);
            u64 made5 = made4 >> 17;
            u64 bits = At<u64>((u8*)third + (made5 & 0x7FFFFFFFFFF8), 0);
            u64 first = At<u64>(G_710182C368, 0);
            u64 picked2 = bits == 0 ? first : bits;
            if (picked2 != 0) {
                u64 method = At<u64>(At<u64>(picked2, 0), 0x30);
                ((void (*)(u64, u64))method)(picked2, index);
            } else {
                last = (u32)(u64)self;
            }
        } else {
            asm volatile("" : : : "memory");
        }
        self->mUnk08 = value4;
        self->mUnk04 = (u32)copy;
    }
}
