// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj6C3EA8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

struct Ret6C3EA8 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret6C3EA8 Init6C3EA8(Obj6C3EA8* self, u64 a1, u8* a2);

// 0x71006C3EA8
Ret6C3EA8 Init6C3EA8(Obj6C3EA8* self, u64 a1, u8* a2) {
    Ret6C3EA8 ret;
    u64 m14;
    u32 m15;
    u64 m12;
    if ((u64)a1 == 0) {
        u8* v0 = (u8*)self->mUnk08;  // cold
        self->mUnk08 = At<u64>(v0, 0);  // cold
        At<u32>(v0, 0x20) = 0;  // cold
        At<u64>(v0, 0) = 0;  // cold
        At<u64>(v0, 0x8) = 0;  // cold
        At<u64>(v0, 0x10) = 0;  // cold
        At<u64>(v0, 0x18) = 0;  // cold
        u64 v2 = At<u64>(a2, 0);  // cold
        At<u64>(v0, 0x2C) = At<u64>(a2, 0x8);  // cold
        At<u64>(v0, 0x24) = v2;  // cold
        self->mUnk18 = v0 + 0x8;  // cold
        u32 v4 = self->mUnk14;  // cold
        self->mUnk20 = v0 + 0x8;  // cold
        self->mUnk28 = v0 + 0x8;  // cold
        self->mUnk14 = v4 + 1;  // cold
        m14 = (u64)((u64)v0 + 0x8);  // cold
        m15 = 1;  // cold
        m12 = (u64)((u64)self + 0x18);  // cold
    } else {
        u32 v5 = At<u32>(a2, 0);
        u64 m6;
        u32 m7;
        u64 m4;
        u64 l0 = a1;
        for (;;) {
            u32 v6 = At<u32>(l0, 0x1C);
            if (v5 >= v6) {
                if (v6 >= v5) {
                    m6 = l0;  // cold
                    m7 = 0;  // cold
                    m4 = (u64)self;  // cold
                    break;
                }
                u64 v7 = At<u64>(l0, 0x8);
                if (v7 == 0) {
                    u8* v8 = (u8*)self->mUnk08;
                    self->mUnk08 = At<u64>(v8, 0);
                    At<u64>(v8, 0) = 0;
                    At<u64>(v8, 0x8) = 0;
                    At<u64>(v8, 0x10) = 0;
                    At<u64>(v8, 0x18) = l0;
                    At<u32>(v8, 0x20) = 1;
                    u64 v10 = At<u64>(a2, 0);
                    At<u64>(v8, 0x2C) = At<u64>(a2, 0x8);
                    At<u64>(v8, 0x24) = v10;
                    At<void*>(l0, 0x8) = v8 + 0x8;
                    if (l0 == At<u64>(self, 0x20)) {
                        self->mUnk20 = v8 + 0x8;
                    }
                    u32 v13 = self->mUnk14;
                    self->mUnk14 = v13 + 1;
                    u64 r0 = RBTreeInsertFixup((u8*)self + 0x18, v8 + 0x8);
                    m6 = (u64)((u64)v8 + 0x8);
                    m7 = 1;
                    m4 = r0;
                    break;
                }
                l0 = v7;
            } else {
                u64 v14 = At<u64>(l0, 0);
                if (v14 == 0) {
                    u8* v15 = (u8*)self->mUnk08;
                    self->mUnk08 = At<u64>(v15, 0);
                    At<u64>(v15, 0) = 0;
                    At<u64>(v15, 0x8) = 0;
                    At<u64>(v15, 0x10) = 0;
                    At<u64>(v15, 0x18) = l0;
                    At<u32>(v15, 0x20) = 1;
                    u64 v17 = At<u64>(a2, 0);
                    At<u64>(v15, 0x2C) = At<u64>(a2, 0x8);
                    At<u64>(v15, 0x24) = v17;
                    At<void*>(l0, 0) = v15 + 0x8;
                    if (l0 == At<u64>(self, 0x18)) {
                        self->mUnk18 = v15 + 0x8;  // warm 1
                    }
                    u32 v20 = self->mUnk14;
                    self->mUnk14 = v20 + 1;
                    u64 r1 = RBTreeInsertFixup((u8*)self + 0x18, v15 + 0x8);
                    m6 = (u64)((u64)v15 + 0x8);
                    m7 = 1;
                    m4 = r1;
                    break;
                }
                l0 = v14;
            }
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
