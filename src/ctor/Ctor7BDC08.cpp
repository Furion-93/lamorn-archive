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

u64 Fn_AabbContains(void*, void*) __asm__("_Z12AabbContainsPKvPK9AudioVec3");

struct Obj7BDC08 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
};

Floats3f Fn_71007BDC08(Obj7BDC08* self, u8* a1, u8* a2) __asm__("Fn_71007BDC08");

// 0x71007BDC08
Floats3f Fn_71007BDC08(Obj7BDC08* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    f32 v1 = self->mUnk18;
    At<Copy4<12>>(frame, 0x0) = At<Copy4<12>>(a2, 0x0);
    f32 v3 = At<f32>(frame, 0x0);
    f32 t0 = v1 + v3;
    At<f32>(frame, 0x0) = t0;
    u64 r0 = Fn_AabbContains((u8*)a1 + 0xEC, (frame + 0x0));
    u64 m12;
    if ((((u32)r0 >> 0) & 1) == 0) {
        f32 v4 = At<f32>(frame, 0x8);  // cold
        f32 t1 = v1 + v4;  // cold
        u64 v5 = self->mUnk08;  // cold
        f32 v6 = At<f32>(a1, 0xEC);  // cold
        u32 v7 = (u32)At<u8>((void*)v5, 0x10);  // cold
        At<f32>(frame, 0x0) = v6;  // cold
        At<f32>(frame, 0x8) = t1;  // cold
        u64 m6;  // cold
        if (v7 == 0) {  // cold
            m6 = r0;
        } else {  // cold
            u64 r1 = Fn_AabbContains((u8*)a1 + 0xEC, (frame + 0x0));
            if (!((((u32)r1 >> 0) & 1) != 0)) {
                f32 v8 = At<f32>(frame, 0x4);
                f32 t2 = v8 - v1;
                f32 v9 = At<f32>(a1, 0xF4);
                At<f32>(frame, 0x4) = t2;
                At<f32>(frame, 0x8) = v9;
            }
            m6 = r1;
        }
        m12 = m6;  // cold
    } else {
        m12 = r0;
    }
    f32 v10 = At<f32>(frame, 0x0);
    f32 v11 = At<f32>(frame, 0x4);
    f32 v12 = At<f32>(frame, 0x8);
    return {v10, v11, v12};
}
