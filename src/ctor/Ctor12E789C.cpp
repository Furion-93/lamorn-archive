// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

void Project(void*, void*) __asm__("Fn_71002DB3D0");
u64 CastBody(u64) __asm__("Fn_71007C0AA8");
f32 Fn_7100909508(u64, void*) __asm__("Fn_7100909508");
u64 Fn_71012E66A4(void*, void*) __asm__("Fn_71012E66A4");
void Fn_71012E7AC0(void*, void*) __asm__("Fn_71012E7AC0");
f32 Fn_71012E7B2C(void*, void*, void*) __asm__("Fn_71012E7B2C");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
void Component4110E8_Start(u64, void*, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindEntity1B7B20(u64, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
u64 FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12E789C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0xC];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u8 mUnk30;  // 0x30
};

struct Arg1_12E789C {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

void Fn_71012E789C(Obj12E789C* self, Arg1_12E789C* a1, u8* a2, f32 f0) __asm__("Fn_71012E789C");

// 0x71012E789C
void Fn_71012E789C(Obj12E789C* self, Arg1_12E789C* a1, u8* a2, f32 f0) {
    alignas(4) u8 loc4[0xC];
    u8* v0 = (u8*)a1->mUnk38;
    u64 r0 = Fn_71012E66A4(self, a2);
    u64 r1 = FindAliveEntity31DF70((u8*)a2 + 0x38, (u64)self->mUnk1C);
    u64 r2 = CastBody(r1);
    f32 v3 = At<f32>((u8*)self->mUnk08, 0x84);
    Component4110E8_Start(r2, a2, v3 + v3);
    Fn_71012E7AC0(self, a2);
    f32 r5 = Fn_7100909508(r2, a2);
    f32 t1 = r5 * f0;
    u8* v4 = At<u8*>(r0, 0x38);
    f32 v5 = At<f32>(v0, 0x3C);
    f32 t3 = ((t1 + -15.0f) >= 0.0f) ? t1 : 15.0f;
    f32 v6 = At<f32>(v4, 0x3C);
    f32 v7 = At<f32>(v4, 0x40);
    f32 t4 = v5 - v6;
    f32 v8 = At<f32>(v0, 0x40);
    f32 v9 = At<f32>(v0, 0x44);
    f32 t5 = v8 - v7;
    f32 v10 = At<f32>(v4, 0x44);
    At<f32>(loc4, 0x8) = -t4;
    At<f32>(loc4, 0) = v9 - v10;
    At<f32>(loc4, 0x4) = t5;
    Floats3f r6 = SafeNormalized(loc4);
    u8* v11 = At<u8*>(r0, 0x38);
    f32 v12 = At<f32>(v11, 0x8);
    f32 v13 = At<f32>(v11, 0x18);
    f32 v14 = At<f32>(v11, 0x28);
    u64 r7 = FindEntity1B7B20(r0, a2);
    f32 m8;
    f32 m7;
    f32 m9;
    if (r7 == 0) {
        m8 = v13;
        m7 = v12;
        m9 = v14;
    } else {
        u8* r8 = (u8*)FindEntityRecord2571E4(r7, a2);
        f32 m4;
        f32 m3;
        f32 m5;
        if (r8 == 0) {
            m4 = v13;
            m3 = v12;
            m5 = v14;
        } else {
            u64 r9 = CanNormalizeVec(r8 + 0x84);
            f32 m1;
            f32 m0;
            f32 m2;
            if ((((u32)r9 >> 0) & 1) == 0) {
                m1 = v13;
                m0 = v12;
                m2 = v14;
            } else {
                f32 v15 = At<f32>(r8, 0x84);
                f32 v16 = At<f32>(r8, 0x88);
                f32 v17 = At<f32>(r8, 0x8C);
                m1 = v16;
                m0 = v15;
                m2 = v17;
            }
            m4 = m1;
            m3 = m0;
            m5 = m2;
        }
        m8 = m4;
        m7 = m3;
        m9 = m5;
    }
    f32 t9 = __builtin_elementwise_fma(m7, r6.f0, r6.f1 * m8);
    u8* v18 = At<u8*>(r0, 0x38);
    f32 t10 = -r6.f0;
    f32 t11 = -r6.f1;
    f32 t12 = -r6.f2;
    f32 t13 = __builtin_elementwise_fma(m9, r6.f2, t9);
    f32 t14 = (t13 < 0.0f) ? t10 : r6.f0;
    f32 t15 = (t13 < 0.0f) ? t11 : r6.f1;
    f32 t16 = (t13 < 0.0f) ? t12 : r6.f2;
    f32 t17 = t3 * t14;
    f32 v19 = At<f32>(v18, 0x3C);
    f32 v20 = At<f32>(v18, 0x40);
    f32 t18 = t3 * t15;
    f32 t19 = t3 * t16;
    f32 t20 = v19 + t17;
    f32 v21 = At<f32>(v18, 0x44);
    f32 t21 = v20 + t18;
    f32 t22 = v21 + t19;
    f32 r10 = Fn_71012E7B2C(self, v0 + 0x3C, a2);
    f32 v22 = At<f32>(v0, 0x3C);
    f32 v23 = At<f32>(v0, 0x40);
    f32 v24 = At<f32>(v0, 0x44);
    f32 t23 = t21 - v23;
    At<f32>(loc4, 0) = t20 - v22;
    At<f32>(loc4, 0x4) = t23;
    At<f32>(loc4, 0x8) = t22 - v24;
    Floats3f r11 = SafeNormalized(loc4);
    f32 v25 = At<f32>(v0, 0x3C);
    f32 v26 = At<f32>(v0, 0x40);
    f32 t26 = r10 * r11.f0;
    f32 t27 = r10 * r11.f1;
    f32 v27 = At<f32>(v0, 0x44);
    f32 t28 = r10 * r11.f2;
    f32 t29 = v25 + t26;
    f32 t30 = t27 + v26;
    At<f32>(loc4, 0) = t29;
    At<f32>(loc4, 0x4) = t30;
    At<f32>(loc4, 0x8) = t28 + v27;
    Project(a2, loc4);
    At<u64>(self, 0x24) = At<u64>(loc4, 0);
    u32 v29 = self->mUnk30;
    self->mUnk2C = At<u32>(loc4, 0x8);
    if (v29 == 0) {
        self->mUnk30 = 1;
    }
}
