// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjE8EB40 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

Floats4f Fn_7100E8EB40(ObjE8EB40* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100E8EB40");

// 0x7100E8EB40
Floats4f Fn_7100E8EB40(ObjE8EB40* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk00;
    u32 t0 = (u32)(((s32)(u32)a1 < (s32)v0) ? (u32)a1 : v0);
    f32 m7;
    f32 m8;
    f32 m9;
    f32 m10;
    if ((s32)t0 < (s32)1) {
        m7 = f0;
        m8 = f1;
        m9 = f2;
        m10 = f3;
    } else {
        u64 v1 = self->mUnk08;
        f32 m0;
        f32 m1;
        f32 m2;
        f32 l0 = 0.0f;
        f32 l1 = 0.0f;
        f32 l2 = 0.0f;
        u64 l3 = (u64)t0;
        u64 l4 = (u64)v1 + 0x8;
        for (;;) {
            f32 v2 = At<f32>(l4, -8);
            f32 v3 = At<f32>(l4, -4);
            u64 t1 = l3 - 1;
            f32 t2 = l2 + At<f32>(l4, 0);
            f32 t3 = l1 + v3;
            f32 t4 = l0 + v2;
            if (l3 != 1) {
                u64 nl4 = (u64)l4 + 0x10;
                l0 = t4;
                l1 = t3;
                l2 = t2;
                l3 = t1;
                l4 = nl4;
                continue;
            }
            m0 = t4;
            m1 = t3;
            m2 = t2;
            break;
        }
        f32 t5 = (f32)(s32)t0;
        f32 t6 = 1.0f / t5;
        f32 t7 = t6 * m0;
        f32 t8 = t6 * m1;
        m7 = t7;
        m8 = t8;
        m9 = t6 * m2;
        m10 = t6;
    }
    return {m7, m8, m9, m10};
}
