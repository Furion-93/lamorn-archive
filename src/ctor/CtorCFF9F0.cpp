// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");

struct ObjCFF9F0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u32 Fn_7100CFF9F0(ObjCFF9F0* self, u64 a1) __asm__("Fn_7100CFF9F0");

// 0x7100CFF9F0
u32 Fn_7100CFF9F0(ObjCFF9F0* self, u64 a1) {
    u32 v0 = self->mUnk18;
    u64 m31;
    u64 m30;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;  // cold
        m30 = a1;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        u64 m22;
        if (v1 == 0) {
            m23 = 0x0;  // cold
            m22 = a1;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            u64 m14;
            if (v2 != v0) {
                m15 = 0x0;  // cold
                m14 = a1;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                u64 m6;
                if (t3 != 0x2u) {
                    m7 = 0x0;  // cold
                    m6 = a1;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m0;
                    if ((u32)r0 != 0xD5DCB013u) {
                        m0 = 0x0;  // cold
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                    m6 = y0;
                }
                m15 = m7;
                m14 = m6;
            }
            m23 = m15;
            m22 = m14;
        }
        m31 = m23;
        m30 = m22;
    }
    u32 v6 = At<u32>((void*)m31, 0x204);
    u32 m118;
    if ((u32)(v6 + 0x1u) != 0) {
        u32 t4 = (u32)(v6 & 0x1FFFFu);
        u64 t5 = (u64)((u64)a1 + ((u64)(u32)t4 << 4));
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;
        u64 v7 = At<u64>((void*)t6, 0x0);
        u32 m59;
        if (v7 == 0) {
            m59 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m52;
            if (v8 != v6) {
                m52 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t7 = (u32)(v9 & 0x6u);
                u32 m45;
                if (t7 != 0x2u) {
                    m45 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x20);
                    u32 m38;
                    if (v10 == 0) {
                        m38 = 0x0;
                    } else {
                        Floats3f r1 = Fn_71001B9490(a1, v10);
                        u64 v11 = self->mUnk08;
                        [[gnu::nodebug]] f32 t8 = r1.f1 * r1.f1;
                        f32 t9 = __builtin_elementwise_fma(r1.f0, r1.f0, t8);
                        f32 v12 = At<f32>((void*)v11, 0x58);
                        f32 t10 = __builtin_elementwise_fma(r1.f2, r1.f2, t9);
                        f32 t11 = v12 * v12;
                        u32 m33;
                        if (t10 < t11) {
                            m33 = 0x1;  // cold
                        } else {
                            m33 = 0x0;
                        }
                        m38 = m33;
                    }
                    m45 = m38;
                }
                m52 = m45;
            }
            m59 = m52;
        }
        m118 = m59;
    } else {
        u64 v13 = (u64)(s32)At<u32>((void*)m31, 0x108);
        u32 m111;
        if ((u32)v13 != 0) {
            u64 v14 = At<u64>((void*)m31, 0x1C8);  // cold
            u64 t12 = (u64)(v14 + (v13 << 5));  // cold
            u32 m68;  // cold
            u64 l0 = (u64)v6;  // cold
            u64 l1 = m30;  // cold
            u64 l2 = t12;  // cold
            for (;;) {  // cold
                u64 v15 = At<u64>((void*)m31, 0x1C8);  // cold
                if (l2 == v15) {  // cold
                    u32 v16 = At<u32>((void*)m31, 0xC0);  // cold
                    u64 t13 = (u64)((u64)v16 & 0x1FFFFull);  // cold
                    u64 t14 = (u64)((Stride<16>*)(u64)a1 + t13);  // cold
                    u64 t15 = (u64)((u8*)t14) + 0x570160ull;  // cold
                    u64 v17 = At<u64>((void*)t15, 0x0);  // cold
                    u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                    u64 v19 = At<u64>((void*)v18, 0x10);  // cold
                    ((void (*)(u64))v19)(v17);  // cold
                    u32 v20 = At<u32>((void*)v17, 0x120);  // cold
                    if ((u32)(v20 + 0x1u) == 0) {  // cold
                        m68 = 0x0;  // cold
                        break;
                    } else {
                        u32 t16 = (u32)(v20 & 0x1FFFFu);  // cold
                        u64 t17 = (u64)((u64)a1 + ((u64)(u32)t16 << 4));  // cold
                        u64 t18 = (u64)((u8*)t17) + 0x570160ull;  // cold
                        u64 v21 = At<u64>((void*)t18, 0x0);  // cold
                        if (v21 == 0) {  // cold
                            m68 = 0x0;  // cold
                            break;
                        } else {
                            u32 v22 = At<u32>((void*)v21, 0x18);  // cold
                            if (v22 != v20) {  // cold
                                m68 = 0x0;  // cold
                                break;
                            } else {
                                u32 v23 = (u32)At<u8>((void*)v21, 0x1C);  // cold
                                u32 t19 = (u32)(v23 & 0x6u);  // cold
                                if (t19 != 0x2u) {  // cold
                                    m68 = 0x0;  // cold
                                    break;
                                } else {
                                    u64 v24 = At<u64>((void*)v21, 0x20);  // cold
                                    if (v24 == 0) {  // cold
                                        m68 = 0x0;  // cold
                                        break;
                                    } else {
                                        Floats3f r3 = Fn_71001B9490(a1, v24);  // cold
                                        u64 v25 = self->mUnk08;  // cold
                                        [[gnu::nodebug]] f32 t20 = r3.f1 * r3.f1;  // cold
                                        f32 t21 = __builtin_elementwise_fma(r3.f0, r3.f0, t20);  // cold
                                        f32 v26 = At<f32>((void*)v25, 0x58);  // cold
                                        f32 t22 = __builtin_elementwise_fma(r3.f2, r3.f2, t21);  // cold
                                        f32 t23 = v26 * v26;  // cold
                                        if (t22 < t23) {  // cold
                                            m68 = 0x1;  // cold
                                            break;
                                        } else {
                                            m68 = 0x0;  // cold
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 v27 = At<u64>((void*)l2, -0x20);  // cold
                    u64 v28 = At<u64>((void*)l2, -0x18);  // cold
                    u64 v29 = At<u64>((void*)l2, -0x10);  // cold
                    u64 t24 = (u64)(v27 + (u64)((s64)v29 >> 1));  // cold
                    u64 m62;  // cold
                    if ((((u32)v29 >> 0) & 1) == 0) {  // cold
                        m62 = v28;  // cold
                    } else {
                        u64 v30 = At<u64>((void*)t24, 0x0);  // cold
                        u64 t25 = (u64)((u8*)v30) + v28;  // cold
                        u64 v31 = At<u64>((void*)t25, 0x0);  // cold
                        m62 = v31;  // cold
                    }
                    Pair2 p4 = ((Pair2 (*)(u64, u64))m62)(t24, a1);  // cold
                    u64 r4 = p4.x;  // cold
                    u64 y4 = p4.y;  // cold
                    if ((u32)((u32)r4 + 0x1u) != 0) {  // cold
                        u32 t26 = (u32)((u32)r4 & 0x1FFFFu);  // cold
                        u64 t27 = (u64)((u64)a1 + ((u64)(u32)t26 << 4));  // cold
                        u64 t28 = (u64)((u8*)t27) + 0x570160ull;  // cold
                        u64 v32 = At<u64>((void*)t28, 0x0);  // cold
                        if (v32 == 0) {  // cold
                            m68 = 0x0;  // cold
                            break;
                        } else {
                            u32 v33 = At<u32>((void*)v32, 0x18);  // cold
                            if (v33 != (u32)r4) {  // cold
                                m68 = 0x0;  // cold
                                break;
                            } else {
                                u32 v34 = (u32)At<u8>((void*)v32, 0x1C);  // cold
                                u32 t29 = (u32)(v34 & 0x6u);  // cold
                                if (t29 != 0x2u) {  // cold
                                    m68 = 0x0;  // cold
                                    break;
                                } else {
                                    u64 v35 = At<u64>((void*)v32, 0x20);  // cold
                                    if (v35 == 0) {  // cold
                                        m68 = 0x0;  // cold
                                        break;
                                    } else {
                                        Floats3f r5 = Fn_71001B9490(a1, v35);  // cold
                                        u64 v36 = self->mUnk08;  // cold
                                        [[gnu::nodebug]] f32 t30 = r5.f1 * r5.f1;  // cold
                                        f32 t31 = __builtin_elementwise_fma(r5.f0, r5.f0, t30);  // cold
                                        f32 v37 = At<f32>((void*)v36, 0x58);  // cold
                                        f32 t32 = __builtin_elementwise_fma(r5.f2, r5.f2, t31);  // cold
                                        f32 t33 = v37 * v37;  // cold
                                        if (t32 < t33) {  // cold
                                            m68 = 0x1;  // cold
                                            break;
                                        } else {
                                            m68 = 0x0;  // cold
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 nl0 = r4;  // cold
                        u64 nl1 = y4;  // cold
                        u64 nl2 = (u64)((u64)l2 - 0x20);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    }
                }
            }
            m111 = m68;  // cold
        } else {
            u32 v38 = At<u32>((void*)m31, 0xC0);
            u64 t34 = (u64)((u64)v38 & 0x1FFFFull);
            u64 t35 = (u64)((Stride<16>*)(u64)a1 + t34);
            u64 t36 = (u64)((u8*)t35) + 0x570160ull;
            u64 v39 = At<u64>((void*)t36, 0x0);
            u64 v40 = At<u64>((void*)v39, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x10);
            ((void (*)(u64))v41)(v39);
            u32 v42 = At<u32>((void*)v39, 0x120);
            u32 m105;
            if ((u32)(v42 + 0x1u) == 0) {
                m105 = 0x0;
            } else {
                u32 t37 = (u32)(v42 & 0x1FFFFu);
                u64 t38 = (u64)((u64)a1 + ((u64)(u32)t37 << 4));
                u64 t39 = (u64)((u8*)t38) + 0x570160ull;
                u64 v43 = At<u64>((void*)t39, 0x0);
                u32 m98;
                if (v43 == 0) {
                    m98 = 0x0;
                } else {
                    u32 v44 = At<u32>((void*)v43, 0x18);
                    u32 m91;
                    if (v44 != v42) {
                        m91 = 0x0;
                    } else {
                        u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                        u32 t40 = (u32)(v45 & 0x6u);
                        u32 m84;
                        if (t40 != 0x2u) {
                            m84 = 0x0;
                        } else {
                            u64 v46 = At<u64>((void*)v43, 0x20);
                            u32 m77;
                            if (v46 == 0) {
                                m77 = 0x0;
                            } else {
                                Floats3f r7 = Fn_71001B9490(a1, v46);
                                u64 v47 = self->mUnk08;
                                [[gnu::nodebug]] f32 t41 = r7.f1 * r7.f1;
                                f32 t42 = __builtin_elementwise_fma(r7.f0, r7.f0, t41);
                                f32 v48 = At<f32>((void*)v47, 0x58);
                                f32 t43 = __builtin_elementwise_fma(r7.f2, r7.f2, t42);
                                f32 t44 = v48 * v48;
                                u32 m72;
                                if (t43 < t44) {
                                    m72 = 0x1;  // cold
                                } else {
                                    m72 = 0x0;
                                }
                                m77 = m72;
                            }
                            m84 = m77;
                        }
                        m91 = m84;
                    }
                    m98 = m91;
                }
                m105 = m98;
            }
            m111 = m105;
        }
        m118 = m111;
    }
    return m118;
}
