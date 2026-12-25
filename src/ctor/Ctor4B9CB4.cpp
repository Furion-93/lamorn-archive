// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3260[] __asm__("g_71017B3260");
extern u8 G_71017B3270[] __asm__("g_71017B3270");
void Fn_Init35BEF8(void*, void*, void*) __asm__("_Z10Init35BEF8P9Obj35BEF8mm");

struct Obj4B9CB4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0xD];
    u8 mUnk7D;  // 0x7D
    u8 mPad7E[0x2];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
};

u32 Fn_71004B9CB4(Obj4B9CB4* self, u8* a1) __asm__("Fn_71004B9CB4");

// 0x71004B9CB4
u32 Fn_71004B9CB4(Obj4B9CB4* self, u8* a1) {
    u32 v0 = self->mUnk88;
    self->mUnk60 = v0;
    u64 v1 = self->mUnk80;
    u64 v2 = self->mUnk30;
    self->mUnk8C = 0x0;
    At<u64>(self, 0x38) = v1;
    if (!(v2 == 0)) {
        u32 v3 = At<u32>((void*)v2, 0x8);
        u32 t0 = (u32)(v3 - 0x1u);
        At<u32>((void*)v2, 0x8) = t0;
        if ((s32)v3 <= (s32)0x1u) {
            u64 v4 = At<u64>((void*)v2, 0x0);  // cold
            u64 v5 = At<u64>((void*)v4, 0x8);  // cold
            ((void (*)(u64))v5)(v2);  // cold
        }
        self->mUnk30 = 0x0;
    }
    u32 v6 = (u32)At<u16>(a1, 0x16);
    u8* t1 = (u8*)a1 + v6;
    u32 v8 = At<u32>((void*)t1, 0x8);
    u32 v7 = At<u32>((void*)t1, 0x4);
    u32 t2 = (u32)(v8 & 0x3Eu);
    u32 t3 = (u32)(v7 | t2);
    At<u32>((void*)t1, 0x4) = t3;
    u64 v9 = At<u64>(self, 0x38);
    u32 v10 = (u32)At<u8>((void*)v9, 0x1);
    u32 t4 = (u32)((s32)(u32)(v10 << 25) >> 25);
    u64 t5 = (u64)(G_71017B3260) + ((u64)(s32)t4 << 3);
    u64 v11 = At<u64>((void*)t5, 0x0);
    u32 r1 = ((u32 (*)(void*, u64))v11)((u8*)self + 0x60, v9);
    u64 v12 = self->mUnk68;
    u64 v13 = At<u64>((void*)v12, 0x48);
    u64 t6 = (u64)((u8*)v13) + ((u64)(s32)(u32)r1 << 3);
    u64 v14 = At<u64>((void*)t6, 0x0);
    self->mUnk7D = 0x0;
    self->mUnk50 = v14;
    Fn_Init35BEF8(self, a1, self);
    u32 v15 = self->mUnk60;
    u32 t7 = (u32)(0x3039u + v15 * 0x41C64E6Du);
    self->mUnk60 = t7;
    u64 v16 = At<u64>(self, 0x38);
    At<void*>(self, 0x38) = (u8*)v16 + 0x8;
    u64 v17 = (u64)(s8)At<u8>((void*)v16, 0x8);
    u64 t8 = (u64)(G_71017B3270) + (v17 << 3);
    u64 v18 = At<u64>((void*)t8, 0x0);
    ((void (*)(void*, void*))v18)(self, (u8*)v16 + 0x8);
    return 0x1;
}
