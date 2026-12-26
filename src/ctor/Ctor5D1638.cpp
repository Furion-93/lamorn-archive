// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5D1638 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init5D1638(Obj5D1638* self, u64 a1);

// 0x71005D1638
void Init5D1638(Obj5D1638* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m17;
    if (v0 >= (u64)a1) {
        m17 = (u64)self;
    } else {
        Pair2 p0 = AllocArrayTagged((u64)a1 << 3, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m11;
        if ((u32)v2 != 0) {
            u64 l0 = v1;
            u64 l1 = v2 << 3;
            u64 l2 = r0;
            for (;;) {
                u64 v3 = At<u64>(l0, 0);
                u64 t2 = l1 - 8;
                At<u64>(l0, 0) = 0;
                At<u64>(l2, 0) = v3;
                if (l1 == 8) {
                    break;
                }
                l0 = (u64)l0 + 0x8;
                l1 = t2;
                l2 = (u64)l2 + 0x8;
            }
            u64 v4 = self->mUnk08;
            u64 v5 = (u64)(s32)self->mUnk00;
            u64 m8;
            if ((u32)v5 == 0) {
                m8 = v4;
            } else {
                u64 l3 = v4;
                u64 l4 = y0;
                u64 l5 = v5 << 3;
                for (;;) {
                    u64 v6 = At<u64>(l3, 0);
                    u64 m2;
                    u64 m4;
                    u64 m3;
                    if (v6 == 0) {
                        m2 = l3;
                        m4 = l5;
                        m3 = l4;
                    } else {
                        At<u64>(l3, 0) = 0;
                        u8* v7 = At<u8*>(v6, 0);
                        At<u64>(frame, 0x28) = l3;
                        u64 v8 = At<u64>(v7, 0x8);
                        At<u64>(frame, 0x8) = l5;
                        Pair2 p1 = ((Pair2 (*)(u64))v8)(v6);
                        u64 r1 = p1.x;
                        u64 v9 = At<u64>(frame, 0x8);
                        m2 = At<u64>(frame, 0x28);
                        m4 = v9;
                        m3 = p1.y;
                    }
                    u64 t4 = m4 - 8;
                    if (m4 == 8) {
                        break;
                    }
                    l3 = (u64)m2 + 0x8;
                    l4 = m3;
                    l5 = t4;
                }
                m8 = self->mUnk08;
            }
            m11 = m8;
        } else {
            m11 = v1;
        }
        u64 r2 = Free(m11);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m17 = r2;
    }

}
