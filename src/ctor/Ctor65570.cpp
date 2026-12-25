// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100065950(u64, void*, u64, u64) __asm__("Fn_7100065950");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj65570 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100065570(Obj65570* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100065570");

// 0x7100065570
u32 Fn_7100065570(Obj65570* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x8];
    alignas(16) u8 loc40[0x130];
    u64 v0 = self->mUnk10;
    At<u64>(loc40, 0x88) = 0x0;
    At<u64>(loc40, 0x98) = 0x0;
    At<u8>(loc40, 0x28) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x58);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u32>(loc40, 0x80) = (u32)a2;
    At<u32>(loc40, 0x90) = (u32)a3;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<void*>(loc40, 0x70) = self;
    At<u64>(loc40, 0x78) = a1;
    At<u32>(loc40, 0x30) = 0xFFFFFFFF;
    At<u64>(loc40, 0x60) = a1;
    At<void*>(loc40, 0x68) = (u8*)v0 + 0x40;
    At<u64>(loc38, 0x0) = v1;
    At<u64>(loc40, 0x38) = 0x0;
    At<u64>(loc40, 0x40) = 0x0;
    At<u64>(loc40, 0x48) = 0x0;
    At<u64>(loc40, 0x50) = 0x0;
    At<u64>(loc40, 0x0) = t0;
    At<void*>(loc40, 0x8) = (loc40 + 0x60);
    u64 m46;
    u32 m45;
    if ((u32)v2 == 0) {
        m46 = v1;
        m45 = 0xFFFFFFFF;
    } else {
        At<void*>(loc8, 0x20) = (loc40 + 0x68);
        At<u64>(loc8, 0x28) = t0;
        At<void*>(loc8, 0x10) = (loc40 + 0x34);
        At<void*>(loc8, 0x18) = (loc40 + 0x10);
        At<void*>(loc8, 0x0) = (loc40 + 0x48);
        At<void*>(loc8, 0x8) = (loc40 + 0x90);
        u64 m43;
        u32 m42;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x0;
        u64 l10 = 0x0;
        u64 l11 = 0x0;
        u64 l12 = 0xFFFFFFFF;
        u64 l13 = v1;
        u64 l14 = a3;
        u64 l15 = a4;
        u64 l16 = a5;
        u64 l17 = a6;
        u64 l18 = a7;
        for (;;) {
            u64 m18;
            if (l9 >= l11) {
                m18 = l12;
                goto tail0;
            } else {
                u32 v3 = At<u32>(loc40, 0x30);
                u64 t1 = (u64)((u64)v3 & 0x1FFFFull);
                u64 v4 = At<u64>(loc40, 0x38);
                f32 l19 = l0;
                f32 l20 = l1;
                f32 l21 = l2;
                f32 l22 = l3;
                f32 l23 = l4;
                f32 l24 = l5;
                f32 l25 = l6;
                f32 l26 = l7;
                u64 l27 = l8;
                u64 l28 = l9;
                u64 l29 = l10;
                u64 l30 = l14;
                u64 l31 = l15;
                u64 l32 = l16;
                u64 l33 = l17;
                u64 l34 = l18;
                for (;;) {
                    u32 m14;
                    u64 m12;
                    u64 m13;
                    if ((u32)(v3 + 0x1u) == 0) {
                        goto tail1;
                    }
                    {
                        u64 v5 = At<u64>(loc40, 0x60);
                        u64 t2 = (u64)&((Stride<16>*)(v5))[t1];
                        u64 t3 = (u64)((u8*)t2) + 0x570128ull;
                        u64 v6 = At<u64>((void*)t3, 0x0);
                        if (v6 == 0) {
                            goto tail1;
                        }
                        u32 v7 = At<u32>((void*)v6, 0x18);
                        if (v7 != v3) {
                            goto tail1;
                        }
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t4 = (u32)(v8 & 0x6u);
                        u32 m1;
                        if (t4 != 0x2u) {
                            m1 = 0xFFFFFFFF;  // cold
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0x20);
                            u64 m0;
                            if (v9 == 0) {
                                m0 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v10 = At<u64>((void*)v9, 0xB0);
                                u64 t5 = (u64)&((f32*)(v10))[l29];
                                m0 = t5;
                            }
                            u32 v11 = At<u32>((void*)m0, 0x0);
                            m1 = v11;
                        }
                        u32 v12 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t6 = (u32)(v12 & 0x6u);
                        u64 m8;
                        u64 m9;
                        if (t6 != 0x2u) {
                            goto tail3;
                        }
                        {
                            u64 v13 = At<u64>((void*)v6, 0x20);
                            if (v13 == 0) {
                                goto tail3;
                            }
                            u64 v14 = (u64)(s32)At<u32>((void*)v13, 0xC8);
                            u64 m5;
                            u64 m6;
                            u64 l35 = l28;
                            u64 l36 = l28;
                            u64 l37 = l29;
                            for (;;) {
                                u64 t7 = (u64)(((u64)((u64)l37 + 0x1) >= v14) ? 0x0ull : l37 + 1);
                                u64 t8 = (u64)(((u64)((u64)l37 + 0x1) < v14) ? l36 : l35 + 1);
                                u64 t9 = (u64)(((u64)((u64)l37 + 0x1) >= v14) ? l35 + 1 : l35);
                                if ((t7 < v14) ? t9 >= l11 : 1) {
                                    m5 = t8;
                                    m6 = t7;
                                    break;
                                } else {
                                    u64 v15 = At<u64>((void*)v13, 0xD0);
                                    u64 t10 = (u64)&((f32*)(v4))[t9];
                                    u32 v16 = At<u32>((void*)t10, 0x0);
                                    u64 t11 = (u64)&((f32*)(v15))[t7];
                                    u32 v17 = At<u32>((void*)t11, 0x0);
                                    if (v17 != v16) {
                                        u64 nl35 = t9;
                                        u64 nl36 = t8;
                                        u64 nl37 = t7;
                                        l35 = nl35;
                                        l36 = nl36;
                                        l37 = nl37;
                                        continue;
                                    } else {
                                        m5 = t8;
                                        m6 = t7;
                                        break;
                                    }
                                }
                            }
                            m8 = m5;
                            m9 = m6;
                            goto tail4;
                        }
                        tail3:;
                        {
                            m8 = l11;
                            m9 = 0x0;
                        }
                        tail4:;
                        m14 = m1;
                        m12 = m8;
                        m13 = m9;
                        goto tail5;
                    }
                    tail1:;
                    {
                        m14 = 0xFFFFFFFF;
                        m12 = l11;
                        m13 = 0x0;
                    }
                    tail5:;
                    u64 v18 = At<u64>(loc40, 0x98);
                    if (v18 == 0) {
                        m43 = l13;
                        m42 = m14;
                        goto brk0;
                    } else {
                        u64 v19 = At<u64>((void*)v18, 0x0);
                        u64 v20 = At<u64>(loc40, 0x60);
                        u64 v21 = At<u64>((void*)v19, 0x10);
                        u64 r0 = ((u64 (*)(u64, u64, u64))v21)(v18, v20, (u64)m14);
                        if ((((u32)r0 >> 0) & 1) != 0) {
                            m43 = l13;
                            m42 = m14;
                            goto brk0;
                        } else {
                            if (m12 < l11) {
                                f32 nl19 = 0.0f;
                                f32 nl20 = 0.0f;
                                f32 nl21 = 0.0f;
                                f32 nl22 = 0.0f;
                                u64 nl27 = r0;
                                u64 nl28 = m12;
                                u64 nl29 = m13;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                l22 = nl22;
                                l27 = nl27;
                                l28 = nl28;
                                l29 = nl29;
                                continue;
                            } else {
                                m18 = (u64)m14;
                                goto tail0;
                            }
                        }
                    }
                }
            }
            tail0:;
            {
                u64 v22 = At<u64>(loc8, 0x10);
                At<u64>(loc40, 0xB8) = 0x0;
                At<u64>(loc40, 0xC0) = 0x0;
                At<u64>(loc40, 0xA8) = 0x0;
                At<u64>(loc40, 0xB0) = 0x0;
                At<u32>(loc40, 0x58) = (u32)m18;
                At<u32>(loc40, 0x30) = 0xFFFFFFFF;
                Fn_memcpy(v22, (loc40 + 0xA4), 0x24);
                u64 v23 = At<u64>(loc8, 0x20);
                u64 v24 = At<u64>(loc8, 0x28);
                u64 v25 = At<u64>(loc8, 0x18);
                u64 r2 = Fn_7100065950(v23, (loc38 + 0x0), v24, v25);
                u32 v26 = At<u32>(loc40, 0x58);
                u64 m35;
                if ((u32)(v26 + 0x1u) == 0) {
                    m35 = r2;
                    goto tail7;
                } else {
                    u64 v27 = At<u64>(loc40, 0x60);
                    u64 t12 = (u64)((u64)v26 & 0x1FFFFull);
                    u64 t13 = (u64)&((Stride<16>*)(v27))[t12];
                    u64 t14 = (u64)((u8*)t13) + 0x570128ull;
                    u64 v28 = At<u64>((void*)t14, 0x0);
                    if (v28 == 0) {
                        m35 = r2;
                        goto tail7;
                    } else {
                        u32 v29 = At<u32>((void*)v28, 0x18);
                        if ((u64)v29 != (u64)v26) {
                            m35 = r2;
                            goto tail7;
                        } else {
                            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                            u32 t15 = (u32)(v30 & 0x6u);
                            u64 m32;
                            u64 m34;
                            if (t15 != 0x2u) {
                                m35 = r2;
                                goto tail7;
                            } else {
                                u64 v31 = At<u64>((void*)v28, 0x0);
                                u64 v32 = At<u64>((void*)v31, 0x10);
                                u64 r3 = ((u64 (*)(u64))v32)(v28);
                                if ((u32)r3 == 0x749749F1u) {
                                    u64 v33 = At<u64>(loc8, 0x8);
                                    At<u64>(loc40, 0x38) = v33;
                                    At<u64>(loc40, 0x40) = 0x1;
                                    u64 v34 = At<u64>(loc8, 0x0);
                                    u64 v35 = At<u64>(loc40, 0x60);
                                    u32 v36 = At<u32>((void*)v28, 0x18);
                                    At<u32>(loc40, 0x30) = v36;
                                    At<u64>((void*)v34, 0x0) = 0x0;
                                    At<u64>((void*)v34, 0x8) = 0x0;
                                    u32 v37 = At<u32>((void*)v28, 0xC8);
                                    if (v37 == 0) {
                                        goto tail11;
                                    }
                                    {
                                        u64 v38 = At<u64>((void*)v28, 0xD0);
                                        u32 v39 = At<u32>((void*)v38, 0x0);
                                        u32 v40 = At<u32>(loc40, 0x90);
                                        if (!(v39 == v40)) {
                                            if ((u32)(v36 + 0x1u) == 0) {
                                                goto tail11;
                                            }
                                            u64 t16 = (u64)((u64)v36 & 0x1FFFFull);
                                            u64 t17 = (u64)&((Stride<16>*)(v35))[t16];
                                            u64 t18 = (u64)((u8*)t17) + 0x570128ull;
                                            u64 v41 = At<u64>((void*)t18, 0x0);
                                            if (v41 == 0) {
                                                goto tail11;
                                            }
                                            u32 v42 = At<u32>((void*)v41, 0x18);
                                            if (v42 != v36) {
                                                goto tail11;
                                            }
                                            u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                            u32 t19 = (u32)(v43 & 0x6u);
                                            if (t19 != 0x2u) {
                                                goto tail11;
                                            }
                                            u64 v44 = At<u64>((void*)v41, 0x20);
                                            if (!(v44 != 0)) {
                                                goto tail11;
                                            }
                                            u32 v45 = At<u32>((void*)v44, 0xC8);
                                            u32 t20 = (u32)((v45 > 0x1u) ? v45 : 0x0u + 1);
                                            u64 t21 = (u64)(s32)t20;
                                            u64 l38 = 0x1;
                                            for (;;) {
                                                if (t21 == l38) {
                                                    At<u64>(loc40, 0x48) = 0x1;
                                                    At<u64>(loc40, 0x50) = 0x0;
                                                    break;
                                                } else {
                                                    u64 v46 = At<u64>((void*)v44, 0xD0);
                                                    u64 t22 = (u64)&((f32*)(v46))[l38];
                                                    u32 v47 = At<u32>((void*)t22, 0x0);
                                                    if (v47 != v40) {
                                                        l38 = (u64)((u64)l38 + 0x1);
                                                        continue;
                                                    } else {
                                                        At<void*>(loc40, 0x50) = (u8*)l38;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        goto tail13;
                                    }
                                    tail11:;
                                    {
                                        At<u64>(loc40, 0x48) = 0x1;
                                    }
                                    tail13:;
                                }
                                u64 v48 = At<u64>((void*)v28, 0x0);
                                u64 v49 = At<u64>((void*)v48, 0x18);
                                u64 r4 = ((u64 (*)(u64))v49)(v28);
                                u32 v50 = At<u32>(loc40, 0x90);
                                if ((u32)r4 != v50) {
                                    m35 = r4;
                                    goto tail7;
                                } else {
                                    u64 v51 = At<u64>(loc40, 0x98);
                                    if (v51 == 0) {
                                        u64 v52 = At<u64>(loc38, 0x0);  // warm 1
                                        m43 = v52;  // warm 1
                                        m42 = v26;  // warm 1
                                        break;
                                    } else {
                                        u64 v53 = At<u64>((void*)v51, 0x0);
                                        u64 v54 = At<u64>(loc40, 0x60);
                                        u64 v55 = At<u64>((void*)v53, 0x10);
                                        u64 r5 = ((u64 (*)(u64, u64, u64))v55)(v51, v54, (u64)v26);
                                        u64 v56 = At<u64>(loc38, 0x0);
                                        if (((((u32)r5 >> 0) & 1) != 0) || (!(v56 != v24))) {
                                            m43 = v56;
                                            m42 = v26;
                                            break;
                                        } else {
                                            m32 = r5;
                                            m34 = v56;
                                            goto tail10;
                                        }
                                    }
                                }
                            }
                            tail10:;
                            {
                                u64 v57 = At<u64>(loc40, 0x40);
                                u64 v58 = At<u64>(loc40, 0x48);
                                u64 v59 = At<u64>(loc40, 0x50);
                                u64 nl8 = m32;
                                u64 nl9 = v58;
                                u64 nl10 = v59;
                                u64 nl11 = v57;
                                u64 nl12 = (u64)v26;
                                u64 nl13 = m34;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            }
                        }
                    }
                }
                tail7:;
                {
                    u64 v60 = At<u64>(loc38, 0x0);
                    if (v60 == v24) {
                        m43 = v24;
                        m42 = v26;
                        break;
                    } else {
                        u64 v61 = At<u64>(loc40, 0x40);
                        u64 v62 = At<u64>(loc40, 0x48);
                        u64 v63 = At<u64>(loc40, 0x50);
                        u64 nl8 = m35;
                        u64 nl9 = v62;
                        u64 nl10 = v63;
                        u64 nl11 = v61;
                        u64 nl12 = (u64)v26;
                        u64 nl13 = v60;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    }
                }
            }
        }
        brk0:;
        m46 = m43;
        m45 = m42;
    }
    u64 v64 = At<u64>(loc40, 0x0);
    u32 t23 = (u32)((m46 != v64) ? m45 : ~0x0u);
    return t23;
}
