// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");

struct Obj49E618 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret49E618 {
    u8 mPad0[0x18];
};

Ret49E618 Init49E618(Obj49E618* self, u8* a1, u8* a2);

// 0x710049E618
Ret49E618 Init49E618(Obj49E618* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    Ret49E618 ret;
    u64 v0 = self->mUnk20;
    f32 v1 = At<f32>(a2, 0x0);
    f32 v2 = At<f32>(a2, 0x4);
    f32 v3 = At<f32>(G_71013BEE0C, 0);
    u64 v4 = At<u64>((void*)v0, 0x38);
    f32 v5 = At<f32>((void*)v4, 0x0);
    f32 v6 = At<f32>((void*)v4, 0x10);
    f32 v7 = At<f32>((void*)v4, 0x20);
    f32 t0 = __builtin_fabsf(v5 - v1);
    f32 m9;
    f32 m10;
    f32 m8;
    f32 m11;
    if (t0 < v3) {
        f32 t1 = __builtin_fabsf(v6 - v2);  // cold
        f32 m5;  // cold
        f32 m6;  // cold
        f32 m4;  // cold
        f32 m7;  // cold
        if (!(t1 < v3)) {  // cold
            f32 v8 = At<f32>(a2, 0x8);  // cold
            f32 t2 = -(v2 * v7);  // cold
            f32 t3 = __builtin_elementwise_fma(v6, v8, t2);  // cold
            f32 t4 = -(v8 * v5);  // cold
            f32 t5 = __builtin_elementwise_fma(v7, v1, t4);  // cold
            f32 t6 = -(v1 * v6);  // cold
            f32 t7 = __builtin_elementwise_fma(v5, v2, t6);  // cold
            m5 = t5;  // cold
            m6 = t3;  // cold
            m4 = t7;  // cold
            m7 = t6;  // cold
        } else {
            f32 v9 = At<f32>(a2, 0x8);  // cold
            f32 t8 = __builtin_fabsf(v7 - v9);  // cold
            f32 m1;  // cold
            f32 m2;  // cold
            f32 m0;  // cold
            f32 m3;  // cold
            if (!(t8 < v3)) {  // cold
                f32 v10 = At<f32>(a2, 0x8);  // cold
                f32 t9 = -(v2 * v7);  // cold
                f32 t10 = __builtin_elementwise_fma(v6, v10, t9);  // cold
                f32 t11 = -(v10 * v5);  // cold
                f32 t12 = __builtin_elementwise_fma(v7, v1, t11);  // cold
                f32 t13 = -(v1 * v6);  // cold
                f32 t14 = __builtin_elementwise_fma(v5, v2, t13);  // cold
                m1 = t12;  // cold
                m2 = t10;  // cold
                m0 = t14;  // cold
                m3 = t13;  // cold
            } else {
                f32 v11 = At<f32>((void*)v4, 0x8);  // cold
                f32 v12 = At<f32>((void*)v4, 0x18);  // cold
                f32 v13 = At<f32>((void*)v4, 0x28);  // cold
                m1 = v12;  // cold
                m2 = v11;  // cold
                m0 = v13;  // cold
                m3 = t8;  // cold
            }
            m5 = m1;  // cold
            m6 = m2;  // cold
            m4 = m0;  // cold
            m7 = m3;  // cold
        }
        m9 = m5;  // cold
        m10 = m6;  // cold
        m8 = m4;  // cold
        m11 = m7;  // cold
    } else {
        f32 v14 = At<f32>(a2, 0x8);
        f32 t15 = -(v2 * v7);
        f32 t16 = __builtin_elementwise_fma(v6, v14, t15);
        f32 t17 = -(v14 * v5);
        f32 t18 = __builtin_elementwise_fma(v7, v1, t17);
        f32 t19 = -(v1 * v6);
        f32 t20 = __builtin_elementwise_fma(v5, v2, t19);
        m9 = t18;
        m10 = t16;
        m8 = t20;
        m11 = t19;
    }
    f32 v15 = At<f32>(a1, 0x0);
    f32 v16 = At<f32>(a1, 0x4);
    f32 v17 = At<f32>(a1, 0x8);
    f32 t21 = m9 + v16;
    f32 t22 = m10 + v15;
    f32 t23 = m8 + v17;
    At<f32>(loc4, 0x0) = t22;
    At<f32>(loc4, 0x4) = t21;
    At<f32>(loc4, 0x8) = t23;
    new (&ret) Result(Fn_LookAt12CDEC(a1, (loc4 + 0x0), a2, 1.9073486328125e-06f, t22, t21, v16, v17, m10, m11));
    return ret;
}
