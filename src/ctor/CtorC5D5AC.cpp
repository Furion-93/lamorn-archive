// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D40CC[] __asm__("g_71013D40CC");
u32 Fn_71001CBE88(u64, u64) __asm__("Fn_71001CBE88");
u32 Fn_710048FC44(u64, u64) __asm__("Fn_710048FC44");
u64 Fn_ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC5D5AC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC5D5AC(ObjC5D5AC* self, u64 a1, u64 a2, u64 a3);

// 0x7100C5D5AC
u64 GetC5D5AC(ObjC5D5AC* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 r0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m168;
    if (r0 == 0) {
        m168 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0xD0);
        u64 v3 = (u64)(s32)At<u32>((void*)r0, 0xC8);
        u64 m3;
        u64 m9;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xBDE4AB05u) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);  // warm 1
                    if (l1 != 0x4ull) {  // warm 1
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {  // warm 1
                        break;
                    }
                }
            }
            m9 = (u64)(u64)G_71013CE3C0;
            goto tail1;
        }
        tail0:;
        {
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if (m3 != t2) {
                u64 v5 = At<u64>((void*)r0, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            } else {
                m6 = (u64)(u64)G_71013CE3C0;
            }
            m9 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m9, 0x0);
        u64 m38;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail2;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v6, 0xBDE4AB05u);
            if (!ent0) {
                goto tail2;
            } else {
                u64 v7 = (u64)ent0;
                u32 v12 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t9 = (u32)(v12 & 0xF8u);
                if (!(t9 == 0xD8u)) {
                    goto tail2;
                }
                m38 = v7;
                goto tail3;
            }
        }
        tail2:;
        {
            m38 = 0x0;
        }
        tail3:;
        u64 v13 = At<u64>((void*)r0, 0xF0);
        u64 v14 = (u64)(s32)At<u32>((void*)r0, 0xE8);
        u64 m44;
        u64 m50;
        if ((u32)v14 == 0) {
            m44 = v13;
            goto tail4;
        }
        {
            u64 t10 = (u64)(v14 << 2);
            u64 l2 = v13;
            u64 l3 = t10;
            for (;;) {
                u32 v15 = At<u32>((void*)l2, 0x0);
                if (v15 == 0x91E6BDC4u) {
                    m44 = l2;
                    goto tail4;
                } else {
                    u64 t11 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t11;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m50 = (u64)(u64)G_71013CE3C0;
            goto tail5;
        }
        tail4:;
        {
            u64 t12 = (u64)&((f32*)(v13))[v14];
            u64 m47;
            if (m44 == t12) {
                m47 = (u64)(u64)G_71013CE3C0;  // cold
            } else {
                u64 v16 = At<u64>((void*)r0, 0xB0);
                u64 t13 = (u64)(m44 - v13);
                u64 t14 = (u64)(v16 + t13);
                m47 = t14;
            }
            m50 = m47;
        }
        tail5:;
        u32 v17 = At<u32>((void*)m50, 0x0);
        u32 m154;
        if ((u32)(v17 + 0x1u) == 0) {
            goto tail6;  // warm 1
        }
        {
            u64 t15 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t16 = (u64)((Stride<16>*)(u64)a1 + t15);
            u64 t17 = (u64)((u8*)t16) + 0x570160ull;
            u64 v18 = At<u64>((void*)t17, 0x0);
            u32 m101;
            if (v18 == 0) {
                goto tail6;  // warm 2
            }
            {
                u32 v19 = At<u32>((void*)v18, 0x18);
                if (v19 != v17) {
                    goto tail6;  // warm 3
                }
                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                u32 t18 = (u32)(v20 & 0x6u);
                if (t18 != 0x2u) {
                    goto tail6;  // warm 4
                }
                u64 v21 = At<u64>((void*)v18, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x10);
                u32 r2 = ((u32 (*)(u64))v22)(v18);
                if ((u32)r2 != 0x91E6BDC4u) {
                    goto tail6;  // warm 5
                }
                u64 v23 = At<u64>((void*)v18, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x10);
                u32 r3 = ((u32 (*)(u64))v24)(v18);
                if ((u32)r3 != 0x91E6BDC4u) {
                    goto tail6;  // warm 6
                }
                if (m38 != 0) {
                    goto tail7;  // warm 7
                }
                u64 v25 = At<u64>((void*)v18, 0x88);
                u64 v26 = At<u64>((void*)v25, 0x0);
                u64 v27 = At<u64>((void*)v26, 0x78);
                f32 r4 = ((f32 (*)(u64, u64))v27)(v25, a1);
                u64 v28 = At<u64>((void*)v18, 0x88);
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x48);
                f32 r5 = ((f32 (*)(u64, u64))v30)(v28, a1);
                u64 v31 = self->mUnk08;
                u32 v32 = (u32)At<u8>((void*)v31, 0x14);
                f32 m58;
                if (v32 != 0) {
                    f32 t19 = r4 / r5;  // warm 8
                    f32 t20 = (r5 > 0.0f) ? t19 : 1.0f;  // warm 8
                    m58 = t20;  // warm 8
                } else {
                    m58 = r4;
                }
                u32 v33 = At<u32>((void*)v31, 0xC);
                u32 m70;
                if (v33 != 0x2u) {
                    u32 m65;  // warm 9
                    if (v33 > 0x5u) {  // warm 9
                        m65 = 0x0;  // warm 9
                    } else {
                        u32 m61;  // warm 10
                        switch (v33) {  // warm 10
                            case 2:
                            {
                                m61 = 0x0;  // warm 11
                            }
                            break;
                            case 5:
                            {
                                f32 v34 = At<f32>((void*)v31, 0x10);  // warm 12
                                u32 t21 = (u32)((m58 <= v34) ? 1 : 0);  // warm 12
                                m61 = t21;  // warm 12
                            }
                            break;
                            case 4:
                            {
                                f32 v35 = At<f32>((void*)v31, 0x10);  // warm 13
                                u32 t22 = (u32)((m58 >= v35) ? 1 : 0);  // warm 13
                                m61 = t22;  // warm 13
                            }
                            break;
                            case 3:
                            {
                                f32 v36 = At<f32>((void*)v31, 0x10);  // warm 14
                                u32 t23 = (u32)((m58 < v36) ? 1 : 0);  // warm 14
                                m61 = t23;  // warm 14
                            }
                            break;
                            case 0:
                            {
                                f32 v37 = At<f32>((void*)v31, 0x10);  // warm 15
                                f32 t24 = __builtin_fabsf(m58 - v37);  // warm 15
                                f32 v38 = G_71013BEEAC;  // warm 15
                                u32 t25 = (u32)((t24 < v38) ? 1 : 0);  // warm 15
                                m61 = t25;  // warm 15
                            }
                            break;
                            case 1:
                            {
                                f32 v39 = At<f32>((void*)v31, 0x10);  // warm 16
                                f32 t26 = __builtin_fabsf(m58 - v39);  // warm 16
                                f32 v40 = G_71013BEEAC;  // warm 16
                                u32 t27 = (u32)((!(t26 < v40)) ? 1 : 0);  // warm 16
                                m61 = t27;  // warm 16
                            }
                            break;
                        }
                        m65 = m61;  // warm 17
                    }
                    m70 = m65;  // warm 18
                } else {
                    f32 v41 = At<f32>((void*)v31, 0x10);
                    u32 t28 = (u32)((m58 > v41) ? 1 : 0);
                    m70 = t28;
                }
                m101 = m70;
                goto tail12;
            }
            tail7:;
            {
                u32 r6 = Fn_710048FC44(m38, a1);
                f32 t29 = (f32)(s32)(u32)r6;
                u32 r7 = Fn_71001CBE88(m38, a1);
                f32 t30 = (f32)(s32)(u32)r7;
                u64 v42 = self->mUnk08;
                u32 v43 = (u32)At<u8>((void*)v42, 0x14);
                f32 m81;
                if (v43 != 0) {
                    f32 t31 = t29 / t30;  // warm 19
                    f32 t32 = (t30 > 0.0f) ? t31 : 1.0f;  // warm 19
                    m81 = t32;  // warm 19
                } else {
                    m81 = t29;
                }
                u32 v44 = At<u32>((void*)v42, 0xC);
                u32 m93;
                if (v44 != 0x2u) {
                    u32 m88;  // warm 20
                    if (v44 > 0x5u) {  // warm 20
                        m88 = 0x0;  // warm 20
                    } else {
                        u32 m84;  // warm 21
                        switch (v44) {  // warm 21
                            case 2:
                            {
                                m84 = 0x0;  // warm 22
                            }
                            break;
                            case 5:
                            {
                                f32 v45 = At<f32>((void*)v42, 0x10);  // warm 23
                                u32 t33 = (u32)((m81 <= v45) ? 1 : 0);  // warm 23
                                m84 = t33;  // warm 23
                            }
                            break;
                            case 4:
                            {
                                f32 v46 = At<f32>((void*)v42, 0x10);  // warm 24
                                u32 t34 = (u32)((m81 >= v46) ? 1 : 0);  // warm 24
                                m84 = t34;  // warm 24
                            }
                            break;
                            case 3:
                            {
                                f32 v47 = At<f32>((void*)v42, 0x10);  // warm 25
                                u32 t35 = (u32)((m81 < v47) ? 1 : 0);  // warm 25
                                m84 = t35;  // warm 25
                            }
                            break;
                            case 0:
                            {
                                f32 v48 = At<f32>((void*)v42, 0x10);  // warm 26
                                f32 t36 = __builtin_fabsf(m81 - v48);  // warm 26
                                f32 v49 = G_71013BEEAC;  // warm 26
                                u32 t37 = (u32)((t36 < v49) ? 1 : 0);  // warm 26
                                m84 = t37;  // warm 26
                            }
                            break;
                            case 1:
                            {
                                f32 v50 = At<f32>((void*)v42, 0x10);  // warm 27
                                f32 t38 = __builtin_fabsf(m81 - v50);  // warm 27
                                f32 v51 = G_71013BEEAC;  // warm 27
                                u32 t39 = (u32)((!(t38 < v51)) ? 1 : 0);  // warm 27
                                m84 = t39;  // warm 27
                            }
                            break;
                        }
                        m88 = m84;  // warm 28
                    }
                    m93 = m88;  // warm 29
                } else {
                    f32 v52 = At<f32>((void*)v42, 0x10);
                    u32 t40 = (u32)((m81 > v52) ? 1 : 0);
                    m93 = t40;
                }
                m101 = m93;
            }
            tail12:;
            m154 = m101;
            goto tail13;
        }
        tail6:;
        {
            u32 m141;
            if (m38 == 0) {
                m141 = 0x0;
            } else {
                u32 r8 = Fn_710048FC44(m38, a1);
                f32 t41 = (f32)(s32)(u32)r8;
                u32 r9 = Fn_71001CBE88(m38, a1);
                f32 t42 = (f32)(s32)(u32)r9;
                u64 v53 = self->mUnk08;
                u32 v54 = (u32)At<u8>((void*)v53, 0x14);
                f32 m121;
                if (v54 != 0) {
                    f32 t43 = t41 / t42;  // warm 30
                    f32 t44 = (t42 > 0.0f) ? t43 : 1.0f;  // warm 30
                    m121 = t44;  // warm 30
                } else {
                    m121 = t41;
                }
                u32 v55 = At<u32>((void*)v53, 0xC);
                u32 m133;
                if (v55 != 0x2u) {
                    u32 m128;  // warm 31
                    if (v55 > 0x5u) {  // warm 31
                        m128 = 0x0;  // warm 31
                    } else {
                        u32 m124;  // warm 32
                        switch (v55) {  // warm 32
                            case 2:
                            {
                                m124 = 0x0;  // warm 33
                            }
                            break;
                            case 5:
                            {
                                f32 v56 = At<f32>((void*)v53, 0x10);  // warm 34
                                u32 t45 = (u32)((m121 <= v56) ? 1 : 0);  // warm 34
                                m124 = t45;  // warm 34
                            }
                            break;
                            case 4:
                            {
                                f32 v57 = At<f32>((void*)v53, 0x10);  // warm 35
                                u32 t46 = (u32)((m121 >= v57) ? 1 : 0);  // warm 35
                                m124 = t46;  // warm 35
                            }
                            break;
                            case 3:
                            {
                                f32 v58 = At<f32>((void*)v53, 0x10);  // warm 36
                                u32 t47 = (u32)((m121 < v58) ? 1 : 0);  // warm 36
                                m124 = t47;  // warm 36
                            }
                            break;
                            case 0:
                            {
                                f32 v59 = At<f32>((void*)v53, 0x10);  // warm 37
                                f32 t48 = __builtin_fabsf(m121 - v59);  // warm 37
                                f32 v60 = G_71013BEEAC;  // warm 37
                                u32 t49 = (u32)((t48 < v60) ? 1 : 0);  // warm 37
                                m124 = t49;  // warm 37
                            }
                            break;
                            case 1:
                            {
                                f32 v61 = At<f32>((void*)v53, 0x10);  // warm 38
                                f32 t50 = __builtin_fabsf(m121 - v61);  // warm 38
                                f32 v62 = G_71013BEEAC;  // warm 38
                                u32 t51 = (u32)((!(t50 < v62)) ? 1 : 0);  // warm 38
                                m124 = t51;  // warm 38
                            }
                            break;
                        }
                        m128 = m124;  // warm 39
                    }
                    m133 = m128;  // warm 40
                } else {
                    f32 v63 = At<f32>((void*)v53, 0x10);
                    u32 t52 = (u32)((m121 > v63) ? 1 : 0);
                    m133 = t52;
                }
                m141 = m133;
            }
            m154 = m141;
        }
        tail13:;
        m168 = (u64)m154;
    }
    return m168;
}
