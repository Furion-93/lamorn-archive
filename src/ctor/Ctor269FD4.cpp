// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_7101827000[] __asm__("g_7101827000");
extern u8 G_71019C3000[] __asm__("g_71019C3000");
extern u32 G_71019C343C __asm__("g_71019C343C");
u64 Fn_FindEntityRecord2571E4(void*, u64) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj269FD4 {
    u8 mPad0[0xD4];
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0x15];
    u8 mUnkED;  // 0xED
    u8 mUnkEE;  // 0xEE
    u8 mUnkEF;  // 0xEF
    u8 mUnkF0;  // 0xF0
};

u32 Init269FD4(Obj269FD4* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x7100269FD4
u32 Init269FD4(Obj269FD4* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 v0 = At<u32>(a3, 0x0);
    if ((s32)v0 < (s32)0x1u) {
        return 0x0;
    } else {
        f32 v1 = G_71013BEEAC;
        f32 v2 = G_71013BE978;
        f32 v3 = G_71013BE8B0;
        f32 v4 = G_71013BEE0C;
        f32 v5 = G_71013BEF24;
        u32 m56;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x7FFFFFFE;
        u64 l3 = (u64)(u64)G_7101827000;
        u64 l4 = (u64)(u64)G_7101827000;
        u64 l5 = (u64)(u64)G_71019C3000;
        u64 l6 = (u64)(u64)G_71019C3000;
        u64 l7 = 0x0;
        u64 l8 = 0x0;
        u64 l9 = 0x0;
        for (;;) {
            u64 v6 = At<u64>(a3, 0x40);
            u64 t0 = (u64)(v6 + l7);
            u32 v7 = At<u32>((void*)t0, 0x0);
            u32 v8 = At<u32>((void*)t0, 0x4);
            u64 t1 = (u64)(s32)v7;
            u32 t2 = (u32)(v8 - (u32)t1);
            u64 m44;
            u64 m45;
            u64 m46;
            u64 m47;
            u64 m48;
            u64 m49;
            u64 m52;
            void* m50;
            if (((u32)((u32)t1 + 0x1u) != 0) ? t2 > (u32)l2 : 1) {
                m44 = l1;
                m45 = l2;
                m46 = l3;
                m47 = l4;
                m48 = l5;
                m49 = l6;
                m52 = l9;
                m50 = self;
                goto tail0;
            } else {
                u64 v9 = At<u64>(a3, 0x968);
                u64 t3 = (u64)(v9 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x90u);
                f32 v10 = self->mUnkD4;
                u32 v11 = At<u32>(a2, 0x18);
                u64 t4 = (u64)(v9 + (u64)(s64)(s32)(u32)t1 * (u64)(s64)(s32)0x90u);
                f32 t5 = __builtin_fabsf(v10);
                u32 v12 = At<u32>((void*)t3, 0x34);
                u64 t6 = (u64)(t4 + 0x48ull);
                u64 t7 = (u64)((v12 != v11) ? t3 : t6);
                u64 m4;
                u64 m5;
                u64 m7;
                u64 m6;
                u64 m2;
                u64 m3;
                if (!(t5 < v1)) {
                    u64 r0 = Fn_FindEntityRecord2571E4(a2, a1);
                    if (r0 == 0) {
                        m4 = (u64)(u64)G_7101827000;
                        m5 = (u64)(u64)G_7101827000;
                        m7 = (u64)(u64)G_71019C3000;
                        m6 = (u64)(u64)G_71019C3000;
                        m2 = r0;
                        m3 = 0x7FFFFFFE;
                        goto tail1;
                    } else {
                        Floats3f r1 = Fn_SafeNormalized((u8*)r0 + 0x78);
                        At<f32>(loc14, 0x0) = r1.f0;
                        At<f32>(loc14, 0x4) = r1.f1;
                        f32 t8 = __builtin_fabsf(r1.f0);
                        At<f32>(loc14, 0x8) = r1.f2;
                        if (!(t8 < v4)) {
                            goto tail3;
                        } else {
                            f32 t9 = __builtin_fabsf(r1.f1);
                            if (!(t9 < v4)) {
                                goto tail3;
                            } else {
                                f32 t10 = __builtin_fabsf(r1.f2);
                                if (t10 < v4) {
                                    goto tail5;
                                } else {
                                    goto tail3;
                                }
                                tail5:;
                                {
                                    m4 = (u64)(u64)G_7101827000;
                                    m5 = (u64)(u64)G_7101827000;
                                    m7 = (u64)(u64)G_71019C3000;
                                    m6 = (u64)(u64)G_71019C3000;
                                    m2 = 0x0;
                                    m3 = 0x7FFFFFFE;
                                    goto tail1;
                                }
                            }
                        }
                        tail3:;
                        {
                            f32 v13 = At<f32>((void*)t7, 0x8);
                            f32 v14 = At<f32>((void*)t7, 0xC);
                            f32 v15 = At<f32>((void*)t7, 0x10);
                            f32 t11 = -(v14);
                            f32 t12 = -(v13);
                            f32 t13 = -(v15);
                            At<f32>(loc8, 0x0) = t12;
                            At<f32>(loc8, 0x4) = t11;
                            f32 v16 = self->mUnkD4;
                            At<f32>(loc8, 0x8) = t13;
                            f32 t14 = v16 * v5;
                            At<f32>(loc2C, 0x0) = t14;
                            u64 r2 = Fn_WithinAngle((loc14 + 0x0), (loc8 + 0x0), (loc2C + 0x0));
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                m56 = 0x0;
                                break;
                            } else {
                                m4 = (u64)(u64)G_7101827000;
                                m5 = (u64)(u64)G_7101827000;
                                m7 = (u64)(u64)G_71019C3000;
                                m6 = (u64)(u64)G_71019C3000;
                                m2 = r2;
                                m3 = 0x7FFFFFFE;
                                goto tail1;
                            }
                        }
                    }
                } else {
                    m4 = l3;
                    m5 = l4;
                    m7 = l6;
                    m6 = l5;
                    m2 = l1;
                    m3 = l2;
                    goto tail1;
                }
                tail1:;
                {
                    u32 v17 = (u32)self->mUnkF0;
                    u32 m8;
                    if (v17 == 0) {
                        u32 v18 = At<u32>((void*)m4, 0x610);
                        u32 v19 = At<u32>((void*)t7, 0x2C);
                        if ((u32)(v19 & v18) == 0) {
                            m8 = v19;
                            goto tail9;
                        } else {
                            m56 = 0x0;
                            break;
                        }
                    } else {
                        u32 v20 = At<u32>((void*)t7, 0x2C);
                        m8 = v20;
                        goto tail9;
                    }
                    tail9:;
                    {
                        u32 v21 = At<u32>((void*)m5, 0x618);
                        if ((u32)(m8 & v21) != 0) {
                            m56 = 0x0;
                            break;
                        } else {
                            u32 v22 = (u32)self->mUnkEF;
                            u64 m40;
                            if (v22 == 0) {
                                goto tail11;
                            }
                            {
                                u32 v23 = At<u32>((void*)t7, 0x1C);
                                u32 v24 = At<u32>((void*)m7, 0x450);
                                if (v23 == v24) {
                                    goto tail12;
                                } else {
                                    u32 v25 = G_71019C343C;
                                    if (v23 == v25) {
                                        goto tail11;
                                    } else {
                                        u32 v26 = At<u32>((void*)m6, 0x464);
                                        if (v23 != v26) {
                                            f32 v27 = At<f32>((void*)t7, 0xC);
                                            if (v27 < v3) {
                                                goto tail12;
                                            } else {
                                                goto tail11;
                                            }
                                        } else {
                                            goto tail11;
                                        }
                                    }
                                }
                                tail12:;
                                {
                                }
                                m40 = 0x1;
                                goto tail16;
                            }
                            tail11:;
                            {
                                u32 v28 = (u32)self->mUnkED;
                                u64 m36;
                                if (v28 == 0) {
                                    goto tail17;
                                }
                                {
                                    u32 v29 = At<u32>((void*)t7, 0x1C);
                                    u32 v30 = G_71019C343C;
                                    if (v29 != v30) {
                                        u32 v31 = At<u32>((void*)m6, 0x464);
                                        if (v29 == v31) {
                                            goto tail17;
                                        } else {
                                            u32 v32 = At<u32>((void*)m7, 0x450);
                                            if (v29 != v32) {
                                                f32 v33 = At<f32>((void*)t7, 0xC);
                                                if (!(v33 > v2)) {
                                                    goto tail17;
                                                } else {
                                                    goto tail18;
                                                }
                                            } else {
                                                goto tail17;
                                            }
                                        }
                                    } else {
                                        goto tail18;
                                    }
                                    tail18:;
                                    {
                                    }
                                    m36 = 0x1;
                                    goto tail22;
                                }
                                tail17:;
                                {
                                    u32 v34 = (u32)self->mUnkEE;
                                    u64 m32;
                                    if (v34 == 0) {
                                        m32 = l9;
                                    } else {
                                        u32 v35 = At<u32>((void*)t7, 0x1C);
                                        u32 v36 = At<u32>((void*)m6, 0x464);
                                        u32 m29;
                                        if (v35 == v36) {
                                            m29 = 0x1;
                                        } else {
                                            u32 v37 = G_71019C343C;
                                            u32 m26;
                                            if (!(v35 != v37)) {
                                                goto tail23;
                                            }
                                            {
                                                u32 v38 = At<u32>((void*)m7, 0x450);
                                                if (v35 == v38) {
                                                    goto tail23;
                                                }
                                                f32 v39 = At<f32>((void*)t7, 0xC);
                                                if (!(v39 <= v2)) {
                                                    goto tail23;
                                                }
                                                u32 t15 = (u32)((v39 >= v3) ? 1 : 0);
                                                m26 = t15;
                                                goto tail24;
                                            }
                                            tail23:;
                                            {
                                                m26 = 0x0;
                                            }
                                            tail24:;
                                            m29 = m26;
                                        }
                                        u32 t16 = (u32)(m29 | (u32)l9);
                                        m32 = (u64)t16;
                                    }
                                    m36 = m32;
                                }
                                tail22:;
                                m40 = m36;
                            }
                            tail16:;
                            m44 = m2;
                            m45 = m3;
                            m46 = m4;
                            m47 = m5;
                            m48 = m6;
                            m49 = m7;
                            m52 = m40;
                            m50 = self;
                            goto tail0;
                        }
                    }
                }
            }
            tail0:;
            {
                u64 v40 = (u64)(s32)At<u32>(a3, 0x0);
                if ((s64)(u64)(u64)((u8*)l8 + 0x1) < (s64)v40) {
                    u64 nl1 = m44;
                    u64 nl2 = m45;
                    u64 nl3 = m46;
                    u64 nl4 = m47;
                    u64 nl5 = m48;
                    u64 nl6 = m49;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x8;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                    u64 nl9 = m52;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    if ((((u32)m52 >> 0) & 1) == 0) {
                        m56 = 0x0;
                        break;
                    } else {
                        u32 v41 = At<u32>((void*)m50, 0xF8);
                        u32 v42 = At<u32>((void*)m50, 0xB8);
                        u32 v43 = (u32)At<u8>((void*)m50, 0xEB);
                        u32 t17 = (u32)((((s32)v41 >= (s32)v42) ? v43 != 0x0u : 1) ? 1 : 0);
                        m56 = t17;
                        break;
                    }
                }
            }
        }
        return m56;
    }
}
