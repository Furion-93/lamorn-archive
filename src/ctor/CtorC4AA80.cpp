// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710102633C[] __asm__("g_710102633C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
u64 Fn_710042156C(void*, void*) __asm__("Fn_710042156C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC4AA80 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x38];
    u32 mUnk140;  // 0x140
    u8 mPad144[0xB8];
    u8 mUnk1FC;  // 0x1FC
    u8 mPad1FD[0x1];
    u8 mUnk1FE;  // 0x1FE
};

u64 InitC4AA80(ObjC4AA80* self, u8* a1);

// 0x7100C4AA80
u64 InitC4AA80(ObjC4AA80* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>((void*)v1, 0x88);
    u64 v3 = At<u64>((void*)v2, 0x38);
    u64 v4 = At<u64>((void*)v3, 0x10);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x40);
    ((void (*)(u64, void*, void*, u32))v6)(v4, (u8*)a1 + 0x38, self, 0x0);
    u32 v7 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v7 & 0xF8u);
    u64 v8 = self->mUnk88;
    if (!(v8 == 0)) {
        u32 v9 = self->mUnk140;
        u64 v10 = At<u64>((void*)v8, 0x0);
        u32 t1 = (u32)(((t0 == 0xD8u) ? v9 != 0x0u : 0) ? 1 : 0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        ((void (*)(u64, void*, u64))v11)(v8, (u8*)self + 0x80, (u64)t1);
    }
    u64 v12 = self->mUnkC8;
    if (t0 == 0xD8u) {
        if (!(v12 == 0)) {
            u64 v13 = self->mUnk30;
            u32 v14 = (u32)At<u8>((void*)v13, 0x52);
            u64 v15 = At<u64>((void*)v12, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x10);
            ((void (*)(u64, void*, u64))v16)(v12, (u8*)self + 0xC0, (u64)v14);
        }
        u64 v17 = self->mUnk20;
        u64 r3 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r3, 0x0) = G_71017BE978;
        At<u64>((void*)r3, 0x8) = 0x0;
        At<u64>((void*)r3, 0x10) = 0x0;
        At<void*>((void*)r3, 0x18) = self;
        At<void*>((void*)r3, 0x20) = G_710102633C;
        At<u64>((void*)r3, 0x28) = 0x0;
        At<u64>((void*)r3, 0x30) = 0x0;
        At<void*>((void*)r3, 0x38) = (u8*)v17 + 0x178;
        u64 v18 = At<u64>((void*)v17, 0x180);
        At<u64>((void*)r3, 0x8) = v18;
        At<u64>((void*)r3, 0x10) = 0x0;
        if (v18 != 0) {
            At<u64>((void*)v18, 0x10) = r3;
        }
        u64 v19 = At<u64>((void*)v17, 0x188);
        At<void*>((void*)v17, 0x188) = (u8*)v19 + 0x1;
        u64 v20 = At<u64>((void*)v17, 0x178);
        if (!(v20 != 0)) {
            At<u64>((void*)v17, 0x178) = r3;
        }
        u64 v21 = At<u64>((void*)v17, 0x180);
        if (!((u8*)v18 != (u8*)v21)) {
            At<u64>((void*)v17, 0x180) = r3;
        }
        u64 v22 = self->mUnk100;
        u64 m6;
        if (v22 != r3) {
            self->mUnk100 = r3;
            u64 m4;
            if (v22 == 0) {
                m4 = r3;
            } else {
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                u64 r4 = ((u64 (*)(u64))v24)(v22);
                m4 = r4;
            }
            m6 = m4;
        } else {
            m6 = r3;
        }
        self->mUnk1FC = 0x0;
        self->mUnk1FE = 0x1;
        return m6;
    } else {
        u64 m9;
        if (v12 == 0) {
            m9 = (u64)(u64)(u8*)self + 0xC0;
        } else {
            u64 v25 = At<u64>((void*)v12, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            Pair2 p5 = ((Pair2 (*)(u64, void*, u64))v26)(v12, (u8*)self + 0xC0, 0x0);
            u64 r5 = p5.x;
            u64 y5 = p5.y;
            m9 = y5;
        }
        u64 v27 = self->mUnk100;
        if (v27 != 0) {
            self->mUnk100 = 0x0;
            u64 v28 = At<u64>((void*)v27, 0x0);
            u64 v29 = At<u64>((void*)v28, 0x8);
            ((void (*)(u64, u64))v29)(v27, m9);
        }
        self->mUnk1FC = 0x0;
        return Fn_710042156C(self, a1);
    }
}
