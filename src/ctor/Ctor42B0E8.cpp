// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj42B0E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init42B0E8(Obj42B0E8* self, u64 a1);

// 0x710042B0E8
void Init42B0E8(Obj42B0E8* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 3;
        u64 v1 = self->mUnk08;
        u64 m8;
        if (v1 != 0) {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
            m8 = r0;  // cold
        } else {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r1 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                m5 = r1;  // cold
            } else {
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m2;
                if ((v3 - v4) < t1) {
                    u64 r2 = AllocArrayTagged(t1, kAllocTag, 0);  // cold
                    m2 = r2;  // cold
                } else {
                    u64 t3 = At<u64>(v2, 0x8) + v4;
                    u64 t6 = (t3 + 3) & 0xFFFFFFFFFFFFFFFCull;
                    At<u64>(v2, 0x18) = ((v4 - t3) + t1) + t6;
                    self->mUnk08 = t6;
                    m2 = t6;
                }
                m5 = m2;
            }
            m8 = m5;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m13;
        if ((u32)v7 != 0) {
            u64 t9 = (u64)(v7 + (v7 << 1));  // cold
            u8* l0 = (u8*)(v6);  // cold
            u64 l2 = m8;  // cold
            u8* e1 = (u8*)((u64)(l0 + (t9 << 3)));
            for (;;) {  // cold
                u64 v8 = At<u64>(l0, 0);  // cold
                u64 v9 = At<u64>(l0, 0x8);  // cold
                u64 v10 = At<u64>(l0, 0x10);  // cold
                At<u64>((void*)l2, 0x8) = v9;  // cold
                At<u64>((void*)l2, 0x10) = v10;  // cold
                At<u64>((void*)l2, 0) = v8;  // cold
                u8* nl0 = l0 + 0x18;
                if (nl0 == e1) {  // cold
                    break;
                }
                l0 = nl0;  // cold
                l2 = (u64)((u64)l2 + 0x18);  // cold
            }
            m13 = self->mUnk18;  // cold
        } else {
            m13 = v6;
        }
        if (self->mUnk08 != m13) {
            if (m13 != 0) {
                HeapFree((void*)m13);  // cold
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
