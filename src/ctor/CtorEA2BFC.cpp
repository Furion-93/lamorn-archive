// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEB4C __asm__("g_71013BEB4C");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
u64 Fn_710051E104(void*, void*) __asm__("Fn_710051E104");
f32 Fn_71007E036C(u64, void*) __asm__("Fn_71007E036C");
f32 Fn_7100FA2840(void*) __asm__("Fn_7100FA2840");
Result Fn_EulerMatrixDDA9E4(void*) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_FindEntity642470(u64, void*) __asm__("_Z16FindEntity642470RK8ParamSetP11EntityWorld");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");

struct ObjEA2BFC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 InitEA2BFC(f32 f0, ObjEA2BFC* self, u8* a1, u8* a2, u8* a3);

// 0x7100EA2BFC
u64 InitEA2BFC(f32 f0, ObjEA2BFC* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 locC[0x24];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    u64 m21;
    if (r0 == 0) {
        m21 = r0;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        f32 m6;
        u64 m10;
        if (v2 == 0) {
            f32 r1 = Fn_7100FA2840(a1);
            u64 xj1_0 = JUNK_X(0);
            m6 = r1;
            m10 = xj1_0;
        } else {
            u64 r2 = Fn_FindEntity642470(v2, a1);
            f32 m0;
            u64 m4;
            if (r2 == 0) {
                f32 r3 = Fn_7100FA2840(a1);
                u64 xj3_0 = JUNK_X(0);
                m0 = r3;
                m4 = xj3_0;
            } else {
                f32 r4 = Fn_71007E036C(r2, a1);
                u64 xj4_0 = JUNK_X(0);
                m0 = r4;
                m4 = xj4_0;
            }
            m6 = m0;
            m10 = m4;
        }
        u32 v3 = (u32)At<u8>(a2, 0x330);
        u64 m17;
        if (v3 == 0) {
            m17 = m10;
        } else {
            u64 v4 = self->mUnk10;
            f32 v5 = At<f32>(a2, 0x320);
            f32 v6 = G_71013BE4D4;
            f32 t1 = v5 * v6;
            f32 r5 = Fn_EvaluateCurveAt((u8*)v4 + 0x8, 0x0, t1, v6, JUNK_S(2));
            u64 v7 = self->mUnk18;
            f32 t2 = m6 * r5;
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x30);
            ((void (*)(u64, f32))v9)(v7, t2);
            u64 v10 = self->mUnk18;
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x20);
            f32 r7 = ((f32 (*)(u64, f32))v12)(v10, f0);
            f32 v13 = At<f32>(a2, 0x328);
            f32 t3 = r7 * f0;
            f32 v14 = G_71013BEE04;
            f32 v15 = G_71013BE478;
            f32 t4 = v13 * v14;
            f32 t5 = __builtin_bit_cast(f32, (u32)(t4 != t4 ? 0 : t4 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t4 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t4));
            f32 t6 = (f32)__builtin_bit_cast(s32, t5);
            f32 t7 = __builtin_elementwise_fma(-(t6), v15, v13);
            f32 t8 = t7 + v15;
            f32 t9 = (t7 < 0.0f) ? t8 : t7;
            f32 v16 = G_71013BEB4C;
            u32 v17 = (u32)At<u8>(a3, 0x14);
            f32 t10 = t3 * v16;
            f32 t11 = t9 + t10;
            f32 t12 = t11 * v14;
            f32 t13 = __builtin_bit_cast(f32, (u32)(t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12));
            f32 t14 = (f32)__builtin_bit_cast(s32, t13);
            f32 t15 = __builtin_elementwise_fma(-(t14), v15, t11);
            f32 t16 = t15 + v15;
            f32 t17 = (t15 < 0.0f) ? t16 : t15;
            if (!(v17 != 0)) {
                At<u64>(a3, 0x4) = 0x0;
                At<u64>(a3, 0xC) = 0x0;
                At<u8>(a3, 0x14) = 0x1;
            }
            At<f32>(a3, 0xC) = t17;
            new ((locC + 0x0)) Result(Fn_EulerMatrixDDA9E4((u8*)a3 + 0x4));
            u64 r9 = Fn_710051E104((u8*)a3 + 0x48, (locC + 0x0));
            m17 = r9;
        }
        m21 = m17;
    }
    return m21;
}
