// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj7E2B68 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71007E2B68(Obj7E2B68* self, u64 a1) __asm__("Fn_71007E2B68");

// 0x71007E2B68
void Fn_71007E2B68(Obj7E2B68* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m6;
        if (t0 == 0) {
            m6 = 0;
        } else {
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            u64 y0 = p0.y;
            m6 = p0.x;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m17;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)((u64)(v1 + (v2 << 4)));
            u64 l0 = v1;
            u64 l1 = m6;
            for (;;) {
                u32 v3 = (u32)At<u8>((void*)l0, 0);
                At<u8>((void*)l1, 0) = (u8)v3;
                At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);
                At<u8>((void*)l0, 0) = 0;
                if ((u8*)((u8*)l0 + 0x10) != t1) {
                    l0 = (u64)(u8*)l0 + 0x10;
                    l1 = (u64)(u8*)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m15;
            if ((u32)v6 == 0) {
                m15 = v5;
            } else {
                u64 l4 = v6 << 4;
                u64 l5 = (u64)(u8*)v5 + 0x8;
                for (;;) {
                    u32 v7 = (u32)At<u8>((void*)l5, -8);
                    if (v7 != 0) {
                        u64 v8 = At<u64>((void*)l5, 0);
                        if (v8 != 0) {
                            Pair2 p1 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8);
                            u64 y1 = p1.y;
                        }
                    }
                    u64 t3 = l4 - 0x10ull;
                    if (l4 == 0x10ull) {
                        break;
                    }
                    l4 = t3;
                    l5 = (u64)(u8*)l5 + 0x10;
                }
                u64 v11 = self->mUnk08;
                m15 = v11;
            }
            m17 = m15;
        } else {
            m17 = v1;
        }
        Free(m17);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
    }
}
