// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
Floats3f Fn_7100BA8F14(u64, u64) __asm__("Fn_7100BA8F14");
Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
Result Fn_Init101167C(void*, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_710101167C");

struct Obj10109F8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
};

struct Ret10109F8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Ret10109F8 Init10109F8(Obj10109F8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);

// 0x71010109F8
Ret10109F8 Init10109F8(Obj10109F8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(8) u8 loc8[0x18];
    Ret10109F8 ret;
    new ((loc8 + 0x0)) Result(Fn_Init101167C(self, a1, f0, f1, f2, f3, f4, f5));
    Floats3f r1 = Fn_BoxCenter048F28((loc8 + 0x0));
    f32 v0 = At<f32>(loc8, 0x0);
    f32 v1 = At<f32>(loc8, 0x4);
    f32 v2 = At<f32>(loc8, 0x14);
    f32 v3 = At<f32>(loc8, 0x8);
    f32 v4 = At<f32>(loc8, 0xC);
    u64 v5 = self->mUnkB0;
    f32 m7;
    f32 m6;
    f32 m8;
    u64 m10;
    if (v5 == 0) {
        m7 = v1;
        m6 = r1.f0;
        m8 = r1.f2;
        m10 = v5;
    } else {
        u32 v6 = self->mUnkB8;
        f32 m1;
        f32 m0;
        f32 m2;
        u64 m4;
        if ((u32)(v6 + 0x1u) == 0) {
            m1 = v1;
            m0 = r1.f0;
            m2 = r1.f2;
            m4 = v5;
        } else {
            Fn_71000A79A0(v5);
            u64 v7 = self->mUnkB0;
            u32 v8 = self->mUnkB8;
            Floats3f r3 = Fn_7100BA8F14(v7, (u64)v8);
            m1 = r3.f1;
            m0 = r3.f0;
            m2 = r3.f2;
            m4 = 0x0;
        }
        m7 = m1;
        m6 = m0;
        m8 = m2;
        m10 = m4;
    }
    f32 t0 = v4 - v0;
    u64 v9 = self->mUnk30;
    f32 t1 = v2 - v3;
    ret.mUnk04 = m7;
    f32 v10 = At<f32>((void*)v9, 0x4C);
    f32 t2 = t0 * 0.5f;
    f32 t3 = t1 * 0.5f;
    f32 t4 = m7 + v10;
    f32 t5 = m6 - t2;
    f32 t6 = t2 + m6;
    f32 t7 = m8 - t3;
    ret.mUnk10 = t4;
    ret.mUnk0C = t6;
    f32 t8 = t3 + m8;
    ret.mUnk00 = t5;
    ret.mUnk08 = t7;
    ret.mUnk14 = t8;
    return ret;
}
