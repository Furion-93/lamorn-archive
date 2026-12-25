// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE9E4 __asm__("g_71013BE9E4");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Fn_FrameRef83DE30_ToWorld(u64, u64) __asm__("_ZNK14FrameRef83DE307ToWorldERK5Vec3f");
u64 Fn_Framed9FE210_Frame(void*) __asm__("_ZNK12Framed9FE2105FrameEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj9FE104 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

f32 Init9FE104(Obj9FE104* self, u64 a1, u64 a2, u64 a3);

// 0x71009FE104
f32 Init9FE104(Obj9FE104* self, u64 a1, u64 a2, u64 a3) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    u32 v0 = self->mUnk18;
    f32 m7;
    u64 m11;
    if ((u32)(v0 + 0x1u) == 0) {
        m7 = 0.0f;
        m11 = (u64)(u64)(u8*)self + 0x18;
    } else {
        u64 v1 = self->mUnk08;
        f32 v2 = At<f32>((void*)v1, 0x64);
        f32 m0;
        u64 m4;
        if (v2 <= 0.0f) {
            m0 = 0.0f;
            m4 = (u64)(u64)(u8*)self + 0x18;
        } else {
            u64 r0 = Fn_Framed9FE210_Frame((u8*)self + 0x18);
            f32 v3 = At<f32>((void*)r0, 0x8);
            f32 v4 = At<f32>((void*)r0, 0xC);
            f32 v5 = At<f32>((void*)r0, 0x18);
            f32 v6 = At<f32>((void*)r0, 0x1C);
            At<f32>(loc24, 0x0) = v3;
            At<f32>(loc24, 0x4) = v5;
            f32 v7 = At<f32>((void*)r0, 0x28);
            f32 v8 = At<f32>((void*)r0, 0x2C);
            At<f32>(loc24, 0x8) = v7;
            Floats3f r1 = Fn_FrameRef83DE30_ToWorld(a2, a3);
            f32 t0 = r1.f0 - v4;
            f32 t1 = r1.f1 - v6;
            At<f32>(locC, 0x0) = t0;
            At<f32>(locC, 0x4) = t1;
            f32 t2 = r1.f2 - v8;
            At<f32>(locC, 0x8) = t2;
            Floats3f r2 = Fn_SafeNormalized((locC + 0x0));
            At<f32>(loc18, 0x0) = r2.f0;
            At<f32>(loc18, 0x4) = r2.f1;
            At<f32>(loc18, 0x8) = r2.f2;
            f32 r3 = Fn_AngleBetween((loc18 + 0x0), (loc24 + 0x0));
            f32 v9 = G_71013BE9E4;
            f32 t3 = r3 * v9;
            u64 v10 = self->mUnk08;
            [[gnu::nodebug]] f32 t4 = t3 * 360.0f;
            f32 v11 = At<f32>((void*)v10, 0x64);
            f32 t5 = t4 / v11;
            f32 t6 = t5 + 1.0f;
            f32 t7 = 0.0f - t6;
            f32 t8 = (t7 >= 0.0f) ? 0.0f : t6;
            f32 t9 = t8 + -1.0f;
            f32 t10 = t8 * 3.0f;
            f32 t11 = (t9 >= 0.0f) ? 3.0f : t10;
            m0 = t11;
            m4 = 0x0;
        }
        m7 = m0;
        m11 = m4;
    }
    return m7;
}
