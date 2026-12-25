// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

bool Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_Mtx34MulPoint(u64, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");

struct Obj172B34 {
    u8 mPad0[0x220];
    f32 mUnk220;  // 0x220
    f32 mUnk224;  // 0x224
    f32 mUnk228;  // 0x228
    u8 mPad22C[0x14];
    u8 mUnk240;  // 0x240
    u8 mPad241[0xF];
    f32 mUnk250;  // 0x250
    f32 mUnk254;  // 0x254
    f32 mUnk258;  // 0x258
    f32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
    u8 mPad264[0x10];
    u32 mUnk274;  // 0x274
    u8 mPad278[0x7C];
    u32 mUnk2F4;  // 0x2F4
};

u32 Init172B34(Obj172B34* self, u8* a1, u64 a2);

// 0x7100172B34
u32 Init172B34(Obj172B34* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk2F4;
    bool m3;
    if (((v0 >> 31) & 1) == 0) {
        m3 = 0x0;
    } else {
        self->mUnk2F4 = 0x0;
        Floats3f r0 = Fn_Mtx34MulPoint(a2, (u8*)a1 + 0x24);
        f32 v1 = self->mUnk220;
        f32 v2 = self->mUnk224;
        f32 v3 = self->mUnk228;
        f32 t0 = v1 - r0.f0;
        f32 t1 = v2 - r0.f1;
        f32 v4 = At<f32>(a1, 0x30);
        At<f32>(loc4, 0x0) = t0;
        At<f32>(loc4, 0x4) = t1;
        f32 t2 = v3 - r0.f2;
        At<f32>(loc4, 0x8) = t2;
        bool r1 = Fn_CanNormalizeVec((loc4 + 0x0));
        if (!(!r1)) {
            f32 r2 = Fn_Normalize((loc4 + 0x0));
            u32 v5 = (u32)self->mUnk240;
            if (!(((v5 >> 0) & 1) == 0)) {
                f32 t3 = r2 - v4;  // count 400
                f32 t4 = 0.0f - t3;  // count 400
                f32 t5 = (t4 >= 0.0f) ? 0.0f : t3;  // count 400
                f32 t6 = t5 * t5;  // count 400
                self->mUnk250 = t6;  // count 400
            }
            if (!(((v5 >> 1) & 1) == 0)) {
                At<Copy4<20>>(self, 0x264) = At<Copy4<20>>(a1, 0x10);
            }
            f32 v9 = At<f32>(a1, 0x30);
            f32 v10 = At<f32>(loc4, 0x0);
            f32 v11 = At<f32>(loc4, 0x4);
            self->mUnk258 = v11;
            f32 v12 = At<f32>(loc4, 0x8);
            f32 t7 = v9 * v10;
            f32 t8 = v9 * v11;
            f32 t9 = v9 * v12;
            self->mUnk254 = v10;
            self->mUnk25C = v12;
            f32 t10 = r0.f0 + t7;
            f32 t11 = r0.f1 + t8;
            f32 t12 = r0.f2 + t9;
            [[gnu::nodebug]] f32 t13 = v11 * t11;
            [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(t10, v10, t13);
            [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(t12, v12, t14);
            self->mUnk260 = t15;
        }
        m3 = r1;
    }
    u32 t16 = m3;
    return t16;
}
