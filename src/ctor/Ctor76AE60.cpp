// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_RBTreeInsertFixup(void*, u64) __asm__("_Z17RBTreeInsertFixupP12RBTreeAnchorP6RBNode");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj76AE60 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Init76AE60(Obj76AE60* self, u8* a1, u8* a2);

// 0x710076AE60
u64 Init76AE60(Obj76AE60* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a1, 0x10);
    u64 m17;
    if (v0 != 0) {
        u64 m12;
        if (v0 == 0x2u) {
            u64 v1 = At<u64>(a1, 0x0);
            u64 r0 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x0) = 0x0;
            At<u64>((void*)r0, 0x8) = 0x0;
            At<u64>((void*)r0, 0x10) = v1;
            At<u32>((void*)r0, 0x18) = 0x1;
            u64 v2 = At<u64>(a2, 0x0);
            At<u64>((void*)r0, 0x1C) = v2;
            At<u64>((void*)v1, 0x0) = r0;
            u64 v3 = self->mUnk08;
            if (!((u8*)v1 != (u8*)v3)) {
                self->mUnk08 = r0;
            }
            u32 v4 = self->mUnk04;
            u32 t0 = (u32)(v4 + 0x1u);
            self->mUnk04 = t0;
            Fn_RBTreeInsertFixup((u8*)self + 0x8, r0);
            m12 = r0;
        } else {
            u64 m7;
            if (v0 != 0x3u) {
                u64 m1;
                if (v0 != 0x1u) {
                    m1 = 0x0;
                } else {
                    u64 v5 = At<u64>(a1, 0x0);
                    u64 v6 = At<u64>(a2, 0x0);
                    At<u64>((void*)v5, 0x1C) = v6;
                    u64 v7 = At<u64>(a1, 0x0);
                    m1 = v7;
                }
                m7 = m1;
            } else {
                u64 v8 = At<u64>(a1, 0x0);
                u64 r2 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
                At<u64>((void*)r2, 0x0) = 0x0;
                At<u64>((void*)r2, 0x8) = 0x0;
                At<u64>((void*)r2, 0x10) = v8;
                At<u32>((void*)r2, 0x18) = 0x1;
                u64 v9 = At<u64>(a2, 0x0);
                At<u64>((void*)r2, 0x1C) = v9;
                At<u64>((void*)v8, 0x8) = r2;
                u64 v10 = self->mUnk10;
                if (!((u8*)v8 != (u8*)v10)) {
                    self->mUnk10 = r2;
                }
                u32 v11 = self->mUnk04;
                u32 t1 = (u32)(v11 + 0x1u);
                self->mUnk04 = t1;
                Fn_RBTreeInsertFixup((u8*)self + 0x8, r2);
                m7 = r2;
            }
            m12 = m7;
        }
        m17 = m12;
    } else {
        u64 r4 = Fn__ZnamPKcPv(0x28, G_71013B3A56, 0x0);
        At<u64>((void*)r4, 0x0) = 0x0;
        At<u64>((void*)r4, 0x8) = 0x0;
        At<u64>((void*)r4, 0x10) = 0x0;
        At<u32>((void*)r4, 0x18) = 0x0;
        u64 v12 = At<u64>(a2, 0x0);
        At<u64>((void*)r4, 0x1C) = v12;
        self->mUnk10 = r4;
        self->mUnk18 = r4;
        u32 v13 = self->mUnk04;
        u32 t2 = (u32)(v13 + 0x1u);
        self->mUnk08 = r4;
        self->mUnk04 = t2;
        m17 = r4;
    }
    return m17;
}
