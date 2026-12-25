// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_AngleBetween(u64, u64) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12CE7D0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

f32 Fn_71012CE7D0(Obj12CE7D0* self) __asm__("Fn_71012CE7D0");

// 0x71012CE7D0
f32 Fn_71012CE7D0(Obj12CE7D0* self) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 v3 = At<u64>((void*)v1, 0x0);
    f32 v4 = At<f32>((void*)v2, 0x0);
    f32 v5 = At<f32>((void*)v2, 0x8);
    At<u32>(loc4, 0x4) = 0x0;
    u64 v6 = At<u64>((void*)v3, 0x38);
    f32 v7 = At<f32>((void*)v6, 0x3C);
    f32 v8 = At<f32>((void*)v6, 0x44);
    u64 v9 = At<u64>((void*)v0, 0x30);
    f32 v10 = At<f32>((void*)v9, 0x1C0);
    f32 t0 = v7 - v4;
    At<f32>(loc4, 0x0) = t0;
    f32 t1 = v8 - v5;
    At<f32>(loc4, 0x8) = t1;
    Floats3f r0 = Fn_SafeNormalized((loc4 + 0x0));
    u64 v11 = self->mUnk18;
    At<f32>(loc4, 0x0) = r0.f0;
    At<f32>(loc4, 0x4) = r0.f1;
    At<f32>(loc4, 0x8) = r0.f2;
    f32 r1 = Fn_AngleBetween(v11, (u64)(u64)(loc4 + 0x0));
    u64 v12 = At<u64>((void*)v0, 0x30);
    u64 v13 = self->mUnk20;
    f32 v14 = At<f32>((void*)v12, 0x1BC);
    f32 v15 = G_71013BEF24;
    f32 t2 = v14 * v15;
    f32 m0;
    u64 m4;
    if (r1 >= t2) {
        u64 v16 = self->mUnk18;
        f32 r2 = Fn_AngleBetween(v13, v16);
        f32 t3 = r2 - t2;
        m0 = t3;
        m4 = 0x0;
    } else {
        f32 r3 = Fn_AngleBetween(v13, (u64)(u64)(loc4 + 0x0));
        m0 = r3;
        m4 = 0x0;
    }
    f32 t4 = v10 * v15;
    f32 t5 = (m0 < t4) ? t4 : m0;
    return t5;
}
