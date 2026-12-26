// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71012E94C0(u64, u64) __asm__("Fn_71012E94C0");
u64 Fn_71012EBA98(void*, u64) __asm__("Fn_71012EBA98");
f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj482E6C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x24];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x48];
    f32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
};

void Init482E6C(Obj482E6C* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100482E6C
void Init482E6C(Obj482E6C* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    alignas(4) u8 loc8[0x4];
    u32 v0 = self->mUnk34;
    u64 m31;
    u64 m23;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x228A335Du);
    if (!ent0) {
        m23 = 0;  // cold
    } else {
        u64 v1 = (u64)ent0;
        u64 m15 = v1;
        m23 = m15;
    }
    m31 = m23;
    u32 v6 = self->mUnk48;
    u64 m64;
    u64 m56;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xC35E891Du);
    if (!ent1) {
        m56 = 0;  // cold
    } else {
        u64 v7 = (u64)ent1;
        u64 m48 = v7;
        m56 = m48;
    }
    m64 = m56;
    u64 r2 = Fn_71012EBA98(self, a1);
    f32 v12 = At<f32>(m31, 0x444);
    u64 r3 = Fn_71012E94C0(r2, a1);
    u64 v13 = At<u64>(m31, 0x20);
    f32 v14 = At<f32>(m64, 0x110);
    u64 t8 = (u64)(((u32)((u32)r3 & 1) != 0) ? 0x48ull : 0x44ull);
    f32 v15 = At<f32>(m64, 0x114);
    f32 v16 = At<f32>(m64, 0x118);
    u64 v17 = self->mUnk08;
    u64 v18 = At<u64>(v13, 0x38);
    f32 v19 = At<f32>(v18, 0x44);
    f32 v20 = At<f32>(v18, 0x3C);
    f32 v21 = At<f32>(v18, 0x40);
    u64 v22 = At<u64>(m64, 0x30);
    f32 t9 = v15 - v21;
    u64 t10 = (u64)((u8*)v22) + t8;
    f32 v23 = At<f32>(t10, 0);
    f32 t11 = v14 - v20;
    At<f32>(loc18, 0) = t11;
    At<f32>(loc18, 0x4) = t9;
    f32 t12 = v16 - v19;
    At<f32>(loc18, 0x8) = t12;
    Floats3f r4 = SafeNormalized(loc18);
    At<f32>(loc24, 0) = r4.f0;
    At<f32>(loc24, 0x4) = r4.f1;
    At<f32>(loc24, 0x8) = r4.f2;
    Floats3f r5 = SafeNormalized(loc24);
    At<f32>(loc18, 0) = r5.f0;
    At<f32>(loc18, 0x4) = r5.f1;
    f32 t13 = __builtin_fabsf(v23 - v12);
    f32 v24 = At<f32>(kEpsilon, 0);
    At<f32>(loc18, 0x8) = r5.f2;
    if (!(t13 < v24)) {
        f32 t14 = v23 * 0.5f;
        f32 m66;
        if (!(v23 > v12)) {
            f32 v25 = self->mUnk94;
            self->mUnk98 = 0;
            f32 v26 = At<f32>(v17, 0xF8);
            f32 t15 = v25 + f0;
            f32 t16 = t15 - v26;
            f32 t17 = (t16 >= 0.0f) ? v26 : t15;
            self->mUnk94 = t17;
            f32 v27 = At<f32>(v17, 0xF8);
            f32 t18 = t17 / v27;
            f32 r6 = EvaluateCurveAt((u8*)v17 + 0xB8, 0, t18, v27, t16);
            f32 v28 = At<f32>(v17, 0xF4);
            f32 t19 = -(r6 * v28);
            f32 t20 = __builtin_elementwise_fma(t19, f0, v12);
            m66 = t20;
        } else {
            f32 v29 = At<f32>(self, 0x98);
            At<u32>(self, 0x94) = 0;
            f32 v30 = At<f32>(v17, 0xF0);
            f32 t21 = v29 + f0;
            f32 t22 = t21 - v30;
            f32 t23 = (t22 >= 0.0f) ? v30 : t21;
            At<f32>(self, 0x98) = t23;
            f32 v31 = At<f32>(v17, 0xF0);
            f32 t24 = t23 / v31;
            f32 r7 = EvaluateCurveAt((u8*)v17 + 0x88, 0, t24, v31, t22);
            f32 v32 = At<f32>(v17, 0xEC);
            f32 t25 = r7 * v32;
            f32 t26 = __builtin_elementwise_fma(t25, f0, v12);
            m66 = t26;
        }
        f32 t27 = t14 - m66;
        f32 t28 = (t27 >= 0.0f) ? t14 : m66;
        f32 t29 = t28 - v23;
        f32 t30 = (t29 >= 0.0f) ? v23 : t28;
        At<f32>(a3, 0) = t30;
    } else {
        At<f32>(a3, 0) = v23;
        At<u64>(self, 0x94) = 0;
    }
    u32 v33 = At<u32>(m64, 0x18C);
    f32 m98;
    f32 m99;
    f32 m103;
    if (v33 == 0) {
        m98 = r5.f0;
        m99 = r5.f1;
        m103 = r5.f2;
    } else {
        f32 t31 = r5.f1 * r5.f1;
        f32 t32 = __builtin_elementwise_fma(r5.f0, r5.f0, t31);
        f32 t33 = __builtin_elementwise_fma(r5.f2, r5.f2, t32);
        f32 t34 = t33 + -1.0f;
        f32 t35 = __builtin_fabsf(t34);
        f32 m89;
        f32 m90;
        f32 m93;
        if (!(t35 < v24)) {
            m89 = r5.f0;
            m90 = r5.f1;
            m93 = r5.f2;
        } else {
            Floats3f r8 = SafeNormalized((u8*)self + 0x18);
            At<f32>(locC, 0) = r8.f0;
            At<f32>(locC, 0x4) = r8.f1;
            [[gnu::nodebug]] f32 t36 = r8.f1 * r8.f1;
            f32 t37 = __builtin_elementwise_fma(r8.f0, r8.f0, t36);
            At<f32>(locC, 0x8) = r8.f2;
            f32 t38 = __builtin_elementwise_fma(r8.f2, r8.f2, t37);
            f32 t39 = t38 + -1.0f;
            f32 t40 = __builtin_fabsf(t39);
            f32 m80;
            f32 m81;
            f32 m84;
            if (!(t40 < v24)) {
                m80 = r5.f0;
                m81 = r5.f1;
                m84 = r5.f2;
            } else {
                f32 v34 = At<f32>(kDegToRadCF, 0);
                f32 t41 = f0 * 180.0f;
                f32 t42 = t41 * v34;
                At<f32>(loc8, 0) = t42;
                Floats3f r9 = RotateToward26FD54(locC, loc18, loc8);
                m80 = r9.f0;
                m81 = r9.f1;
                m84 = r9.f2;
            }
            m89 = m80;
            m90 = m81;
            m93 = m84;
        }
        m98 = m89;
        m99 = m90;
        m103 = m93;
    }
    f32 v35 = At<f32>(a3, 0);
    f32 t43 = m98 * v35;
    f32 t44 = m99 * v35;
    f32 t45 = m103 * v35;
    At<f32>(a2, 0) = t43;
    At<f32>(a2, 0x4) = t44;
    At<f32>(a2, 0x8) = t45;

}
