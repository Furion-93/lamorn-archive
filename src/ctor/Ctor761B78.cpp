// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj761B78 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100761B78(Obj761B78* self, u64 a1) __asm__("Fn_7100761B78");

// 0x7100761B78
u64 Fn_7100761B78(Obj761B78* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)self;
    } else {
        u64 t0 = (u64)a1 << 4;
        Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m9;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)((u64)(v1 + (v2 << 4)));  // warm 1
            u64 l0 = v1;  // warm 1
            u64 l1 = r0;  // warm 1
            for (;;) {  // warm 1
                u64 v3 = At<u64>(l0, 0);  // warm 1
                At<u64>(l0, 0) = 0;  // warm 1
                At<u64>(l1, 0) = v3;  // warm 1
                u64 v4 = At<u64>(l0, 0x8);  // warm 1
                At<u64>(l1, 0x8) = v4;  // warm 1
                if ((u8*)((u64)l0 + 0x10) != t1) {  // warm 1
                    l0 = (u64)l0 + 0x10;  // warm 1
                    l1 = (u64)l1 + 0x10;  // warm 1
                    continue;  // warm 1
                }  // warm 1
                break;  // warm 1
            }
            u64 v5 = self->mUnk08;  // warm 1
            u64 v6 = (u64)(s32)self->mUnk00;  // warm 1
            u64 m7;  // warm 1
            if ((u32)v6 == 0) {  // warm 1
                m7 = v5;  // warm 1
            } else {  // warm 1
                u64 l2 = v5;  // warm 1
                u64 l3 = v6 << 4;  // warm 1
                for (;;) {  // warm 1
                    u64 v7 = At<u64>(l2, 0);  // warm 1
                    if (v7 != 0) {  // warm 1
                        At<u64>(l2, 0) = 0;  // warm 1
                        u64 v8 = G_710182C348;  // warm 1
                        u64 t3 = v7 - v8;  // warm 1
                        u64 t4 = t3 >> 17;  // warm 1
                        u8* t6 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + (t4 & 0x7FFFFFFFFFF8ull));  // warm 1
                        u64 v10 = At<u64>(t6, 0);  // warm 1
                        u64 v11 = At<u64>(G_710182C358, 0x10);  // warm 1
                        u64 t7 = (v10 == 0) ? v11 : v10;  // warm 1
                        u64 m2;  // warm 1
                        if (t7 == 0) {  // warm 1
                            m2 = v7;  // warm 1
                        } else {  // warm 1
                            u8* v12 = At<u8*>(t7, 0);  // warm 1
                            Pair2 p1 = ((Pair2 (*)(u64, u64))At<u64>(v12, 0x30))(t7, v7);  // warm 1
                            u64 r1 = p1.x;  // warm 1
                            m2 = p1.y;  // warm 1
                        }
                    }
                    u64 t8 = l3 - 0x10ull;  // warm 1
                    if (l3 == 0x10ull) {  // warm 1
                        break;  // warm 1
                    }
                    l2 = (u64)l2 + 0x10;
                    l3 = t8;
                }
                m7 = self->mUnk08;  // warm 1
            }
            m9 = m7;  // warm 1
        } else {
            m9 = v1;
        }
        u64 r2 = Free(m9);
        self->mUnk08 = r0;
        self->mUnk04 = (u32)a1;
        m14 = r2;
    }
    return m14;
}
