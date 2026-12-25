// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013D454C[] __asm__("g_71013D454C");
u64 Fn_7100356F2C(void*, u64) __asm__("Fn_7100356F2C");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100C0F8B4(u64, void*) __asm__("Fn_7100C0F8B4");
u64 Fn_7101113368(void*, void*) __asm__("Fn_7101113368");
Result Fn_71011133BC(void*, void*, u32, u32, u32, f32, f32) __asm__("Fn_71011133BC");
u64 Fn_7101113584(void*, void*, u32, u32) __asm__("Fn_7101113584");
u64 Fn_71011138E4(void*, void*) __asm__("Fn_71011138E4");
u64 Fn_7101114670(void*, u32) __asm__("Fn_7101114670");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Record7FEF84_Init(void*, void*, void*, u32, u32, u32, void*) __asm__("_ZN12Record7FEF844InitERK9Key7FEF84RK11Value7FEF84jjjRK11DefaultId20");
Floats3f Fn_RotateVector(void*, u64) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj11130C4 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

struct Ret11130C4 {
    u8 mPad0[0x64];
    u32 mUnk64;  // 0x64
};

Ret11130C4 Init11130C4(Obj11130C4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x71011130C4
Ret11130C4 Init11130C4(Obj11130C4* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc44[0xC];
    alignas(4) u8 loc2C[0x18];
    alignas(8) u8 loc20[0xC];
    alignas(8) u8 loc8[0x18];
    Ret11130C4 ret;
    u32 v0 = self->mUnk28;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u32 v1 = self->mUnk2C;
    u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v1);
    u64 r3 = Fn_CastEntity6BE93C(r2);
    u64 r4 = Fn_7100356F2C((u8*)r1 + 0x170, r3);
    u32 v2 = self->mUnk28;
    u64 r5 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
    u64 r6 = Fn_71007C0AA8(r5);
    u64 r7 = Fn_7100C0F8B4(r6, a1);
    u64 t0 = (u64)(G_71013D454C) + ((u64)(s32)(u32)r7 << 2);
    u32 v3 = At<u32>((void*)t0, 0x0);
    u64 r8 = Fn_7101113368(self, a1);
    f32 v4 = At<f32>(a2, 0xC);
    f32 v5 = At<f32>(a2, 0x2C);
    At<u32>(loc44, 0x4) = 0x0;
    f32 t1 = f0 - v4;
    f32 v6 = At<f32>(a2, 0x1C);
    f32 t2 = f1 - v6;
    At<f32>(loc44, 0x0) = t1;
    f32 t3 = f2 - v5;
    At<f32>(loc44, 0x8) = t3;
    f32 r9 = Fn_Vec3Length((loc44 + 0x0));
    new ((loc2C + 0x0)) Result(Fn_71011133BC(self, a1, (u64)(u32)r4, (u64)(u32)r8, (u64)v3, t2, r9));
    u64 r11 = Fn_7101113584(self, a1, (u64)(u32)r4, (u64)(u32)r8);
    At<f32>(loc20, 0x0) = f0;
    At<f32>(loc20, 0x4) = f1;
    At<f32>(loc20, 0x8) = f2;
    if ((u32)r4 == 0x5u) {
        u64 t4 = (u64)(s32)v3;
        f32 m2;
        f32 m1;
        f32 m3;
        if ((u32)r8 > 0x3u) {
            m2 = 0.0f;
            m1 = 0.0f;
            m3 = 0.0f;
        } else {
            f32 m0;
            switch ((u32)r8) {
            case 0:
                {
                    f32 v7 = At<f32>(a2, 0x0);
                    f32 v8 = At<f32>(a2, 0x20);
                    f32 t5 = -v7;
                    At<u32>(loc44, 0x4) = 0x0;
                    At<f32>(loc44, 0x0) = t5;
                    f32 t6 = -v8;
                    m0 = t6;
                }
                break;
            case 1:
                {
                    f32 v9 = At<f32>(a2, 0x0);
                    At<u32>(loc44, 0x4) = 0x0;
                    At<f32>(loc44, 0x0) = v9;
                    f32 v10 = At<f32>(a2, 0x20);
                    m0 = v10;
                }
                break;
            case 2:
                {
                    f32 v11 = At<f32>(a2, 0x8);
                    f32 v12 = At<f32>(a2, 0x28);
                    f32 t7 = -v11;
                    At<u32>(loc44, 0x4) = 0x0;
                    At<f32>(loc44, 0x0) = t7;
                    f32 t8 = -v12;
                    m0 = t8;
                }
                break;
            case 3:
                {
                    f32 v13 = At<f32>(a2, 0x8);
                    At<u32>(loc44, 0x4) = 0x0;
                    At<f32>(loc44, 0x0) = v13;
                    f32 v14 = At<f32>(a2, 0x28);
                    m0 = v14;
                }
                break;
            }
            At<f32>(loc44, 0x8) = m0;
            Floats3f r12 = Fn_SafeNormalized((loc44 + 0x0));
            m2 = r12.f1;
            m1 = r12.f0;
            m3 = r12.f2;
        }
        u64 t9 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)r4 * (u64)(u64)(u32)0xF0u);
        u64 t10 = (u64)(t9 + (u64)(s64)(s32)(u32)r8 * (u64)(s64)(s32)0x3Cu);
        u64 t11 = (u64)(t10 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0xCu);
        u64 t12 = (u64)(t11 + 0xDB8ull);
        Floats3f r13 = Fn_RotateVector(a2, t12);
        At<f32>(loc44, 0x0) = r13.f0;
        At<u32>(loc44, 0x4) = 0x0;
        At<f32>(loc44, 0x8) = r13.f2;
        Floats3f r14 = Fn_SafeNormalized((loc44 + 0x0));
        f32 t13 = m2 * r14.f1;
        f32 t14 = __builtin_elementwise_fma(r14.f0, m1, t13);
        f32 t15 = __builtin_elementwise_fma(r14.f2, m3, t14);
        f32 t16 = m1 * t15;
        f32 t17 = m2 * t15;
        f32 t18 = m3 * t15;
        f32 t19 = f0 - t16;
        f32 t20 = f1 - t17;
        f32 t21 = f2 - t18;
        At<f32>(loc20, 0x0) = t19;
        At<f32>(loc20, 0x4) = t20;
        At<f32>(loc20, 0x8) = t21;
    } else {
        if (!((u32)r4 != 0x2u)) {
            u64 t22 = (u64)(s32)v3;
            f32 m8;
            f32 m7;
            f32 m9;
            if ((u32)r8 > 0x3u) {
                m8 = 0.0f;
                m7 = 0.0f;
                m9 = 0.0f;
            } else {
                f32 m6;
                switch ((u32)r8) {
                case 0:
                    {
                        f32 v15 = At<f32>(a2, 0x0);
                        f32 v16 = At<f32>(a2, 0x20);
                        f32 t23 = -v15;
                        At<u32>(loc44, 0x4) = 0x0;
                        At<f32>(loc44, 0x0) = t23;
                        f32 t24 = -v16;
                        m6 = t24;
                    }
                    break;
                case 1:
                    {
                        f32 v17 = At<f32>(a2, 0x0);
                        At<u32>(loc44, 0x4) = 0x0;
                        At<f32>(loc44, 0x0) = v17;
                        f32 v18 = At<f32>(a2, 0x20);
                        m6 = v18;
                    }
                    break;
                case 2:
                    {
                        f32 v19 = At<f32>(a2, 0x8);
                        f32 v20 = At<f32>(a2, 0x28);
                        f32 t25 = -v19;
                        At<u32>(loc44, 0x4) = 0x0;
                        At<f32>(loc44, 0x0) = t25;
                        f32 t26 = -v20;
                        m6 = t26;
                    }
                    break;
                case 3:
                    {
                        f32 v21 = At<f32>(a2, 0x8);
                        At<u32>(loc44, 0x4) = 0x0;
                        At<f32>(loc44, 0x0) = v21;
                        f32 v22 = At<f32>(a2, 0x28);
                        m6 = v22;
                    }
                    break;
                }
                At<f32>(loc44, 0x8) = m6;
                Floats3f r15 = Fn_SafeNormalized((loc44 + 0x0));
                m8 = r15.f1;
                m7 = r15.f0;
                m9 = r15.f2;
            }
            u64 t27 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)r4 * (u64)(u64)(u32)0xF0u);
            u64 t28 = (u64)(t27 + (u64)(s64)(s32)(u32)r8 * (u64)(s64)(s32)0x3Cu);
            u64 t29 = (u64)(t28 + (u64)(s64)(s32)(u32)t22 * (u64)(s64)(s32)0xCu);
            u64 t30 = (u64)(t29 + 0xDB8ull);
            Floats3f r16 = Fn_RotateVector(a2, t30);
            At<f32>(loc44, 0x0) = r16.f0;
            At<u32>(loc44, 0x4) = 0x0;
            At<f32>(loc44, 0x8) = r16.f2;
            Floats3f r17 = Fn_SafeNormalized((loc44 + 0x0));
            f32 t31 = m8 * r17.f1;
            f32 t32 = __builtin_elementwise_fma(r17.f0, m7, t31);
            f32 t33 = __builtin_elementwise_fma(r17.f2, m9, t32);
            f32 t34 = m7 * t33;
            f32 t35 = m8 * t33;
            f32 t36 = m9 * t33;
            f32 t37 = f0 - t34;
            f32 t38 = f1 - t35;
            f32 t39 = f2 - t36;
            At<f32>(loc20, 0x0) = t37;
            At<f32>(loc20, 0x4) = t38;
            At<f32>(loc20, 0x8) = t39;
        }
    }
    u64 r18 = Fn_71011138E4(self, a1);
    u64 r19 = Fn_7101114670(self, (u64)(u32)r18);
    u32 v23 = At<u32>((void*)r19, 0x10);
    u64 v24 = At<u64>((void*)r19, 0x0);
    u64 v25 = At<u64>((void*)r19, 0x8);
    At<u64>(loc8, 0x0) = v24;
    At<u64>(loc8, 0x8) = v25;
    At<u32>(loc8, 0x10) = v23;
    Fn_Record7FEF84_Init(&ret, (loc20 + 0x0), (loc2C + 0x0), 0x0, (u64)(u32)r11, 0x0, (loc8 + 0x0));
    ret.mUnk64 = (u32)r8;
    return ret;
}
