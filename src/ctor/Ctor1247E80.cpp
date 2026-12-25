// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1247E80 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_7101247E80(Obj1247E80* self, u8* a1) __asm__("Fn_7101247E80");

// 0x7101247E80
u32 Fn_7101247E80(Obj1247E80* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xF29B7124u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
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
    u32 m229;
    if ((u32)(v6 + 0x1u) == 0) {
        m229 = 0x0;  // cold
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m221;
        if (v7 == 0) {
            m221 = 0x0;  // cold
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m213;
            if (v8 != v6) {
                m213 = 0x0;  // cold
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m205;
                if (t11 != 0x2u) {
                    m205 = 0x0;  // cold
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m197;
                    if ((u32)r0 != 0xF29B7124u) {
                        m197 = 0x0;  // cold
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m189;
                        if ((u32)r1 != 0xF29B7124u) {
                            m189 = 0x0;  // cold
                        } else {
                            u32 v14 = At<u32>((void*)v7, 0x164);
                            u32 m181;
                            if ((u32)(v14 + 0x1u) == 0) {
                                u64 v15 = self->mUnk30;
                                u32 v16 = At<u32>((void*)v7, 0x1EA4);
                                u32 v17 = At<u32>((void*)v15, 0x188);
                                u32 m100;
                                if ((u32)(v17 & v16) == 0) {
                                    m100 = 0x0;  // cold
                                } else {
                                    u32 v18 = At<u32>((void*)v7, 0x124);
                                    u32 m92;
                                    if ((u32)(v18 + 0x1u) == 0) {
                                        m92 = 0x0;  // cold
                                    } else {
                                        u32 t12 = (u32)(v18 & 0x1FFFFu);
                                        u64 t13 = (u64)(((u64)t12 & 0xFFFFFFFF) << 4);
                                        u64 t14 = (u64)((u8*)a1 + 0x570160) + t13;
                                        u64 v19 = At<u64>((void*)t14, 0x0);
                                        u32 m84;
                                        if (v19 == 0) {
                                            m84 = 0x0;  // cold
                                        } else {
                                            u32 v20 = At<u32>((void*)v19, 0x18);
                                            u32 m76;
                                            if (v20 != v18) {
                                                m76 = 0x0;  // cold
                                            } else {
                                                u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                                                u32 t15 = (u32)(v21 & 0x6u);
                                                u32 m68;
                                                if (t15 != 0x2u) {
                                                    m68 = 0x0;  // cold
                                                } else {
                                                    u64 v22 = At<u64>((void*)v19, 0x20);
                                                    u32 m60;
                                                    if (v22 == 0) {
                                                        m60 = 0x0;  // cold
                                                    } else {
                                                        u64 v23 = At<u64>((void*)v22, 0xF0);
                                                        u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);
                                                        u64 m26;
                                                        if ((u32)v24 == 0) {
                                                            u64 t16 = (u64)(v23 + (v24 << 2));
                                                            u64 m15;
                                                            if (v23 == t16) {
                                                                m15 = (u64)(u64)G_71013CE3C0;  // cold
                                                            } else {
                                                                u64 v25 = At<u64>((void*)v22, 0xB0);
                                                                u64 t17 = (u64)(v23 - v23);
                                                                u64 t18 = (u64)(v25 + t17);
                                                                m15 = t18;
                                                            }
                                                            m26 = m15;
                                                        } else {
                                                            u64 t19 = (u64)(v24 << 2);
                                                            u64 m19;
                                                            u64 l2 = v23;
                                                            u64 l3 = t19;
                                                            for (;;) {
                                                                u32 v26 = At<u32>((void*)l2, 0x0);
                                                                if (v26 == 0x92A21416u) {
                                                                    u64 t20 = (u64)(v23 + (v24 << 2));
                                                                    if (l2 == t20) {
                                                                        m19 = (u64)(u64)G_71013CE3C0;  // cold
                                                                        break;
                                                                    } else {
                                                                        u64 v27 = At<u64>((void*)v22, 0xB0);
                                                                        u64 t21 = (u64)(l2 - v23);
                                                                        u64 t22 = (u64)(v27 + t21);
                                                                        m19 = t22;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t23 = (u64)(l3 - 0x4ull);
                                                                    if (l3 != 0x4ull) {
                                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                                        u64 nl3 = t23;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        continue;
                                                                    } else {
                                                                        m19 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m26 = m19;
                                                        }
                                                        u32 v28 = At<u32>((void*)m26, 0x0);
                                                        u32 m53;
                                                        if ((u32)(v28 + 0x1u) == 0) {
                                                            m53 = 0x0;  // cold
                                                        } else {
                                                            u64 t24 = (u64)((u64)v28 & 0x1FFFFull);
                                                            u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                                            u64 v29 = At<u64>((void*)t26, 0x0);
                                                            u32 m47;
                                                            if (v29 == 0) {
                                                                m47 = 0x0;  // cold
                                                            } else {
                                                                u32 v30 = At<u32>((void*)v29, 0x18);
                                                                u32 m41;
                                                                if (v30 != v28) {
                                                                    m41 = 0x0;  // cold
                                                                } else {
                                                                    u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                                                    u32 t27 = (u32)(v31 & 0x6u);
                                                                    u32 m35;
                                                                    if (t27 != 0x2u) {
                                                                        m35 = 0x0;  // cold
                                                                    } else {
                                                                        u64 v32 = At<u64>((void*)v29, 0x0);
                                                                        u64 v33 = At<u64>((void*)v32, 0x10);
                                                                        u32 r2 = ((u32 (*)(u64))v33)(v29);
                                                                        u32 m30;
                                                                        if ((u32)r2 != 0x92A21416u) {
                                                                            m30 = 0x0;  // cold
                                                                        } else {
                                                                            u32 v34 = (u32)At<u8>((void*)v29, 0x1C);
                                                                            u32 t28 = (u32)(v34 & 0xF8u);
                                                                            u32 t29 = (u32)((t28 == 0xD8u) ? 1 : 0);
                                                                            m30 = t29;
                                                                        }
                                                                        m35 = m30;
                                                                    }
                                                                    m41 = m35;
                                                                }
                                                                m47 = m41;
                                                            }
                                                            m53 = m47;
                                                        }
                                                        m60 = m53;
                                                    }
                                                    m68 = m60;
                                                }
                                                m76 = m68;
                                            }
                                            m84 = m76;
                                        }
                                        m92 = m84;
                                    }
                                    m100 = m92;
                                }
                                m181 = m100;
                            } else {
                                u32 t30 = (u32)(v14 & 0x1FFFFu);
                                u64 t31 = (u64)(((u64)t30 & 0xFFFFFFFF) << 4);
                                u64 t32 = (u64)((u8*)a1 + 0x570160) + t31;
                                u64 v35 = At<u64>((void*)t32, 0x0);
                                u32 m173;
                                if (v35 == 0) {
                                    m173 = 0x0;  // cold
                                } else {
                                    u32 v36 = At<u32>((void*)v35, 0x18);
                                    u32 m165;
                                    if (v36 != v14) {
                                        m165 = 0x0;  // cold
                                    } else {
                                        u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
                                        u32 t33 = (u32)(v37 & 0x6u);
                                        u32 m157;
                                        if (t33 != 0x2u) {
                                            m157 = 0x0;  // cold
                                        } else {
                                            u64 v38 = At<u64>((void*)v35, 0x20);
                                            u32 m149;
                                            if (v38 == 0) {
                                                m149 = 0x0;  // cold
                                            } else {
                                                u64 v39 = At<u64>((void*)v38, 0xF0);
                                                u64 v40 = (u64)(s32)At<u32>((void*)v38, 0xE8);
                                                u64 m115;
                                                if ((u32)v40 == 0) {
                                                    u64 t34 = (u64)(v39 + (v40 << 2));
                                                    u64 m104;
                                                    if (v39 == t34) {
                                                        m104 = (u64)(u64)G_71013CE3C0;  // cold
                                                    } else {
                                                        u64 v41 = At<u64>((void*)v38, 0xB0);
                                                        u64 t35 = (u64)(v39 - v39);
                                                        u64 t36 = (u64)(v41 + t35);
                                                        m104 = t36;
                                                    }
                                                    m115 = m104;
                                                } else {
                                                    u64 t37 = (u64)(v40 << 2);
                                                    u64 m108;
                                                    u64 l4 = v39;
                                                    u64 l5 = t37;
                                                    for (;;) {
                                                        u32 v42 = At<u32>((void*)l4, 0x0);
                                                        if (v42 == 0x92A21416u) {
                                                            u64 t38 = (u64)(v39 + (v40 << 2));
                                                            if (l4 == t38) {
                                                                m108 = (u64)(u64)G_71013CE3C0;  // cold
                                                                break;
                                                            } else {
                                                                u64 v43 = At<u64>((void*)v38, 0xB0);
                                                                u64 t39 = (u64)(l4 - v39);
                                                                u64 t40 = (u64)(v43 + t39);
                                                                m108 = t40;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t41 = (u64)(l5 - 0x4ull);
                                                            if (l5 != 0x4ull) {
                                                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                                                u64 nl5 = t41;
                                                                l4 = nl4;
                                                                l5 = nl5;
                                                                continue;
                                                            } else {
                                                                m108 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m115 = m108;
                                                }
                                                u32 v44 = At<u32>((void*)m115, 0x0);
                                                u32 m142;
                                                if ((u32)(v44 + 0x1u) == 0) {
                                                    m142 = 0x0;  // cold
                                                } else {
                                                    u64 t42 = (u64)((u64)v44 & 0x1FFFFull);
                                                    u64 t44 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t42];
                                                    u64 v45 = At<u64>((void*)t44, 0x0);
                                                    u32 m136;
                                                    if (v45 == 0) {
                                                        m136 = 0x0;  // cold
                                                    } else {
                                                        u32 v46 = At<u32>((void*)v45, 0x18);
                                                        u32 m130;
                                                        if (v46 != v44) {
                                                            m130 = 0x0;  // cold
                                                        } else {
                                                            u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
                                                            u32 t45 = (u32)(v47 & 0x6u);
                                                            u32 m124;
                                                            if (t45 != 0x2u) {
                                                                m124 = 0x0;  // cold
                                                            } else {
                                                                u64 v48 = At<u64>((void*)v45, 0x0);
                                                                u64 v49 = At<u64>((void*)v48, 0x10);
                                                                u32 r3 = ((u32 (*)(u64))v49)(v45);
                                                                u32 m119;
                                                                if ((u32)r3 != 0x92A21416u) {
                                                                    m119 = 0x0;  // cold
                                                                } else {
                                                                    u32 v50 = (u32)At<u8>((void*)v45, 0x1C);
                                                                    u32 t46 = (u32)(v50 & 0xF8u);
                                                                    u32 t47 = (u32)((t46 == 0xD8u) ? 1 : 0);
                                                                    m119 = t47;
                                                                }
                                                                m124 = m119;
                                                            }
                                                            m130 = m124;
                                                        }
                                                        m136 = m130;
                                                    }
                                                    m142 = m136;
                                                }
                                                m149 = m142;
                                            }
                                            m157 = m149;
                                        }
                                        m165 = m157;
                                    }
                                    m173 = m165;
                                }
                                m181 = m173;
                            }
                            m189 = m181;
                        }
                        m197 = m189;
                    }
                    m205 = m197;
                }
                m213 = m205;
            }
            m221 = m213;
        }
        m229 = m221;
    }
    return m229;
}
