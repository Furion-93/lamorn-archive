// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6C02C8 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Ret6C02C8 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret6C02C8 Init6C02C8(Obj6C02C8* self, u64 a1, u8* a2);

// 0x71006C02C8
Ret6C02C8 Init6C02C8(Obj6C02C8* self, u64 a1, u8* a2) {
    Ret6C02C8 ret;
    u64 m7;
    u32 m8;
    if ((u64)a1 == 0) {
        u64 r0 = AllocArrayTagged(0x30, kAllocTag, 0);
        At<u32>((void*)r0, 0x18) = 0;
        At<u64>((void*)r0, 0) = 0;
        At<u64>((void*)r0, 0x8) = 0;
        At<u64>((void*)r0, 0x10) = 0;
        u32 v0 = At<u32>(a2, 0x10);
        u64 v1 = At<u64>(a2, 0);
        u64 v2 = At<u64>(a2, 0x8);
        At<u32>((void*)r0, 0x2C) = v0;
        At<u64>((void*)r0, 0x24) = v2;
        At<u64>((void*)r0, 0x1C) = v1;
        self->mUnk08 = r0;
        u32 v3 = self->mUnk04;
        u32 t0 = (u32)(v3 + 1);
        self->mUnk10 = r0;
        self->mUnk18 = r0;
        self->mUnk04 = t0;
        m7 = r0;
        m8 = 1;
    } else {
        u32 v4 = At<u32>(a2, 0);
        u64 m2;
        u32 m3;
        u64 m0;
        u64 l0 = a1;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x1C);
            if (v4 < v5) {
                u64 v6 = At<u64>((void*)l0, 0);
                if (v6 != 0) {
                    l0 = v6;
                    continue;
                }
                u64 r1 = AllocArrayTagged(0x30, kAllocTag, 0);
                At<u64>((void*)r1, 0) = 0;
                At<u64>((void*)r1, 0x8) = 0;
                At<u64>((void*)r1, 0x10) = l0;
                At<u32>((void*)r1, 0x18) = 1;
                u64 v7 = At<u64>(a2, 0);
                u64 v8 = At<u64>(a2, 0x8);
                At<u32>((void*)r1, 0x2C) = At<u32>(a2, 0x10);
                At<u64>((void*)r1, 0x1C) = v7;
                At<u64>((void*)r1, 0x24) = v8;
                At<u64>((void*)l0, 0) = r1;
                u64 v10 = self->mUnk08;
                if (l0 == v10) {
                    self->mUnk08 = r1;
                }
                u32 v11 = self->mUnk04;
                u32 t1 = (u32)(v11 + 1);
                self->mUnk04 = t1;
                u64 r2 = RBTreeInsertFixup((u8*)self + 0x8, r1);
                m2 = r1;
                m3 = 1;
                m0 = r2;
                break;
            }
            if (v5 >= v4) {
                m2 = l0;
                m3 = 0;
                m0 = (u64)self;
                break;
            }
            u64 v12 = At<u64>((void*)l0, 0x8);
            if (v12 == 0) {
                u64 r3 = AllocArrayTagged(0x30, kAllocTag, 0);
                At<u64>((void*)r3, 0) = 0;
                At<u64>((void*)r3, 0x8) = 0;
                At<u64>((void*)r3, 0x10) = l0;
                At<u32>((void*)r3, 0x18) = 1;
                u64 v13 = At<u64>(a2, 0);
                u64 v14 = At<u64>(a2, 0x8);
                At<u32>((void*)r3, 0x2C) = At<u32>(a2, 0x10);
                At<u64>((void*)r3, 0x1C) = v13;
                At<u64>((void*)r3, 0x24) = v14;
                At<u64>((void*)l0, 0x8) = r3;
                u64 v16 = self->mUnk10;
                if (l0 == v16) {
                    self->mUnk10 = r3;
                }
                u32 v17 = self->mUnk04;
                u32 t2 = (u32)(v17 + 1);
                self->mUnk04 = t2;
                u64 r4 = RBTreeInsertFixup((u8*)self + 0x8, r3);
                m2 = r3;
                m3 = 1;
                m0 = r4;
                break;
            }
            l0 = v12;
        }
        m7 = m2;
        m8 = m3;
    }
    ret.mUnk00 = m7;
    ret.mUnk08 = (u8*)self + 0x8;
    ret.mUnk10 = (u8)m8;
    return ret;
}
