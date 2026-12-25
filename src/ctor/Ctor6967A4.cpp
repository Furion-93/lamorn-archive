// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100697080(void*, u64) __asm__("Fn_7100697080");

struct Obj6967A4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71006967A4(Obj6967A4* self, u8* a1) __asm__("Fn_71006967A4");

// 0x71006967A4
u64 Fn_71006967A4(Obj6967A4* self, u8* a1) {
    u32 v0 = self->mUnk00;
    u32 v1 = self->mUnk04;
    u32 m6;
    u64 m4;
    if ((s32)v0 >= (s32)v1) {
        u32 t0 = (u32)(v1 << 1);  // cold
        u32 t1 = (u32)((v1 == 0x0u) ? 0x4u : t0);  // cold
        u64 t2 = (u64)(s32)t1;  // cold
        u64 r0 = Fn_7100697080(self, t2);  // cold
        u32 v2 = self->mUnk00;  // cold
        m6 = v2;  // cold
        m4 = r0;  // cold
    } else {
        m6 = v0;
        m4 = (u64)(u64)self;
    }
    u64 v3 = self->mUnk08;
    u32 t3 = (u32)(m6 + 0x1u);
    self->mUnk00 = t3;
    u32 v4 = At<u32>(a1, 0x0);
    u64 t4 = (u64)(v3 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)0x90u);
    u64 t5 = (u64)(s32)m6;
    At<u32>((void*)t4, 0x0) = v4;
    u32 v5 = At<u32>(a1, 0x8);
    At<u32>((void*)t4, 0x8) = v5;
    u32 v6 = (u32)At<u8>(a1, 0xC);
    At<u8>((void*)t4, 0xC) = (u8)v6;
    At<u32>(a1, 0x8) = 0x0;
    At<u8>(a1, 0xC) = 0x0;
    u64 v7 = (u64)(s32)At<u32>(a1, 0x10);
    At<u32>((void*)t4, 0x10) = (u32)v7;
    if ((s32)(u32)v7 >= (s32)0x1u) {
        u64 t6 = (u64)(v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u);  // warm 1
        u64 t7 = (u64)(t6 + 0x14ull);  // warm 1
        u64 l0 = v7;  // warm 1
        u64 l1 = t7;  // warm 1
        u64 l2 = (u64)((u64)a1 + 0x14);  // warm 1
        for (;;) {  // warm 1
            u32 v8 = At<u32>((void*)l2, 0x0);  // warm 1
            u64 t8 = (u64)(l0 - 0x1ull);  // warm 1
            At<u32>((void*)l1, 0x0) = v8;  // warm 1
            if (l0 == 0x1ull) {  // warm 1
                break;
            } else {
                u64 nl0 = t8;  // warm 1
                u64 nl1 = (u64)((u64)l1 + 0x4);  // warm 1
                u64 nl2 = (u64)((u64)l2 + 0x4);  // warm 1
                l0 = nl0;  // warm 1
                l1 = nl1;  // warm 1
                l2 = nl2;  // warm 1
                continue;
            }
        }
    }
    u32 v9 = At<u32>(a1, 0x78);
    At<u32>(a1, 0x10) = 0x0;
    u64 t9 = (u64)(v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u);
    At<u32>((void*)t9, 0x78) = v9;
    u32 v10 = At<u32>(a1, 0x7C);
    At<u32>((void*)t9, 0x7C) = v10;
    u64 v11 = At<u64>(a1, 0x80);
    At<u64>((void*)t9, 0x80) = v11;
    At<u64>(a1, 0x78) = 0x0;
    At<u64>(a1, 0x80) = 0x0;
    u32 v12 = (u32)At<u8>((void*)t4, 0xC);
    u64 m10;
    if (v12 != 0) {
        u64 v13 = At<u64>((void*)t9, 0x80);  // warm 1
        m10 = v13;  // warm 1
    } else {
        u64 t10 = (u64)(v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u);
        u64 t11 = (u64)(t10 + 0x14ull);
        m10 = t11;
    }
    u64 t12 = (u64)(v3 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x90u);
    At<u64>((void*)t12, 0x88) = m10;
    return m4;
}
