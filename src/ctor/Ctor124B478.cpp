// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj124B478 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_710124B478(Obj124B478* self, u64 a1) __asm__("Fn_710124B478");

// 0x710124B478
u32 Fn_710124B478(Obj124B478* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m161;
    if ((u32)(v6 + 0x1u) == 0) {
        m161 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m155;
        if (v7 == 0) {
            m155 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m149;
            if (v8 != v6) {
                m149 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m143;
                if (t11 != 0x2u) {
                    m143 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m137;
                    if (r0 != 0xCDF88CA0u) {
                        m137 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m132;
                        if (r1 != 0xCDF88CA0u) {
                            m132 = 0x0;
                        } else {
                            u64 v14 = self->mUnk30;
                            u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xA8);
                            u32 v16 = At<u32>((void*)v14, 0x8);
                            u64 v17 = At<u64>((void*)v7, 0xB0);
                            u64 t12 = (u64)(v17 + (v15 << 2));
                            u64 m21;
                            if ((s32)(u32)v15 < (s32)0x1u) {
                                m21 = v17;  // warm 1
                            } else {
                                u64 t13 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m15;
                                u64 l2 = v17;
                                u64 l3 = t13;
                                for (;;) {
                                    u64 t14 = (u64)(l3 >> 1);
                                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u64 t16 = (u64)(l3 + t15);
                                    u64 t17 = (u64)&((f32*)(l2))[t14];
                                    u32 v18 = At<u32>((void*)t17, 0x0);
                                    u64 t18 = (u64)((v18 < v16) ? t16 : t14);
                                    u64 t19 = (u64)((v18 < v16) ? (u64)((u64)t17 + 0x4) : l2);
                                    if ((s64)t18 > (s64)0x0ull) {
                                        u64 nl2 = t19;
                                        u64 nl3 = t18;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m15 = t19;
                                        break;
                                    }
                                }
                                m21 = m15;
                            }
                            u32 m124;
                            if (t12 == m21) {
                                u64 m28;
                                if ((s32)(u32)v15 < (s32)0x1u) {
                                    m28 = v17;  // warm 1
                                } else {
                                    u64 t20 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m22;
                                    u64 l4 = v17;
                                    u64 l5 = t20;
                                    for (;;) {
                                        u64 t21 = (u64)(l5 >> 1);
                                        u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                        u64 t23 = (u64)(l5 + t22);
                                        u64 t24 = (u64)&((f32*)(l4))[t21];
                                        u32 v19 = At<u32>((void*)t24, 0x0);
                                        u64 t25 = (u64)((v19 < v16) ? t23 : t21);
                                        u64 t26 = (u64)((v19 < v16) ? (u64)((u64)t24 + 0x4) : l4);
                                        if ((s64)t25 > (s64)0x0ull) {
                                            u64 nl4 = t26;
                                            u64 nl5 = t25;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m22 = t26;
                                            break;
                                        }
                                    }
                                    m28 = m22;
                                }
                                u32 m36;
                                if (t12 == m28) {
                                    m36 = 0x0;
                                } else {
                                    u32 v20 = At<u32>((void*)m28, 0x0);
                                    u32 m33;
                                    if (v20 <= v16) {
                                        u64 v21 = At<u64>((void*)v7, 0xC0);  // warm 1
                                        u32 m31;  // warm 1
                                        if (v21 == 0) {  // warm 1
                                            m31 = 0x0;  // warm 1
                                        } else {
                                            u64 t27 = (u64)(m28 - v17);  // warm 1
                                            u64 t28 = (u64)(v21 + (t27 << 1));  // warm 1
                                            u32 v22 = (u32)At<u8>((void*)t28, 0x4);  // warm 1
                                            u32 m30;  // warm 1
                                            if (v22 == 0) {  // warm 1
                                                m30 = 0x0;  // warm 1
                                            } else {
                                                m30 = 0x1;  // warm 1
                                            }
                                            m31 = m30;  // warm 1
                                        }
                                        m33 = m31;  // warm 1
                                    } else {
                                        m33 = 0x0;
                                    }
                                    m36 = m33;
                                }
                                m124 = m36;
                            } else {
                                u32 v23 = At<u32>((void*)m21, 0x0);
                                u32 m115;
                                if (v23 <= v16) {
                                    u64 v24 = At<u64>((void*)v7, 0xC0);  // warm 1
                                    u32 m87;  // warm 1
                                    if (v24 == 0) {  // warm 1
                                        u64 m46;  // warm 1
                                        if ((s32)(u32)v15 < (s32)0x1u) {  // warm 1
                                            m46 = v17;  // warm 1
                                        } else {
                                            u64 t29 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);  // warm 1
                                            u64 m40;  // warm 1
                                            u64 l6 = v17;  // warm 1
                                            u64 l7 = t29;  // warm 1
                                            u64 l8 = v24;  // warm 1
                                            for (;;) {  // warm 1
                                                u64 t30 = (u64)(l7 >> 1);  // warm 1
                                                u64 t31 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));  // warm 1
                                                u64 t32 = (u64)(l7 + t31);  // warm 1
                                                u64 t33 = (u64)(l6 + (t30 << 2));  // warm 1
                                                u32 v25 = At<u32>((void*)t33, 0x0);  // warm 1
                                                u64 t34 = (u64)((v25 < v16) ? t32 : t30);  // warm 1
                                                u64 t35 = (u64)((v25 < v16) ? (u64)((u64)t33 + 0x4) : l6);  // warm 1
                                                if ((s64)t34 > (s64)0x0ull) {  // warm 1
                                                    u64 nl6 = t35;  // warm 1
                                                    u64 nl7 = t34;  // warm 1
                                                    u64 nl8 = t30;  // warm 1
                                                    l6 = nl6;  // warm 1
                                                    l7 = nl7;  // warm 1
                                                    l8 = nl8;  // warm 1
                                                    continue;
                                                } else {
                                                    m40 = t35;  // warm 1
                                                    break;
                                                }
                                            }
                                            m46 = m40;  // warm 1
                                        }
                                        u32 m55;  // warm 1
                                        if (t12 == m46) {  // warm 1
                                            m55 = 0x0;  // warm 1
                                        } else {
                                            u32 v26 = At<u32>((void*)m46, 0x0);  // warm 1
                                            u32 m52;  // warm 1
                                            if (v26 <= v16) {  // warm 1
                                                u64 v27 = At<u64>((void*)v7, 0xC0);  // warm 1
                                                u32 m50;  // warm 1
                                                if (v27 == 0) {  // warm 1
                                                    m50 = 0x0;  // warm 1
                                                } else {
                                                    u64 t36 = (u64)(m46 - v17);  // warm 1
                                                    u64 t37 = (u64)(v27 + (t36 << 1));  // warm 1
                                                    u32 v28 = (u32)At<u8>((void*)t37, 0x4);  // warm 1
                                                    u32 m49;  // warm 1
                                                    if (v28 == 0) {  // warm 1
                                                        m49 = 0x0;  // warm 1
                                                    } else {
                                                        m49 = 0x1;  // warm 1
                                                    }
                                                    m50 = m49;  // warm 1
                                                }
                                                m52 = m50;  // warm 1
                                            } else {
                                                m52 = 0x0;  // warm 1
                                            }
                                            m55 = m52;  // warm 1
                                        }
                                        m87 = m55;  // warm 1
                                    } else {
                                        u64 t38 = (u64)(m21 - v17);  // warm 1
                                        u64 t39 = (u64)(t38 << 1);  // warm 1
                                        u64 t40 = (u64)((u8*)v24) + t39;  // warm 1
                                        f32 v29 = At<f32>((void*)t40, 0x0);  // warm 1
                                        u32 m78;  // warm 1
                                        if (v29 <= 0.25f) {  // warm 1
                                            m78 = 0x1;  // warm 1
                                        } else {
                                            u64 m65;  // warm 1
                                            if ((s32)(u32)v15 < (s32)0x1u) {  // warm 1
                                                m65 = v17;  // warm 1
                                            } else {
                                                u64 t41 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);  // warm 1
                                                u64 m59;  // warm 1
                                                u64 l9 = v17;  // warm 1
                                                u64 l10 = t41;  // warm 1
                                                u64 l11 = v24;  // warm 1
                                                for (;;) {  // warm 1
                                                    u64 t42 = (u64)(l10 >> 1);  // warm 1
                                                    u64 t43 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));  // warm 1
                                                    u64 t44 = (u64)(l10 + t43);  // warm 1
                                                    u64 t45 = (u64)(l9 + (t42 << 2));  // warm 1
                                                    u32 v30 = At<u32>((void*)t45, 0x0);  // warm 1
                                                    u64 t46 = (u64)((v30 < v16) ? t44 : t42);  // warm 1
                                                    u64 t47 = (u64)((v30 < v16) ? (u64)((u64)t45 + 0x4) : l9);  // warm 1
                                                    if ((s64)t46 > (s64)0x0ull) {  // warm 1
                                                        u64 nl9 = t47;  // warm 1
                                                        u64 nl10 = t46;  // warm 1
                                                        u64 nl11 = t42;  // warm 1
                                                        l9 = nl9;  // warm 1
                                                        l10 = nl10;  // warm 1
                                                        l11 = nl11;  // warm 1
                                                        continue;
                                                    } else {
                                                        m59 = t47;  // warm 1
                                                        break;
                                                    }
                                                }
                                                m65 = m59;  // warm 1
                                            }
                                            u32 m74;  // warm 1
                                            if (t12 == m65) {  // warm 1
                                                m74 = 0x0;  // warm 1
                                            } else {
                                                u32 v31 = At<u32>((void*)m65, 0x0);  // warm 1
                                                u32 m71;  // warm 1
                                                if (v31 <= v16) {  // warm 1
                                                    u64 v32 = At<u64>((void*)v7, 0xC0);  // warm 1
                                                    u32 m69;  // warm 1
                                                    if (v32 == 0) {  // warm 1
                                                        m69 = 0x0;  // warm 1
                                                    } else {
                                                        u64 t48 = (u64)(m65 - v17);  // warm 1
                                                        u64 t49 = (u64)(v32 + (t48 << 1));  // warm 1
                                                        u32 v33 = (u32)At<u8>((void*)t49, 0x4);  // warm 1
                                                        u32 m68;  // warm 1
                                                        if (v33 == 0) {  // warm 1
                                                            m68 = 0x0;  // warm 1
                                                        } else {
                                                            m68 = 0x1;  // warm 1
                                                        }
                                                        m69 = m68;  // warm 1
                                                    }
                                                    m71 = m69;  // warm 1
                                                } else {
                                                    m71 = 0x0;  // warm 1
                                                }
                                                m74 = m71;  // warm 1
                                            }
                                            m78 = m74;  // warm 1
                                        }
                                        m87 = m78;  // warm 1
                                    }
                                    m115 = m87;  // warm 1
                                } else {
                                    u64 m100;
                                    if ((s32)(u32)v15 < (s32)0x1u) {
                                        m100 = v17;  // warm 1
                                    } else {
                                        u64 t50 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m94;
                                        u64 l12 = v17;
                                        u64 l13 = t50;
                                        u64 l14 = (u64)v23;
                                        for (;;) {
                                            u64 t51 = (u64)(l13 >> 1);
                                            u64 t52 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l13 >> 1));
                                            u64 t53 = (u64)(l13 + t52);
                                            u64 t54 = (u64)(l12 + (t51 << 2));
                                            u32 v34 = At<u32>((void*)t54, 0x0);
                                            u64 t55 = (u64)((v34 < v16) ? t53 : t51);
                                            u64 t56 = (u64)((v34 < v16) ? (u64)((u64)t54 + 0x4) : l12);
                                            if ((s64)t55 > (s64)0x0ull) {
                                                u64 nl12 = t56;
                                                u64 nl13 = t55;
                                                u64 nl14 = t51;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m94 = t56;
                                                break;
                                            }
                                        }
                                        m100 = m94;
                                    }
                                    u32 m109;
                                    if (t12 == m100) {
                                        m109 = 0x0;
                                    } else {
                                        u32 v35 = At<u32>((void*)m100, 0x0);
                                        u32 m106;
                                        if (v35 <= v16) {
                                            u64 v36 = At<u64>((void*)v7, 0xC0);  // warm 1
                                            u32 m104;  // warm 1
                                            if (v36 == 0) {  // warm 1
                                                m104 = 0x0;  // warm 1
                                            } else {
                                                u64 t57 = (u64)(m100 - v17);  // warm 1
                                                u64 t58 = (u64)(v36 + (t57 << 1));  // warm 1
                                                u32 v37 = (u32)At<u8>((void*)t58, 0x4);  // warm 1
                                                u32 m103;  // warm 1
                                                if (v37 == 0) {  // warm 1
                                                    m103 = 0x0;  // warm 1
                                                } else {
                                                    m103 = 0x1;  // warm 1
                                                }
                                                m104 = m103;  // warm 1
                                            }
                                            m106 = m104;  // warm 1
                                        } else {
                                            m106 = 0x0;
                                        }
                                        m109 = m106;
                                    }
                                    m115 = m109;
                                }
                                m124 = m115;
                            }
                            m132 = m124;
                        }
                        m137 = m132;
                    }
                    m143 = m137;
                }
                m149 = m143;
            }
            m155 = m149;
        }
        m161 = m155;
    }
    return m161;
}
