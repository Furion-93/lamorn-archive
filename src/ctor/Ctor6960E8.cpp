// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71006967A4(void*, u64) __asm__("Fn_71006967A4");
void Fn_71006968B0(void*, void*, void*) __asm__("Fn_71006968B0");
void Fn_7100697080(void*, void*) __asm__("Fn_7100697080");

struct Obj6960E8 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x36C];
    u64 mUnk378;  // 0x378
    u64 mUnk380;  // 0x380
};

u64 Init6960E8(Obj6960E8* self, u8* a1, u8* a2);

// 0x71006960E8
u64 Init6960E8(Obj6960E8* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m7;
    if (((u32)(u64)(u64)(u8*)v0 + 0x1 >= 0x7u) ? v1 == 0x0u : 0) {
        self->mUnk04 = 0x1;
        Fn_7100697080((u8*)self + 0x370, (u8*)v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        if (!((u32)v2 == 0)) {
            u64 t0 = (u64)(v2 + (v2 << 3));
            u64 t1 = (u64)(t0 << 4);
            u64 l0 = (u64)(u64)(u8*)self + 0x10;
            u64 l1 = t1;
            for (;;) {
                Fn_71006967A4((u8*)self + 0x370, l0);
                u64 t2 = (u64)(l1 - 0x90ull);
                if (l1 != 0x90ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x90;
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v3 = self->mUnk378;
        self->mUnk380 = v3;
        u32 v4 = (u32)self->mUnk04;
        m7 = v4;
    } else {
        m7 = v1;
    }
    u64 m16;
    if (m7 != 0) {
        Fn_71006968B0((u8*)self + 0x370, a1, a2);
        u64 v5 = self->mUnk378;
        self->mUnk380 = v5;
        m16 = v5;
    } else {
        u64 v6 = (u64)(s32)self->mUnk08;
        u32 v7 = At<u32>(a1, 0x0);
        u64 t3 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u);
        At<u32>((void*)t3, 0x0) = v7;
        u32 v8 = At<u32>(a2, 0x0);
        At<u32>((void*)t3, 0x8) = v8;
        u32 v9 = (u32)At<u8>(a2, 0x4);
        At<u8>((void*)t3, 0xC) = (u8)v9;
        At<u32>(a2, 0x0) = 0x0;
        At<u8>(a2, 0x4) = 0x0;
        u64 v10 = (u64)(s32)At<u32>(a2, 0x8);
        At<u32>((void*)t3, 0x10) = (u32)v10;
        if ((s32)(u32)v10 >= (s32)0x1u) {
            u64 t4 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u);
            u64 t5 = (u64)(t4 + 0x14ull);
            u64 l2 = v10;
            u64 l3 = t5;
            u64 l4 = (u64)(u64)(u8*)a2 + 0xC;
            for (;;) {
                u32 v11 = At<u32>((void*)l4, 0x0);
                u64 t6 = (u64)(l2 - 0x1ull);
                At<u32>((void*)l3, 0x0) = v11;
                if (l2 == 0x1ull) {
                    break;
                } else {
                    u64 nl2 = t6;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
        }
        u32 v12 = At<u32>(a2, 0x70);
        At<u32>(a2, 0x8) = 0x0;
        u64 t7 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u);
        At<u32>((void*)t7, 0x78) = v12;
        u32 v13 = At<u32>(a2, 0x74);
        At<u32>((void*)t7, 0x7C) = v13;
        u64 v14 = At<u64>(a2, 0x78);
        At<u64>((void*)t7, 0x80) = v14;
        At<u64>(a2, 0x70) = 0x0;
        At<u64>(a2, 0x78) = 0x0;
        u32 v15 = (u32)At<u8>((void*)t3, 0xC);
        u64 m11;
        if (v15 != 0) {
            u64 v16 = At<u64>((void*)t7, 0x80);
            m11 = v16;
        } else {
            u64 t8 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u);
            u64 t9 = (u64)(t8 + 0x14ull);
            m11 = t9;
        }
        u64 t10 = (u64)((u64)(u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u);
        At<u64>((void*)t10, 0x88) = m11;
        u32 v17 = self->mUnk08;
        u32 t11 = (u32)(v17 + 0x1u);
        self->mUnk08 = t11;
        u64 v18 = self->mUnk380;
        m16 = v18;
    }
    u64 v19 = (u64)(s32)self->mUnk00;
    u32 t12 = (u32)((u32)v19 + 0x1u);
    self->mUnk00 = t12;
    u64 t13 = (u64)(m16 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x90u);
    return t13;
}
