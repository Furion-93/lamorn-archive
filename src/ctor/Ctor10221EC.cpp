// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7101022A50(void*, u32, f32, f32) __asm__("Fn_7101022A50");

struct Obj10221EC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u32 mUnk94;  // 0x94
};

void Fn_71010221EC(Obj10221EC* self, f32 f0) __asm__("Fn_71010221EC");

// 0x71010221EC
void Fn_71010221EC(Obj10221EC* self, f32 f0) {
    u32 v0 = self->mUnk94;
    f32 m0;
    if (v0 == 0) {
        f32 v1 = At<f32>(self, 0x84);  // cold
        m0 = v1;  // cold
    } else {
        f32 v2 = At<f32>(self, 0x88);
        self->mUnk94 = 0x0;
        At<f32>(self, 0x84) = v2;
        m0 = v2;
    }
    u64 v3 = self->mUnk30;
    f32 v4 = self->mUnk8C;
    f32 v5 = At<f32>((void*)v3, 0x194);
    f32 t0 = -(v5);
    f32 t1 = (v4 >= 0.0f) ? t0 : v5;
    f32 t2 = __builtin_elementwise_fma(t1, f0, m0);
    At<f32>(self, 0x84) = t2;
    f32 v6 = At<f32>((void*)v3, 0x198);
    f32 t3 = -(v6);
    f32 t4 = t3 - t2;
    f32 t5 = (t4 >= 0.0f) ? t3 : t2;
    f32 t6 = t5 - v6;
    f32 t7 = __builtin_fabsf(v4);
    f32 t8 = (t6 >= 0.0f) ? v6 : t5;
    At<f32>(self, 0x84) = t8;
    At<f32>(self, 0x88) = t8;
    f32 v7 = At<f32>((void*)v3, 0x1B0);
    f32 m7;
    f32 m8;
    if (!(t7 < v7)) {
        m7 = t8;
        m8 = v4;
    } else {
        f32 m1;
        f32 m2;
        if (t8 == 0.0f) {
            m1 = t8;
            m2 = v4;
        } else {
            f32 v8 = At<f32>((void*)v3, 0x19C);
            f32 r0 = Fn_7101022A50(self, 0x0, t8, v8);
            f32 v9 = self->mUnk8C;
            At<f32>(self, 0x88) = r0;
            m1 = r0;
            m2 = v9;
        }
        m7 = m1;
        m8 = m2;
    }
    f32 t9 = __builtin_elementwise_fma(m7, f0, m8);
    f32 m15;
    if (!(m8 < 0.0f)) {
        u64 v10 = self->mUnk30;
        f32 t10 = (t9 >= 0.0f) ? t9 : 0.0f;
        self->mUnk8C = t10;
        f32 v11 = At<f32>((void*)v10, 0x19C);
        f32 m13;
        if (!(t10 > v11)) {
            m13 = t10;
        } else {
            self->mUnk8C = v11;
            At<u64>(self, 0x84) = 0x0;
            m13 = v11;
        }
        m15 = m13;
    } else {
        u64 v12 = self->mUnk30;
        f32 t11 = (t9 >= 0.0f) ? 0.0f : t9;
        self->mUnk8C = t11;
        f32 v13 = At<f32>((void*)v12, 0x19C);
        f32 t12 = -(v13);
        f32 m14;
        if (t11 < t12) {
            self->mUnk8C = t12;
            At<u64>(self, 0x84) = 0x0;
            m14 = t12;
        } else {
            m14 = t11;
        }
        m15 = m14;
    }
    if (!(!(m15 == 0.0f))) {
        At<u64>(self, 0x84) = 0x0;
    }
}
