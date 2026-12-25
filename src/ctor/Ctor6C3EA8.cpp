// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RBTreeInsertFixup(void*, void*) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");

struct Obj6C3EA8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x10];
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
        u64 v0 = self->mUnk08;  // cold
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        self->mUnk08 = v1;  // cold
        At<u32>((void*)v0, 0x20) = 0x0;  // cold
        At<u64>((void*)v0, 0x0) = 0x0;  // cold
        At<u64>((void*)v0, 0x8) = 0x0;  // cold
        At<u64>((void*)v0, 0x10) = 0x0;  // cold
        At<u64>((void*)v0, 0x18) = 0x0;  // cold
        u64 v2 = At<u64>(a2, 0x0);  // cold
        u64 v3 = At<u64>(a2, 0x8);  // cold
        At<u64>((void*)v0, 0x2C) = v3;  // cold
        At<u64>((void*)v0, 0x24) = v2;  // cold
        At<void*>(self, 0x18) = (u8*)v0 + 0x8;  // cold
        u32 v4 = self->mUnk14;  // cold
        At<void*>(self, 0x20) = (u8*)v0 + 0x8;  // cold
        self->mUnk28 = (u8*)v0 + 0x8;  // cold
        u32 t0 = (u32)(v4 + 0x1u);  // cold
        self->mUnk14 = t0;  // cold
        m14 = (u64)((u64)v0 + 0x8);  // cold
        m15 = 0x1;  // cold
        m12 = (u64)((u64)self + 0x18);  // cold
    } else {
        u32 v5 = At<u32>(a2, 0x0);
        u64 m6;
        u32 m7;
        u64 m4;
        u64 l0 = a1;
        for (;;) {
            u32 v6 = At<u32>((void*)l0, 0x1C);
            if (v5 >= v6) {
                if (v6 >= v5) {
                    m6 = l0;  // cold
                    m7 = 0x0;  // cold
                    m4 = (u64)(u64)self;  // cold
                    break;
                } else {
                    u64 v7 = At<u64>((void*)l0, 0x8);
                    if (v7 != 0) {
                        l0 = v7;
                        continue;
                    } else {
                        u64 v8 = self->mUnk08;
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        self->mUnk08 = v9;
                        At<u64>((void*)v8, 0x0) = 0x0;
                        At<u64>((void*)v8, 0x8) = 0x0;
                        At<u64>((void*)v8, 0x10) = 0x0;
                        At<u64>((void*)v8, 0x18) = l0;
                        At<u32>((void*)v8, 0x20) = 0x1;
                        u64 v10 = At<u64>(a2, 0x0);
                        u64 v11 = At<u64>(a2, 0x8);
                        At<u64>((void*)v8, 0x2C) = v11;
                        At<u64>((void*)v8, 0x24) = v10;
                        At<void*>((void*)l0, 0x8) = (u8*)v8 + 0x8;
                        u64 v12 = At<u64>(self, 0x20);
                        if (!(l0 != v12)) {
                            At<void*>(self, 0x20) = (u8*)v8 + 0x8;
                        }
                        u32 v13 = self->mUnk14;
                        u32 t1 = (u32)(v13 + 0x1u);
                        self->mUnk14 = t1;
                        u64 r0 = Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v8 + 0x8);
                        m6 = (u64)((u64)v8 + 0x8);
                        m7 = 0x1;
                        m4 = r0;
                        break;
                    }
                }
            } else {
                u64 v14 = At<u64>((void*)l0, 0x0);
                if (v14 != 0) {
                    l0 = v14;
                    continue;
                } else {
                    u64 v15 = self->mUnk08;
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    self->mUnk08 = v16;
                    At<u64>((void*)v15, 0x0) = 0x0;
                    At<u64>((void*)v15, 0x8) = 0x0;
                    At<u64>((void*)v15, 0x10) = 0x0;
                    At<u64>((void*)v15, 0x18) = l0;
                    At<u32>((void*)v15, 0x20) = 0x1;
                    u64 v17 = At<u64>(a2, 0x0);
                    u64 v18 = At<u64>(a2, 0x8);
                    At<u64>((void*)v15, 0x2C) = v18;
                    At<u64>((void*)v15, 0x24) = v17;
                    At<void*>((void*)l0, 0x0) = (u8*)v15 + 0x8;
                    u64 v19 = At<u64>(self, 0x18);
                    if (l0 == v19) {
                        At<void*>(self, 0x18) = (u8*)v15 + 0x8;  // warm 1
                    }
                    u32 v20 = self->mUnk14;
                    u32 t2 = (u32)(v20 + 0x1u);
                    self->mUnk14 = t2;
                    u64 r1 = Fn_RBTreeInsertFixup((u8*)self + 0x18, (u8*)v15 + 0x8);
                    m6 = (u64)((u64)v15 + 0x8);
                    m7 = 0x1;
                    m4 = r1;
                    break;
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
