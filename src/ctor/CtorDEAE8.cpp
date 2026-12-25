// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjDEAE8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x10];
    void* mUnk28;  // 0x28
};

Pair2 InitDEAE8(ObjDEAE8* self, u8* a1, u8* a2);

// 0x71000DEAE8
Pair2 InitDEAE8(ObjDEAE8* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m14;
    u64 m15;
    if (v0 > 0x3u) {
        m14 = 0x0;  // cold
        m15 = (u64)((u64)self + 0x18);  // cold
    } else {
        u64 m6;
        u64 m7;
        switch (v0) {
        case 0:
            {
                u64 v1 = self->mUnk08;
                u64 v2 = At<u64>((void*)v1, 0x0);
                self->mUnk08 = v2;
                At<u32>((void*)v1, 0x20) = 0x0;
                At<u64>((void*)v1, 0x0) = 0x0;
                At<u64>((void*)v1, 0x10) = 0x0;
                At<u64>((void*)v1, 0x18) = 0x0;
                At<u64>((void*)v1, 0x8) = 0x0;
                u64 v3 = At<u64>(a2, 0x0);
                At<u64>((void*)v1, 0x24) = v3;
                At<void*>(self, 0x18) = (u8*)v1 + 0x8;
                u32 v4 = self->mUnk14;
                At<void*>(self, 0x20) = (u8*)v1 + 0x8;
                self->mUnk28 = (u8*)v1 + 0x8;
                u32 t0 = (u32)(v4 + 0x1u);
                self->mUnk14 = t0;
                m6 = (u64)((u64)v1 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 3:
            {
                u64 v5 = self->mUnk08;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>(a1, 0x0);
                self->mUnk08 = v6;
                At<u64>((void*)v5, 0x0) = 0x0;
                At<u32>((void*)v5, 0x20) = 0x1;
                At<u64>((void*)v5, 0x8) = 0x0;
                At<u64>((void*)v5, 0x10) = 0x0;
                At<u64>((void*)v5, 0x18) = v7;
                u64 v8 = At<u64>(a2, 0x0);
                At<u64>((void*)v5, 0x24) = v8;
                At<void*>((void*)v7, 0x8) = (u8*)v5 + 0x8;
                u64 v9 = At<u64>(self, 0x20);
                if (!(v7 != v9)) {
                    At<void*>(self, 0x20) = (u8*)v5 + 0x8;
                }
                u32 v10 = self->mUnk14;
                u32 t1 = (u32)(v10 + 0x1u);
                self->mUnk14 = t1;
                Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v5 + 0x8);
                m6 = (u64)((u64)v5 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 2:
            {
                u64 v11 = self->mUnk08;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>(a1, 0x0);
                self->mUnk08 = v12;
                At<u64>((void*)v11, 0x0) = 0x0;
                At<u32>((void*)v11, 0x20) = 0x1;
                At<u64>((void*)v11, 0x8) = 0x0;
                At<u64>((void*)v11, 0x10) = 0x0;
                At<u64>((void*)v11, 0x18) = v13;
                u64 v14 = At<u64>(a2, 0x0);
                At<u64>((void*)v11, 0x24) = v14;
                At<void*>((void*)v13, 0x0) = (u8*)v11 + 0x8;
                u64 v15 = At<u64>(self, 0x18);
                if (!(v13 != v15)) {
                    At<void*>(self, 0x18) = (u8*)v11 + 0x8;
                }
                u32 v16 = self->mUnk14;
                u32 t2 = (u32)(v16 + 0x1u);
                self->mUnk14 = t2;
                Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v11 + 0x8);
                m6 = (u64)((u64)v11 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 1:
            {
                u64 v17 = At<u64>(a1, 0x0);
                u64 v18 = At<u64>(a2, 0x0);
                At<u64>((void*)v17, 0x1C) = v18;
                u64 v19 = At<u64>(a1, 0x0);
                u64 v20 = At<u64>(a1, 0x8);
                m6 = v19;
                m7 = v20;
            }
            break;
        }
        m14 = m6;
        m15 = m7;
    }
    return Pair2{m14, m15};
}
