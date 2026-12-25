// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats2f Fn_7100059F88(u64) __asm__("Fn_7100059F88");
Floats2f Fn_710096A7A0(u64, void*) __asm__("Fn_710096A7A0");
u64 Fn_FindEntity20E84C(u64, void*) __asm__("_Z16FindEntity20E84CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity20E948(u64, void*) __asm__("_Z16FindEntity20E948RK8ParamSetP11EntityWorld");

struct Obj96A710 {
    u8 mData[1];
};

struct Ret96A710 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mPad9[0xF];
};

Ret96A710 Fn_710096A710(Obj96A710* self, u64 a1, u32 a2, u32 a3) __asm__("Fn_710096A710");

// 0x710096A710
Ret96A710 Fn_710096A710(Obj96A710* self, u64 a1, u32 a2, u32 a3) {
    Ret96A710 ret;
    ret.mUnk08 = 0x0;
    u64 m8;
    if ((u32)((u32)a2 & 0xFFu) != 0) {
        u64 r0 = Fn_FindEntity20E84C(a1, self);  // cold
        u64 m0;  // cold
        if (r0 == 0) {  // cold
            m0 = r0;  // cold
        } else {
            Floats2f r1 = Fn_710096A7A0(r0, self);  // cold
            ret.mUnk00 = r1.f0;  // cold
            ret.mUnk04 = r1.f1;  // cold
            ret.mUnk08 = 0x1;  // cold
            m0 = 0x0;  // cold
        }
        m8 = m0;  // cold
    } else {
        u64 r2 = Fn_FindEntity20E948(a1, self);
        u64 m6;
        if (r2 == 0) {
            m6 = r2;
        } else {
            u32 t0 = (u32)((u32)a3 & 0xFFu);
            f32 m3;
            f32 m2;
            u64 m4;
            if (t0 == 0x1u) {
                Floats2f r3 = Fn_7100059F88(r2);  // cold
                m3 = r3.f1;  // cold
                m2 = r3.f0;  // cold
                m4 = 0x0;  // cold
            } else {
                f32 v0 = At<f32>((void*)r2, 0x260);
                f32 v1 = At<f32>((void*)r2, 0x264);
                m3 = v1;
                m2 = v0;
                m4 = r2;
            }
            f32 t1 = -(m3);
            ret.mUnk00 = m2;
            ret.mUnk04 = t1;
            ret.mUnk08 = 0x1;
            m6 = m4;
        }
        m8 = m6;
    }
    return ret;
}
