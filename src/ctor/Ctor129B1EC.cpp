// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kTwoPi[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
f32 Fn_71005F4A80(f32, f32, f32) __asm__("Fn_71005F4A80");
f32 Fn_71006D9AA0(f32, f32) __asm__("Fn_71006D9AA0");
u64 NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
u64 Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj129B1EC {
    u8 mPad00[0x78];
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0x54];
    u32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    u8 mPadDC[0x8];
    u32 mUnkE4;  // 0xE4
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
};

Floats3f Init129B1EC(Obj129B1EC* self, u8* a1, f32 f0);

// 0x710129B1EC
Floats3f Init129B1EC(Obj129B1EC* self, u8* a1, f32 f0) {
    // frame: entry sp - 0x70
    alignas(4) u8 loc4[0x1C];
    f32 r0 = Vec3Length((u8*)self + 0xC8);
    u32 v0 = self->mUnkD4;
    f32 v1 = At<f32>(kPushStep, 0);
    void* m12;
    if (!(r0 > v1)) {
        if (v0 == 0) {
            At<u64>(self, 0xD4) = 1;
        }
        m12 = a1;
    } else {
        void* m6;
        if (v0 == 1) {
            f32 v2 = self->mUnkD8;
            self->mUnkD4 = 3;
            f32 v3 = At<f32>(a1, 0xFC);
            f32 t0 = 0.0f - v2;
            f32 t1 = (t0 >= 0.0f) ? 0.0f : v2;
            f32 t2 = t1 - v3;
            f32 t3 = (t2 >= 0.0f) ? v3 : t1;
            f32 t4 = v3 - t3;
            self->mUnkD8 = t4;
            m6 = a1;
        } else {
            if (v0 == 2) {
                At<u64>(self, 0xD4) = 3;
            }
            m6 = a1;
        }
        m12 = m6;
    }
    u64 v4 = At<u64>(self, 0xDC);
    At<u64>(loc4, 0xC) = v4;
    u32 v5 = self->mUnkE4;
    At<u32>(loc4, 0x14) = v5;
    f32 v6 = At<f32>(kNearlyEqualEps, 0);
    u64 r1 = Vec3NearlyEqual((u8*)self + 0xC8, G_71013BFA7C, v6);
    if (!((((u32)r1 >> 0) & 1) != 0)) {
        Floats3f r2 = SafeNormalized((u8*)self + 0xC8);
        f32 t5 = r2.f1 * -0.0f;
        f32 t6 = r2.f2 * -0.0f;
        f32 t7 = __builtin_elementwise_fma(r2.f0, 0.0f, t6);
        f32 t8 = __builtin_elementwise_fma(r2.f1, 0.0f, -(r2.f0));
        f32 t9 = r2.f2 + t5;
        At<f32>(loc4, 0x14) = t8;
        At<f32>(loc4, 0xC) = t9;
        At<f32>(loc4, 0x10) = t7;
        u32 v7 = At<u32>(loc4, 0x14);
        self->mUnkE4 = v7;
        u64 v8 = At<u64>(loc4, 0xC);
        At<u64>(self, 0xDC) = v8;
    }
    f32 v9 = At<f32>(m12, 0xFC);
    f32 v10 = self->mUnkD8;
    f32 t10 = v9 - v10;
    f32 v11 = At<f32>(kEpsilon, 0);
    f32 t11 = (t10 >= 0.0f) ? t10 : 0.0f;
    f32 t12 = __builtin_fabsf(t11);
    f32 m17;
    if (t12 < v11) {
        m17 = 0.0f;
    } else {
        f32 t13 = t11 - f0;
        f32 t14 = (t13 >= 0.0f) ? f0 : t11;
        f32 t15 = t14 / t11;
        m17 = t15;
    }
    u64 r3 = NormalizedSafe(loc4, loc4 + 0xC);
    f32 v12 = self->mUnk78;
    f32 m39;
    f32 m40;
    f32 m42;
    if (!(v12 > 0.0f)) {
        f32 v13 = At<f32>(loc4, 0);
        f32 v14 = At<f32>(loc4, 0x4);
        f32 t16 = v14 * 0.0f;
        f32 v15 = At<f32>(loc4, 0x8);
        f32 t17 = v13 * 0.0f;
        f32 t18 = v15 * 0.0f;
        m39 = t17;
        m40 = t16;
        m42 = t18;
    } else {
        f32 v16 = self->mUnk7C;
        f32 m20;
        if (!(v16 > 0.0f)) {
            m20 = 0.0f;
        } else {
            f32 v17 = At<f32>(m12, 0x100);
            f32 v18 = At<f32>(kDegToRadCF, 0);
            f32 t19 = v17 * v18;
            f32 r4 = Vec3Length((u8*)self + 0xC8);
            [[gnu::nodebug]] f32 t20 = t19 * r4;
            f32 v19 = self->mUnk7C;
            f32 t21 = t20 / v19;
            m20 = t21;
        }
        u32 v20 = self->mUnkD4;
        if (!(v20 > 3)) {
            switch (v20) {
                case 0:
                {
                    u64 v21 = At<u64>(loc4, 0xC);
                    self->mUnkF4 = m20;
                    self->mUnkE8 = v21;
                    u32 v22 = At<u32>(loc4, 0x14);
                    self->mUnkF0 = v22;
                }
                break;
                case 1:
                {
                    f32 v23 = At<f32>(self, 0xE8);
                    f32 v24 = At<f32>(self, 0xEC);
                    f32 t22 = __builtin_elementwise_fma(v23, 0.0f, v24);
                    f32 v25 = At<f32>(self, 0xF0);
                    f32 t23 = __builtin_elementwise_fma(v25, 0.0f, t22);
                    f32 r5 = Fn_71006D9AA0(t23, 0.0f);
                    [[gnu::nodebug]] f32 t24 = m17 * r5;
                    At<f32>(loc4, 0) = t24;
                    Floats3f r6 = RotateToward26FD54((u8*)self + 0xE8, G_71013BFA88, loc4);
                    At<f32>(self, 0xE8) = r6.f0;
                    At<f32>(self, 0xEC) = r6.f1;
                    f32 v26 = self->mUnk78;
                    At<f32>(self, 0xF0) = r6.f2;
                    f32 v27 = At<f32>(kTwoPi, 0);
                    f32 v28 = self->mUnkF4;
                    f32 t25 = v27 / v26;
                    f32 r7 = Fn_71005F4A80(v28, t25, m17);
                    self->mUnkF4 = r7;
                }
                break;
                case 2:
                {
                    f32 v29 = self->mUnk78;
                    u64 v30 = At<u64>(G_71013BFA88, 0);
                    self->mUnkE8 = v30;
                    u32 v31 = At<u32>(G_71013BFA88, 0x8);
                    self->mUnkF0 = v31;
                    f32 v32 = At<f32>(kTwoPi, 0);
                    f32 t26 = v32 / v29;
                    self->mUnkF4 = t26;
                }
                break;
                case 3:
                {
                    f32 v33 = At<f32>(loc4, 0xC);
                    f32 v34 = At<f32>(loc4, 0x10);
                    f32 v35 = At<f32>(self, 0xE8);
                    f32 v36 = At<f32>(self, 0xEC);
                    f32 t27 = v36 * v34;
                    f32 t28 = __builtin_elementwise_fma(v35, v33, t27);
                    f32 v37 = At<f32>(loc4, 0x14);
                    f32 v38 = At<f32>(self, 0xF0);
                    f32 t29 = __builtin_elementwise_fma(v38, v37, t28);
                    f32 r8 = Fn_71006D9AA0(t29, v37);
                    [[gnu::nodebug]] f32 t30 = m17 * r8;
                    At<f32>(loc4, 0) = t30;
                    Floats3f r9 = RotateToward26FD54((u8*)self + 0xE8, loc4 + 0xC, loc4);
                    At<f32>(self, 0xE8) = r9.f0;
                    At<f32>(self, 0xEC) = r9.f1;
                    f32 v39 = self->mUnkF4;
                    At<f32>(self, 0xF0) = r9.f2;
                    f32 r10 = Fn_71005F4A80(v39, m20, m17);
                    self->mUnkF4 = r10;
                }
                break;
            }
        }
        u64 r11 = NormalizedSafe(loc4, (u8*)self + 0xE8);
        f32 v40 = self->mUnkF4;
        f32 v41 = At<f32>(loc4, 0);
        f32 v42 = At<f32>(loc4, 0x4);
        f32 t31 = v40 * v41;
        f32 v43 = At<f32>(loc4, 0x8);
        f32 t32 = v40 * v42;
        f32 t33 = v40 * v43;
        m39 = t31;
        m40 = t32;
        m42 = t33;
    }
    f32 v44 = self->mUnkD8;
    f32 t34 = v44 + f0;
    u32 v45 = self->mUnkD4;
    self->mUnkD8 = t34;
    f32 v46 = At<f32>(m12, 0xFC);
    if ((v45 != 3) || (!(t34 >= v46))) {
        if (v45 == 1) {  // cold
            if (!(!(t34 >= v46))) {  // cold
                self->mUnkD4 = 2;  // cold
            }
        }
    } else {
        self->mUnkD4 = 0;
    }
    return {m39, m40, m42};
}
