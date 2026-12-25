// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjCDB718 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetCDB718 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

RetCDB718 InitCDB718(ObjCDB718* self, u64 a1, u8* a2);

// 0x7100CDB718
RetCDB718 InitCDB718(ObjCDB718* self, u64 a1, u8* a2) {
    RetCDB718 ret;
    u64 m11;
    u32 m12;
    u64 m8;
    if ((u64)a1 == 0) {
        u64 r0 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);  // cold
        At<u64>((void*)r0, 0x0) = 0x0;  // cold
        At<u64>((void*)r0, 0x8) = 0x0;  // cold
        At<u64>((void*)r0, 0x10) = 0x0;  // cold
        At<u32>((void*)r0, 0x18) = 0x0;  // cold
        u32 v0 = At<u32>(a2, 0x0);  // cold
        At<u32>((void*)r0, 0x1C) = v0;  // cold
        self->mUnk08 = r0;  // cold
        u32 v1 = self->mUnk04;  // cold
        self->mUnk10 = r0;  // cold
        self->mUnk18 = r0;  // cold
        u32 t0 = (u32)(v1 + 0x1u);  // cold
        self->mUnk04 = t0;  // cold
        m11 = r0;  // cold
        m12 = 0x1;  // cold
        m8 = r0;  // cold
    } else {
        u32 v2 = At<u32>(a2, 0x0);
        u64 m6;
        u32 m7;
        u64 m4;
        u64 l0 = a1;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x1C);
            if ((s32)v2 < (s32)v3) {
                u64 v4 = At<u64>((void*)l0, 0x0);  // cold
                if (v4 != 0) {  // cold
                    l0 = v4;  // cold
                    continue;
                } else {
                    u64 r1 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);  // cold
                    At<u64>((void*)r1, 0x0) = 0x0;  // cold
                    At<u64>((void*)r1, 0x8) = 0x0;  // cold
                    At<u64>((void*)r1, 0x10) = l0;  // cold
                    At<u32>((void*)r1, 0x18) = 0x1;  // cold
                    u32 v5 = At<u32>(a2, 0x0);  // cold
                    At<u32>((void*)r1, 0x1C) = v5;  // cold
                    At<u64>((void*)l0, 0x0) = r1;  // cold
                    u64 v6 = self->mUnk08;  // cold
                    if (!(l0 != v6)) {  // cold
                        self->mUnk08 = r1;  // cold
                    }
                    u32 v7 = self->mUnk04;  // cold
                    u32 t1 = (u32)(v7 + 0x1u);  // cold
                    self->mUnk04 = t1;  // cold
                    u64 r2 = Fn_RBTreeInsertFixup((u8*)self + 0x8, r1);  // cold
                    m6 = r1;  // cold
                    m7 = 0x1;  // cold
                    m4 = r2;  // cold
                    break;
                }
            } else {
                if ((s32)v3 >= (s32)v2) {
                    m6 = l0;  // cold
                    m7 = 0x0;  // cold
                    m4 = (u64)(u64)self;  // cold
                    break;
                } else {
                    u64 v8 = At<u64>((void*)l0, 0x8);
                    if (v8 != 0) {
                        l0 = v8;
                        continue;
                    } else {
                        u64 r3 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
                        At<u64>((void*)r3, 0x0) = 0x0;
                        At<u64>((void*)r3, 0x8) = 0x0;
                        At<u64>((void*)r3, 0x10) = l0;
                        At<u32>((void*)r3, 0x18) = 0x1;
                        u32 v9 = At<u32>(a2, 0x0);
                        At<u32>((void*)r3, 0x1C) = v9;
                        At<u64>((void*)l0, 0x8) = r3;
                        u64 v10 = self->mUnk10;
                        if (!(l0 != v10)) {
                            self->mUnk10 = r3;
                        }
                        u32 v11 = self->mUnk04;
                        u32 t2 = (u32)(v11 + 0x1u);
                        self->mUnk04 = t2;
                        u64 r4 = Fn_RBTreeInsertFixup((u8*)self + 0x8, r3);
                        m6 = r3;
                        m7 = 0x1;
                        m4 = r4;
                        break;
                    }
                }
            }
        }
        m11 = m6;
        m12 = m7;
        m8 = m4;
    }
    ret.mUnk00 = m11;
    ret.mUnk08 = (u8*)self + 0x8;
    ret.mUnk10 = (u8)m12;
    return ret;
}
