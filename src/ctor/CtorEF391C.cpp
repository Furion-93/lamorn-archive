// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_710051AE8C(u64, u64) __asm__("Fn_710051AE8C");
Floats3f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct ObjEF391C {
    u8 mData[1];
};

u32 Fn_7100EF391C(ObjEF391C* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_7100EF391C");

// 0x7100EF391C
u32 Fn_7100EF391C(ObjEF391C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u64 v0 = At<u64>(a1, 0xA8);
    f32 t0 = f0 * f0;
    u32 v1 = At<u32>((void*)v0, 0xB20);
    u64 m25;
    u64 m21;
    void* m24;
    void* m23;
    u32 m58;
    if ((s32)v1 < (s32)0x1u) {
        m25 = v0;
        m21 = (u64)(u64)self;
        m24 = a2;
        m23 = a3;
        goto tail0;
    }
    {
        f32 v2 = G_71013BEE0C;
        f32 v3 = G_71013BEEAC;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u64 v4 = At<u64>((void*)v0, 0xB80);
            u64 t1 = (u64)((u8*)v4) + l2;
            u64 v5 = (u64)(s32)At<u32>((void*)t1, 0x0);
            u64 t2 = (u64)((u64)(u64)((u8*)v0 + 0x20) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x58u);
            Floats3f r0 = Fn_LocalPoint2BAD3C_WorldPoint(t2);
            u64 v6 = At<u64>((void*)v0, 0xB80);
            u64 t3 = (u64)(v6 + l2);
            u64 v7 = (u64)(s32)At<u32>((void*)t3, 0x4);
            u64 t4 = (u64)((u64)(u64)((u8*)v0 + 0x20) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x58u);
            Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint(t4);
            f32 v8 = At<f32>(a2, 0x0);
            f32 v9 = At<f32>(a2, 0x4);
            f32 t5 = v9 - r0.f1;
            f32 v10 = At<f32>(a2, 0x8);
            f32 t6 = v8 - r0.f0;
            f32 t7 = v10 - r0.f2;
            [[gnu::nodebug]] f32 t8 = t5 * t5;
            f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
            if (t10 <= t0) {
                goto tail1;
            } else {
                f32 t11 = __builtin_fabsf(t0 - t10);
                if (!(t11 < v3)) {
                    goto tail2;
                } else {
                    goto tail1;
                }
                tail2:;
                {
                    u64 v11 = (u64)(s32)At<u32>((void*)v0, 0xB20);
                    if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v11) {
                        f32 nl0 = r1.f0;
                        u64 nl1 = 0x0;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v12 = At<u64>(a1, 0xA8);
                        m25 = v12;
                        m21 = 0x0;
                        m24 = a2;
                        m23 = a3;
                        goto tail0;
                    }
                }
            }
            tail1:;
            {
                f32 v13 = At<f32>(a3, 0x0);
                f32 t12 = __builtin_fabsf(v13 - r1.f0);
                f32 m1;
                if (t12 < v2) {
                    f32 v14 = At<f32>(a3, 0x4);
                    f32 t13 = __builtin_fabsf(v14 - r1.f1);
                    if (!(t13 < v2)) {
                        m1 = t13;
                        goto tail5;
                    } else {
                        f32 v15 = At<f32>(a3, 0x8);
                        f32 t14 = __builtin_fabsf(v15 - r1.f2);
                        if (!(t14 < v2)) {
                            m1 = t14;
                            goto tail5;
                        } else {
                            break;
                        }
                    }
                } else {
                    m1 = t12;
                    goto tail5;
                }
                tail5:;
                {
                    u64 v16 = (u64)(s32)At<u32>((void*)v0, 0xB20);
                    if ((s64)(u64)(u64)((u8*)l3 + 0x1) < (s64)v16) {
                        f32 nl0 = m1;
                        u64 nl1 = 0x0;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v17 = At<u64>(a1, 0xA8);
                        m25 = v17;
                        m21 = 0x0;
                        m24 = a2;
                        m23 = a3;
                        goto tail0;
                    }
                }
            }
        }
        m58 = 0x1;
        goto tail8;
    }
    tail0:;
    {
        u64 v18 = At<u64>((void*)m25, 0x8);
        u32 m48;
        if (v18 == 0) {
            goto tail9;
        }
        {
            u32 v19 = At<u32>((void*)v18, 0x518);
            if ((s32)v19 < (s32)0x1u) {
                goto tail9;
            }
            f32 v20 = G_71013BEE0C;
            f32 v21 = G_71013BEEAC;
            u32 m38;
            u64 l4 = m21;
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            for (;;) {
                u64 v22 = At<u64>((void*)v18, 0x578);
                u64 t15 = (u64)((u8*)v22) + l5;
                u64 v23 = (u64)(s32)At<u32>((void*)t15, 0x0);
                u64 t16 = (u64)((u64)(u64)((u8*)v18 + 0x18) + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x28u);
                Floats3f r2 = Fn_FramePoint2C14F0_WorldPoint(t16);
                u64 v24 = At<u64>((void*)v18, 0x578);
                u64 t17 = (u64)(v24 + l5);
                u64 v25 = (u64)(s32)At<u32>((void*)t17, 0x4);
                u64 t18 = (u64)((u64)(u64)((u8*)v18 + 0x18) + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x28u);
                Floats3f r3 = Fn_FramePoint2C14F0_WorldPoint(t18);
                f32 v26 = At<f32>((void*)m24, 0x0);
                f32 v27 = At<f32>((void*)m24, 0x4);
                f32 t19 = v27 - r2.f1;
                f32 v28 = At<f32>((void*)m24, 0x8);
                f32 t20 = v26 - r2.f0;
                f32 t21 = v28 - r2.f2;
                [[gnu::nodebug]] f32 t22 = t19 * t19;
                f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                if (t24 <= t0) {
                    goto tail10;
                } else {
                    f32 t25 = __builtin_fabsf(t0 - t24);
                    if (!(t25 < v21)) {
                        goto tail11;
                    } else {
                        goto tail10;
                    }
                    tail11:;
                    {
                        u64 v29 = (u64)(s32)At<u32>((void*)v18, 0x518);
                        if ((s64)(u64)(u64)((u8*)l6 + 0x1) < (s64)v29) {
                            u64 nl4 = 0x0;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m38 = 0xFFFFFFFF;
                            break;
                        }
                    }
                }
                tail10:;
                {
                    f32 v30 = At<f32>((void*)m23, 0x0);
                    f32 t26 = __builtin_fabsf(v30 - r3.f0);
                    if (t26 < v20) {
                        f32 v31 = At<f32>((void*)m23, 0x4);
                        f32 t27 = __builtin_fabsf(v31 - r3.f1);
                        if (!(t27 < v20)) {
                            goto tail14;
                        } else {
                            f32 v32 = At<f32>((void*)m23, 0x8);
                            f32 t28 = __builtin_fabsf(v32 - r3.f2);
                            if (!(t28 < v20)) {
                                goto tail14;
                            } else {
                                u64 v33 = At<u64>((void*)v18, 0x578);
                                u64 t29 = (u64)((u8*)v33) + l5;
                                u32 v34 = At<u32>((void*)t29, 0x0);
                                u64 r4 = Fn_710051AE8C(v18, (u64)v34);
                                if ((((u32)r4 >> 0) & 1) == 0) {
                                    u64 v35 = At<u64>((void*)v18, 0x578);
                                    u64 t30 = (u64)(v35 + l5);
                                    u32 v36 = At<u32>((void*)t30, 0x4);
                                    u64 r5 = Fn_710051AE8C(v18, (u64)v36);
                                    u32 t31 = (u32)(((u32)((u32)r5 & 0x1u) == 0) ? 0x4u + 1 : 0x4u);
                                    m38 = t31;
                                    break;
                                } else {
                                    m38 = 0x2;
                                    break;
                                }
                            }
                        }
                    } else {
                        goto tail14;
                    }
                    tail14:;
                    {
                        u64 v37 = (u64)(s32)At<u32>((void*)v18, 0x518);
                        if ((s64)(u64)(u64)((u8*)l6 + 0x1) < (s64)v37) {
                            u64 nl4 = 0x0;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m38 = 0xFFFFFFFF;
                            break;
                        }
                    }
                }
            }
            m48 = m38;
            goto tail17;
        }
        tail9:;
        {
            m48 = 0xFFFFFFFF;
        }
        tail17:;
        m58 = m48;
    }
    tail8:;
    return m58;
}
