// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710022B640(u64) __asm__("Fn_710022B640");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100EF36F0(void*, u64) __asm__("Fn_7100EF36F0");
u64 Fn_71012C6B38(void*, void*) __asm__("Fn_71012C6B38");
u64 Fn_71012C84B4(void*, void*) __asm__("Fn_71012C84B4");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj12C8364 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xBC0];
    u32 mUnkBDC;  // 0xBDC
};

u32 Get12C8364(Obj12C8364* self, u8* a1);

// 0x71012C8364
u32 Get12C8364(Obj12C8364* self, u8* a1) {
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u64 r2 = Fn_71012C84B4(self, a1);
    u64 v1 = At<u64>((void*)r2, 0xA8);
    u64 r3 = Fn_71012C6B38(self, a1);
    u64 v2 = At<u64>((void*)r3, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x3C);
    f32 v4 = At<f32>((void*)v2, 0x40);
    f32 v5 = At<f32>((void*)v2, 0x44);
    u32 v6 = At<u32>((void*)v1, 0x18);
    u32 m52;
    if (v6 == 0) {
        u64 r4 = Fn_710022B640(v1);
        u32 m27;
        if ((((u32)r4 >> 0) & 1) != 0) {
            u64 r5 = Fn_7100EF36F0((u8*)r1 + 0x170, r2);
            u64 t0 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)r5 * (u64)(s64)(s32)0x58u);
            u32 v7 = At<u32>((void*)t0, 0x40);
            u32 t1 = (u32)(0x1u << (v7 & 31));
            u32 t2 = (u32)(t1 & 0x32u);
            u32 m21;
            if ((v7 <= 0x5u) ? t2 == 0x0u : 1) {
                u32 v8 = self->mUnkBDC;
                u32 m2;
                if (v8 > 0x1u) {
                    m2 = 0x1;
                } else {
                    u32 v9 = (u32)At<u8>((void*)r1, 0x3BC);
                    u32 m1;
                    if (v9 == 0) {
                        m1 = 0x1;
                    } else {
                        f32 v10 = At<f32>((void*)r1, 0x3B0);
                        f32 t3 = v10 - v3;
                        f32 v11 = At<f32>((void*)r1, 0x3B4);
                        f32 v12 = At<f32>((void*)r1, 0x3B8);
                        f32 t4 = v11 - v4;
                        f32 t5 = v12 - v5;
                        [[gnu::nodebug]] f32 t6 = t4 * t4;
                        [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(t3, t3, t6);
                        f32 v13 = At<f32>((void*)r1, 0x37C);
                        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
                        u32 m0;
                        if (t8 < v13) {
                            m0 = 0x0;
                        } else {
                            m0 = 0x1;
                        }
                        m1 = m0;
                    }
                    m2 = m1;
                }
                m21 = m2;
            } else {
                u64 t9 = (u64)(s32)(u32)r5;
                u64 t10 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)0x58u);
                Floats3f r6 = Fn_LocalPoint2BAD3C_WorldPoint(t10);
                f32 t11 = r6.f0 - v3;
                f32 t12 = r6.f1 - v4;
                f32 t13 = r6.f2 - v5;
                [[gnu::nodebug]] f32 t14 = t12 * t12;
                f32 t15 = __builtin_elementwise_fma(t11, t11, t14);
                f32 v14 = At<f32>((void*)r1, 0x384);
                f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
                u32 m20;
                if (!(t16 < v14)) {
                    u32 v15 = self->mUnkBDC;
                    u32 m14;
                    if (v15 > 0x1u) {
                        m14 = 0x1;
                    } else {
                        u32 v16 = (u32)At<u8>((void*)r1, 0x3BC);
                        u32 m9;
                        if (v16 == 0) {
                            m9 = 0x1;
                        } else {
                            f32 v17 = At<f32>((void*)r1, 0x3B0);
                            f32 t17 = v17 - v3;
                            f32 v18 = At<f32>((void*)r1, 0x3B4);
                            f32 v19 = At<f32>((void*)r1, 0x3B8);
                            f32 t18 = v18 - v4;
                            f32 t19 = v19 - v5;
                            [[gnu::nodebug]] f32 t20 = t18 * t18;
                            [[gnu::nodebug]] f32 t21 = __builtin_elementwise_fma(t17, t17, t20);
                            f32 v20 = At<f32>((void*)r1, 0x37C);
                            f32 t22 = __builtin_elementwise_fma(t19, t19, t21);
                            u32 m4;
                            if (t22 < v20) {
                                m4 = 0x0;
                            } else {
                                m4 = 0x1;
                            }
                            m9 = m4;
                        }
                        m14 = m9;
                    }
                    m20 = m14;
                } else {
                    m20 = 0x0;
                }
                m21 = m20;
            }
            m27 = m21;
        } else {
            u32 v21 = self->mUnkBDC;
            u32 m25;
            if (v21 > 0x1u) {
                m25 = 0x1;
            } else {
                u32 v22 = (u32)At<u8>((void*)r1, 0x3BC);
                u32 m24;
                if (v22 == 0) {
                    m24 = 0x1;
                } else {
                    f32 v23 = At<f32>((void*)r1, 0x3B0);
                    f32 t23 = v23 - v3;
                    f32 v24 = At<f32>((void*)r1, 0x3B4);
                    f32 v25 = At<f32>((void*)r1, 0x3B8);
                    f32 t24 = v24 - v4;
                    f32 t25 = v25 - v5;
                    [[gnu::nodebug]] f32 t26 = t24 * t24;
                    f32 t27 = __builtin_elementwise_fma(t23, t23, t26);
                    f32 v26 = At<f32>((void*)r1, 0x37C);
                    f32 t28 = __builtin_elementwise_fma(t25, t25, t27);
                    u32 m23;
                    if (t28 < v26) {
                        m23 = 0x0;
                    } else {
                        m23 = 0x1;
                    }
                    m24 = m23;
                }
                m25 = m24;
            }
            m27 = m25;
        }
        m52 = m27;
    } else {
        u64 r7 = Fn_7100EF36F0((u8*)r1 + 0x170, r2);
        u64 t29 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)r7 * (u64)(s64)(s32)0x58u);
        u32 v27 = At<u32>((void*)t29, 0x40);
        u32 t30 = (u32)(0x1u << (v27 & 31));
        u32 t31 = (u32)(t30 & 0x32u);
        u32 m50;
        if ((v27 <= 0x5u) ? t31 == 0x0u : 1) {
            u32 v28 = self->mUnkBDC;
            u32 m31;
            if (v28 > 0x1u) {
                m31 = 0x1;
            } else {
                u32 v29 = (u32)At<u8>((void*)r1, 0x3BC);
                u32 m30;
                if (v29 == 0) {
                    m30 = 0x1;
                } else {
                    f32 v30 = At<f32>((void*)r1, 0x3B0);
                    f32 t32 = v30 - v3;
                    f32 v31 = At<f32>((void*)r1, 0x3B4);
                    f32 v32 = At<f32>((void*)r1, 0x3B8);
                    f32 t33 = v31 - v4;
                    f32 t34 = v32 - v5;
                    [[gnu::nodebug]] f32 t35 = t33 * t33;
                    [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(t32, t32, t35);
                    f32 v33 = At<f32>((void*)r1, 0x37C);
                    f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
                    u32 m29;
                    if (t37 < v33) {
                        m29 = 0x0;
                    } else {
                        m29 = 0x1;
                    }
                    m30 = m29;
                }
                m31 = m30;
            }
            m50 = m31;
        } else {
            u64 t38 = (u64)(s32)(u32)r7;
            u64 t39 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)t38 * (u64)(s64)(s32)0x58u);
            Floats3f r8 = Fn_LocalPoint2BAD3C_WorldPoint(t39);
            f32 t40 = r8.f0 - v3;
            f32 t41 = r8.f1 - v4;
            f32 t42 = r8.f2 - v5;
            [[gnu::nodebug]] f32 t43 = t41 * t41;
            f32 t44 = __builtin_elementwise_fma(t40, t40, t43);
            f32 v34 = At<f32>((void*)r1, 0x384);
            f32 t45 = __builtin_elementwise_fma(t42, t42, t44);
            u32 m49;
            if (!(t45 < v34)) {
                u32 v35 = self->mUnkBDC;
                u32 m43;
                if (v35 > 0x1u) {
                    m43 = 0x1;
                } else {
                    u32 v36 = (u32)At<u8>((void*)r1, 0x3BC);
                    u32 m38;
                    if (v36 == 0) {
                        m38 = 0x1;
                    } else {
                        f32 v37 = At<f32>((void*)r1, 0x3B0);
                        f32 t46 = v37 - v3;
                        f32 v38 = At<f32>((void*)r1, 0x3B4);
                        f32 v39 = At<f32>((void*)r1, 0x3B8);
                        f32 t47 = v38 - v4;
                        f32 t48 = v39 - v5;
                        [[gnu::nodebug]] f32 t49 = t47 * t47;
                        f32 t50 = __builtin_elementwise_fma(t46, t46, t49);
                        f32 v40 = At<f32>((void*)r1, 0x37C);
                        f32 t51 = __builtin_elementwise_fma(t48, t48, t50);
                        u32 m33;
                        if (t51 < v40) {
                            m33 = 0x0;
                        } else {
                            m33 = 0x1;
                        }
                        m38 = m33;
                    }
                    m43 = m38;
                }
                m49 = m43;
            } else {
                m49 = 0x0;
            }
            m50 = m49;
        }
        m52 = m50;
    }
    return m52;
}
