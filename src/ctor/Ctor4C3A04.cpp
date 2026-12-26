// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4C3A04 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init4C3A04(Obj4C3A04* self, u64 a1);

// 0x71004C3A04
void Init4C3A04(Obj4C3A04* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)a1 << 2;  // warm 1
        u64 m2;  // warm 1
        if (t0 == 0) {  // warm 1
            m2 = 0;
        } else {  // warm 1
            u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;  // warm 1
        u64 v2 = (u64)(s32)self->mUnk00;  // warm 1
        u64 m5;  // warm 1
        if ((u32)v2 == 0) {  // warm 1
            m5 = v1;
        } else {  // warm 1
            u8* l0 = (u8*)(v1);
            u64 l2 = m2;
            u8* e1 = (u8*)((u64)(l0 + (v2 << 2)));
            for (;;) {
                At<u32>(l2, 0) = At<u32>(l0, 0);
                u8* nl0 = l0 + 0x4;
                if (nl0 == e1) {
                    break;
                }
                l0 = nl0;
                l2 = (u64)l2 + 0x4;
            }
            m5 = self->mUnk08;
        }
        Pair2 p1 = Free(m5);  // warm 1
        u64 y1 = p1.y;  // warm 1
        self->mUnk08 = m2;  // warm 1
        self->mUnk04 = (u32)a1;  // warm 1
    }
    u64 v5 = (u64)(s32)self->mUnk14;
    if (!(v5 >= (u64)a1)) {
        u64 t3 = (u64)a1 << 4;
        u64 m15;
        if (t3 == 0) {
            m15 = 0;
        } else {
            Pair2 p2 = ((Pair2 (*)(u64, void*, u64))AllocArrayTagged)(t3, kAllocTag, 0);  // cold
            u64 y2 = p2.y;  // cold
            m15 = p2.x;  // cold
        }
        u64 v6 = self->mUnk18;
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m31;
        if ((u32)v7 != 0) {
            u64 t4 = v6 + (v7 << 4);
            u64 v8 = (u64)Got_7101822E08;
            u64 l3 = m15;
            u64 l4 = v6;
            for (;;) {
                At<u64>(l3, 0) = At<u64>(l4, 0);
                At<u64>(l3, 0x8) = At<u64>(l4, 0x8);
                At<u64>(l4, 0) = 0;
                At<u64>(l4, 0x8) = v8;
                ADD_REF_COUNT(v8);
                if ((u64)l4 + 0x10 != t4) {
                    l3 = (u64)l3 + 0x10;
                    l4 = (u64)l4 + 0x10;
                    continue;
                }
                break;
            }
            u64 v11 = self->mUnk18;
            u64 v12 = (u64)(s32)self->mUnk10;
            u64 m28;
            if ((u32)v12 == 0) {
                m28 = v11;
            } else {
                u64 t9 = v11 + (v12 << 4);
                u64 l7 = v11;
                do {
                    ReleaseRefAt((u8*)l7 + 0x8);
                    l7 = (u64)l7 + 0x10;
                } while (l7 != t9);
                m28 = self->mUnk18;
            }
            m31 = m28;
        } else {
            m31 = v6;
        }
        if (m31 != 0) {
            HeapFree((void*)m31);
        }
        self->mUnk18 = m15;
        self->mUnk14 = (u32)a1;
    }
}
