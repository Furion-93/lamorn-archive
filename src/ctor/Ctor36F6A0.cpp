// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101791DD0[] __asm__("g_7101791DD0");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct Obj36F6A0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mUnk41;  // 0x41
    u8 mUnk42;  // 0x42
    u8 mUnk43;  // 0x43
};

u64 Init36F6A0(Obj36F6A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710036F6A0
u64 Init36F6A0(Obj36F6A0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    self->mUnk00 = G_7101791DD0;
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x18);  // cold
        if ((s32)v1 >= (s32)0x1u) {  // cold
            f32 l0 = f0;  // cold
            f32 l1 = f1;  // cold
            f32 l2 = f2;  // cold
            f32 l3 = f3;  // cold
            f32 l4 = f4;  // cold
            f32 l5 = f5;  // cold
            f32 l6 = f6;  // cold
            f32 l7 = f7;  // cold
            u64 l8 = (u64)(u64)self;  // cold
            u64 l9 = a1;  // cold
            u64 l10 = a2;  // cold
            u64 l11 = 0x0;  // cold
            u64 l12 = a3;  // cold
            u64 l13 = a4;  // cold
            u64 l14 = a5;  // cold
            u64 l15 = a6;  // cold
            u64 l16 = a7;  // cold
            for (;;) {  // cold
                u64 v2 = At<u64>((void*)v0, 0x20);  // cold
                u64 t0 = (u64)&((u64*)(v2))[l11];  // cold
                u64 v3 = At<u64>((void*)t0, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x0);  // cold
                u64 v5 = At<u64>((void*)v4, 0x128);  // cold
                Floats4f r0 = ((Floats4f (*)(u64))v5)(v3);  // cold
                u64 v6 = (u64)(s32)At<u32>((void*)v0, 0x18);  // cold
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v6) {  // cold
                    f32 nl0 = r0.f0;  // cold
                    f32 nl1 = r0.f1;  // cold
                    f32 nl2 = r0.f2;  // cold
                    f32 nl3 = r0.f3;  // cold
                    u64 nl8 = 0x0;  // cold
                    u64 nl9 = 0x0;  // cold
                    u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    l3 = nl3;  // cold
                    l8 = nl8;  // cold
                    l9 = nl9;  // cold
                    l11 = nl11;  // cold
                    continue;
                } else {
                    break;
                }
            }
            u64 v7 = self->mUnk10;  // warm 1
            if (v7 != 0) {  // warm 1
                __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
                u64 v8 = At<u64>((void*)v7, 0x20);  // warm 1
                Fn_71000FBF14(v8);  // warm 1
                Fn_71000FBF14(v7);  // warm 1
            }
        } else {
            __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
            u64 v9 = At<u64>((void*)v0, 0x20);  // warm 1
            Fn_71000FBF14(v9);  // warm 1
            Fn_71000FBF14(v0);  // warm 1
        }
        self->mUnk10 = 0x0;  // warm 1
    }
    u64 v10 = self->mUnk20;
    if (!(v10 == 0)) {
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    u64 v13 = self->mUnk28;
    self->mUnk20 = 0x0;
    self->mUnk40 = 0x0;
    if (!(v13 == 0)) {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x8);
        ((void (*)(u64))v15)(v13);
    }
    u64 v16 = self->mUnk30;
    self->mUnk28 = 0x0;
    self->mUnk41 = 0x0;
    if (!(v16 == 0)) {
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x8);
        ((void (*)(u64))v18)(v16);
    }
    u64 v19 = self->mUnk38;
    self->mUnk30 = 0x0;
    self->mUnk42 = 0x0;
    u64 m53;
    if (v19 == 0) {
        m53 = v19;
    } else {
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        u64 r8 = ((u64 (*)(u64))v21)(v19);
        m53 = r8;
    }
    u64 v22 = self->mUnk10;
    self->mUnk38 = 0x0;
    self->mUnk43 = 0x0;
    self->mUnk00 = G_7101788160;
    u64 m61;
    if (v22 != 0) {
        __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
        u64 v23 = At<u64>((void*)v22, 0x20);  // warm 1
        Fn_71000FBF14(v23);  // warm 1
        u64 r10 = Fn_71000FBF14(v22);  // warm 1
        self->mUnk10 = 0x0;  // warm 1
        m61 = r10;  // warm 1
    } else {
        m61 = m53;
    }
    __atomic_sub_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    return m61;
}
