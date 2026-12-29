// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 DestroyWeakHandle(u64) __asm__("Fn_710014D814");
u64 SharedControl_WeakRef(u64) __asm__("_ZN13SharedControl7WeakRefEv");

extern u8 G_710182C990[] __asm__("g_710182C990") __attribute__((aligned(8)));
extern u8 G_710182C840[] __asm__("g_710182C840");

struct ObjD51C34 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100D51C34(ObjD51C34* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100D51C34");

// 0x7100D51C34
u64 Fn_7100D51C34(ObjD51C34* self, u64 a1, u64 a2, f32 f0) {
    if ((u64)self != a1) {
        u64 at = a1;
        u64 index = (u64)(u8*)self;
        for (;;) {
            DestroyWeakHandle(index);
            index = index + 16;
            asm volatile("" : "+r"(index));
            if (index == at) {
                break;
            }
        }
        u8* copy = (u8*)G_710182C990;
        u64 second = At<u64>(copy, 8);
        u64 made = (u64)self - second;
        u64 index2 = (s64)made >> 4;
        asm volatile("" : "+r"(index2));
        u64 inner = second + (((s64)(s32)At<u32>(copy, 0)) << 4);
        if (inner != at) {
            u64 inner2 = second + (index2 << 4);
            u64 at2 = inner2 + 8;
            for (;;) {
                u64 first = At<u64>(at, 0);
                u64 second2 = At<u64>(at, 8);
                At<u64>(at2, -8) = first;
                At<u64>(at2, 0) = second2;
                u64 made2 = SharedControl_WeakRef((u64)((u8*)G_710182C840));
                At<u64>(at, 0) = made2;
                At<u64>(at, 8) = 0;
                DestroyWeakHandle(at);
                u64 second3 = At<u64>(copy, 8);
                at = at + 16;
                index2 = index2 + 1;
                at2 = at2 + 16;
                asm("" : "+r"(at2));
                u64 inner3 = second3 + (((s64)(s32)At<u32>(copy, 0)) << 4);
                if (at == inner3) {
                    break;
                }
            }
        }
        At<u32>(G_710182C990, 0) = (u32)index2;
    }
    return (u64)(self);
}
