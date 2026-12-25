// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEECF40 {
    u8 mPad0[0x3C8];
    u32 mUnk3C8;  // 0x3C8
    u8 mPad3CC[0x4];
    u64 mUnk3D0;  // 0x3D0
};

void Fn_7100EECF40(ObjEECF40* self, u8* a1) __asm__("Fn_7100EECF40");

// 0x7100EECF40
void Fn_7100EECF40(ObjEECF40* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk3C8;
    u64 t0 = (u64)(s32)v0;
    u64 v1 = self->mUnk3D0;
    u64 v2 = At<u64>(a1, 0x0);
    u64 v3 = At<u64>(a1, 0x8);
    u64 t1 = (u64)(v1 + (t0 << 5));
    At<u64>(frame, 0x0) = v2;
    At<u64>(frame, 0x8) = v3;
    u64 v4 = At<u64>(a1, 0x10);
    u64 v5 = At<u64>(a1, 0x18);
    At<u64>(frame, 0x10) = v4;
    At<u64>(frame, 0x18) = v5;
    u32 m100;
    u64 m105;
    u64 m104;
    if (v5 != 0) {
        At<void*>(frame, 0x0) = (frame + 0x0);
        u32 m43;
        u64 m47;
        u64 m46;
        if (v0 == 0) {
            m43 = v0;
            m47 = v1;
            m46 = t1;
        } else {
            u64 t2 = (u64)(t0 << 5);
            u32 m34;
            u64 m41;
            u64 m40;
            u64 l0 = 0x0;
            for (;;) {
                u64 t3 = (u64)(v1 + l0);
                u64 v6 = At<u64>((void*)t3, 0x8);
                u64 v7 = At<u64>((void*)t3, 0x10);
                u32 t4 = (u32)((u32)v7 | (u32)v4);
                u64 t5 = (u64)((u64)t4 & 0x1ull);
                u64 t6 = (u64)(t5 | v3);
                u32 t7 = (u32)(((v4 != v7) ? t6 != 0x0ull : 0) ? 1 : 0);
                if (v3 != v6) {
                    if (t2 != (u64)((u64)l0 + 0x20)) {
                        l0 = (u64)((u64)l0 + 0x20);
                        continue;
                    } else {
                        m34 = v0;
                        m41 = v1;
                        m40 = t1;
                        break;
                    }
                } else {
                    if (((t7 >> 0) & 1) == 0) {
                        u64 v8 = At<u64>((void*)t3, 0x18);
                        if (v5 != v8) {
                            if (t2 != (u64)((u64)l0 + 0x20)) {
                                l0 = (u64)((u64)l0 + 0x20);
                                continue;
                            } else {
                                m34 = v0;
                                m41 = v1;
                                m40 = t1;
                                break;
                            }
                        } else {
                            if ((u8*)t1 == (u8*)t3) {
                                m34 = v0;
                                m41 = v1;
                                m40 = t3;
                                break;
                            } else {
                                u64 t8 = (u64)(t3 + 0x20ull);
                                if (t8 != t1) {
                                    u64 m28;
                                    u64 l1 = t3;
                                    u64 l2 = t8;
                                    for (;;) {
                                        u64 v9 = At<u64>(frame, 0x8);
                                        u64 v10 = At<u64>(frame, 0x10);
                                        u64 v11 = At<u64>((void*)l2, 0x8);
                                        u64 v12 = At<u64>((void*)l2, 0x10);
                                        u32 t9 = (u32)((u32)v12 | (u32)v10);
                                        u64 t10 = (u64)((u64)t9 & 0x1ull);
                                        u64 t11 = (u64)(t10 | v9);
                                        u32 t12 = (u32)(((v10 != v12) ? t11 != 0x0ull : 0) ? 1 : 0);
                                        u64 m24;
                                        if (v9 != v11) {
                                            if (!(l2 == l1)) {
                                                u64 v13 = At<u64>((void*)l2, 0x0);
                                                At<u64>((void*)l1, 0x0) = v13;
                                                u64 v14 = At<u64>((void*)l2, 0x8);
                                                u64 v15 = At<u64>((void*)l2, 0x10);
                                                At<u64>((void*)l1, 0x8) = v14;
                                                At<u64>((void*)l1, 0x10) = v15;
                                                u64 v16 = At<u64>((void*)l2, 0x18);
                                                At<u64>((void*)l1, 0x18) = v16;
                                                if (v16 != 0) {
                                                    At<u64>((void*)l1, 0x0) = l1;
                                                }
                                            }
                                            m24 = (u64)((u64)l1 + 0x20);
                                        } else {
                                            u64 m20;
                                            if (((t12 >> 0) & 1) == 0) {
                                                u64 v17 = At<u64>(frame, 0x18);
                                                u64 v18 = At<u64>((void*)l2, 0x18);
                                                u64 m14;
                                                if (v17 != v18) {
                                                    if (!(l2 == l1)) {
                                                        u64 v19 = At<u64>((void*)l2, 0x0);
                                                        At<u64>((void*)l1, 0x0) = v19;
                                                        u64 v20 = At<u64>((void*)l2, 0x8);
                                                        u64 v21 = At<u64>((void*)l2, 0x10);
                                                        At<u64>((void*)l1, 0x8) = v20;
                                                        At<u64>((void*)l1, 0x10) = v21;
                                                        u64 v22 = At<u64>((void*)l2, 0x18);
                                                        At<u64>((void*)l1, 0x18) = v22;
                                                        if (v22 != 0) {
                                                            At<u64>((void*)l1, 0x0) = l1;
                                                        }
                                                    }
                                                    m14 = (u64)((u64)l1 + 0x20);
                                                } else {
                                                    u64 m10;
                                                    if (v17 != 0) {
                                                        m10 = l1;
                                                    } else {
                                                        u64 v23 = At<u64>(frame, 0x0);
                                                        u64 v24 = At<u64>((void*)l2, 0x0);
                                                        u64 m6;
                                                        if (v23 != v24) {
                                                            if (!(l2 == l1)) {
                                                                u64 v25 = At<u64>((void*)l2, 0x0);
                                                                At<u64>((void*)l1, 0x0) = v25;
                                                                u64 v26 = At<u64>((void*)l2, 0x8);
                                                                u64 v27 = At<u64>((void*)l2, 0x10);
                                                                At<u64>((void*)l1, 0x8) = v26;
                                                                At<u64>((void*)l1, 0x10) = v27;
                                                                u64 v28 = At<u64>((void*)l2, 0x18);
                                                                At<u64>((void*)l1, 0x18) = v28;
                                                                if (v28 != 0) {
                                                                    At<u64>((void*)l1, 0x0) = l1;
                                                                }
                                                            }
                                                            m6 = (u64)((u64)l1 + 0x20);
                                                        } else {
                                                            m6 = l1;
                                                        }
                                                        m10 = m6;
                                                    }
                                                    m14 = m10;
                                                }
                                                m20 = m14;
                                            } else {
                                                if (!(l2 == l1)) {
                                                    u64 v29 = At<u64>((void*)l2, 0x0);
                                                    At<u64>((void*)l1, 0x0) = v29;
                                                    u64 v30 = At<u64>((void*)l2, 0x8);
                                                    u64 v31 = At<u64>((void*)l2, 0x10);
                                                    At<u64>((void*)l1, 0x8) = v30;
                                                    At<u64>((void*)l1, 0x10) = v31;
                                                    u64 v32 = At<u64>((void*)l2, 0x18);
                                                    At<u64>((void*)l1, 0x18) = v32;
                                                    if (v32 != 0) {
                                                        At<u64>((void*)l1, 0x0) = l1;
                                                    }
                                                }
                                                m20 = (u64)((u64)l1 + 0x20);
                                            }
                                            m24 = m20;
                                        }
                                        if ((u64)((u64)l2 + 0x20) != t1) {
                                            u64 nl1 = m24;
                                            u64 nl2 = (u64)((u64)l2 + 0x20);
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m28 = m24;
                                            break;
                                        }
                                    }
                                    u64 v33 = self->mUnk3D0;
                                    u32 v34 = self->mUnk3C8;
                                    m34 = v34;
                                    m41 = v33;
                                    m40 = m28;
                                    break;
                                } else {
                                    m34 = v0;
                                    m41 = v1;
                                    m40 = t3;
                                    break;
                                }
                            }
                        }
                    } else {
                        if (t2 != (u64)((u64)l0 + 0x20)) {
                            l0 = (u64)((u64)l0 + 0x20);
                            continue;
                        } else {
                            m34 = v0;
                            m41 = v1;
                            m40 = t1;
                            break;
                        }
                    }
                }
            }
            m43 = m34;
            m47 = m41;
            m46 = m40;
        }
        m100 = m43;
        m105 = m47;
        m104 = m46;
    } else {
        u32 m92;
        u64 m98;
        u64 m97;
        if (v0 == 0) {
            m92 = v0;
            m98 = v1;
            m97 = t1;
        } else {
            u64 t13 = (u64)(t0 << 5);
            u32 m82;
            u64 m90;
            u64 m89;
            u64 l3 = 0x0;
            for (;;) {
                u64 t14 = (u64)(v1 + l3);
                u64 v35 = At<u64>((void*)t14, 0x8);
                u64 v36 = At<u64>((void*)t14, 0x10);
                u32 t15 = (u32)((u32)v36 | (u32)v4);
                u64 t16 = (u64)((u64)t15 & 0x1ull);
                u64 t17 = (u64)(t16 | v3);
                u32 t18 = (u32)(((v4 != v36) ? t17 != 0x0ull : 0) ? 1 : 0);
                if (v3 != v35) {
                    if (t13 != (u64)((u64)l3 + 0x20)) {
                        l3 = (u64)((u64)l3 + 0x20);
                        continue;
                    } else {
                        m82 = v0;
                        m90 = v1;
                        m89 = t1;
                        break;
                    }
                } else {
                    if (((t18 >> 0) & 1) != 0) {
                        if (t13 != (u64)((u64)l3 + 0x20)) {
                            l3 = (u64)((u64)l3 + 0x20);
                            continue;
                        } else {
                            m82 = v0;
                            m90 = v1;
                            m89 = t1;
                            break;
                        }
                    } else {
                        u64 v37 = At<u64>((void*)t14, 0x18);
                        if (v37 != 0) {
                            if (t13 != (u64)((u64)l3 + 0x20)) {
                                l3 = (u64)((u64)l3 + 0x20);
                                continue;
                            } else {
                                m82 = v0;
                                m90 = v1;
                                m89 = t1;
                                break;
                            }
                        } else {
                            u64 v38 = At<u64>((void*)t14, 0x0);
                            if (v2 == v38) {
                                if (t14 == t1) {
                                    m82 = v0;
                                    m90 = v1;
                                    m89 = t14;
                                    break;
                                } else {
                                    u64 t19 = (u64)(t14 + 0x20ull);
                                    if (t19 != t1) {
                                        u64 m76;
                                        u64 l4 = t14;
                                        u64 l5 = t19;
                                        for (;;) {
                                            u64 v39 = At<u64>(frame, 0x8);
                                            u64 v40 = At<u64>(frame, 0x10);
                                            u64 v41 = At<u64>((void*)l5, 0x8);
                                            u64 v42 = At<u64>((void*)l5, 0x10);
                                            u32 t20 = (u32)((u32)v42 | (u32)v40);
                                            u64 t21 = (u64)((u64)t20 & 0x1ull);
                                            u64 t22 = (u64)(t21 | v39);
                                            u32 t23 = (u32)(((v40 != v42) ? t22 != 0x0ull : 0) ? 1 : 0);
                                            u64 m72;
                                            if (v39 != v41) {
                                                if (!(l5 == l4)) {
                                                    u64 v43 = At<u64>((void*)l5, 0x0);
                                                    At<u64>((void*)l4, 0x0) = v43;
                                                    u64 v44 = At<u64>((void*)l5, 0x8);
                                                    u64 v45 = At<u64>((void*)l5, 0x10);
                                                    At<u64>((void*)l4, 0x8) = v44;
                                                    At<u64>((void*)l4, 0x10) = v45;
                                                    u64 v46 = At<u64>((void*)l5, 0x18);
                                                    At<u64>((void*)l4, 0x18) = v46;
                                                    if (v46 != 0) {
                                                        At<u64>((void*)l4, 0x0) = l4;
                                                    }
                                                }
                                                m72 = (u64)((u64)l4 + 0x20);
                                            } else {
                                                u64 m68;
                                                if (((t23 >> 0) & 1) == 0) {
                                                    u64 v47 = At<u64>(frame, 0x18);
                                                    u64 v48 = At<u64>((void*)l5, 0x18);
                                                    u64 m62;
                                                    if (v47 != v48) {
                                                        if (!(l5 == l4)) {
                                                            u64 v49 = At<u64>((void*)l5, 0x0);
                                                            At<u64>((void*)l4, 0x0) = v49;
                                                            u64 v50 = At<u64>((void*)l5, 0x8);
                                                            u64 v51 = At<u64>((void*)l5, 0x10);
                                                            At<u64>((void*)l4, 0x8) = v50;
                                                            At<u64>((void*)l4, 0x10) = v51;
                                                            u64 v52 = At<u64>((void*)l5, 0x18);
                                                            At<u64>((void*)l4, 0x18) = v52;
                                                            if (v52 != 0) {
                                                                At<u64>((void*)l4, 0x0) = l4;
                                                            }
                                                        }
                                                        m62 = (u64)((u64)l4 + 0x20);
                                                    } else {
                                                        u64 m58;
                                                        if (v47 != 0) {
                                                            m58 = l4;
                                                        } else {
                                                            u64 v53 = At<u64>(frame, 0x0);
                                                            u64 v54 = At<u64>((void*)l5, 0x0);
                                                            u64 m54;
                                                            if (v53 != v54) {
                                                                if (!(l5 == l4)) {
                                                                    u64 v55 = At<u64>((void*)l5, 0x0);
                                                                    At<u64>((void*)l4, 0x0) = v55;
                                                                    u64 v56 = At<u64>((void*)l5, 0x8);
                                                                    u64 v57 = At<u64>((void*)l5, 0x10);
                                                                    At<u64>((void*)l4, 0x8) = v56;
                                                                    At<u64>((void*)l4, 0x10) = v57;
                                                                    u64 v58 = At<u64>((void*)l5, 0x18);
                                                                    At<u64>((void*)l4, 0x18) = v58;
                                                                    if (v58 != 0) {
                                                                        At<u64>((void*)l4, 0x0) = l4;
                                                                    }
                                                                }
                                                                m54 = (u64)((u64)l4 + 0x20);
                                                            } else {
                                                                m54 = l4;
                                                            }
                                                            m58 = m54;
                                                        }
                                                        m62 = m58;
                                                    }
                                                    m68 = m62;
                                                } else {
                                                    if (!(l5 == l4)) {
                                                        u64 v59 = At<u64>((void*)l5, 0x0);
                                                        At<u64>((void*)l4, 0x0) = v59;
                                                        u64 v60 = At<u64>((void*)l5, 0x8);
                                                        u64 v61 = At<u64>((void*)l5, 0x10);
                                                        At<u64>((void*)l4, 0x8) = v60;
                                                        At<u64>((void*)l4, 0x10) = v61;
                                                        u64 v62 = At<u64>((void*)l5, 0x18);
                                                        At<u64>((void*)l4, 0x18) = v62;
                                                        if (v62 != 0) {
                                                            At<u64>((void*)l4, 0x0) = l4;
                                                        }
                                                    }
                                                    m68 = (u64)((u64)l4 + 0x20);
                                                }
                                                m72 = m68;
                                            }
                                            if ((u64)((u64)l5 + 0x20) != t1) {
                                                u64 nl4 = m72;
                                                u64 nl5 = (u64)((u64)l5 + 0x20);
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m76 = m72;
                                                break;
                                            }
                                        }
                                        u64 v63 = self->mUnk3D0;
                                        u32 v64 = self->mUnk3C8;
                                        m82 = v64;
                                        m90 = v63;
                                        m89 = m76;
                                        break;
                                    } else {
                                        m82 = v0;
                                        m90 = v1;
                                        m89 = t14;
                                        break;
                                    }
                                }
                            } else {
                                if (t13 != (u64)((u64)l3 + 0x20)) {
                                    l3 = (u64)((u64)l3 + 0x20);
                                    continue;
                                } else {
                                    m82 = v0;
                                    m90 = v1;
                                    m89 = t1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            m92 = m82;
            m98 = m90;
            m97 = m89;
        }
        m100 = m92;
        m105 = m98;
        m104 = m97;
    }
    u64 t24 = (u64)(s32)m100;
    u64 t25 = (u64)(m105 + (t24 << 5));
    if (!(m104 == t25)) {
        u64 t26 = (u64)(m104 - m105);
        u64 t27 = (u64)(t26 >> 5);
        self->mUnk3C8 = (u32)t27;
    }
}
