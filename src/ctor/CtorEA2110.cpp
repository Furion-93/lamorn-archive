// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

u64 IsLongEnough2A87950(void*) __asm__("_Z19IsLongEnough2A87950PKf");
u64 Normalize2D2C0158(void*) __asm__("_Z17Normalize2D2C0158P11Vec2_2C0158");

struct ObjEA2110;

Floats2f InitEA2110(ObjEA2110* self, u64 a1, u8* a2, u8* a3);

// 0x7100EA2110
[[gnu::cold]] Floats2f InitEA2110(ObjEA2110* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[8];
    f32 v0 = At<f32>(a2, 0x50);
    f32 v1 = At<f32>(a2, 0x70);
    At<f32>(loc8, 0) = v0;
    At<f32>(loc8, 0x4) = v1;
    u64 r0 = IsLongEnough2A87950(loc8);
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        goto tail0;
    }
    {
        u32 v2 = At<u8>(a2, 0x34);  // cold
        f32 m0;  // cold
        f32 m2;  // cold
        if (v2 == 0) {  // cold
            Floats3f r1 = ((Floats3f (*)(void*, void*, u64))VtableEntry(a3, 0x88))(a3, self, a1);  // cold
            m0 = r1.f0;  // cold
            m2 = r1.f2;
        } else {
            f32 v5 = At<f32>(a2, 0x28);  // cold
            f32 v6 = At<f32>(a2, 0x30);  // cold
            m0 = v5;  // cold
            m2 = v6;
        }
        f32 x54 = At<f32>(a2, 0x54);  // cold
        f32 y74 = At<f32>(a2, 0x74);  // cold
        f32 t0 = m0 - x54;  // cold
        f32 t1 = m2 - y74;  // cold
        At<f32>(loc8, 0) = t0;  // cold
        At<f32>(loc8, 0x4) = t1;  // cold
        u64 r2 = IsLongEnough2A87950(loc8);  // cold
        if ((((u32)r2 >> 0) & 1) != 0) {  // cold
            goto tail0;
        }
        At<u64>(loc8, 0) = FloatBits(1.0f);
        goto tail1;
    }
    tail0:;
    {
        Normalize2D2C0158(loc8);
    }
    tail1:;
    asm volatile("" ::: "memory");
    return {At<f32>(loc8, 0), At<f32>(loc8, 0x4)};
}
