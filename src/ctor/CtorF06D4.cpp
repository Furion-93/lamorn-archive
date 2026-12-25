// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000592D0(u64, u64, u64, u32) __asm__("Fn_71000592D0");
f32 Fn_71000F0C90(u64, u64, u64, u64, u64) __asm__("Fn_71000F0C90");
f32 Fn_71000F0E7C(u64, u64, u64, u32) __asm__("Fn_71000F0E7C");
u64 Fn_71001103A4(u64, u64, u64, u64) __asm__("Fn_71001103A4");
f32 Fn_GetF0860(u64, u64, u64, u64, u64) __asm__("_Z8GetF0860P8ObjF0860mmPhS1_");

struct ObjF06D4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mPad9[0x3];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mPad1A[0x2];
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u64 Fn_71000F06D4(ObjF06D4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10, u64 a11, u64 a12, u64 a13) __asm__("Fn_71000F06D4");

// 0x71000F06D4
u64 Fn_71000F06D4(ObjF06D4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10, u64 a11, u64 a12, u64 a13) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)self->mUnk08;
    At<u64>(frame, 0x0) = a6;
    u64 m6;
    if (v0 != 0) {
        m6 = (u64)(u64)self;
    } else {
        At<u64>(frame, 0x18) = a12;
        At<u64>(frame, 0x8) = a11;
        u64 t0 = (u64)((u64)a1 + (u64)(s64)(s32)(u32)a3 * (u64)(s64)(s32)0x168u);
        u64 t1 = (u64)(t0 + (0x6F0ull << 12));
        u64 t2 = (u64)(t1 + 0x310ull);
        f32 r0 = Fn_GetF0860(a1, a4, a2, a5, a7);
        f32 r1 = Fn_71000F0C90(a1, a4, a2, a5, a8);
        u32 v1 = (u32)self->mUnk08;
        if (!(v1 != 0)) {
            self->mUnk08 = 0x1;
        }
        self->mUnk00 = r0;
        self->mUnk04 = r1;
        f32 r2 = Fn_GetF0860(a1, a4, a2, a5, a9);
        f32 r3 = Fn_71000F0C90(a1, a4, a2, a5, a10);
        u32 v2 = (u32)self->mUnk14;
        if (!(v2 != 0)) {
            self->mUnk14 = 0x1;
        }
        u64 v3 = At<u64>(frame, 0x0);
        self->mUnk0C = r2;
        self->mUnk10 = r3;
        u64 r4 = Fn_71001103A4(t2, v3, a2, 0x0);
        u32 t3 = (u32)((u32)r4 & 0x1u);
        self->mUnk18 = (u8)t3;
        u64 r5 = Fn_71000592D0(t2, a13, a2, 0x0);
        u64 v4 = At<u64>(frame, 0x8);
        u32 t4 = (u32)((u32)r5 & 0x1u);
        self->mUnk19 = (u8)t4;
        f32 r6 = Fn_71000F0E7C(t2, v4, a2, 0x0);
        u64 v5 = At<u64>(frame, 0x18);
        self->mUnk1C = r6;
        f32 r7 = Fn_71000F0E7C(t2, v5, a2, 0x0);
        self->mUnk20 = r7;
        m6 = 0x0;
    }
    return m6;
}
