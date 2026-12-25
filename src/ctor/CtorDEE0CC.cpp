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
extern u8 G_7101791838[] __asm__("g_7101791838");
extern u8 G_71018520BC[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjDEE0CC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

void InitDEE0CC(ObjDEE0CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DEE0CC
void InitDEE0CC(ObjDEE0CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    self->mUnk00 = G_7101791838;
    if (v0 != 0) {
        u32 v1 = At<u32>((void*)v0, 0x18);  // cold
        if ((s32)v1 < (s32)0x1u) {  // cold
            __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);  // cold
            u64 v2 = At<u64>((void*)v0, 0x20);  // cold
            Fn_71000FBF14(v2);  // cold
            Fn_71000FBF14(v0);  // cold
        } else {  // cold
            u64 l11 = 0x0;  // cold
            for (;;) {  // cold
                u64 v3 = At<u64>((void*)v0, 0x20);  // cold
                u64 t4 = (u64)&((u64*)(v3))[l11];  // cold
                u64 v4 = At<u64>((void*)t4, 0x0);  // cold
                u64 v5 = At<u64>((void*)v4, 0x0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x128);  // cold
                Floats4f r2 = ((Floats4f (*)(u64))v6)(v4);  // cold
                u64 v7 = (u64)(s32)At<u32>((void*)v0, 0x18);  // cold
                if ((s64)(u64)((u64)l11 + 0x1) < (s64)v7) {  // cold
                    u64 nl11 = (u64)((u64)l11 + 0x1);  // cold
                    l11 = nl11;  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v8 = self->mUnk10;  // cold
            if (!(v8 == 0)) {  // cold
                __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);  // cold
                u64 v9 = At<u64>((void*)v8, 0x20);  // cold
                Fn_71000FBF14(v9);  // cold
                Fn_71000FBF14(v8);  // cold
            }
        }
        self->mUnk10 = 0x0;  // cold
    }
    u64 v10 = self->mUnk18;
    if (v10 != 0) {
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
        u64 v13 = self->mUnk10;
        self->mUnk18 = 0x0;
        self->mUnk20 = 0x0;
        self->mUnk00 = G_7101788160;
        if (!(v13 == 0)) {
            __atomic_sub_fetch((u32*)(G_71018520BC), 0x1u, __ATOMIC_ACQ_REL);  // warm 300
            u64 v14 = At<u64>((void*)v13, 0x20);  // warm 300
            Fn_71000FBF14(v14);  // warm 300
            Fn_71000FBF14(v13);  // warm 300
            self->mUnk10 = 0x0;  // warm 300
        }
    } else {
        self->mUnk20 = 0x0;
        self->mUnk00 = G_7101788160;
    }
    __atomic_sub_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    HeapFreeSel(self);  // inline HeapFreeSel
}
