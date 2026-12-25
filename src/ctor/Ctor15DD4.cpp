// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj15DD4 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x24];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x38];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0xD4];
    u8 mUnk15C;  // 0x15C
};

u64 Init15DD4(Obj15DD4* self, u8* a1);

// 0x7100015DD4
u64 Init15DD4(Obj15DD4* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x8);
    self->mUnk08 = (u32)v1;
    if ((u32)v1 != 0) {
        u64 l0 = (u64)(u64)(u8*)a1 + 0x10;
        u64 l1 = v1;
        u64 l2 = (u64)(u64)(u8*)self + 0x10;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            u64 v3 = At<u64>((void*)l0, 0x8);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u64>((void*)l2, 0x0) = v2;
            At<u64>((void*)l2, 0x8) = v3;
            if (l1 == 0x1ull) {
                break;
            } else {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                u64 nl1 = t0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    u32 v4 = At<u32>(a1, 0x30);
    self->mUnk30 = v4;
    u64 v5 = At<u64>(a1, 0x38);
    u64 v6 = At<u64>(a1, 0x40);
    self->mUnk38 = v5;
    self->mUnk40 = v6;
    u32 v7 = (u32)At<u8>(a1, 0x15C);
    self->mUnk15C = (u8)v7;
    u32 v8 = (u32)At<u8>(a1, 0x15C);
    if (v8 != 0) {
        Fn_memcpy((u64)(u64)(u8*)self + 0x48, (u64)(u64)(u8*)a1 + 0x48, 0x38);
        u32 v9 = At<u32>(a1, 0x80);
        At<void*>(frame, 0x28) = a1;
        At<void*>(frame, 0x8) = self;
        self->mUnk80 = v9;
        u64 v10 = (u64)(s32)At<u32>(a1, 0x84);
        self->mUnk84 = (u32)v10;
        if (!((u32)v10 == 0)) {
            u64 v11 = At<u64>(frame, 0x8);
            u64 v12 = At<u64>(frame, 0x28);
            u64 l3 = (u64)(u64)(u8*)v11 + 0x88;
            u64 l4 = (u64)(u64)(u8*)v12 + 0x88;
            u64 l5 = v10;
            for (;;) {
                Fn_memcpy(l3, l4, 0x30);
                u64 t1 = (u64)(l5 - 0x1ull);
                if (l5 != 0x1ull) {
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x30;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x30;
                    u64 nl5 = t1;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = At<u64>(frame, 0x28);
        u64 v14 = At<u64>(frame, 0x8);
        u32 v15 = (u32)At<u16>((void*)v13, 0xE8);
        At<u16>((void*)v14, 0xE8) = (u16)v15;
        u64 v16 = (u64)(s32)At<u32>((void*)v13, 0xEC);
        At<u32>((void*)v14, 0xEC) = (u32)v16;
        if ((u32)v16 != 0) {
            u64 v17 = At<u64>(frame, 0x8);
            u64 v18 = At<u64>(frame, 0x28);
            u64 l6 = (u64)(u64)(u8*)v18 + 0xF0;
            u64 l7 = v16;
            u64 l8 = (u64)(u64)(u8*)v17 + 0xF0;
            for (;;) {
                u64 v19 = At<u64>((void*)l6, 0x0);
                u64 v20 = At<u64>((void*)l6, 0x8);
                u64 t2 = (u64)(l7 - 0x1ull);
                At<u64>((void*)l8, 0x0) = v19;
                At<u64>((void*)l8, 0x8) = v20;
                if (l7 == 0x1ull) {
                    break;
                } else {
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                    u64 nl7 = t2;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
        }
        u64 v21 = At<u64>(frame, 0x8);
        u64 v22 = At<u64>(frame, 0x28);
        return Fn_memcpy((u64)(u64)(u8*)v21 + 0x130, (u64)(u64)(u8*)v22 + 0x130, 0x2C);
    } else {
        return (u64)(u64)self;
    }
}
