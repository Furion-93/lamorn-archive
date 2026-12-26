// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj7FEAD0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init7FEAD0(Obj7FEAD0* self, u64 a1);

// 0x71007FEAD0
void Init7FEAD0(Obj7FEAD0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u32 t0 = (u32)v0 << 1;
        u32 t1 = (t0 > 1) ? t0 : 0 + 1;
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)a1) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = l0 << 2;
        u64 m3;
        if (t4 == 0) {
            m3 = 0;
        } else {
            u64 r0 = AllocTagged(t4, 2, 1, 8, kAllocTag, G_710139F555);
            m3 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m6;
        if ((u32)v2 != 0) {
            u64 t5 = v2 << 2;
            u64 l1 = v1;
            u64 l2 = t5;
            u64 l3 = m3;
            for (;;) {  // warm 10
                u32 v3 = At<u32>(l1, 0);  // warm 10
                u64 t6 = l2 - 4;  // warm 10
                At<u32>(l3, 0) = v3;  // warm 10
                if (l2 == 4) {  // warm 10
                    break;  // warm 10
                }
                u64 nl1 = (u64)l1 + 0x4;  // cold
                u64 nl2 = t6;  // cold
                u64 nl3 = (u64)l3 + 0x4;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
            }
            u64 v4 = self->mUnk08;
            m6 = v4;
        } else {
            m6 = v1;
        }
        if (m6 != 0) {
            HeapFree((void*)m6);
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
    }
}
