// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710040EFAC(void*, void*, u64, u64) __asm__("Fn_710040EFAC");
void Fn_710040F3A4(void*, void*, u64, u64) __asm__("Fn_710040F3A4");
void Fn_710040F8F0(u64, u64) __asm__("Fn_710040F8F0");
u64 Fn_710040F954(u64, void*) __asm__("Fn_710040F954");
void Fn_710040FAB0(u64, void*) __asm__("Fn_710040FAB0");
void RawMemcpy(u64, void*, u64) __asm__("memcpy");

struct Obj40EE58 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x370C];
    u64 mUnk3718;  // 0x3718
    u64 mUnk3720;  // 0x3720
};

u64 Init40EE58(Obj40EE58* self, u8* a1);

// 0x710040EE58
u64 Init40EE58(Obj40EE58* self, u8* a1) {
    u8* v0 = (u8*)((u64)(s32)self->mUnk00);
    u32 v1 = self->mUnk04;
    u32 m19;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x21u) ? v1 == 0 : 0) {
        self->mUnk04 = 1;  // cold
        u64 t0 = (u64)self + 0x3710ull;  // cold
        Fn_710040FAB0(t0, v0 + 0x1);  // cold
        u64 v2 = (u64)(s32)self->mUnk08;  // cold
        if ((u32)v2 != 0) {  // cold
            u64 t1 = (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x1B8u;  // cold
            u64 l0 = (u64)self + 0x10;  // cold
            u64 l1 = t1;  // cold
            for (;;) {  // cold
                Fn_710040F8F0(t0, l0);  // cold
                u64 t2 = l1 - 0x1B8ull;  // cold
                if (l1 == 0x1B8ull) {  // cold
                    break;
                }
                l0 = (u64)l0 + 0x1B8;  // cold
                l1 = t2;  // cold
            }
        }
        self->mUnk3720 = self->mUnk3718;  // cold
        m19 = self->mUnk04;  // cold
    } else {
        m19 = v1;
    }
    u64 m24;
    if (m19 != 0) {
        u64 r2 = Fn_710040F954((u64)self + 0x3710ull, a1);  // cold
        self->mUnk3720 = self->mUnk3718;  // cold
        m24 = r2;  // cold
    } else {
        u64 v6 = (u64)(s32)self->mUnk08;
        u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x1B8u);
        RawMemcpy(t4 + 8, a1, 0x6C);
        __builtin_memset((u8*)(void*)t4 + 0x78, 0, 5);
        At<u32>(t4, 0x80) = 0;
        At<void*>(t4, 0x188) = (u8*)t4 + 0x84;
        __builtin_memset((u8*)(void*)t4 + 0x178, 0, 0x10);
        u64 v7 = At<u64>(a1, 0x180);
        u64 v8 = (u64)(s32)At<u32>(a1, 0x70);
        u64 t6 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x3Cu;
        Fn_710040F3A4((u8*)t4 + 0x78, (u8*)t4 + 0x84, v7, t6);
        __builtin_memset((u8*)(void*)t4 + 0x190, 0, 5);
        At<u32>(t4, 0x198) = 0;
        __builtin_memset((u8*)(void*)t4 + 0x1A8, 0, 0x10);
        At<void*>(t4, 0x1B8) = (u8*)t4 + 0x19C;
        u64 v9 = (u64)(s32)At<u32>(a1, 0x188);
        u64 v10 = At<u64>(a1, 0x1B0);
        u64 t7 = (u64)&((u16*)(v9))[v9];
        u64 r5 = Fn_710040EFAC((u8*)t4 + 0x190, (u8*)t4 + 0x19C, v10, v10 + t7);
        u32 v11 = self->mUnk08;
        self->mUnk08 = v11 + 1;
        m24 = r5;
    }
    u32 v12 = self->mUnk00;
    self->mUnk00 = v12 + 1;
    return m24;
}
