// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100A04638(u64, u64) __asm__("Fn_7100A04638");

struct ObjB8D01C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    f32 mUnk40;  // 0x40
};

u32 InitB8D01C(ObjB8D01C* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x7100B8D01C
u32 InitB8D01C(ObjB8D01C* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk18;
    u32 m82;
    f32 m78;
    if ((u32)(0x60000000u & (u32)~v0) != 0) {
        f32 v1 = self->mUnk40;
        At<f32>(a3, 0x0) = v1;
        m82 = 0x1;
        m78 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x50);
        u32 m73;
        f32 m69;
        if (v2 == 0) {
            u64 v3 = At<u64>(a1, 0x8);
            u32 m47;
            f32 m43;
            if (v3 == 0) {
                u64 m0;
                u64 l0 = (u64)(u64)a1;
                for (;;) {
                    u64 v4 = At<u64>((void*)l0, 0x50);
                    if (v4 == 0) {
                        m0 = v4;
                        break;
                    } else {
                        u64 v5 = At<u64>((void*)v4, 0x8);
                        if (v5 == 0) {
                            m0 = v4;
                            break;
                        } else {
                            u64 v6 = At<u64>((void*)v5, 0x18);
                            u32 v7 = At<u32>((void*)v6, 0x8);
                            if (v7 == 0) {
                                l0 = v4;
                                continue;
                            } else {
                                m0 = v4;
                                break;
                            }
                        }
                    }
                }
                u32 v8 = self->mUnk20;
                u32 m16;
                u64 m15;
                u64 m14;
                if (v8 != 0) {
                    At<u64>(frame, 0x28) = l0;
                    u64 v9 = At<u64>((void*)l0, 0x8);
                    At<void*>(frame, 0x8) = a3;
                    u64 r0 = Fn_7100A04638(v9, m0);
                    u64 v10 = (u64)(s32)self->mUnk20;
                    u32 m7;
                    if ((u32)v10 != 0) {
                        u64 v11 = self->mUnk28;
                        u64 t0 = (u64)(v10 + (v10 << 2));
                        u64 t1 = (u64)(t0 << 2);
                        u32 m5;
                        u64 l1 = (u64)(u64)(u8*)v11 + 0x10;
                        u64 l2 = t1;
                        for (;;) {
                            u64 v12 = At<u64>((void*)r0, 0x0);
                            u64 v13 = At<u64>((void*)l1, -0x10);
                            if (v13 != v12) {
                                u64 t2 = (u64)(l2 - 0x14ull);
                                if (l2 == 0x14ull) {
                                    u32 v14 = self->mUnk18;
                                    u32 t3 = (u32)(v14 & 0xDFFFFFFFu);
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
                                u64 v15 = At<u64>((void*)l1, -0x8);
                                u64 v16 = At<u64>((void*)r0, 0x8);
                                if (v15 == v16) {
                                    u32 v17 = self->mUnk18;
                                    u32 v18 = At<u32>((void*)l1, 0x0);
                                    u32 t4 = (u32)((v17 & ~(u32)0x7FF) | ((v18 >> 0) & 0x7FF));
                                    m5 = t4;
                                    break;
                                } else {
                                    u64 t5 = (u64)(l2 - 0x14ull);
                                    if (l2 == 0x14ull) {
                                        u32 v19 = self->mUnk18;
                                        u32 t6 = (u32)(v19 & 0xDFFFFFFFu);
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
                        u32 v20 = self->mUnk18;
                        u32 t7 = (u32)(v20 & 0xDFFFFFFFu);
                        m7 = t7;
                    }
                    u64 v21 = At<u64>(frame, 0x8);
                    u64 v22 = At<u64>(frame, 0x28);
                    m16 = m7;
                    m15 = v22;
                    m14 = v21;
                } else {
                    m16 = v0;
                    m15 = l0;
                    m14 = (u64)(u64)a3;
                }
                u32 t8 = (u32)((m16 >> 26) & 0x7);
                u32 t9 = (u32)(m16 & 0x7FFu);
                u64 t10 = (u64)(m15 + ((u64)(u32)t8 << 3));
                u64 v23 = At<u64>((void*)t10, 0x18);
                u64 t11 = (u64)(v23 + ((u64)(u32)t9 << 2));
                f32 v24 = At<f32>((void*)t11, 0x0);
                At<f32>((void*)m14, 0x0) = v24;
                m47 = 0x1;
                m43 = v24;
            } else {
                u32 v25 = (u32)At<u8>((void*)v3, 0xCC);
                u32 m38;
                f32 m34;
                if (((v25 >> 7) & 1) == 0) {
                    u64 m17;
                    u64 l3 = (u64)(u64)a1;
                    for (;;) {
                        u64 v26 = At<u64>((void*)l3, 0x50);
                        if (v26 == 0) {
                            m17 = v26;
                            break;
                        } else {
                            u64 v27 = At<u64>((void*)v26, 0x8);
                            if (v27 == 0) {
                                m17 = v26;
                                break;
                            } else {
                                u64 v28 = At<u64>((void*)v27, 0x18);
                                u32 v29 = At<u32>((void*)v28, 0x8);
                                if (v29 == 0) {
                                    l3 = v26;
                                    continue;
                                } else {
                                    m17 = v26;
                                    break;
                                }
                            }
                        }
                    }
                    u32 v30 = self->mUnk20;
                    u32 m33;
                    u64 m32;
                    u64 m31;
                    if (v30 != 0) {
                        At<u64>(frame, 0x28) = l3;
                        u64 v31 = At<u64>((void*)l3, 0x8);
                        At<void*>(frame, 0x8) = a3;
                        u64 r1 = Fn_7100A04638(v31, m17);
                        u64 v32 = (u64)(s32)self->mUnk20;
                        u32 m24;
                        if ((u32)v32 != 0) {
                            u64 v33 = self->mUnk28;
                            u64 t12 = (u64)(v32 + (v32 << 2));
                            u64 t13 = (u64)(t12 << 2);
                            u32 m22;
                            u64 l4 = (u64)(u64)(u8*)v33 + 0x10;
                            u64 l5 = t13;
                            for (;;) {
                                u64 v34 = At<u64>((void*)r1, 0x0);
                                u64 v35 = At<u64>((void*)l4, -0x10);
                                if (v35 != v34) {
                                    u64 t14 = (u64)(l5 - 0x14ull);
                                    if (l5 == 0x14ull) {
                                        u32 v36 = self->mUnk18;
                                        u32 t15 = (u32)(v36 & 0xDFFFFFFFu);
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
                                    u64 v37 = At<u64>((void*)l4, -0x8);
                                    u64 v38 = At<u64>((void*)r1, 0x8);
                                    if (v37 == v38) {
                                        u32 v39 = self->mUnk18;
                                        u32 v40 = At<u32>((void*)l4, 0x0);
                                        u32 t16 = (u32)((v39 & ~(u32)0x7FF) | ((v40 >> 0) & 0x7FF));
                                        m22 = t16;
                                        break;
                                    } else {
                                        u64 t17 = (u64)(l5 - 0x14ull);
                                        if (l5 == 0x14ull) {
                                            u32 v41 = self->mUnk18;
                                            u32 t18 = (u32)(v41 & 0xDFFFFFFFu);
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
                            u32 v42 = self->mUnk18;
                            u32 t19 = (u32)(v42 & 0xDFFFFFFFu);
                            m24 = t19;
                        }
                        u64 v43 = At<u64>(frame, 0x8);
                        u64 v44 = At<u64>(frame, 0x28);
                        m33 = m24;
                        m32 = v44;
                        m31 = v43;
                    } else {
                        m33 = v0;
                        m32 = l3;
                        m31 = (u64)(u64)a3;
                    }
                    u32 t20 = (u32)((m33 >> 26) & 0x7);
                    u32 t21 = (u32)(m33 & 0x7FFu);
                    u64 t22 = (u64)(m32 + ((u64)(u32)t20 << 3));
                    u64 v45 = At<u64>((void*)t22, 0x18);
                    u64 t23 = (u64)(v45 + ((u64)(u32)t21 << 2));
                    f32 v46 = At<f32>((void*)t23, 0x0);
                    At<f32>((void*)m31, 0x0) = v46;
                    m38 = 0x1;
                    m34 = v46;
                } else {
                    m38 = 0x0;
                    m34 = f0;
                }
                m47 = m38;
                m43 = m34;
            }
            m73 = m47;
            m69 = m43;
        } else {
            u64 m52;
            u64 l6 = (u64)(u64)a1;
            for (;;) {
                u64 v47 = At<u64>((void*)l6, 0x50);
                if (v47 == 0) {
                    m52 = v47;
                    break;
                } else {
                    u64 v48 = At<u64>((void*)v47, 0x8);
                    if (v48 == 0) {
                        m52 = v47;
                        break;
                    } else {
                        u64 v49 = At<u64>((void*)v48, 0x18);
                        u32 v50 = At<u32>((void*)v49, 0x8);
                        if (v50 == 0) {
                            l6 = v47;
                            continue;
                        } else {
                            m52 = v47;
                            break;
                        }
                    }
                }
            }
            u32 v51 = self->mUnk20;
            u32 m68;
            u64 m67;
            u64 m66;
            if (v51 != 0) {
                At<u64>(frame, 0x28) = l6;
                u64 v52 = At<u64>((void*)l6, 0x8);
                At<void*>(frame, 0x8) = a3;
                u64 r2 = Fn_7100A04638(v52, m52);
                u64 v53 = (u64)(s32)self->mUnk20;
                u32 m59;
                if ((u32)v53 != 0) {
                    u64 v54 = self->mUnk28;
                    u64 t24 = (u64)(v53 + (v53 << 2));
                    u64 t25 = (u64)(t24 << 2);
                    u32 m57;
                    u64 l7 = (u64)(u64)(u8*)v54 + 0x10;
                    u64 l8 = t25;
                    for (;;) {
                        u64 v55 = At<u64>((void*)r2, 0x0);
                        u64 v56 = At<u64>((void*)l7, -0x10);
                        if (v56 != v55) {
                            u64 t26 = (u64)(l8 - 0x14ull);
                            if (l8 == 0x14ull) {
                                u32 v57 = self->mUnk18;
                                u32 t27 = (u32)(v57 & 0xDFFFFFFFu);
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
                            u64 v58 = At<u64>((void*)l7, -0x8);
                            u64 v59 = At<u64>((void*)r2, 0x8);
                            if (v58 == v59) {
                                u32 v60 = self->mUnk18;
                                u32 v61 = At<u32>((void*)l7, 0x0);
                                u32 t28 = (u32)((v60 & ~(u32)0x7FF) | ((v61 >> 0) & 0x7FF));
                                m57 = t28;
                                break;
                            } else {
                                u64 t29 = (u64)(l8 - 0x14ull);
                                if (l8 == 0x14ull) {
                                    u32 v62 = self->mUnk18;
                                    u32 t30 = (u32)(v62 & 0xDFFFFFFFu);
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
                    u32 v63 = self->mUnk18;
                    u32 t31 = (u32)(v63 & 0xDFFFFFFFu);
                    m59 = t31;
                }
                u64 v64 = At<u64>(frame, 0x8);
                u64 v65 = At<u64>(frame, 0x28);
                m68 = m59;
                m67 = v65;
                m66 = v64;
            } else {
                m68 = v0;
                m67 = l6;
                m66 = (u64)(u64)a3;
            }
            u32 t32 = (u32)((m68 >> 26) & 0x7);
            u32 t33 = (u32)(m68 & 0x7FFu);
            u64 t34 = (u64)(m67 + ((u64)(u32)t32 << 3));
            u64 v66 = At<u64>((void*)t34, 0x18);
            u64 t35 = (u64)(v66 + ((u64)(u32)t33 << 2));
            f32 v67 = At<f32>((void*)t35, 0x0);
            At<f32>((void*)m66, 0x0) = v67;
            m73 = 0x1;
            m69 = v67;
        }
        m82 = m73;
        m78 = m69;
    }
    return m82;
}
