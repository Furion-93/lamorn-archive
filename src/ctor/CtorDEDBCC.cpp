// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_7101791528[] __asm__("g_7101791528");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjDEDBCC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void InitDEDBCC(ObjDEDBCC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DEDBCC
void InitDEDBCC(ObjDEDBCC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    self->mUnk00 = G_7101791528;
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x18);  // cold
        if ((s32)v1 < (s32)0x1u) {  // cold
            __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u64 v2 = At<u64>((void*)v0, 0x20);  // cold
            Fn_71000FBF14(v2);  // cold
            Fn_71000FBF14(v0);  // cold
        } else {
            u64 l11 = 0x0;
            for (;;) {
                u64 v3 = At<u64>((void*)v0, 0x20);
                u64 t4 = (u64)&((u64*)(v3))[l11];
                u64 v4 = At<u64>((void*)t4, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x128);
                Floats4f r2 = ((Floats4f (*)(u64))v6)(v4);
                u64 v7 = (u64)(s32)At<u32>((void*)v0, 0x18);
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v7) {
                    u64 nl11 = (u64)((u64)l11 + 0x1);
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk10;
            if (!(v8 == 0)) {
                __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
                u64 v9 = At<u64>((void*)v8, 0x20);
                Fn_71000FBF14(v9);
                Fn_71000FBF14(v8);
            }
        }
        self->mUnk10 = 0x0;  // warm 1
    }
    u64 v10 = self->mUnk18;
    if (v10 != 0) {
        u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
        u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
        ((void (*)(u64))v12)(v10);  // warm 1
    }
    u64 v13 = self->mUnk20;
    self->mUnk18 = 0x0;
    if (v13 != 0) {
        u64 v14 = At<u64>((void*)v13, 0x0);  // warm 1
        u64 v15 = At<u64>((void*)v14, 0x8);  // warm 1
        ((void (*)(u64))v15)(v13);  // warm 1
    }
    u64 v16 = self->mUnk28;
    self->mUnk20 = 0x0;
    if (v16 != 0) {
        u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
        u64 v18 = At<u64>((void*)v17, 0x8);  // warm 1
        ((void (*)(u64))v18)(v16);  // warm 1
    }
    u64 v19 = self->mUnk10;
    self->mUnk28 = 0x0;
    self->mUnk00 = G_7101788160;
    if (!(v19 == 0)) {
        __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);
        u64 v20 = At<u64>((void*)v19, 0x20);
        Fn_71000FBF14(v20);
        Fn_71000FBF14(v19);
        self->mUnk10 = 0x0;
    }
    __atomic_sub_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    HeapFreeSel(self);  // inline HeapFreeSel
}
