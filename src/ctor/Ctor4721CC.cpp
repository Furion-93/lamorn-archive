// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj4721CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init4721CC(Obj4721CC* self, u64 a1);

// 0x71004721CC
void Init4721CC(Obj4721CC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));  // count 1
        u64 r0 = AllocTagged(t0 << 3, 2, 1, 8, kAllocTag, G_710139F555);  // count 1
        u64 v1 = self->mUnk08;  // count 700
        u64 v2 = (u64)(s32)self->mUnk00;  // count 700
        u64 m7;  // count 600
        if ((u32)v2 != 0) {  // count 10
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);  // cold
            u64 l0 = v1;  // count 10
            u64 l1 = r0;  // count 100
            for (;;) {  // count 100
                At<u32>(l1, 0) = At<u32>(l0, 0);  // count 500
                u32 v4 = At<u32>(l0, 0x8);  // count 2000
                At<u32>(l1, 0x8) = v4;  // count 2000
                At<u32>(l1, 0xC) = At<u32>(l0, 0xC);  // count 700
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);  // cold
                At<u64>(l0, 0x8) = 0;  // cold
                At<u64>(l0, 0x10) = 0;  // cold
                if ((u8*)((u8*)l0 + 0x18) != t2) {  // count 100000
                    l0 = (u64)l0 + 0x18;  // cold
                    l1 = (u64)l1 + 0x18;
                    continue;  // cold
                }
                break;  // cold
            }
            u64 v7 = self->mUnk08;  // cold
            u64 v8 = (u64)(s32)self->mUnk00;  // count 1000
            u64 m5;  // count 50
            if ((u32)v8 == 0) {  // cold
                m5 = v7;  // count 100
            } else {
                u64 t4 = (v8 + (v8 << 1)) << 3;  // count 600
                u8 (*l3)[0x18] = (u8 (*)[0x18])((u64)v7 + 0x10);  // count 300
                u8 (*e3)[0x18] = (u8 (*)[0x18])((u8*)l3 + (t4));  // count 300
                for (; l3 != e3; ++l3) {  // count 700
                    Free(At<u64>(l3, 0));  // count 700
                }
                m5 = self->mUnk08;  // count 700
            }
            m7 = m5;  // count 700
        } else {
            m7 = v1;  // count 1
        }
        if (m7 != 0) {  // count 1
            HeapFree((void*)m7);  // count 1
        }
        self->mUnk08 = r0;  // count 1
        self->mUnk04 = (u32)a1;  // count 10
    }
}
