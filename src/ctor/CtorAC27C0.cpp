// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjAC27C0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
    u8 mPadB5[0x3];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x24];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
};

void Fn_7100AC27C0(ObjAC27C0* self, u8* a1) __asm__("Fn_7100AC27C0");

// 0x7100AC27C0
void Fn_7100AC27C0(ObjAC27C0* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u32 v1 = At<u32>(a1, 0x8);
    self->mUnk08 = v1;
    u32 v2 = (u32)At<u8>(a1, 0xC);
    self->mUnk0C = (u8)v2;
    At<u32>(a1, 0x8) = 0x0;
    At<u8>(a1, 0xC) = 0x0;
    u64 v3 = (u64)(s32)At<u32>(a1, 0x10);
    self->mUnk10 = (u32)v3;
    if (!((s32)(u32)v3 < (s32)0x1u)) {
        u64 l0 = (u64)(u64)(u8*)a1 + 0x14;
        u64 l1 = v3;
        u64 l2 = (u64)(u64)(u8*)self + 0x14;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v4;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                u64 nl1 = t0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v5 = At<u32>(a1, 0x98);
    At<u32>(a1, 0x10) = 0x0;
    self->mUnk98 = v5;
    u32 v6 = At<u32>(a1, 0x9C);
    self->mUnk9C = v6;
    u64 v7 = At<u64>(a1, 0xA0);
    self->mUnkA0 = v7;
    At<u64>(a1, 0x98) = 0x0;
    At<u64>(a1, 0xA0) = 0x0;
    u32 v8 = (u32)self->mUnk0C;
    u64 m3;
    if (v8 != 0) {
        u64 v9 = self->mUnkA0;
        m3 = v9;
    } else {
        m3 = (u64)(u64)(u8*)self + 0x14;
    }
    self->mUnkA8 = m3;
    u32 v10 = At<u32>(a1, 0xB0);
    self->mUnkB0 = v10;
    u32 v11 = (u32)At<u8>(a1, 0xB4);
    self->mUnkB4 = (u8)v11;
    At<u32>(a1, 0xB0) = 0x0;
    At<u8>(a1, 0xB4) = 0x0;
    u64 v12 = (u64)(s32)At<u32>(a1, 0xB8);
    self->mUnkB8 = (u32)v12;
    if (!((s32)(u32)v12 < (s32)0x1u)) {
        u64 l3 = (u64)(u64)(u8*)a1 + 0xBC;
        u64 l4 = v12;
        u64 l5 = (u64)(u64)(u8*)self + 0xBC;
        for (;;) {
            u32 v13 = (u32)At<u8>((void*)l3, 0x0);
            u64 t1 = (u64)(l4 - 0x1ull);
            At<u8>((void*)l5, 0x0) = (u8)v13;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                u64 nl4 = t1;
                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v14 = At<u32>(a1, 0xE0);
    At<u32>(a1, 0xB8) = 0x0;
    self->mUnkE0 = v14;
    u32 v15 = At<u32>(a1, 0xE4);
    self->mUnkE4 = v15;
    u64 v16 = At<u64>(a1, 0xE8);
    self->mUnkE8 = v16;
    At<u64>(a1, 0xE0) = 0x0;
    At<u64>(a1, 0xE8) = 0x0;
    u32 v17 = (u32)self->mUnkB4;
    u64 m7;
    if (v17 != 0) {
        u64 v18 = self->mUnkE8;
        m7 = v18;
    } else {
        m7 = (u64)(u64)(u8*)self + 0xBC;
    }
    self->mUnkF0 = m7;
    u64 v19 = At<u64>(a1, 0x100);
    u64 v20 = At<u64>(a1, 0x108);
    self->mUnk100 = v19;
    self->mUnk108 = v20;
    u32 v21 = At<u32>(a1, 0x110);
    self->mUnk110 = v21;
}
