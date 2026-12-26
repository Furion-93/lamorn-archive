// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjF273AC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

struct Arg1_F273AC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

struct Arg2_F273AC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 Fn_7100F273AC(ObjF273AC* self, Arg1_F273AC* a1, Arg2_F273AC* a2) __asm__("Fn_7100F273AC");

// 0x7100F273AC
Pair2 Fn_7100F273AC(ObjF273AC* self, Arg1_F273AC* a1, Arg2_F273AC* a2) {
    u32 v0 = a1->mUnk10;
    u64 m14;
    u64 m15;
    if (v0 > 3) {
        m14 = 0;
        m15 = (u64)((u64)self + 0x18);
    } else {
        u64 m6;
        u64 m7;
        switch (v0) {
        case 0:
            {
                u8* v1 = (u8*)self->mUnk08;
                self->mUnk08 = At<u64>(v1, 0);
                At<u32>(v1, 0x20) = 0;
                At<u64>(v1, 0) = 0;
                At<u64>(v1, 0x10) = 0;
                At<u64>(v1, 0x18) = 0;
                At<u64>(v1, 0x8) = 0;
                u64 v3 = a2->mUnk00;
                u64 v4 = a2->mUnk08;
                At<u64>(v1, 0x34) = a2->mUnk10;
                At<u64>(v1, 0x2C) = v4;
                At<u64>(v1, 0x24) = v3;
                self->mUnk18 = v1 + 0x8;
                u32 v6 = self->mUnk14;
                self->mUnk20 = v1 + 0x8;
                self->mUnk28 = v1 + 0x8;
                self->mUnk14 = v6 + 1;
                m6 = (u64)((u64)v1 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 1:
            {
                u8* v7 = (u8*)a1->mUnk00;
                u64 v8 = a2->mUnk00;
                u64 v9 = a2->mUnk08;
                At<u64>(v7, 0x2C) = a2->mUnk10;
                At<u64>(v7, 0x24) = v9;
                At<u64>(v7, 0x1C) = v8;
                u64 v12 = a1->mUnk08;
                m6 = a1->mUnk00;
                m7 = v12;
            }
            break;
        case 2:
            {
                u8* v13 = (u8*)self->mUnk08;
                u64 v14 = At<u64>(v13, 0);
                u64 v15 = a1->mUnk00;
                self->mUnk08 = v14;
                At<u64>(v13, 0) = 0;
                At<u32>(v13, 0x20) = 1;
                At<u64>(v13, 0x8) = 0;
                At<u64>(v13, 0x10) = 0;
                At<u64>(v13, 0x18) = v15;
                u64 v16 = a2->mUnk10;
                u64 v17 = a2->mUnk00;
                u64 v18 = a2->mUnk08;
                At<u64>(v13, 0x34) = v16;
                At<u64>(v13, 0x2C) = v18;
                At<u64>(v13, 0x24) = v17;
                At<void*>(v15, 0) = v13 + 0x8;
                if (v15 == At<u64>(self, 0x18)) {
                    self->mUnk18 = v13 + 0x8;
                }
                u32 v20 = self->mUnk14;
                self->mUnk14 = v20 + 1;
                RBTreeInsertFixup((u8*)self + 0x18, v13 + 0x8);
                m6 = (u64)((u64)v13 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 3:
            {
                u8* v21 = (u8*)self->mUnk08;
                u64 v22 = At<u64>(v21, 0);
                u64 v23 = a1->mUnk00;
                self->mUnk08 = v22;
                At<u64>(v21, 0) = 0;
                At<u32>(v21, 0x20) = 1;
                At<u64>(v21, 0x8) = 0;
                At<u64>(v21, 0x10) = 0;
                At<u64>(v21, 0x18) = v23;
                u64 v24 = a2->mUnk10;
                u64 v25 = a2->mUnk00;
                u64 v26 = a2->mUnk08;
                At<u64>(v21, 0x34) = v24;
                At<u64>(v21, 0x2C) = v26;
                At<u64>(v21, 0x24) = v25;
                At<void*>(v23, 0x8) = v21 + 0x8;
                if (v23 == At<u64>(self, 0x20)) {
                    self->mUnk20 = v21 + 0x8;
                }
                u32 v28 = self->mUnk14;
                self->mUnk14 = v28 + 1;
                RBTreeInsertFixup((u8*)self + 0x18, v21 + 0x8);
                m6 = (u64)((u64)v21 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        }
        m14 = m6;
        m15 = m7;
    }
    return Pair2{m14, m15};
}
