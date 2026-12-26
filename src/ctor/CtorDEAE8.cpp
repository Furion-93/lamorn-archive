// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjDEAE8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

Pair2 InitDEAE8(ObjDEAE8* self, u8* a1, u8* a2);

// 0x71000DEAE8
Pair2 InitDEAE8(ObjDEAE8* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m14;
    u64 m15;
    if (v0 > 3) {
        m14 = 0;  // cold
        m15 = (u64)((u64)self + 0x18);  // cold
    } else {
        u64 m6;
        u64 m7;
        switch (v0) {
        case 0:
            {
                u8* v1 = (u8*)self->mUnk08;
                u64 v2 = At<u64>(v1, 0);
                self->mUnk08 = v2;
                At<u32>(v1, 0x20) = 0;
                At<u64>(v1, 0) = 0;
                At<u64>(v1, 0x10) = 0;
                At<u64>(v1, 0x18) = 0;
                At<u64>(v1, 0x8) = 0;
                At<u64>(v1, 0x24) = At<u64>(a2, 0);
                self->mUnk18 = v1 + 0x8;
                u32 v4 = self->mUnk14;
                self->mUnk20 = v1 + 0x8;
                self->mUnk28 = v1 + 0x8;
                self->mUnk14 = v4 + 1;
                m6 = (u64)((u64)v1 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 3:
            {
                u8* v5 = (u8*)self->mUnk08;
                u64 v6 = At<u64>(v5, 0);
                u64 v7 = At<u64>(a1, 0);
                self->mUnk08 = v6;
                At<u64>(v5, 0) = 0;
                At<u32>(v5, 0x20) = 1;
                At<u64>(v5, 0x8) = 0;
                At<u64>(v5, 0x10) = 0;
                At<u64>(v5, 0x18) = v7;
                u64 v8 = At<u64>(a2, 0);
                At<u64>(v5, 0x24) = v8;
                At<void*>(v7, 0x8) = v5 + 0x8;
                u64 v9 = At<u64>(self, 0x20);
                if (v7 == v9) {
                    self->mUnk20 = v5 + 0x8;
                }
                u32 v10 = self->mUnk14;
                self->mUnk14 = v10 + 1;
                RBTreeInsertFixup((u8*)self + 0x18, v5 + 0x8);
                m6 = (u64)((u64)v5 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 2:
            {
                u8* v11 = (u8*)self->mUnk08;
                u64 v12 = At<u64>(v11, 0);
                u64 v13 = At<u64>(a1, 0);
                self->mUnk08 = v12;
                At<u64>(v11, 0) = 0;
                At<u32>(v11, 0x20) = 1;
                At<u64>(v11, 0x8) = 0;
                At<u64>(v11, 0x10) = 0;
                At<u64>(v11, 0x18) = v13;
                u64 v14 = At<u64>(a2, 0);
                At<u64>(v11, 0x24) = v14;
                At<void*>(v13, 0) = v11 + 0x8;
                if (v13 == At<u64>(self, 0x18)) {
                    self->mUnk18 = v11 + 0x8;
                }
                u32 v16 = self->mUnk14;
                self->mUnk14 = v16 + 1;
                RBTreeInsertFixup((u8*)self + 0x18, v11 + 0x8);
                m6 = (u64)((u64)v11 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 1:
            {
                u8* v17 = At<u8*>(a1, 0);
                u64 v18 = At<u64>(a2, 0);
                At<u64>(v17, 0x1C) = v18;
                u64 v20 = At<u64>(a1, 0x8);
                m6 = At<u64>(a1, 0);
                m7 = v20;
            }
            break;
        }
        m14 = m6;
        m15 = m7;
    }
    return Pair2{m14, m15};
}
