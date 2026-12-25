// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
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

u64 Fn_710017487C(u64, void*, void*, u64) __asm__("Fn_710017487C");
Floats4f Fn_71001EE140(void*, u64, f32) __asm__("Fn_71001EE140");
void Fn_71005F8DEC(u64, void*) __asm__("Fn_71005F8DEC");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");

struct Obj5F8C58 {
    u8 mData[1];
};

u64 Fn_71005F8C58(Obj5F8C58* self, u8* a1, u64 a2) __asm__("Fn_71005F8C58");

// 0x71005F8C58
u64 Fn_71005F8C58(Obj5F8C58* self, u8* a1, u64 a2) {
    alignas(16) u8 loc20[0x30];
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 r0 = ((u64 (*)(void*, void*))v1)(a1, self);
    u64 m12;
    if (r0 == 0) {
        m12 = r0;
    } else {
        new ((loc20 + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(r0));
        f32 v2 = At<f32>(loc20, 0x4);
        f32 v3 = At<f32>(loc20, 0x14);
        At<f32>(loc10, 0x0) = v2;
        At<f32>(loc10, 0x4) = v3;
        f32 v4 = At<f32>(loc20, 0x24);
        At<f32>(loc10, 0x8) = v4;
        Floats4f r2 = Fn_71001EE140((loc10 + 0x0), a2, v4);
        new ((loc20 + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(r0));
        f32 v5 = At<f32>(loc20, 0x0);
        f32 v6 = At<f32>(loc20, 0x4);
        f32 v7 = At<f32>(loc20, 0x10);
        f32 t0 = r2.f2 * v7;
        f32 v8 = At<f32>(loc20, 0x8);
        f32 t1 = __builtin_elementwise_fma(v5, r2.f1, t0);
        f32 v9 = At<f32>(loc20, 0x28);
        f32 v10 = At<f32>(loc20, 0x14);
        f32 v11 = At<f32>(loc20, 0x18);
        f32 t2 = r2.f2 * v10;
        f32 t3 = r2.f2 * v11;
        [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(v8, r2.f1, t3);
        f32 t5 = __builtin_elementwise_fma(v6, r2.f1, t2);
        f32 v12 = At<f32>(loc20, 0x20);
        f32 v13 = At<f32>(loc20, 0x24);
        f32 t6 = __builtin_elementwise_fma(v13, r2.f3, t5);
        [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(v12, r2.f3, t1);
        At<f32>(loc10, 0x0) = r2.f0;
        At<f32>(loc10, 0x4) = t7;
        f32 t8 = __builtin_elementwise_fma(v9, r2.f3, t4);
        At<f32>(loc10, 0x8) = t6;
        At<f32>(loc10, 0xC) = t8;
        Floats4f r4 = Fn_QuatMul((u8*)r0 + 0x40, (loc10 + 0x0));
        u32 v14 = At<u32>(a1, 0x18);
        At<f32>(loc20, 0x0) = r4.f0;
        At<f32>(loc20, 0x4) = r4.f1;
        At<f32>(loc20, 0x8) = r4.f2;
        At<f32>(loc20, 0xC) = r4.f3;
        u64 m6;
        if ((u32)(v14 + 0x1u) == 0) {
            m6 = 0x0;
        } else {
            u64 t9 = (u64)((u64)v14 & 0x1FFFFull);
            u64 t10 = (u64)((u64)(u64)self + (t9 << 4));
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v15 = At<u64>((void*)t11, 0x0);
            u64 m4;
            if (v15 == 0) {
                m4 = 0x0;
            } else {
                u32 v16 = At<u32>((void*)v15, 0x18);
                u64 m1;
                if (v16 != v14) {
                    m1 = 0x0;
                } else {
                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                    u32 t12 = (u32)(v17 & 0x6u);
                    u64 m0;
                    if (t12 != 0x2u) {
                        m0 = 0x0;
                    } else {
                        m0 = v15;
                    }
                    m1 = m0;
                }
                m4 = m1;
            }
            m6 = m4;
        }
        u64 v18 = At<u64>((void*)m6, 0x20);
        Fn_71005F8DEC(v18, (loc20 + 0x0));
        f64 v19 = At<f64>((void*)r0, 0x28);
        f64 v20 = At<f64>((void*)r0, 0x30);
        f64 v21 = At<f64>((void*)r0, 0x120);
        f64 v22 = At<f64>((void*)r0, 0x128);
        f64 v23 = At<f64>((void*)r0, 0x38);
        f64 v24 = At<f64>((void*)r0, 0x130);
        f64 t13 = v20 - v22;
        f64 t14 = v19 - v21;
        f64 t15 = v23 - v24;
        f32 t16 = (f32)t13;
        f32 t17 = (f32)t14;
        At<f32>(loc4, 0x0) = t17;
        At<f32>(loc4, 0x4) = t16;
        f32 t18 = (f32)t15;
        At<f32>(loc4, 0x8) = t18;
        u64 r6 = Fn_710017487C(r0, (loc4 + 0x0), (loc20 + 0x0), 0x1);
        m12 = r6;
    }
    return m12;
}
