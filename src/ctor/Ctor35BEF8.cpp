// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710029060C(u64, u64, void*) __asm__("Fn_710029060C");

struct Obj35BEF8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x19];
    u8 mUnk7D;  // 0x7D
};

u64 Init35BEF8(Obj35BEF8* self, u64 a1, u64 a2);

// 0x710035BEF8
u64 Init35BEF8(Obj35BEF8* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk50;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u64 v3 = self->mUnk50;
    At<u8>(loc8, 0x4) = 0xFF;
    At<u32>(loc8, 0x6) = 0x10000;
    At<u64>(loc8, 0xC) = 0x0;
    u32 v4 = (u32)(s16)At<u16>((void*)v3, 0x14);
    At<u64>(loc8, 0x28) = v3;
    At<u64>(loc8, 0x30) = a2;
    u64 v5 = self->mUnk30;
    At<u16>(loc8, 0x20) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x18) = a1;
    At<u32>(loc8, 0x0) = v4;
    At<u64>(loc8, 0x38) = v5;
    At<u64>(loc8, 0x40) = 0x0;
    u32 v6 = (u32)self->mUnk7D;
    At<u8>(loc8, 0x5) = (u8)v6;
    u32 v7 = self->mUnk60;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u32>(loc8, 0x60) = v7;
    At<u8>(loc8, 0xA) = 0x1;
    u64 r1 = Fn_710029060C(r0, a1, (loc8 + 0x0));
    if (!(r1 == 0)) {
        u64 v8 = self->mUnk00;
        u64 v9 = At<u64>((void*)v8, 0x90);
        ((void (*)(void*, u64, u64))v9)(self, a1, r1);
    }
    u64 v10 = At<u64>(loc8, 0x50);
    u64 v11 = self->mUnk40;
    if (!(v11 == v10)) {
        if (!(v11 == 0)) {
            u32 v12 = At<u32>((void*)v11, 0x8);
            u32 t0 = (u32)(v12 - 0x1u);
            At<u32>((void*)v11, 0x8) = t0;
            if ((s32)v12 <= (s32)0x1u) {
                u64 v13 = At<u64>((void*)v11, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x8);
                ((void (*)(u64))v14)(v11);
            }
        }
        self->mUnk40 = v10;
        if (!(v10 == 0)) {
            u32 v15 = At<u32>((void*)v10, 0x8);
            u32 t1 = (u32)(v15 + 0x1u);
            At<u32>((void*)v10, 0x8) = t1;
        }
    }
    return 0x0;
}
