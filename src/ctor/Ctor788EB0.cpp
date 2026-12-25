// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj788EB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Get788EB0(Obj788EB0* self, u8* a1);

// 0x7100788EB0
Floats3f Get788EB0(Obj788EB0* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m9;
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
        m9 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m3;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xA6893ABu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m3 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m3 = t6;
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
                    m3 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m9 = m3;
    }
    u32 v6 = At<u32>((void*)m9, 0x0);
    f32 m203;
    f32 m204;
    f32 m205;
    u64 m207;
    if ((u32)(v6 + 0x1u) == 0) {
        u64 v7 = At<u64>((void*)v0, 0x38);  // cold
        f32 v8 = At<f32>((void*)v7, 0x3C);  // cold
        f32 v9 = At<f32>((void*)v7, 0x40);  // cold
        f32 v10 = At<f32>((void*)v7, 0x44);  // cold
        m203 = v8;  // cold
        m204 = v9;  // cold
        m205 = v10;  // cold
        m207 = (u64)(u64)self;  // cold
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v11 = At<u64>((void*)t10, 0x0);
        f32 m194;
        f32 m195;
        f32 m196;
        u64 m198;
        if (v11 == 0) {
            u64 v12 = At<u64>((void*)v0, 0x38);  // cold
            f32 v13 = At<f32>((void*)v12, 0x3C);  // cold
            f32 v14 = At<f32>((void*)v12, 0x40);  // cold
            f32 v15 = At<f32>((void*)v12, 0x44);  // cold
            m194 = v13;  // cold
            m195 = v14;  // cold
            m196 = v15;  // cold
            m198 = (u64)(u64)self;  // cold
        } else {
            u32 v16 = At<u32>((void*)v11, 0x18);
            f32 m185;
            f32 m186;
            f32 m187;
            u64 m189;
            if (v16 != v6) {
                u64 v17 = At<u64>((void*)v0, 0x38);  // cold
                f32 v18 = At<f32>((void*)v17, 0x3C);  // cold
                f32 v19 = At<f32>((void*)v17, 0x40);  // cold
                f32 v20 = At<f32>((void*)v17, 0x44);  // cold
                m185 = v18;  // cold
                m186 = v19;  // cold
                m187 = v20;  // cold
                m189 = (u64)(u64)self;  // cold
            } else {
                u32 v21 = (u32)At<u8>((void*)v11, 0x1C);
                u32 t11 = (u32)(v21 & 0x6u);
                f32 m176;
                f32 m177;
                f32 m178;
                u64 m180;
                if (t11 != 0x2u) {
                    u64 v22 = At<u64>((void*)v0, 0x38);  // cold
                    f32 v23 = At<f32>((void*)v22, 0x3C);  // cold
                    f32 v24 = At<f32>((void*)v22, 0x40);  // cold
                    f32 v25 = At<f32>((void*)v22, 0x44);  // cold
                    m176 = v23;  // cold
                    m177 = v24;  // cold
                    m178 = v25;  // cold
                    m180 = (u64)(u64)self;  // cold
                } else {
                    u64 v26 = At<u64>((void*)v11, 0x0);
                    u64 v27 = At<u64>((void*)v26, 0x10);
                    u64 r0 = ((u64 (*)(u64))v27)(v11);
                    f32 m167;
                    f32 m168;
                    f32 m169;
                    u64 m171;
                    if ((u32)r0 != 0xA6893ABu) {
                        u64 v28 = At<u64>((void*)v0, 0x38);  // cold
                        f32 v29 = At<f32>((void*)v28, 0x3C);  // cold
                        f32 v30 = At<f32>((void*)v28, 0x40);  // cold
                        f32 v31 = At<f32>((void*)v28, 0x44);  // cold
                        m167 = v29;  // cold
                        m168 = v30;  // cold
                        m169 = v31;  // cold
                        m171 = r0;  // cold
                    } else {
                        u64 v32 = At<u64>((void*)v11, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x10);
                        u64 r1 = ((u64 (*)(u64))v33)(v11);
                        f32 m158;
                        f32 m159;
                        f32 m160;
                        u64 m162;
                        if ((u32)r1 != 0xA6893ABu) {
                            u64 v34 = At<u64>((void*)v0, 0x38);  // cold
                            f32 v35 = At<f32>((void*)v34, 0x3C);  // cold
                            f32 v36 = At<f32>((void*)v34, 0x40);  // cold
                            f32 v37 = At<f32>((void*)v34, 0x44);  // cold
                            m158 = v35;  // cold
                            m159 = v36;  // cold
                            m160 = v37;  // cold
                            m162 = r1;  // cold
                        } else {
                            u32 v38 = (u32)At<u8>((void*)v11, 0x5BA);
                            f32 m149;
                            f32 m150;
                            f32 m151;
                            u64 m153;
                            if (v38 == 0) {
                                u64 v39 = At<u64>((void*)v0, 0x38);  // cold
                                f32 v40 = At<f32>((void*)v39, 0x3C);  // cold
                                f32 v41 = At<f32>((void*)v39, 0x40);  // cold
                                f32 v42 = At<f32>((void*)v39, 0x44);  // cold
                                m149 = v40;  // cold
                                m150 = v41;  // cold
                                m151 = v42;  // cold
                                m153 = r1;  // cold
                            } else {
                                u64 v43 = At<u64>((void*)v0, 0xF0);
                                u64 v44 = (u64)(s32)At<u32>((void*)v0, 0xE8);
                                u64 m22;
                                if ((u32)v44 == 0) {
                                    u64 t12 = (u64)(v43 + (v44 << 2));
                                    u64 m13;
                                    if (v43 == t12) {
                                        m13 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v45 = At<u64>((void*)v0, 0xB0);
                                        u64 t13 = (u64)(v43 - v43);
                                        u64 t14 = (u64)(v45 + t13);
                                        m13 = t14;
                                    }
                                    m22 = m13;
                                } else {
                                    u64 t15 = (u64)(v44 << 2);
                                    u64 m16;
                                    u64 l2 = v43;
                                    u64 l3 = t15;
                                    for (;;) {
                                        u32 v46 = At<u32>((void*)l2, 0x0);
                                        if (v46 == 0x21C57D2Bu) {
                                            u64 t16 = (u64)&((f32*)(v43))[v44];
                                            if (l2 == t16) {
                                                m16 = (u64)(u64)G_71013CE3C0;  // cold
                                                break;
                                            } else {
                                                u64 v47 = At<u64>((void*)v0, 0xB0);
                                                u64 t17 = (u64)(l2 - v43);
                                                u64 t18 = (u64)(v47 + t17);
                                                m16 = t18;
                                                break;
                                            }
                                        } else {
                                            u64 t19 = (u64)(l3 - 0x4ull);
                                            if (l3 != 0x4ull) {
                                                u64 nl2 = (u64)((u64)l2 + 0x4);
                                                u64 nl3 = t19;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                m16 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m22 = m16;
                                }
                                u32 v48 = At<u32>((void*)m22, 0x0);
                                f32 m141;
                                f32 m142;
                                f32 m143;
                                u64 m145;
                                if ((u32)(v48 + 0x1u) == 0) {
                                    u64 v49 = At<u64>((void*)v0, 0xD0);  // cold
                                    u64 v50 = (u64)(s32)At<u32>((void*)v0, 0xC8);  // cold
                                    u64 m35;  // cold
                                    if ((u32)v50 == 0) {  // cold
                                        u64 t20 = (u64)(v49 + (v50 << 2));  // cold
                                        u64 m26;  // cold
                                        if (v49 != t20) {  // cold
                                            u64 v51 = At<u64>((void*)v0, 0xB0);  // cold
                                            u64 t21 = (u64)(v49 - v49);  // cold
                                            u64 t22 = (u64)(v51 + t21);  // cold
                                            m26 = t22;  // cold
                                        } else {
                                            m26 = (u64)(u64)G_71013CE3C0;  // cold
                                        }
                                        m35 = m26;  // cold
                                    } else {
                                        u64 t23 = (u64)(v50 << 2);  // cold
                                        u64 m29;  // cold
                                        u64 l4 = v49;  // cold
                                        u64 l5 = t23;  // cold
                                        for (;;) {  // cold
                                            u32 v52 = At<u32>((void*)l4, 0x0);  // cold
                                            if (v52 == 0xFBBDACDu) {  // cold
                                                u64 t24 = (u64)&((f32*)(v49))[v50];  // cold
                                                if (l4 != t24) {  // cold
                                                    u64 v53 = At<u64>((void*)v0, 0xB0);  // cold
                                                    u64 t25 = (u64)(l4 - v49);  // cold
                                                    u64 t26 = (u64)(v53 + t25);  // cold
                                                    m29 = t26;  // cold
                                                    break;
                                                } else {
                                                    m29 = (u64)(u64)G_71013CE3C0;  // cold
                                                    break;
                                                }
                                            } else {
                                                u64 t27 = (u64)(l5 - 0x4ull);  // cold
                                                if (l5 != 0x4ull) {  // cold
                                                    u64 nl4 = (u64)((u64)l4 + 0x4);  // cold
                                                    u64 nl5 = t27;  // cold
                                                    l4 = nl4;  // cold
                                                    l5 = nl5;  // cold
                                                    continue;
                                                } else {
                                                    m29 = (u64)(u64)G_71013CE3C0;  // cold
                                                    break;
                                                }
                                            }
                                        }
                                        m35 = m29;  // cold
                                    }
                                    u32 v54 = At<u32>((void*)m35, 0x0);  // cold
                                    f32 m86;  // cold
                                    f32 m87;  // cold
                                    f32 m88;  // cold
                                    u64 m90;  // cold
                                    if ((u32)(v54 + 0x1u) != 0) {  // cold
                                        u32 t28 = (u32)(v54 & 0x1FFFFu);  // cold
                                        u64 t29 = (u64)(((u64)t28 & 0xFFFFFFFF) << 4);  // cold
                                        u64 t30 = (u64)((u8*)a1 + 0x570160) + t29;  // cold
                                        u64 v55 = At<u64>((void*)t30, 0x0);  // cold
                                        f32 m79;  // cold
                                        f32 m80;  // cold
                                        f32 m81;  // cold
                                        u64 m83;  // cold
                                        if (v55 == 0) {  // cold
                                            u64 v56 = At<u64>((void*)v0, 0x38);  // cold
                                            f32 v57 = At<f32>((void*)v56, 0x3C);  // cold
                                            f32 v58 = At<f32>((void*)v56, 0x40);  // cold
                                            f32 v59 = At<f32>((void*)v56, 0x44);  // cold
                                            m79 = v57;  // cold
                                            m80 = v58;  // cold
                                            m81 = v59;  // cold
                                            m83 = r1;  // cold
                                        } else {
                                            u32 v60 = At<u32>((void*)v55, 0x18);  // cold
                                            f32 m72;  // cold
                                            f32 m73;  // cold
                                            f32 m74;  // cold
                                            u64 m76;  // cold
                                            if (v60 != v54) {  // cold
                                                u64 v61 = At<u64>((void*)v0, 0x38);  // cold
                                                f32 v62 = At<f32>((void*)v61, 0x3C);  // cold
                                                f32 v63 = At<f32>((void*)v61, 0x40);  // cold
                                                f32 v64 = At<f32>((void*)v61, 0x44);  // cold
                                                m72 = v62;  // cold
                                                m73 = v63;  // cold
                                                m74 = v64;  // cold
                                                m76 = r1;  // cold
                                            } else {
                                                u32 v65 = (u32)At<u8>((void*)v55, 0x1C);  // cold
                                                u32 t31 = (u32)(v65 & 0x6u);  // cold
                                                f32 m65;  // cold
                                                f32 m66;  // cold
                                                f32 m67;  // cold
                                                u64 m69;  // cold
                                                if (t31 != 0x2u) {  // cold
                                                    u64 v66 = At<u64>((void*)v0, 0x38);  // cold
                                                    f32 v67 = At<f32>((void*)v66, 0x3C);  // cold
                                                    f32 v68 = At<f32>((void*)v66, 0x40);  // cold
                                                    f32 v69 = At<f32>((void*)v66, 0x44);  // cold
                                                    m65 = v67;  // cold
                                                    m66 = v68;  // cold
                                                    m67 = v69;  // cold
                                                    m69 = r1;  // cold
                                                } else {
                                                    u64 v70 = At<u64>((void*)v55, 0x0);  // cold
                                                    u64 v71 = At<u64>((void*)v70, 0x18);  // cold
                                                    u64 r2 = ((u64 (*)(u64))v71)(v55);  // cold
                                                    f32 m58;  // cold
                                                    f32 m59;  // cold
                                                    f32 m60;  // cold
                                                    u64 m62;  // cold
                                                    if ((u32)r2 != 0xFBBDACDu) {  // cold
                                                        u64 v72 = At<u64>((void*)v0, 0x38);  // cold
                                                        f32 v73 = At<f32>((void*)v72, 0x3C);  // cold
                                                        f32 v74 = At<f32>((void*)v72, 0x40);  // cold
                                                        f32 v75 = At<f32>((void*)v72, 0x44);  // cold
                                                        m58 = v73;  // cold
                                                        m59 = v74;  // cold
                                                        m60 = v75;  // cold
                                                        m62 = r2;  // cold
                                                    } else {
                                                        u64 v76 = At<u64>((void*)v55, 0x0);  // cold
                                                        u64 v77 = At<u64>((void*)v76, 0x80);  // cold
                                                        u64 r3 = ((u64 (*)(u64, void*))v77)(v55, a1);  // cold
                                                        f32 m51;  // cold
                                                        f32 m52;  // cold
                                                        f32 m53;  // cold
                                                        u64 m55;  // cold
                                                        if (r3 == 0) {  // cold
                                                            u64 v78 = At<u64>((void*)v0, 0x38);  // cold
                                                            f32 v79 = At<f32>((void*)v78, 0x3C);  // cold
                                                            f32 v80 = At<f32>((void*)v78, 0x40);  // cold
                                                            f32 v81 = At<f32>((void*)v78, 0x44);  // cold
                                                            m51 = v79;  // cold
                                                            m52 = v80;  // cold
                                                            m53 = v81;  // cold
                                                            m55 = r3;  // cold
                                                        } else {
                                                            u64 v82 = At<u64>((void*)r3, 0x168);  // cold
                                                            f32 m45;  // cold
                                                            f32 m46;  // cold
                                                            f32 m47;  // cold
                                                            u64 m49;  // cold
                                                            if (v82 == 0) {  // cold
                                                                u64 v83 = At<u64>((void*)v0, 0x38);  // cold
                                                                f32 v84 = At<f32>((void*)v83, 0x3C);  // cold
                                                                f32 v85 = At<f32>((void*)v83, 0x40);  // cold
                                                                f32 v86 = At<f32>((void*)v83, 0x44);  // cold
                                                                m45 = v84;  // cold
                                                                m46 = v85;  // cold
                                                                m47 = v86;  // cold
                                                                m49 = v82;  // cold
                                                            } else {
                                                                u64 v87 = At<u64>((void*)v82, 0x0);  // cold
                                                                u64 v88 = At<u64>((void*)v87, 0x20);  // cold
                                                                u64 r4 = ((u64 (*)(u64))v88)(v82);  // cold
                                                                f32 m39;  // cold
                                                                f32 m40;  // cold
                                                                f32 m41;  // cold
                                                                u64 m43;  // cold
                                                                if ((u32)r4 != 0x7u) {  // cold
                                                                    u64 v89 = At<u64>((void*)v0, 0x38);  // cold
                                                                    f32 v90 = At<f32>((void*)v89, 0x3C);  // cold
                                                                    f32 v91 = At<f32>((void*)v89, 0x40);  // cold
                                                                    f32 v92 = At<f32>((void*)v89, 0x44);  // cold
                                                                    m39 = v90;  // cold
                                                                    m40 = v91;  // cold
                                                                    m41 = v92;  // cold
                                                                    m43 = r4;  // cold
                                                                } else {
                                                                    u64 v93 = At<u64>((void*)r3, 0x168);  // cold
                                                                    u64 v94 = At<u64>((void*)v0, 0x38);  // cold
                                                                    u64 v95 = At<u64>((void*)v93, 0x0);  // cold
                                                                    u64 v96 = At<u64>((void*)v95, 0x38);  // cold
                                                                    Floats3f r5 = ((Floats3f (*)(u64, u64))v96)(v93, v94);  // cold
                                                                    m39 = r5.f0;  // cold
                                                                    m40 = r5.f1;  // cold
                                                                    m41 = r5.f2;  // cold
                                                                    m43 = 0x0;  // cold
                                                                }
                                                                m45 = m39;  // cold
                                                                m46 = m40;  // cold
                                                                m47 = m41;  // cold
                                                                m49 = m43;  // cold
                                                            }
                                                            m51 = m45;  // cold
                                                            m52 = m46;  // cold
                                                            m53 = m47;  // cold
                                                            m55 = m49;  // cold
                                                        }
                                                        m58 = m51;  // cold
                                                        m59 = m52;  // cold
                                                        m60 = m53;  // cold
                                                        m62 = m55;  // cold
                                                    }
                                                    m65 = m58;  // cold
                                                    m66 = m59;  // cold
                                                    m67 = m60;  // cold
                                                    m69 = m62;  // cold
                                                }
                                                m72 = m65;  // cold
                                                m73 = m66;  // cold
                                                m74 = m67;  // cold
                                                m76 = m69;  // cold
                                            }
                                            m79 = m72;  // cold
                                            m80 = m73;  // cold
                                            m81 = m74;  // cold
                                            m83 = m76;  // cold
                                        }
                                        m86 = m79;  // cold
                                        m87 = m80;  // cold
                                        m88 = m81;  // cold
                                        m90 = m83;  // cold
                                    } else {
                                        u64 v97 = At<u64>((void*)v0, 0x38);  // cold
                                        f32 v98 = At<f32>((void*)v97, 0x3C);  // cold
                                        f32 v99 = At<f32>((void*)v97, 0x40);  // cold
                                        f32 v100 = At<f32>((void*)v97, 0x44);  // cold
                                        m86 = v98;  // cold
                                        m87 = v99;  // cold
                                        m88 = v100;  // cold
                                        m90 = r1;  // cold
                                    }
                                    m141 = m86;  // cold
                                    m142 = m87;  // cold
                                    m143 = m88;  // cold
                                    m145 = m90;  // cold
                                } else {
                                    u32 t32 = (u32)(v48 & 0x1FFFFu);
                                    u64 t33 = (u64)(((u64)t32 & 0xFFFFFFFF) << 4);
                                    u64 t34 = (u64)((u8*)a1 + 0x570160) + t33;
                                    u64 v101 = At<u64>((void*)t34, 0x0);
                                    f32 m134;
                                    f32 m135;
                                    f32 m136;
                                    u64 m138;
                                    if (v101 == 0) {
                                        u64 v102 = At<u64>((void*)v0, 0x38);  // cold
                                        f32 v103 = At<f32>((void*)v102, 0x3C);  // cold
                                        f32 v104 = At<f32>((void*)v102, 0x40);  // cold
                                        f32 v105 = At<f32>((void*)v102, 0x44);  // cold
                                        m134 = v103;  // cold
                                        m135 = v104;  // cold
                                        m136 = v105;  // cold
                                        m138 = r1;  // cold
                                    } else {
                                        u32 v106 = At<u32>((void*)v101, 0x18);
                                        f32 m127;
                                        f32 m128;
                                        f32 m129;
                                        u64 m131;
                                        if (v106 != v48) {
                                            u64 v107 = At<u64>((void*)v0, 0x38);  // cold
                                            f32 v108 = At<f32>((void*)v107, 0x3C);  // cold
                                            f32 v109 = At<f32>((void*)v107, 0x40);  // cold
                                            f32 v110 = At<f32>((void*)v107, 0x44);  // cold
                                            m127 = v108;  // cold
                                            m128 = v109;  // cold
                                            m129 = v110;  // cold
                                            m131 = r1;  // cold
                                        } else {
                                            u32 v111 = (u32)At<u8>((void*)v101, 0x1C);
                                            u32 t35 = (u32)(v111 & 0x6u);
                                            f32 m120;
                                            f32 m121;
                                            f32 m122;
                                            u64 m124;
                                            if (t35 != 0x2u) {
                                                u64 v112 = At<u64>((void*)v0, 0x38);  // cold
                                                f32 v113 = At<f32>((void*)v112, 0x3C);  // cold
                                                f32 v114 = At<f32>((void*)v112, 0x40);  // cold
                                                f32 v115 = At<f32>((void*)v112, 0x44);  // cold
                                                m120 = v113;  // cold
                                                m121 = v114;  // cold
                                                m122 = v115;  // cold
                                                m124 = r1;  // cold
                                            } else {
                                                u64 v116 = At<u64>((void*)v101, 0x0);
                                                u64 v117 = At<u64>((void*)v116, 0x18);
                                                u64 r6 = ((u64 (*)(u64))v117)(v101);
                                                f32 m113;
                                                f32 m114;
                                                f32 m115;
                                                u64 m117;
                                                if ((u32)r6 != 0xFBBDACDu) {
                                                    u64 v118 = At<u64>((void*)v0, 0x38);  // cold
                                                    f32 v119 = At<f32>((void*)v118, 0x3C);  // cold
                                                    f32 v120 = At<f32>((void*)v118, 0x40);  // cold
                                                    f32 v121 = At<f32>((void*)v118, 0x44);  // cold
                                                    m113 = v119;  // cold
                                                    m114 = v120;  // cold
                                                    m115 = v121;  // cold
                                                    m117 = r6;  // cold
                                                } else {
                                                    u64 v122 = At<u64>((void*)v101, 0x0);
                                                    u64 v123 = At<u64>((void*)v122, 0x80);
                                                    u64 r7 = ((u64 (*)(u64, void*))v123)(v101, a1);
                                                    f32 m106;
                                                    f32 m107;
                                                    f32 m108;
                                                    u64 m110;
                                                    if (r7 == 0) {
                                                        u64 v124 = At<u64>((void*)v0, 0x38);  // cold
                                                        f32 v125 = At<f32>((void*)v124, 0x3C);  // cold
                                                        f32 v126 = At<f32>((void*)v124, 0x40);  // cold
                                                        f32 v127 = At<f32>((void*)v124, 0x44);  // cold
                                                        m106 = v125;  // cold
                                                        m107 = v126;  // cold
                                                        m108 = v127;  // cold
                                                        m110 = r7;  // cold
                                                    } else {
                                                        u64 v128 = At<u64>((void*)r7, 0x168);
                                                        f32 m100;
                                                        f32 m101;
                                                        f32 m102;
                                                        u64 m104;
                                                        if (v128 == 0) {
                                                            u64 v129 = At<u64>((void*)v0, 0x38);  // cold
                                                            f32 v130 = At<f32>((void*)v129, 0x3C);  // cold
                                                            f32 v131 = At<f32>((void*)v129, 0x40);  // cold
                                                            f32 v132 = At<f32>((void*)v129, 0x44);  // cold
                                                            m100 = v130;  // cold
                                                            m101 = v131;  // cold
                                                            m102 = v132;  // cold
                                                            m104 = v128;  // cold
                                                        } else {
                                                            u64 v133 = At<u64>((void*)v128, 0x0);
                                                            u64 v134 = At<u64>((void*)v133, 0x20);
                                                            u64 r8 = ((u64 (*)(u64))v134)(v128);
                                                            f32 m94;
                                                            f32 m95;
                                                            f32 m96;
                                                            u64 m98;
                                                            if ((u32)r8 != 0x7u) {
                                                                u64 v135 = At<u64>((void*)v0, 0x38);  // cold
                                                                f32 v136 = At<f32>((void*)v135, 0x3C);  // cold
                                                                f32 v137 = At<f32>((void*)v135, 0x40);  // cold
                                                                f32 v138 = At<f32>((void*)v135, 0x44);  // cold
                                                                m94 = v136;  // cold
                                                                m95 = v137;  // cold
                                                                m96 = v138;  // cold
                                                                m98 = r8;  // cold
                                                            } else {
                                                                u64 v139 = At<u64>((void*)r7, 0x168);
                                                                u64 v140 = At<u64>((void*)v0, 0x38);
                                                                u64 v141 = At<u64>((void*)v139, 0x0);
                                                                u64 v142 = At<u64>((void*)v141, 0x38);
                                                                Floats3f r9 = ((Floats3f (*)(u64, u64))v142)(v139, v140);
                                                                m94 = r9.f0;
                                                                m95 = r9.f1;
                                                                m96 = r9.f2;
                                                                m98 = 0x0;
                                                            }
                                                            m100 = m94;
                                                            m101 = m95;
                                                            m102 = m96;
                                                            m104 = m98;
                                                        }
                                                        m106 = m100;
                                                        m107 = m101;
                                                        m108 = m102;
                                                        m110 = m104;
                                                    }
                                                    m113 = m106;
                                                    m114 = m107;
                                                    m115 = m108;
                                                    m117 = m110;
                                                }
                                                m120 = m113;
                                                m121 = m114;
                                                m122 = m115;
                                                m124 = m117;
                                            }
                                            m127 = m120;
                                            m128 = m121;
                                            m129 = m122;
                                            m131 = m124;
                                        }
                                        m134 = m127;
                                        m135 = m128;
                                        m136 = m129;
                                        m138 = m131;
                                    }
                                    m141 = m134;
                                    m142 = m135;
                                    m143 = m136;
                                    m145 = m138;
                                }
                                m149 = m141;
                                m150 = m142;
                                m151 = m143;
                                m153 = m145;
                            }
                            m158 = m149;
                            m159 = m150;
                            m160 = m151;
                            m162 = m153;
                        }
                        m167 = m158;
                        m168 = m159;
                        m169 = m160;
                        m171 = m162;
                    }
                    m176 = m167;
                    m177 = m168;
                    m178 = m169;
                    m180 = m171;
                }
                m185 = m176;
                m186 = m177;
                m187 = m178;
                m189 = m180;
            }
            m194 = m185;
            m195 = m186;
            m196 = m187;
            m198 = m189;
        }
        m203 = m194;
        m204 = m195;
        m205 = m196;
        m207 = m198;
    }
    return {m203, m204, m205};
}
