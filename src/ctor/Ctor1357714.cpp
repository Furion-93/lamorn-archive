// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj1357714 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    void* mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    void* mUnk28;  // 0x28
};

struct Ret1357714 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret1357714 Init1357714(Obj1357714* self, u64 a1, u8* a2);

// 0x7101357714
Ret1357714 Init1357714(Obj1357714* self, u64 a1, u8* a2) {
    Ret1357714 ret;
    u64 m14;
    u32 m15;
    u64 m12;
    if ((u64)a1 == 0) {
        u8* v0 = (u8*)self->mUnk08;
        self->mUnk08 = At<u64>(v0, 0);
        At<u32>(v0, 0x20) = 0;
        At<u64>(v0, 0) = 0;
        At<u64>(v0, 0x10) = 0;
        At<u64>(v0, 0x18) = 0;
        At<u64>(v0, 0x8) = 0;
        At<u32>(v0, 0x24) = At<u32>(a2, 0);
        self->mUnk18 = v0 + 0x8;
        u32 v3 = self->mUnk14;
        self->mUnk20 = v0 + 0x8;
        self->mUnk28 = v0 + 0x8;
        self->mUnk14 = v3 + 1;
        m14 = (u64)((u64)v0 + 0x8);
        m15 = 1;
        m12 = (u64)((u64)self + 0x18);
    } else {
        u32 v4 = At<u32>(a2, 0);
        u64 m6;
        u32 m7;
        u64 m4;
        u64 l0 = a1;
        for (;;) {
            u32 v5 = At<u32>(l0, 0x1C);
            if ((s32)v4 >= (s32)v5) {
                if ((s32)v5 >= (s32)v4) {
                    m6 = l0;  // cold
                    m7 = 0;  // cold
                    m4 = (u64)self;  // cold
                    break;
                }
                u64 v6 = At<u64>(l0, 0x8);
                if (v6 == 0) {
                    u8* v7 = (u8*)self->mUnk08;
                    self->mUnk08 = At<u64>(v7, 0);
                    At<u64>(v7, 0) = 0;
                    At<u64>(v7, 0x8) = 0;
                    At<u64>(v7, 0x10) = 0;
                    At<u64>(v7, 0x18) = l0;
                    At<u32>(v7, 0x20) = 1;
                    At<u32>(v7, 0x24) = At<u32>(a2, 0);
                    At<void*>(l0, 0x8) = v7 + 0x8;
                    if (!(At<u8*>(self, 0x20) != (u8*)l0)) {
                        self->mUnk20 = v7 + 0x8;
                    }
                    u32 v11 = self->mUnk14;
                    self->mUnk14 = v11 + 1;
                    u64 r0 = RBTreeInsertFixup((u8*)self + 0x18, v7 + 0x8);
                    m6 = (u64)((u64)v7 + 0x8);
                    m7 = 1;
                    m4 = r0;
                    break;
                }
                l0 = v6;
            } else {
                u64 v12 = At<u64>(l0, 0);
                if (v12 == 0) {
                    u8* v13 = (u8*)self->mUnk08;
                    self->mUnk08 = At<u64>(v13, 0);
                    At<u64>(v13, 0) = 0;
                    At<u64>(v13, 0x8) = 0;
                    At<u64>(v13, 0x10) = 0;
                    At<u64>(v13, 0x18) = l0;
                    At<u32>(v13, 0x20) = 1;
                    At<u32>(v13, 0x24) = At<u32>(a2, 0);
                    At<void*>(l0, 0) = v13 + 0x8;
                    if (l0 == At<u64>(self, 0x18)) {
                        self->mUnk18 = v13 + 0x8;
                    }
                    u32 v17 = self->mUnk14;
                    self->mUnk14 = v17 + 1;
                    u64 r1 = RBTreeInsertFixup((u8*)self + 0x18, v13 + 0x8);
                    m6 = (u64)((u64)v13 + 0x8);
                    m7 = 1;
                    m4 = r1;
                    break;
                }
                l0 = v12;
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
