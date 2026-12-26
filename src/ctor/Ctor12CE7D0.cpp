// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 AngleBetween(u64, u64) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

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
    u8* v0 = (u8*)self->mUnk00;
    u8* v1 = (u8*)self->mUnk08;
    u8* v2 = (u8*)self->mUnk10;
    u8* v3 = At<u8*>(v1, 0);
    f32 v4 = At<f32>(v2, 0);
    f32 v5 = At<f32>(v2, 0x8);
    At<u32>(loc4, 0x4) = 0;
    u8* v6 = At<u8*>(v3, 0x38);
    f32 v7 = At<f32>(v6, 0x3C);
    f32 v8 = At<f32>(v6, 0x44);
    f32 v10 = At<f32>(At<u8*>(v0, 0x30), 0x1C0);
    At<f32>(loc4, 0) = v7 - v4;
    At<f32>(loc4, 0x8) = v8 - v5;
    Floats3f r0 = SafeNormalized(loc4);
    u64 v11 = self->mUnk18;
    At<f32>(loc4, 0) = r0.f0;
    At<f32>(loc4, 0x4) = r0.f1;
    At<f32>(loc4, 0x8) = r0.f2;
    f32 r1 = AngleBetween(v11, (u64)loc4);
    u64 v13 = self->mUnk20;
    f32 v14 = At<f32>(At<u8*>(v0, 0x30), 0x1BC);
    f32 v15 = G_71013BEF24;
    f32 t2 = v14 * v15;
    f32 m0;
    if (r1 >= t2) {
        f32 r2 = AngleBetween(v13, self->mUnk18);
        m0 = r2 - t2;
    } else {
        f32 r3 = AngleBetween(v13, (u64)loc4);
        m0 = r3;
    }
    f32 t4 = v10 * v15;
    return (m0 < t4) ? t4 : m0;
}
