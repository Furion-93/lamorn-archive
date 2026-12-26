// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

void Project(void*, void*) __asm__("Fn_71002DB3D0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
f32 Fn_7100909508(u64, void*) __asm__("Fn_7100909508");
u64 Fn_71012E66A4(void*, void*) __asm__("Fn_71012E66A4");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
void LinkedValueOwner_UpdateLinkedValue(u64, void*) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12E7C14 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
};

struct Arg1_12E7C14 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

Floats2f Fn_71012E7C14(Obj12E7C14* self, Arg1_12E7C14* a1, u8* a2, f32 f0) __asm__("Fn_71012E7C14");

// 0x71012E7C14
Floats2f Fn_71012E7C14(Obj12E7C14* self, Arg1_12E7C14* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u64 r0 = Fn_71012E66A4(self, a2);
    u64 r1 = FindAliveEntity31DF70((u8*)a2 + 0x38, (u64)self->mUnk1C);
    u64 r2 = CastBody(r1);
    LinkedValueOwner_UpdateLinkedValue(r2, a2);
    f32 r4 = Fn_7100909508(r2, a2);
    f32 t0 = r4 * f0;
    u8* v1 = (u8*)a1->mUnk38;
    u8* v2 = At<u8*>(r0, 0x38);
    f32 t2 = ((t0 + -15.0f) >= 0.0f) ? t0 : 15.0f;
    f32 v3 = At<f32>(v1, 0x3C);
    f32 v4 = At<f32>(v1, 0x40);
    f32 v5 = At<f32>(v2, 0x3C);
    f32 t3 = v4 - At<f32>(v2, 0x40);
    f32 v7 = At<f32>(v2, 0x44);
    f32 t4 = v3 - v5;
    f32 t5 = At<f32>(v1, 0x44) - v7;
    At<f32>(loc4, 0x8) = -t4;
    At<f32>(loc4, 0) = t5;
    At<f32>(loc4, 0x4) = t3;
    Floats3f r5 = SafeNormalized(loc4);
    u8* v9 = At<u8*>(r0, 0x38);
    f32 v10 = At<f32>(v9, 0x8);
    f32 v11 = At<f32>(v9, 0x18);
    f32 v12 = At<f32>(v9, 0x28);
    u64 r6 = FindEntity1B7B20(r0, a2);
    f32 m9;
    f32 m8;
    f32 m10;
    if (r6 == 0) {
        m9 = v11;
        m8 = v10;
        m10 = v12;
    } else {
        u8* r7 = (u8*)FindEntityRecord2571E4(r6, a2);
        f32 m4;
        f32 m3;
        f32 m5;
        if (r7 == 0) {
            m4 = v11;
            m3 = v10;
            m5 = v12;
        } else {
            u64 r8 = CanNormalizeVec(r7 + 0x84);
            f32 m1;
            f32 m0;
            f32 m2;
            if ((((u32)r8 >> 0) & 1) == 0) {
                m1 = v11;
                m0 = v10;
                m2 = v12;
            } else {
                f32 v13 = At<f32>(r7, 0x84);
                f32 v14 = At<f32>(r7, 0x88);
                f32 v15 = At<f32>(r7, 0x8C);
                m1 = v14;
                m0 = v13;
                m2 = v15;
            }
            m4 = m1;
            m3 = m0;
            m5 = m2;
        }
        m9 = m4;
        m8 = m3;
        m10 = m5;
    }
    f32 t8 = __builtin_elementwise_fma(m8, r5.f0, r5.f1 * m9);
    u8* v16 = At<u8*>(r0, 0x38);
    f32 t9 = -r5.f0;
    f32 t10 = -r5.f1;
    f32 t11 = -r5.f2;
    f32 t12 = __builtin_elementwise_fma(m10, r5.f2, t8);
    f32 v17 = At<f32>(v16, 0x44);
    f32 t13 = (t12 < 0.0f) ? t9 : r5.f0;
    f32 t14 = (t12 < 0.0f) ? t10 : r5.f1;
    f32 t15 = (t12 < 0.0f) ? t11 : r5.f2;
    f32 v18 = At<f32>(v16, 0x3C);
    f32 v19 = At<f32>(v16, 0x40);
    u8* v20 = (u8*)a1->mUnk38;
    f32 t16 = t2 * t13;
    f32 t17 = t2 * t14;
    f32 t18 = t2 * t15;
    f32 v21 = At<f32>(v20, 0x3C);
    f32 v22 = At<f32>(v20, 0x40);
    f32 t19 = v18 + t16;
    f32 t20 = v19 + t17;
    f32 v23 = At<f32>(v20, 0x44);
    f32 t21 = v17 + t18;
    f32 v25 = At<f32>((u8*)self->mUnk08, 0x88);
    f32 t22 = t19 - v21;
    f32 t23 = t20 - v22;
    At<f32>(loc4, 0) = t22;
    At<f32>(loc4, 0x4) = t23;
    At<f32>(loc4, 0x8) = t21 - v23;
    Floats3f r9 = SafeNormalized(loc4);
    u8* v26 = (u8*)a1->mUnk38;
    f32 t25 = v25 * r9.f0;
    f32 t26 = v25 * r9.f1;
    f32 t27 = v25 * r9.f2;
    f32 v27 = At<f32>(v26, 0x3C);
    f32 t28 = t26 + At<f32>(v26, 0x40);
    f32 t29 = t25 + v27;
    f32 v29 = At<f32>(v26, 0x44);
    At<f32>(loc4, 0) = t29;
    At<f32>(loc4, 0x4) = t28;
    At<f32>(loc4, 0x8) = t27 + v29;
    Project(a2, loc4);
    f32 t31 = At<f32>(loc4, 0x4) + -5.0f;
    u32 v31 = At<u32>(loc4, 0x8);
    u32 v32 = self->mUnk30;
    self->mUnk2C = v31;
    At<f32>(loc4, 0x4) = t31;
    At<u64>(self, 0x24) = At<u64>(loc4, 0);
    if (v32 == 0) {
        self->mUnk30 = 1;
    }
    return {t31, -5.0f};
}
