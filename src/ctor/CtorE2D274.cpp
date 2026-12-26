// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101822F10 __asm__("g_7101822F10");
extern u64 G_7101822F70 __asm__("g_7101822F70");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE2D274 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100E2D274(ObjE2D274* self, u64 a1) __asm__("Fn_7100E2D274");

// 0x7100E2D274
u64 Fn_7100E2D274(ObjE2D274* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 7);
        u64 t1 = (u64)(t0 - ((u64)a1 << 3));
        u64 m2;
        if (t0 == ((u64)a1 << 3)) {
            m2 = 0;
        } else {
            u64 r0 = AllocTagged(t1, 2, 1, 8, kAllocTag, G_710139F555);
            m2 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m12;
        if ((u32)v2 != 0) {
            u8* v3 = (u8*)G_7101822F10;
            u8* v4 = (u8*)G_7101822F70;
            u64 t3 = (u64)((v2 << 7) - (v2 << 3));
            u64 m4;
            u64 l0 = v1;
            u64 l1 = (u64)(u8*)v1 + 0x10;
            u64 l2 = m2;
            u64 l3 = t3;
            for (;;) {
                At<void*>((void*)l2, 0) = v3 + 0x10;
                u64 v5 = At<u64>((void*)l1, -8);
                At<void*>((void*)l2, 0) = v4 + 0x10;
                At<u64>((void*)l2, 0x8) = v5;
                Pair2 p1 = RawMemcpy((u8*)l2 + 0x10, l1, 0x64);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 t4 = l3 - 0x78ull;
                if (l3 == 0x78ull) {
                    m4 = y1;
                    break;
                }
                l0 = r1;
                l1 = (u64)(u8*)l1 + 0x78;
                l2 = (u64)(u8*)l2 + 0x78;
                l3 = t4;
            }
            u64 v6 = self->mUnk08;
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 m8;
            if ((u32)v7 == 0) {
                m8 = v6;
            } else {
                u64 t6 = (u64)((v7 << 7) - (v7 << 3));
                u64 l4 = v6;
                u64 l5 = m4;
                u64 l6 = t6;
                u64 l7 = v6;
                for (;;) {
                    Pair2 p2 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)l7, 0), 0)))(l4);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    u64 t7 = l6 - 0x78ull;
                    if (l6 == 0x78ull) {
                        break;
                    }
                    l4 = (u64)(u8*)l7 + 0x78;
                    l5 = y2;
                    l6 = t7;
                    l7 = (u64)(u8*)l7 + 0x78;
                }
                m8 = self->mUnk08;
            }
            m12 = m8;
        } else {
            m12 = v1;
        }
        u64 r3 = Free(m12);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m14 = r3;
    }
    return m14;
}
