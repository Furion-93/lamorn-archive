// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj76AE60 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init76AE60(Obj76AE60* self, u8* a1, u8* a2);

// 0x710076AE60
u64 Init76AE60(Obj76AE60* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m17;
    if (v0 != 0) {
        u64 m12;
        if (v0 == 2) {
            u64 v1 = At<u64>(a1, 0);
            u64 r0 = AllocArrayTagged(0x28, kAllocTag, 0);
            At<u64>(r0, 0) = 0;
            At<u64>(r0, 0x8) = 0;
            At<u64>(r0, 0x10) = v1;
            At<u32>(r0, 0x18) = 1;
            At<u64>(r0, 0x1C) = At<u64>(a2, 0);
            At<u64>(v1, 0) = r0;
            if (!((u8*)v1 != ((u8*)self->mUnk08))) {
                self->mUnk08 = r0;
            }
            u32 v4 = self->mUnk04;
            self->mUnk04 = v4 + 1;
            RBTreeInsertFixup((u8*)self + 0x8, r0);
            m12 = r0;
        } else {
            u64 m7;
            if (v0 != 3) {
                u64 m1;
                if (v0 != 1) {
                    m1 = 0;
                } else {
                    u64 v5 = At<u64>(a1, 0);
                    At<u64>(v5, 0x1C) = At<u64>(a2, 0);
                    m1 = At<u64>(a1, 0);
                }
                m7 = m1;
            } else {
                u64 v8 = At<u64>(a1, 0);
                u64 r2 = AllocArrayTagged(0x28, kAllocTag, 0);
                At<u64>(r2, 0) = 0;
                At<u64>(r2, 0x8) = 0;
                At<u64>(r2, 0x10) = v8;
                At<u32>(r2, 0x18) = 1;
                u64 v9 = At<u64>(a2, 0);
                At<u64>(r2, 0x1C) = v9;
                At<u64>(v8, 0x8) = r2;
                if (!((u8*)v8 != ((u8*)self->mUnk10))) {
                    self->mUnk10 = r2;
                }
                u32 v11 = self->mUnk04;
                self->mUnk04 = v11 + 1;
                RBTreeInsertFixup((u8*)self + 0x8, r2);
                m7 = r2;
            }
            m12 = m7;
        }
        m17 = m12;
    } else {
        u64 r4 = AllocArrayTagged(0x28, kAllocTag, 0);
        At<u64>(r4, 0) = 0;
        At<u64>(r4, 0x8) = 0;
        At<u64>(r4, 0x10) = 0;
        At<u32>(r4, 0x18) = 0;
        At<u64>(r4, 0x1C) = At<u64>(a2, 0);
        self->mUnk10 = r4;
        self->mUnk18 = r4;
        u32 v13 = self->mUnk04;
        self->mUnk08 = r4;
        self->mUnk04 = v13 + 1;
        m17 = r4;
    }
    return m17;
}
