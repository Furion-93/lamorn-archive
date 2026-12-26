// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 DestroyOwnedBufferRecordArray(void*) __asm__("_ZN22OwnedBufferRecordArrayD2Ev");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj35E514 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init35E514(Obj35E514* self, u64 a1);

// 0x710035E514
void Init35E514(Obj35E514* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 r0 = AllocArrayTagged(t0 << 3, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u8* t2 = (u8*)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);
            u64 l0 = v1;
            u64 l1 = r0;
            for (;;) {
                At<u64>(l1, 0) = At<u64>(l0, 0);
                At<u32>(l1, 0x8) = At<u32>(l0, 0x8);
                At<u32>(l1, 0xC) = At<u32>(l0, 0xC);
                At<u64>(l1, 0x10) = At<u64>(l0, 0x10);
                u32 v7 = At<u16>(l0, 0x18);
                u32 v8 = At<u8>(l0, 0x1A);
                At<u64>(l0, 0x8) = 0;
                At<u64>(l0, 0x10) = 0;
                At<u8>(l1, 0x1A) = (u8)v8;
                At<u16>(l1, 0x18) = (u16)v7;
                u64 v9 = At<u64>(l0, 0x20);
                At<u64>(l0, 0x20) = 0;
                At<u64>(l1, 0x20) = v9;
                if ((u8*)((u64)l0 + 0x28) != t2) {
                    l0 = (u64)l0 + 0x28;
                    l1 = (u64)l1 + 0x28;
                    continue;
                }
                break;
            }
            u64 v10 = self->mUnk08;
            u64 v11 = (u64)(s32)self->mUnk00;
            u64 m12;
            if ((u32)v11 == 0) {
                m12 = v10;
            } else {
                u64 l2 = v10;
                u8 (*l4)[0x28] = (u8 (*)[0x28])((u64)((u64)v10 + 0x20));
                u8 (*e4)[0x28] = (u8 (*)[0x28])((u8*)l4 + ((v11 + (v11 << 2)) << 3));
                for (; l4 != e4; ++l4) {
                    u64 v12 = At<u64>(l4, 0);
                    if (v12 != 0) {
                        At<u64>(l4, 0) = 0;
                        Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(v12, 0x8))(v12, l2);
                        u64 y1 = p1.y;
                    }
                    Pair2 p2 = DestroyOwnedBufferRecordArray((u8*)((u64)l4) - 0x18);
                    l2 = p2.y;
                }
                m12 = self->mUnk08;
            }
            m14 = m12;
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
