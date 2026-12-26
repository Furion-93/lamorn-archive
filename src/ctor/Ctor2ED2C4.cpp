// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj2ED2C4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init2ED2C4(Obj2ED2C4* self, u64 a1);

// 0x71002ED2C4
void Init2ED2C4(Obj2ED2C4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 2));
        u64 t1 = t0 << 4;
        u64 m2;
        if (t1 == 0) {
            m2 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t1, kAllocTag, 0);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m21;
        if ((u32)v2 == 0) {
            m21 = v1;
        } else {
            u8* t2 = (u8*)((u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x50u));
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                At<u32>(l1, 0) = At<u32>(l0, 0);
                At<u32>(l1, 0x8) = At<u32>(l0, 0x8);
                At<u8>(l1, 0xC) = (u8)At<u8>(l0, 0xC);
                At<u32>(l0, 0x8) = 0;
                At<u8>(l0, 0xC) = 0;
                u64 v6 = (u64)(s32)At<u32>(l0, 0x10);
                At<u32>(l1, 0x10) = (u32)v6;
                if (!((s32)(u32)v6 < (s32)1)) {
                    u64 l2 = v6;
                    u64 l3 = 0;
                    for (;;) {
                        u8* t3 = (u8*)(l1 + l3);
                        u8* t4 = (u8*)(l0 + l3);
                        At<u64>(t3, 0x18) = 0;
                        At<u64>(t3, 0x28) = 0;
                        At<u64>(t3, 0x30) = 0;
                        At<u64>(t3, 0x20) = 0;
                        At<u64>(t3, 0x18) = At<u64>(t4, 0x18);
                        u64 v8 = At<u64>(t4, 0x20);
                        u64 v9 = At<u64>(t4, 0x28);
                        At<u64>(t3, 0x20) = v8;
                        At<u64>(t3, 0x28) = v9;
                        u64 v10 = At<u64>(t4, 0x30);
                        At<u64>(t3, 0x30) = v10;
                        if (v10 != 0) {
                            At<void*>(t3, 0x18) = t3 + 0x18;
                        }
                        u64 t5 = l2 - 1;
                        if (l2 == 1) {
                            break;
                        }
                        l2 = t5;
                        l3 = (u64)l3 + 0x20;
                    }
                }
                u32 v11 = At<u32>(l0, 0x38);
                At<u32>(l0, 0x10) = 0;
                At<u32>(l1, 0x38) = v11;
                At<u32>(l1, 0x3C) = At<u32>(l0, 0x3C);
                At<u64>(l1, 0x40) = At<u64>(l0, 0x40);
                At<u64>(l0, 0x38) = 0;
                At<u64>(l0, 0x40) = 0;
                u32 v14 = At<u8>(l1, 0xC);
                u64 m9 = v14 != 0 ? At<u64>(l1, 0x40) : (u64)l1 + 0x18;
                At<u64>(l1, 0x48) = m9;
                if ((u8*)((u8*)l0 + 0x50) != t2) {
                    l0 = (u64)l0 + 0x50;
                    l1 = (u64)l1 + 0x50;
                    continue;
                }
                break;
            }
            u64 v16 = self->mUnk08;
            u64 v17 = (u64)(s32)self->mUnk00;
            u64 m19;
            if ((u32)v17 == 0) {
                m19 = v16;
            } else {
                u64 l5 = (v17 + (v17 << 2)) << 4;
                u64 l6 = (u64)v16 + 0x40;
                for (;;) {
                    u8* v18 = At<u8*>(l6, 0);
                    if (v18 != 0) {
                        HeapFree(v18);
                    }
                    u64 t13 = l5 - 0x50ull;
                    if (l5 == 0x50ull) {
                        break;
                    }
                    l5 = t13;
                    l6 = (u64)l6 + 0x50;
                }
                m19 = self->mUnk08;
            }
            m21 = m19;
        }
        if (m21 != 0) {
            HeapFree((void*)m21);
        }
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
    }
}
