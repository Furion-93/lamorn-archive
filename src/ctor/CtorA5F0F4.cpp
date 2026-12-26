// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjA5F0F4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100A5F0F4(ObjA5F0F4* self) __asm__("Fn_7100A5F0F4");

// 0x7100A5F0F4
void Fn_7100A5F0F4(ObjA5F0F4* self) {
    u32 v0 = self->mUnk04;
    if (!(v0 > 0x3Fu)) {
        u64 r0 = AllocArrayTagged(0x400, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 == 0) {
            m9 = v1;
        } else {
            u8* t0 = (u8*)((u64)(v1 + (v2 << 4)));
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                At<u32>((void*)l1, 0) = At<u32>((void*)l0, 0);
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l0, 0x8) = 0;
                At<u64>((void*)l1, 0x8) = v4;
                if ((u8*)((u64)l0 + 0x10) != t0) {
                    l0 = (u64)((u64)l0 + 0x10);
                    l1 = (u64)((u64)l1 + 0x10);
                    continue;
                }
                break;
            }
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m7;
            if ((u32)v6 == 0) {
                m7 = v5;
            } else {
                u64 l2 = v5;
                u64 l3 = v6 << 4;
                u64 l4 = (u64)((u64)v5 + 0x8);
                for (;;) {
                    u64 v7 = At<u64>((void*)l4, 0);
                    u64 m2;
                    if (v7 != 0) {
                        At<u64>((void*)l4, 0) = 0;
                        Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v7, 0), 0x8)))(v7, l2);
                        m2 = p1.y;
                    } else {
                        m2 = l2;
                    }
                    u64 t2 = l3 - 0x10ull;
                    if (l3 == 0x10ull) {
                        break;
                    }
                    l2 = m2;
                    l3 = t2;
                    l4 = (u64)((u64)l4 + 0x10);
                }
                m7 = self->mUnk08;
            }
            m9 = m7;
        }
        if (m9 != 0) {
            HeapFreeSel((void*)m9);  // inline HeapFreeSel
        }
        self->mUnk08 = r0;
        self->mUnk04 = 0x40;
    }
}
