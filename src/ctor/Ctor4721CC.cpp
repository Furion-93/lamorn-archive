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
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 r0 = AllocTagged(t0 << 3, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m7;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u);  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;  // cold
            for (;;) {  // cold
                At<u32>(l1, 0) = At<u32>(l0, 0);
                u32 v4 = At<u32>(l0, 0x8);
                At<u32>(l1, 0x8) = v4;
                At<u32>(l1, 0xC) = At<u32>(l0, 0xC);
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                At<u64>(l0, 0x8) = 0;
                At<u64>(l0, 0x10) = 0;
                if ((u8*)((u8*)l0 + 0x18) != t2) {
                    l0 = (u64)l0 + 0x18;
                    l1 = (u64)l1 + 0x18;
                    continue;
                }
                break;
            }
            u64 v7 = self->mUnk08;  // cold
            u64 v8 = (u64)(s32)self->mUnk00;  // cold
            u64 m5;  // cold
            if ((u32)v8 == 0) {  // cold
                m5 = v7;
            } else {  // cold
                u64 t4 = (v8 + (v8 << 1)) << 3;
                u8 (*l3)[0x18] = (u8 (*)[0x18])((u64)v7 + 0x10);
                u8 (*e3)[0x18] = (u8 (*)[0x18])((u8*)l3 + (t4));
                for (; l3 != e3; ++l3) {
                    Free(At<u64>(l3, 0));
                }
                m5 = self->mUnk08;
            }
            m7 = m5;  // cold
        } else {
            m7 = v1;
        }
        if (m7 != 0) {
            HeapFree((void*)m7);  // warm 1
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
