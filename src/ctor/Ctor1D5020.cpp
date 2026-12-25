// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001D5254(void*, u64) __asm__("Fn_71001D5254");
void Fn_71001D53E8(void*, u64) __asm__("Fn_71001D53E8");

struct Obj1D5020 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void Init1D5020(Obj1D5020* self, u8* a1);

// 0x71001D5020
void Init1D5020(Obj1D5020* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m4;
    if (((u32)(u64)(u64)(u8*)v0 + 0x1 >= 0x21u) ? v1 == 0x0u : 0) {
        self->mUnk04 = 0x1;
        Fn_71001D5254((u8*)self + 0x210, (u64)(u64)(u8*)v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        if ((u32)v2 != 0) {
            u64 t0 = (u64)(v2 << 4);
            u64 l0 = (u64)(u64)self;
            u64 l1 = (u64)(u64)(u8*)self + 0x10;
            u64 l2 = t0;
            for (;;) {
                Fn_71001D53E8((u8*)self + 0x210, l1);
                u64 t1 = (u64)(l2 - 0x10ull);
                if (l2 == 0x10ull) {
                    break;
                } else {
                    u64 nl0 = (u64)(u64)self;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    u64 nl2 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        u64 v3 = self->mUnk218;
        self->mUnk220 = v3;
        u32 v4 = (u32)self->mUnk04;
        m4 = v4;
    } else {
        m4 = v1;
    }
    if (m4 != 0) {
        u32 v5 = self->mUnk210;
        u32 v6 = self->mUnk214;
        u32 m5;
        if ((s32)v5 >= (s32)v6) {
            u32 t2 = (u32)(v6 << 1);
            u32 t3 = (u32)((v6 == 0x0u) ? 0x4u : t2);
            u64 t4 = (u64)(s32)t3;
            Fn_71001D5254((u8*)self + 0x210, t4);
            u32 v7 = self->mUnk210;
            m5 = v7;
        } else {
            m5 = v5;
        }
        u64 v8 = self->mUnk218;
        u32 t5 = (u32)(m5 + 0x1u);
        self->mUnk210 = t5;
        u64 t6 = (u64)(v8 + ((u64)(s32)m5 << 4));
        u32 v9 = (u32)At<u8>(a1, 0x0);
        At<u8>((void*)t6, 0x0) = (u8)v9;
        u64 v10 = At<u64>(a1, 0x8);
        At<u64>((void*)t6, 0x8) = v10;
        At<u8>(a1, 0x0) = 0x0;
        u64 v11 = self->mUnk218;
        self->mUnk220 = v11;
    } else {
        u32 v12 = (u32)At<u8>(a1, 0x0);
        u64 v13 = (u64)(s32)self->mUnk08;
        u64 t7 = (u64)((u64)(u64)((u8*)self + 0x8) + (v13 << 4));
        At<u8>((void*)t7, 0x8) = (u8)v12;
        u64 v14 = At<u64>(a1, 0x8);
        At<u64>((void*)t7, 0x10) = v14;
        At<u8>(a1, 0x0) = 0x0;
        u32 v15 = self->mUnk08;
        u32 t8 = (u32)(v15 + 0x1u);
        self->mUnk08 = t8;
    }
    u32 v16 = self->mUnk00;
    u32 t9 = (u32)(v16 + 0x1u);
    self->mUnk00 = t9;
}
