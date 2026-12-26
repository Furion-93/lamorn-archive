// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj7C2F80 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71007C2F80(Obj7C2F80* self) __asm__("Fn_71007C2F80");

// 0x71007C2F80
void Fn_71007C2F80(Obj7C2F80* self) {
    u32 v0 = self->mUnk00;
    u64 t0 = (u64)(s32)self->mUnk04;
    u64 t1 = (u64)(s32)v0;
    u64 t2 = t1 + 1;
    if (!(t2 <= t0)) {
        u32 t3 = (u32)t0 << 1;
        u64 t5 = (u64)(s32)((t3 > 1) ? t3 : 0 + 1);
        u64 l0 = t5;
        for (;;) {
            u64 t6 = l0 << 1;
            if (l0 < t2) {
                l0 = t6;
                continue;
            }
            break;
        }
        u64 t8 = (l0 + (l0 << 2)) << 3;
        u32 m5;
        u64 m4;
        u64 m3;
        if (t8 == 0) {
            m5 = v0;
            m4 = t1;
            m3 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t8, kAllocTag, 0);
            u32 v2 = self->mUnk00;
            u64 t9 = (u64)(s32)v2;
            m5 = v2;
            m4 = t9;
            m3 = r0;
        }
        u64 v3 = self->mUnk08;
        u64 m11;
        if (m5 == 0) {
            m11 = v3;
        } else {
            u8 (*l2)[0x28] = (u8 (*)[0x28])(v3);
            u64 l3 = m3;
            u8 (*e2)[0x28] = (u8 (*)[0x28])((u8*)l2 + ((m4 + (m4 << 2)) << 3));
            for (; l2 != e2; ++l2) {
                RawMemcpy(l3, ((u64)l2), 0x28);
                l3 = (u64)l3 + 0x28;
            }
            m11 = self->mUnk08;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);
        }
        self->mUnk08 = m3;
        self->mUnk04 = (u32)l0;
    }
}
