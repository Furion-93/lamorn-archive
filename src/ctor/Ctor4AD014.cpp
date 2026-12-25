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
Floats3f Fn_71004AA2F8(u64, void*, void*) __asm__("Fn_71004AA2F8");
void Fn_71004AD128(void*, void*) __asm__("Fn_71004AD128");
Floats3f Fn_71004ADB5C(void*, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_71004ADB5C");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj4AD014 {
    u8 mPad0[0x190];
    f32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    f32 mUnk198;  // 0x198
};

void Init4AD014(Obj4AD014* self, u64 a1, u8* a2, u8* a3);

// 0x71004AD014
void Init4AD014(Obj4AD014* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    Floats3f r0 = Fn_71004AA2F8(a1, a2, a3);
    u64 v0 = At<u64>(a2, 0x38);
    f32 v1 = G_71013BEE0C;
    f32 v2 = At<f32>((void*)v0, 0xC);
    f32 v3 = At<f32>((void*)v0, 0x2C);
    f32 t0 = __builtin_fabsf(r0.f0 - v2);
    f32 m1;
    if (!(t0 < v1)) {
        f32 t1 = r0.f0 - v2;
        At<f32>(loc4, 0x0) = t1;
        At<u32>(loc4, 0x4) = 0x0;
        f32 t2 = r0.f2 - v3;
        m1 = t2;
    } else {
        f32 t3 = __builtin_fabsf(r0.f2 - v3);
        f32 m0;
        if (!(t3 < v1)) {
            f32 t4 = r0.f0 - v2;
            At<u32>(loc4, 0x4) = 0x0;
            At<f32>(loc4, 0x0) = t4;
            f32 t5 = r0.f2 - v3;
            m0 = t5;
        } else {
            f32 v4 = At<f32>((void*)v0, 0x8);
            At<u32>(loc4, 0x4) = 0x0;
            At<f32>(loc4, 0x0) = v4;
            f32 v5 = At<f32>((void*)v0, 0x28);
            m0 = v5;
        }
        m1 = m0;
    }
    At<f32>(loc4, 0x8) = m1;
    Floats3f r1 = Fn_SafeNormalized((loc4 + 0x0));
    f32 v6 = self->mUnk190;
    f32 v7 = self->mUnk198;
    Floats3f r2 = Fn_71004ADB5C(self, a1, a2, a3, v6, v7, r1.f0, r1.f1, r1.f2);
    At<f32>(loc4, 0x0) = r2.f0;
    At<f32>(loc4, 0x4) = r2.f1;
    At<f32>(loc4, 0x8) = r2.f2;
    Fn_71004AD128(self, (loc4 + 0x0));
    At<f32>(a3, 0x54) = r2.f0;
    At<f32>(a3, 0x64) = r2.f1;
    At<f32>(a3, 0x74) = r2.f2;
}
