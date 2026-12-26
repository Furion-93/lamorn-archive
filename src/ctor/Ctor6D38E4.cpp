// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6D38E4 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Ret6D38E4 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret6D38E4 Init6D38E4(Obj6D38E4* self, u64 a1, u8* a2);

// 0x71006D38E4
Ret6D38E4 Init6D38E4(Obj6D38E4* self, u64 a1, u8* a2) {
    Ret6D38E4 ret;
    u64 m7;
    u32 m8;
    if ((u64)a1 != 0) {
        u32 v0 = At<u32>(a2, 0);
        u64 m2;
        u32 m3;
        u64 m0;
        u64 l0 = a1;
        for (;;) {
            u32 v1 = At<u32>(l0, 0x1C);
            if (v0 >= v1) {
                if (v1 >= v0) {
                    m2 = l0;
                    m3 = 0;
                    m0 = (u64)self;
                    break;
                }
                u64 v2 = At<u64>(l0, 0x8);
                if (v2 == 0) {
                    u64 r0 = AllocArrayTagged(0x20, kAllocTag, 0);
                    At<u64>(r0, 0) = 0;
                    At<u64>(r0, 0x8) = 0;
                    At<u64>(r0, 0x10) = l0;
                    At<u32>(r0, 0x18) = 1;
                    At<u32>(r0, 0x1C) = At<u32>(a2, 0);
                    At<u64>(l0, 0x8) = r0;
                    u64 v4 = self->mUnk10;
                    if (l0 == v4) {
                        self->mUnk10 = r0;
                    }
                    u32 v5 = self->mUnk04;
                    self->mUnk04 = v5 + 1;
                    u64 r1 = RBTreeInsertFixup((u8*)self + 0x8, r0);
                    m2 = r0;
                    m3 = 1;
                    m0 = r1;
                    break;
                }
                l0 = v2;
            } else {
                u64 v6 = At<u64>(l0, 0);
                if (v6 == 0) {
                    u64 r2 = AllocArrayTagged(0x20, kAllocTag, 0);
                    At<u64>(r2, 0) = 0;
                    At<u64>(r2, 0x8) = 0;
                    At<u64>(r2, 0x10) = l0;
                    At<u32>(r2, 0x18) = 1;
                    At<u32>(r2, 0x1C) = At<u32>(a2, 0);
                    At<u64>(l0, 0) = r2;
                    u64 v8 = self->mUnk08;
                    if (l0 == v8) {
                        self->mUnk08 = r2;
                    }
                    u32 v9 = self->mUnk04;
                    self->mUnk04 = v9 + 1;
                    u64 r3 = RBTreeInsertFixup((u8*)self + 0x8, r2);
                    m2 = r2;
                    m3 = 1;
                    m0 = r3;
                    break;
                }
                l0 = v6;
            }
        }
        m7 = m2;
        m8 = m3;
    } else {
        u64 r4 = AllocArrayTagged(0x20, kAllocTag, 0);
        At<u64>(r4, 0) = 0;
        At<u64>(r4, 0x8) = 0;
        At<u64>(r4, 0x10) = 0;
        At<u32>(r4, 0x18) = 0;
        At<u32>(r4, 0x1C) = At<u32>(a2, 0);
        self->mUnk08 = r4;
        u32 v11 = self->mUnk04;
        self->mUnk10 = r4;
        self->mUnk18 = r4;
        self->mUnk04 = v11 + 1;
        m7 = r4;
        m8 = 1;
    }
    ret.mUnk00 = m7;
    ret.mUnk08 = (u8*)self + 0x8;
    ret.mUnk10 = (u8)m8;
    return ret;
}
