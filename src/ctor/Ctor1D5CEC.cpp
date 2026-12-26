// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f EntityPosition(u64) __asm__("Fn_71001D5DB0");
u64 FindParamEntity7BE030(void*, void*) __asm__("_Z21FindParamEntity7BE030PK8ParamSetP11EntityWorld");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj1D5CEC;

struct Arg1_1D5CEC {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

Floats3f Fn_71001D5CEC(Obj1D5CEC* self, Arg1_1D5CEC* a1) __asm__("Fn_71001D5CEC");

// 0x71001D5CEC
Floats3f Fn_71001D5CEC(Obj1D5CEC* self, Arg1_1D5CEC* a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = a1->mUnk38;
    f32 v1 = At<f32>(v0, 0x8);
    f32 v2 = At<f32>(v0, 0x18);
    f32 v3 = At<f32>(v0, 0x28);
    u64 r0 = FindParamEntity7BE030(a1, self);
    f32 m5;
    f32 m4;
    f32 m3;
    if (r0 == 0) {
        m5 = v1;
        m4 = v2;
        m3 = v3;
    } else {
        Floats3f r1 = EntityPosition(r0);
        At<f32>(loc8, 0) = r1.f0;
        At<f32>(loc8, 0x4) = r1.f1;
        At<f32>(loc8, 0x8) = r1.f2;
        Floats3f r2 = SafeNormalized(loc8);
        At<f32>(loc8, 0xC) = r2.f0;
        At<f32>(loc8, 0x10) = r2.f1;
        At<f32>(loc8, 0x14) = r2.f2;
        u64 r3 = Vec3NearlyEqual(loc8 + 0xC, G_71013BFA7C, G_71013BEA10);
        void* m2;
        void* m1;
        f32 m0;
        if ((((u32)r3 >> 0) & 1) != 0) {
            u64 v5 = a1->mUnk38;  // cold
            f32 v6 = At<f32>(v5, 0x18);  // cold
            m2 = (u8*)v5 + 0x8;  // cold
            m1 = (u8*)v5 + 0x28;  // cold
            m0 = v6;  // cold
        } else {
            f32 v7 = At<f32>(loc8, 0x10);
            m2 = loc8 + 0xC;
            m1 = loc8 + 0x14;
            m0 = v7;
        }
        f32 v8 = At<f32>(m2, 0);
        f32 v9 = At<f32>(m1, 0);
        m5 = v8;
        m4 = m0;
        m3 = v9;
    }
    return {m5, m4, m3};
}
