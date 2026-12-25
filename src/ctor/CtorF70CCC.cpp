// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE978 __asm__("g_71013BE978");
extern const f32 G_71013BEB9C __asm__("g_71013BEB9C");
extern u32 G_710182764C __asm__("g_710182764C");
extern u32 G_71019C343C __asm__("g_71019C343C");
extern u32 G_71019C3450 __asm__("g_71019C3450");
extern u32 G_71019C3464 __asm__("g_71019C3464");

struct ObjF70CCC {
    u8 mData[1];
};

u64 InitF70CCC(ObjF70CCC* self, u8* a1, u8* a2);

// 0x7100F70CCC
u64 InitF70CCC(ObjF70CCC* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a1, 0xF30);
    u64 m0;
    if (v0 == 0) {
        m0 = 0xFFFFFFFF;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 r0 = ((u64 (*)(u64))v2)(v0);
        m0 = r0;
    }
    u32 v3 = At<u32>(a1, 0xF14);
    if (v3 != 0) {
        u64 v4 = At<u64>(a1, 0xDE0);
        At<u32>(a1, 0xF14) = 0x0;
        u64 t0 = (u64)(v4 | 0x2000000ull);
        At<u64>(a1, 0xDE0) = t0;
    }
    u64 v5 = (u64)(s32)At<u32>(a2, 0x48);
    u64 m39;
    if ((u32)v5 == 0) {
        m39 = m0;
    } else {
        u64 v6 = At<u64>(a2, 0x968);
        f32 v7 = G_71013BEB9C;
        f32 v8 = G_71013BE978;
        u32 v9 = At<u32>(a1, 0x0);
        u64 t1 = (u64)(v5 + (v5 << 3));
        u32 v10 = G_71019C343C;
        u64 t2 = (u64)(t1 << 4);
        u32 v11 = G_71019C3464;
        u32 v12 = G_71019C3450;
        u32 v13 = G_710182764C;
        u64 m30;
        if ((u32)m0 != 0x8u) {
            u64 m6;
            u64 l0 = m0;
            u64 l1 = t2;
            u64 l2 = (u64)(u64)(u8*)v6 + 0x48;
            u64 l3 = v6;
            for (;;) {
                u32 v14 = At<u32>((void*)l2, -0x18);
                u64 t3 = (u64)((v14 == v9) ? (u64)(u64)((u8*)l2 - 0x48) : l2);
                f32 v15 = At<f32>((void*)t3, 0xC);
                if (!(v15 < v7)) {
                    u64 t4 = (u64)(l1 - 0x90ull);
                    if (l1 != 0x90ull) {
                        u64 nl1 = t4;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x90;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m6 = l0;
                        break;
                    }
                } else {
                    u64 t5 = (u64)((v14 != v9) ? (u64)(u64)((u8*)l2 - 0x48) : (u64)(u64)((u8*)l3 + 0x48));
                    u32 v16 = (u32)At<u8>((void*)t5, 0x44);
                    u64 t6 = (u64)(t5 + 0x8ull);
                    u64 t7 = (u64)(t5 + 0x38ull);
                    u64 t8 = (u64)((v16 == 0x0u) ? t6 : t7);
                    u32 v17 = At<u32>((void*)t5, 0x1C);
                    if (v17 != v10) {
                        if (v17 == v11) {
                            u64 t9 = (u64)(l1 - 0x90ull);
                            if (l1 != 0x90ull) {
                                u64 nl0 = (u64)v16;
                                u64 nl1 = t9;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x90;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m6 = (u64)v16;
                                break;
                            }
                        } else {
                            if (v17 == v12) {
                                u64 t10 = (u64)(l1 - 0x90ull);
                                if (l1 != 0x90ull) {
                                    u64 nl0 = (u64)v16;
                                    u64 nl1 = t10;
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x90;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m6 = (u64)v16;
                                    break;
                                }
                            } else {
                                f32 v18 = At<f32>((void*)t8, 0x4);
                                if (v18 > v8) {
                                    u32 v19 = At<u32>((void*)t5, 0x28);
                                    if ((u32)(v19 & v13) == 0) {
                                        At<u32>(a1, 0xF14) = 0x1;
                                        u64 v20 = At<u64>(a1, 0xDE0);
                                        u64 t11 = (u64)(v20 | 0x2000000ull);
                                        At<u64>(a1, 0xDE0) = t11;
                                        u32 v21 = At<u32>((void*)t5, 0x30);
                                        if ((u32)(v21 + 0x1u) == 0) {
                                            m6 = (u64)v16;
                                            break;
                                        } else {
                                            u64 t12 = (u64)((u64)v21 & 0x7FFull);
                                            u64 t13 = (u64)((u64)(u64)self + (t12 << 3));
                                            u64 v22 = At<u64>((void*)t13, 0x10);
                                            if (v22 == 0) {
                                                m6 = (u64)v16;
                                                break;
                                            } else {
                                                u32 v23 = At<u32>((void*)v22, 0x0);
                                                if (v23 != v21) {
                                                    m6 = (u64)v16;
                                                    break;
                                                } else {
                                                    u32 v24 = At<u32>((void*)v22, 0xC);
                                                    u32 t14 = (u32)(v24 & 0xFFFFFFFEu);
                                                    if (t14 != 0x2u) {
                                                        u32 v25 = (u32)At<u8>((void*)v22, 0xF10);
                                                        if (v25 == 0) {
                                                            m6 = (u64)v16;
                                                            break;
                                                        } else {
                                                            u32 v26 = At<u32>(a1, 0xF00);
                                                            if (!(v21 == v26)) {
                                                                At<u32>(a1, 0xF00) = v21;
                                                                u64 v27 = At<u64>(a1, 0xDE0);
                                                                u64 t15 = (u64)(v27 | 0x200000ull);
                                                                At<u64>(a1, 0xDE0) = t15;
                                                            }
                                                            At<u32>(a1, 0xDE8) = 0x2;
                                                            m6 = (u64)v16;
                                                            break;
                                                        }
                                                    } else {
                                                        m6 = (u64)v16;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t16 = (u64)(l1 - 0x90ull);
                                        if (l1 != 0x90ull) {
                                            u64 nl0 = (u64)v16;
                                            u64 nl1 = t16;
                                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x90;
                                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m6 = (u64)v16;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t17 = (u64)(l1 - 0x90ull);
                                    if (l1 != 0x90ull) {
                                        u64 nl0 = (u64)v16;
                                        u64 nl1 = t17;
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x90;
                                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m6 = (u64)v16;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v28 = At<u32>((void*)t5, 0x28);
                        if ((u32)(v28 & v13) == 0) {
                            At<u32>(a1, 0xF14) = 0x1;
                            u64 v29 = At<u64>(a1, 0xDE0);
                            u64 t18 = (u64)(v29 | 0x2000000ull);
                            At<u64>(a1, 0xDE0) = t18;
                            u32 v30 = At<u32>((void*)t5, 0x30);
                            if ((u32)(v30 + 0x1u) == 0) {
                                m6 = (u64)v16;
                                break;
                            } else {
                                u64 t19 = (u64)((u64)v30 & 0x7FFull);
                                u64 t20 = (u64)((u64)(u64)self + (t19 << 3));
                                u64 v31 = At<u64>((void*)t20, 0x10);
                                if (v31 == 0) {
                                    m6 = (u64)v16;
                                    break;
                                } else {
                                    u32 v32 = At<u32>((void*)v31, 0x0);
                                    if (v32 != v30) {
                                        m6 = (u64)v16;
                                        break;
                                    } else {
                                        u32 v33 = At<u32>((void*)v31, 0xC);
                                        u32 t21 = (u32)(v33 & 0xFFFFFFFEu);
                                        if (t21 != 0x2u) {
                                            u32 v34 = (u32)At<u8>((void*)v31, 0xF10);
                                            if (v34 == 0) {
                                                m6 = (u64)v16;
                                                break;
                                            } else {
                                                u32 v35 = At<u32>(a1, 0xF00);
                                                if (!(v30 == v35)) {
                                                    At<u32>(a1, 0xF00) = v30;
                                                    u64 v36 = At<u64>(a1, 0xDE0);
                                                    u64 t22 = (u64)(v36 | 0x200000ull);
                                                    At<u64>(a1, 0xDE0) = t22;
                                                }
                                                At<u32>(a1, 0xDE8) = 0x2;
                                                m6 = (u64)v16;
                                                break;
                                            }
                                        } else {
                                            m6 = (u64)v16;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t23 = (u64)(l1 - 0x90ull);
                            if (l1 != 0x90ull) {
                                u64 nl0 = (u64)v16;
                                u64 nl1 = t23;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x90;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x90;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m6 = (u64)v16;
                                break;
                            }
                        }
                    }
                }
            }
            m30 = m6;
        } else {
            u64 m20;
            u64 l4 = m0;
            u64 l5 = t2;
            u64 l6 = (u64)(u64)(u8*)v6 + 0x48;
            u64 l7 = v6;
            for (;;) {
                u32 v37 = At<u32>((void*)l6, -0x18);
                u64 t24 = (u64)((v37 == v9) ? (u64)(u64)((u8*)l6 - 0x48) : l6);
                f32 v38 = At<f32>((void*)t24, 0xC);
                if (!(v38 < v7)) {
                    u64 t25 = (u64)(l5 - 0x90ull);
                    if (l5 != 0x90ull) {
                        u64 nl5 = t25;
                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m20 = l4;
                        break;
                    }
                } else {
                    u64 t26 = (u64)((u64)(u64)((u8*)l6 - 0x48));
                    if (!((v37 != v9)))  // cold
                        t26 = (u64)((u64)(u64)((u8*)l7 + 0x48));  // cold
                    u32 v39 = At<u32>((void*)t26, 0x0);
                    if (v39 != 0) {
                        f32 v40 = At<f32>((void*)t26, 0xC);
                        if (!(v40 > v8)) {
                            u64 t27 = (u64)(l5 - 0x90ull);
                            if (l5 != 0x90ull) {
                                u64 nl5 = t27;
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m20 = l4;
                                break;
                            }
                        } else {
                            u32 v41 = (u32)At<u8>((void*)t26, 0x44);
                            u64 t28 = (u64)(t26 + 0x38ull);
                            u64 t29 = (u64)((v41 == 0x0u) ? (u64)(u64)((u8*)t26 + 0x8) : t28);
                            u32 v42 = At<u32>((void*)t26, 0x1C);
                            if (v42 != v10) {
                                if (v42 == v11) {
                                    u64 t30 = (u64)(l5 - 0x90ull);
                                    if (l5 != 0x90ull) {
                                        u64 nl4 = (u64)v41;
                                        u64 nl5 = t30;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m20 = (u64)v41;
                                        break;
                                    }
                                } else {
                                    if (v42 == v12) {
                                        u64 t31 = (u64)(l5 - 0x90ull);
                                        if (l5 != 0x90ull) {
                                            u64 nl4 = (u64)v41;
                                            u64 nl5 = t31;
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m20 = (u64)v41;
                                            break;
                                        }
                                    } else {
                                        f32 v43 = At<f32>((void*)t29, 0x4);
                                        if (v43 > v8) {
                                            u32 v44 = At<u32>((void*)t26, 0x28);
                                            if ((u32)(v44 & v13) == 0) {
                                                At<u32>(a1, 0xF14) = 0x1;
                                                u64 v45 = At<u64>(a1, 0xDE0);
                                                u64 t32 = (u64)(v45 | 0x2000000ull);
                                                At<u64>(a1, 0xDE0) = t32;
                                                u32 v46 = At<u32>((void*)t26, 0x30);
                                                if ((u32)(v46 + 0x1u) == 0) {
                                                    m20 = (u64)v41;
                                                    break;
                                                } else {
                                                    u64 t33 = (u64)((u64)v46 & 0x7FFull);
                                                    u64 t34 = (u64)((u64)(u64)self + (t33 << 3));
                                                    u64 v47 = At<u64>((void*)t34, 0x10);
                                                    if (v47 == 0) {
                                                        m20 = (u64)v41;
                                                        break;
                                                    } else {
                                                        u32 v48 = At<u32>((void*)v47, 0x0);
                                                        if (v48 != v46) {
                                                            m20 = (u64)v41;
                                                            break;
                                                        } else {
                                                            u32 v49 = At<u32>((void*)v47, 0xC);
                                                            u32 t35 = (u32)(v49 & 0xFFFFFFFEu);
                                                            if (t35 != 0x2u) {
                                                                u32 v50 = (u32)At<u8>((void*)v47, 0xF10);
                                                                if (v50 == 0) {
                                                                    m20 = (u64)v41;
                                                                    break;
                                                                } else {
                                                                    u32 v51 = At<u32>(a1, 0xF00);
                                                                    if (!(v46 == v51)) {
                                                                        At<u32>(a1, 0xF00) = v46;
                                                                        u64 v52 = At<u64>(a1, 0xDE0);
                                                                        u64 t36 = (u64)(v52 | 0x200000ull);
                                                                        At<u64>(a1, 0xDE0) = t36;
                                                                    }
                                                                    At<u32>(a1, 0xDE8) = 0x2;
                                                                    m20 = (u64)v41;
                                                                    break;
                                                                }
                                                            } else {
                                                                m20 = (u64)v41;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 t37 = (u64)(l5 - 0x90ull);
                                                if (l5 != 0x90ull) {
                                                    u64 nl4 = (u64)v41;
                                                    u64 nl5 = t37;
                                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    m20 = (u64)v41;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 t38 = (u64)(l5 - 0x90ull);
                                            if (l5 != 0x90ull) {
                                                u64 nl4 = (u64)v41;
                                                u64 nl5 = t38;
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m20 = (u64)v41;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u32 v53 = At<u32>((void*)t26, 0x28);
                                if ((u32)(v53 & v13) == 0) {
                                    At<u32>(a1, 0xF14) = 0x1;
                                    u64 v54 = At<u64>(a1, 0xDE0);
                                    u64 t39 = (u64)(v54 | 0x2000000ull);
                                    At<u64>(a1, 0xDE0) = t39;
                                    u32 v55 = At<u32>((void*)t26, 0x30);
                                    if ((u32)(v55 + 0x1u) == 0) {
                                        m20 = (u64)v41;
                                        break;
                                    } else {
                                        u64 t40 = (u64)((u64)v55 & 0x7FFull);
                                        u64 t41 = (u64)((u64)(u64)self + (t40 << 3));
                                        u64 v56 = At<u64>((void*)t41, 0x10);
                                        if (v56 == 0) {
                                            m20 = (u64)v41;
                                            break;
                                        } else {
                                            u32 v57 = At<u32>((void*)v56, 0x0);
                                            if (v57 != v55) {
                                                m20 = (u64)v41;
                                                break;
                                            } else {
                                                u32 v58 = At<u32>((void*)v56, 0xC);
                                                u32 t42 = (u32)(v58 & 0xFFFFFFFEu);
                                                if (t42 != 0x2u) {
                                                    u32 v59 = (u32)At<u8>((void*)v56, 0xF10);
                                                    if (v59 == 0) {
                                                        m20 = (u64)v41;
                                                        break;
                                                    } else {
                                                        u32 v60 = At<u32>(a1, 0xF00);
                                                        if (!(v55 == v60)) {
                                                            At<u32>(a1, 0xF00) = v55;
                                                            u64 v61 = At<u64>(a1, 0xDE0);
                                                            u64 t43 = (u64)(v61 | 0x200000ull);
                                                            At<u64>(a1, 0xDE0) = t43;
                                                        }
                                                        At<u32>(a1, 0xDE8) = 0x2;
                                                        m20 = (u64)v41;
                                                        break;
                                                    }
                                                } else {
                                                    m20 = (u64)v41;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 t44 = (u64)(l5 - 0x90ull);
                                    if (l5 != 0x90ull) {
                                        u64 nl4 = (u64)v41;
                                        u64 nl5 = t44;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m20 = (u64)v41;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v62 = (u32)At<u8>((void*)t26, 0x44);
                        u64 t45 = (u64)(t26 + 0x38ull);
                        u64 t46 = (u64)((v62 == 0x0u) ? (u64)(u64)((u8*)t26 + 0x8) : t45);
                        u32 v63 = At<u32>((void*)t26, 0x1C);
                        if (v63 != v10) {
                            if (v63 == v11) {
                                u64 t47 = (u64)(l5 - 0x90ull);
                                if (l5 != 0x90ull) {
                                    u64 nl4 = (u64)v62;
                                    u64 nl5 = t47;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m20 = (u64)v62;
                                    break;
                                }
                            } else {
                                if (v63 == v12) {
                                    u64 t48 = (u64)(l5 - 0x90ull);
                                    if (l5 != 0x90ull) {
                                        u64 nl4 = (u64)v62;
                                        u64 nl5 = t48;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m20 = (u64)v62;
                                        break;
                                    }
                                } else {
                                    f32 v64 = At<f32>((void*)t46, 0x4);
                                    if (v64 > v8) {
                                        u32 v65 = At<u32>((void*)t26, 0x28);
                                        if ((u32)(v65 & v13) == 0) {
                                            At<u32>(a1, 0xF14) = 0x1;
                                            u64 v66 = At<u64>(a1, 0xDE0);
                                            u64 t49 = (u64)(v66 | 0x2000000ull);
                                            At<u64>(a1, 0xDE0) = t49;
                                            u32 v67 = At<u32>((void*)t26, 0x30);
                                            if ((u32)(v67 + 0x1u) == 0) {
                                                m20 = (u64)v62;
                                                break;
                                            } else {
                                                u64 t50 = (u64)((u64)v67 & 0x7FFull);
                                                u64 t51 = (u64)((u64)(u64)self + (t50 << 3));
                                                u64 v68 = At<u64>((void*)t51, 0x10);
                                                if (v68 == 0) {
                                                    m20 = (u64)v62;
                                                    break;
                                                } else {
                                                    u32 v69 = At<u32>((void*)v68, 0x0);
                                                    if (v69 != v67) {
                                                        m20 = (u64)v62;
                                                        break;
                                                    } else {
                                                        u32 v70 = At<u32>((void*)v68, 0xC);
                                                        u32 t52 = (u32)(v70 & 0xFFFFFFFEu);
                                                        if (t52 != 0x2u) {
                                                            u32 v71 = (u32)At<u8>((void*)v68, 0xF10);
                                                            if (v71 == 0) {
                                                                m20 = (u64)v62;
                                                                break;
                                                            } else {
                                                                u32 v72 = At<u32>(a1, 0xF00);
                                                                if (!(v67 == v72)) {
                                                                    At<u32>(a1, 0xF00) = v67;
                                                                    u64 v73 = At<u64>(a1, 0xDE0);
                                                                    u64 t53 = (u64)(v73 | 0x200000ull);
                                                                    At<u64>(a1, 0xDE0) = t53;
                                                                }
                                                                At<u32>(a1, 0xDE8) = 0x2;
                                                                m20 = (u64)v62;
                                                                break;
                                                            }
                                                        } else {
                                                            m20 = (u64)v62;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 t54 = (u64)(l5 - 0x90ull);
                                            if (l5 != 0x90ull) {
                                                u64 nl4 = (u64)v62;
                                                u64 nl5 = t54;
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m20 = (u64)v62;
                                                break;
                                            }
                                        }
                                    } else {
                                        u64 t55 = (u64)(l5 - 0x90ull);
                                        if (l5 != 0x90ull) {
                                            u64 nl4 = (u64)v62;
                                            u64 nl5 = t55;
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m20 = (u64)v62;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v74 = At<u32>((void*)t26, 0x28);
                            if ((u32)(v74 & v13) == 0) {
                                At<u32>(a1, 0xF14) = 0x1;
                                u64 v75 = At<u64>(a1, 0xDE0);
                                u64 t56 = (u64)(v75 | 0x2000000ull);
                                At<u64>(a1, 0xDE0) = t56;
                                u32 v76 = At<u32>((void*)t26, 0x30);
                                if ((u32)(v76 + 0x1u) == 0) {
                                    m20 = (u64)v62;
                                    break;
                                } else {
                                    u64 t57 = (u64)((u64)v76 & 0x7FFull);
                                    u64 t58 = (u64)((u64)(u64)self + (t57 << 3));
                                    u64 v77 = At<u64>((void*)t58, 0x10);
                                    if (v77 == 0) {
                                        m20 = (u64)v62;
                                        break;
                                    } else {
                                        u32 v78 = At<u32>((void*)v77, 0x0);
                                        if (v78 != v76) {
                                            m20 = (u64)v62;
                                            break;
                                        } else {
                                            u32 v79 = At<u32>((void*)v77, 0xC);
                                            u32 t59 = (u32)(v79 & 0xFFFFFFFEu);
                                            if (t59 != 0x2u) {
                                                u32 v80 = (u32)At<u8>((void*)v77, 0xF10);
                                                if (v80 == 0) {
                                                    m20 = (u64)v62;
                                                    break;
                                                } else {
                                                    u32 v81 = At<u32>(a1, 0xF00);
                                                    if (!(v76 == v81)) {
                                                        At<u32>(a1, 0xF00) = v76;
                                                        u64 v82 = At<u64>(a1, 0xDE0);
                                                        u64 t60 = (u64)(v82 | 0x200000ull);
                                                        At<u64>(a1, 0xDE0) = t60;
                                                    }
                                                    At<u32>(a1, 0xDE8) = 0x2;
                                                    m20 = (u64)v62;
                                                    break;
                                                }
                                            } else {
                                                m20 = (u64)v62;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 t61 = (u64)(l5 - 0x90ull);
                                if (l5 != 0x90ull) {
                                    u64 nl4 = (u64)v62;
                                    u64 nl5 = t61;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x90;
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x90;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m20 = (u64)v62;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            m30 = m20;
        }
        m39 = m30;
    }
    return m39;
}
