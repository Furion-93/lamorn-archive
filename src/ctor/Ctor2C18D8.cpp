// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE54C __asm__("g_71013BE54C");
extern u8 G_71013CF2A0[] __asm__("g_71013CF2A0");
u64 Fn_CosineAbove61DF88(void*, void*, f32) __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");
Floats3f Fn_FrameDir2C1138_WorldDir(u64) __asm__("_ZNK14FrameDir2C11388WorldDirEv");
Floats3f Fn_FramePoints2C14F0_WorldPoint(void*, s32) __asm__("_ZNK17FramePoints2C14F010WorldPointEi");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj2C18D8 {
    u8 mPad0[0x518];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x5C];
    u64 mUnk578;  // 0x578
};

u32 Fn_71002C18D8(Obj2C18D8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71002C18D8");

// 0x71002C18D8
u32 Fn_71002C18D8(Obj2C18D8* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0xC];
    alignas(8) u8 loc28[0x78];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc10[0xC];
    u64 v0 = self->mUnk578;
    u64 v1 = (u64)(s32)self->mUnk518;
    u32 m97;
    if (f0 <= 0.0f) {
        u64 m5;
        if ((u32)v1 != 0) {
            u64 t0 = (u64)(v1 << 3);
            u64 m3;
            u64 l0 = t0;
            u64 l1 = v0;
            for (;;) {
                u32 v2 = At<u32>((void*)l1, 0x0);
                if ((s32)v2 >= (s32)(u32)a1) {
                    m3 = l1;
                    break;
                } else {
                    u64 t1 = (u64)(l0 - 0x8ull);
                    if (l0 == 0x8ull) {
                        m3 = (u64)(u64)G_71013CF2A0;
                        break;
                    } else {
                        u64 nl0 = t1;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
            m5 = m3;
        } else {
            m5 = (u64)(u64)G_71013CF2A0;
        }
        u32 v3 = At<u32>((void*)m5, 0x0);
        u32 t2 = (u32)((u32)a1 + 0x1u);
        u32 t3 = (u32)(((v3 != (u32)a1) ? t2 == v3 : 1) ? 1 : 0);
        m97 = t3;
    } else {
        u64 m11;
        if ((u32)v1 != 0) {
            u64 t4 = (u64)(v1 << 3);
            u64 m9;
            u64 l2 = t4;
            u64 l3 = v0;
            for (;;) {
                u32 v4 = At<u32>((void*)l3, 0x0);
                if ((s32)v4 >= (s32)(u32)a1) {
                    m9 = l3;
                    break;
                } else {
                    u64 t5 = (u64)(l2 - 0x8ull);
                    if (l2 == 0x8ull) {
                        m9 = (u64)(u64)G_71013CF2A0;
                        break;
                    } else {
                        u64 nl2 = t5;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
            }
            m11 = m9;
        } else {
            m11 = (u64)(u64)G_71013CF2A0;
        }
        u64 v5 = At<u64>((void*)m11, 0x0);
        u64 t6 = (u64)(v5 >> 32);
        u32 t7 = (u32)((u32)t6 & (u32)v5);
        u32 m88;
        if ((u32)(t7 + 0x1u) == 0) {
            goto tail0;
        }
        {
            u32 m64;
            if ((((u32)a1 >> 31) & 1) != 0) {
                goto tail1;
            }
            {
                if ((u32)v5 == (u32)a1) {
                    goto tail1;
                }
                At<f32>(loc4, 0x0) = f2;
                At<f32>(loc4, 0x4) = f3;
                Floats3f r0 = Fn_FramePoints2C14F0_WorldPoint(self, (u64)(u32)a1);
                Floats3f r1 = Fn_FramePoints2C14F0_WorldPoint(self, (u64)(u32)v5);
                Floats3f r2 = Fn_FramePoints2C14F0_WorldPoint(self, (u64)(u32)t6);
                At<f32>(loc28, 0x70) = r2.f1;
                At<f32>(loc28, 0x74) = r2.f0;
                f32 t8 = r1.f0 - r0.f0;
                f32 t9 = r1.f1 - r0.f1;
                At<f32>(loc4, 0x8) = r2.f2;
                At<f32>(loc28, 0x0) = t8;
                At<f32>(loc28, 0x4) = t9;
                f32 t10 = r1.f2 - r0.f2;
                At<f32>(loc28, 0x8) = t10;
                Floats3f r3 = Fn_SafeNormalized((loc28 + 0x0));
                u64 t11 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x28u);
                At<f32>(loc28, 0xC) = r3.f0;
                At<f32>(loc28, 0x10) = r3.f1;
                At<f32>(loc28, 0x14) = r3.f2;
                u64 t12 = (u64)(t11 + 0x18ull);
                Floats3f r4 = Fn_FrameDir2C1138_WorldDir(t12);
                if (!(r3.f0 == 0.0f)) {
                    goto tail3;
                } else {
                    if (!(r3.f1 == 0.0f)) {
                        goto tail3;
                    } else {
                        if (r3.f2 == 0.0f) {
                            goto tail0;
                        } else {
                            goto tail3;
                        }
                    }
                }
                tail3:;
                {
                    f32 v6 = At<f32>(loc28, 0x74);
                    f32 t13 = v6 - r1.f0;
                    f32 v7 = At<f32>(loc28, 0x70);
                    f32 v8 = At<f32>(loc4, 0x8);
                    f32 t14 = v8 - r1.f2;
                    f32 t15 = v7 - r1.f1;
                    f32 t16 = t15 * r4.f1;
                    f32 t17 = __builtin_elementwise_fma(t13, r4.f0, t16);
                    f32 t18 = __builtin_elementwise_fma(t14, r4.f2, t17);
                    f32 t19 = r4.f0 * t18;
                    f32 t20 = t13 - t19;
                    f32 m12;
                    if (!(t20 == 0.0f)) {
                        m12 = t20;
                        goto tail6;
                    } else {
                        f32 t21 = r4.f1 * t18;
                        f32 t22 = t15 - t21;
                        if (!(t22 == 0.0f)) {
                            m12 = t22;
                            goto tail6;
                        } else {
                            f32 t23 = r4.f2 * t18;
                            f32 t24 = t14 - t23;
                            if (t24 == 0.0f) {
                                goto tail0;
                            } else {
                                m12 = t24;
                                goto tail6;
                            }
                        }
                    }
                    tail6:;
                    {
                        f32 v9 = At<f32>(loc4, 0x0);
                        f32 v10 = At<f32>(loc4, 0x4);
                        u64 v11 = At<u64>(loc28, 0xC);
                        u32 t25 = (u32)(((s32)(u32)a1 > (s32)(u32)v5) ? (u32)a1 : (u32)v5);
                        u32 v12 = At<u32>(loc28, 0x14);
                        At<u64>(loc28, 0x0) = v11;
                        At<u32>(loc28, 0x8) = v12;
                        if ((s32)(u32)v5 <= (s32)(u32)a1) {
                            goto tail0;
                        }
                        f32 t26 = f0 * f0;
                        u32 t27 = (u32)((u32)v5 - 0x1u);
                        f32 v13 = G_71013BE54C;
                        f32 l4 = m12;
                        u64 l5 = (u64)(u32)a1;
                        for (;;) {
                            u32 t28 = (u32)((u32)l5 + 0x1u);
                            Floats3f r5 = Fn_FramePoints2C14F0_WorldPoint(self, (u64)t28);
                            Floats3f r6 = Fn_FramePoints2C14F0_WorldPoint(self, (u64)(u32)l5);
                            f32 t29 = r5.f0 - r6.f0;
                            f32 t30 = r5.f1 - r6.f1;
                            At<f32>(loc10, 0x0) = t29;
                            At<f32>(loc10, 0x4) = t30;
                            f32 t31 = r5.f2 - r6.f2;
                            At<f32>(loc10, 0x8) = t31;
                            Floats3f r7 = Fn_SafeNormalized((loc10 + 0x0));
                            At<f32>(loc1C, 0x0) = r7.f0;
                            At<f32>(loc1C, 0x4) = r7.f1;
                            At<f32>(loc1C, 0x8) = r7.f2;
                            if (!(r7.f0 == 0.0f)) {
                                goto tail9;
                            } else {
                                if (!(r7.f1 == 0.0f)) {
                                    goto tail9;
                                } else {
                                    if (r7.f2 == 0.0f) {
                                        goto tail11;
                                    } else {
                                        goto tail9;
                                    }
                                    tail11:;
                                    {
                                        if (t25 != t28) {
                                            f32 nl4 = r7.f0;
                                            u64 nl5 = (u64)t28;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            goto tail0;
                                        }
                                    }
                                }
                            }
                            tail9:;
                            {
                                f32 t32 = r5.f0 - f1;
                                f32 t33 = r5.f1 - v9;
                                f32 t34 = r5.f2 - v10;
                                [[gnu::nodebug]] f32 t35 = t33 * t33;
                                f32 t36 = __builtin_elementwise_fma(t32, t32, t35);
                                f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
                                if (!(t37 < t26)) {
                                    goto tail0;
                                } else {
                                    u64 r8 = Fn_CosineAbove61DF88((loc28 + 0xC), (loc1C + 0x0), v13);
                                    if ((((u32)r8 >> 0) & 1) == 0) {
                                        goto tail0;
                                    } else {
                                        u64 r9 = Fn_CosineAbove61DF88((loc28 + 0x0), (loc1C + 0x0), v13);
                                        if ((((u32)r9 >> 0) & 1) == 0) {
                                            goto tail0;
                                        } else {
                                            u64 v14 = At<u64>(loc1C, 0x0);
                                            At<u64>(loc28, 0x0) = v14;
                                            u32 v15 = At<u32>(loc1C, 0x8);
                                            At<u32>(loc28, 0x8) = v15;
                                            if (t27 == (u32)l5) {
                                                break;
                                            } else {
                                                if (t25 != t28) {
                                                    f32 nl4 = 0.0f;
                                                    u64 nl5 = (u64)t28;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    goto tail0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                m64 = 0x1;
                goto tail14;
            }
            tail1:;
            {
                if (!((u32)v5 == 0)) {
                    goto tail0;
                }
                Floats3f r10 = Fn_FramePoints2C14F0_WorldPoint(self, 0x0);
                f32 t38 = r10.f0 - f1;
                f32 t39 = r10.f1 - f2;
                f32 t40 = r10.f2 - f3;
                [[gnu::nodebug]] f32 t41 = t39 * t39;
                f32 t42 = __builtin_elementwise_fma(t38, t38, t41);
                f32 t43 = f0 * f0;
                f32 t44 = __builtin_elementwise_fma(t40, t40, t42);
                u32 t45 = (u32)((t44 < t43) ? 1 : 0);
                m64 = t45;
            }
            tail14:;
            m88 = m64;
            goto tail15;
        }
        tail0:;
        {
            m88 = 0x0;
        }
        tail15:;
        m97 = m88;
    }
    return m97;
}
