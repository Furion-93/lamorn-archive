// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f Fn_71001D5DB0(u64) __asm__("Fn_71001D5DB0");
u64 Fn_FindParamEntity7BE030(void*, void*) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj1D5CEC {
    u8 mData[1];
};

Floats3f Fn_71001D5CEC(Obj1D5CEC* self, u8* a1) __asm__("Fn_71001D5CEC");

// 0x71001D5CEC
Floats3f Fn_71001D5CEC(Obj1D5CEC* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x38);
    f32 v1 = At<f32>((void*)v0, 0x8);
    f32 v2 = At<f32>((void*)v0, 0x18);
    f32 v3 = At<f32>((void*)v0, 0x28);
    u64 r0 = Fn_FindParamEntity7BE030(a1, self);
    f32 m5;
    f32 m4;
    f32 m3;
    u64 m6;
    if (r0 == 0) {
        m5 = v1;
        m4 = v2;
        m3 = v3;
        m6 = r0;
    } else {
        Floats3f r1 = Fn_71001D5DB0(r0);
        At<f32>(loc8, 0x0) = r1.f0;
        At<f32>(loc8, 0x4) = r1.f1;
        At<f32>(loc8, 0x8) = r1.f2;
        Floats3f r2 = Fn_SafeNormalized((loc8 + 0x0));
        At<f32>(loc8, 0xC) = r2.f0;
        At<f32>(loc8, 0x10) = r2.f1;
        f32 v4 = G_71013BEA10;
        At<f32>(loc8, 0x14) = r2.f2;
        u64 r3 = Fn_Vec3NearlyEqual((loc8 + 0xC), G_71013BFA7C, v4);
        void* m2;
        void* m1;
        f32 m0;
        if ((((u32)r3 >> 0) & 1) != 0) {
            u64 v5 = At<u64>(a1, 0x38);  // cold
            f32 v6 = At<f32>((void*)v5, 0x18);  // cold
            m2 = (u8*)v5 + 0x8;  // cold
            m1 = (u8*)v5 + 0x28;  // cold
            m0 = v6;  // cold
        } else {
            f32 v7 = At<f32>(loc8, 0x10);
            m2 = (loc8 + 0xC);
            m1 = (loc8 + 0x14);
            m0 = v7;
        }
        f32 v8 = At<f32>((void*)m2, 0x0);
        f32 v9 = At<f32>((void*)m1, 0x0);
        m5 = v8;
        m4 = m0;
        m3 = v9;
        m6 = r3;
    }
    return {m5, m4, m3};
}
