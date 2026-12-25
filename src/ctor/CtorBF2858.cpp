// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct ObjBF2858 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
};

u32 InitBF2858(ObjBF2858* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100BF2858
u32 InitBF2858(ObjBF2858* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk38;
    u32 m12;
    f32 m6;
    f32 m7;
    f32 m8;
    f32 m9;
    if ((u32)(v0 + 0x1u) == 0) {
        u32 v1 = At<u32>(a2, 0x18);
        self->mUnk38 = v1;
        m12 = 0x1;
        m6 = f0;
        m7 = f1;
        m8 = f2;
        m9 = f3;
    } else {
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        f32 m2;
        if (r0 == 0) {
            m2 = 3.4028234663852886e+38f;  // cold
        } else {
            u64 v2 = At<u64>((void*)r0, 0x20);
            f32 m0;
            if (v2 == 0) {
                m0 = 3.4028234663852886e+38f;  // cold
            } else {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>((void*)v2, 0x38);
                u64 v5 = At<u64>((void*)v3, 0x38);
                f32 v6 = At<f32>((void*)v4, 0x3C);
                f32 v7 = At<f32>((void*)v4, 0x40);
                f32 v8 = At<f32>((void*)v5, 0x3C);
                f32 v9 = At<f32>((void*)v5, 0x40);
                f32 t0 = v7 - v9;
                f32 v10 = At<f32>((void*)v5, 0x44);
                f32 t1 = v6 - v8;
                f32 v11 = At<f32>((void*)v4, 0x44);
                [[gnu::nodebug]] f32 t2 = t0 * t0;
                f32 t3 = v11 - v10;
                f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
                f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
                m0 = t5;
            }
            m2 = m0;
        }
        u64 v12 = self->mUnk20;
        u64 v13 = At<u64>(a2, 0x38);
        u64 v14 = At<u64>((void*)v12, 0x38);
        f32 v15 = At<f32>((void*)v13, 0x3C);
        f32 v16 = At<f32>((void*)v13, 0x40);
        f32 v17 = At<f32>((void*)v14, 0x3C);
        f32 v18 = At<f32>((void*)v14, 0x40);
        f32 t6 = v16 - v18;
        f32 v19 = At<f32>((void*)v14, 0x44);
        f32 t7 = v15 - v17;
        f32 v20 = At<f32>((void*)v13, 0x44);
        [[gnu::nodebug]] f32 t8 = t6 * t6;
        f32 t9 = v20 - v19;
        [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(t7, t7, t8);
        f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
        u32 m4;
        if (m2 < t11) {
            m4 = 0x0;  // cold
        } else {
            u32 v21 = At<u32>(a2, 0x18);
            self->mUnk38 = v21;
            m4 = 0x1;
        }
        m12 = m4;
        m6 = m2;
        m7 = t11;
        m8 = t6;
        m9 = t9;
    }
    return m12;
}
