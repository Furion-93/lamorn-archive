// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct ObjF77134 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x18];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
};

struct RetF77134 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

RetF77134 InitF77134(ObjF77134* self);

// 0x7100F77134
RetF77134 InitF77134(ObjF77134* self) {
    alignas(16) u8 frame[0x10];
    RetF77134 ret;
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x10);
    u64 m12;
    if (v1 == 0) {
        ret.mUnk0C = 0x0;
        m12 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk20;
        f32 v3 = self->mUnk54;
        f32 v4 = self->mUnk74;
        u64 v5 = At<u64>((void*)v2, 0x38);
        f32 v6 = At<f32>((void*)v5, 0x3C);
        f32 t0 = v3 - v6;
        f32 v7 = At<f32>((void*)v5, 0x44);
        f32 t1 = v4 - v7;
        [[gnu::nodebug]] f32 t2 = t1 * t1;
        f32 t3 = __builtin_elementwise_fma(t0, t0, t2);
        u64 m5;
        if (!(t3 > 1.0f)) {
            f32 v8 = self->mUnk50;  // cold
            At<u32>(frame, 0x8) = 0x0;  // cold
            At<f32>(frame, 0x4) = v8;  // cold
            f32 v9 = self->mUnk70;  // cold
            At<f32>(frame, 0xC) = v9;  // cold
            Floats3f r0 = Fn_SafeNormalized((frame + 0x4));  // cold
            At<f32>(frame, 0x4) = r0.f0;  // cold
            At<f32>(frame, 0x8) = r0.f1;  // cold
            f32 v10 = G_71013BEE0C;  // cold
            At<f32>(frame, 0xC) = r0.f2;  // cold
            u64 r1 = Fn_Vec3NearlyEqual((frame + 0x4), G_71013BFA7C, v10);  // cold
            u32 m0;  // cold
            if ((((u32)r1 >> 0) & 1) != 0) {  // cold
                m0 = 0x0;  // cold
            } else {  // cold
                u64 v11 = At<u64>(frame, 0x4);  // cold
                ret.mUnk00 = v11;  // cold
                u32 v12 = At<u32>(frame, 0xC);  // cold
                ret.mUnk08 = v12;  // cold
                m0 = 0x1;  // cold
            }
            ret.mUnk0C = (u8)m0;  // cold
            m5 = r1;  // cold
        } else {
            ret.mUnk0C = 0x0;
            m5 = (u64)(u64)self;
        }
        m12 = m5;
    }
    return ret;
}
