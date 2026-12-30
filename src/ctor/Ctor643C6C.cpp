// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gData_7101825338[] __asm__("g_7101825338");
extern u8 G_7101882C78[] __asm__("g_7101882C78");
extern u8 G_7101882C7C[] __asm__("g_7101882C7C") __attribute__((aligned(8)));
extern u8 G_7101882C80[] __asm__("g_7101882C80") __attribute__((aligned(8)));
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void Free(u64) __asm__("_Z4FreePv");

// room for at least cap shared pointers in the global list at 0x7101882C78
void Fn_7100643C6C(u64 cap) __asm__("Fn_7100643C6C");

// 0x7100643C6C
void Fn_7100643C6C(u64 cap) {
    u64 value;
    if (((s64)(s32)At<u32>(G_7101882C7C, 0)) < cap) {
        u64 made = cap << 4;
        if (made != 0) {
            u64 made2 = AllocArrayTagged(made, (u8*)kAllocTag, 0);
            value = made2;
        } else {
            value = 0;
        }
        u8* copy = (u8*)G_7101882C78;
        u64 at = At<u64>(copy, 8);
        u64 first = (s64)(s32)At<u32>(copy, 0);
        if ((u32)first != 0) {
            u64 inner = at + (first << 4);  // cold
            u64 at2 = value;  // cold
            u64 copy2 = (u64)gData_7101825338;  // cold
            for (;;) {  // cold
                At<u64>(at2, 0) = At<u64>(at, 0);
                u64 second = At<u64>(at, 8);
                At<u64>(at2, 8) = second;
                At<u64>(at, 0) = 0;
                At<u64>(at, 8) = copy2;
                __atomic_fetch_add((u32*)((u8*)copy2 + 8), 1, __ATOMIC_ACQ_REL);
                at = at + 16;
                at2 = at2 + 16;
                if (at == inner) {
                    break;
                }
            }
            at = At<u64>(copy, 8);
            u64 first2 = (s64)(s32)At<u32>(copy, 0);
            if ((u32)first2 != 0) {
                u64 inner2 = at + (first2 << 4);
                for (;;) {
                    u64 inner3 = At<u64>(at, 8) + 8;
                    u32 made3 = __atomic_sub_fetch((u32*)(inner3), 1, __ATOMIC_ACQ_REL);
                    if ((s32)made3 <= 0) {
                        u64 second2 = At<u64>(at, 8);  // cold
                        u64 method = At<u64>(At<u64>(second2, 0), 8);  // cold
                        ((void (*)(u64))method)(second2);  // cold
                    }
                    at = at + 16;
                    if (at == inner2) {
                        break;
                    }
                }
                at = At<u64>(G_7101882C80, 0);  // cold
            }
        }
        Free(at);  // cold
        u8* copy3 = (u8*)G_7101882C7C;  // cold
        At<u64>(copy3, 4) = value;  // cold
        At<u32>(copy3, 0) = (u32)cap;  // cold
    }
}
