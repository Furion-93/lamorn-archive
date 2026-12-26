// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71006967A4(void*, u64) __asm__("Fn_71006967A4");
void Fn_71006968B0(void*, void*, void*) __asm__("Fn_71006968B0");
void Fn_7100697080(void*, void*) __asm__("Fn_7100697080");

struct Obj6960E8 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x36C];
    u64 mUnk378;  // 0x378
    u64 mUnk380;  // 0x380
};

u64 Init6960E8(Obj6960E8* self, u8* a1, u8* a2);

// 0x71006960E8
u64 Init6960E8(Obj6960E8* self, u8* a1, u8* a2) {
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u32 v1 = self->mUnk04;
    u32 m7;
    if (((u32)(u64)v0 + 0x1 >= 7) ? v1 == 0 : 0) {
        self->mUnk04 = 1;
        Fn_7100697080((u8*)self + 0x370, v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        if ((u32)v2 != 0) {
            u64 l0 = (u64)self + 0x10;
            u64 l1 = (v2 + (v2 << 3)) << 4;
            for (;;) {
                Fn_71006967A4((u8*)self + 0x370, l0);
                u64 t2 = l1 - 0x90ull;
                if (l1 == 0x90ull) {
                    break;
                }
                l0 = (u64)l0 + 0x90;
                l1 = t2;
            }
        }
        self->mUnk380 = self->mUnk378;
        m7 = self->mUnk04;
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
        u32 v7 = At<u32>(a1, 0);
        u8* t3 = (u8*)((u64)((u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u));
        At<u32>(t3, 0) = v7;
        At<u32>(t3, 0x8) = At<u32>(a2, 0);
        At<u8>(t3, 0xC) = (u8)At<u8>(a2, 0x4);
        At<u32>(a2, 0) = 0;
        At<u8>(a2, 0x4) = 0;
        u64 v10 = (u64)(s32)At<u32>(a2, 0x8);
        At<u32>(t3, 0x10) = (u32)v10;
        if ((s32)(u32)v10 >= (s32)1) {
            u64 t4 = (u64)((u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u);
            u64 l2 = v10;
            u64 l3 = t4 + 0x14ull;
            u64 l4 = (u64)a2 + 0xC;
            for (;;) {
                u64 t6 = l2 - 1;
                At<u32>(l3, 0) = At<u32>(l4, 0);
                if (l2 == 1) {
                    break;
                }
                l2 = t6;
                l3 = (u64)l3 + 0x4;
                l4 = (u64)l4 + 0x4;
            }
        }
        u32 v12 = At<u32>(a2, 0x70);
        At<u32>(a2, 0x8) = 0;
        u8* t7 = (u8*)((u64)((u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u));
        At<u32>(t7, 0x78) = v12;
        At<u32>(t7, 0x7C) = At<u32>(a2, 0x74);
        At<u64>(t7, 0x80) = At<u64>(a2, 0x78);
        At<u64>(a2, 0x70) = 0;
        At<u64>(a2, 0x78) = 0;
        u32 v15 = At<u8>(t3, 0xC);
        u64 m11;
        if (v15 != 0) {
            m11 = At<u64>(t7, 0x80);
        } else {
            u64 t8 = (u64)((u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u);
            m11 = t8 + 0x14ull;
        }
        u8* t10 = (u8*)((u64)((u64)((u8*)self + 0x10) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x90u));
        At<u64>(t10, 0x88) = m11;
        u32 v17 = self->mUnk08;
        self->mUnk08 = v17 + 1;
        m16 = self->mUnk380;
    }
    u64 v19 = (u64)(s32)self->mUnk00;
    self->mUnk00 = (u32)v19 + 1;
    u64 t13 = m16 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x90u;
    return t13;
}
