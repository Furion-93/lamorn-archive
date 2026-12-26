// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj12785B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init12785B0(Obj12785B0* self, u64 a1);

// 0x71012785B0
void Init12785B0(Obj12785B0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk14;
    if (!(v0 >= (u64)a1)) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)((u64)a1 << 5);
        u64 m8;
        if (v1 == 0) {
            u8* v2 = (u8*)self->mUnk00;
            u64 m5;
            if (v2 == 0) {
                u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
                m5 = r0;
            } else {
                u64 v3 = At<u64>(v2, 0x10);
                u64 v4 = At<u64>(v2, 0x18);
                u64 m2;
                if ((v3 - v4) < t0) {
                    u64 r1 = AllocArrayTagged(t0, kAllocTag, 0);
                    m2 = r1;
                } else {
                    u64 t2 = At<u64>(v2, 0x8) + v4;
                    u64 t5 = (t2 + 3) & 0xFFFFFFFFFFFFFFFCull;
                    At<u64>(v2, 0x18) = ((v4 - t2) + t0) + t5;
                    self->mUnk08 = t5;
                    m2 = t5;
                }
                m5 = m2;
            }
            m8 = m5;
        } else {
            u64 r2 = AllocArrayTagged(t0, kAllocTag, 0);
            m8 = r2;
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m14;
        if ((u32)v7 == 0) {
            m14 = v6;
        } else {
            u64 l0 = v6;
            u64 l1 = v7 << 5;
            u64 l2 = m8;
            for (;;) {  // warm
                u64 v8 = At<u64>((void*)l0, 0);  // warm 10
                u64 v9 = At<u64>((void*)l0, 0x8);  // warm 10
                u64 t9 = l1 - 0x20ull;  // warm 10
                u64 v10 = At<u64>((void*)l0, 0x10);  // warm 10
                u64 v11 = At<u64>((void*)l0, 0x18);  // warm 10
                At<u64>((void*)l2, 0x10) = v10;  // warm 10
                At<u64>((void*)l2, 0x18) = v11;  // warm 10
                At<u64>((void*)l2, 0) = v8;  // warm 10
                At<u64>((void*)l2, 0x8) = v9;  // warm 10
                if (l1 == 0x20ull) {  // warm 10
                    break;  // warm 10
                }
                u64 nl0 = (u64)(u8*)l0 + 0x20;  // warm 10
                u64 nl2 = (u64)(u8*)l2 + 0x20;  // warm 10
                l0 = nl0;  // warm 10
                l1 = t9;  // warm 10
                l2 = nl2;  // warm 10
            }
            m14 = self->mUnk18;
        }
        if (self->mUnk08 != m14) {
            if (m14 != 0) {
                HeapFree((void*)m14);
            }
        } else {
            At<void*>(self, 0x8) = self;
        }
        self->mUnk18 = m8;
        self->mUnk14 = (u32)a1;
    }
}
