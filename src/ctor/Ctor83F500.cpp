// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj83F500 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x10];
    void* mUnk28;  // 0x28
};

u64 Init83F500(Obj83F500* self, u8* a1, u8* a2);

// 0x710083F500
u64 Init83F500(Obj83F500* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m11;
    if (v0 != 0) {
        u64 m8;
        if (v0 == 0x2u) {
            u64 v1 = self->mUnk08;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>(a1, 0x0);
            self->mUnk08 = v2;
            At<u64>((void*)v1, 0x8) = 0x0;
            At<u64>((void*)v1, 0x0) = 0x0;
            At<u64>((void*)v1, 0x10) = 0x0;
            At<u64>((void*)v1, 0x18) = v3;
            At<u32>((void*)v1, 0x20) = 0x1;
            u64 v4 = At<u64>(a2, 0x0);
            At<u64>((void*)v1, 0x24) = v4;
            At<void*>((void*)v3, 0x0) = (u8*)v1 + 0x8;
            u64 v5 = At<u64>(self, 0x18);
            if (!((u8*)v3 != (u8*)v5)) {
                At<void*>(self, 0x18) = (u8*)v1 + 0x8;
            }
            u32 v6 = self->mUnk14;
            u32 t0 = (u32)(v6 + 0x1u);
            self->mUnk14 = t0;
            Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v1 + 0x8);
            m8 = (u64)(u64)(u8*)v1 + 0x8;
        } else {
            u64 m5;
            if (v0 != 0x3u) {
                u64 m0;
                if (v0 != 0x1u) {
                    m0 = 0x0;
                } else {
                    u64 v7 = At<u64>(a1, 0x0);
                    u64 v8 = At<u64>(a2, 0x0);
                    At<u64>((void*)v7, 0x1C) = v8;
                    u64 v9 = At<u64>(a1, 0x0);
                    m0 = v9;
                }
                m5 = m0;
            } else {
                u64 v10 = self->mUnk08;
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>(a1, 0x0);
                self->mUnk08 = v11;
                At<u64>((void*)v10, 0x8) = 0x0;
                At<u64>((void*)v10, 0x0) = 0x0;
                At<u64>((void*)v10, 0x10) = 0x0;
                At<u64>((void*)v10, 0x18) = v12;
                At<u32>((void*)v10, 0x20) = 0x1;
                u64 v13 = At<u64>(a2, 0x0);
                At<u64>((void*)v10, 0x24) = v13;
                At<void*>((void*)v12, 0x8) = (u8*)v10 + 0x8;
                u64 v14 = At<u64>(self, 0x20);
                if (!((u8*)v12 != (u8*)v14)) {
                    At<void*>(self, 0x20) = (u8*)v10 + 0x8;
                }
                u32 v15 = self->mUnk14;
                u32 t1 = (u32)(v15 + 0x1u);
                self->mUnk14 = t1;
                Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v10 + 0x8);
                m5 = (u64)(u64)(u8*)v10 + 0x8;
            }
            m8 = m5;
        }
        m11 = m8;
    } else {
        u64 v16 = self->mUnk08;
        u64 v17 = At<u64>((void*)v16, 0x0);
        self->mUnk08 = v17;
        At<u32>((void*)v16, 0x20) = 0x0;
        At<u64>((void*)v16, 0x0) = 0x0;
        At<u64>((void*)v16, 0x8) = 0x0;
        At<u64>((void*)v16, 0x10) = 0x0;
        At<u64>((void*)v16, 0x18) = 0x0;
        u64 v18 = At<u64>(a2, 0x0);
        At<u64>((void*)v16, 0x24) = v18;
        At<void*>(self, 0x20) = (u8*)v16 + 0x8;
        self->mUnk28 = (u8*)v16 + 0x8;
        At<void*>(self, 0x18) = (u8*)v16 + 0x8;
        u32 v19 = self->mUnk14;
        u32 t2 = (u32)(v19 + 0x1u);
        self->mUnk14 = t2;
        m11 = (u64)(u64)(u8*)v16 + 0x8;
    }
    return m11;
}
