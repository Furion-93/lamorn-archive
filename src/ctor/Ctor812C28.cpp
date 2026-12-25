// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats3f Fn_7100453080(u64, u64, void*, void*) __asm__("Fn_7100453080");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj812C28 {
    u8 mPad0[0x108];
    f32 mUnk108;  // 0x108
};

Floats3f Fn_7100812C28(Obj812C28* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_7100812C28");

// 0x7100812C28
Floats3f Fn_7100812C28(Obj812C28* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 v0 = At<f32>(a2, 0x8);
    f32 v1 = At<f32>(a2, 0x18);
    f32 v2 = At<f32>(a2, 0x28);
    At<u32>(loc8, 0x0) = 0x0;
    f32 v3 = G_71013BEEAC;
    f32 t0 = __builtin_elementwise_fma(v0, 0.0f, v1);
    f32 t1 = __builtin_elementwise_fma(v2, 0.0f, t0);
    f32 t2 = t1 + -1.0f;
    f32 t3 = __builtin_fabsf(t2);
    f32 m1;
    if (t3 < v3) {
        f32 v4 = At<f32>(a2, 0x4);
        At<u32>(loc14, 0x4) = 0x0;
        f32 t4 = -(v4);
        f32 v5 = At<f32>(a2, 0x24);
        At<f32>(loc14, 0x0) = t4;
        f32 t5 = -(v5);
        m1 = t5;
    } else {
        f32 t6 = t1 + 1.0f;
        f32 t7 = __builtin_fabsf(t6);
        f32 m0;
        if (t7 < v3) {
            f32 v6 = At<f32>(a2, 0x4);
            At<u32>(loc14, 0x4) = 0x0;
            At<f32>(loc14, 0x0) = v6;
            f32 v7 = At<f32>(a2, 0x24);
            m0 = v7;
        } else {
            At<f32>(loc14, 0x0) = v0;
            At<u32>(loc14, 0x4) = 0x0;
            m0 = v2;
        }
        m1 = m0;
    }
    At<f32>(loc14, 0x8) = m1;
    Floats3f r0 = Fn_SafeNormalized((loc14 + 0x0));
    At<f32>(loc8, 0x0) = r0.f0;
    At<f32>(loc8, 0x4) = r0.f1;
    At<f32>(loc8, 0x8) = r0.f2;
    Floats3f r1 = Fn_7100453080(0x0, a1, (loc8 + 0x0), a3);
    f32 t8 = __builtin_fabsf(r1.f0);
    self->mUnk108 = r1.f0;
    f32 m42;
    f32 m43;
    f32 m44;
    u64 m47;
    if (!(t8 < v3)) {
        f32 v8 = At<f32>(a3, 0x0);
        f32 v9 = G_71013BE4D4;
        f32 v10 = G_71013BEF24;
        f32 t9 = r1.f0 * 10.0f;
        At<u32>(loc14, 0x0) = 0xBE860A92;
        f32 t10 = v8 * v9;
        f32 t11 = t9 * v10;
        f32 t12 = t11 * v9;
        f32 t13 = t12 + t10;
        f32 r2 = ((f32 (*)(u64, u64, void*, void*))Fn_7100453080)(0x0, a1, (loc8 + 0x0), (loc14 + 0x0));
        self->mUnk108 = r2;
        At<u32>(loc14, 0x0) = 0x0;
        f32 r3 = ((f32 (*)(u64, u64, void*, void*))Fn_7100453080)(0x0, a1, (loc8 + 0x0), (loc14 + 0x0));
        self->mUnk108 = r3;
        f32 v11 = At<f32>(a3, 0x0);
        f32 t14 = v11 * v9;
        f32 t15 = (t13 > t14) ? -15.0f : t10;
        f32 t16 = (t13 > t14) ? t10 : 0.0f;
        f32 t17 = t15 + t16;
        f32 t18 = t17 * 0.5f;
        f32 t19 = t18 * v10;
        At<f32>(loc14, 0x0) = t19;
        f32 r4 = ((f32 (*)(u64, u64, void*, void*))Fn_7100453080)(0x0, a1, (loc8 + 0x0), (loc14 + 0x0));
        self->mUnk108 = r4;
        f32 t20 = r4 * 10.0f;
        f32 v12 = G_71013BEA10;
        f32 t21 = t20 * v10;
        f32 t22 = t21 * v9;
        f32 v13 = At<f32>(a3, 0x0);
        f32 t23 = t18 + t22;
        f32 t24 = v13 * v9;
        f32 t25 = __builtin_fabsf(t24 - t23);
        f32 m35;
        u64 m40;
        if (t25 < v12) {
            m35 = t19;
            m40 = 0x0;
        } else {
            f32 t26 = (t23 > t24) ? t18 : t16;
            f32 t27 = (t23 > t24) ? t15 : t18;
            f32 t28 = t27 + t26;
            f32 t29 = t28 * 0.5f;
            f32 t30 = t29 * v10;
            At<f32>(loc14, 0x0) = t30;
            f32 r5 = ((f32 (*)(u64, u64, void*, void*))Fn_7100453080)(0x0, a1, (loc8 + 0x0), (loc14 + 0x0));
            self->mUnk108 = r5;
            f32 t31 = r5 * 10.0f;
            f32 t32 = t31 * v10;
            f32 t33 = t32 * v9;
            f32 v14 = At<f32>(a3, 0x0);
            f32 t34 = t29 + t33;
            f32 t35 = v14 * v9;
            f32 t36 = __builtin_fabsf(t35 - t34);
            f32 m25;
            u64 m30;
            if (t36 < v12) {
                m25 = t30;
                m30 = 0x0;
            } else {
                f32 t37 = (t34 > t35) ? t29 : t26;
                f32 t38 = (t34 > t35) ? t27 : t29;
                f32 t39 = t38 + t37;
                f32 t40 = t39 * 0.5f;
                f32 t41 = t40 * v10;
                At<f32>(loc14, 0x0) = t41;
                f32 r6 = ((f32 (*)(u64, u64, void*, void*))Fn_7100453080)(0x0, a1, (loc8 + 0x0), (loc14 + 0x0));
                self->mUnk108 = r6;
                f32 t42 = r6 * 10.0f;
                f32 t43 = t42 * v10;
                f32 t44 = t43 * v9;
                f32 v15 = At<f32>(a3, 0x0);
                f32 t45 = t40 + t44;
                f32 t46 = v15 * v9;
                f32 t47 = __builtin_fabsf(t46 - t45);
                f32 m15;
                u64 m20;
                if (t47 < v12) {
                    m15 = t41;
                    m20 = 0x0;
                } else {
                    f32 t48 = (t45 > t46) ? t40 : t37;
                    f32 t49 = (t45 > t46) ? t38 : t40;
                    f32 t50 = t49 + t48;
                    f32 t51 = t50 * 0.5f;
                    f32 t52 = t51 * v10;
                    At<f32>(loc14, 0x0) = t52;
                    f32 r7 = ((f32 (*)(u64, u64, void*, void*))Fn_7100453080)(0x0, a1, (loc8 + 0x0), (loc14 + 0x0));
                    self->mUnk108 = r7;
                    f32 t53 = r7 * 10.0f;
                    f32 t54 = t53 * v10;
                    f32 t55 = t54 * v9;
                    f32 v16 = At<f32>(a3, 0x0);
                    f32 t56 = t51 + t55;
                    f32 t57 = v16 * v9;
                    f32 t58 = __builtin_fabsf(t57 - t56);
                    f32 m7;
                    u64 m10;
                    if (t58 < v12) {
                        m7 = t52;
                        m10 = 0x0;
                    } else {
                        f32 t59 = (t56 > t57) ? t51 : t48;
                        f32 t60 = (t56 > t57) ? t49 : t51;
                        f32 t61 = t60 + t59;
                        f32 t62 = t61 * 0.5f;
                        f32 t63 = t62 * v10;
                        At<f32>(loc14, 0x0) = t63;
                        f32 r8 = ((f32 (*)(u64, u64, void*, void*))Fn_7100453080)(0x0, a1, (loc8 + 0x0), (loc14 + 0x0));
                        self->mUnk108 = r8;
                        m7 = t63;
                        m10 = 0x0;
                    }
                    m15 = m7;
                    m20 = m10;
                }
                m25 = m15;
                m30 = m20;
            }
            m35 = m25;
            m40 = m30;
        }
        At<f32>(loc14, 0x0) = m35;
        Floats3f r9 = Fn_7100453080(m40, a1, (loc8 + 0x0), (loc14 + 0x0));
        self->mUnk108 = r9.f0;
        m42 = r9.f0;
        m43 = r9.f1;
        m44 = r9.f2;
        m47 = 0x0;
    } else {
        m42 = r1.f0;
        m43 = t8;
        m44 = r1.f2;
        m47 = 0x0;
    }
    return {m42, m43, m44};
}
