// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AllocSliceB71BC8(void*, void*, u64, u64) __asm__("_Z16AllocSliceB71BC8P16ArenaSliceB71BC8P16ArenaOwnerB71BC8jj");

struct ObjB717F0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x124];
    u64 mUnk130;  // 0x130
    u64 mUnk138;  // 0x138
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u32 mUnk148;  // 0x148
};

u64 InitB717F0(ObjB717F0* self, u8* a1, u8* a2);

// 0x7100B717F0
u64 InitB717F0(ObjB717F0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a2, 0x8);
    u32 v1 = At<u32>((void*)v0, 0xC);
    u32 v2 = At<u32>((void*)v0, 0x10);
    u32 t0 = (u32)(v1 == 0 ? 0 : v2 / v1);
    self->mUnk140 = t0;
    u64 v3 = At<u64>(a2, 0x10);
    self->mUnk138 = v3;
    u32 v4 = self->mUnk08;
    self->mUnk144 = v4;
    u64 m18;
    if (v4 != 0) {
        u64 v5 = self->mUnk130;
        u64 v6 = At<u64>(a2, 0x8);
        u64 v7 = At<u64>((void*)v5, 0x0);
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x20) = (u64)(u64)a1;
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        At<void*>(frame, 0x38) = (u8*)v7 + 0x178;
        u32 v8 = At<u32>((void*)v6, 0xC);
        u32 v9 = At<u32>((void*)v6, 0x10);
        u32 t1 = (u32)(v9 + v8 * v4);
        u64 v10 = At<u64>((void*)v6, 0x38);
        At<u32>((void*)v6, 0x10) = t1;
        u64 v11 = At<u64>(a2, 0x8);
        u64 t2 = (u64)(v10 + (u64)v9);
        At<u64>(frame, 0x0) = t2;
        u32 v12 = At<u32>((void*)v11, 0xC);
        At<u64>(frame, 0x28) = t2;
        At<u32>(frame, 0x10) = v12;
        u32 v13 = At<u32>(a2, 0x0);
        u64 m0;
        if (v13 >= 0x2u) {
            u64 v14 = At<u64>(a1, 0x0);
            u32 v15 = (u32)At<u8>(a1, 0x21);
            u32 v16 = self->mUnk08;
            u64 v17 = At<u64>((void*)v14, 0x18);
            u64 t3 = (u64)(v17 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x60u);
            u32 v18 = At<u32>((void*)t3, 0x18);
            u64 r0 = Fn_AllocSliceB71BC8((frame + 0x0), a2, (u64)v16, (u64)v18);
            m0 = r0;
        } else {
            m0 = (u64)(u64)self;
        }
        u32 v19 = self->mUnk08;
        u64 m16;
        if ((s32)v19 < (s32)0x1u) {
            m16 = m0;
        } else {
            u64 v20 = At<u64>(frame, 0x38);
            u64 m9;
            u64 l0 = m0;
            u64 l1 = 0x0;
            u64 l2 = v20;
            u64 l3 = (u64)v19;
            for (;;) {
                u64 v21 = self->mUnk130;
                u64 t4 = (u64)((u8*)v21) + (l1 << 3);
                u64 v22 = At<u64>((void*)t4, 0x0);
                At<u32>(frame, 0x18) = (u32)l1;
                u32 v23 = At<u32>((void*)l2, 0x0);
                u64 m8;
                u64 m6;
                u64 m7;
                if ((s32)v23 < (s32)0x1u) {
                    m8 = l3;
                    m6 = l0;
                    m7 = l2;
                } else {
                    u64 m2;
                    u64 m4;
                    u64 l4 = l0;
                    u64 l5 = 0x0;
                    u64 l6 = l2;
                    for (;;) {
                        u64 t5 = (u64)&((u64*)(l6))[l5];
                        u64 t6 = (u64)((u8*)v22 + 0x1C8) + (l5 << 3);
                        u64 v24 = At<u64>((void*)t6, 0x0);
                        u64 v25 = At<u64>((void*)t5, 0x8);
                        u64 r1 = ((u64 (*)(void*, u64))v25)((frame + 0x0), v24);
                        u64 v26 = At<u64>(frame, 0x38);
                        u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x0);
                        if ((s64)(u64)(u64)((u8*)l5 + 0x1) < (s64)v27) {
                            u64 nl4 = r1;
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                            u64 nl6 = v26;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m2 = r1;
                            m4 = v26;
                            break;
                        }
                    }
                    u32 v28 = self->mUnk08;
                    m8 = (u64)v28;
                    m6 = m2;
                    m7 = m4;
                }
                u32 v29 = At<u32>(frame, 0x10);
                u32 v30 = At<u32>(frame, 0x14);
                u64 v31 = At<u64>(frame, 0x0);
                u64 v32 = At<u64>(frame, 0x8);
                u64 t7 = (u64)(v31 + (u64)v29);
                u64 t8 = (u64)(v32 + (u64)v30);
                At<u64>(frame, 0x0) = t7;
                At<u64>(frame, 0x8) = t8;
                if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)(u64)(s32)(u32)m8) {
                    u64 nl0 = m6;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    u64 nl2 = m7;
                    u64 nl3 = m8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m9 = m6;
                    break;
                }
            }
            m16 = m9;
        }
        m18 = m16;
    } else {
        m18 = (u64)(u64)self;
    }
    u64 v33 = (u64)(s32)self->mUnk148;
    u64 m185;
    if ((u32)v33 == 0) {
        m185 = m18;
    } else {
        u64 t9 = (u64)((u64)(u64)((u8*)self + 0x150) + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0x130u);
        u64 m184;
        u64 m182;
        u64 l7 = m18;
        u64 l8 = 0x0;
        u64 l9 = (u64)(u64)(u8*)self + 0x150;
        for (;;) {
            u32 v34 = At<u32>((void*)l9, 0x0);
            u64 m180;
            u64 m181;
            if ((s32)v34 >= (s32)0x1u) {
                u64 m171;
                u32 m179;
                u64 l10 = l7;
                u64 l11 = 0x0;
                u64 l12 = l8;
                for (;;) {
                    u64 v35 = At<u64>((void*)l9, 0x128);
                    u64 t10 = (u64)(v35 + (l11 << 5));
                    u64 v36 = At<u64>(a2, 0x8);
                    u64 v37 = At<u64>((void*)t10, 0x0);
                    u32 v38 = At<u32>((void*)t10, 0x10);
                    u64 v39 = At<u64>((void*)v37, 0x0);
                    u64 t11 = (u64)(v39 + (u64)v38);
                    u32 v40 = At<u32>((void*)t10, 0x14);
                    u32 v41 = At<u32>((void*)t10, 0x18);
                    u64 t12 = (u64)(v36 + (u64)(u64)(u32)v41 * (u64)(u64)(u32)0x50u);
                    u32 v42 = At<u32>((void*)t12, 0x10);
                    u64 v43 = At<u64>((void*)t12, 0x38);
                    u64 t13 = (u64)(v43 + (u64)v42);
                    u64 m166;
                    if (v40 >= 0x61u) {
                        u64 t14 = (u64)(t11 - t13);
                        u64 m135;
                        if (t11 < t13) {
                            u64 t15 = (u64)(t13 & 0x7ull);
                            u64 m23;
                            u64 m24;
                            u64 m22;
                            if ((u64)(t13 & 0x7ull) != 0) {
                                u64 t16 = (u64)(0xBull - t15);
                                u64 t17 = (u64)(t16 >> 2);
                                u64 l13 = t17;
                                u64 l14 = t11;
                                u64 l15 = t13;
                                for (;;) {
                                    u32 v44 = At<u32>((void*)l14, 0x0);
                                    u64 t18 = (u64)(l13 - 0x1ull);
                                    At<u32>((void*)l15, 0x0) = v44;
                                    if (l13 != 0x1ull) {
                                        u64 nl13 = t18;
                                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x4;
                                        u64 nl15 = (u64)(u64)(u8*)l15 + 0x4;
                                        l13 = nl13;
                                        l14 = nl14;
                                        l15 = nl15;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t19 = (u64)(0x8ull - t15);
                                u64 t20 = (u64)(t13 + t19);
                                u64 t21 = (u64)(t11 + t19);
                                u64 t22 = (u64)((u64)v40 - t19);
                                m23 = t22;
                                m24 = t21;
                                m22 = t20;
                            } else {
                                m23 = (u64)v40;
                                m24 = t11;
                                m22 = t13;
                            }
                            u32 t23 = (u32)((u32)m23 & 0xFFFFFFE0u);
                            u64 m35;
                            u64 m36;
                            if ((u64)(m24 & 0x3ull) != 0) {
                                u64 m28;
                                u64 m29;
                                if (t23 == 0) {
                                    m28 = m22;
                                    m29 = m24;
                                } else {
                                    u64 l16 = 0x0;
                                    for (;;) {
                                        u64 t24 = (u64)(m24 + l16);
                                        u64 t25 = (u64)(m22 + l16);
                                        u32 v45 = At<u32>((void*)t24, 0x0);
                                        At<u32>((void*)t25, 0x0) = v45;
                                        u32 v46 = At<u32>((void*)t24, 0x4);
                                        At<u32>((void*)t25, 0x4) = v46;
                                        u32 v47 = At<u32>((void*)t24, 0x8);
                                        At<u32>((void*)t25, 0x8) = v47;
                                        u32 v48 = At<u32>((void*)t24, 0xC);
                                        At<u32>((void*)t25, 0xC) = v48;
                                        u32 v49 = At<u32>((void*)t24, 0x10);
                                        At<u32>((void*)t25, 0x10) = v49;
                                        u32 v50 = At<u32>((void*)t24, 0x14);
                                        At<u32>((void*)t25, 0x14) = v50;
                                        u32 v51 = At<u32>((void*)t24, 0x18);
                                        At<u32>((void*)t25, 0x18) = v51;
                                        u32 v52 = At<u32>((void*)t24, 0x1C);
                                        At<u32>((void*)t25, 0x1C) = v52;
                                        if ((u32)(u64)(u64)(u8*)l16 + 0x20 < t23) {
                                            l16 = (u64)(u64)(u8*)l16 + 0x20;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t26 = (u64)(m24 + (u64)(u64)((u8*)l16 + 0x20));
                                    u64 t27 = (u64)(m22 + (u64)(u64)((u8*)l16 + 0x20));
                                    m28 = t27;
                                    m29 = t26;
                                }
                                m35 = m28;
                                m36 = m29;
                            } else {
                                u64 m33;
                                u64 m34;
                                if (t23 == 0) {
                                    m33 = m22;
                                    m34 = m24;
                                } else {
                                    u64 l17 = 0x0;
                                    for (;;) {
                                        u64 t28 = (u64)(m24 + l17);
                                        u64 t29 = (u64)(m22 + l17);
                                        f64 v53 = At<f64>((void*)t28, 0x0);
                                        At<f64>((void*)t29, 0x0) = v53;
                                        f64 v54 = At<f64>((void*)t28, 0x8);
                                        At<f64>((void*)t29, 0x8) = v54;
                                        f64 v55 = At<f64>((void*)t28, 0x10);
                                        At<f64>((void*)t29, 0x10) = v55;
                                        f64 v56 = At<f64>((void*)t28, 0x18);
                                        At<f64>((void*)t29, 0x18) = v56;
                                        if ((u32)(u64)(u64)(u8*)l17 + 0x20 < t23) {
                                            l17 = (u64)(u64)(u8*)l17 + 0x20;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t30 = (u64)(m24 + (u64)(u64)((u8*)l17 + 0x20));
                                    u64 t31 = (u64)(m22 + (u64)(u64)((u8*)l17 + 0x20));
                                    m33 = t31;
                                    m34 = t30;
                                }
                                m35 = m33;
                                m36 = m34;
                            }
                            u64 t32 = (u64)(m23 & 0xFFFFFFFF0000001Full);
                            u64 m60;
                            if (t32 == 0) {
                                m60 = m35;
                            } else {
                                u64 m56;
                                if ((u32)t32 == 0) {
                                    m56 = m35;
                                } else {
                                    u32 t33 = (u32)((u32)t32 & 0x7u);
                                    u64 m51;
                                    if ((u32)((u32)t32 & 0x7u) == 0) {
                                        u64 m39;
                                        if ((u32)t32 >= 0x8u) {
                                            u64 l18 = m35;
                                            u64 l19 = (u64)(u32)t32;
                                            u64 l20 = m36;
                                            for (;;) {
                                                u32 v57 = (u32)At<u8>((void*)l20, 0x0);
                                                u32 t34 = (u32)((u32)l19 - 0x8u);
                                                At<u8>((void*)l18, 0x0) = (u8)v57;
                                                u32 v58 = (u32)At<u8>((void*)l20, 0x1);
                                                At<u8>((void*)l18, 0x1) = (u8)v58;
                                                u32 v59 = (u32)At<u8>((void*)l20, 0x2);
                                                At<u8>((void*)l18, 0x2) = (u8)v59;
                                                u32 v60 = (u32)At<u8>((void*)l20, 0x3);
                                                At<u8>((void*)l18, 0x3) = (u8)v60;
                                                u32 v61 = (u32)At<u8>((void*)l20, 0x4);
                                                At<u8>((void*)l18, 0x4) = (u8)v61;
                                                u32 v62 = (u32)At<u8>((void*)l20, 0x5);
                                                At<u8>((void*)l18, 0x5) = (u8)v62;
                                                u32 v63 = (u32)At<u8>((void*)l20, 0x6);
                                                At<u8>((void*)l18, 0x6) = (u8)v63;
                                                u32 v64 = (u32)At<u8>((void*)l20, 0x7);
                                                At<u8>((void*)l18, 0x7) = (u8)v64;
                                                if ((u32)l19 != 0x8u) {
                                                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x8;
                                                    u64 nl19 = (u64)t34;
                                                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x8;
                                                    l18 = nl18;
                                                    l19 = nl19;
                                                    l20 = nl20;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m39 = (u64)(u64)(u8*)l18 + 0x8;
                                        } else {
                                            m39 = m35;
                                        }
                                        m51 = m39;
                                    } else {
                                        u32 t35 = (u32)((u32)t32 - t33);
                                        u64 l21 = m35;
                                        u64 l22 = m36;
                                        u64 l23 = (u64)t33;
                                        for (;;) {
                                            u32 v65 = (u32)At<u8>((void*)l22, 0x0);
                                            u32 t36 = (u32)((u32)l23 - 0x1u);
                                            At<u8>((void*)l21, 0x0) = (u8)v65;
                                            if ((u32)l23 != 0x1u) {
                                                u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                                                u64 nl22 = (u64)(u64)(u8*)l22 + 0x1;
                                                u64 nl23 = (u64)t36;
                                                l21 = nl21;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        void* m47;
                                        if ((u32)t32 < 0x8u) {
                                            m47 = (u8*)l21 + 0x1;
                                        } else {
                                            u64 l24 = (u64)(u64)(u8*)l21 + 0x1;
                                            u64 l25 = (u64)t35;
                                            u64 l26 = (u64)(u64)(u8*)l22 + 0x1;
                                            for (;;) {
                                                u32 v66 = (u32)At<u8>((void*)l26, 0x0);
                                                u32 t37 = (u32)((u32)l25 - 0x8u);
                                                At<u8>((void*)l24, 0x0) = (u8)v66;
                                                u32 v67 = (u32)At<u8>((void*)l26, 0x1);
                                                At<u8>((void*)l24, 0x1) = (u8)v67;
                                                u32 v68 = (u32)At<u8>((void*)l26, 0x2);
                                                At<u8>((void*)l24, 0x2) = (u8)v68;
                                                u32 v69 = (u32)At<u8>((void*)l26, 0x3);
                                                At<u8>((void*)l24, 0x3) = (u8)v69;
                                                u32 v70 = (u32)At<u8>((void*)l26, 0x4);
                                                At<u8>((void*)l24, 0x4) = (u8)v70;
                                                u32 v71 = (u32)At<u8>((void*)l26, 0x5);
                                                At<u8>((void*)l24, 0x5) = (u8)v71;
                                                u32 v72 = (u32)At<u8>((void*)l26, 0x6);
                                                At<u8>((void*)l24, 0x6) = (u8)v72;
                                                u32 v73 = (u32)At<u8>((void*)l26, 0x7);
                                                At<u8>((void*)l24, 0x7) = (u8)v73;
                                                if ((u32)l25 != 0x8u) {
                                                    u64 nl24 = (u64)(u64)(u8*)l24 + 0x8;
                                                    u64 nl25 = (u64)t37;
                                                    u64 nl26 = (u64)(u64)(u8*)l26 + 0x8;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    l26 = nl26;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m47 = (u8*)l24 + 0x8;
                                        }
                                        m51 = (u64)(u64)m47;
                                    }
                                    m56 = m51;
                                }
                                m60 = m56;
                            }
                            m135 = m60;
                        } else {
                            u64 m131;
                            if (t14 < 0x61ull) {
                                u64 m83;
                                if (v40 == 0) {
                                    m83 = t13;
                                } else {
                                    u32 t38 = (u32)(v40 & 0x7u);
                                    u64 m78;
                                    if ((u32)(v40 & 0x7u) == 0) {
                                        u64 m66;
                                        if (v40 >= 0x8u) {
                                            u64 l27 = t13;
                                            u64 l28 = (u64)v40;
                                            u64 l29 = t11;
                                            for (;;) {
                                                u32 v74 = (u32)At<u8>((void*)l29, 0x0);
                                                u32 t39 = (u32)((u32)l28 - 0x8u);
                                                At<u8>((void*)l27, 0x0) = (u8)v74;
                                                u32 v75 = (u32)At<u8>((void*)l29, 0x1);
                                                At<u8>((void*)l27, 0x1) = (u8)v75;
                                                u32 v76 = (u32)At<u8>((void*)l29, 0x2);
                                                At<u8>((void*)l27, 0x2) = (u8)v76;
                                                u32 v77 = (u32)At<u8>((void*)l29, 0x3);
                                                At<u8>((void*)l27, 0x3) = (u8)v77;
                                                u32 v78 = (u32)At<u8>((void*)l29, 0x4);
                                                At<u8>((void*)l27, 0x4) = (u8)v78;
                                                u32 v79 = (u32)At<u8>((void*)l29, 0x5);
                                                At<u8>((void*)l27, 0x5) = (u8)v79;
                                                u32 v80 = (u32)At<u8>((void*)l29, 0x6);
                                                At<u8>((void*)l27, 0x6) = (u8)v80;
                                                u32 v81 = (u32)At<u8>((void*)l29, 0x7);
                                                At<u8>((void*)l27, 0x7) = (u8)v81;
                                                if ((u32)l28 != 0x8u) {
                                                    u64 nl27 = (u64)(u64)(u8*)l27 + 0x8;
                                                    u64 nl28 = (u64)t39;
                                                    u64 nl29 = (u64)(u64)(u8*)l29 + 0x8;
                                                    l27 = nl27;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m66 = (u64)(u64)(u8*)l27 + 0x8;
                                        } else {
                                            m66 = t13;
                                        }
                                        m78 = m66;
                                    } else {
                                        u32 t40 = (u32)(v40 - t38);
                                        u64 l30 = t13;
                                        u64 l31 = t11;
                                        u64 l32 = (u64)t38;
                                        for (;;) {
                                            u32 v82 = (u32)At<u8>((void*)l31, 0x0);
                                            u32 t41 = (u32)((u32)l32 - 0x1u);
                                            At<u8>((void*)l30, 0x0) = (u8)v82;
                                            if ((u32)l32 != 0x1u) {
                                                u64 nl30 = (u64)(u64)(u8*)l30 + 0x1;
                                                u64 nl31 = (u64)(u64)(u8*)l31 + 0x1;
                                                u64 nl32 = (u64)t41;
                                                l30 = nl30;
                                                l31 = nl31;
                                                l32 = nl32;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        void* m74;
                                        if (v40 < 0x8u) {
                                            m74 = (u8*)l30 + 0x1;
                                        } else {
                                            u64 l33 = (u64)(u64)(u8*)l30 + 0x1;
                                            u64 l34 = (u64)t40;
                                            u64 l35 = (u64)(u64)(u8*)l31 + 0x1;
                                            for (;;) {
                                                u32 v83 = (u32)At<u8>((void*)l35, 0x0);
                                                u32 t42 = (u32)((u32)l34 - 0x8u);
                                                At<u8>((void*)l33, 0x0) = (u8)v83;
                                                u32 v84 = (u32)At<u8>((void*)l35, 0x1);
                                                At<u8>((void*)l33, 0x1) = (u8)v84;
                                                u32 v85 = (u32)At<u8>((void*)l35, 0x2);
                                                At<u8>((void*)l33, 0x2) = (u8)v85;
                                                u32 v86 = (u32)At<u8>((void*)l35, 0x3);
                                                At<u8>((void*)l33, 0x3) = (u8)v86;
                                                u32 v87 = (u32)At<u8>((void*)l35, 0x4);
                                                At<u8>((void*)l33, 0x4) = (u8)v87;
                                                u32 v88 = (u32)At<u8>((void*)l35, 0x5);
                                                At<u8>((void*)l33, 0x5) = (u8)v88;
                                                u32 v89 = (u32)At<u8>((void*)l35, 0x6);
                                                At<u8>((void*)l33, 0x6) = (u8)v89;
                                                u32 v90 = (u32)At<u8>((void*)l35, 0x7);
                                                At<u8>((void*)l33, 0x7) = (u8)v90;
                                                if ((u32)l34 != 0x8u) {
                                                    u64 nl33 = (u64)(u64)(u8*)l33 + 0x8;
                                                    u64 nl34 = (u64)t42;
                                                    u64 nl35 = (u64)(u64)(u8*)l35 + 0x8;
                                                    l33 = nl33;
                                                    l34 = nl34;
                                                    l35 = nl35;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m74 = (u8*)l33 + 0x8;
                                        }
                                        m78 = (u64)(u64)m74;
                                    }
                                    m83 = m78;
                                }
                                m131 = m83;
                            } else {
                                u64 t43 = (u64)(t13 & 0x7ull);
                                u64 m90;
                                u64 m91;
                                u64 m89;
                                if ((u64)(t13 & 0x7ull) != 0) {
                                    u64 t44 = (u64)(0xBull - t43);
                                    u64 t45 = (u64)(t44 >> 2);
                                    u64 l36 = t45;
                                    u64 l37 = t11;
                                    u64 l38 = t13;
                                    for (;;) {
                                        u32 v91 = At<u32>((void*)l37, 0x0);
                                        u64 t46 = (u64)(l36 - 0x1ull);
                                        At<u32>((void*)l38, 0x0) = v91;
                                        if (l36 != 0x1ull) {
                                            u64 nl36 = t46;
                                            u64 nl37 = (u64)(u64)(u8*)l37 + 0x4;
                                            u64 nl38 = (u64)(u64)(u8*)l38 + 0x4;
                                            l36 = nl36;
                                            l37 = nl37;
                                            l38 = nl38;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    u64 t47 = (u64)(0x8ull - t43);
                                    u64 t48 = (u64)(t13 + t47);
                                    u64 t49 = (u64)(t11 + t47);
                                    u64 t50 = (u64)((u64)v40 - t47);
                                    m90 = t50;
                                    m91 = t49;
                                    m89 = t48;
                                } else {
                                    m90 = (u64)v40;
                                    m91 = t11;
                                    m89 = t13;
                                }
                                u32 t51 = (u32)((u32)m90 & 0xFFFFFFE0u);
                                u64 m102;
                                u64 m103;
                                if ((u64)(m91 & 0x3ull) != 0) {
                                    u64 m95;
                                    u64 m96;
                                    if (t51 == 0) {
                                        m95 = m89;
                                        m96 = m91;
                                    } else {
                                        u64 l39 = 0x0;
                                        for (;;) {
                                            u64 t52 = (u64)(m91 + l39);
                                            u64 t53 = (u64)(m89 + l39);
                                            u32 v92 = At<u32>((void*)t52, 0x0);
                                            At<u32>((void*)t53, 0x0) = v92;
                                            u32 v93 = At<u32>((void*)t52, 0x4);
                                            At<u32>((void*)t53, 0x4) = v93;
                                            u32 v94 = At<u32>((void*)t52, 0x8);
                                            At<u32>((void*)t53, 0x8) = v94;
                                            u32 v95 = At<u32>((void*)t52, 0xC);
                                            At<u32>((void*)t53, 0xC) = v95;
                                            u32 v96 = At<u32>((void*)t52, 0x10);
                                            At<u32>((void*)t53, 0x10) = v96;
                                            u32 v97 = At<u32>((void*)t52, 0x14);
                                            At<u32>((void*)t53, 0x14) = v97;
                                            u32 v98 = At<u32>((void*)t52, 0x18);
                                            At<u32>((void*)t53, 0x18) = v98;
                                            u32 v99 = At<u32>((void*)t52, 0x1C);
                                            At<u32>((void*)t53, 0x1C) = v99;
                                            if ((u32)(u64)(u64)(u8*)l39 + 0x20 < t51) {
                                                l39 = (u64)(u64)(u8*)l39 + 0x20;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 t54 = (u64)(m91 + (u64)(u64)((u8*)l39 + 0x20));
                                        u64 t55 = (u64)(m89 + (u64)(u64)((u8*)l39 + 0x20));
                                        m95 = t55;
                                        m96 = t54;
                                    }
                                    m102 = m95;
                                    m103 = m96;
                                } else {
                                    u64 m100;
                                    u64 m101;
                                    if (t51 == 0) {
                                        m100 = m89;
                                        m101 = m91;
                                    } else {
                                        u64 l40 = 0x0;
                                        for (;;) {
                                            u64 t56 = (u64)(m91 + l40);
                                            u64 t57 = (u64)(m89 + l40);
                                            f64 v100 = At<f64>((void*)t56, 0x0);
                                            At<f64>((void*)t57, 0x0) = v100;
                                            f64 v101 = At<f64>((void*)t56, 0x8);
                                            At<f64>((void*)t57, 0x8) = v101;
                                            f64 v102 = At<f64>((void*)t56, 0x10);
                                            At<f64>((void*)t57, 0x10) = v102;
                                            f64 v103 = At<f64>((void*)t56, 0x18);
                                            At<f64>((void*)t57, 0x18) = v103;
                                            if ((u32)(u64)(u64)(u8*)l40 + 0x20 < t51) {
                                                l40 = (u64)(u64)(u8*)l40 + 0x20;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 t58 = (u64)(m91 + (u64)(u64)((u8*)l40 + 0x20));
                                        u64 t59 = (u64)(m89 + (u64)(u64)((u8*)l40 + 0x20));
                                        m100 = t59;
                                        m101 = t58;
                                    }
                                    m102 = m100;
                                    m103 = m101;
                                }
                                u64 t60 = (u64)(m90 & 0xFFFFFFFF0000001Full);
                                u64 m127;
                                if (t60 == 0) {
                                    m127 = m102;
                                } else {
                                    u64 m123;
                                    if ((u32)t60 == 0) {
                                        m123 = m102;
                                    } else {
                                        u32 t61 = (u32)((u32)t60 & 0x7u);
                                        u64 m118;
                                        if ((u32)((u32)t60 & 0x7u) == 0) {
                                            u64 m106;
                                            if ((u32)t60 >= 0x8u) {
                                                u64 l41 = m102;
                                                u64 l42 = (u64)(u32)t60;
                                                u64 l43 = m103;
                                                for (;;) {
                                                    u32 v104 = (u32)At<u8>((void*)l43, 0x0);
                                                    u32 t62 = (u32)((u32)l42 - 0x8u);
                                                    At<u8>((void*)l41, 0x0) = (u8)v104;
                                                    u32 v105 = (u32)At<u8>((void*)l43, 0x1);
                                                    At<u8>((void*)l41, 0x1) = (u8)v105;
                                                    u32 v106 = (u32)At<u8>((void*)l43, 0x2);
                                                    At<u8>((void*)l41, 0x2) = (u8)v106;
                                                    u32 v107 = (u32)At<u8>((void*)l43, 0x3);
                                                    At<u8>((void*)l41, 0x3) = (u8)v107;
                                                    u32 v108 = (u32)At<u8>((void*)l43, 0x4);
                                                    At<u8>((void*)l41, 0x4) = (u8)v108;
                                                    u32 v109 = (u32)At<u8>((void*)l43, 0x5);
                                                    At<u8>((void*)l41, 0x5) = (u8)v109;
                                                    u32 v110 = (u32)At<u8>((void*)l43, 0x6);
                                                    At<u8>((void*)l41, 0x6) = (u8)v110;
                                                    u32 v111 = (u32)At<u8>((void*)l43, 0x7);
                                                    At<u8>((void*)l41, 0x7) = (u8)v111;
                                                    if ((u32)l42 != 0x8u) {
                                                        u64 nl41 = (u64)(u64)(u8*)l41 + 0x8;
                                                        u64 nl42 = (u64)t62;
                                                        u64 nl43 = (u64)(u64)(u8*)l43 + 0x8;
                                                        l41 = nl41;
                                                        l42 = nl42;
                                                        l43 = nl43;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m106 = (u64)(u64)(u8*)l41 + 0x8;
                                            } else {
                                                m106 = m102;
                                            }
                                            m118 = m106;
                                        } else {
                                            u32 t63 = (u32)((u32)t60 - t61);
                                            u64 l44 = m102;
                                            u64 l45 = m103;
                                            u64 l46 = (u64)t61;
                                            for (;;) {
                                                u32 v112 = (u32)At<u8>((void*)l45, 0x0);
                                                u32 t64 = (u32)((u32)l46 - 0x1u);
                                                At<u8>((void*)l44, 0x0) = (u8)v112;
                                                if ((u32)l46 != 0x1u) {
                                                    u64 nl44 = (u64)(u64)(u8*)l44 + 0x1;
                                                    u64 nl45 = (u64)(u64)(u8*)l45 + 0x1;
                                                    u64 nl46 = (u64)t64;
                                                    l44 = nl44;
                                                    l45 = nl45;
                                                    l46 = nl46;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            void* m114;
                                            if ((u32)t60 < 0x8u) {
                                                m114 = (u8*)l44 + 0x1;
                                            } else {
                                                u64 l47 = (u64)(u64)(u8*)l44 + 0x1;
                                                u64 l48 = (u64)t63;
                                                u64 l49 = (u64)(u64)(u8*)l45 + 0x1;
                                                for (;;) {
                                                    u32 v113 = (u32)At<u8>((void*)l49, 0x0);
                                                    u32 t65 = (u32)((u32)l48 - 0x8u);
                                                    At<u8>((void*)l47, 0x0) = (u8)v113;
                                                    u32 v114 = (u32)At<u8>((void*)l49, 0x1);
                                                    At<u8>((void*)l47, 0x1) = (u8)v114;
                                                    u32 v115 = (u32)At<u8>((void*)l49, 0x2);
                                                    At<u8>((void*)l47, 0x2) = (u8)v115;
                                                    u32 v116 = (u32)At<u8>((void*)l49, 0x3);
                                                    At<u8>((void*)l47, 0x3) = (u8)v116;
                                                    u32 v117 = (u32)At<u8>((void*)l49, 0x4);
                                                    At<u8>((void*)l47, 0x4) = (u8)v117;
                                                    u32 v118 = (u32)At<u8>((void*)l49, 0x5);
                                                    At<u8>((void*)l47, 0x5) = (u8)v118;
                                                    u32 v119 = (u32)At<u8>((void*)l49, 0x6);
                                                    At<u8>((void*)l47, 0x6) = (u8)v119;
                                                    u32 v120 = (u32)At<u8>((void*)l49, 0x7);
                                                    At<u8>((void*)l47, 0x7) = (u8)v120;
                                                    if ((u32)l48 != 0x8u) {
                                                        u64 nl47 = (u64)(u64)(u8*)l47 + 0x8;
                                                        u64 nl48 = (u64)t65;
                                                        u64 nl49 = (u64)(u64)(u8*)l49 + 0x8;
                                                        l47 = nl47;
                                                        l48 = nl48;
                                                        l49 = nl49;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m114 = (u8*)l47 + 0x8;
                                            }
                                            m118 = (u64)(u64)m114;
                                        }
                                        m123 = m118;
                                    }
                                    m127 = m123;
                                }
                                m131 = m127;
                            }
                            m135 = m131;
                        }
                        m166 = m135;
                    } else {
                        u64 m162;
                        if ((u64)v40 == 0) {
                            m162 = t13;
                        } else {
                            u64 m158;
                            if (v40 == 0) {
                                m158 = t13;
                            } else {
                                u32 t66 = (u32)(v40 & 0x7u);
                                u64 m153;
                                if ((u32)(v40 & 0x7u) == 0) {
                                    u64 m141;
                                    if (v40 >= 0x8u) {
                                        u64 l50 = t13;
                                        u64 l51 = (u64)v40;
                                        u64 l52 = t11;
                                        for (;;) {
                                            u32 v121 = (u32)At<u8>((void*)l52, 0x0);
                                            u32 t67 = (u32)((u32)l51 - 0x8u);
                                            At<u8>((void*)l50, 0x0) = (u8)v121;
                                            u32 v122 = (u32)At<u8>((void*)l52, 0x1);
                                            At<u8>((void*)l50, 0x1) = (u8)v122;
                                            u32 v123 = (u32)At<u8>((void*)l52, 0x2);
                                            At<u8>((void*)l50, 0x2) = (u8)v123;
                                            u32 v124 = (u32)At<u8>((void*)l52, 0x3);
                                            At<u8>((void*)l50, 0x3) = (u8)v124;
                                            u32 v125 = (u32)At<u8>((void*)l52, 0x4);
                                            At<u8>((void*)l50, 0x4) = (u8)v125;
                                            u32 v126 = (u32)At<u8>((void*)l52, 0x5);
                                            At<u8>((void*)l50, 0x5) = (u8)v126;
                                            u32 v127 = (u32)At<u8>((void*)l52, 0x6);
                                            At<u8>((void*)l50, 0x6) = (u8)v127;
                                            u32 v128 = (u32)At<u8>((void*)l52, 0x7);
                                            At<u8>((void*)l50, 0x7) = (u8)v128;
                                            if ((u32)l51 != 0x8u) {
                                                u64 nl50 = (u64)(u64)(u8*)l50 + 0x8;
                                                u64 nl51 = (u64)t67;
                                                u64 nl52 = (u64)(u64)(u8*)l52 + 0x8;
                                                l50 = nl50;
                                                l51 = nl51;
                                                l52 = nl52;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m141 = (u64)(u64)(u8*)l50 + 0x8;
                                    } else {
                                        m141 = t13;
                                    }
                                    m153 = m141;
                                } else {
                                    u32 t68 = (u32)(v40 - t66);
                                    u64 l53 = t13;
                                    u64 l54 = t11;
                                    u64 l55 = (u64)t66;
                                    for (;;) {
                                        u32 v129 = (u32)At<u8>((void*)l54, 0x0);
                                        u32 t69 = (u32)((u32)l55 - 0x1u);
                                        At<u8>((void*)l53, 0x0) = (u8)v129;
                                        if ((u32)l55 != 0x1u) {
                                            u64 nl53 = (u64)(u64)(u8*)l53 + 0x1;
                                            u64 nl54 = (u64)(u64)(u8*)l54 + 0x1;
                                            u64 nl55 = (u64)t69;
                                            l53 = nl53;
                                            l54 = nl54;
                                            l55 = nl55;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    void* m149;
                                    if (v40 < 0x8u) {
                                        m149 = (u8*)l53 + 0x1;
                                    } else {
                                        u64 l56 = (u64)(u64)(u8*)l53 + 0x1;
                                        u64 l57 = (u64)t68;
                                        u64 l58 = (u64)(u64)(u8*)l54 + 0x1;
                                        for (;;) {
                                            u32 v130 = (u32)At<u8>((void*)l58, 0x0);
                                            u32 t70 = (u32)((u32)l57 - 0x8u);
                                            At<u8>((void*)l56, 0x0) = (u8)v130;
                                            u32 v131 = (u32)At<u8>((void*)l58, 0x1);
                                            At<u8>((void*)l56, 0x1) = (u8)v131;
                                            u32 v132 = (u32)At<u8>((void*)l58, 0x2);
                                            At<u8>((void*)l56, 0x2) = (u8)v132;
                                            u32 v133 = (u32)At<u8>((void*)l58, 0x3);
                                            At<u8>((void*)l56, 0x3) = (u8)v133;
                                            u32 v134 = (u32)At<u8>((void*)l58, 0x4);
                                            At<u8>((void*)l56, 0x4) = (u8)v134;
                                            u32 v135 = (u32)At<u8>((void*)l58, 0x5);
                                            At<u8>((void*)l56, 0x5) = (u8)v135;
                                            u32 v136 = (u32)At<u8>((void*)l58, 0x6);
                                            At<u8>((void*)l56, 0x6) = (u8)v136;
                                            u32 v137 = (u32)At<u8>((void*)l58, 0x7);
                                            At<u8>((void*)l56, 0x7) = (u8)v137;
                                            if ((u32)l57 != 0x8u) {
                                                u64 nl56 = (u64)(u64)(u8*)l56 + 0x8;
                                                u64 nl57 = (u64)t70;
                                                u64 nl58 = (u64)(u64)(u8*)l58 + 0x8;
                                                l56 = nl56;
                                                l57 = nl57;
                                                l58 = nl58;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m149 = (u8*)l56 + 0x8;
                                    }
                                    m153 = (u64)(u64)m149;
                                }
                                m158 = m153;
                            }
                            m162 = m158;
                        }
                        m166 = m162;
                    }
                    u32 v138 = At<u32>((void*)t12, 0x10);
                    u32 t71 = (u32)(v138 + v40);
                    At<u32>((void*)t12, 0x10) = t71;
                    u32 v139 = At<u32>((void*)t10, 0x18);
                    u32 m170;
                    if (v139 != 0) {
                        m170 = 0x0;
                    } else {
                        u32 v140 = At<u32>((void*)t10, 0x14);
                        m170 = v140;
                    }
                    u32 t72 = (u32)(m170 + (u32)l12);
                    if ((u64)(u64)((u8*)l11 + 0x1) == (u64)v34) {
                        m171 = m166;
                        m179 = t72;
                        break;
                    } else {
                        u64 nl10 = m166;
                        u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                        u64 nl12 = (u64)t72;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
                m180 = m171;
                m181 = (u64)m179;
            } else {
                m180 = l7;
                m181 = l8;
            }
            if ((u64)(u64)((u8*)l9 + 0x130) != t9) {
                u64 nl7 = m180;
                u64 nl8 = m181;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0x130;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m184 = m181;
                m182 = m180;
                break;
            }
        }
        u64 v141 = At<u64>(a2, 0x8);
        u32 v142 = At<u32>((void*)v141, 0xC);
        u32 t73 = (u32)(v142 == 0 ? 0 : (u32)m184 / v142);
        u32 v143 = self->mUnk144;
        u32 t74 = (u32)(v143 + t73);
        self->mUnk144 = t74;
        m185 = m182;
    }
    return m185;
}
