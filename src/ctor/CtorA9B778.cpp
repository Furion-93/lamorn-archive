// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct ObjA9B778 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x10];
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
        u64 v0 = self->mUnk08;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        self->mUnk08 = v1;  // cold
        At<u32>((void*)v0, 0x20) = 0x0;  // cold
        At<u64>((void*)v0, 0x0) = 0x0;  // cold
        At<u64>((void*)v0, 0x10) = 0x0;  // cold
        At<u64>((void*)v0, 0x18) = 0x0;  // cold
        At<u64>((void*)v0, 0x8) = 0x0;  // cold
        u64 v2 = At<u64>(a2, 0x0);  // cold
        u64 v3 = At<u64>(a2, 0x8);  // cold
        u64 v4 = At<u64>(a2, 0x10);  // cold
        u64 v5 = At<u64>(a2, 0x18);  // cold
        At<u64>((void*)v0, 0x3C) = v5;  // cold
        At<u64>((void*)v0, 0x34) = v4;  // cold
        At<u64>((void*)v0, 0x2C) = v3;  // cold
        At<u64>((void*)v0, 0x24) = v2;  // cold
        At<void*>(self, 0x18) = (u8*)v0 + 0x8;  // cold
        u32 v6 = self->mUnk14;  // cold
        At<void*>(self, 0x20) = (u8*)v0 + 0x8;  // cold
        self->mUnk28 = (u8*)v0 + 0x8;  // cold
        u32 t0 = (u32)(v6 + 0x1u);  // cold
        self->mUnk14 = t0;  // cold
        m14 = (u64)((u64)v0 + 0x8);  // cold
        m15 = 0x1;  // cold
        m12 = (u64)((u64)self + 0x18);  // cold
    } else {
        u32 v7 = At<u32>(a2, 0x0);
        u64 m6;
        u32 m7;
        u64 m4;
        u64 l0 = a1;
        for (;;) {
            u32 v8 = At<u32>((void*)l0, 0x1C);
            if (v7 < v8) {
                u64 v9 = At<u64>((void*)l0, 0x0);  // cold
                if (v9 != 0) {  // cold
                    l0 = v9;  // cold
                    continue;
                } else {
                    u64 v10 = self->mUnk08;  // cold
                    u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                    self->mUnk08 = v11;  // cold
                    At<u64>((void*)v10, 0x0) = 0x0;  // cold
                    At<u64>((void*)v10, 0x8) = 0x0;  // cold
                    At<u64>((void*)v10, 0x10) = 0x0;  // cold
                    At<u64>((void*)v10, 0x18) = l0;  // cold
                    At<u32>((void*)v10, 0x20) = 0x1;  // cold
                    u64 v12 = At<u64>(a2, 0x0);  // cold
                    u64 v13 = At<u64>(a2, 0x8);  // cold
                    u64 v14 = At<u64>(a2, 0x10);  // cold
                    u64 v15 = At<u64>(a2, 0x18);  // cold
                    At<u64>((void*)v10, 0x3C) = v15;  // cold
                    At<u64>((void*)v10, 0x34) = v14;  // cold
                    At<u64>((void*)v10, 0x2C) = v13;  // cold
                    At<u64>((void*)v10, 0x24) = v12;  // cold
                    At<void*>((void*)l0, 0x0) = (u8*)v10 + 0x8;  // cold
                    u64 v16 = At<u64>(self, 0x18);  // cold
                    if (!(l0 != v16)) {  // cold
                        At<void*>(self, 0x18) = (u8*)v10 + 0x8;  // cold
                    }
                    u32 v17 = self->mUnk14;  // cold
                    u32 t1 = (u32)(v17 + 0x1u);  // cold
                    self->mUnk14 = t1;  // cold
                    u64 r0 = Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v10 + 0x8);  // cold
                    m6 = (u64)((u64)v10 + 0x8);  // cold
                    m7 = 0x1;  // cold
                    m4 = r0;  // cold
                    break;
                }
            } else {
                if (v8 >= v7) {
                    m6 = l0;  // cold
                    m7 = 0x0;  // cold
                    m4 = (u64)(u64)self;  // cold
                    break;
                } else {
                    u64 v18 = At<u64>((void*)l0, 0x8);
                    if (v18 != 0) {
                        l0 = v18;
                        continue;
                    } else {
                        u64 v19 = self->mUnk08;
                        u64 v20 = At<u64>((void*)v19, 0x0);
                        self->mUnk08 = v20;
                        At<u64>((void*)v19, 0x0) = 0x0;
                        At<u64>((void*)v19, 0x8) = 0x0;
                        At<u64>((void*)v19, 0x10) = 0x0;
                        At<u64>((void*)v19, 0x18) = l0;
                        At<u32>((void*)v19, 0x20) = 0x1;
                        u64 v21 = At<u64>(a2, 0x0);
                        u64 v22 = At<u64>(a2, 0x8);
                        u64 v23 = At<u64>(a2, 0x10);
                        u64 v24 = At<u64>(a2, 0x18);
                        At<u64>((void*)v19, 0x3C) = v24;
                        At<u64>((void*)v19, 0x34) = v23;
                        At<u64>((void*)v19, 0x2C) = v22;
                        At<u64>((void*)v19, 0x24) = v21;
                        At<void*>((void*)l0, 0x8) = (u8*)v19 + 0x8;
                        u64 v25 = At<u64>(self, 0x20);
                        if (!(l0 != v25)) {
                            At<void*>(self, 0x20) = (u8*)v19 + 0x8;
                        }
                        u32 v26 = self->mUnk14;
                        u32 t2 = (u32)(v26 + 0x1u);
                        self->mUnk14 = t2;
                        u64 r1 = Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v19 + 0x8);
                        m6 = (u64)((u64)v19 + 0x8);
                        m7 = 0x1;
                        m4 = r1;
                        break;
                    }
                }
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
