// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6D38E4 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Ret6D38E4 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
};

Ret6D38E4 Init6D38E4(Obj6D38E4* self, u64 a1, u8* a2);

// 0x71006D38E4
Ret6D38E4 Init6D38E4(Obj6D38E4* self, u64 a1, u8* a2) {
    Ret6D38E4 ret;
    u64 m7;
    u32 m8;
    u64 m4;
    if ((u64)a1 != 0) {
        u32 v0 = At<u32>(a2, 0x0);
        u64 m2;
        u32 m3;
        u64 m0;
        u64 l0 = a1;
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x1C);
            if (v0 >= v1) {
                if (v1 >= v0) {
                    m2 = l0;
                    m3 = 0x0;
                    m0 = (u64)(u64)self;
                    break;
                } else {
                    u64 v2 = At<u64>((void*)l0, 0x8);
                    if (v2 != 0) {
                        l0 = v2;
                        continue;
                    } else {
                        u64 r0 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
                        At<u64>((void*)r0, 0x0) = 0x0;
                        At<u64>((void*)r0, 0x8) = 0x0;
                        At<u64>((void*)r0, 0x10) = l0;
                        At<u32>((void*)r0, 0x18) = 0x1;
                        u32 v3 = At<u32>(a2, 0x0);
                        At<u32>((void*)r0, 0x1C) = v3;
                        At<u64>((void*)l0, 0x8) = r0;
                        u64 v4 = self->mUnk10;
                        if (!(l0 != v4)) {
                            self->mUnk10 = r0;
                        }
                        u32 v5 = self->mUnk04;
                        u32 t0 = (u32)(v5 + 0x1u);
                        self->mUnk04 = t0;
                        u64 r1 = Fn_RBTreeInsertFixup((u8*)self + 0x8, r0);
                        m2 = r0;
                        m3 = 0x1;
                        m0 = r1;
                        break;
                    }
                }
            } else {
                u64 v6 = At<u64>((void*)l0, 0x0);
                if (v6 != 0) {
                    l0 = v6;
                    continue;
                } else {
                    u64 r2 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
                    At<u64>((void*)r2, 0x0) = 0x0;
                    At<u64>((void*)r2, 0x8) = 0x0;
                    At<u64>((void*)r2, 0x10) = l0;
                    At<u32>((void*)r2, 0x18) = 0x1;
                    u32 v7 = At<u32>(a2, 0x0);
                    At<u32>((void*)r2, 0x1C) = v7;
                    At<u64>((void*)l0, 0x0) = r2;
                    u64 v8 = self->mUnk08;
                    if (!(l0 != v8)) {
                        self->mUnk08 = r2;
                    }
                    u32 v9 = self->mUnk04;
                    u32 t1 = (u32)(v9 + 0x1u);
                    self->mUnk04 = t1;
                    u64 r3 = Fn_RBTreeInsertFixup((u8*)self + 0x8, r2);
                    m2 = r2;
                    m3 = 0x1;
                    m0 = r3;
                    break;
                }
            }
        }
        m7 = m2;
        m8 = m3;
        m4 = m0;
    } else {
        u64 r4 = Fn__ZnamPKcPv(0x20, G_71013B3A56, 0x0);
        At<u64>((void*)r4, 0x0) = 0x0;
        At<u64>((void*)r4, 0x8) = 0x0;
        At<u64>((void*)r4, 0x10) = 0x0;
        At<u32>((void*)r4, 0x18) = 0x0;
        u32 v10 = At<u32>(a2, 0x0);
        At<u32>((void*)r4, 0x1C) = v10;
        self->mUnk08 = r4;
        u32 v11 = self->mUnk04;
        self->mUnk10 = r4;
        self->mUnk18 = r4;
        u32 t2 = (u32)(v11 + 0x1u);
        self->mUnk04 = t2;
        m7 = r4;
        m8 = 0x1;
        m4 = r4;
    }
    ret.mUnk00 = m7;
    ret.mUnk08 = (u8*)self + 0x8;
    ret.mUnk10 = (u8)m8;
    return ret;
}
