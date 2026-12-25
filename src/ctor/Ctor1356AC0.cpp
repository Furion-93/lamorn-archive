// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

Floats4f Fn_7100152420(void*, void*, void*) __asm__("Fn_7100152420");
void Fn_710041AF54(u64, u64, void*, f32, f32) __asm__("Fn_710041AF54");
f32 Fn_710076BDE0(f32, f32) __asm__("Fn_710076BDE0");
void Fn_710135678C(void*) __asm__("Fn_710135678C");
Result Fn_7101356E94(void*, u64) __asm__("Fn_7101356E94");
u64 Fn_71013574D0(u64, u64) __asm__("Fn_71013574D0");
void Fn_AddRecordMotion22DA8C(u64, u64, void*) __asm__("_Z21AddRecordMotion22DA8CP10EntityBaseP11EntityWorldPK7RecPos3");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_Mtx34MulPoint(void*, u64) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj1356AC0 {
    u8 mPad0[0xD0];
    u32 mUnkD0;  // 0xD0
};

void Init1356AC0(Obj1356AC0* self, u64 a1, f32 f0);

// 0x7101356AC0
void Init1356AC0(Obj1356AC0* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0xF0];
    u32 v0 = self->mUnkD0;
    if (!(v0 == 0)) {
        new ((loc10 + 0x40)) Result(Fn_7101356E94(self, a1));
        u64 v1 = (u64)(s32)self->mUnkD0;
        if (!((u32)v1 == 0)) {
            u64 t0 = (u64)((u64)((u64)self + 0xD4) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
            f32 t1 = f0 * 5.0f;
            u64 m25;
            f32 l0 = 5.0f;
            u64 l1 = (u64)((u64)self + 0xD4);
            u64 l2 = 0x0;
            for (;;) {
                Floats3f r1 = Fn_Mtx34MulPoint((loc10 + 0x40), l1);
                u32 v2 = At<u32>((void*)l1, 0xC);
                u64 r2 = Fn_71013574D0(a1, (u64)v2);
                u64 m15;
                if (r2 == 0) {
                    m15 = l2;
                } else {
                    f32 v3 = At<f32>(loc10, 0x48);
                    At<f32>(loc10, 0x34) = r1.f0;
                    At<f32>(loc10, 0x38) = r1.f1;
                    f32 v4 = At<f32>(loc10, 0x58);
                    At<f32>(loc10, 0x3C) = r1.f2;
                    At<f32>(loc10, 0x28) = v3;
                    At<f32>(loc10, 0x2C) = v4;
                    f32 v5 = At<f32>(loc10, 0x68);
                    u64 v6 = At<u64>((void*)r2, 0x5F8);
                    u32 v7 = (u32)At<u8>((void*)l1, 0x10);
                    At<f32>(loc10, 0x30) = v5;
                    u64 m8;
                    if (v7 == 0) {
                        f32 r3 = Fn_710076BDE0(t1, v4);
                        u64 v8 = At<u64>((void*)r2, 0x20);
                        f32 t2 = 1.0f - r3;
                        f32 v9 = At<f32>(loc10, 0x34);
                        f32 v10 = At<f32>(loc10, 0x38);
                        f32 t3 = r3 * v10;
                        f32 v11 = At<f32>(loc10, 0x3C);
                        u64 v12 = At<u64>((void*)v8, 0x38);
                        f32 t4 = r3 * v9;
                        f32 t5 = r3 * v11;
                        f32 v13 = At<f32>((void*)v12, 0x3C);
                        f32 v14 = At<f32>((void*)v12, 0x40);
                        f32 t6 = __builtin_elementwise_fma(v14, t2, t3);
                        f32 t7 = __builtin_elementwise_fma(v13, t2, t4);
                        f32 v15 = At<f32>((void*)v12, 0x44);
                        f32 t8 = __builtin_elementwise_fma(v15, t2, t5);
                        At<f32>(loc10, 0x34) = t7;
                        At<f32>(loc10, 0x38) = t6;
                        f32 t9 = r1.f0 - t7;
                        f32 t10 = r1.f1 - t6;
                        At<f32>(loc10, 0x3C) = t8;
                        f32 t11 = r1.f2 - t8;
                        At<f32>(loc10, 0xC) = t9;
                        At<f32>(loc10, 0x10) = t10;
                        At<f32>(loc10, 0x14) = t11;
                        u64 r4 = Fn_CanNormalizeVec((loc10 + 0xC));
                        if (!((((u32)r4 >> 0) & 1) == 0)) {
                            Fn_NormalizedSafe((loc10 + 0x1C), (loc10 + 0xC));
                            u64 v16 = At<u64>(loc10, 0x1C);
                            At<u64>(loc10, 0x28) = v16;
                            u32 v17 = At<u32>(loc10, 0x24);
                            At<u32>(loc10, 0x30) = v17;
                        }
                        f32 v18 = At<f32>(loc10, 0xC);
                        f32 v19 = At<f32>(loc10, 0x10);
                        f32 t12 = v19 * v19;
                        f32 v20 = At<f32>(loc10, 0x14);
                        f32 t13 = __builtin_elementwise_fma(v18, v18, t12);
                        f32 t14 = __builtin_elementwise_fma(v20, v20, t13);
                        u64 m2;
                        if (!(t14 < 0.015625f)) {
                            m2 = l2;
                        } else {
                            At<u8>((void*)l1, 0x10) = 0x1;
                            m2 = 0x1;
                        }
                        m8 = m2;
                    } else {
                        m8 = l2;
                    }
                    u64 v21 = At<u64>((void*)r2, 0x20);
                    u64 v22 = At<u64>((void*)v21, 0x38);
                    f32 v23 = At<f32>((void*)v22, 0x8);
                    f32 v24 = At<f32>((void*)v22, 0x18);
                    At<f32>(loc10, 0x0) = v23;
                    At<f32>(loc10, 0x4) = v24;
                    f32 v25 = At<f32>((void*)v22, 0x28);
                    At<f32>(loc10, 0x8) = v25;
                    Fn_NormalizedSafe((loc10 + 0x1C), (loc10 + 0x0));
                    At<u32>(locC, 0x0) = 0x40C90FDB;
                    Floats4f r7 = Fn_7100152420((loc10 + 0x1C), (loc10 + 0x28), (locC + 0x0));
                    At<f32>(loc10, 0xC) = r7.f0;
                    At<f32>(loc10, 0x10) = r7.f1;
                    At<f32>(loc10, 0x14) = r7.f2;
                    At<f32>(loc10, 0x18) = r7.f3;
                    Fn_710041AF54(v6, a1, (loc10 + 0xC), r7.f0, r7.f1);
                    Fn_AddRecordMotion22DA8C(v6, a1, (loc10 + 0x34));
                    m15 = m8;
                }
                if ((u8*)((u64)l1 + 0x14) != (u8*)t0) {
                    u64 nl1 = (u64)((u64)l1 + 0x14);
                    u64 nl2 = m15;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m25 = m15;
                    break;
                }
            }
            if (!((((u32)m25 >> 0) & 1) == 0)) {
                Fn_710135678C(self);
            }
        }
    }
}
