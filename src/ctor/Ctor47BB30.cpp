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
extern const u32 G_71013D178C __asm__("g_71013D178C");
u64 Fn_FindLinkedTarget0A6F8C(u64, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_Get47BDEC(u64, u64, u64) __asm__("_Z9Get47BDECP9Obj47BDECmm");

struct Obj47BB30 {
    u8 mData[1];
};

u64 Get47BB30(Obj47BB30* self, u8* a1);

// 0x710047BB30
u64 Get47BB30(Obj47BB30* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x34);
    u64 m122;
    if ((u32)(v0 + 0x1u) == 0) {
        m122 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)self + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m118;
        if (v1 == 0) {
            m118 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m114;
            if (v2 != v0) {
                m114 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m110;
                if (t3 != 0x2u) {
                    m110 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x20);
                    u64 m106;
                    if (v4 == 0) {
                        m106 = 0x0;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0xF0);
                        u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
                        u64 t4 = (u64)(v5 + (v6 << 2));
                        u32 v7 = (u32)At<u16>((void*)v4, 0x8C);
                        u64 m101;
                        if (((v7 >> 7) & 1) != 0) {
                            u64 m9;
                            if ((u32)v6 == 0) {
                                u64 m0;
                                if (v5 == t4) {
                                    m0 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v8 = At<u64>((void*)v4, 0xB0);
                                    u64 t5 = (u64)(v5 - v5);
                                    u64 t6 = (u64)(v8 + t5);
                                    m0 = t6;
                                }
                                m9 = m0;
                            } else {
                                u64 t7 = (u64)(v6 << 2);
                                u64 m3;
                                u64 l0 = v5;
                                u64 l1 = t7;
                                for (;;) {
                                    u32 v9 = At<u32>((void*)l0, 0x0);
                                    if (v9 == 0x21C57D2Bu) {
                                        if (l0 == t4) {
                                            m3 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v10 = At<u64>((void*)v4, 0xB0);
                                            u64 t8 = (u64)(l0 - v5);
                                            u64 t9 = (u64)(v10 + t8);
                                            m3 = t9;
                                            break;
                                        }
                                    } else {
                                        u64 t10 = (u64)(l1 - 0x4ull);
                                        if (l1 != 0x4ull) {
                                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                            u64 nl1 = t10;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m3 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m9 = m3;
                            }
                            u32 v11 = At<u32>((void*)m9, 0x0);
                            u64 m46;
                            if ((u32)(v11 + 0x1u) == 0) {
                                m46 = 0x0;
                            } else {
                                u64 t11 = (u64)((u64)v11 & 0x1FFFFull);
                                u64 t13 = (u64)&((Elem10*)((u8*)self + 0x570160))[t11];
                                u64 v12 = At<u64>((void*)t13, 0x0);
                                u64 m43;
                                if (v12 == 0) {
                                    m43 = v12;
                                } else {
                                    u32 v13 = At<u32>((void*)v12, 0x18);
                                    u64 m40;
                                    if (v13 != v11) {
                                        m40 = 0x0;
                                    } else {
                                        u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                        u32 t14 = (u32)(v14 & 0x6u);
                                        u64 m37;
                                        if (t14 != 0x2u) {
                                            m37 = 0x0;
                                        } else {
                                            u64 v15 = At<u64>((void*)v12, 0x0);
                                            u64 v16 = At<u64>((void*)v15, 0x10);
                                            u64 r0 = ((u64 (*)(u64))v16)(v12);
                                            u64 m34;
                                            if ((u32)r0 != 0x21C57D2Bu) {
                                                m34 = 0x0;
                                            } else {
                                                u64 v17 = At<u64>((void*)v12, 0x0);
                                                u64 v18 = At<u64>((void*)v17, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v18)(v12);
                                                u64 m31;
                                                if ((u32)r1 != 0x21C57D2Bu) {
                                                    m31 = 0x0;
                                                } else {
                                                    u32 v19 = G_71013D178C;
                                                    u64 r2 = Fn_FindLinkedTarget0A6F8C(v12, (u8*)self + 0x38, (u64)v19);
                                                    u64 m28;
                                                    if ((u32)((u32)r2 + 0x1u) == 0) {
                                                        m28 = 0x0;
                                                    } else {
                                                        u32 t15 = (u32)((u32)r2 & 0x1FFFFu);
                                                        u64 t16 = (u64)(((u64)t15 & 0xFFFFFFFF) << 4);
                                                        u64 t17 = (u64)((u8*)self + 0x570160) + t16;
                                                        u64 v20 = At<u64>((void*)t17, 0x0);
                                                        u64 m24;
                                                        if (v20 == 0) {
                                                            m24 = 0x0;
                                                        } else {
                                                            u32 v21 = At<u32>((void*)v20, 0x18);
                                                            u64 m20;
                                                            if (v21 != (u32)r2) {
                                                                m20 = 0x0;
                                                            } else {
                                                                u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                                                                u32 t18 = (u32)(v22 & 0x6u);
                                                                u64 m16;
                                                                if (t18 != 0x2u) {
                                                                    m16 = 0x0;
                                                                } else {
                                                                    u64 v23 = At<u64>((void*)v20, 0x0);
                                                                    u64 v24 = At<u64>((void*)v23, 0x18);
                                                                    u64 r3 = ((u64 (*)(u64))v24)(v20);
                                                                    u64 m13;
                                                                    if ((u32)r3 == 0x3F069BE4u) {
                                                                        m13 = v20;
                                                                    } else {
                                                                        m13 = 0x0;
                                                                    }
                                                                    m16 = m13;
                                                                }
                                                                m20 = m16;
                                                            }
                                                            m24 = m20;
                                                        }
                                                        m28 = m24;
                                                    }
                                                    m31 = m28;
                                                }
                                                m34 = m31;
                                            }
                                            m37 = m34;
                                        }
                                        m40 = m37;
                                    }
                                    m43 = m40;
                                }
                                m46 = m43;
                            }
                            m101 = m46;
                        } else {
                            u64 m56;
                            if ((u32)v6 == 0) {
                                u64 m47;
                                if (v5 == t4) {
                                    m47 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v25 = At<u64>((void*)v4, 0xB0);
                                    u64 t19 = (u64)(v5 - v5);
                                    u64 t20 = (u64)(v25 + t19);
                                    m47 = t20;
                                }
                                m56 = m47;
                            } else {
                                u64 t21 = (u64)(v6 << 2);
                                u64 m50;
                                u64 l2 = v5;
                                u64 l3 = t21;
                                for (;;) {
                                    u32 v26 = At<u32>((void*)l2, 0x0);
                                    if (v26 == 0x6548CFCCu) {
                                        if ((u8*)l2 == (u8*)t4) {
                                            m50 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v27 = At<u64>((void*)v4, 0xB0);
                                            u64 t22 = (u64)(l2 - v5);
                                            u64 t23 = (u64)(v27 + t22);
                                            m50 = t23;
                                            break;
                                        }
                                    } else {
                                        u64 t24 = (u64)(l3 - 0x4ull);
                                        if (l3 != 0x4ull) {
                                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                            u64 nl3 = t24;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m50 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m56 = m50;
                            }
                            u32 v28 = At<u32>((void*)m56, 0x0);
                            u64 m97;
                            if ((u32)(v28 + 0x1u) != 0) {
                                u64 t25 = (u64)((u64)v28 & 0x1FFFFull);
                                u64 t27 = (u64)&((Elem10*)((u8*)self + 0x570160))[t25];
                                u64 v29 = At<u64>((void*)t27, 0x0);
                                u64 m94;
                                if (v29 == 0) {
                                    m94 = 0x0;
                                } else {
                                    u32 v30 = At<u32>((void*)v29, 0x18);
                                    u64 m91;
                                    if (v30 != v28) {
                                        m91 = 0x0;
                                    } else {
                                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                        u32 t28 = (u32)(v31 & 0x6u);
                                        u64 m88;
                                        if (t28 != 0x2u) {
                                            m88 = 0x0;
                                        } else {
                                            u64 v32 = At<u64>((void*)v29, 0x0);
                                            u64 v33 = At<u64>((void*)v32, 0x10);
                                            u64 r4 = ((u64 (*)(u64))v33)(v29);
                                            u64 m85;
                                            if ((u32)r4 != 0x6548CFCCu) {
                                                m85 = 0x0;
                                            } else {
                                                u64 v34 = At<u64>((void*)v29, 0x0);
                                                u64 v35 = At<u64>((void*)v34, 0x10);
                                                u64 r5 = ((u64 (*)(u64))v35)(v29);
                                                u64 m82;
                                                if ((u32)r5 != 0x6548CFCCu) {
                                                    m82 = 0x0;
                                                } else {
                                                    u32 v36 = At<u32>(a1, 0x30);
                                                    u64 r6 = Fn_Get47BDEC(v29, (u64)v36, 0x0);
                                                    u64 m79;
                                                    if (r6 == 0) {
                                                        m79 = 0x0;
                                                    } else {
                                                        u32 v37 = At<u32>((void*)r6, 0x20);
                                                        u64 m75;
                                                        if ((u32)(v37 + 0x1u) == 0) {
                                                            m75 = 0x0;
                                                        } else {
                                                            u64 t29 = (u64)((u64)v37 & 0x1FFFFull);
                                                            u64 t31 = (u64)&((Elem10*)((u8*)self + 0x570160))[t29];
                                                            u64 v38 = At<u64>((void*)t31, 0x0);
                                                            u64 m71;
                                                            if (v38 == 0) {
                                                                m71 = 0x0;
                                                            } else {
                                                                u32 v39 = At<u32>((void*)v38, 0x18);
                                                                u64 m67;
                                                                if (v39 == v37) {
                                                                    u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
                                                                    u32 t32 = (u32)(v40 & 0x6u);
                                                                    u64 m63;
                                                                    if (t32 != 0x2u) {
                                                                        m63 = 0x0;
                                                                    } else {
                                                                        u64 v41 = At<u64>((void*)v38, 0x0);
                                                                        u64 v42 = At<u64>((void*)v41, 0x18);
                                                                        u64 r7 = ((u64 (*)(u64))v42)(v38);
                                                                        u64 m60;
                                                                        if ((u32)r7 == 0x3F069BE4u) {
                                                                            m60 = v38;
                                                                        } else {
                                                                            m60 = 0x0;
                                                                        }
                                                                        m63 = m60;
                                                                    }
                                                                    m67 = m63;
                                                                } else {
                                                                    m67 = 0x0;
                                                                }
                                                                m71 = m67;
                                                            }
                                                            m75 = m71;
                                                        }
                                                        m79 = m75;
                                                    }
                                                    m82 = m79;
                                                }
                                                m85 = m82;
                                            }
                                            m88 = m85;
                                        }
                                        m91 = m88;
                                    }
                                    m94 = m91;
                                }
                                m97 = m94;
                            } else {
                                m97 = 0x0;
                            }
                            m101 = m97;
                        }
                        m106 = m101;
                    }
                    m110 = m106;
                }
                m114 = m110;
            }
            m118 = m114;
        }
        m122 = m118;
    }
    return m122;
}
