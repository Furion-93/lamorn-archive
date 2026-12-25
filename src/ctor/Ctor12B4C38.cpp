// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEC1C[] __asm__("g_71013BEC1C") __attribute__((aligned(4)));
u32 Fn_71012B5698(void*) __asm__("Fn_71012B5698");
Floats2f Fn_Normalize2(void*, f32, f32, f32, f32) __asm__("_Z10Normalize2PK4Vec2");

struct Obj12B4C38 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
};

u32 Init12B4C38(Obj12B4C38* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71012B4C38
u32 Init12B4C38(Obj12B4C38* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->mUnk2C = 0x0;
    At<u64>(self, 0x24) = 0x0;
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 t0 = v1 * v1;
    f32 v2 = At<f32>(G_71013BEC1C, 0);
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    u32 m2;
    if (t1 >= v2) {
        Floats2f r0 = Fn_Normalize2(a1, t1, v2, t0, f3);  // cold
        u32 r1 = Fn_71012B5698((u8*)self + 0x30);  // cold
        u32 r2 = Fn_71012B5698(a1);  // cold
        u32 m1;  // cold
        u32 m0;  // cold
        if (((u32)r1 == 0) || ((u32)r2 != (u32)r1)) {
            At<f32>(self, 0x30) = r0.f0;  // cold
            At<f32>(self, 0x34) = r0.f1;  // cold
            m1 = r2;  // cold
        } else {
            m0 = 0x0;  // cold
            m1 = m0;  // cold
        }
        m2 = m1;  // cold
    } else {
        At<u64>(self, 0x30) = 0x0;
        m2 = 0x0;
    }
    return m2;
}
