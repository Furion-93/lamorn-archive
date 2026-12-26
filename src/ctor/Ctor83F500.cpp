// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj83F500 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

u64 Init83F500(Obj83F500* self, u8* a1, u8* a2);

// 0x710083F500
u64 Init83F500(Obj83F500* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m11;
    if (v0 != 0) {
        u64 m8;
        if (v0 == 2) {
            u8* v1 = (u8*)self->mUnk08;
            u64 v3 = At<u64>(a1, 0);
            self->mUnk08 = At<u64>(v1, 0);
            At<u64>(v1, 0x8) = 0;
            At<u64>(v1, 0) = 0;
            At<u64>(v1, 0x10) = 0;
            At<u64>(v1, 0x18) = v3;
            At<u32>(v1, 0x20) = 1;
            At<u64>(v1, 0x24) = At<u64>(a2, 0);
            At<void*>(v3, 0) = v1 + 0x8;
            if (!((u8*)v3 != ((u8*)self->mUnk18))) {
                At<void*>(self, 0x18) = v1 + 0x8;
            }
            u32 v6 = self->mUnk14;
            u32 t0 = v6 + 1;
            self->mUnk14 = t0;
            RBTreeInsertFixup((u8*)self + 0x18, v1 + 0x8);
            m8 = (u64)v1 + 0x8;
        } else {
            u64 m5;
            if (v0 != 3) {
                u64 m0;
                if (v0 != 1) {
                    m0 = 0;
                } else {
                    u8* v7 = At<u8*>(a1, 0);
                    At<u64>(v7, 0x1C) = At<u64>(a2, 0);
                    m0 = At<u64>(a1, 0);
                }
                m5 = m0;
            } else {
                u8* v10 = (u8*)self->mUnk08;
                u64 v11 = At<u64>(v10, 0);
                u64 v12 = At<u64>(a1, 0);
                self->mUnk08 = v11;
                At<u64>(v10, 0x8) = 0;
                At<u64>(v10, 0) = 0;
                At<u64>(v10, 0x10) = 0;
                At<u64>(v10, 0x18) = v12;
                At<u32>(v10, 0x20) = 1;
                At<u64>(v10, 0x24) = At<u64>(a2, 0);
                At<void*>(v12, 0x8) = v10 + 0x8;
                if (!((u8*)v12 != ((u8*)self->mUnk20))) {
                    At<void*>(self, 0x20) = v10 + 0x8;
                }
                u32 v15 = self->mUnk14;
                u32 t1 = v15 + 1;
                self->mUnk14 = t1;
                RBTreeInsertFixup((u8*)self + 0x18, v10 + 0x8);
                m5 = (u64)v10 + 0x8;
            }
            m8 = m5;
        }
        m11 = m8;
    } else {
        u8* v16 = (u8*)self->mUnk08;
        self->mUnk08 = At<u64>(v16, 0);
        At<u32>(v16, 0x20) = 0;
        At<u64>(v16, 0) = 0;
        At<u64>(v16, 0x8) = 0;
        At<u64>(v16, 0x10) = 0;
        At<u64>(v16, 0x18) = 0;
        At<u64>(v16, 0x24) = At<u64>(a2, 0);
        At<void*>(self, 0x20) = v16 + 0x8;
        self->mUnk28 = v16 + 0x8;
        At<void*>(self, 0x18) = v16 + 0x8;
        u32 v19 = self->mUnk14;
        u32 t2 = v19 + 1;
        self->mUnk14 = t2;
        m11 = (u64)v16 + 0x8;
    }
    return m11;
}
