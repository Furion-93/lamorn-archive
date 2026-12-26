// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjCDB718 {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetCDB718 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

RetCDB718 InitCDB718(ObjCDB718* self, u64 a1, u8* a2);

// 0x7100CDB718
RetCDB718 InitCDB718(ObjCDB718* self, u64 a1, u8* a2) {
    RetCDB718 ret;
    u64 m11;
    u32 m12;
    if ((u64)a1 == 0) {
        u64 r0 = AllocArrayTagged(0x20, kAllocTag, 0);  // cold
        At<u64>(r0, 0) = 0;  // cold
        At<u64>(r0, 0x8) = 0;  // cold
        At<u64>(r0, 0x10) = 0;  // cold
        At<u32>(r0, 0x18) = 0;  // cold
        At<u32>(r0, 0x1C) = At<u32>(a2, 0);  // cold
        self->mUnk08 = r0;  // cold
        u32 v1 = self->mUnk04;  // cold
        self->mUnk10 = r0;  // cold
        self->mUnk18 = r0;  // cold
        self->mUnk04 = v1 + 1;  // cold
        m11 = r0;  // cold
        m12 = 1;  // cold
    } else {
        u32 v2 = At<u32>(a2, 0);
        u64 m6;
        u32 m7;
        u64 m4;
        u64 l0 = a1;
        for (;;) {
            u32 v3 = At<u32>(l0, 0x1C);
            if ((s32)v2 < (s32)v3) {
                u64 v4 = At<u64>(l0, 0);  // cold
                if (v4 != 0) {  // cold
                    l0 = v4;  // cold
                    continue;
                }
                u64 r1 = AllocArrayTagged(0x20, kAllocTag, 0);  // cold
                At<u64>(r1, 0) = 0;  // cold
                At<u64>(r1, 0x8) = 0;  // cold
                At<u64>(r1, 0x10) = l0;  // cold
                At<u32>(r1, 0x18) = 1;  // cold
                At<u32>(r1, 0x1C) = At<u32>(a2, 0);  // cold
                At<u64>(l0, 0) = r1;  // cold
                u64 v6 = self->mUnk08;  // cold
                if (l0 == v6) {  // cold
                    self->mUnk08 = r1;  // cold
                }
                u32 v7 = self->mUnk04;  // cold
                self->mUnk04 = v7 + 1;  // cold
                u64 r2 = RBTreeInsertFixup((u8*)self + 0x8, r1);  // cold
                m6 = r1;  // cold
                m7 = 1;  // cold
                m4 = r2;  // cold
                break;
            }
            if ((s32)v3 >= (s32)v2) {
                m6 = l0;  // cold
                m7 = 0;  // cold
                m4 = (u64)self;  // cold
                break;
            }
            u64 v8 = At<u64>(l0, 0x8);
            if (v8 == 0) {
                u64 r3 = AllocArrayTagged(0x20, kAllocTag, 0);
                At<u64>(r3, 0) = 0;
                At<u64>(r3, 0x8) = 0;
                At<u64>(r3, 0x10) = l0;
                At<u32>(r3, 0x18) = 1;
                At<u32>(r3, 0x1C) = At<u32>(a2, 0);
                At<u64>(l0, 0x8) = r3;
                u64 v10 = self->mUnk10;
                if (l0 == v10) {
                    self->mUnk10 = r3;
                }
                u32 v11 = self->mUnk04;
                self->mUnk04 = v11 + 1;
                u64 r4 = RBTreeInsertFixup((u8*)self + 0x8, r3);
                m6 = r3;
                m7 = 1;
                m4 = r4;
                break;
            }
            l0 = v8;
        }
        m11 = m6;
        m12 = m7;
    }
    ret.mUnk00 = m11;
    ret.mUnk08 = (u8*)self + 0x8;
    ret.mUnk10 = (u8)m12;
    return ret;
}
