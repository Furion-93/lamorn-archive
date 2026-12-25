// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002B9910(u64, void*, u32, u32, u32, void*, void*, u32, u32, u32, u32, f32) __asm__("Fn_71002B9910");
u32 Fn_71003C5C9C(void*) __asm__("Fn_71003C5C9C");
u64 Fn_Plane506F34_ProjectY(u64, void*) __asm__("_ZNK11Plane506F348ProjectYEP11Vec3_506F34");

struct Obj12D0C20 {
    u8 mPad0[0xBE0];
    u32 mUnkBE0;  // 0xBE0
    u8 mPadBE4[0x12F];
    u8 mUnkD13;  // 0xD13
};

Floats3f Fn_71012D0C20(Obj12D0C20* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71012D0C20");

// 0x71012D0C20
Floats3f Fn_71012D0C20(Obj12D0C20* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc24[0x4C];
    At<f32>(loc24, 0x0) = f0;
    At<f32>(loc24, 0x4) = f1;
    u64 v0 = At<u64>(loc24, 0x0);
    At<f32>(loc24, 0x8) = f2;
    At<u64>(loc24, 0xC) = v0;
    u32 v1 = At<u32>(loc24, 0x8);
    At<u32>(loc24, 0x14) = v1;
    u64 m10;
    if ((u64)a1 == 0) {
        m10 = (u64)(u64)self;
    } else {
        u32 v2 = self->mUnkBE0;
        u32 r0 = Fn_71003C5C9C(self);
        u32 v3 = (u32)self->mUnkD13;
        u64 r1 = Fn_71002B9910(a1, (loc24 + 0x0), (u64)v2, (u64)r0, (u64)v3, (u8*)self + 0xBF0, (u8*)self + 0xBF4, 0x0, 0x1, 0x0, 0x0, 5.0f);
        u64 m4;
        if (r1 == 0) {
            m4 = r1;
        } else {
            u64 r2 = Fn_Plane506F34_ProjectY(r1, (loc24 + 0xC));
            m4 = r2;
        }
        m10 = m4;
    }
    f32 v4 = At<f32>(loc24, 0xC);
    f32 v5 = At<f32>(loc24, 0x10);
    f32 v6 = At<f32>(loc24, 0x14);
    return {v4, v5, v6};
}
