// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjA9B778 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

struct RetA9B778 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

RetA9B778 InitA9B778(ObjA9B778* self, u64 a1, u8* a2);

// 0x7100A9B778
RetA9B778 InitA9B778(ObjA9B778* self, u64 a1, u8* a2) {
    RetA9B778 ret;
    u64 m14;
    u32 m15;
    u64 m12;
    if ((u64)a1 == 0) {
        u8* v0 = (u8*)self->mUnk08;  // cold
        self->mUnk08 = At<u64>(v0, 0);  // cold
        At<u32>(v0, 0x20) = 0;  // cold
        At<u64>(v0, 0) = 0;  // cold
        At<u64>(v0, 0x10) = 0;  // cold
        At<u64>(v0, 0x18) = 0;  // cold
        At<u64>(v0, 0x8) = 0;  // cold
        u64 v2 = At<u64>(a2, 0);  // cold
        u64 v3 = At<u64>(a2, 0x8);  // cold
        u64 v4 = At<u64>(a2, 0x10);  // cold
        At<u64>(v0, 0x3C) = At<u64>(a2, 0x18);  // cold
        At<u64>(v0, 0x34) = v4;  // cold
        At<u64>(v0, 0x2C) = v3;  // cold
        At<u64>(v0, 0x24) = v2;  // cold
        self->mUnk18 = v0 + 0x8;  // cold
        u32 v6 = self->mUnk14;  // cold
        self->mUnk20 = v0 + 0x8;  // cold
        self->mUnk28 = v0 + 0x8;  // cold
        self->mUnk14 = v6 + 1;  // cold
        m14 = (u64)((u64)v0 + 0x8);  // cold
        m15 = 1;  // cold
        m12 = (u64)((u64)self + 0x18);  // cold
    } else {
        u32 v7 = At<u32>(a2, 0);
        u64 m6;
        u32 m7;
        u64 m4;
        u64 l0 = a1;
        for (;;) {
            u32 v8 = At<u32>(l0, 0x1C);
            if (v7 < v8) {
                u64 v9 = At<u64>(l0, 0);  // cold
                if (v9 != 0) {  // cold
                    l0 = v9;  // cold
                    continue;
                }
                u8* v10 = (u8*)self->mUnk08;  // cold
                self->mUnk08 = At<u64>(v10, 0);  // cold
                At<u64>(v10, 0) = 0;  // cold
                At<u64>(v10, 0x8) = 0;  // cold
                At<u64>(v10, 0x10) = 0;  // cold
                At<u64>(v10, 0x18) = l0;  // cold
                At<u32>(v10, 0x20) = 1;  // cold
                u64 v12 = At<u64>(a2, 0);  // cold
                u64 v13 = At<u64>(a2, 0x8);  // cold
                u64 v14 = At<u64>(a2, 0x10);  // cold
                At<u64>(v10, 0x3C) = At<u64>(a2, 0x18);  // cold
                At<u64>(v10, 0x34) = v14;  // cold
                At<u64>(v10, 0x2C) = v13;  // cold
                At<u64>(v10, 0x24) = v12;  // cold
                At<void*>(l0, 0) = v10 + 0x8;  // cold
                if (l0 == At<u64>(self, 0x18)) {  // cold
                    self->mUnk18 = v10 + 0x8;  // cold
                }
                u32 v17 = self->mUnk14;  // cold
                self->mUnk14 = v17 + 1;  // cold
                u64 r0 = RBTreeInsertFixup((u8*)self + 0x18, v10 + 0x8);  // cold
                m6 = (u64)((u64)v10 + 0x8);  // cold
                m7 = 1;  // cold
                m4 = r0;  // cold
                break;
            }
            if (v8 >= v7) {
                m6 = l0;  // cold
                m7 = 0;  // cold
                m4 = (u64)self;  // cold
                break;
            }
            u64 v18 = At<u64>(l0, 0x8);
            if (v18 == 0) {
                u8* v19 = (u8*)self->mUnk08;
                self->mUnk08 = At<u64>(v19, 0);
                At<u64>(v19, 0) = 0;
                At<u64>(v19, 0x8) = 0;
                At<u64>(v19, 0x10) = 0;
                At<u64>(v19, 0x18) = l0;
                At<u32>(v19, 0x20) = 1;
                u64 v21 = At<u64>(a2, 0);
                u64 v22 = At<u64>(a2, 0x8);
                u64 v23 = At<u64>(a2, 0x10);
                At<u64>(v19, 0x3C) = At<u64>(a2, 0x18);
                At<u64>(v19, 0x34) = v23;
                At<u64>(v19, 0x2C) = v22;
                At<u64>(v19, 0x24) = v21;
                At<void*>(l0, 0x8) = v19 + 0x8;
                if (l0 == At<u64>(self, 0x20)) {
                    self->mUnk20 = v19 + 0x8;
                }
                u32 v26 = self->mUnk14;
                self->mUnk14 = v26 + 1;
                u64 r1 = RBTreeInsertFixup((u8*)self + 0x18, v19 + 0x8);
                m6 = (u64)((u64)v19 + 0x8);
                m7 = 1;
                m4 = r1;
                break;
            }
            l0 = v18;
        }
        m14 = m6;
        m15 = m7;
        m12 = m4;
    }
    ret.mUnk00 = m14;
    ret.mUnk08 = (u8*)self + 0x18;
    ret.mUnk10 = (u8)m15;
    return ret;
}
