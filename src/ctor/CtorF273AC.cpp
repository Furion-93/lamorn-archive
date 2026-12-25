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

struct ObjF273AC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x10];
    void* mUnk28;  // 0x28
};

Pair2 Fn_7100F273AC(ObjF273AC* self, u8* a1, u8* a2) __asm__("Fn_7100F273AC");

// 0x7100F273AC
Pair2 Fn_7100F273AC(ObjF273AC* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m14;
    u64 m15;
    if (v0 > 0x3u) {
        m14 = 0x0;
        m15 = (u64)((u64)self + 0x18);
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
                u64 v4 = At<u64>(a2, 0x8);
                u64 v5 = At<u64>(a2, 0x10);
                At<u64>((void*)v1, 0x34) = v5;
                At<u64>((void*)v1, 0x2C) = v4;
                At<u64>((void*)v1, 0x24) = v3;
                At<void*>(self, 0x18) = (u8*)v1 + 0x8;
                u32 v6 = self->mUnk14;
                At<void*>(self, 0x20) = (u8*)v1 + 0x8;
                self->mUnk28 = (u8*)v1 + 0x8;
                u32 t0 = (u32)(v6 + 0x1u);
                self->mUnk14 = t0;
                m6 = (u64)((u64)v1 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 1:
            {
                u64 v7 = At<u64>(a1, 0x0);
                u64 v8 = At<u64>(a2, 0x0);
                u64 v9 = At<u64>(a2, 0x8);
                u64 v10 = At<u64>(a2, 0x10);
                At<u64>((void*)v7, 0x2C) = v10;
                At<u64>((void*)v7, 0x24) = v9;
                At<u64>((void*)v7, 0x1C) = v8;
                u64 v11 = At<u64>(a1, 0x0);
                u64 v12 = At<u64>(a1, 0x8);
                m6 = v11;
                m7 = v12;
            }
            break;
        case 2:
            {
                u64 v13 = self->mUnk08;
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>(a1, 0x0);
                self->mUnk08 = v14;
                At<u64>((void*)v13, 0x0) = 0x0;
                At<u32>((void*)v13, 0x20) = 0x1;
                At<u64>((void*)v13, 0x8) = 0x0;
                At<u64>((void*)v13, 0x10) = 0x0;
                At<u64>((void*)v13, 0x18) = v15;
                u64 v16 = At<u64>(a2, 0x10);
                u64 v17 = At<u64>(a2, 0x0);
                u64 v18 = At<u64>(a2, 0x8);
                At<u64>((void*)v13, 0x34) = v16;
                At<u64>((void*)v13, 0x2C) = v18;
                At<u64>((void*)v13, 0x24) = v17;
                At<void*>((void*)v15, 0x0) = (u8*)v13 + 0x8;
                u64 v19 = At<u64>(self, 0x18);
                if (!(v15 != v19)) {
                    At<void*>(self, 0x18) = (u8*)v13 + 0x8;
                }
                u32 v20 = self->mUnk14;
                u32 t1 = (u32)(v20 + 0x1u);
                self->mUnk14 = t1;
                Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v13 + 0x8);
                m6 = (u64)((u64)v13 + 0x8);
                m7 = (u64)((u64)self + 0x18);
            }
            break;
        case 3:
            {
                u64 v21 = self->mUnk08;
                u64 v22 = At<u64>((void*)v21, 0x0);
                u64 v23 = At<u64>(a1, 0x0);
                self->mUnk08 = v22;
                At<u64>((void*)v21, 0x0) = 0x0;
                At<u32>((void*)v21, 0x20) = 0x1;
                At<u64>((void*)v21, 0x8) = 0x0;
                At<u64>((void*)v21, 0x10) = 0x0;
                At<u64>((void*)v21, 0x18) = v23;
                u64 v24 = At<u64>(a2, 0x10);
                u64 v25 = At<u64>(a2, 0x0);
                u64 v26 = At<u64>(a2, 0x8);
                At<u64>((void*)v21, 0x34) = v24;
                At<u64>((void*)v21, 0x2C) = v26;
                At<u64>((void*)v21, 0x24) = v25;
                At<void*>((void*)v23, 0x8) = (u8*)v21 + 0x8;
                u64 v27 = At<u64>(self, 0x20);
                if (!(v23 != v27)) {
                    At<void*>(self, 0x20) = (u8*)v21 + 0x8;
                }
                u32 v28 = self->mUnk14;
                u32 t2 = (u32)(v28 + 0x1u);
                self->mUnk14 = t2;
                Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v21 + 0x8);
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
