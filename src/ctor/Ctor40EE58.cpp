// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710040EFAC(void*, void*, u64, u64) __asm__("Fn_710040EFAC");
void Fn_710040F3A4(void*, void*, u64, u64) __asm__("Fn_710040F3A4");
void Fn_710040F8F0(u64, u64) __asm__("Fn_710040F8F0");
u64 Fn_710040F954(u64, void*) __asm__("Fn_710040F954");
void Fn_710040FAB0(u64, void*) __asm__("Fn_710040FAB0");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj40EE58 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x370C];
    u64 mUnk3718;  // 0x3718
    u64 mUnk3720;  // 0x3720
};

u64 Init40EE58(Obj40EE58* self, u8* a1);

// 0x710040EE58
u64 Init40EE58(Obj40EE58* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m19;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x21u) ? v1 == 0x0u : 0) {
        self->mUnk04 = 0x1;  // cold
        u64 t0 = (u64)((u64)(u64)self + 0x3710ull);  // cold
        Fn_710040FAB0(t0, (u8*)v0 + 0x1);  // cold
        u64 v2 = (u64)(s32)self->mUnk08;  // cold
        if (!((u32)v2 == 0)) {  // cold
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x1B8u);  // cold
            u64 l0 = (u64)((u64)self + 0x10);  // cold
            u64 l1 = t1;  // cold
            for (;;) {  // cold
                Fn_710040F8F0(t0, l0);  // cold
                u64 t2 = (u64)(l1 - 0x1B8ull);  // cold
                if (l1 != 0x1B8ull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x1B8);  // cold
                    u64 nl1 = t2;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v3 = self->mUnk3718;  // cold
        self->mUnk3720 = v3;  // cold
        u32 v4 = (u32)self->mUnk04;  // cold
        m19 = v4;  // cold
    } else {
        m19 = v1;
    }
    u64 m24;
    if (m19 != 0) {
        u64 t3 = (u64)((u64)(u64)self + 0x3710ull);  // cold
        u64 r2 = Fn_710040F954(t3, a1);  // cold
        u64 v5 = self->mUnk3718;  // cold
        self->mUnk3720 = v5;  // cold
        m24 = r2;  // cold
    } else {
        u64 v6 = (u64)(s32)self->mUnk08;
        u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x1B8u);
        u64 t5 = (u64)(t4 + 0x8ull);
        Fn_memcpy(t5, a1, 0x6C);
        __builtin_memset((u8*)(void*)t4 + 0x78, 0, 0x5);
        At<u32>((void*)t4, 0x80) = 0x0;
        At<void*>((void*)t4, 0x188) = (u8*)t4 + 0x84;
        __builtin_memset((u8*)(void*)t4 + 0x178, 0, 0x10);
        u64 v7 = At<u64>(a1, 0x180);
        u64 v8 = (u64)(s32)At<u32>(a1, 0x70);
        u64 t6 = (u64)(v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x3Cu);
        Fn_710040F3A4((u8*)t4 + 0x78, (u8*)t4 + 0x84, v7, t6);
        __builtin_memset((u8*)(void*)t4 + 0x190, 0, 0x5);
        At<u32>((void*)t4, 0x198) = 0x0;
        __builtin_memset((u8*)(void*)t4 + 0x1A8, 0, 0x10);
        At<void*>((void*)t4, 0x1B8) = (u8*)t4 + 0x19C;
        u64 v9 = (u64)(s32)At<u32>(a1, 0x188);
        u64 v10 = At<u64>(a1, 0x1B0);
        u64 t7 = (u64)&((u16*)(v9))[v9];
        u64 t8 = (u64)(v10 + t7);
        u64 r5 = Fn_710040EFAC((u8*)t4 + 0x190, (u8*)t4 + 0x19C, v10, t8);
        u32 v11 = self->mUnk08;
        u32 t9 = (u32)(v11 + 0x1u);
        self->mUnk08 = t9;
        m24 = r5;
    }
    u32 v12 = self->mUnk00;
    u32 t10 = (u32)(v12 + 0x1u);
    self->mUnk00 = t10;
    return m24;
}
