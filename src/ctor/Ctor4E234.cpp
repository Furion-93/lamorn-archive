// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 DeleteList04E320(u64) __asm__("_Z16DeleteList04E320P8ListE320");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj4E234 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_710004E234(Obj4E234* self, u64 a1) __asm__("Fn_710004E234");

// 0x710004E234
[[gnu::cold]] void Fn_710004E234(Obj4E234* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;  // count 1000
    if (!(v0 >= (u64)a1)) {  // count 1000
        u64 r0 = AllocTagged((u64)a1 << 4, 2, 1, 8, kAllocTag, G_710139F555);  // count 1000
        u64 v1 = self->mUnk08;  // count 1000
        u64 v2 = (u64)(s32)self->mUnk00;  // count 1000
        u64 m5;  // count 1000
        if ((u32)v2 == 0) {  // count 1000
            m5 = v1;  // count 1000
        } else {
            u8* t1 = (u8*)(v1 + (v2 << 4));  // count 1000
            u64 l0 = v1;  // count 1000
            u64 l1 = r0;  // count 1000
            for (;;) {  // count 1000
                At<u16>(l1, 0) = (u16)At<u16>(l0, 0);  // count 10000
                u64 v4 = At<u64>(l0, 0x8);  // count 10000
                At<u64>(l0, 0x8) = 0;  // count 10000
                At<u64>(l1, 0x8) = v4;  // count 10000
                if ((u8*)((u8*)l0 + 0x10) != t1) {  // count 10000
                    l0 = (u64)l0 + 0x10;  // count 10000
                    l1 = (u64)l1 + 0x10;  // count 10000
                    continue;  // count 10000
                }
                break;  // count 10000
            }
            u64 v5 = self->mUnk08;  // count 1000
            u64 v6 = (u64)(s32)self->mUnk00;  // count 1000
            u64 m4;  // count 1000
            if ((u32)v6 == 0) {  // count 1000
                m4 = v5;  // count 1000
            } else {
                u64 l3 = v6 << 4;  // count 1000
                u64 l4 = (u64)v5 + 0x8;  // count 1000
                for (;;) {  // count 1000
                    asm("" : "+r"(l3));  // count 10000
                    u64 v7 = At<u64>(l4, 0);  // count 10000
                    if (v7 != 0) {  // count 10000
                        At<u64>(l4, 0) = 0;  // count 3000
                        DeleteList04E320(v7);  // count 3000
                    }
                    u64 t3 = l3 - 0x10ull;  // count 10000
                    if (l3 == 0x10ull) {  // count 10000
                        break;  // count 10000
                    }
                    l3 = t3;  // count 10000
                    l4 = (u64)l4 + 0x10;  // count 10000
                }
                m4 = self->mUnk08;  // count 1000
            }
            m5 = m4;  // count 1000
        }
        Free(m5);  // count 1000
        self->mUnk08 = r0;  // count 1000
        self->mUnk04 = (u32)a1;  // count 1000
    }
}
