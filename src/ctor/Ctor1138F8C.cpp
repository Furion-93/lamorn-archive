// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1138F8C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init1138F8C(Obj1138F8C* self, u64 a1, u64 a2, u8* a3);

// 0x7101138F8C
u64 Init1138F8C(Obj1138F8C* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0x0);
    u64 m17;
    void* m15;
    u64 m16;
    if (v0 == 0x1344B4AAu) {
        m17 = (u64)(u64)a3;
        m15 = self;
        m16 = a1;
    } else {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x18);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x120u);
        u64 m14;
        u64 m12;
        if ((u32)v3 == 0) {
            u64 m0;
            if ((u8*)v2 != (u8*)t0) {
                m0 = v2;
            } else {
                m0 = (u64)(u64)a3;
            }
            m14 = m0;
            m12 = a1;
        } else {
            u64 m11;
            u64 m9;
            u64 l0 = a1;
            u64 l1 = v2;
            for (;;) {
                u32 v4 = At<u32>((void*)l1, 0x0);
                if (v4 == v0) {
                    if (l1 != t0) {
                        m11 = l1;
                        m9 = l0;
                        break;
                    } else {
                        m11 = (u64)(u64)a3;
                        m9 = l0;
                        break;
                    }
                } else {
                    u64 v5 = (u64)(s32)At<u32>((void*)l1, 0x18);
                    u64 v6 = At<u64>((void*)l1, 0xB8);
                    u64 m8;
                    u64 m7;
                    if ((s32)(u32)v5 < (s32)0x1u) {
                        m8 = v6;
                        m7 = l0;
                    } else {
                        u64 t1 = (u64)(v5 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m2;
                        u32 m1;
                        u64 l2 = v6;
                        u64 l3 = t1;
                        for (;;) {
                            u64 t2 = (u64)(l3 >> 1);
                            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                            u64 t4 = (u64)(l3 + t3);
                            u64 t5 = (u64)&((f32*)(l2))[t2];
                            u32 v7 = At<u32>((void*)t5, 0x0);
                            u64 t6 = (u64)((v7 < v0) ? t4 : t2);
                            u64 t7 = (u64)((v7 < v0) ? (u64)(u64)((u8*)t5 + 0x4) : l2);
                            if ((s64)t6 > (s64)0x0ull) {
                                u64 nl2 = t7;
                                u64 nl3 = t6;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m2 = t7;
                                m1 = v7;
                                break;
                            }
                        }
                        m8 = m2;
                        m7 = (u64)m1;
                    }
                    u64 t8 = (u64)(v6 + (v5 << 2));
                    if (t8 == m8) {
                        if ((u64)(u64)((u8*)l1 + 0x120) != t0) {
                            u64 nl0 = m7;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x120;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m11 = (u64)(u64)a3;
                            m9 = m7;
                            break;
                        }
                    } else {
                        u32 v8 = At<u32>((void*)m8, 0x0);
                        if (v8 <= v0) {
                            u64 v9 = At<u64>((void*)l1, 0x100);
                            if (v9 == 0) {
                                if ((u64)(u64)((u8*)l1 + 0x120) != t0) {
                                    u64 nl0 = m7;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x120;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m11 = (u64)(u64)a3;
                                    m9 = m7;
                                    break;
                                }
                            } else {
                                u64 t9 = (u64)(m8 - v6);
                                u64 t10 = (u64)((s64)t9 >> 2);
                                u64 t11 = (u64)((u8*)v9) + t10;
                                u32 v10 = (u32)At<u8>((void*)t11, 0x0);
                                if (v10 == 0) {
                                    if ((u64)(u64)((u8*)l1 + 0x120) != t0) {
                                        u64 nl0 = m7;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x120;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m11 = (u64)(u64)a3;
                                        m9 = m7;
                                        break;
                                    }
                                } else {
                                    if (l1 != t0) {
                                        m11 = l1;
                                        m9 = m7;
                                        break;
                                    } else {
                                        m11 = (u64)(u64)a3;
                                        m9 = m7;
                                        break;
                                    }
                                }
                            }
                        } else {
                            if ((u64)(u64)((u8*)l1 + 0x120) != t0) {
                                u64 nl0 = m7;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x120;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m11 = (u64)(u64)a3;
                                m9 = m7;
                                break;
                            }
                        }
                    }
                }
            }
            m14 = m11;
            m12 = m9;
        }
        m17 = m14;
        m15 = self;
        m16 = m12;
    }
    u32 v11 = At<u32>((void*)m17, 0x0);
    if (v11 == 0x1344B4AAu) {
        return (u64)(u64)m15;
    } else {
        u64 v12 = At<u64>((void*)m15, 0x30);
        u64 v13 = (u64)(s32)At<u32>((void*)m15, 0x28);
        if ((u32)v13 == 0) {
            u64 t12 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x18u);
            if (v12 == t12) {
                return (u64)(u64)m15;
            } else {
                u64 v14 = At<u64>((void*)m15, 0x8);
                u64 v15 = At<u64>((void*)v14, 0x20);
                u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x18);
                u64 t13 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x120u);
                u64 m33;
                u64 m31;
                if ((u32)v16 == 0) {
                    m33 = v15;
                    m31 = (u64)(u64)m15;
                } else {
                    u64 m29;
                    u64 m27;
                    u64 l4 = (u64)(u64)m15;
                    u64 l5 = m16;
                    u64 l6 = v15;
                    for (;;) {
                        u32 v17 = At<u32>((void*)l6, 0x0);
                        if (v17 == v11) {
                            m29 = l6;
                            m27 = l4;
                            break;
                        } else {
                            u64 v18 = (u64)(s32)At<u32>((void*)l6, 0x18);
                            u64 v19 = At<u64>((void*)l6, 0xB8);
                            u64 m26;
                            u64 m24;
                            u64 m25;
                            if ((s32)(u32)v18 < (s32)0x1u) {
                                m26 = v19;
                                m24 = l4;
                                m25 = l5;
                            } else {
                                u64 t14 = (u64)(v18 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m20;
                                u64 m18;
                                u64 m19;
                                u64 l7 = t14;
                                u64 l8 = l5;
                                u64 l9 = v19;
                                for (;;) {
                                    u64 t15 = (u64)(l7 >> 1);
                                    u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                                    u64 t17 = (u64)(l7 + t16);
                                    u64 t18 = (u64)(l9 + (t15 << 2));
                                    u32 v20 = At<u32>((void*)t18, 0x0);
                                    u64 t19 = (u64)((v20 < v11) ? t17 : t15);
                                    u64 t20 = (u64)((v20 < v11) ? (u64)(u64)((u8*)t18 + 0x4) : l9);
                                    if ((s64)t19 > (s64)0x0ull) {
                                        u64 nl7 = t19;
                                        u64 nl8 = t15;
                                        u64 nl9 = t20;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m20 = t20;
                                        m18 = t19;
                                        m19 = t15;
                                        break;
                                    }
                                }
                                m26 = m20;
                                m24 = m18;
                                m25 = m19;
                            }
                            u64 t21 = (u64)(v19 + (v18 << 2));
                            if (t21 == m26) {
                                if ((u64)(u64)((u8*)l6 + 0x120) != t13) {
                                    u64 nl4 = m24;
                                    u64 nl5 = m25;
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x120;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m29 = t13;
                                    m27 = m24;
                                    break;
                                }
                            } else {
                                u32 v21 = At<u32>((void*)m26, 0x0);
                                if (v21 <= v11) {
                                    u64 v22 = At<u64>((void*)l6, 0x100);
                                    if (v22 == 0) {
                                        if ((u64)(u64)((u8*)l6 + 0x120) != t13) {
                                            u64 nl4 = m24;
                                            u64 nl5 = m25;
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x120;
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m29 = t13;
                                            m27 = m24;
                                            break;
                                        }
                                    } else {
                                        u64 t22 = (u64)(m26 - v19);
                                        u64 t23 = (u64)((s64)t22 >> 2);
                                        u64 t24 = (u64)((u8*)v22) + t23;
                                        u32 v23 = (u32)At<u8>((void*)t24, 0x0);
                                        if (v23 != 0) {
                                            m29 = l6;
                                            m27 = m24;
                                            break;
                                        } else {
                                            if ((u64)(u64)((u8*)l6 + 0x120) != t13) {
                                                u64 nl4 = m24;
                                                u64 nl5 = m25;
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x120;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m29 = t13;
                                                m27 = m24;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    if ((u64)(u64)((u8*)l6 + 0x120) != t13) {
                                        u64 nl4 = m24;
                                        u64 nl5 = m25;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x120;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m29 = t13;
                                        m27 = m24;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m33 = m29;
                    m31 = m27;
                }
                u32 v24 = At<u32>((void*)v12, 0x14);
                u64 t25 = (u64)((m33 == t13) ? m17 : m33);
                u32 v25 = At<u32>((void*)t25, 0x0);
                u32 m50;
                if (v25 == 0x1344B4AAu) {
                    m50 = 0x7FFFFFFF;
                } else {
                    u64 v26 = At<u64>((void*)v14, 0x40);
                    u64 v27 = (u64)(s32)At<u32>((void*)v14, 0x38);
                    u32 m45;
                    if ((u32)v27 == 0) {
                        u64 t26 = (u64)(v26 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x18u);
                        u32 m35;
                        if (v26 == t26) {
                            m35 = 0x7FFFFFFF;
                        } else {
                            u32 v28 = At<u32>((void*)v26, 0x14);
                            m35 = v28;
                        }
                        m45 = m35;
                    } else {
                        u64 t27 = (u64)(v27 + (v27 << 1));
                        u64 t28 = (u64)(t27 << 3);
                        u32 m40;
                        u64 l10 = v26;
                        u64 l11 = t28;
                        for (;;) {
                            u32 v29 = At<u32>((void*)l10, 0x0);
                            if (v29 == v25) {
                                u64 t29 = (u64)(v26 + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x18u);
                                if (l10 == t29) {
                                    m40 = 0x7FFFFFFF;
                                    break;
                                } else {
                                    u32 v30 = At<u32>((void*)l10, 0x14);
                                    m40 = v30;
                                    break;
                                }
                            } else {
                                u64 t30 = (u64)(l11 - 0x18ull);
                                if (l11 != 0x18ull) {
                                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x18;
                                    u64 nl11 = t30;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    m40 = 0x7FFFFFFF;
                                    break;
                                }
                            }
                        }
                        m45 = m40;
                    }
                    m50 = m45;
                }
                u32 t31 = (u32)(m50 - v24);
                u32 t32 = (u32)(((s32)t31 < (s32)0x1u) ? t31 : 0x0u + 1);
                u32 t33 = (u32)(t32 + v24);
                At<u32>((void*)v12, 0x14) = t33;
                return m31;
            }
        } else {
            u64 t34 = (u64)(v13 + (v13 << 1));
            u64 t35 = (u64)(t34 << 3);
            u64 l12 = v12;
            u64 l13 = t35;
            for (;;) {
                u32 v31 = At<u32>((void*)l12, 0x0);
                if (v31 == v11) {
                    u64 t36 = (u64)(v12 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x18u);
                    if (l12 == t36) {
                        return (u64)(u64)m15;
                    } else {
                        u64 v32 = At<u64>((void*)m15, 0x8);
                        u64 v33 = At<u64>((void*)v32, 0x20);
                        u64 v34 = (u64)(s32)At<u32>((void*)v32, 0x18);
                        u64 t37 = (u64)(v33 + (u64)(s64)(s32)(u32)v34 * (u64)(s64)(s32)0x120u);
                        u64 m67;
                        u64 m65;
                        if ((u32)v34 == 0) {
                            m67 = v33;
                            m65 = (u64)(u64)m15;
                        } else {
                            u64 m63;
                            u64 m61;
                            u64 l14 = (u64)(u64)m15;
                            u64 l15 = m16;
                            u64 l16 = v33;
                            for (;;) {
                                u32 v35 = At<u32>((void*)l16, 0x0);
                                if (v35 == v11) {
                                    m63 = l16;
                                    m61 = l14;
                                    break;
                                } else {
                                    u64 v36 = (u64)(s32)At<u32>((void*)l16, 0x18);
                                    u64 v37 = At<u64>((void*)l16, 0xB8);
                                    u64 m60;
                                    u64 m58;
                                    u64 m59;
                                    if ((s32)(u32)v36 < (s32)0x1u) {
                                        m60 = v37;
                                        m58 = l14;
                                        m59 = l15;
                                    } else {
                                        u64 t38 = (u64)(v36 & 0x3FFFFFFFFFFFFFFFull);
                                        u64 m54;
                                        u64 m52;
                                        u64 m53;
                                        u64 l17 = t38;
                                        u64 l18 = l15;
                                        u64 l19 = v37;
                                        for (;;) {
                                            u64 t39 = (u64)(l17 >> 1);
                                            u64 t40 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                                            u64 t42 = (u64)(l19 + (t39 << 2));
                                            u32 v38 = At<u32>((void*)t42, 0x0);
                                            u64 t43 = (u64)(t39);
                                            if ((v38 < v11))  // cold
                                                t43 = (u64)((u64)((u64)(l17 + t40)));  // cold
                                            u64 t44 = (u64)((v38 < v11) ? (u64)(u64)((u8*)t42 + 0x4) : l19);
                                            if ((s64)t43 > (s64)0x0ull) {
                                                u64 nl17 = t43;
                                                u64 nl18 = t39;
                                                u64 nl19 = t44;
                                                l17 = nl17;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                m54 = t44;
                                                m52 = t43;
                                                m53 = t39;
                                                break;
                                            }
                                        }
                                        m60 = m54;
                                        m58 = m52;
                                        m59 = m53;
                                    }
                                    u64 t45 = (u64)(v37 + (v36 << 2));
                                    if (t45 == m60) {
                                        if ((u64)(u64)((u8*)l16 + 0x120) != t37) {
                                            u64 nl14 = m58;
                                            u64 nl15 = m59;
                                            u64 nl16 = (u64)(u64)(u8*)l16 + 0x120;
                                            l14 = nl14;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            m63 = t37;
                                            m61 = m58;
                                            break;
                                        }
                                    } else {
                                        u32 v39 = At<u32>((void*)m60, 0x0);
                                        if (v39 <= v11) {
                                            u64 v40 = At<u64>((void*)l16, 0x100);
                                            if (v40 == 0) {
                                                if ((u64)(u64)((u8*)l16 + 0x120) != t37) {
                                                    u64 nl14 = m58;
                                                    u64 nl15 = m59;
                                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0x120;
                                                    l14 = nl14;
                                                    l15 = nl15;
                                                    l16 = nl16;
                                                    continue;
                                                } else {
                                                    m63 = t37;
                                                    m61 = m58;
                                                    break;
                                                }
                                            } else {
                                                u64 t46 = (u64)(m60 - v37);
                                                u64 t47 = (u64)((s64)t46 >> 2);
                                                u64 t48 = (u64)((u8*)v40) + t47;
                                                u32 v41 = (u32)At<u8>((void*)t48, 0x0);
                                                if (v41 != 0) {
                                                    m63 = l16;
                                                    m61 = m58;
                                                    break;
                                                } else {
                                                    if ((u64)(u64)((u8*)l16 + 0x120) != t37) {
                                                        u64 nl14 = m58;
                                                        u64 nl15 = m59;
                                                        u64 nl16 = (u64)(u64)(u8*)l16 + 0x120;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        l16 = nl16;
                                                        continue;
                                                    } else {
                                                        m63 = t37;
                                                        m61 = m58;
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u64)(u64)((u8*)l16 + 0x120) != t37) {
                                                u64 nl14 = m58;
                                                u64 nl15 = m59;
                                                u64 nl16 = (u64)(u64)(u8*)l16 + 0x120;
                                                l14 = nl14;
                                                l15 = nl15;
                                                l16 = nl16;
                                                continue;
                                            } else {
                                                m63 = t37;
                                                m61 = m58;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            m67 = m63;
                            m65 = m61;
                        }
                        u32 v42 = At<u32>((void*)l12, 0x14);
                        u64 t49 = (u64)((m67 == t37) ? m17 : m67);
                        u32 v43 = At<u32>((void*)t49, 0x0);
                        u32 m84;
                        if (v43 == 0x1344B4AAu) {
                            m84 = 0x7FFFFFFF;
                        } else {
                            u64 v44 = At<u64>((void*)v32, 0x40);
                            u64 v45 = (u64)(s32)At<u32>((void*)v32, 0x38);
                            u32 m79;
                            if ((u32)v45 == 0) {
                                u64 t50 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x18u);
                                u32 m69;
                                if (v44 == t50) {
                                    m69 = 0x7FFFFFFF;
                                } else {
                                    u32 v46 = At<u32>((void*)v44, 0x14);
                                    m69 = v46;
                                }
                                m79 = m69;
                            } else {
                                u64 t51 = (u64)(v45 + (v45 << 1));
                                u64 t52 = (u64)(t51 << 3);
                                u32 m74;
                                u64 l20 = v44;
                                u64 l21 = t52;
                                for (;;) {
                                    u32 v47 = At<u32>((void*)l20, 0x0);
                                    if (v47 == v43) {
                                        u64 t53 = (u64)(v44 + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0x18u);
                                        if (l20 == t53) {
                                            m74 = 0x7FFFFFFF;
                                            break;
                                        } else {
                                            u32 v48 = At<u32>((void*)l20, 0x14);
                                            m74 = v48;
                                            break;
                                        }
                                    } else {
                                        u64 t54 = (u64)(l21 - 0x18ull);
                                        if (l21 != 0x18ull) {
                                            u64 nl20 = (u64)(u64)(u8*)l20 + 0x18;
                                            u64 nl21 = t54;
                                            l20 = nl20;
                                            l21 = nl21;
                                            continue;
                                        } else {
                                            m74 = 0x7FFFFFFF;
                                            break;
                                        }
                                    }
                                }
                                m79 = m74;
                            }
                            m84 = m79;
                        }
                        u32 t55 = (u32)(m84 - v42);
                        u32 t56 = (u32)(((s32)t55 < (s32)0x1u) ? t55 : 0x0u + 1);
                        u32 t57 = (u32)(t56 + v42);
                        At<u32>((void*)l12, 0x14) = t57;
                        return m65;
                    }
                } else {
                    u64 t58 = (u64)(l13 - 0x18ull);
                    if (l13 != 0x18ull) {
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x18;
                        u64 nl13 = t58;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        return (u64)(u64)m15;
                    }
                }
            }
        }
    }
}
