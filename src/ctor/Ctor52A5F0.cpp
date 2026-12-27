// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710052AA40(u64) __asm__("Fn_710052AA40");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj52A5F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init52A5F0(Obj52A5F0* self, u64 a1);

// 0x710052A5F0
void Init52A5F0(Obj52A5F0* self, u64 a1) {  // hot
    u64 v0 = (u64)(s32)self->mUnk04;
    if (!(v0 >= (u64)a1)) {
        u64 r0 = AllocArrayTagged((u64)a1 << 5, kAllocTag, 0);
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)(v1 + (v2 << 5));  // cold
            u64 l0 = v1;  // cold
            u64 l1 = r0;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);  // cold
                At<u32>(l1, 0) = v3;  // cold
                At<u32>(l1, 0x4) = At<u32>(l0, 0x4);  // cold
                At<u64>(l1, 0x8) = At<u64>(l0, 0x8);  // cold
                At<u64>(l0, 0) = 0;  // cold
                At<u64>(l0, 0x8) = 0;  // cold
                At<u32>(l1, 0x10) = At<u32>(l0, 0x10);  // cold
                u32 v7 = At<u32>(l0, 0x14);  // cold
                At<u32>(l1, 0x14) = v7;  // cold
                At<u64>(l1, 0x18) = At<u64>(l0, 0x18);  // cold
                At<u64>(l0, 0x10) = 0;  // cold
                At<u64>(l0, 0x18) = 0;  // cold
                if ((u8*)((u8*)l0 + 0x20) != t1) {  // cold
                    l0 = (u64)l0 + 0x20;
                    l1 = (u64)l1 + 0x20;
                    continue;
                }
                break;
            }
            u64 v9 = self->mUnk08;  // cold
            u64 v10 = (u64)(s32)self->mUnk00;  // cold
            u64 m6;  // cold
            if ((u32)v10 == 0) {  // cold
                m6 = v9;
            } else {
                u64 t2 = v10 << 5;
                u8 (*l2)[0x20] = (u8 (*)[0x20])(v9);
                u8 (*e2)[0x20] = l2 + v10;  // cold
                for (; l2 != e2; ++l2) {  // cold
                    Fn_710052AA40(((u64)Opaque(l2)));  // cold
                }
                u64 v11 = self->mUnk08;  // cold
                m6 = v11;  // cold
            }
            m9 = m6;
        } else {
            m9 = v1;
        }
        if (m9 != 0) {
            HeapFree((void*)m9);
        }
        self->mUnk08 = r0;  // count 100000
        self->mUnk04 = (u32)a1;  // count 100000
    }
}
