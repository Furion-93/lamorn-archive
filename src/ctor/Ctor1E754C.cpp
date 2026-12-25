// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001E76D0(u64, u64, void*) __asm__("Fn_71001E76D0");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj1E754C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x24];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 mPad98[0x60];
    u16 mUnkF8;  // 0xF8
    u8 mPadFA[0x2];
    u32 mUnkFC;  // 0xFC
    u8 mPad100[0x6C];
    u8 mUnk16C;  // 0x16C
};

u64 Init1E754C(Obj1E754C* self, u64 a1, u64 a2, u8* a3, u32 a4);

// 0x71001E754C
u64 Init1E754C(Obj1E754C* self, u64 a1, u64 a2, u8* a3, u32 a4) {
    alignas(16) u8 frame[0x60];
    self->mUnk00 = a1;
    self->mUnk08 = 0x0;
    u64 v0 = At<u64>(a3, 0x0);
    At<u64>(self, 0x10) = v0;
    u64 v1 = (u64)(s32)At<u32>(a3, 0x8);
    self->mUnk18 = (u32)v1;
    if ((u32)v1 != 0) {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x10;
        u64 l1 = v1;
        u64 l2 = (u64)(u64)(u8*)self + 0x20;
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
    u32 v4 = At<u32>(a3, 0x30);
    self->mUnk40 = v4;
    u64 v5 = At<u64>(a3, 0x38);
    u64 v6 = At<u64>(a3, 0x40);
    self->mUnk48 = v5;
    self->mUnk50 = v6;
    u32 v7 = (u32)At<u8>(a3, 0x15C);
    self->mUnk16C = (u8)v7;
    u32 v8 = (u32)At<u8>(a3, 0x15C);
    if (v8 != 0) {
        Fn_memcpy((u64)(u64)(u8*)self + 0x58, (u64)(u64)(u8*)a3 + 0x48, 0x38);
        u32 v9 = At<u32>(a3, 0x80);
        At<void*>(frame, 0x8) = a3;
        self->mUnk90 = v9;
        u64 v10 = (u64)(s32)At<u32>(a3, 0x84);
        self->mUnk94 = (u32)v10;
        if (!((u32)v10 == 0)) {
            u64 v11 = At<u64>(frame, 0x8);
            u64 l3 = (u64)(u64)(u8*)self + 0x98;
            u64 l4 = (u64)(u64)(u8*)v11 + 0x88;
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
        u64 v12 = At<u64>(frame, 0x8);
        u32 v13 = (u32)At<u16>((void*)v12, 0xE8);
        self->mUnkF8 = (u16)v13;
        u64 v14 = (u64)(s32)At<u32>((void*)v12, 0xEC);
        self->mUnkFC = (u32)v14;
        if ((u32)v14 != 0) {
            u64 v15 = At<u64>(frame, 0x8);
            u64 l6 = (u64)(u64)(u8*)v15 + 0xF0;
            u64 l7 = v14;
            u64 l8 = (u64)(u64)(u8*)self + 0x100;
            for (;;) {
                u64 v16 = At<u64>((void*)l6, 0x0);
                u64 v17 = At<u64>((void*)l6, 0x8);
                u64 t2 = (u64)(l7 - 0x1ull);
                At<u64>((void*)l8, 0x0) = v16;
                At<u64>((void*)l8, 0x8) = v17;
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
        u64 v18 = At<u64>(frame, 0x8);
        Fn_memcpy((u64)(u64)(u8*)self + 0x140, (u64)(u64)(u8*)v18 + 0x130, 0x2C);
    }
    u64 r3 = Fn_71001E76D0(a1, a2, (u8*)self + 0x10);
    self->mUnk08 = r3;
    u64 m20;
    if (r3 == 0) {
        u64 m18;
        if ((u32)((u32)a4 + 0x1u) == 0) {
            m18 = r3;
        } else {
            At<u32>(self, 0x10) = (u32)a4;
            u64 r4 = Fn_71001E76D0(a1, a2, (u8*)self + 0x10);
            self->mUnk08 = r4;
            m18 = r4;
        }
        m20 = m18;
    } else {
        m20 = r3;
    }
    return m20;
}
