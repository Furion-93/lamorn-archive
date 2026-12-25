// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71008ECEA0(void*, void*, void*, f32) __asm__("Fn_71008ECEA0");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Fn_FramePoint2C14F0_WorldPoint(void*) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
u64 Fn_HandleOwner172AB0_Resolve(u64, u64) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");
Result Fn_MulRotation8ECFA8(u64, void*) __asm__("_Z17MulRotation8ECFA8PK8Matrix34S1_");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj11172E0 {
    u8 mPad0[0x98];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x90];
    f32 mUnk12C;  // 0x12C
};

f32 Fn_71011172E0(Obj11172E0* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_71011172E0");

// 0x71011172E0
f32 Fn_71011172E0(Obj11172E0* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc88[0x78];
    alignas(8) u8 loc58[0x30];
    alignas(8) u8 loc28[0x30];
    alignas(8) u8 loc18[0x10];
    alignas(4) u8 locC[0xC];
    f32 v0 = self->mUnk12C;
    At<u32>(loc88, 0x54) = 0x0;
    At<u32>(loc88, 0x14) = 0x3F800000;
    At<f32>(loc88, 0x50) = v0;
    u64 r0 = Fn_71008ECEA0(a2, (loc88 + 0x50), (loc88 + 0x14), v0);
    f32 m55;
    u64 m63;
    if (r0 == 0) {
        m55 = 0.0f;
        m63 = r0;
    } else {
        f32 v1 = At<f32>(loc88, 0x14);
        f32 m42;
        u64 m49;
        if (!(v1 > 0.0f)) {
            m42 = 0.0f;
            m49 = r0;
        } else {
            u64 v2 = At<u64>((void*)r0, 0x0);
            u64 v3 = At<u64>((void*)r0, 0x8);
            At<u64>(loc88, 0x0) = v2;
            At<u64>(loc88, 0x8) = v3;
            u64 v4 = At<u64>(a2, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x38);
            new ((loc28 + 0x0)) Result(Fn_QuatToMatrix((loc88 + 0x0)));
            new ((loc58 + 0x0)) Result(Fn_MulRotation8ECFA8(v5, (loc28 + 0x0)));
            f32 v6 = At<f32>(loc58, 0x8);
            At<u32>(loc18, 0x8) = 0x0;
            At<u64>(loc18, 0x0) = 0x0;
            f32 v7 = At<f32>(loc58, 0x18);
            f32 v8 = At<f32>(loc58, 0x28);
            At<f32>(loc28, 0x0) = v6;
            At<f32>(loc28, 0x4) = v7;
            u32 v9 = (u32)At<u8>(a2, 0x154);
            At<f32>(loc28, 0x8) = v8;
            f32 m16;
            f32 m31;
            f32 m30;
            f32 m35;
            if (!(v9 == 0)) {
                f32 v20 = At<f32>(a2, 0x148);
                f32 v21 = At<f32>(a2, 0x14C);
                f32 v22 = At<f32>(a2, 0x150);
                f32 v23 = At<f32>(a3, 0x0);
                f32 v24 = At<f32>(a3, 0x4);
                f32 t16 = v21 * v24;
                f32 v25 = At<f32>(a3, 0x8);
                f32 t17 = __builtin_elementwise_fma(v20, v23, t16);
                f32 t18 = __builtin_elementwise_fma(v22, v25, t17);
                f32 t19 = v23 * t18;
                f32 t20 = v24 * t18;
                [[gnu::nodebug]] f32 t21 = v25 * t18;
                f32 t22 = v20 - t19;
                f32 t23 = v21 - t20;
                At<f32>(locC, 0x0) = t22;
                At<f32>(locC, 0x4) = t23;
                f32 t24 = v22 - t21;
                m16 = t24;
                goto tail0;
            }
            {
                u32 v10 = self->mUnk98;  // cold
                u64 m4;  // cold
                if ((u32)(v10 + 0x1u) == 0) {  // cold
                    goto tail1;
                }
                {
                    EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v10);
                    if (!ent0) {
                        goto tail1;
                    } else {
                        u64 v11 = (u64)ent0;
                        m4 = v11;
                        goto tail3;
                    }
                }
                tail1:;  // cold
                {
                    m4 = 0x0;
                }
                tail3:;  // cold
                u64 r3 = Fn_71007C0AA8(m4);  // cold
                if (r3 == 0) {  // cold
                    goto tail4;
                }
                {
                    u64 r4 = Fn_HandleOwner172AB0_Resolve(r3, a1);
                    u64 v14 = At<u64>((void*)r4, 0xA8);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    if (v15 == 0) {
                        goto tail4;
                    }
                    u32 v16 = At<u32>((void*)v15, 0x10);
                    if (!((s32)v16 < (s32)0x3u)) {
                        Floats3f r5 = Fn_FramePoint2C14F0_WorldPoint((u8*)v15 + 0x68);
                        Floats3f r6 = Fn_FramePoint2C14F0_WorldPoint((u8*)v15 + 0x40);
                        f32 t4 = r5.f0 - r6.f0;
                        f32 v17 = At<f32>(a3, 0x0);
                        f32 v18 = At<f32>(a3, 0x4);
                        f32 t5 = r5.f1 - r6.f1;
                        f32 v19 = At<f32>(a3, 0x8);
                        f32 t6 = r5.f2 - r6.f2;
                        f32 t7 = v18 * t5;
                        f32 t8 = __builtin_elementwise_fma(t4, v17, t7);
                        f32 t9 = __builtin_elementwise_fma(t6, v19, t8);
                        f32 t10 = v17 * t9;
                        f32 t11 = v18 * t9;
                        f32 t12 = v19 * t9;
                        f32 t13 = t4 - t10;
                        f32 t14 = t5 - t11;
                        At<f32>(locC, 0x0) = t13;
                        At<f32>(locC, 0x4) = t14;
                        f32 t15 = t6 - t12;
                        m16 = t15;
                        goto tail0;
                    }
                    goto tail5;
                }
                tail4:;  // cold
                {
                }
                tail5:;  // cold
                m31 = 0.0f;  // cold
                m30 = 0.0f;  // cold
                m35 = 0.0f;  // cold
                goto tail6;  // cold
            }
            tail0:;
            {
                At<f32>(locC, 0x8) = m16;
                Floats3f r7 = Fn_SafeNormalized((locC + 0x0));
                At<f32>(loc18, 0x0) = r7.f0;
                At<f32>(loc18, 0x4) = r7.f1;
                At<f32>(loc18, 0x8) = r7.f2;
                m31 = r7.f1;
                m30 = r7.f0;
                m35 = r7.f2;
            }
            tail6:;
            f32 v26 = At<f32>(loc58, 0x0);
            f32 v27 = At<f32>(loc58, 0x10);
            f32 t25 = v27 * m31;
            f32 v28 = At<f32>(loc58, 0x20);
            f32 t26 = __builtin_elementwise_fma(m30, v26, t25);
            f32 t27 = __builtin_elementwise_fma(m35, v28, t26);
            f32 r8 = Fn_AngleBetween((loc18 + 0x0), (loc28 + 0x0));
            u64 xj8_0 = JUNK_X(0);
            f32 t28 = -(r8);
            f32 t29 = (t27 >= 0.0f) ? r8 : t28;
            f32 t30 = t29 / v1;
            m42 = t30;
            m49 = xj8_0;
        }
        m55 = m42;
        m63 = m49;
    }
    return m55;
}
