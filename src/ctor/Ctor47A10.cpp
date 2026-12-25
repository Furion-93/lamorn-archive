// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj47A10 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x2C];
    u64 mUnk50;  // 0x50
};

u32 Init47A10(Obj47A10* self, u8* a1, u8* a2, u8* a3);

// 0x7100047A10
u32 Init47A10(Obj47A10* self, u8* a1, u8* a2, u8* a3) {
    u32 v0 = self->mUnk20;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v1 = self->mUnk50;
        if (v1 == 0) {
            return 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x8);
            if ((u32)(v2 + 0x1u) == 0) {
                return 0x0;  // cold
            } else {
                u64 v3 = At<u64>(a2, 0x8);
                u64 v4 = At<u64>(a2, 0x28);
                u64 t0 = (u64)(v3 + (v4 << 2));
                u64 v5 = (u64)(s32)At<u32>(a2, 0x0);
                u64 m7;
                if ((s64)v4 < (s64)0x1ull) {
                    m7 = v3;  // cold
                } else {
                    u64 t1 = (u64)(v4 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m1;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = v3;
                    u64 l2 = t1;
                    for (;;) {
                        u64 t2 = (u64)(l2 >> 1);
                        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t4 = (u64)(l2 + t3);
                        u64 t5 = (u64)&((f32*)(l1))[t2];
                        u32 v6 = At<u32>((void*)t5, 0x0);
                        u64 t6 = (u64)((v6 < v2) ? t4 : t2);
                        u64 t7 = (u64)((v6 < v2) ? (u64)((u64)t5 + 0x4) : l1);
                        if ((s64)t6 > (s64)0x0ull) {
                            u64 nl0 = t3;
                            u64 nl1 = t7;
                            u64 nl2 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m1 = t7;
                            break;
                        }
                    }
                    m7 = m1;
                }
                u64 t8 = (u64)(v3 + (v5 << 2));
                u64 m31;
                if (t0 == m7) {
                    u64 m15;
                    if ((u8*)v5 != (u8*)v4) {
                        u64 t9 = (u64)(v5 << 2);  // cold
                        u64 t10 = (u64)(t9 - (v4 << 2));  // cold
                        u64 m11;  // cold
                        u64 l3 = t0;  // cold
                        u64 l4 = t10;  // cold
                        for (;;) {  // cold
                            u32 v7 = At<u32>((void*)l3, 0x0);  // cold
                            if (v7 == v2) {  // cold
                                m11 = l3;  // cold
                                break;
                            } else {
                                u64 t11 = (u64)(l4 - 0x4ull);  // cold
                                if (l4 != 0x4ull) {  // cold
                                    u64 nl3 = (u64)((u64)l3 + 0x4);  // cold
                                    u64 nl4 = t11;  // cold
                                    l3 = nl3;  // cold
                                    l4 = nl4;  // cold
                                    continue;
                                } else {
                                    m11 = t8;  // cold
                                    break;
                                }
                            }
                        }
                        m15 = m11;  // cold
                    } else {
                        m15 = t0;
                    }
                    m31 = m15;
                } else {
                    u32 v8 = At<u32>((void*)m7, 0x0);
                    u64 m27;
                    if (v2 >= v8) {
                        m27 = m7;
                    } else {
                        u64 m23;
                        if (v4 != v5) {
                            u64 t12 = (u64)(v5 << 2);  // cold
                            u64 t13 = (u64)(t12 - (v4 << 2));  // cold
                            u64 m19;  // cold
                            u64 l5 = t0;  // cold
                            u64 l6 = t13;  // cold
                            for (;;) {  // cold
                                u32 v9 = At<u32>((void*)l5, 0x0);  // cold
                                if (v9 == v2) {  // cold
                                    m19 = l5;  // cold
                                    break;
                                } else {
                                    u64 t14 = (u64)(l6 - 0x4ull);  // cold
                                    if (l6 != 0x4ull) {  // cold
                                        u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                                        u64 nl6 = t14;  // cold
                                        l5 = nl5;  // cold
                                        l6 = nl6;  // cold
                                        continue;
                                    } else {
                                        m19 = t8;  // cold
                                        break;
                                    }
                                }
                            }
                            m23 = m19;  // cold
                        } else {
                            m23 = t0;
                        }
                        m27 = m23;
                    }
                    m31 = m27;
                }
                u32 m41;
                if (m31 == t8) {
                    m41 = 0x0;
                } else {
                    u64 v10 = (u64)(s32)At<u32>(a2, 0x10);
                    u64 t15 = (u64)(m31 - v3);
                    u64 t16 = (u64)((s64)t15 >> 2);
                    u32 m36;
                    if (t16 != v10) {
                        u64 v11 = At<u64>(a2, 0x18);  // cold
                        u64 t17 = (u64)(v11 + (t15 << 3));  // cold
                        if (!(t17 == (u64)a3)) {  // cold
                            u64 v12 = At<u64>((void*)t17, 0x0);  // cold
                            At<u64>(a3, 0x0) = v12;  // cold
                            u64 v13 = At<u64>((void*)t17, 0x8);  // cold
                            u64 v14 = At<u64>((void*)t17, 0x10);  // cold
                            At<u64>(a3, 0x8) = v13;  // cold
                            At<u64>(a3, 0x10) = v14;  // cold
                            u64 v15 = At<u64>((void*)t17, 0x18);  // cold
                            At<u64>(a3, 0x18) = v15;  // cold
                            if (v15 != 0) {  // cold
                                At<void*>(a3, 0x0) = a3;  // cold
                            }
                        }
                        m36 = 0x1;  // cold
                    } else {
                        m36 = 0x0;
                    }
                    m41 = m36;
                }
                return m41;
            }
        }
    } else {
        u64 v16 = At<u64>(a1, 0x8);
        u64 v17 = At<u64>(a1, 0x28);
        u64 t18 = (u64)(v16 + (v17 << 2));
        u64 v18 = (u64)(s32)At<u32>(a1, 0x0);
        u64 m52;
        if ((s64)v17 < (s64)0x1ull) {
            m52 = v16;  // cold
        } else {
            u64 t19 = (u64)(v17 & 0x3FFFFFFFFFFFFFFFull);
            u64 m46;
            u64 l7 = v16;
            u64 l8 = t19;
            for (;;) {
                u64 t20 = (u64)(l8 >> 1);
                u64 t21 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
                u64 t22 = (u64)(l8 + t21);
                u64 t23 = (u64)(l7 + (t20 << 2));
                u32 v19 = At<u32>((void*)t23, 0x0);
                u64 t24 = (u64)((v19 < v0) ? t22 : t20);
                u64 t25 = (u64)((v19 < v0) ? (u64)((u64)t23 + 0x4) : l7);
                if ((s64)t24 > (s64)0x0ull) {
                    u64 nl7 = t25;
                    u64 nl8 = t24;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m46 = t25;
                    break;
                }
            }
            m52 = m46;
        }
        u64 t26 = (u64)(v16 + (v18 << 2));
        u64 m77;
        if (t18 == m52) {
            u64 m61;
            if (v17 != v18) {
                u64 t27 = (u64)(v18 << 2);  // cold
                u64 t28 = (u64)(t27 - (v17 << 2));  // cold
                u64 m57;  // cold
                u64 l9 = t18;  // cold
                u64 l10 = t28;  // cold
                for (;;) {  // cold
                    u32 v20 = At<u32>((void*)l9, 0x0);  // cold
                    if (v20 == v0) {  // cold
                        m57 = l9;  // cold
                        break;
                    } else {
                        u64 t29 = (u64)(l10 - 0x4ull);  // cold
                        if (l10 != 0x4ull) {  // cold
                            u64 nl9 = (u64)((u64)l9 + 0x4);  // cold
                            u64 nl10 = t29;  // cold
                            l9 = nl9;  // cold
                            l10 = nl10;  // cold
                            continue;
                        } else {
                            m57 = t26;  // cold
                            break;
                        }
                    }
                }
                m61 = m57;  // cold
            } else {
                m61 = t18;
            }
            m77 = m61;
        } else {
            u32 v21 = At<u32>((void*)m52, 0x0);
            u64 m73;
            if (v0 >= v21) {
                m73 = m52;
            } else {
                u64 m69;
                if (v17 != v18) {
                    u64 t30 = (u64)(v18 << 2);  // cold
                    u64 t31 = (u64)(t30 - (v17 << 2));  // cold
                    u64 m65;  // cold
                    u64 l11 = t18;  // cold
                    u64 l12 = t31;  // cold
                    for (;;) {  // cold
                        u32 v22 = At<u32>((void*)l11, 0x0);  // cold
                        if (v22 == v0) {  // cold
                            m65 = l11;  // cold
                            break;
                        } else {
                            u64 t32 = (u64)(l12 - 0x4ull);  // cold
                            if (l12 != 0x4ull) {  // cold
                                u64 nl11 = (u64)((u64)l11 + 0x4);  // cold
                                u64 nl12 = t32;  // cold
                                l11 = nl11;  // cold
                                l12 = nl12;  // cold
                                continue;
                            } else {
                                m65 = t26;  // cold
                                break;
                            }
                        }
                    }
                    m69 = m65;  // cold
                } else {
                    m69 = t18;
                }
                m73 = m69;
            }
            m77 = m73;
        }
        if (m77 == t26) {
            u64 v23 = self->mUnk50;
            if (v23 == 0) {
                return 0x0;  // cold
            } else {
                u32 v24 = At<u32>((void*)v23, 0x8);
                if ((u32)(v24 + 0x1u) == 0) {
                    return 0x0;  // cold
                } else {
                    u64 v25 = At<u64>(a2, 0x8);
                    u64 v26 = At<u64>(a2, 0x28);
                    u64 t33 = (u64)(v25 + (v26 << 2));
                    u64 v27 = (u64)(s32)At<u32>(a2, 0x0);
                    u64 m85;
                    if ((s64)v26 < (s64)0x1ull) {
                        m85 = v25;  // cold
                    } else {
                        u64 t34 = (u64)(v26 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m79;
                        u64 l13 = (u64)(u64)self;
                        u64 l14 = v25;
                        u64 l15 = t34;
                        for (;;) {
                            u64 t35 = (u64)(l15 >> 1);
                            u64 t36 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l15 >> 1));
                            u64 t37 = (u64)(l15 + t36);
                            u64 t38 = (u64)(l14 + (t35 << 2));
                            u32 v28 = At<u32>((void*)t38, 0x0);
                            u64 t39 = (u64)((v28 < v24) ? t37 : t35);
                            u64 t40 = (u64)((v28 < v24) ? (u64)((u64)t38 + 0x4) : l14);
                            if ((s64)t39 > (s64)0x0ull) {
                                u64 nl13 = t36;
                                u64 nl14 = t40;
                                u64 nl15 = t39;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                m79 = t40;
                                break;
                            }
                        }
                        m85 = m79;
                    }
                    u64 t41 = (u64)(v25 + (v27 << 2));
                    u64 m110;
                    if (t33 == m85) {
                        u64 m94;
                        if (v26 != v27) {
                            u64 t42 = (u64)(v27 << 2);  // cold
                            u64 t43 = (u64)(t42 - (v26 << 2));  // cold
                            u64 m90;  // cold
                            u64 l16 = t33;  // cold
                            u64 l17 = t43;  // cold
                            for (;;) {  // cold
                                u32 v29 = At<u32>((void*)l16, 0x0);  // cold
                                if (v29 == v24) {  // cold
                                    m90 = l16;  // cold
                                    break;
                                } else {
                                    u64 t44 = (u64)(l17 - 0x4ull);  // cold
                                    if (l17 != 0x4ull) {  // cold
                                        u64 nl16 = (u64)((u64)l16 + 0x4);  // cold
                                        u64 nl17 = t44;  // cold
                                        l16 = nl16;  // cold
                                        l17 = nl17;  // cold
                                        continue;
                                    } else {
                                        m90 = t41;  // cold
                                        break;
                                    }
                                }
                            }
                            m94 = m90;  // cold
                        } else {
                            m94 = t33;
                        }
                        m110 = m94;
                    } else {
                        u32 v30 = At<u32>((void*)m85, 0x0);
                        u64 m106;
                        if (v24 >= v30) {
                            m106 = m85;
                        } else {
                            u64 m102;
                            if (v26 != v27) {
                                u64 t45 = (u64)(v27 << 2);  // cold
                                u64 t46 = (u64)(t45 - (v26 << 2));  // cold
                                u64 m98;  // cold
                                u64 l18 = t33;  // cold
                                u64 l19 = t46;  // cold
                                for (;;) {  // cold
                                    u32 v31 = At<u32>((void*)l18, 0x0);  // cold
                                    if (v31 == v24) {  // cold
                                        m98 = l18;  // cold
                                        break;
                                    } else {
                                        u64 t47 = (u64)(l19 - 0x4ull);  // cold
                                        if (l19 != 0x4ull) {  // cold
                                            u64 nl18 = (u64)((u64)l18 + 0x4);  // cold
                                            u64 nl19 = t47;  // cold
                                            l18 = nl18;  // cold
                                            l19 = nl19;  // cold
                                            continue;
                                        } else {
                                            m98 = t41;  // cold
                                            break;
                                        }
                                    }
                                }
                                m102 = m98;  // cold
                            } else {
                                m102 = t33;
                            }
                            m106 = m102;
                        }
                        m110 = m106;
                    }
                    u32 m121;
                    if (m110 == t41) {
                        m121 = 0x0;
                    } else {
                        u64 v32 = (u64)(s32)At<u32>(a2, 0x10);
                        u64 t48 = (u64)(m110 - v25);
                        u64 t49 = (u64)((s64)t48 >> 2);
                        u32 m116;
                        if (t49 != v32) {
                            u64 v33 = At<u64>(a2, 0x18);  // cold
                            u64 t50 = (u64)(v33 + (t48 << 3));  // cold
                            if (!(t50 == (u64)(u64)a3)) {  // cold
                                u64 v34 = At<u64>((void*)t50, 0x0);  // cold
                                At<u64>(a3, 0x0) = v34;  // cold
                                u64 v35 = At<u64>((void*)t50, 0x8);  // cold
                                u64 v36 = At<u64>((void*)t50, 0x10);  // cold
                                At<u64>(a3, 0x8) = v35;  // cold
                                At<u64>(a3, 0x10) = v36;  // cold
                                u64 v37 = At<u64>((void*)t50, 0x18);  // cold
                                At<u64>(a3, 0x18) = v37;  // cold
                                if (v37 != 0) {  // cold
                                    At<void*>(a3, 0x0) = a3;  // cold
                                }
                            }
                            m116 = 0x1;  // cold
                        } else {
                            m116 = 0x0;
                        }
                        m121 = m116;
                    }
                    return m121;
                }
            }
        } else {
            u64 v38 = (u64)(s32)At<u32>(a1, 0x10);
            u64 t51 = (u64)(m77 - v16);
            u64 t52 = (u64)((s64)t51 >> 2);
            if (t52 != v38) {
                u64 v39 = At<u64>(a1, 0x18);  // cold
                u64 t53 = (u64)(v39 + (t51 << 3));  // cold
                if (!(t53 == (u64)(u64)a3)) {  // cold
                    u64 v40 = At<u64>((void*)t53, 0x0);  // cold
                    At<u64>(a3, 0x0) = v40;  // cold
                    u64 v41 = At<u64>((void*)t53, 0x8);  // cold
                    u64 v42 = At<u64>((void*)t53, 0x10);  // cold
                    At<u64>(a3, 0x8) = v41;  // cold
                    At<u64>(a3, 0x10) = v42;  // cold
                    u64 v43 = At<u64>((void*)t53, 0x18);  // cold
                    At<u64>(a3, 0x18) = v43;  // cold
                    if (v43 != 0) {  // cold
                        At<void*>(a3, 0x0) = a3;  // cold
                    }
                }
                return 0x1;  // cold
            } else {
                u64 v44 = self->mUnk50;
                if (v44 == 0) {
                    return 0x0;  // cold
                } else {
                    u32 v45 = At<u32>((void*)v44, 0x8);
                    if ((u32)(v45 + 0x1u) == 0) {
                        return 0x0;  // cold
                    } else {
                        u64 v46 = At<u64>(a2, 0x8);
                        u64 v47 = At<u64>(a2, 0x28);
                        u64 t54 = (u64)(v46 + (v47 << 2));
                        u64 v48 = (u64)(s32)At<u32>(a2, 0x0);
                        u64 m137;
                        if ((s64)v47 < (s64)0x1ull) {
                            m137 = v46;  // cold
                        } else {
                            u64 t55 = (u64)(v47 & 0x3FFFFFFFFFFFFFFFull);
                            u64 m131;
                            u64 l20 = (u64)(u64)self;
                            u64 l21 = v46;
                            u64 l22 = t55;
                            for (;;) {
                                u64 t56 = (u64)(l22 >> 1);
                                u64 t57 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l22 >> 1));
                                u64 t58 = (u64)(l22 + t57);
                                u64 t59 = (u64)(l21 + (t56 << 2));
                                u32 v49 = At<u32>((void*)t59, 0x0);
                                u64 t60 = (u64)((v49 < v45) ? t58 : t56);
                                u64 t61 = (u64)((v49 < v45) ? (u64)((u64)t59 + 0x4) : l21);
                                if ((s64)t60 > (s64)0x0ull) {
                                    u64 nl20 = t57;
                                    u64 nl21 = t61;
                                    u64 nl22 = t60;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    m131 = t61;
                                    break;
                                }
                            }
                            m137 = m131;
                        }
                        u64 t62 = (u64)(v46 + (v48 << 2));
                        u64 m162;
                        if (t54 == m137) {
                            u64 m146;
                            if (v47 != v48) {
                                u64 t63 = (u64)(v48 << 2);  // cold
                                u64 t64 = (u64)(t63 - (v47 << 2));  // cold
                                u64 m142;  // cold
                                u64 l23 = t54;  // cold
                                u64 l24 = t64;  // cold
                                for (;;) {  // cold
                                    u32 v50 = At<u32>((void*)l23, 0x0);  // cold
                                    if (v50 == v45) {  // cold
                                        m142 = l23;  // cold
                                        break;
                                    } else {
                                        u64 t65 = (u64)(l24 - 0x4ull);  // cold
                                        if (l24 != 0x4ull) {  // cold
                                            u64 nl23 = (u64)((u64)l23 + 0x4);  // cold
                                            u64 nl24 = t65;  // cold
                                            l23 = nl23;  // cold
                                            l24 = nl24;  // cold
                                            continue;
                                        } else {
                                            m142 = t62;  // cold
                                            break;
                                        }
                                    }
                                }
                                m146 = m142;  // cold
                            } else {
                                m146 = t54;
                            }
                            m162 = m146;
                        } else {
                            u32 v51 = At<u32>((void*)m137, 0x0);
                            u64 m158;
                            if (v45 >= v51) {
                                m158 = m137;
                            } else {
                                u64 m154;
                                if (v47 != v48) {
                                    u64 t66 = (u64)(v48 << 2);  // cold
                                    u64 t67 = (u64)(t66 - (v47 << 2));  // cold
                                    u64 m150;  // cold
                                    u64 l25 = t54;  // cold
                                    u64 l26 = t67;  // cold
                                    for (;;) {  // cold
                                        u32 v52 = At<u32>((void*)l25, 0x0);  // cold
                                        if (v52 == v45) {  // cold
                                            m150 = l25;  // cold
                                            break;
                                        } else {
                                            u64 t68 = (u64)(l26 - 0x4ull);  // cold
                                            if (l26 != 0x4ull) {  // cold
                                                u64 nl25 = (u64)((u64)l25 + 0x4);  // cold
                                                u64 nl26 = t68;  // cold
                                                l25 = nl25;  // cold
                                                l26 = nl26;  // cold
                                                continue;
                                            } else {
                                                m150 = t62;  // cold
                                                break;
                                            }
                                        }
                                    }
                                    m154 = m150;  // cold
                                } else {
                                    m154 = t54;
                                }
                                m158 = m154;
                            }
                            m162 = m158;
                        }
                        u32 m173;
                        if (m162 == t62) {
                            m173 = 0x0;
                        } else {
                            u64 v53 = (u64)(s32)At<u32>(a2, 0x10);
                            u64 t69 = (u64)(m162 - v46);
                            u64 t70 = (u64)((s64)t69 >> 2);
                            u32 m168;
                            if (t70 != v53) {
                                u64 v54 = At<u64>(a2, 0x18);  // cold
                                u64 t71 = (u64)(v54 + (t69 << 3));  // cold
                                if (!(t71 == (u64)(u64)a3)) {  // cold
                                    u64 v55 = At<u64>((void*)t71, 0x0);  // cold
                                    At<u64>(a3, 0x0) = v55;  // cold
                                    u64 v56 = At<u64>((void*)t71, 0x8);  // cold
                                    u64 v57 = At<u64>((void*)t71, 0x10);  // cold
                                    At<u64>(a3, 0x8) = v56;  // cold
                                    At<u64>(a3, 0x10) = v57;  // cold
                                    u64 v58 = At<u64>((void*)t71, 0x18);  // cold
                                    At<u64>(a3, 0x18) = v58;  // cold
                                    if (v58 != 0) {  // cold
                                        At<void*>(a3, 0x0) = a3;  // cold
                                    }
                                }
                                m168 = 0x1;  // cold
                            } else {
                                m168 = 0x0;
                            }
                            m173 = m168;
                        }
                        return m173;
                    }
                }
            }
        }
    }
}
