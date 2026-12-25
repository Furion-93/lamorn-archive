// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A04638(u64, u64) __asm__("Fn_7100A04638");

struct ObjB8D28C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
};

u32 InitB8D28C(ObjB8D28C* self, u8* a1, u64 a2, u8* a3);

// 0x7100B8D28C
u32 InitB8D28C(ObjB8D28C* self, u8* a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk18;
    if ((u32)(0x60000000u & (u32)~v0) != 0) {
        u64 v1 = self->mUnk40;
        u32 v2 = self->mUnk48;
        At<u32>(a3, 0x8) = v2;
        At<u64>(a3, 0x0) = v1;
        return 0x1;
    } else {
        u64 v3 = At<u64>(a1, 0x50);
        u32 m73;
        if (v3 == 0) {
            u64 v4 = At<u64>(a1, 0x8);
            u32 m47;
            if (v4 == 0) {
                u64 m0;
                u64 l0 = (u64)(u64)a1;
                for (;;) {
                    u64 v5 = At<u64>((void*)l0, 0x50);
                    if (v5 == 0) {
                        m0 = v5;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x8);
                        if (v6 == 0) {
                            m0 = v5;
                            break;
                        } else {
                            u64 v7 = At<u64>((void*)v6, 0x18);
                            u32 v8 = At<u32>((void*)v7, 0x8);
                            if (v8 == 0) {
                                l0 = v5;
                                continue;
                            } else {
                                m0 = v5;
                                break;
                            }
                        }
                    }
                }
                u32 v9 = self->mUnk20;
                u32 m16;
                u64 m15;
                u64 m14;
                if (v9 != 0) {
                    At<u64>(frame, 0x28) = l0;
                    u64 v10 = At<u64>((void*)l0, 0x8);
                    At<void*>(frame, 0x8) = a3;
                    u64 r0 = Fn_7100A04638(v10, m0);
                    u64 v11 = (u64)(s32)self->mUnk20;
                    u32 m7;
                    if ((u32)v11 != 0) {
                        u64 v12 = self->mUnk28;
                        u64 t0 = (u64)(v11 + (v11 << 2));
                        u64 t1 = (u64)(t0 << 2);
                        u32 m5;
                        u64 l1 = (u64)(u64)(u8*)v12 + 0x10;
                        u64 l2 = t1;
                        for (;;) {
                            u64 v13 = At<u64>((void*)r0, 0x0);
                            u64 v14 = At<u64>((void*)l1, -0x10);
                            if (v14 != v13) {
                                u64 t2 = (u64)(l2 - 0x14ull);
                                if (l2 == 0x14ull) {
                                    u32 v15 = self->mUnk18;
                                    u32 t3 = (u32)(v15 & 0xDFFFFFFFu);
                                    m5 = t3;
                                    break;
                                } else {
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                                    u64 nl2 = t2;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                }
                            } else {
                                u64 v16 = At<u64>((void*)l1, -0x8);
                                u64 v17 = At<u64>((void*)r0, 0x8);
                                if (v16 == v17) {
                                    u32 v18 = self->mUnk18;
                                    u32 v19 = At<u32>((void*)l1, 0x0);
                                    u32 t4 = (u32)((v18 & ~(u32)0x7FF) | ((v19 >> 0) & 0x7FF));
                                    m5 = t4;
                                    break;
                                } else {
                                    u64 t5 = (u64)(l2 - 0x14ull);
                                    if (l2 == 0x14ull) {
                                        u32 v20 = self->mUnk18;
                                        u32 t6 = (u32)(v20 & 0xDFFFFFFFu);
                                        m5 = t6;
                                        break;
                                    } else {
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x14;
                                        u64 nl2 = t5;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    }
                                }
                            }
                        }
                        m7 = m5;
                    } else {
                        u32 v21 = self->mUnk18;
                        u32 t7 = (u32)(v21 & 0xDFFFFFFFu);
                        m7 = t7;
                    }
                    u64 v22 = At<u64>(frame, 0x8);
                    u64 v23 = At<u64>(frame, 0x28);
                    m16 = m7;
                    m15 = v23;
                    m14 = v22;
                } else {
                    m16 = v0;
                    m15 = l0;
                    m14 = (u64)(u64)a3;
                }
                u32 t8 = (u32)((m16 >> 26) & 0x7);
                u32 t9 = (u32)(m16 & 0x7FFu);
                u64 t10 = (u64)(m15 + ((u64)(u32)t8 << 3));
                u64 v24 = At<u64>((void*)t10, 0x18);
                u64 t11 = (u64)(v24 + ((u64)(u32)t9 << 2));
                u64 v25 = At<u64>((void*)t11, 0x0);
                u32 v26 = At<u32>((void*)t11, 0x8);
                At<u32>((void*)m14, 0x8) = v26;
                At<u64>((void*)m14, 0x0) = v25;
                m47 = 0x1;
            } else {
                u32 v27 = (u32)At<u8>((void*)v4, 0xCC);
                u32 m38;
                if (((v27 >> 7) & 1) == 0) {
                    u64 m17;
                    u64 l3 = (u64)(u64)a1;
                    for (;;) {
                        u64 v28 = At<u64>((void*)l3, 0x50);
                        if (v28 == 0) {
                            m17 = v28;
                            break;
                        } else {
                            u64 v29 = At<u64>((void*)v28, 0x8);
                            if (v29 == 0) {
                                m17 = v28;
                                break;
                            } else {
                                u64 v30 = At<u64>((void*)v29, 0x18);
                                u32 v31 = At<u32>((void*)v30, 0x8);
                                if (v31 == 0) {
                                    l3 = v28;
                                    continue;
                                } else {
                                    m17 = v28;
                                    break;
                                }
                            }
                        }
                    }
                    u32 v32 = self->mUnk20;
                    u32 m33;
                    u64 m32;
                    u64 m31;
                    if (v32 != 0) {
                        At<u64>(frame, 0x28) = l3;
                        u64 v33 = At<u64>((void*)l3, 0x8);
                        At<void*>(frame, 0x8) = a3;
                        u64 r1 = Fn_7100A04638(v33, m17);
                        u64 v34 = (u64)(s32)self->mUnk20;
                        u32 m24;
                        if ((u32)v34 != 0) {
                            u64 v35 = self->mUnk28;
                            u64 t12 = (u64)(v34 + (v34 << 2));
                            u64 t13 = (u64)(t12 << 2);
                            u32 m22;
                            u64 l4 = (u64)(u64)(u8*)v35 + 0x10;
                            u64 l5 = t13;
                            for (;;) {
                                u64 v36 = At<u64>((void*)r1, 0x0);
                                u64 v37 = At<u64>((void*)l4, -0x10);
                                if (v37 != v36) {
                                    u64 t14 = (u64)(l5 - 0x14ull);
                                    if (l5 == 0x14ull) {
                                        u32 v38 = self->mUnk18;
                                        u32 t15 = (u32)(v38 & 0xDFFFFFFFu);
                                        m22 = t15;
                                        break;
                                    } else {
                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                                        u64 nl5 = t14;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                } else {
                                    u64 v39 = At<u64>((void*)l4, -0x8);
                                    u64 v40 = At<u64>((void*)r1, 0x8);
                                    if (v39 == v40) {
                                        u32 v41 = self->mUnk18;
                                        u32 v42 = At<u32>((void*)l4, 0x0);
                                        u32 t16 = (u32)((v41 & ~(u32)0x7FF) | ((v42 >> 0) & 0x7FF));
                                        m22 = t16;
                                        break;
                                    } else {
                                        u64 t17 = (u64)(l5 - 0x14ull);
                                        if (l5 == 0x14ull) {
                                            u32 v43 = self->mUnk18;
                                            u32 t18 = (u32)(v43 & 0xDFFFFFFFu);
                                            m22 = t18;
                                            break;
                                        } else {
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x14;
                                            u64 nl5 = t17;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                            }
                            m24 = m22;
                        } else {
                            u32 v44 = self->mUnk18;
                            u32 t19 = (u32)(v44 & 0xDFFFFFFFu);
                            m24 = t19;
                        }
                        u64 v45 = At<u64>(frame, 0x8);
                        u64 v46 = At<u64>(frame, 0x28);
                        m33 = m24;
                        m32 = v46;
                        m31 = v45;
                    } else {
                        m33 = v0;
                        m32 = l3;
                        m31 = (u64)(u64)a3;
                    }
                    u32 t20 = (u32)((m33 >> 26) & 0x7);
                    u32 t21 = (u32)(m33 & 0x7FFu);
                    u64 t22 = (u64)(m32 + ((u64)(u32)t20 << 3));
                    u64 v47 = At<u64>((void*)t22, 0x18);
                    u64 t23 = (u64)(v47 + ((u64)(u32)t21 << 2));
                    u64 v48 = At<u64>((void*)t23, 0x0);
                    u32 v49 = At<u32>((void*)t23, 0x8);
                    At<u32>((void*)m31, 0x8) = v49;
                    At<u64>((void*)m31, 0x0) = v48;
                    m38 = 0x1;
                } else {
                    m38 = 0x0;
                }
                m47 = m38;
            }
            m73 = m47;
        } else {
            u64 m52;
            u64 l6 = (u64)(u64)a1;
            for (;;) {
                u64 v50 = At<u64>((void*)l6, 0x50);
                if (v50 == 0) {
                    m52 = v50;
                    break;
                } else {
                    u64 v51 = At<u64>((void*)v50, 0x8);
                    if (v51 == 0) {
                        m52 = v50;
                        break;
                    } else {
                        u64 v52 = At<u64>((void*)v51, 0x18);
                        u32 v53 = At<u32>((void*)v52, 0x8);
                        if (v53 == 0) {
                            l6 = v50;
                            continue;
                        } else {
                            m52 = v50;
                            break;
                        }
                    }
                }
            }
            u32 v54 = self->mUnk20;
            u32 m68;
            u64 m67;
            u64 m66;
            if (v54 != 0) {
                At<u64>(frame, 0x28) = l6;
                u64 v55 = At<u64>((void*)l6, 0x8);
                At<void*>(frame, 0x8) = a3;
                u64 r2 = Fn_7100A04638(v55, m52);
                u64 v56 = (u64)(s32)self->mUnk20;
                u32 m59;
                if ((u32)v56 != 0) {
                    u64 v57 = self->mUnk28;
                    u64 t24 = (u64)(v56 + (v56 << 2));
                    u64 t25 = (u64)(t24 << 2);
                    u32 m57;
                    u64 l7 = (u64)(u64)(u8*)v57 + 0x10;
                    u64 l8 = t25;
                    for (;;) {
                        u64 v58 = At<u64>((void*)r2, 0x0);
                        u64 v59 = At<u64>((void*)l7, -0x10);
                        if (v59 != v58) {
                            u64 t26 = (u64)(l8 - 0x14ull);
                            if (l8 == 0x14ull) {
                                u32 v60 = self->mUnk18;
                                u32 t27 = (u32)(v60 & 0xDFFFFFFFu);
                                m57 = t27;
                                break;
                            } else {
                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x14;
                                u64 nl8 = t26;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        } else {
                            u64 v61 = At<u64>((void*)l7, -0x8);
                            u64 v62 = At<u64>((void*)r2, 0x8);
                            if (v61 == v62) {
                                u32 v63 = self->mUnk18;
                                u32 v64 = At<u32>((void*)l7, 0x0);
                                u32 t28 = (u32)((v63 & ~(u32)0x7FF) | ((v64 >> 0) & 0x7FF));
                                m57 = t28;
                                break;
                            } else {
                                u64 t29 = (u64)(l8 - 0x14ull);
                                if (l8 == 0x14ull) {
                                    u32 v65 = self->mUnk18;
                                    u32 t30 = (u32)(v65 & 0xDFFFFFFFu);
                                    m57 = t30;
                                    break;
                                } else {
                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x14;
                                    u64 nl8 = t29;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                }
                            }
                        }
                    }
                    m59 = m57;
                } else {
                    u32 v66 = self->mUnk18;
                    u32 t31 = (u32)(v66 & 0xDFFFFFFFu);
                    m59 = t31;
                }
                u64 v67 = At<u64>(frame, 0x8);
                u64 v68 = At<u64>(frame, 0x28);
                m68 = m59;
                m67 = v68;
                m66 = v67;
            } else {
                m68 = v0;
                m67 = l6;
                m66 = (u64)(u64)a3;
            }
            u32 t32 = (u32)((m68 >> 26) & 0x7);
            u32 t33 = (u32)(m68 & 0x7FFu);
            u64 t34 = (u64)(m67 + ((u64)(u32)t32 << 3));
            u64 v69 = At<u64>((void*)t34, 0x18);
            u64 t35 = (u64)(v69 + ((u64)(u32)t33 << 2));
            u64 v70 = At<u64>((void*)t35, 0x0);
            u32 v71 = At<u32>((void*)t35, 0x8);
            At<u32>((void*)m66, 0x8) = v71;
            At<u64>((void*)m66, 0x0) = v70;
            m73 = 0x1;
        }
        return m73;
    }
}
