// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1310DD8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xD8];
    u64 mUnk110;  // 0x110
};

void* Init1310DD8(Obj1310DD8* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2);

// 0x7101310DD8
void* Init1310DD8(Obj1310DD8* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    u64 t0 = (u64)((u64)a1 & 0xFFFFull);
    u64 t1 = (u64)((u64)a2 & 0xFF00000000ull);
    void* m7;
    f32 m4;
    f32 m6;
    if ((u64)((u64)a2 & 0xFF00000000ull) == 0) {
        m7 = self;
        m4 = 0.0f;
        m6 = f2;
    } else {
        u64 v0 = self->mUnk110;
        u64 v1 = self->mUnk30;
        u64 t2 = (u64)((u8*)v0) + t0;
        u32 v2 = (u32)At<u8>((void*)t2, 0x0);
        u64 rt0 = v1 + 0x3C0;
        u64 t3 = (u64)((v2 == 0x0u) ? rt0 : (u64)(u64)((u8*)v1 + 0x420));
        u32 v3 = At<u32>((void*)t3, 0x10);
        f32 m0;
        if (v3 == 0) {
            m0 = 0.0f;
        } else {
            u32 t4 = (u32)(v3 - 0x1u);
            u64 v4 = At<u64>((void*)t3, 0x18);
            u64 t5 = (u64)((u64)(s64)(s32)t4 * (u64)(s64)(s32)0x1Cu);
            u64 t6 = (u64)((u8*)v4) + t5;
            f32 v5 = At<f32>((void*)t6, 0x0);
            m0 = v5;
        }
        f32 t7 = __builtin_bit_cast(f32, (u32)a2);
        f32 t8 = t7 / m0;
        f32 t9 = (m0 > 0.0f) ? t8 : 0.0f;
        f32 t10 = -(t9);
        f32 t11 = (t9 <= 0.0f) ? 0.0f : t10;
        m7 = self;
        m4 = t11;
        m6 = t10;
    }
    u64 v6 = At<u64>((void*)m7, 0x100);
    u64 v7 = At<u64>((void*)m7, 0xE0);
    u64 t12 = (u64)&((f32*)(v6))[t0];
    f32 v8 = At<f32>((void*)t12, 0x0);
    u64 m18;
    f32 m16;
    f32 m17;
    if (!(v8 > 0.0f)) {
        u64 t13 = (u64)&((f32*)(v7))[t0];
        At<f32>((void*)t13, 0x0) = m4;
        u64 v9 = At<u64>((void*)m7, 0x100);
        m18 = v9;
        m16 = v8;
        m17 = m6;
    } else {
        u64 m14;
        f32 m12;
        f32 m13;
        if (t1 == 0) {
            m14 = v6;
            m12 = v8;
            m13 = m6;
        } else {
            u64 t14 = (u64)&((f32*)(v7))[t0];
            f32 v10 = At<f32>((void*)t14, 0x0);
            u64 m10;
            f32 m9;
            if (!(v10 <= 0.0f)) {
                m10 = v6;
                m9 = m6;
            } else {
                f32 t15 = v10 - m4;
                f32 t16 = (t15 >= 0.0f) ? v10 : m4;
                u64 t17 = (u64)&((f32*)(v7))[t0];
                At<f32>((void*)t17, 0x0) = t16;
                u64 v11 = At<u64>((void*)m7, 0x100);
                m10 = v11;
                m9 = t15;
            }
            m14 = m10;
            m12 = v10;
            m13 = m9;
        }
        m18 = m14;
        m16 = m12;
        m17 = m13;
    }
    u64 v12 = At<u64>((void*)m7, 0x30);
    f32 v13 = At<f32>((void*)v12, 0x458);
    u64 t18 = (u64)&((f32*)(m18))[t0];
    At<f32>((void*)t18, 0x0) = v13;
    return m7;
}
