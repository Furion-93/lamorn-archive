// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 ConstructSmallVariant(void*, void*) __asm__("_ZN12SmallVariantC1EOS_");

struct Obj404CB0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init404CB0(Obj404CB0* self, u64 a1);

// 0x7100404CB0
void Init404CB0(Obj404CB0* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 r0 = AllocTagged((u64)a1 << 6, 2, 1, 8, kAllocTag, G_710139F555);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t1 = v1 + (v2 << 6);
            u64 l0 = r0;
            u64 l1 = v1;
            for (;;) {
                u64 v3 = At<u64>(l1, 0);
                u64 v4 = At<u64>(l1, 0x8);
                u64 v5 = At<u64>(l1, 0x10);
                u64 v6 = At<u64>(l1, 0x18);
                At<u64>(l0, 0x10) = v5;
                At<u64>(l0, 0x18) = v6;
                At<u64>(l0, 0) = v3;
                At<u64>(l0, 0x8) = v4;
                ConstructSmallVariant((u8*)l0 + 0x20, (u8*)l1 + 0x20);
                At<u64>(l0, 0x38) = At<u64>(l1, 0x38);
                if ((u64)((u8*)l1 + 0x40) != t1) {
                    l0 = (u64)l0 + 0x40;
                    l1 = (u64)l1 + 0x40;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m10;
            if ((u32)v9 == 0) {
                m10 = v8;
            } else {
                u64 l3 = v8;
                u64 l4 = (u64)v8 + 0x28;
                u64 l5 = v9 << 6;
                for (;;) {
                    u32 v10 = At<u8>(l4, 0xC);
                    u64 m5;
                    if (v10 == 1) {
                        u64 v11 = At<u64>(l4, 0);
                        u64 m3;
                        if (v11 != 0) {
                            Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(v11, 0x8))(v11, l3);
                            m3 = p2.y;
                        } else {
                            m3 = l3;
                        }
                        At<u64>(l4, 0) = 0;
                        m5 = m3;
                    } else {
                        m5 = l3;
                    }
                    u64 t3 = l5 - 0x40ull;
                    if (l5 == 0x40ull) {
                        break;
                    }
                    l3 = m5;
                    l4 = (u64)l4 + 0x40;
                    l5 = t3;
                }
                m10 = self->mUnk08;
            }
            m14 = m10;
        } else {
            m14 = v1;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
    }
}
