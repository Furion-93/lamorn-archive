// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_71006D86B0(void*, u64) __asm__("Fn_71006D86B0");
u64 Fn_7100B4D8CC(u64) __asm__("Fn_7100B4D8CC");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct Obj108DEBC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init108DEBC(Obj108DEBC* self, u8* a1, u8* a2, u64 a3);

// 0x710108DEBC
u64 Init108DEBC(Obj108DEBC* self, u8* a1, u8* a2, u64 a3) {
    alignas(4) u8 locC[0x8];
    alignas(4) u8 loc14[0xC];
    if ((u64)a3 == 0) {
        return 0x0;  // cold
    } else {
        u64 v0 = At<u64>(a2, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u64 r0 = ((u64 (*)(void*))v1)(a2);
        u32 r1 = Fn_71006D86B0(a1, r0);
        u64 r2 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r1);
        u64 m21;
        if (r2 == 0) {
            m21 = r2;
        } else {
            u64 v2 = At<u64>((void*)r2, 0x20);
            u32 m18;
            if (v2 == 0) {
                m18 = 0x0;
            } else {
                u64 v3 = At<u64>(a2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x18);
                u64 r3 = ((u64 (*)(void*))v4)(a2);
                u64 v5 = At<u64>((void*)v2, 0x38);
                f32 v6 = At<f32>((void*)r3, 0xC);
                f32 v7 = At<f32>((void*)r3, 0x1C);
                f32 v8 = At<f32>((void*)r3, 0x2C);
                f32 v9 = At<f32>((void*)v5, 0x44);
                f32 v10 = At<f32>((void*)v5, 0x3C);
                f32 v11 = At<f32>((void*)v5, 0x40);
                u64 r4 = Fn_7100B4D8CC(a3);
                u64 v12 = self->mUnk08;
                f32 v13 = At<f32>((void*)r4, 0x2C);
                At<f32>(locC, 0x4) = v13;
                At<f32>(locC, 0x0) = v10;
                u32 v14 = (u32)At<u8>((void*)v12, 0x10);
                f32 v15 = At<f32>((void*)r4, 0x1C);
                f32 v16 = At<f32>((void*)r4, 0xC);
                f32 t0 = (v14 == 0x0u) ? v11 : 0.0f;
                f32 t1 = (v14 == 0x0u) ? v7 : 0.0f;
                f32 t2 = (v14 == 0x0u) ? v15 : 0.0f;
                f32 t3 = v10 - v6;
                f32 t4 = t0 - t1;
                At<f32>(loc14, 0x4) = t4;
                At<f32>(loc14, 0x0) = t3;
                f32 t5 = v9 - v8;
                At<f32>(loc14, 0x8) = t5;
                Floats3f r5 = Fn_SafeNormalized((loc14 + 0x0));
                u32 m17;
                if (!(r5.f0 == 0.0f)) {
                    f32 v17 = At<f32>(locC, 0x4);
                    f32 t6 = v16 - v6;
                    f32 t7 = t2 - t1;
                    u64 v18 = self->mUnk08;
                    f32 t8 = v17 - v8;
                    [[gnu::nodebug]] f32 t9 = t7 * r5.f1;
                    f32 t10 = __builtin_elementwise_fma(t6, r5.f0, t9);
                    f32 v19 = At<f32>((void*)v18, 0x8);
                    f32 t11 = __builtin_elementwise_fma(t8, r5.f2, t10);
                    u32 m4;
                    if (!(t11 < v19)) {
                        f32 v20 = At<f32>(locC, 0x0);
                        f32 t12 = t2 - t0;
                        f32 t13 = v17 - v9;
                        f32 t14 = v16 - v20;
                        f32 t15 = -(r5.f1 * t12);
                        f32 v21 = At<f32>((void*)v18, 0xC);
                        f32 t16 = __builtin_elementwise_fma(-t14, r5.f0, t15);
                        f32 t17 = __builtin_elementwise_fma(-t13, r5.f2, t16);
                        u32 t18 = (u32)((!(t17 < v21)) ? 1 : 0);
                        m4 = t18;
                    } else {
                        m4 = 0x0;
                    }
                    m17 = m4;
                } else {
                    u32 m16;
                    if (!(r5.f1 == 0.0f)) {
                        f32 v22 = At<f32>(locC, 0x4);
                        f32 t19 = v16 - v6;
                        f32 t20 = t2 - t1;
                        u64 v23 = self->mUnk08;
                        f32 t21 = v22 - v8;
                        [[gnu::nodebug]] f32 t22 = t20 * r5.f1;
                        f32 t23 = __builtin_elementwise_fma(t19, r5.f0, t22);
                        f32 v24 = At<f32>((void*)v23, 0x8);
                        f32 t24 = __builtin_elementwise_fma(t21, r5.f2, t23);
                        u32 m9;
                        if (!(t24 < v24)) {
                            f32 v25 = At<f32>(locC, 0x0);
                            f32 t25 = t2 - t0;
                            f32 t26 = v22 - v9;
                            f32 t27 = v16 - v25;
                            f32 t28 = -(r5.f1 * t25);
                            f32 v26 = At<f32>((void*)v23, 0xC);
                            f32 t29 = __builtin_elementwise_fma(-t27, r5.f0, t28);
                            f32 t30 = __builtin_elementwise_fma(-t26, r5.f2, t29);
                            u32 t31 = (u32)((!(t30 < v26)) ? 1 : 0);
                            m9 = t31;
                        } else {
                            m9 = 0x0;
                        }
                        m16 = m9;
                    } else {
                        u32 m15;
                        if (r5.f2 == 0.0f) {
                            m15 = 0x0;
                        } else {
                            f32 v27 = At<f32>(locC, 0x4);
                            f32 t32 = v16 - v6;
                            f32 t33 = t2 - t1;
                            u64 v28 = self->mUnk08;
                            f32 t34 = v27 - v8;
                            [[gnu::nodebug]] f32 t35 = t33 * r5.f1;
                            f32 t36 = __builtin_elementwise_fma(t32, r5.f0, t35);
                            f32 v29 = At<f32>((void*)v28, 0x8);
                            f32 t37 = __builtin_elementwise_fma(t34, r5.f2, t36);
                            u32 m14;
                            if (!(t37 < v29)) {
                                f32 v30 = At<f32>(locC, 0x0);
                                f32 t38 = t2 - t0;
                                f32 t39 = v27 - v9;
                                f32 t40 = v16 - v30;
                                f32 t41 = -(r5.f1 * t38);
                                f32 v31 = At<f32>((void*)v28, 0xC);
                                f32 t42 = __builtin_elementwise_fma(-t40, r5.f0, t41);
                                f32 t43 = __builtin_elementwise_fma(-t39, r5.f2, t42);
                                u32 t44 = (u32)((!(t43 < v31)) ? 1 : 0);
                                m14 = t44;
                            } else {
                                m14 = 0x0;
                            }
                            m15 = m14;
                        }
                        m16 = m15;
                    }
                    m17 = m16;
                }
                m18 = m17;
            }
            m21 = (u64)m18;
        }
        return m21;
    }
}
