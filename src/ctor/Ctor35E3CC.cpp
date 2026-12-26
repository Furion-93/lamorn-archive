// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710035E680(u64) __asm__("Fn_710035E680");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj35E3CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init35E3CC(Obj35E3CC* self, u64 a1);

// 0x710035E3CC
void Init35E3CC(Obj35E3CC* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = t0 << 3;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m14;
        if ((u32)v2 != 0) {
            u64 t2 = v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x18u;
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u64 v3 = At<u64>(l0, 0);
                At<u64>(l0, 0) = 0;
                At<u64>(l1, 0) = v3;
                u64 v4 = At<u64>(l0, 0x8);
                At<u64>(l0, 0x8) = 0;
                At<u64>(l1, 0x8) = v4;
                u64 v5 = At<u64>(l0, 0x10);
                At<u64>(l0, 0x10) = 0;
                At<u64>(l1, 0x10) = v5;
                u64 v6 = At<u64>(l1, 0);
                if (v6 != 0) {
                    u64 l2 = v6;
                    do {
                        At<u64>(l2, 0x38) = l1;
                        l2 = At<u64>(l2, 0x10);
                    } while (l2 != 0);
                }
                if ((u64)((u8*)l0 + 0x18) != t2) {
                    l0 = (u64)l0 + 0x18;
                    l1 = (u64)l1 + 0x18;
                    continue;
                }
                break;
            }
            u64 v8 = self->mUnk08;
            u64 v9 = (u64)(s32)self->mUnk00;
            u64 m11;
            if ((u32)v9 == 0) {
                m11 = v8;
            } else {
                u8 (*l4)[0x18] = (u8 (*)[0x18])(v8);
                u8 (*e4)[0x18] = (u8 (*)[0x18])((u8*)l4 + ((v9 + (v9 << 1)) << 3));
                for (; l4 != e4; ++l4) {
                    Fn_710035E680(((u64)l4));
                }
                m11 = self->mUnk08;
            }
            m14 = m11;
        } else {
            m14 = v1;
        }
        if (m14 != 0) {
            HeapFree((void*)m14);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
