// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gArrayVtable[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6A1884 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD0];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
};

u64 Init6A1884(Obj6A1884* self, u8* a1);

// 0x71006A1884
u64 Init6A1884(Obj6A1884* self, u8* a1) {
    self->mUnk00 = At<u8*>(G_7101823BD8, 0) + 0x10;
    self->mUnk08 = gArrayVtable;
    u32 v1 = At<u32>(a1, 0x10);
    self->mUnk10 = v1;
    u64 v2 = (u64)(s32)At<u32>(a1, 0x14);
    self->mUnk18 = 0;
    self->mUnk14 = (u32)v2;
    if (At<u32>(a1, 0x10) == 0) {
        if (At<u32>(a1, 0x14) != 0) {  // cold
            u64 m0;  // cold
            u32 m2;  // cold
            if ((u32)v2 == 0) {  // cold
                m0 = 0;  // cold
                m2 = v1;  // cold
            } else {
                u64 r0 = AllocTagged(v2 << 4, 2, 1, 8, kAllocTag, G_710139F555);  // warm 1
                u32 v5 = self->mUnk10;  // warm 1
                m0 = r0;  // warm 1
                m2 = v5;  // warm 1
            }
            self->mUnk18 = m0;  // warm 2
            if (m2 != 0) {  // warm 2
                u64 v6 = At<u64>(a1, 0x18);  // warm 2
                u64 t1 = (u64)(s32)m2;  // warm 2
                u64 l0 = m0;  // warm 2
                u8 (*l2)[0x10] = (u8 (*)[0x10])(v6);  // warm 2
                u8 (*e2)[0x10] = l2 + (t1);  // warm 2
                for (; l2 != e2; ++l2) {  // warm 2
                    At<u64>(l0, 0) = At<u64>(l2, 0);  // warm 2
                    u64 v8 = At<u64>(l2, 0x8);  // warm 2
                    At<u64>(l0, 0x8) = v8;  // warm 2
                    ADD_REF_COUNT(v8);  // warm 2
                    l0 = (u64)l0 + 0x10;  // warm 2
                }
            }
        }
    } else {
        u64 m14;
        u32 m16;
        if ((u32)v2 == 0) {
            m14 = 0;  // warm 3
            m16 = v1;  // warm 3
        } else {
            u64 r1 = AllocTagged(v2 << 4, 2, 1, 8, kAllocTag, G_710139F555);
            u32 v9 = self->mUnk10;
            m14 = r1;
            m16 = v9;
        }
        self->mUnk18 = m14;
        if (m16 != 0) {
            u64 v10 = At<u64>(a1, 0x18);
            u64 t8 = (u64)(s32)m16;
            u64 l3 = m14;
            u8 (*l5)[0x10] = (u8 (*)[0x10])(v10);
            u8 (*e5)[0x10] = l5 + (t8);
            for (; l5 != e5; ++l5) {
                At<u64>(l3, 0) = At<u64>(l5, 0);
                u64 v12 = At<u64>(l5, 0x8);
                At<u64>(l3, 0x8) = v12;
                ADD_REF_COUNT(v12);
                l3 = (u64)l3 + 0x10;
            }
        }
    }
    self->mUnk20 = At<u64>(a1, 0x20);
    u64 r2 = RawMemcpy((u8*)self + 0x28, (u8*)a1 + 0x28, 0xD0);
    u32 v14 = At<u32>(a1, 0xF8);
    self->mUnkF8 = v14;
    u64 v15 = (u64)(s32)At<u32>(a1, 0xFC);
    self->mUnk100 = 0;
    self->mUnkFC = (u32)v15;
    u32 t14 = At<u32>(a1, 0xF8) | At<u32>(a1, 0xFC);
    u64 m35;
    if (t14 != 0) {
        u64 m28;  // warm 4
        u32 m30;  // warm 4
        if ((u32)v15 == 0) {  // warm 4
            m28 = 0;  // warm 4
            m30 = v14;  // warm 4
        } else {
            u64 r3 = AllocArrayTagged(v15 << 3, kAllocTag, 0);  // warm 5
            u32 v18 = self->mUnkF8;  // warm 5
            m28 = r3;  // warm 5
            m30 = v18;  // warm 5
        }
        self->mUnk100 = m28;  // warm 6
        u64 m33;  // warm 6
        if (m30 == 0) {  // warm 6
            m33 = m28;  // warm 6
        } else {
            u64 v19 = At<u64>(a1, 0x100);  // warm 7
            u64 t16 = (u64)(s32)m30;  // warm 7
            u64 l6 = m28;  // warm 7
            u64 l7 = t16;  // warm 7
            u64 l8 = v19;  // warm 7
            for (;;) {  // warm 7
                u64 t17 = l7 - 1;  // warm 7
                At<u64>(l6, 0) = At<u64>(l8, 0);  // warm 7
                if (l7 == 1) {  // warm 7
                    break;
                }
                l6 = (u64)l6 + 0x8;  // warm 7
                l7 = t17;  // warm 7
                l8 = (u64)l8 + 0x8;  // warm 7
            }
            m33 = (u64)((u64)l6 + 0x8);  // warm 8
        }
        m35 = m33;  // warm 9
    } else {
        m35 = r2;
    }
    u32 v21 = At<u32>(a1, 0x108);
    self->mUnk10C = (u8)At<u8>(a1, 0x10C);
    self->mUnk108 = v21;
    return m35;
}
