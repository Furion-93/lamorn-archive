// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100CEE484[] __asm__("g_7100CEE484");
extern u8 G_7101293F80[] __asm__("g_7101293F80");
extern u8 G_71012941C4[] __asm__("g_71012941C4");
extern u8 G_710129445C[] __asm__("g_710129445C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017C41B8[] __asm__("g_71017C41B8");
Pair2 Fn_71003608B0(void*, void*) __asm__("Fn_71003608B0");
Pair2 Fn_7100360B60(void*, void*) __asm__("Fn_7100360B60");
void Fn_7100360BC8(void*, void*) __asm__("Fn_7100360BC8");
Pair2 Fn_710083E1A4(void*, void*, u64) __asm__("Fn_710083E1A4");
u64 Fn_7100CEDF48(void*, void*, u64) __asm__("Fn_7100CEDF48");
void Fn_7100F5E320(void*, u64) __asm__("Fn_7100F5E320");
Pair2 Fn_7100F5E354(void*, void*) __asm__("Fn_7100F5E354") NOCAPTURE;
Result Fn_SubscribeCallback5F55E0(void*, void*, u64, void*) __asm__("_Z23SubscribeCallback5F55E0P11EntityWorldPv12Handle5F55E0PK20InlineCallback463130") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1293290 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x30];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u8 mPad130[0x8];
    u32 mUnk138;  // 0x138
};

u32 Fn_7101293290(Obj1293290* self, u8* a1, u64 a2) __asm__("Fn_7101293290");

// 0x7101293290
u32 Fn_7101293290(Obj1293290* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk138;
    u64 m693;
    u64 m695;
    if ((u32)(v0 + 0x1u) == 0) {
        m693 = (u64)(u64)a1;
        m695 = a2;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m674;
        u64 m676;
        if (v1 == 0) {
            u64 v2 = self->mUnk88;
            self->mUnk138 = 0xFFFFFFFF;
            u64 m9;
            u64 m11;
            if (v2 == 0) {
                m9 = (u64)(u64)a1;
                m11 = a2;
            } else {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                Pair2 p0 = ((Pair2 (*)(u64, void*))v4)(v2, (u8*)self + 0x80);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                m9 = y0;
                m11 = 0x0;
            }
            u64 v5 = self->mUnkC8;
            self->mUnk88 = 0x0;
            u64 m28;
            u64 m30;
            if (v5 == 0) {
                m28 = m9;
                m30 = m11;
            } else {
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64, void*))v7)(v5, (u8*)self + 0xC0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m28 = y1;
                m30 = 0x0;
            }
            u64 v8 = self->mUnk100;
            self->mUnkC8 = 0x0;
            u64 m47;
            u64 m49;
            if (v8 != 0) {
                self->mUnk100 = 0x0;
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))v10)(v8);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m47 = y2;
                m49 = 0x0;
            } else {
                m47 = m28;
                m49 = m30;
            }
            u64 v11 = self->mUnk108;
            u64 m66;
            u64 m68;
            if (v11 != 0) {
                self->mUnk108 = 0x0;
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x8);
                Pair2 p3 = ((Pair2 (*)(u64))v13)(v11);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                m66 = y3;
                m68 = 0x0;
            } else {
                m66 = m47;
                m68 = m49;
            }
            u64 v14 = self->mUnk110;
            u64 m85;
            u64 m87;
            if (v14 != 0) {
                self->mUnk110 = 0x0;
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x8);
                Pair2 p4 = ((Pair2 (*)(u64))v16)(v14);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                m85 = y4;
                m87 = 0x0;
            } else {
                m85 = m66;
                m87 = m68;
            }
            u64 v17 = self->mUnk118;
            u64 m104;
            u64 m106;
            if (v17 != 0) {
                self->mUnk118 = 0x0;
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x8);
                Pair2 p5 = ((Pair2 (*)(u64))v19)(v17);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m104 = y5;
                m106 = 0x0;
            } else {
                m104 = m85;
                m106 = m87;
            }
            u64 v20 = self->mUnk120;
            u64 m123;
            u64 m125;
            if (v20 != 0) {
                self->mUnk120 = 0x0;
                u64 v21 = At<u64>((void*)v20, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x8);
                Pair2 p6 = ((Pair2 (*)(u64))v22)(v20);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                m123 = y6;
                m125 = 0x0;
            } else {
                m123 = m104;
                m125 = m106;
            }
            u64 v23 = self->mUnk128;
            u64 m142;
            u64 m144;
            if (v23 != 0) {
                self->mUnk128 = 0x0;
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x8);
                Pair2 p7 = ((Pair2 (*)(u64))v25)(v23);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m142 = y7;
                m144 = 0x0;
            } else {
                m142 = m123;
                m144 = m125;
            }
            m674 = m142;
            m676 = m144;
        } else {
            u32 v26 = At<u32>((void*)v1, 0x18);
            u64 m655;
            u64 m657;
            if (v26 != v0) {
                u64 v27 = self->mUnk88;
                self->mUnk138 = 0xFFFFFFFF;
                u64 m161;
                u64 m163;
                if (v27 == 0) {
                    m161 = (u64)(u64)a1;
                    m163 = a2;
                } else {
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x8);
                    Pair2 p8 = ((Pair2 (*)(u64, void*))v29)(v27, (u8*)self + 0x80);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m161 = y8;
                    m163 = 0x0;
                }
                u64 v30 = self->mUnkC8;
                self->mUnk88 = 0x0;
                u64 m180;
                u64 m182;
                if (v30 == 0) {
                    m180 = m161;
                    m182 = m163;
                } else {
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    Pair2 p9 = ((Pair2 (*)(u64, void*))v32)(v30, (u8*)self + 0xC0);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m180 = y9;
                    m182 = 0x0;
                }
                u64 v33 = self->mUnk100;
                self->mUnkC8 = 0x0;
                u64 m199;
                u64 m201;
                if (v33 != 0) {
                    self->mUnk100 = 0x0;
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    Pair2 p10 = ((Pair2 (*)(u64))v35)(v33);
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    m199 = y10;
                    m201 = 0x0;
                } else {
                    m199 = m180;
                    m201 = m182;
                }
                u64 v36 = self->mUnk108;
                u64 m218;
                u64 m220;
                if (v36 != 0) {
                    self->mUnk108 = 0x0;
                    u64 v37 = At<u64>((void*)v36, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x8);
                    Pair2 p11 = ((Pair2 (*)(u64))v38)(v36);
                    u64 r11 = p11.x;
                    u64 y11 = p11.y;
                    m218 = y11;
                    m220 = 0x0;
                } else {
                    m218 = m199;
                    m220 = m201;
                }
                u64 v39 = self->mUnk110;
                u64 m237;
                u64 m239;
                if (v39 != 0) {
                    self->mUnk110 = 0x0;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x8);
                    Pair2 p12 = ((Pair2 (*)(u64))v41)(v39);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    m237 = y12;
                    m239 = 0x0;
                } else {
                    m237 = m218;
                    m239 = m220;
                }
                u64 v42 = self->mUnk118;
                u64 m256;
                u64 m258;
                if (v42 != 0) {
                    self->mUnk118 = 0x0;
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x8);
                    Pair2 p13 = ((Pair2 (*)(u64))v44)(v42);
                    u64 r13 = p13.x;
                    u64 y13 = p13.y;
                    m256 = y13;
                    m258 = 0x0;
                } else {
                    m256 = m237;
                    m258 = m239;
                }
                u64 v45 = self->mUnk120;
                u64 m275;
                u64 m277;
                if (v45 != 0) {
                    self->mUnk120 = 0x0;
                    u64 v46 = At<u64>((void*)v45, 0x0);
                    u64 v47 = At<u64>((void*)v46, 0x8);
                    Pair2 p14 = ((Pair2 (*)(u64))v47)(v45);
                    u64 r14 = p14.x;
                    u64 y14 = p14.y;
                    m275 = y14;
                    m277 = 0x0;
                } else {
                    m275 = m256;
                    m277 = m258;
                }
                u64 v48 = self->mUnk128;
                u64 m294;
                u64 m296;
                if (v48 != 0) {
                    self->mUnk128 = 0x0;
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x8);
                    Pair2 p15 = ((Pair2 (*)(u64))v50)(v48);
                    u64 r15 = p15.x;
                    u64 y15 = p15.y;
                    m294 = y15;
                    m296 = 0x0;
                } else {
                    m294 = m275;
                    m296 = m277;
                }
                m655 = m294;
                m657 = m296;
            } else {
                u32 v51 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v51 & 0x6u);
                u64 m636;
                u64 m638;
                if (t3 != 0x2u) {
                    u64 v52 = self->mUnk88;
                    self->mUnk138 = 0xFFFFFFFF;
                    u64 m313;
                    u64 m315;
                    if (v52 == 0) {
                        m313 = (u64)(u64)a1;
                        m315 = a2;
                    } else {
                        u64 v53 = At<u64>((void*)v52, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x8);
                        Pair2 p16 = ((Pair2 (*)(u64, void*))v54)(v52, (u8*)self + 0x80);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        m313 = y16;
                        m315 = 0x0;
                    }
                    u64 v55 = self->mUnkC8;
                    self->mUnk88 = 0x0;
                    u64 m332;
                    u64 m334;
                    if (v55 == 0) {
                        m332 = m313;
                        m334 = m315;
                    } else {
                        u64 v56 = At<u64>((void*)v55, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x8);
                        Pair2 p17 = ((Pair2 (*)(u64, void*))v57)(v55, (u8*)self + 0xC0);
                        u64 r17 = p17.x;
                        u64 y17 = p17.y;
                        m332 = y17;
                        m334 = 0x0;
                    }
                    u64 v58 = self->mUnk100;
                    self->mUnkC8 = 0x0;
                    u64 m351;
                    u64 m353;
                    if (v58 != 0) {
                        self->mUnk100 = 0x0;
                        u64 v59 = At<u64>((void*)v58, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x8);
                        Pair2 p18 = ((Pair2 (*)(u64))v60)(v58);
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        m351 = y18;
                        m353 = 0x0;
                    } else {
                        m351 = m332;
                        m353 = m334;
                    }
                    u64 v61 = self->mUnk108;
                    u64 m370;
                    u64 m372;
                    if (v61 != 0) {
                        self->mUnk108 = 0x0;
                        u64 v62 = At<u64>((void*)v61, 0x0);
                        u64 v63 = At<u64>((void*)v62, 0x8);
                        Pair2 p19 = ((Pair2 (*)(u64))v63)(v61);
                        u64 r19 = p19.x;
                        u64 y19 = p19.y;
                        m370 = y19;
                        m372 = 0x0;
                    } else {
                        m370 = m351;
                        m372 = m353;
                    }
                    u64 v64 = self->mUnk110;
                    u64 m389;
                    u64 m391;
                    if (v64 != 0) {
                        self->mUnk110 = 0x0;
                        u64 v65 = At<u64>((void*)v64, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x8);
                        Pair2 p20 = ((Pair2 (*)(u64))v66)(v64);
                        u64 r20 = p20.x;
                        u64 y20 = p20.y;
                        m389 = y20;
                        m391 = 0x0;
                    } else {
                        m389 = m370;
                        m391 = m372;
                    }
                    u64 v67 = self->mUnk118;
                    u64 m408;
                    u64 m410;
                    if (v67 != 0) {
                        self->mUnk118 = 0x0;
                        u64 v68 = At<u64>((void*)v67, 0x0);
                        u64 v69 = At<u64>((void*)v68, 0x8);
                        Pair2 p21 = ((Pair2 (*)(u64))v69)(v67);
                        u64 r21 = p21.x;
                        u64 y21 = p21.y;
                        m408 = y21;
                        m410 = 0x0;
                    } else {
                        m408 = m389;
                        m410 = m391;
                    }
                    u64 v70 = self->mUnk120;
                    u64 m427;
                    u64 m429;
                    if (v70 != 0) {
                        self->mUnk120 = 0x0;
                        u64 v71 = At<u64>((void*)v70, 0x0);
                        u64 v72 = At<u64>((void*)v71, 0x8);
                        Pair2 p22 = ((Pair2 (*)(u64))v72)(v70);
                        u64 r22 = p22.x;
                        u64 y22 = p22.y;
                        m427 = y22;
                        m429 = 0x0;
                    } else {
                        m427 = m408;
                        m429 = m410;
                    }
                    u64 v73 = self->mUnk128;
                    u64 m446;
                    u64 m448;
                    if (v73 != 0) {
                        self->mUnk128 = 0x0;
                        u64 v74 = At<u64>((void*)v73, 0x0);
                        u64 v75 = At<u64>((void*)v74, 0x8);
                        Pair2 p23 = ((Pair2 (*)(u64))v75)(v73);
                        u64 r23 = p23.x;
                        u64 y23 = p23.y;
                        m446 = y23;
                        m448 = 0x0;
                    } else {
                        m446 = m427;
                        m448 = m429;
                    }
                    m636 = m446;
                    m638 = m448;
                } else {
                    u64 v76 = At<u64>((void*)v1, 0x20);
                    u64 m617;
                    u64 m619;
                    if (v76 != 0) {
                        m617 = (u64)(u64)a1;
                        m619 = a2;
                    } else {
                        u64 v77 = self->mUnk88;
                        self->mUnk138 = 0xFFFFFFFF;
                        u64 m465;
                        u64 m467;
                        if (v77 == 0) {
                            m465 = (u64)(u64)a1;
                            m467 = a2;
                        } else {
                            u64 v78 = At<u64>((void*)v77, 0x0);
                            u64 v79 = At<u64>((void*)v78, 0x8);
                            Pair2 p24 = ((Pair2 (*)(u64, void*))v79)(v77, (u8*)self + 0x80);
                            u64 r24 = p24.x;
                            u64 y24 = p24.y;
                            m465 = y24;
                            m467 = 0x0;
                        }
                        u64 v80 = self->mUnkC8;
                        self->mUnk88 = 0x0;
                        u64 m484;
                        u64 m486;
                        if (v80 == 0) {
                            m484 = m465;
                            m486 = m467;
                        } else {
                            u64 v81 = At<u64>((void*)v80, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x8);
                            Pair2 p25 = ((Pair2 (*)(u64, void*))v82)(v80, (u8*)self + 0xC0);
                            u64 r25 = p25.x;
                            u64 y25 = p25.y;
                            m484 = y25;
                            m486 = 0x0;
                        }
                        u64 v83 = self->mUnk100;
                        self->mUnkC8 = 0x0;
                        u64 m503;
                        u64 m505;
                        if (v83 != 0) {
                            self->mUnk100 = 0x0;
                            u64 v84 = At<u64>((void*)v83, 0x0);
                            u64 v85 = At<u64>((void*)v84, 0x8);
                            Pair2 p26 = ((Pair2 (*)(u64))v85)(v83);
                            u64 r26 = p26.x;
                            u64 y26 = p26.y;
                            m503 = y26;
                            m505 = 0x0;
                        } else {
                            m503 = m484;
                            m505 = m486;
                        }
                        u64 v86 = self->mUnk108;
                        u64 m522;
                        u64 m524;
                        if (v86 != 0) {
                            self->mUnk108 = 0x0;
                            u64 v87 = At<u64>((void*)v86, 0x0);
                            u64 v88 = At<u64>((void*)v87, 0x8);
                            Pair2 p27 = ((Pair2 (*)(u64))v88)(v86);
                            u64 r27 = p27.x;
                            u64 y27 = p27.y;
                            m522 = y27;
                            m524 = 0x0;
                        } else {
                            m522 = m503;
                            m524 = m505;
                        }
                        u64 v89 = self->mUnk110;
                        u64 m541;
                        u64 m543;
                        if (v89 != 0) {
                            self->mUnk110 = 0x0;
                            u64 v90 = At<u64>((void*)v89, 0x0);
                            u64 v91 = At<u64>((void*)v90, 0x8);
                            Pair2 p28 = ((Pair2 (*)(u64))v91)(v89);
                            u64 r28 = p28.x;
                            u64 y28 = p28.y;
                            m541 = y28;
                            m543 = 0x0;
                        } else {
                            m541 = m522;
                            m543 = m524;
                        }
                        u64 v92 = self->mUnk118;
                        u64 m560;
                        u64 m562;
                        if (v92 != 0) {
                            self->mUnk118 = 0x0;
                            u64 v93 = At<u64>((void*)v92, 0x0);
                            u64 v94 = At<u64>((void*)v93, 0x8);
                            Pair2 p29 = ((Pair2 (*)(u64))v94)(v92);
                            u64 r29 = p29.x;
                            u64 y29 = p29.y;
                            m560 = y29;
                            m562 = 0x0;
                        } else {
                            m560 = m541;
                            m562 = m543;
                        }
                        u64 v95 = self->mUnk120;
                        u64 m579;
                        u64 m581;
                        if (v95 != 0) {
                            self->mUnk120 = 0x0;
                            u64 v96 = At<u64>((void*)v95, 0x0);
                            u64 v97 = At<u64>((void*)v96, 0x8);
                            Pair2 p30 = ((Pair2 (*)(u64))v97)(v95);
                            u64 r30 = p30.x;
                            u64 y30 = p30.y;
                            m579 = y30;
                            m581 = 0x0;
                        } else {
                            m579 = m560;
                            m581 = m562;
                        }
                        u64 v98 = self->mUnk128;
                        u64 m598;
                        u64 m600;
                        if (v98 != 0) {
                            self->mUnk128 = 0x0;
                            u64 v99 = At<u64>((void*)v98, 0x0);
                            u64 v100 = At<u64>((void*)v99, 0x8);
                            Pair2 p31 = ((Pair2 (*)(u64))v100)(v98);
                            u64 r31 = p31.x;
                            u64 y31 = p31.y;
                            m598 = y31;
                            m600 = 0x0;
                        } else {
                            m598 = m579;
                            m600 = m581;
                        }
                        m617 = m598;
                        m619 = m600;
                    }
                    m636 = m617;
                    m638 = m619;
                }
                m655 = m636;
                m657 = m638;
            }
            m674 = m655;
            m676 = m657;
        }
        m693 = m674;
        m695 = m676;
    }
    u32 v101 = (u32)self->mUnk1C;
    u32 t4 = (u32)(v101 & 0xF8u);
    void* m1104;
    u64 m1096;
    u64 m1103;
    u64 m1100;
    if (t4 != 0xD8u) {
        m1104 = a1;
        m1096 = m693;
        m1103 = m695;
        m1100 = 0x0;
    } else {
        u64 v102 = self->mUnk10;
        u64 v103 = (u64)(s32)At<u32>((void*)v102, 0x30);
        void* m1076;
        u64 m1068;
        u64 m1075;
        u64 m1072;
        if ((u32)v103 == 0) {
            m1076 = a1;
            m1068 = m693;
            m1075 = m695;
            m1072 = 0x0;
        } else {
            u64 v104 = At<u64>((void*)v102, 0x38);
            u64 t5 = (u64)(v103 << 6);
            void* m1048;
            u64 m1040;
            u64 m1047;
            u64 m1044;
            u64 l0 = t5;
            u64 l1 = v104;
            for (;;) {
                u32 v105 = At<u32>((void*)l1, 0x0);
                if (v105 == 0x3BE84BB3u) {
                    u64 v106 = self->mUnk88;
                    if (v106 != 0) {
                        m1048 = a1;
                        m1040 = m693;
                        m1047 = m695;
                        m1044 = 0x0;
                        break;
                    } else {
                        u64 v107 = self->mUnk30;
                        u64 t6 = (u64)(a1) + 0x6F0270ull;
                        u64 v108 = At<u64>((void*)t6, 0x0);
                        u64 v109 = At<u64>((void*)v108, 0x20);
                        u64 t7 = (u64)((u8*)v109) + 0x6F0178ull;
                        u64 v110 = At<u64>((void*)t7, 0x0);
                        u64 v111 = At<u64>((void*)v110, 0x2C8);
                        u64 v112 = (u64)(s32)At<u32>((void*)v110, 0x2C0);
                        u64 t8 = (u64)&((Stride<16>*)(v111))[v112];
                        u64 m708;
                        u64 m710;
                        u32 m711;
                        u64 m712;
                        if ((u32)v112 == 0) {
                            m708 = v112;
                            m710 = 0x0;
                            m711 = 0x0;
                            m712 = v111;
                        } else {
                            u64 t9 = (u64)(v112 << 4);
                            u64 m703;
                            u64 m705;
                            u32 m706;
                            u64 m707;
                            u64 l2 = t9;
                            u64 l3 = v111;
                            for (;;) {
                                u64 v113 = At<u64>((void*)l3, 0x0);
                                if (v113 == 0) {
                                    u64 t10 = (u64)(l2 - 0x10ull);
                                    if (l2 != 0x10ull) {
                                        u64 nl2 = t10;
                                        u64 nl3 = (u64)((u64)l3 + 0x10);
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m703 = t10;
                                        m705 = 0x0;
                                        m706 = 0x0;
                                        m707 = t8;
                                        break;
                                    }
                                } else {
                                    u64 v114 = At<u64>((void*)v113, 0x10);
                                    if (v114 != 0) {
                                        m703 = (u64)((u64)v113 + 0x10);
                                        m705 = v114;
                                        m706 = 0x1;
                                        m707 = l3;
                                        break;
                                    } else {
                                        u64 t11 = (u64)(l2 - 0x10ull);
                                        if (l2 != 0x10ull) {
                                            u64 nl2 = t11;
                                            u64 nl3 = (u64)((u64)l3 + 0x10);
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m703 = t11;
                                            m705 = v114;
                                            m706 = 0x0;
                                            m707 = t8;
                                            break;
                                        }
                                    }
                                }
                            }
                            m708 = m703;
                            m710 = m705;
                            m711 = m706;
                            m712 = m707;
                        }
                        u32 v115 = At<u32>((void*)v107, 0x8);
                        u64 m747;
                        u64 m754;
                        u64 m751;
                        u64 l4 = m708;
                        u64 l5 = m710;
                        u64 l6 = (u64)m711;
                        u64 l7 = m712;
                        for (;;) {
                            if ((u32)l6 == 0) {
                                m747 = m693;
                                m754 = m695;
                                m751 = l5;
                                break;
                            } else {
                                u64 t12 = (u64)((l5 != 0x0ull) ? (u64)((u64)l5 + 0x40) : l4);
                                u64 v116 = At<u64>((void*)t12, 0x0);
                                u64 m717;
                                u64 m718;
                                u32 m719;
                                u64 m720;
                                if (v116 == 0) {
                                    u64 m713;
                                    u64 m714;
                                    u32 m715;
                                    u64 m716;
                                    u64 l8 = l7;
                                    for (;;) {
                                        if ((u64)((u64)l8 + 0x10) == t8) {
                                            m713 = l4;
                                            m714 = 0x0;
                                            m715 = 0x0;
                                            m716 = t8;
                                            break;
                                        } else {
                                            u64 v117 = At<u64>((void*)l8, 0x10);
                                            if (v117 == 0) {
                                                l8 = (u64)((u64)l8 + 0x10);
                                                continue;
                                            } else {
                                                u64 v118 = At<u64>((void*)v117, 0x10);
                                                if (v118 == 0) {
                                                    l8 = (u64)((u64)l8 + 0x10);
                                                    continue;
                                                } else {
                                                    m713 = (u64)((u64)v117 + 0x10);
                                                    m714 = v118;
                                                    m715 = 0x1;
                                                    m716 = (u64)((u64)l8 + 0x10);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m717 = m713;
                                    m718 = m714;
                                    m719 = m715;
                                    m720 = m716;
                                } else {
                                    m717 = l4;
                                    m718 = v116;
                                    m719 = 0x1;
                                    m720 = l7;
                                }
                                u64 v119 = At<u64>((void*)l5, 0x30);
                                u32 v120 = At<u32>((void*)v119, 0x8);
                                if (v120 != v115) {
                                    u64 nl4 = m717;
                                    u64 nl5 = m718;
                                    u64 nl6 = (u64)m719;
                                    u64 nl7 = m720;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    u64 v121 = At<u64>((void*)l5, 0x20);
                                    u64 v122 = At<u64>((void*)v121, 0xF0);
                                    u64 v123 = (u64)(s32)At<u32>((void*)v121, 0xE8);
                                    u64 m732;
                                    u64 m734;
                                    if ((u32)v123 == 0) {
                                        u64 t13 = (u64)(v122 + (v123 << 2));
                                        u64 m721;
                                        if (v122 == t13) {
                                            m721 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v124 = At<u64>((void*)v121, 0xB0);
                                            u64 t14 = (u64)(v122 - v122);
                                            u64 t15 = (u64)(v124 + t14);
                                            m721 = t15;
                                        }
                                        m732 = m721;
                                        m734 = m718;
                                    } else {
                                        u64 t16 = (u64)(v123 << 2);
                                        u64 m725;
                                        u64 m727;
                                        u64 l9 = v122;
                                        u64 l10 = t16;
                                        for (;;) {
                                            u32 v125 = At<u32>((void*)l9, 0x0);
                                            if (v125 == 0x986AD9EAu) {
                                                u64 t17 = (u64)(v122 + (v123 << 2));
                                                if (l9 == t17) {
                                                    m725 = (u64)(u64)G_71013CE3C0;
                                                    m727 = l10;
                                                    break;
                                                } else {
                                                    u64 v126 = At<u64>((void*)v121, 0xB0);
                                                    u64 t18 = (u64)(l9 - v122);
                                                    u64 t19 = (u64)(v126 + t18);
                                                    m725 = t19;
                                                    m727 = l10;
                                                    break;
                                                }
                                            } else {
                                                u64 t20 = (u64)(l10 - 0x4ull);
                                                if (l10 != 0x4ull) {
                                                    u64 nl9 = (u64)((u64)l9 + 0x4);
                                                    u64 nl10 = t20;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    continue;
                                                } else {
                                                    m725 = (u64)(u64)G_71013CE3C0;
                                                    m727 = t20;
                                                    break;
                                                }
                                            }
                                        }
                                        m732 = m725;
                                        m734 = m727;
                                    }
                                    u32 v127 = At<u32>((void*)m732, 0x0);
                                    if ((u32)(v127 + 0x1u) == 0) {
                                        m747 = m693;
                                        m754 = m695;
                                        m751 = m734;
                                        break;
                                    } else {
                                        u64 t21 = (u64)((u64)v127 & 0x1FFFFull);
                                        u64 t22 = (u64)((u64)(u64)a1 + (t21 << 4));
                                        u64 t23 = (u64)((u8*)t22) + 0x570160ull;
                                        u64 v128 = At<u64>((void*)t23, 0x0);
                                        if (v128 == 0) {
                                            m747 = m693;
                                            m754 = m695;
                                            m751 = m734;
                                            break;
                                        } else {
                                            u32 v129 = At<u32>((void*)v128, 0x18);
                                            if (v129 != v127) {
                                                m747 = m693;
                                                m754 = m695;
                                                m751 = m734;
                                                break;
                                            } else {
                                                u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
                                                u32 t24 = (u32)(v130 & 0x6u);
                                                if (t24 != 0x2u) {
                                                    m747 = m693;
                                                    m754 = m695;
                                                    m751 = m734;
                                                    break;
                                                } else {
                                                    u64 v131 = At<u64>((void*)v128, 0x0);
                                                    u64 v132 = At<u64>((void*)v131, 0x10);
                                                    Pair2 p32 = ((Pair2 (*)(u64))v132)(v128);
                                                    u64 r32 = p32.x;
                                                    u64 y32 = p32.y;
                                                    if ((u32)r32 != 0x986AD9EAu) {
                                                        m747 = y32;
                                                        m754 = 0x0;
                                                        m751 = 0x0;
                                                        break;
                                                    } else {
                                                        Fn_7100360BC8((u8*)v128 + 0x80, (u8*)self + 0x80);
                                                        Pair2 p34 = Fn_7100360B60((u8*)v128 + 0x180, (u8*)self + 0xC0);
                                                        u64 r34 = p34.x;
                                                        u64 y34 = p34.y;
                                                        m747 = y34;
                                                        m754 = 0x0;
                                                        m751 = 0x0;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m1048 = a1;
                        m1040 = m747;
                        m1047 = m754;
                        m1044 = m751;
                        break;
                    }
                } else {
                    u64 t25 = (u64)(l0 - 0x40ull);
                    if (l0 != 0x40ull) {
                        u64 nl0 = t25;
                        u64 nl1 = (u64)((u64)l1 + 0x40);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        void* m1020;
                        u64 m1012;
                        u64 m1019;
                        u64 m1016;
                        u64 l11 = t5;
                        u64 l12 = v104;
                        for (;;) {
                            u32 v133 = At<u32>((void*)l12, 0x0);
                            if (v133 == 0x7479296Du) {
                                u64 v134 = self->mUnk88;
                                if (v134 != 0) {
                                    m1020 = a1;
                                    m1012 = m693;
                                    m1019 = m695;
                                    m1016 = 0x0;
                                    break;
                                } else {
                                    u64 v135 = self->mUnk30;
                                    u64 t26 = (u64)(a1) + 0x6F0270ull;
                                    u64 v136 = At<u64>((void*)t26, 0x0);
                                    u64 v137 = At<u64>((void*)v136, 0x20);
                                    u64 t27 = (u64)((u8*)v137) + 0x6F0178ull;
                                    u64 v138 = At<u64>((void*)t27, 0x0);
                                    u64 v139 = At<u64>((void*)v138, 0x2C8);
                                    u64 v140 = (u64)(s32)At<u32>((void*)v138, 0x2C0);
                                    u64 t28 = (u64)&((Stride<16>*)(v139))[v140];
                                    u64 m769;
                                    u64 m771;
                                    u32 m772;
                                    u64 m773;
                                    if ((u32)v140 == 0) {
                                        m769 = v140;
                                        m771 = 0x0;
                                        m772 = 0x0;
                                        m773 = v139;
                                    } else {
                                        u64 t29 = (u64)(v140 << 4);
                                        u64 m764;
                                        u64 m766;
                                        u32 m767;
                                        u64 m768;
                                        u64 l13 = t29;
                                        u64 l14 = v139;
                                        for (;;) {
                                            u64 v141 = At<u64>((void*)l14, 0x0);
                                            if (v141 == 0) {
                                                u64 t30 = (u64)(l13 - 0x10ull);
                                                if (l13 != 0x10ull) {
                                                    u64 nl13 = t30;
                                                    u64 nl14 = (u64)((u64)l14 + 0x10);
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    continue;
                                                } else {
                                                    m764 = t30;
                                                    m766 = 0x0;
                                                    m767 = 0x0;
                                                    m768 = t28;
                                                    break;
                                                }
                                            } else {
                                                u64 v142 = At<u64>((void*)v141, 0x10);
                                                if (v142 != 0) {
                                                    m764 = (u64)((u64)v141 + 0x10);
                                                    m766 = v142;
                                                    m767 = 0x1;
                                                    m768 = l14;
                                                    break;
                                                } else {
                                                    u64 t31 = (u64)(l13 - 0x10ull);
                                                    if (l13 != 0x10ull) {
                                                        u64 nl13 = t31;
                                                        u64 nl14 = (u64)((u64)l14 + 0x10);
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        continue;
                                                    } else {
                                                        m764 = t31;
                                                        m766 = v142;
                                                        m767 = 0x0;
                                                        m768 = t28;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m769 = m764;
                                        m771 = m766;
                                        m772 = m767;
                                        m773 = m768;
                                    }
                                    u32 v143 = At<u32>((void*)v135, 0x8);
                                    u64 m808;
                                    u64 m815;
                                    u64 m812;
                                    u64 l15 = m769;
                                    u64 l16 = m771;
                                    u64 l17 = (u64)m772;
                                    u64 l18 = m773;
                                    for (;;) {
                                        if ((u32)l17 == 0) {
                                            m808 = m693;
                                            m815 = m695;
                                            m812 = l16;
                                            break;
                                        } else {
                                            u64 t32 = (u64)((l16 != 0x0ull) ? (u64)((u64)l16 + 0x40) : l15);
                                            u64 v144 = At<u64>((void*)t32, 0x0);
                                            u64 m778;
                                            u64 m779;
                                            u32 m780;
                                            u64 m781;
                                            if (v144 == 0) {
                                                u64 m774;
                                                u64 m775;
                                                u32 m776;
                                                u64 m777;
                                                u64 l19 = l18;
                                                for (;;) {
                                                    if ((u64)((u64)l19 + 0x10) == t28) {
                                                        m774 = l15;
                                                        m775 = 0x0;
                                                        m776 = 0x0;
                                                        m777 = t28;
                                                        break;
                                                    } else {
                                                        u64 v145 = At<u64>((void*)l19, 0x10);
                                                        if (v145 == 0) {
                                                            l19 = (u64)((u64)l19 + 0x10);
                                                            continue;
                                                        } else {
                                                            u64 v146 = At<u64>((void*)v145, 0x10);
                                                            if (v146 == 0) {
                                                                l19 = (u64)((u64)l19 + 0x10);
                                                                continue;
                                                            } else {
                                                                m774 = (u64)((u64)v145 + 0x10);
                                                                m775 = v146;
                                                                m776 = 0x1;
                                                                m777 = (u64)((u64)l19 + 0x10);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m778 = m774;
                                                m779 = m775;
                                                m780 = m776;
                                                m781 = m777;
                                            } else {
                                                m778 = l15;
                                                m779 = v144;
                                                m780 = 0x1;
                                                m781 = l18;
                                            }
                                            u64 v147 = At<u64>((void*)l16, 0x30);
                                            u32 v148 = At<u32>((void*)v147, 0x8);
                                            if (v148 != v143) {
                                                u64 nl15 = m778;
                                                u64 nl16 = m779;
                                                u64 nl17 = (u64)m780;
                                                u64 nl18 = m781;
                                                l15 = nl15;
                                                l16 = nl16;
                                                l17 = nl17;
                                                l18 = nl18;
                                                continue;
                                            } else {
                                                u64 v149 = At<u64>((void*)l16, 0x20);
                                                u64 v150 = At<u64>((void*)v149, 0xF0);
                                                u64 v151 = (u64)(s32)At<u32>((void*)v149, 0xE8);
                                                u64 m793;
                                                u64 m795;
                                                if ((u32)v151 == 0) {
                                                    u64 t33 = (u64)(v150 + (v151 << 2));
                                                    u64 m782;
                                                    if (v150 == t33) {
                                                        m782 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v152 = At<u64>((void*)v149, 0xB0);
                                                        u64 t34 = (u64)(v150 - v150);
                                                        u64 t35 = (u64)(v152 + t34);
                                                        m782 = t35;
                                                    }
                                                    m793 = m782;
                                                    m795 = m779;
                                                } else {
                                                    u64 t36 = (u64)(v151 << 2);
                                                    u64 m786;
                                                    u64 m788;
                                                    u64 l20 = v150;
                                                    u64 l21 = t36;
                                                    for (;;) {
                                                        u32 v153 = At<u32>((void*)l20, 0x0);
                                                        if (v153 == 0x986AD9EAu) {
                                                            u64 t37 = (u64)(v150 + (v151 << 2));
                                                            if (l20 == t37) {
                                                                m786 = (u64)(u64)G_71013CE3C0;
                                                                m788 = l21;
                                                                break;
                                                            } else {
                                                                u64 v154 = At<u64>((void*)v149, 0xB0);
                                                                u64 t38 = (u64)(l20 - v150);
                                                                u64 t39 = (u64)(v154 + t38);
                                                                m786 = t39;
                                                                m788 = l21;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t40 = (u64)(l21 - 0x4ull);
                                                            if (l21 != 0x4ull) {
                                                                u64 nl20 = (u64)((u64)l20 + 0x4);
                                                                u64 nl21 = t40;
                                                                l20 = nl20;
                                                                l21 = nl21;
                                                                continue;
                                                            } else {
                                                                m786 = (u64)(u64)G_71013CE3C0;
                                                                m788 = t40;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m793 = m786;
                                                    m795 = m788;
                                                }
                                                u32 v155 = At<u32>((void*)m793, 0x0);
                                                if ((u32)(v155 + 0x1u) == 0) {
                                                    m808 = m693;
                                                    m815 = m695;
                                                    m812 = m795;
                                                    break;
                                                } else {
                                                    u64 t41 = (u64)((u64)v155 & 0x1FFFFull);
                                                    u64 t42 = (u64)((u64)(u64)a1 + (t41 << 4));
                                                    u64 t43 = (u64)((u8*)t42) + 0x570160ull;
                                                    u64 v156 = At<u64>((void*)t43, 0x0);
                                                    if (v156 == 0) {
                                                        m808 = m693;
                                                        m815 = m695;
                                                        m812 = m795;
                                                        break;
                                                    } else {
                                                        u32 v157 = At<u32>((void*)v156, 0x18);
                                                        if (v157 != v155) {
                                                            m808 = m693;
                                                            m815 = m695;
                                                            m812 = m795;
                                                            break;
                                                        } else {
                                                            u32 v158 = (u32)At<u8>((void*)v156, 0x1C);
                                                            u32 t44 = (u32)(v158 & 0x6u);
                                                            if (t44 != 0x2u) {
                                                                m808 = m693;
                                                                m815 = m695;
                                                                m812 = m795;
                                                                break;
                                                            } else {
                                                                u64 v159 = At<u64>((void*)v156, 0x0);
                                                                u64 v160 = At<u64>((void*)v159, 0x10);
                                                                Pair2 p35 = ((Pair2 (*)(u64))v160)(v156);
                                                                u64 r35 = p35.x;
                                                                u64 y35 = p35.y;
                                                                if ((u32)r35 != 0x986AD9EAu) {
                                                                    m808 = y35;
                                                                    m815 = 0x0;
                                                                    m812 = 0x0;
                                                                    break;
                                                                } else {
                                                                    Fn_7100360BC8((u8*)v156 + 0x80, (u8*)self + 0x80);
                                                                    Pair2 p37 = Fn_7100360B60((u8*)v156 + 0x180, (u8*)self + 0xC0);
                                                                    u64 r37 = p37.x;
                                                                    u64 y37 = p37.y;
                                                                    m808 = y37;
                                                                    m815 = 0x0;
                                                                    m812 = 0x0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    m1020 = a1;
                                    m1012 = m808;
                                    m1019 = m815;
                                    m1016 = m812;
                                    break;
                                }
                            } else {
                                u64 t45 = (u64)(l11 - 0x40ull);
                                if (l11 != 0x40ull) {
                                    u64 nl11 = t45;
                                    u64 nl12 = (u64)((u64)l12 + 0x40);
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    void* m992;
                                    u64 m984;
                                    u64 m991;
                                    u64 m988;
                                    u64 l22 = t5;
                                    u64 l23 = v104;
                                    for (;;) {
                                        u32 v161 = At<u32>((void*)l23, 0x0);
                                        if (v161 == 0x34AC9603u) {
                                            u64 v162 = self->mUnk88;
                                            if (v162 != 0) {
                                                m992 = a1;
                                                m984 = m693;
                                                m991 = m695;
                                                m988 = (u64)v161;
                                                break;
                                            } else {
                                                u64 v163 = self->mUnk30;
                                                u64 t46 = (u64)(a1) + 0x6F0270ull;
                                                u64 v164 = At<u64>((void*)t46, 0x0);
                                                u64 v165 = At<u64>((void*)v164, 0x20);
                                                u64 t47 = (u64)((u8*)v165) + 0x6F0178ull;
                                                u64 v166 = At<u64>((void*)t47, 0x0);
                                                u64 v167 = At<u64>((void*)v166, 0x2C8);
                                                u64 v168 = (u64)(s32)At<u32>((void*)v166, 0x2C0);
                                                u64 t48 = (u64)(v167 + (v168 << 4));
                                                u64 m830;
                                                u64 m832;
                                                u32 m833;
                                                u64 m834;
                                                if ((u32)v168 == 0) {
                                                    m830 = v168;
                                                    m832 = (u64)v161;
                                                    m833 = 0x0;
                                                    m834 = v167;
                                                } else {
                                                    u64 t49 = (u64)(v168 << 4);
                                                    u64 m825;
                                                    u64 m827;
                                                    u32 m828;
                                                    u64 m829;
                                                    u64 l24 = t49;
                                                    u64 l25 = (u64)v161;
                                                    u64 l26 = v167;
                                                    for (;;) {
                                                        u64 v169 = At<u64>((void*)l26, 0x0);
                                                        if (v169 == 0) {
                                                            u64 t50 = (u64)(l24 - 0x10ull);
                                                            if (l24 != 0x10ull) {
                                                                u64 nl24 = t50;
                                                                u64 nl26 = (u64)((u64)l26 + 0x10);
                                                                l24 = nl24;
                                                                l26 = nl26;
                                                                continue;
                                                            } else {
                                                                m825 = t50;
                                                                m827 = l25;
                                                                m828 = 0x0;
                                                                m829 = t48;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v170 = At<u64>((void*)v169, 0x10);
                                                            if (v170 != 0) {
                                                                m825 = (u64)((u64)v169 + 0x10);
                                                                m827 = v170;
                                                                m828 = 0x1;
                                                                m829 = l26;
                                                                break;
                                                            } else {
                                                                u64 t51 = (u64)(l24 - 0x10ull);
                                                                if (l24 != 0x10ull) {
                                                                    u64 nl24 = t51;
                                                                    u64 nl25 = v170;
                                                                    u64 nl26 = (u64)((u64)l26 + 0x10);
                                                                    l24 = nl24;
                                                                    l25 = nl25;
                                                                    l26 = nl26;
                                                                    continue;
                                                                } else {
                                                                    m825 = t51;
                                                                    m827 = v170;
                                                                    m828 = 0x0;
                                                                    m829 = t48;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    m830 = m825;
                                                    m832 = m827;
                                                    m833 = m828;
                                                    m834 = m829;
                                                }
                                                u32 v171 = At<u32>((void*)v163, 0x8);
                                                u64 m869;
                                                u64 m876;
                                                u64 m873;
                                                u64 l27 = m830;
                                                u64 l28 = m832;
                                                u64 l29 = (u64)m833;
                                                u64 l30 = m834;
                                                for (;;) {
                                                    if ((u32)l29 == 0) {
                                                        m869 = m693;
                                                        m876 = m695;
                                                        m873 = l28;
                                                        break;
                                                    } else {
                                                        u64 t52 = (u64)((l28 != 0x0ull) ? (u64)((u64)l28 + 0x40) : l27);
                                                        u64 v172 = At<u64>((void*)t52, 0x0);
                                                        u64 m839;
                                                        u64 m840;
                                                        u32 m841;
                                                        u64 m842;
                                                        if (v172 == 0) {
                                                            u64 m835;
                                                            u64 m836;
                                                            u32 m837;
                                                            u64 m838;
                                                            u64 l31 = l30;
                                                            for (;;) {
                                                                if ((u64)((u64)l31 + 0x10) == t48) {
                                                                    m835 = l27;
                                                                    m836 = 0x0;
                                                                    m837 = 0x0;
                                                                    m838 = t48;
                                                                    break;
                                                                } else {
                                                                    u64 v173 = At<u64>((void*)l31, 0x10);
                                                                    if (v173 == 0) {
                                                                        l31 = (u64)((u64)l31 + 0x10);
                                                                        continue;
                                                                    } else {
                                                                        u64 v174 = At<u64>((void*)v173, 0x10);
                                                                        if (v174 == 0) {
                                                                            l31 = (u64)((u64)l31 + 0x10);
                                                                            continue;
                                                                        } else {
                                                                            m835 = (u64)((u64)v173 + 0x10);
                                                                            m836 = v174;
                                                                            m837 = 0x1;
                                                                            m838 = (u64)((u64)l31 + 0x10);
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            m839 = m835;
                                                            m840 = m836;
                                                            m841 = m837;
                                                            m842 = m838;
                                                        } else {
                                                            m839 = l27;
                                                            m840 = v172;
                                                            m841 = 0x1;
                                                            m842 = l30;
                                                        }
                                                        u64 v175 = At<u64>((void*)l28, 0x30);
                                                        u32 v176 = At<u32>((void*)v175, 0x8);
                                                        if (v176 != v171) {
                                                            u64 nl27 = m839;
                                                            u64 nl28 = m840;
                                                            u64 nl29 = (u64)m841;
                                                            u64 nl30 = m842;
                                                            l27 = nl27;
                                                            l28 = nl28;
                                                            l29 = nl29;
                                                            l30 = nl30;
                                                            continue;
                                                        } else {
                                                            u64 v177 = At<u64>((void*)l28, 0x20);
                                                            u64 v178 = At<u64>((void*)v177, 0xF0);
                                                            u64 v179 = (u64)(s32)At<u32>((void*)v177, 0xE8);
                                                            u64 m854;
                                                            u64 m856;
                                                            if ((u32)v179 == 0) {
                                                                u64 t53 = (u64)(v178 + (v179 << 2));
                                                                u64 m843;
                                                                if (v178 == t53) {
                                                                    m843 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v180 = At<u64>((void*)v177, 0xB0);
                                                                    u64 t54 = (u64)(v178 - v178);
                                                                    u64 t55 = (u64)(v180 + t54);
                                                                    m843 = t55;
                                                                }
                                                                m854 = m843;
                                                                m856 = m840;
                                                            } else {
                                                                u64 t56 = (u64)(v179 << 2);
                                                                u64 m847;
                                                                u64 m849;
                                                                u64 l32 = v178;
                                                                u64 l33 = t56;
                                                                for (;;) {
                                                                    u32 v181 = At<u32>((void*)l32, 0x0);
                                                                    if (v181 == 0x986AD9EAu) {
                                                                        u64 t57 = (u64)(v178 + (v179 << 2));
                                                                        if (l32 == t57) {
                                                                            m847 = (u64)(u64)G_71013CE3C0;
                                                                            m849 = l33;
                                                                            break;
                                                                        } else {
                                                                            u64 v182 = At<u64>((void*)v177, 0xB0);
                                                                            u64 t58 = (u64)(l32 - v178);
                                                                            u64 t59 = (u64)(v182 + t58);
                                                                            m847 = t59;
                                                                            m849 = l33;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t60 = (u64)(l33 - 0x4ull);
                                                                        if (l33 != 0x4ull) {
                                                                            u64 nl32 = (u64)((u64)l32 + 0x4);
                                                                            u64 nl33 = t60;
                                                                            l32 = nl32;
                                                                            l33 = nl33;
                                                                            continue;
                                                                        } else {
                                                                            m847 = (u64)(u64)G_71013CE3C0;
                                                                            m849 = t60;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m854 = m847;
                                                                m856 = m849;
                                                            }
                                                            u32 v183 = At<u32>((void*)m854, 0x0);
                                                            if ((u32)(v183 + 0x1u) == 0) {
                                                                m869 = m693;
                                                                m876 = m695;
                                                                m873 = m856;
                                                                break;
                                                            } else {
                                                                u64 t61 = (u64)((u64)v183 & 0x1FFFFull);
                                                                u64 t62 = (u64)((u64)(u64)a1 + (t61 << 4));
                                                                u64 t63 = (u64)((u8*)t62) + 0x570160ull;
                                                                u64 v184 = At<u64>((void*)t63, 0x0);
                                                                if (v184 == 0) {
                                                                    m869 = m693;
                                                                    m876 = m695;
                                                                    m873 = m856;
                                                                    break;
                                                                } else {
                                                                    u32 v185 = At<u32>((void*)v184, 0x18);
                                                                    if (v185 != v183) {
                                                                        m869 = m693;
                                                                        m876 = m695;
                                                                        m873 = m856;
                                                                        break;
                                                                    } else {
                                                                        u32 v186 = (u32)At<u8>((void*)v184, 0x1C);
                                                                        u32 t64 = (u32)(v186 & 0x6u);
                                                                        if (t64 != 0x2u) {
                                                                            m869 = m693;
                                                                            m876 = m695;
                                                                            m873 = m856;
                                                                            break;
                                                                        } else {
                                                                            u64 v187 = At<u64>((void*)v184, 0x0);
                                                                            u64 v188 = At<u64>((void*)v187, 0x10);
                                                                            Pair2 p38 = ((Pair2 (*)(u64))v188)(v184);
                                                                            u64 r38 = p38.x;
                                                                            u64 y38 = p38.y;
                                                                            if ((u32)r38 != 0x986AD9EAu) {
                                                                                m869 = y38;
                                                                                m876 = 0x0;
                                                                                m873 = 0x0;
                                                                                break;
                                                                            } else {
                                                                                Fn_7100360BC8((u8*)v184 + 0x80, (u8*)self + 0x80);
                                                                                Pair2 p40 = Fn_7100360B60((u8*)v184 + 0x180, (u8*)self + 0xC0);
                                                                                u64 r40 = p40.x;
                                                                                u64 y40 = p40.y;
                                                                                m869 = y40;
                                                                                m876 = 0x0;
                                                                                m873 = 0x0;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                m992 = a1;
                                                m984 = m869;
                                                m991 = m876;
                                                m988 = m873;
                                                break;
                                            }
                                        } else {
                                            u64 t65 = (u64)(l22 - 0x40ull);
                                            if (l22 != 0x40ull) {
                                                u64 nl22 = t65;
                                                u64 nl23 = (u64)((u64)l23 + 0x40);
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                void* m964;
                                                u64 m956;
                                                u64 m963;
                                                u64 m960;
                                                u64 l34 = t5;
                                                u64 l35 = v104;
                                                for (;;) {
                                                    u32 v189 = At<u32>((void*)l35, 0x0);
                                                    if (v189 == 0x79E60F1Du) {
                                                        u64 v190 = self->mUnk88;
                                                        if (v190 != 0) {
                                                            m964 = a1;
                                                            m956 = m693;
                                                            m963 = m695;
                                                            m960 = (u64)v161;
                                                            break;
                                                        } else {
                                                            u64 v191 = self->mUnk30;
                                                            u64 t66 = (u64)(a1) + 0x6F0270ull;
                                                            u64 v192 = At<u64>((void*)t66, 0x0);
                                                            u64 v193 = At<u64>((void*)v192, 0x20);
                                                            u64 t67 = (u64)((u8*)v193) + 0x6F0178ull;
                                                            u64 v194 = At<u64>((void*)t67, 0x0);
                                                            u64 v195 = At<u64>((void*)v194, 0x2C8);
                                                            u64 v196 = (u64)(s32)At<u32>((void*)v194, 0x2C0);
                                                            u64 t68 = (u64)(v195 + (v196 << 4));
                                                            u64 m891;
                                                            u64 m893;
                                                            u32 m894;
                                                            u64 m895;
                                                            if ((u32)v196 == 0) {
                                                                m891 = v196;
                                                                m893 = (u64)v161;
                                                                m894 = 0x0;
                                                                m895 = v195;
                                                            } else {
                                                                u64 t69 = (u64)(v196 << 4);
                                                                u64 m886;
                                                                u64 m888;
                                                                u32 m889;
                                                                u64 m890;
                                                                u64 l36 = t69;
                                                                u64 l37 = (u64)v161;
                                                                u64 l38 = v195;
                                                                for (;;) {
                                                                    u64 v197 = At<u64>((void*)l38, 0x0);
                                                                    if (v197 == 0) {
                                                                        u64 t70 = (u64)(l36 - 0x10ull);
                                                                        if (l36 != 0x10ull) {
                                                                            u64 nl36 = t70;
                                                                            u64 nl38 = (u64)((u64)l38 + 0x10);
                                                                            l36 = nl36;
                                                                            l38 = nl38;
                                                                            continue;
                                                                        } else {
                                                                            m886 = t70;
                                                                            m888 = l37;
                                                                            m889 = 0x0;
                                                                            m890 = t68;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 v198 = At<u64>((void*)v197, 0x10);
                                                                        if (v198 != 0) {
                                                                            m886 = (u64)((u64)v197 + 0x10);
                                                                            m888 = v198;
                                                                            m889 = 0x1;
                                                                            m890 = l38;
                                                                            break;
                                                                        } else {
                                                                            u64 t71 = (u64)(l36 - 0x10ull);
                                                                            if (l36 != 0x10ull) {
                                                                                u64 nl36 = t71;
                                                                                u64 nl37 = v198;
                                                                                u64 nl38 = (u64)((u64)l38 + 0x10);
                                                                                l36 = nl36;
                                                                                l37 = nl37;
                                                                                l38 = nl38;
                                                                                continue;
                                                                            } else {
                                                                                m886 = t71;
                                                                                m888 = v198;
                                                                                m889 = 0x0;
                                                                                m890 = t68;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                m891 = m886;
                                                                m893 = m888;
                                                                m894 = m889;
                                                                m895 = m890;
                                                            }
                                                            u32 v199 = At<u32>((void*)v191, 0x8);
                                                            u64 m930;
                                                            u64 m937;
                                                            u64 m934;
                                                            u64 l39 = m891;
                                                            u64 l40 = m893;
                                                            u64 l41 = (u64)m894;
                                                            u64 l42 = m895;
                                                            for (;;) {
                                                                if ((u32)l41 == 0) {
                                                                    m930 = m693;
                                                                    m937 = m695;
                                                                    m934 = l40;
                                                                    break;
                                                                } else {
                                                                    u64 t72 = (u64)((l40 != 0x0ull) ? (u64)((u64)l40 + 0x40) : l39);
                                                                    u64 v200 = At<u64>((void*)t72, 0x0);
                                                                    u64 m900;
                                                                    u64 m901;
                                                                    u32 m902;
                                                                    u64 m903;
                                                                    if (v200 == 0) {
                                                                        u64 m896;
                                                                        u64 m897;
                                                                        u32 m898;
                                                                        u64 m899;
                                                                        u64 l43 = l42;
                                                                        for (;;) {
                                                                            if ((u64)((u64)l43 + 0x10) == t68) {
                                                                                m896 = l39;
                                                                                m897 = 0x0;
                                                                                m898 = 0x0;
                                                                                m899 = t68;
                                                                                break;
                                                                            } else {
                                                                                u64 v201 = At<u64>((void*)l43, 0x10);
                                                                                if (v201 == 0) {
                                                                                    l43 = (u64)((u64)l43 + 0x10);
                                                                                    continue;
                                                                                } else {
                                                                                    u64 v202 = At<u64>((void*)v201, 0x10);
                                                                                    if (v202 == 0) {
                                                                                        l43 = (u64)((u64)l43 + 0x10);
                                                                                        continue;
                                                                                    } else {
                                                                                        m896 = (u64)((u64)v201 + 0x10);
                                                                                        m897 = v202;
                                                                                        m898 = 0x1;
                                                                                        m899 = (u64)((u64)l43 + 0x10);
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        m900 = m896;
                                                                        m901 = m897;
                                                                        m902 = m898;
                                                                        m903 = m899;
                                                                    } else {
                                                                        m900 = l39;
                                                                        m901 = v200;
                                                                        m902 = 0x1;
                                                                        m903 = l42;
                                                                    }
                                                                    u64 v203 = At<u64>((void*)l40, 0x30);
                                                                    u32 v204 = At<u32>((void*)v203, 0x8);
                                                                    if (v204 != v199) {
                                                                        u64 nl39 = m900;
                                                                        u64 nl40 = m901;
                                                                        u64 nl41 = (u64)m902;
                                                                        u64 nl42 = m903;
                                                                        l39 = nl39;
                                                                        l40 = nl40;
                                                                        l41 = nl41;
                                                                        l42 = nl42;
                                                                        continue;
                                                                    } else {
                                                                        u64 v205 = At<u64>((void*)l40, 0x20);
                                                                        u64 v206 = At<u64>((void*)v205, 0xF0);
                                                                        u64 v207 = (u64)(s32)At<u32>((void*)v205, 0xE8);
                                                                        u64 m915;
                                                                        u64 m917;
                                                                        if ((u32)v207 == 0) {
                                                                            u64 t73 = (u64)(v206 + (v207 << 2));
                                                                            u64 m904;
                                                                            if (v206 == t73) {
                                                                                m904 = (u64)(u64)G_71013CE3C0;
                                                                            } else {
                                                                                u64 v208 = At<u64>((void*)v205, 0xB0);
                                                                                u64 t74 = (u64)(v206 - v206);
                                                                                u64 t75 = (u64)(v208 + t74);
                                                                                m904 = t75;
                                                                            }
                                                                            m915 = m904;
                                                                            m917 = m901;
                                                                        } else {
                                                                            u64 t76 = (u64)(v207 << 2);
                                                                            u64 m908;
                                                                            u64 m910;
                                                                            u64 l44 = v206;
                                                                            u64 l45 = t76;
                                                                            for (;;) {
                                                                                u32 v209 = At<u32>((void*)l44, 0x0);
                                                                                if (v209 == 0x986AD9EAu) {
                                                                                    u64 t77 = (u64)(v206 + (v207 << 2));
                                                                                    if (l44 == t77) {
                                                                                        m908 = (u64)(u64)G_71013CE3C0;
                                                                                        m910 = l45;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v210 = At<u64>((void*)v205, 0xB0);
                                                                                        u64 t78 = (u64)(l44 - v206);
                                                                                        u64 t79 = (u64)(v210 + t78);
                                                                                        m908 = t79;
                                                                                        m910 = l45;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u64 t80 = (u64)(l45 - 0x4ull);
                                                                                    if (l45 != 0x4ull) {
                                                                                        u64 nl44 = (u64)((u64)l44 + 0x4);
                                                                                        u64 nl45 = t80;
                                                                                        l44 = nl44;
                                                                                        l45 = nl45;
                                                                                        continue;
                                                                                    } else {
                                                                                        m908 = (u64)(u64)G_71013CE3C0;
                                                                                        m910 = t80;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m915 = m908;
                                                                            m917 = m910;
                                                                        }
                                                                        u32 v211 = At<u32>((void*)m915, 0x0);
                                                                        if ((u32)(v211 + 0x1u) == 0) {
                                                                            m930 = m693;
                                                                            m937 = m695;
                                                                            m934 = m917;
                                                                            break;
                                                                        } else {
                                                                            u64 t81 = (u64)((u64)v211 & 0x1FFFFull);
                                                                            u64 t82 = (u64)((u64)(u64)a1 + (t81 << 4));
                                                                            u64 t83 = (u64)((u8*)t82) + 0x570160ull;
                                                                            u64 v212 = At<u64>((void*)t83, 0x0);
                                                                            if (v212 == 0) {
                                                                                m930 = m693;
                                                                                m937 = m695;
                                                                                m934 = m917;
                                                                                break;
                                                                            } else {
                                                                                u32 v213 = At<u32>((void*)v212, 0x18);
                                                                                if (v213 != v211) {
                                                                                    m930 = m693;
                                                                                    m937 = m695;
                                                                                    m934 = m917;
                                                                                    break;
                                                                                } else {
                                                                                    u32 v214 = (u32)At<u8>((void*)v212, 0x1C);
                                                                                    u32 t84 = (u32)(v214 & 0x6u);
                                                                                    if (t84 != 0x2u) {
                                                                                        m930 = m693;
                                                                                        m937 = m695;
                                                                                        m934 = m917;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v215 = At<u64>((void*)v212, 0x0);
                                                                                        u64 v216 = At<u64>((void*)v215, 0x10);
                                                                                        Pair2 p41 = ((Pair2 (*)(u64))v216)(v212);
                                                                                        u64 r41 = p41.x;
                                                                                        u64 y41 = p41.y;
                                                                                        if ((u32)r41 != 0x986AD9EAu) {
                                                                                            m930 = y41;
                                                                                            m937 = 0x0;
                                                                                            m934 = 0x0;
                                                                                            break;
                                                                                        } else {
                                                                                            Fn_7100360BC8((u8*)v212 + 0x80, (u8*)self + 0x80);
                                                                                            Pair2 p43 = Fn_7100360B60((u8*)v212 + 0x180, (u8*)self + 0xC0);
                                                                                            u64 r43 = p43.x;
                                                                                            u64 y43 = p43.y;
                                                                                            m930 = y43;
                                                                                            m937 = 0x0;
                                                                                            m934 = 0x0;
                                                                                            break;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            m964 = a1;
                                                            m956 = m930;
                                                            m963 = m937;
                                                            m960 = m934;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t85 = (u64)(l34 - 0x40ull);
                                                        if (l34 != 0x40ull) {
                                                            u64 nl34 = t85;
                                                            u64 nl35 = (u64)((u64)l35 + 0x40);
                                                            l34 = nl34;
                                                            l35 = nl35;
                                                            continue;
                                                        } else {
                                                            m964 = a1;
                                                            m956 = m693;
                                                            m963 = m695;
                                                            m960 = (u64)v161;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m992 = m964;
                                                m984 = m956;
                                                m991 = m963;
                                                m988 = m960;
                                                break;
                                            }
                                        }
                                    }
                                    m1020 = m992;
                                    m1012 = m984;
                                    m1019 = m991;
                                    m1016 = m988;
                                    break;
                                }
                            }
                        }
                        m1048 = m1020;
                        m1040 = m1012;
                        m1047 = m1019;
                        m1044 = m1016;
                        break;
                    }
                }
            }
            m1076 = m1048;
            m1068 = m1040;
            m1075 = m1047;
            m1072 = m1044;
        }
        m1104 = m1076;
        m1096 = m1068;
        m1103 = m1075;
        m1100 = m1072;
    }
    u32 v217 = (u32)self->mUnk1C;
    u32 t86 = (u32)(v217 & 0xF8u);
    u32 m1233;
    u64 m1220;
    u64 m1227;
    u64 m1224;
    if (t86 != 0xD8u) {
        m1233 = v217;
        m1220 = m1096;
        m1227 = m1103;
        m1224 = m1100;
    } else {
        u64 v218 = self->mUnk10;
        u64 v219 = (u64)(s32)At<u32>((void*)v218, 0x30);
        u32 m1209;
        u64 m1196;
        u64 m1203;
        u64 m1200;
        if ((u32)v219 == 0) {
            m1209 = v217;
            m1196 = m1096;
            m1203 = m1103;
            m1200 = m1100;
        } else {
            u64 v220 = At<u64>((void*)v218, 0x38);
            u64 t87 = (u64)(v219 << 6);
            u32 m1185;
            u64 m1172;
            u64 m1179;
            u64 m1176;
            u64 l46 = t87;
            u64 l47 = v220;
            for (;;) {
                u32 v221 = At<u32>((void*)l47, 0x0);
                if (v221 == 0x5B3CC5D7u) {
                    u64 v222 = self->mUnk100;
                    if (v222 != 0) {
                        m1185 = v217;
                        m1172 = m1096;
                        m1179 = m1103;
                        m1176 = l47;
                        break;
                    } else {
                        Pair2 p44 = Fn_71003608B0(self, m1104);
                        u64 r44 = p44.x;
                        u64 y44 = p44.y;
                        u32 v223 = (u32)self->mUnk1C;
                        m1185 = v223;
                        m1172 = y44;
                        m1179 = 0x0;
                        m1176 = 0x0;
                        break;
                    }
                } else {
                    u64 t88 = (u64)(l46 - 0x40ull);
                    if (l46 != 0x40ull) {
                        u64 nl46 = t88;
                        u64 nl47 = (u64)((u64)l47 + 0x40);
                        l46 = nl46;
                        l47 = nl47;
                        continue;
                    } else {
                        u32 m1161;
                        u64 m1148;
                        u64 m1155;
                        u64 m1152;
                        u64 l48 = t87;
                        u64 l49 = v220;
                        for (;;) {
                            u32 v224 = At<u32>((void*)l49, 0x0);
                            if (v224 == 0x4D6C78E2u) {
                                u64 v225 = self->mUnk100;
                                if (v225 != 0) {
                                    m1161 = v217;
                                    m1148 = m1096;
                                    m1155 = m1103;
                                    m1152 = l49;
                                    break;
                                } else {
                                    Pair2 p45 = Fn_71003608B0(self, m1104);
                                    u64 r45 = p45.x;
                                    u64 y45 = p45.y;
                                    u32 v226 = (u32)self->mUnk1C;
                                    m1161 = v226;
                                    m1148 = y45;
                                    m1155 = 0x0;
                                    m1152 = 0x0;
                                    break;
                                }
                            } else {
                                u64 t89 = (u64)(l48 - 0x40ull);
                                if (l48 != 0x40ull) {
                                    u64 nl48 = t89;
                                    u64 nl49 = (u64)((u64)l49 + 0x40);
                                    l48 = nl48;
                                    l49 = nl49;
                                    continue;
                                } else {
                                    u32 m1137;
                                    u64 m1124;
                                    u64 m1131;
                                    u64 m1128;
                                    u64 l50 = v220;
                                    u64 l51 = t87;
                                    for (;;) {
                                        u32 v227 = At<u32>((void*)l50, 0x0);
                                        if (v227 == 0x1356FE07u) {
                                            u64 v228 = self->mUnk100;
                                            if (v228 != 0) {
                                                m1137 = v217;
                                                m1124 = m1096;
                                                m1131 = m1103;
                                                m1128 = (u64)((u64)l49 + 0x40);
                                                break;
                                            } else {
                                                Pair2 p46 = Fn_71003608B0(self, m1104);
                                                u64 r46 = p46.x;
                                                u64 y46 = p46.y;
                                                u32 v229 = (u32)self->mUnk1C;
                                                m1137 = v229;
                                                m1124 = y46;
                                                m1131 = 0x0;
                                                m1128 = 0x0;
                                                break;
                                            }
                                        } else {
                                            u64 t90 = (u64)(l51 - 0x40ull);
                                            if (l51 != 0x40ull) {
                                                u64 nl50 = (u64)((u64)l50 + 0x40);
                                                u64 nl51 = t90;
                                                l50 = nl50;
                                                l51 = nl51;
                                                continue;
                                            } else {
                                                m1137 = v217;
                                                m1124 = m1096;
                                                m1131 = m1103;
                                                m1128 = (u64)((u64)l49 + 0x40);
                                                break;
                                            }
                                        }
                                    }
                                    m1161 = m1137;
                                    m1148 = m1124;
                                    m1155 = m1131;
                                    m1152 = m1128;
                                    break;
                                }
                            }
                        }
                        m1185 = m1161;
                        m1172 = m1148;
                        m1179 = m1155;
                        m1176 = m1152;
                        break;
                    }
                }
            }
            m1209 = m1185;
            m1196 = m1172;
            m1203 = m1179;
            m1200 = m1176;
        }
        m1233 = m1209;
        m1220 = m1196;
        m1227 = m1203;
        m1224 = m1200;
    }
    u32 t91 = (u32)(m1233 & 0xF8u);
    u64 m2396;
    u64 m2404;
    u64 m2400;
    if (t91 != 0xD8u) {
        m2396 = m1220;
        m2404 = m1227;
        m2400 = m1224;
    } else {
        u64 v230 = self->mUnk10;
        u64 v231 = (u64)(s32)At<u32>((void*)v230, 0x30);
        u64 m2368;
        u64 m2376;
        u64 m2372;
        if ((u32)v231 == 0) {
            m2368 = m1220;
            m2376 = m1227;
            m2372 = m1224;
        } else {
            u64 v232 = At<u64>((void*)v230, 0x38);
            u64 t92 = (u64)(v231 << 6);
            u64 m2340;
            u64 m2348;
            u64 m2344;
            u64 l52 = t92;
            u64 l53 = v232;
            for (;;) {
                u32 v233 = At<u32>((void*)l53, 0x0);
                if (v233 == 0x2BCF040Cu) {
                    u64 v234 = self->mUnk118;
                    if (v234 == 0) {
                        u64 v235 = self->mUnk30;
                        u64 t93 = (u64)((u8*)m1104) + 0x6F0270ull;
                        u64 v236 = At<u64>((void*)t93, 0x0);
                        u64 v237 = At<u64>((void*)v236, 0x20);
                        u64 t94 = (u64)((u8*)v237) + 0x6F0178ull;
                        u64 v238 = At<u64>((void*)t94, 0x0);
                        u64 v239 = At<u64>((void*)v238, 0x2C8);
                        u64 v240 = (u64)(s32)At<u32>((void*)v238, 0x2C0);
                        u64 t95 = (u64)(v239 + (v240 << 4));
                        u64 m1239;
                        u64 m1240;
                        u32 m1241;
                        u64 m1242;
                        if ((u32)v240 == 0) {
                            m1239 = v240;
                            m1240 = l53;
                            m1241 = 0x0;
                            m1242 = v239;
                        } else {
                            u64 t96 = (u64)(v240 << 4);
                            u64 m1235;
                            u64 m1236;
                            u32 m1237;
                            u64 m1238;
                            u64 l54 = t96;
                            u64 l55 = l53;
                            u64 l56 = v239;
                            for (;;) {
                                u64 v241 = At<u64>((void*)l56, 0x0);
                                if (v241 == 0) {
                                    u64 t97 = (u64)(l54 - 0x10ull);
                                    if (l54 != 0x10ull) {
                                        u64 nl54 = t97;
                                        u64 nl56 = (u64)((u64)l56 + 0x10);
                                        l54 = nl54;
                                        l56 = nl56;
                                        continue;
                                    } else {
                                        m1235 = t97;
                                        m1236 = l55;
                                        m1237 = 0x0;
                                        m1238 = t95;
                                        break;
                                    }
                                } else {
                                    u64 v242 = At<u64>((void*)v241, 0x10);
                                    if (v242 != 0) {
                                        m1235 = (u64)((u64)v241 + 0x10);
                                        m1236 = v242;
                                        m1237 = 0x1;
                                        m1238 = l56;
                                        break;
                                    } else {
                                        u64 t98 = (u64)(l54 - 0x10ull);
                                        if (l54 != 0x10ull) {
                                            u64 nl54 = t98;
                                            u64 nl55 = v242;
                                            u64 nl56 = (u64)((u64)l56 + 0x10);
                                            l54 = nl54;
                                            l55 = nl55;
                                            l56 = nl56;
                                            continue;
                                        } else {
                                            m1235 = t98;
                                            m1236 = v242;
                                            m1237 = 0x0;
                                            m1238 = t95;
                                            break;
                                        }
                                    }
                                }
                            }
                            m1239 = m1235;
                            m1240 = m1236;
                            m1241 = m1237;
                            m1242 = m1238;
                        }
                        u32 v243 = At<u32>((void*)v235, 0x8);
                        u64 m1469;
                        u64 m1477;
                        u64 m1473;
                        u64 l57 = m1239;
                        u64 l58 = m1240;
                        u64 l59 = (u64)m1241;
                        u64 l60 = m1242;
                        for (;;) {
                            if ((u32)l59 == 0) {
                                m1469 = m1220;
                                m1477 = m1227;
                                m1473 = l59;
                                break;
                            } else {
                                u64 t99 = (u64)((l58 != 0x0ull) ? (u64)((u64)l58 + 0x40) : l57);
                                u64 v244 = At<u64>((void*)t99, 0x0);
                                u64 m1247;
                                u64 m1248;
                                u32 m1249;
                                u64 m1250;
                                if (v244 == 0) {
                                    u64 m1243;
                                    u64 m1244;
                                    u32 m1245;
                                    u64 m1246;
                                    u64 l61 = l60;
                                    for (;;) {
                                        if ((u64)((u64)l61 + 0x10) == t95) {
                                            m1243 = l57;
                                            m1244 = 0x0;
                                            m1245 = 0x0;
                                            m1246 = t95;
                                            break;
                                        } else {
                                            u64 v245 = At<u64>((void*)l61, 0x10);
                                            if (v245 == 0) {
                                                l61 = (u64)((u64)l61 + 0x10);
                                                continue;
                                            } else {
                                                u64 v246 = At<u64>((void*)v245, 0x10);
                                                if (v246 == 0) {
                                                    l61 = (u64)((u64)l61 + 0x10);
                                                    continue;
                                                } else {
                                                    m1243 = (u64)((u64)v245 + 0x10);
                                                    m1244 = v246;
                                                    m1245 = 0x1;
                                                    m1246 = (u64)((u64)l61 + 0x10);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m1247 = m1243;
                                    m1248 = m1244;
                                    m1249 = m1245;
                                    m1250 = m1246;
                                } else {
                                    m1247 = l57;
                                    m1248 = v244;
                                    m1249 = 0x1;
                                    m1250 = l60;
                                }
                                u64 v247 = At<u64>((void*)l58, 0x30);
                                u32 v248 = At<u32>((void*)v247, 0x8);
                                if (v248 != v243) {
                                    u64 nl57 = m1247;
                                    u64 nl58 = m1248;
                                    u64 nl59 = (u64)m1249;
                                    u64 nl60 = m1250;
                                    l57 = nl57;
                                    l58 = nl58;
                                    l59 = nl59;
                                    l60 = nl60;
                                    continue;
                                } else {
                                    u64 v249 = At<u64>((void*)l58, 0x20);
                                    u64 v250 = At<u64>((void*)v249, 0xF0);
                                    u64 v251 = (u64)(s32)At<u32>((void*)v249, 0xE8);
                                    u64 m1262;
                                    if ((u32)v251 == 0) {
                                        u64 t100 = (u64)(v250 + (v251 << 2));
                                        u64 m1251;
                                        if (v250 == t100) {
                                            m1251 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v252 = At<u64>((void*)v249, 0xB0);
                                            u64 t101 = (u64)(v250 - v250);
                                            u64 t102 = (u64)(v252 + t101);
                                            m1251 = t102;
                                        }
                                        m1262 = m1251;
                                    } else {
                                        u64 t103 = (u64)(v251 << 2);
                                        u64 m1255;
                                        u64 l62 = v250;
                                        u64 l63 = t103;
                                        for (;;) {
                                            u32 v253 = At<u32>((void*)l62, 0x0);
                                            if (v253 == 0x81519976u) {
                                                u64 t104 = (u64)(v250 + (v251 << 2));
                                                if (l62 == t104) {
                                                    m1255 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                } else {
                                                    u64 v254 = At<u64>((void*)v249, 0xB0);
                                                    u64 t105 = (u64)(l62 - v250);
                                                    u64 t106 = (u64)(v254 + t105);
                                                    m1255 = t106;
                                                    break;
                                                }
                                            } else {
                                                u64 t107 = (u64)(l63 - 0x4ull);
                                                if (l63 != 0x4ull) {
                                                    u64 nl62 = (u64)((u64)l62 + 0x4);
                                                    u64 nl63 = t107;
                                                    l62 = nl62;
                                                    l63 = nl63;
                                                    continue;
                                                } else {
                                                    m1255 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m1262 = m1255;
                                    }
                                    u32 v255 = At<u32>((void*)m1262, 0x0);
                                    u64 m1361;
                                    if ((u32)(v255 + 0x1u) != 0) {
                                        u64 t108 = (u64)((u64)v255 & 0x1FFFFull);
                                        u64 t109 = (u64)((u64)(u64)m1104 + (t108 << 4));
                                        u64 t110 = (u64)((u8*)t109) + 0x570160ull;
                                        u64 v256 = At<u64>((void*)t110, 0x0);
                                        u64 m1336;
                                        if (v256 == 0) {
                                            m1336 = m1220;
                                        } else {
                                            u32 v257 = At<u32>((void*)v256, 0x18);
                                            u64 m1311;
                                            if (v257 != v255) {
                                                m1311 = m1220;
                                            } else {
                                                u32 v258 = (u32)At<u8>((void*)v256, 0x1C);
                                                u32 t111 = (u32)(v258 & 0x6u);
                                                u64 m1286;
                                                if (t111 != 0x2u) {
                                                    m1286 = m1220;
                                                } else {
                                                    u64 v259 = At<u64>((void*)v256, 0x0);
                                                    u64 v260 = At<u64>((void*)v259, 0x10);
                                                    Pair2 p47 = ((Pair2 (*)(u64))v260)(v256);
                                                    u64 r47 = p47.x;
                                                    u64 y47 = p47.y;
                                                    u64 m1274;
                                                    if ((u32)r47 != 0x81519976u) {
                                                        m1274 = y47;
                                                    } else {
                                                        At<void*>(frame, 0x0) = self;
                                                        At<void*>(frame, 0x8) = G_7101293F80;
                                                        At<u64>(frame, 0x10) = 0x0;
                                                        At<u64>(frame, 0x18) = 0x0;
                                                        Fn_7100F5E320((u8*)v256 + 0x190, 0x1);
                                                        Pair2 p49 = Fn_7100F5E354((u8*)v256 + 0x190, (frame + 0x0));
                                                        u64 r49 = p49.x;
                                                        u64 y49 = p49.y;
                                                        m1274 = y49;
                                                    }
                                                    m1286 = m1274;
                                                }
                                                m1311 = m1286;
                                            }
                                            m1336 = m1311;
                                        }
                                        m1361 = m1336;
                                    } else {
                                        m1361 = m1220;
                                    }
                                    u64 v261 = At<u64>((void*)l58, 0x20);
                                    u64 v262 = At<u64>((void*)v261, 0xF0);
                                    u32 v263 = At<u32>((void*)v261, 0xE8);
                                    u64 t112 = (u64)(s32)v263;
                                    u64 m1383;
                                    u64 m1384;
                                    if (v263 == 0) {
                                        u64 t113 = (u64)(v262 + ((u64)(s32)v263 << 2));
                                        u64 m1377;
                                        u64 m1378;
                                        if (v262 == t113) {
                                            m1377 = (u64)(u64)G_71013CE3C0;
                                            m1378 = v262;
                                        } else {
                                            u64 t114 = (u64)(v262 - v262);
                                            u64 v264 = At<u64>((void*)v261, 0xB0);
                                            u64 t115 = (u64)(v264 + t114);
                                            m1377 = t115;
                                            m1378 = v264;
                                        }
                                        m1383 = m1377;
                                        m1384 = m1378;
                                    } else {
                                        u64 t116 = (u64)(t112 << 2);
                                        u64 m1379;
                                        u64 m1380;
                                        u64 l64 = v262;
                                        u64 l65 = t116;
                                        for (;;) {
                                            u32 v265 = At<u32>((void*)l64, 0x0);
                                            if (v265 == 0xE860F513u) {
                                                u64 t117 = (u64)(v262 + ((u64)(s32)v263 << 2));
                                                if (l64 == t117) {
                                                    m1379 = (u64)(u64)G_71013CE3C0;
                                                    m1380 = l64;
                                                    break;
                                                } else {
                                                    u64 t118 = (u64)(l64 - v262);
                                                    u64 v266 = At<u64>((void*)v261, 0xB0);
                                                    u64 t119 = (u64)(v266 + t118);
                                                    m1379 = t119;
                                                    m1380 = v266;
                                                    break;
                                                }
                                            } else {
                                                u64 t120 = (u64)(l65 - 0x4ull);
                                                if (l65 != 0x4ull) {
                                                    u64 nl64 = (u64)((u64)l64 + 0x4);
                                                    u64 nl65 = t120;
                                                    l64 = nl64;
                                                    l65 = nl65;
                                                    continue;
                                                } else {
                                                    m1379 = (u64)(u64)G_71013CE3C0;
                                                    m1380 = (u64)((u64)l64 + 0x4);
                                                    break;
                                                }
                                            }
                                        }
                                        m1383 = m1379;
                                        m1384 = m1380;
                                    }
                                    u32 v267 = At<u32>((void*)m1383, 0x0);
                                    u64 m1426;
                                    u32 m1413;
                                    u64 m1412;
                                    u64 m1425;
                                    u64 m1411;
                                    u64 m1419;
                                    u64 m1415;
                                    if ((u32)(v267 + 0x1u) == 0) {
                                        m1426 = v262;
                                        m1413 = v263;
                                        m1412 = t112;
                                        m1425 = v261;
                                        m1411 = m1361;
                                        m1419 = (u64)v267;
                                        m1415 = m1384;
                                    } else {
                                        At<void*>(frame, 0x0) = self;
                                        At<void*>(frame, 0x8) = G_7100CEE484;
                                        At<u64>(frame, 0x10) = 0x0;
                                        At<u64>(frame, 0x18) = 0x0;
                                        new ((frame + 0x38)) Result(Fn_SubscribeCallback5F55E0(m1104, self, (u64)v267, (frame + 0x0)));
                                        u64 v268 = At<u64>(frame, 0x38);
                                        u64 v269 = self->mUnk128;
                                        u64 m1400;
                                        if (v269 != v268) {
                                            self->mUnk128 = v268;
                                            u64 m1393;
                                            if (v269 == 0) {
                                                m1393 = 0x0;
                                            } else {
                                                u64 v270 = At<u64>((void*)v269, 0x0);
                                                u64 v271 = At<u64>((void*)v270, 0x8);
                                                Pair2 p51 = ((Pair2 (*)(u64))v271)(v269);
                                                u64 r51 = p51.x;
                                                u64 y51 = p51.y;
                                                m1393 = y51;
                                            }
                                            m1400 = m1393;
                                        } else {
                                            m1400 = 0x0;
                                        }
                                        u64 v272 = At<u64>((void*)l58, 0x20);
                                        u32 v273 = At<u32>((void*)v272, 0xE8);
                                        u64 v274 = At<u64>((void*)v272, 0xF0);
                                        u64 t121 = (u64)(s32)v273;
                                        m1426 = v274;
                                        m1413 = v273;
                                        m1412 = t121;
                                        m1425 = v272;
                                        m1411 = m1400;
                                        m1419 = 0x0;
                                        m1415 = 0x0;
                                    }
                                    u64 m1438;
                                    u64 m1440;
                                    if (m1413 == 0) {
                                        u64 t122 = (u64)(m1426 + (m1412 << 2));
                                        u64 m1427;
                                        if (m1426 == t122) {
                                            m1427 = (u64)(u64)G_71013CE3C0;
                                        } else {
                                            u64 v275 = At<u64>((void*)m1425, 0xB0);
                                            u64 t123 = (u64)(m1426 - m1426);
                                            u64 t124 = (u64)(v275 + t123);
                                            m1427 = t124;
                                        }
                                        m1438 = m1427;
                                        m1440 = m1415;
                                    } else {
                                        u64 t125 = (u64)(m1412 << 2);
                                        u64 m1431;
                                        u64 m1433;
                                        u64 l66 = m1426;
                                        u64 l67 = t125;
                                        for (;;) {
                                            u32 v276 = At<u32>((void*)l66, 0x0);
                                            if (v276 == 0xC0AF4F1Du) {
                                                u64 t126 = (u64)(m1426 + (m1412 << 2));
                                                if (l66 == t126) {
                                                    m1431 = (u64)(u64)G_71013CE3C0;
                                                    m1433 = l67;
                                                    break;
                                                } else {
                                                    u64 v277 = At<u64>((void*)m1425, 0xB0);
                                                    u64 t127 = (u64)(l66 - m1426);
                                                    u64 t128 = (u64)(v277 + t127);
                                                    m1431 = t128;
                                                    m1433 = l67;
                                                    break;
                                                }
                                            } else {
                                                u64 t129 = (u64)(l67 - 0x4ull);
                                                if (l67 != 0x4ull) {
                                                    u64 nl66 = (u64)((u64)l66 + 0x4);
                                                    u64 nl67 = t129;
                                                    l66 = nl66;
                                                    l67 = nl67;
                                                    continue;
                                                } else {
                                                    m1431 = (u64)(u64)G_71013CE3C0;
                                                    m1433 = t129;
                                                    break;
                                                }
                                            }
                                        }
                                        m1438 = m1431;
                                        m1440 = m1433;
                                    }
                                    u32 v278 = At<u32>((void*)m1438, 0x0);
                                    if ((u32)(v278 + 0x1u) == 0) {
                                        m1469 = m1411;
                                        m1477 = m1419;
                                        m1473 = m1440;
                                        break;
                                    } else {
                                        u64 t130 = (u64)((u64)v278 & 0x1FFFFull);
                                        u64 t131 = (u64)((u64)(u64)m1104 + (t130 << 4));
                                        u64 t132 = (u64)((u8*)t131) + 0x570160ull;
                                        u64 v279 = At<u64>((void*)t132, 0x0);
                                        if (v279 == 0) {
                                            m1469 = m1411;
                                            m1477 = m1419;
                                            m1473 = m1440;
                                            break;
                                        } else {
                                            u32 v280 = At<u32>((void*)v279, 0x18);
                                            if (v280 != v278) {
                                                m1469 = m1411;
                                                m1477 = m1419;
                                                m1473 = m1440;
                                                break;
                                            } else {
                                                u32 v281 = (u32)At<u8>((void*)v279, 0x1C);
                                                u32 t133 = (u32)(v281 & 0x6u);
                                                if (t133 != 0x2u) {
                                                    m1469 = m1411;
                                                    m1477 = m1419;
                                                    m1473 = m1440;
                                                    break;
                                                } else {
                                                    u64 v282 = At<u64>((void*)v279, 0x0);
                                                    u64 v283 = At<u64>((void*)v282, 0x10);
                                                    Pair2 p52 = ((Pair2 (*)(u64, u64, u64))v283)(v279, m1411, m1419);
                                                    u64 r52 = p52.x;
                                                    u64 y52 = p52.y;
                                                    if ((u32)r52 != 0xC0AF4F1Du) {
                                                        m1469 = y52;
                                                        m1477 = 0x0;
                                                        m1473 = 0x0;
                                                        break;
                                                    } else {
                                                        u64 t134 = (u64)(v279 + 0x11E8ull);
                                                        u64 r53 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                                        At<void*>((void*)r53, 0x0) = G_71017C41B8;
                                                        At<u64>((void*)r53, 0x8) = 0x0;
                                                        At<u64>((void*)r53, 0x10) = 0x0;
                                                        At<void*>((void*)r53, 0x18) = self;
                                                        At<void*>((void*)r53, 0x20) = G_71012941C4;
                                                        At<u64>((void*)r53, 0x28) = 0x0;
                                                        At<u64>((void*)r53, 0x30) = 0x0;
                                                        At<u64>((void*)r53, 0x38) = t134;
                                                        u64 v284 = At<u64>((void*)v279, 0x11F0);
                                                        At<u64>((void*)r53, 0x8) = v284;
                                                        At<u64>((void*)r53, 0x10) = 0x0;
                                                        if (v284 != 0) {
                                                            At<u64>((void*)v284, 0x10) = r53;
                                                        }
                                                        u64 v285 = At<u64>((void*)v279, 0x11F8);
                                                        At<void*>((void*)v279, 0x11F8) = (u8*)v285 + 0x1;
                                                        u64 v286 = At<u64>((void*)v279, 0x11E8);
                                                        if (!(v286 != 0)) {
                                                            At<u64>((void*)t134, 0x0) = r53;
                                                        }
                                                        u64 v287 = At<u64>((void*)v279, 0x11F0);
                                                        if (!(v287 != v284)) {
                                                            At<u64>((void*)v279, 0x11F0) = r53;
                                                        }
                                                        u64 v288 = self->mUnk118;
                                                        if (v288 != r53) {
                                                            self->mUnk118 = r53;
                                                            if (!(v288 == 0)) {
                                                                u64 v289 = At<u64>((void*)v288, 0x0);
                                                                u64 v290 = At<u64>((void*)v289, 0x8);
                                                                ((void (*)(u64))v290)(v288);
                                                            }
                                                        }
                                                        u64 t135 = (u64)(v279 + 0x1200ull);
                                                        Pair2 p55 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x40, G_71013B3A56, 0x0);
                                                        u64 r55 = p55.x;
                                                        u64 y55 = p55.y;
                                                        At<void*>((void*)r55, 0x0) = G_71017C41B8;
                                                        At<u64>((void*)r55, 0x8) = 0x0;
                                                        At<u64>((void*)r55, 0x10) = 0x0;
                                                        At<void*>((void*)r55, 0x18) = self;
                                                        At<void*>((void*)r55, 0x20) = G_710129445C;
                                                        At<u64>((void*)r55, 0x28) = 0x0;
                                                        At<u64>((void*)r55, 0x30) = 0x0;
                                                        At<u64>((void*)r55, 0x38) = t135;
                                                        u64 v291 = At<u64>((void*)v279, 0x1208);
                                                        At<u64>((void*)r55, 0x8) = v291;
                                                        At<u64>((void*)r55, 0x10) = 0x0;
                                                        if (v291 != 0) {
                                                            At<u64>((void*)v291, 0x10) = r55;
                                                        }
                                                        u64 v292 = At<u64>((void*)v279, 0x1210);
                                                        At<void*>((void*)v279, 0x1210) = (u8*)v292 + 0x1;
                                                        u64 v293 = At<u64>((void*)v279, 0x1200);
                                                        if (!(v293 != 0)) {
                                                            At<u64>((void*)t135, 0x0) = r55;
                                                        }
                                                        u64 v294 = At<u64>((void*)v279, 0x1208);
                                                        if (!(v294 != v291)) {
                                                            At<u64>((void*)v279, 0x1208) = r55;
                                                        }
                                                        u64 v295 = self->mUnk120;
                                                        if (v295 == r55) {
                                                            m1469 = y55;
                                                            m1477 = 0x0;
                                                            m1473 = 0x0;
                                                            break;
                                                        } else {
                                                            self->mUnk120 = r55;
                                                            if (v295 == 0) {
                                                                m1469 = y55;
                                                                m1477 = 0x0;
                                                                m1473 = 0x0;
                                                                break;
                                                            } else {
                                                                u64 v296 = At<u64>((void*)v295, 0x0);
                                                                u64 v297 = At<u64>((void*)v296, 0x8);
                                                                Pair2 p56 = ((Pair2 (*)(u64))v297)(v295);
                                                                u64 r56 = p56.x;
                                                                u64 y56 = p56.y;
                                                                m1469 = y56;
                                                                m1477 = 0x0;
                                                                m1473 = 0x0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m2340 = m1469;
                        m2348 = m1477;
                        m2344 = m1473;
                        break;
                    } else {
                        m2340 = m1220;
                        m2348 = m1227;
                        m2344 = (u64)v233;
                        break;
                    }
                } else {
                    u64 t136 = (u64)(l52 - 0x40ull);
                    if (l52 != 0x40ull) {
                        u64 nl52 = t136;
                        u64 nl53 = (u64)((u64)l53 + 0x40);
                        l52 = nl52;
                        l53 = nl53;
                        continue;
                    } else {
                        u64 m2312;
                        u64 m2320;
                        u64 m2316;
                        u64 l68 = t92;
                        u64 l69 = v232;
                        for (;;) {
                            u32 v298 = At<u32>((void*)l69, 0x0);
                            if (v298 == 0xD90A4AE3u) {
                                u64 v299 = self->mUnk118;
                                if (v299 == 0) {
                                    u64 v300 = self->mUnk30;
                                    u64 t137 = (u64)((u8*)m1104) + 0x6F0270ull;
                                    u64 v301 = At<u64>((void*)t137, 0x0);
                                    u64 v302 = At<u64>((void*)v301, 0x20);
                                    u64 t138 = (u64)((u8*)v302) + 0x6F0178ull;
                                    u64 v303 = At<u64>((void*)t138, 0x0);
                                    u64 v304 = At<u64>((void*)v303, 0x2C8);
                                    u64 v305 = (u64)(s32)At<u32>((void*)v303, 0x2C0);
                                    u64 t139 = (u64)(v304 + (v305 << 4));
                                    u64 m1492;
                                    u64 m1493;
                                    u32 m1494;
                                    u64 m1495;
                                    if ((u32)v305 == 0) {
                                        m1492 = v305;
                                        m1493 = l69;
                                        m1494 = 0x0;
                                        m1495 = v304;
                                    } else {
                                        u64 t140 = (u64)(v305 << 4);
                                        u64 m1488;
                                        u64 m1489;
                                        u32 m1490;
                                        u64 m1491;
                                        u64 l70 = t140;
                                        u64 l71 = l69;
                                        u64 l72 = v304;
                                        for (;;) {
                                            u64 v306 = At<u64>((void*)l72, 0x0);
                                            if (v306 == 0) {
                                                u64 t141 = (u64)(l70 - 0x10ull);
                                                if (l70 != 0x10ull) {
                                                    u64 nl70 = t141;
                                                    u64 nl72 = (u64)((u64)l72 + 0x10);
                                                    l70 = nl70;
                                                    l72 = nl72;
                                                    continue;
                                                } else {
                                                    m1488 = t141;
                                                    m1489 = l71;
                                                    m1490 = 0x0;
                                                    m1491 = t139;
                                                    break;
                                                }
                                            } else {
                                                u64 v307 = At<u64>((void*)v306, 0x10);
                                                if (v307 != 0) {
                                                    m1488 = (u64)((u64)v306 + 0x10);
                                                    m1489 = v307;
                                                    m1490 = 0x1;
                                                    m1491 = l72;
                                                    break;
                                                } else {
                                                    u64 t142 = (u64)(l70 - 0x10ull);
                                                    if (l70 != 0x10ull) {
                                                        u64 nl70 = t142;
                                                        u64 nl71 = v307;
                                                        u64 nl72 = (u64)((u64)l72 + 0x10);
                                                        l70 = nl70;
                                                        l71 = nl71;
                                                        l72 = nl72;
                                                        continue;
                                                    } else {
                                                        m1488 = t142;
                                                        m1489 = v307;
                                                        m1490 = 0x0;
                                                        m1491 = t139;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m1492 = m1488;
                                        m1493 = m1489;
                                        m1494 = m1490;
                                        m1495 = m1491;
                                    }
                                    u32 v308 = At<u32>((void*)v300, 0x8);
                                    u64 m1722;
                                    u64 m1730;
                                    u64 m1726;
                                    u64 l73 = m1492;
                                    u64 l74 = m1493;
                                    u64 l75 = (u64)m1494;
                                    u64 l76 = m1495;
                                    for (;;) {
                                        if ((u32)l75 == 0) {
                                            m1722 = m1220;
                                            m1730 = m1227;
                                            m1726 = l75;
                                            break;
                                        } else {
                                            u64 t143 = (u64)((l74 != 0x0ull) ? (u64)((u64)l74 + 0x40) : l73);
                                            u64 v309 = At<u64>((void*)t143, 0x0);
                                            u64 m1500;
                                            u64 m1501;
                                            u32 m1502;
                                            u64 m1503;
                                            if (v309 == 0) {
                                                u64 m1496;
                                                u64 m1497;
                                                u32 m1498;
                                                u64 m1499;
                                                u64 l77 = l76;
                                                for (;;) {
                                                    if ((u64)((u64)l77 + 0x10) == t139) {
                                                        m1496 = l73;
                                                        m1497 = 0x0;
                                                        m1498 = 0x0;
                                                        m1499 = t139;
                                                        break;
                                                    } else {
                                                        u64 v310 = At<u64>((void*)l77, 0x10);
                                                        if (v310 == 0) {
                                                            l77 = (u64)((u64)l77 + 0x10);
                                                            continue;
                                                        } else {
                                                            u64 v311 = At<u64>((void*)v310, 0x10);
                                                            if (v311 == 0) {
                                                                l77 = (u64)((u64)l77 + 0x10);
                                                                continue;
                                                            } else {
                                                                m1496 = (u64)((u64)v310 + 0x10);
                                                                m1497 = v311;
                                                                m1498 = 0x1;
                                                                m1499 = (u64)((u64)l77 + 0x10);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m1500 = m1496;
                                                m1501 = m1497;
                                                m1502 = m1498;
                                                m1503 = m1499;
                                            } else {
                                                m1500 = l73;
                                                m1501 = v309;
                                                m1502 = 0x1;
                                                m1503 = l76;
                                            }
                                            u64 v312 = At<u64>((void*)l74, 0x30);
                                            u32 v313 = At<u32>((void*)v312, 0x8);
                                            if (v313 != v308) {
                                                u64 nl73 = m1500;
                                                u64 nl74 = m1501;
                                                u64 nl75 = (u64)m1502;
                                                u64 nl76 = m1503;
                                                l73 = nl73;
                                                l74 = nl74;
                                                l75 = nl75;
                                                l76 = nl76;
                                                continue;
                                            } else {
                                                u64 v314 = At<u64>((void*)l74, 0x20);
                                                u64 v315 = At<u64>((void*)v314, 0xF0);
                                                u64 v316 = (u64)(s32)At<u32>((void*)v314, 0xE8);
                                                u64 m1515;
                                                if ((u32)v316 == 0) {
                                                    u64 t144 = (u64)(v315 + (v316 << 2));
                                                    u64 m1504;
                                                    if (v315 == t144) {
                                                        m1504 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v317 = At<u64>((void*)v314, 0xB0);
                                                        u64 t145 = (u64)(v315 - v315);
                                                        u64 t146 = (u64)(v317 + t145);
                                                        m1504 = t146;
                                                    }
                                                    m1515 = m1504;
                                                } else {
                                                    u64 t147 = (u64)(v316 << 2);
                                                    u64 m1508;
                                                    u64 l78 = v315;
                                                    u64 l79 = t147;
                                                    for (;;) {
                                                        u32 v318 = At<u32>((void*)l78, 0x0);
                                                        if (v318 == 0x81519976u) {
                                                            u64 t148 = (u64)(v315 + (v316 << 2));
                                                            if (l78 == t148) {
                                                                m1508 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            } else {
                                                                u64 v319 = At<u64>((void*)v314, 0xB0);
                                                                u64 t149 = (u64)(l78 - v315);
                                                                u64 t150 = (u64)(v319 + t149);
                                                                m1508 = t150;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t151 = (u64)(l79 - 0x4ull);
                                                            if (l79 != 0x4ull) {
                                                                u64 nl78 = (u64)((u64)l78 + 0x4);
                                                                u64 nl79 = t151;
                                                                l78 = nl78;
                                                                l79 = nl79;
                                                                continue;
                                                            } else {
                                                                m1508 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m1515 = m1508;
                                                }
                                                u32 v320 = At<u32>((void*)m1515, 0x0);
                                                u64 m1614;
                                                if ((u32)(v320 + 0x1u) != 0) {
                                                    u64 t152 = (u64)((u64)v320 & 0x1FFFFull);
                                                    u64 t153 = (u64)((u64)(u64)m1104 + (t152 << 4));
                                                    u64 t154 = (u64)((u8*)t153) + 0x570160ull;
                                                    u64 v321 = At<u64>((void*)t154, 0x0);
                                                    u64 m1589;
                                                    if (v321 == 0) {
                                                        m1589 = m1220;
                                                    } else {
                                                        u32 v322 = At<u32>((void*)v321, 0x18);
                                                        u64 m1564;
                                                        if (v322 != v320) {
                                                            m1564 = m1220;
                                                        } else {
                                                            u32 v323 = (u32)At<u8>((void*)v321, 0x1C);
                                                            u32 t155 = (u32)(v323 & 0x6u);
                                                            u64 m1539;
                                                            if (t155 != 0x2u) {
                                                                m1539 = m1220;
                                                            } else {
                                                                u64 v324 = At<u64>((void*)v321, 0x0);
                                                                u64 v325 = At<u64>((void*)v324, 0x10);
                                                                Pair2 p57 = ((Pair2 (*)(u64))v325)(v321);
                                                                u64 r57 = p57.x;
                                                                u64 y57 = p57.y;
                                                                u64 m1527;
                                                                if ((u32)r57 != 0x81519976u) {
                                                                    m1527 = y57;
                                                                } else {
                                                                    At<void*>(frame, 0x0) = self;
                                                                    At<void*>(frame, 0x8) = G_7101293F80;
                                                                    At<u64>(frame, 0x10) = 0x0;
                                                                    At<u64>(frame, 0x18) = 0x0;
                                                                    Fn_7100F5E320((u8*)v321 + 0x190, 0x1);
                                                                    Pair2 p59 = Fn_7100F5E354((u8*)v321 + 0x190, (frame + 0x0));
                                                                    u64 r59 = p59.x;
                                                                    u64 y59 = p59.y;
                                                                    m1527 = y59;
                                                                }
                                                                m1539 = m1527;
                                                            }
                                                            m1564 = m1539;
                                                        }
                                                        m1589 = m1564;
                                                    }
                                                    m1614 = m1589;
                                                } else {
                                                    m1614 = m1220;
                                                }
                                                u64 v326 = At<u64>((void*)l74, 0x20);
                                                u64 v327 = At<u64>((void*)v326, 0xF0);
                                                u32 v328 = At<u32>((void*)v326, 0xE8);
                                                u64 t156 = (u64)(s32)v328;
                                                u64 m1636;
                                                u64 m1637;
                                                if (v328 == 0) {
                                                    u64 t157 = (u64)(v327 + ((u64)(s32)v328 << 2));
                                                    u64 m1630;
                                                    u64 m1631;
                                                    if (v327 == t157) {
                                                        m1630 = (u64)(u64)G_71013CE3C0;
                                                        m1631 = v327;
                                                    } else {
                                                        u64 t158 = (u64)(v327 - v327);
                                                        u64 v329 = At<u64>((void*)v326, 0xB0);
                                                        u64 t159 = (u64)(v329 + t158);
                                                        m1630 = t159;
                                                        m1631 = v329;
                                                    }
                                                    m1636 = m1630;
                                                    m1637 = m1631;
                                                } else {
                                                    u64 t160 = (u64)(t156 << 2);
                                                    u64 m1632;
                                                    u64 m1633;
                                                    u64 l80 = v327;
                                                    u64 l81 = t160;
                                                    for (;;) {
                                                        u32 v330 = At<u32>((void*)l80, 0x0);
                                                        if (v330 == 0xE860F513u) {
                                                            u64 t161 = (u64)(v327 + ((u64)(s32)v328 << 2));
                                                            if (l80 == t161) {
                                                                m1632 = (u64)(u64)G_71013CE3C0;
                                                                m1633 = l80;
                                                                break;
                                                            } else {
                                                                u64 t162 = (u64)(l80 - v327);
                                                                u64 v331 = At<u64>((void*)v326, 0xB0);
                                                                u64 t163 = (u64)(v331 + t162);
                                                                m1632 = t163;
                                                                m1633 = v331;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t164 = (u64)(l81 - 0x4ull);
                                                            if (l81 != 0x4ull) {
                                                                u64 nl80 = (u64)((u64)l80 + 0x4);
                                                                u64 nl81 = t164;
                                                                l80 = nl80;
                                                                l81 = nl81;
                                                                continue;
                                                            } else {
                                                                m1632 = (u64)(u64)G_71013CE3C0;
                                                                m1633 = (u64)((u64)l80 + 0x4);
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m1636 = m1632;
                                                    m1637 = m1633;
                                                }
                                                u32 v332 = At<u32>((void*)m1636, 0x0);
                                                u64 m1679;
                                                u32 m1666;
                                                u64 m1665;
                                                u64 m1678;
                                                u64 m1664;
                                                u64 m1672;
                                                u64 m1668;
                                                if ((u32)(v332 + 0x1u) == 0) {
                                                    m1679 = v327;
                                                    m1666 = v328;
                                                    m1665 = t156;
                                                    m1678 = v326;
                                                    m1664 = m1614;
                                                    m1672 = (u64)v332;
                                                    m1668 = m1637;
                                                } else {
                                                    At<void*>(frame, 0x0) = self;
                                                    At<void*>(frame, 0x8) = G_7100CEE484;
                                                    At<u64>(frame, 0x10) = 0x0;
                                                    At<u64>(frame, 0x18) = 0x0;
                                                    new ((frame + 0x38)) Result(Fn_SubscribeCallback5F55E0(m1104, self, (u64)v332, (frame + 0x0)));
                                                    u64 v333 = At<u64>(frame, 0x38);
                                                    u64 v334 = self->mUnk128;
                                                    u64 m1653;
                                                    if (v334 != v333) {
                                                        self->mUnk128 = v333;
                                                        u64 m1646;
                                                        if (v334 == 0) {
                                                            m1646 = 0x0;
                                                        } else {
                                                            u64 v335 = At<u64>((void*)v334, 0x0);
                                                            u64 v336 = At<u64>((void*)v335, 0x8);
                                                            Pair2 p61 = ((Pair2 (*)(u64))v336)(v334);
                                                            u64 r61 = p61.x;
                                                            u64 y61 = p61.y;
                                                            m1646 = y61;
                                                        }
                                                        m1653 = m1646;
                                                    } else {
                                                        m1653 = 0x0;
                                                    }
                                                    u64 v337 = At<u64>((void*)l74, 0x20);
                                                    u32 v338 = At<u32>((void*)v337, 0xE8);
                                                    u64 v339 = At<u64>((void*)v337, 0xF0);
                                                    u64 t165 = (u64)(s32)v338;
                                                    m1679 = v339;
                                                    m1666 = v338;
                                                    m1665 = t165;
                                                    m1678 = v337;
                                                    m1664 = m1653;
                                                    m1672 = 0x0;
                                                    m1668 = 0x0;
                                                }
                                                u64 m1691;
                                                u64 m1693;
                                                if (m1666 == 0) {
                                                    u64 t166 = (u64)(m1679 + (m1665 << 2));
                                                    u64 m1680;
                                                    if (m1679 == t166) {
                                                        m1680 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v340 = At<u64>((void*)m1678, 0xB0);
                                                        u64 t167 = (u64)(m1679 - m1679);
                                                        u64 t168 = (u64)(v340 + t167);
                                                        m1680 = t168;
                                                    }
                                                    m1691 = m1680;
                                                    m1693 = m1668;
                                                } else {
                                                    u64 t169 = (u64)(m1665 << 2);
                                                    u64 m1684;
                                                    u64 m1686;
                                                    u64 l82 = m1679;
                                                    u64 l83 = t169;
                                                    for (;;) {
                                                        u32 v341 = At<u32>((void*)l82, 0x0);
                                                        if (v341 == 0xC0AF4F1Du) {
                                                            u64 t170 = (u64)(m1679 + (m1665 << 2));
                                                            if (l82 == t170) {
                                                                m1684 = (u64)(u64)G_71013CE3C0;
                                                                m1686 = l83;
                                                                break;
                                                            } else {
                                                                u64 v342 = At<u64>((void*)m1678, 0xB0);
                                                                u64 t171 = (u64)(l82 - m1679);
                                                                u64 t172 = (u64)(v342 + t171);
                                                                m1684 = t172;
                                                                m1686 = l83;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t173 = (u64)(l83 - 0x4ull);
                                                            if (l83 != 0x4ull) {
                                                                u64 nl82 = (u64)((u64)l82 + 0x4);
                                                                u64 nl83 = t173;
                                                                l82 = nl82;
                                                                l83 = nl83;
                                                                continue;
                                                            } else {
                                                                m1684 = (u64)(u64)G_71013CE3C0;
                                                                m1686 = t173;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m1691 = m1684;
                                                    m1693 = m1686;
                                                }
                                                u32 v343 = At<u32>((void*)m1691, 0x0);
                                                if ((u32)(v343 + 0x1u) == 0) {
                                                    m1722 = m1664;
                                                    m1730 = m1672;
                                                    m1726 = m1693;
                                                    break;
                                                } else {
                                                    u64 t174 = (u64)((u64)v343 & 0x1FFFFull);
                                                    u64 t175 = (u64)((u64)(u64)m1104 + (t174 << 4));
                                                    u64 t176 = (u64)((u8*)t175) + 0x570160ull;
                                                    u64 v344 = At<u64>((void*)t176, 0x0);
                                                    if (v344 == 0) {
                                                        m1722 = m1664;
                                                        m1730 = m1672;
                                                        m1726 = m1693;
                                                        break;
                                                    } else {
                                                        u32 v345 = At<u32>((void*)v344, 0x18);
                                                        if (v345 != v343) {
                                                            m1722 = m1664;
                                                            m1730 = m1672;
                                                            m1726 = m1693;
                                                            break;
                                                        } else {
                                                            u32 v346 = (u32)At<u8>((void*)v344, 0x1C);
                                                            u32 t177 = (u32)(v346 & 0x6u);
                                                            if (t177 != 0x2u) {
                                                                m1722 = m1664;
                                                                m1730 = m1672;
                                                                m1726 = m1693;
                                                                break;
                                                            } else {
                                                                u64 v347 = At<u64>((void*)v344, 0x0);
                                                                u64 v348 = At<u64>((void*)v347, 0x10);
                                                                Pair2 p62 = ((Pair2 (*)(u64, u64, u64))v348)(v344, m1664, m1672);
                                                                u64 r62 = p62.x;
                                                                u64 y62 = p62.y;
                                                                if ((u32)r62 != 0xC0AF4F1Du) {
                                                                    m1722 = y62;
                                                                    m1730 = 0x0;
                                                                    m1726 = 0x0;
                                                                    break;
                                                                } else {
                                                                    u64 t178 = (u64)(v344 + 0x11E8ull);
                                                                    u64 r63 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                                                    At<void*>((void*)r63, 0x0) = G_71017C41B8;
                                                                    At<u64>((void*)r63, 0x8) = 0x0;
                                                                    At<u64>((void*)r63, 0x10) = 0x0;
                                                                    At<void*>((void*)r63, 0x18) = self;
                                                                    At<void*>((void*)r63, 0x20) = G_71012941C4;
                                                                    At<u64>((void*)r63, 0x28) = 0x0;
                                                                    At<u64>((void*)r63, 0x30) = 0x0;
                                                                    At<u64>((void*)r63, 0x38) = t178;
                                                                    u64 v349 = At<u64>((void*)v344, 0x11F0);
                                                                    At<u64>((void*)r63, 0x8) = v349;
                                                                    At<u64>((void*)r63, 0x10) = 0x0;
                                                                    if (v349 != 0) {
                                                                        At<u64>((void*)v349, 0x10) = r63;
                                                                    }
                                                                    u64 v350 = At<u64>((void*)v344, 0x11F8);
                                                                    At<void*>((void*)v344, 0x11F8) = (u8*)v350 + 0x1;
                                                                    u64 v351 = At<u64>((void*)v344, 0x11E8);
                                                                    if (!(v351 != 0)) {
                                                                        At<u64>((void*)t178, 0x0) = r63;
                                                                    }
                                                                    u64 v352 = At<u64>((void*)v344, 0x11F0);
                                                                    if (!(v352 != v349)) {
                                                                        At<u64>((void*)v344, 0x11F0) = r63;
                                                                    }
                                                                    u64 v353 = self->mUnk118;
                                                                    if (v353 != r63) {
                                                                        self->mUnk118 = r63;
                                                                        if (!(v353 == 0)) {
                                                                            u64 v354 = At<u64>((void*)v353, 0x0);
                                                                            u64 v355 = At<u64>((void*)v354, 0x8);
                                                                            ((void (*)(u64))v355)(v353);
                                                                        }
                                                                    }
                                                                    u64 t179 = (u64)(v344 + 0x1200ull);
                                                                    Pair2 p65 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x40, G_71013B3A56, 0x0);
                                                                    u64 r65 = p65.x;
                                                                    u64 y65 = p65.y;
                                                                    At<void*>((void*)r65, 0x0) = G_71017C41B8;
                                                                    At<u64>((void*)r65, 0x8) = 0x0;
                                                                    At<u64>((void*)r65, 0x10) = 0x0;
                                                                    At<void*>((void*)r65, 0x18) = self;
                                                                    At<void*>((void*)r65, 0x20) = G_710129445C;
                                                                    At<u64>((void*)r65, 0x28) = 0x0;
                                                                    At<u64>((void*)r65, 0x30) = 0x0;
                                                                    At<u64>((void*)r65, 0x38) = t179;
                                                                    u64 v356 = At<u64>((void*)v344, 0x1208);
                                                                    At<u64>((void*)r65, 0x8) = v356;
                                                                    At<u64>((void*)r65, 0x10) = 0x0;
                                                                    if (v356 != 0) {
                                                                        At<u64>((void*)v356, 0x10) = r65;
                                                                    }
                                                                    u64 v357 = At<u64>((void*)v344, 0x1210);
                                                                    At<void*>((void*)v344, 0x1210) = (u8*)v357 + 0x1;
                                                                    u64 v358 = At<u64>((void*)v344, 0x1200);
                                                                    if (!(v358 != 0)) {
                                                                        At<u64>((void*)t179, 0x0) = r65;
                                                                    }
                                                                    u64 v359 = At<u64>((void*)v344, 0x1208);
                                                                    if (!(v359 != v356)) {
                                                                        At<u64>((void*)v344, 0x1208) = r65;
                                                                    }
                                                                    u64 v360 = self->mUnk120;
                                                                    if (v360 == r65) {
                                                                        m1722 = y65;
                                                                        m1730 = 0x0;
                                                                        m1726 = 0x0;
                                                                        break;
                                                                    } else {
                                                                        self->mUnk120 = r65;
                                                                        if (v360 == 0) {
                                                                            m1722 = y65;
                                                                            m1730 = 0x0;
                                                                            m1726 = 0x0;
                                                                            break;
                                                                        } else {
                                                                            u64 v361 = At<u64>((void*)v360, 0x0);
                                                                            u64 v362 = At<u64>((void*)v361, 0x8);
                                                                            Pair2 p66 = ((Pair2 (*)(u64))v362)(v360);
                                                                            u64 r66 = p66.x;
                                                                            u64 y66 = p66.y;
                                                                            m1722 = y66;
                                                                            m1730 = 0x0;
                                                                            m1726 = 0x0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    m2312 = m1722;
                                    m2320 = m1730;
                                    m2316 = m1726;
                                    break;
                                } else {
                                    m2312 = m1220;
                                    m2320 = m1227;
                                    m2316 = (u64)v298;
                                    break;
                                }
                            } else {
                                u64 t180 = (u64)(l68 - 0x40ull);
                                if (l68 != 0x40ull) {
                                    u64 nl68 = t180;
                                    u64 nl69 = (u64)((u64)l69 + 0x40);
                                    l68 = nl68;
                                    l69 = nl69;
                                    continue;
                                } else {
                                    u64 m2284;
                                    u64 m2292;
                                    u64 m2288;
                                    u64 l84 = t92;
                                    u64 l85 = v232;
                                    for (;;) {
                                        u32 v363 = At<u32>((void*)l85, 0x0);
                                        if (v363 == 0x7479296Du) {
                                            u64 v364 = self->mUnk118;
                                            if (v364 == 0) {
                                                u64 v365 = self->mUnk30;
                                                u64 t181 = (u64)((u8*)m1104) + 0x6F0270ull;
                                                u64 v366 = At<u64>((void*)t181, 0x0);
                                                u64 v367 = At<u64>((void*)v366, 0x20);
                                                u64 t182 = (u64)((u8*)v367) + 0x6F0178ull;
                                                u64 v368 = At<u64>((void*)t182, 0x0);
                                                u64 v369 = At<u64>((void*)v368, 0x2C8);
                                                u64 v370 = (u64)(s32)At<u32>((void*)v368, 0x2C0);
                                                u64 t183 = (u64)(v369 + (v370 << 4));
                                                u64 m1745;
                                                u64 m1746;
                                                u32 m1747;
                                                u64 m1748;
                                                if ((u32)v370 == 0) {
                                                    m1745 = v370;
                                                    m1746 = (u64)v363;
                                                    m1747 = 0x0;
                                                    m1748 = v369;
                                                } else {
                                                    u64 t184 = (u64)(v370 << 4);
                                                    u64 m1741;
                                                    u64 m1742;
                                                    u32 m1743;
                                                    u64 m1744;
                                                    u64 l86 = t184;
                                                    u64 l87 = (u64)v363;
                                                    u64 l88 = v369;
                                                    for (;;) {
                                                        u64 v371 = At<u64>((void*)l88, 0x0);
                                                        if (v371 == 0) {
                                                            u64 t185 = (u64)(l86 - 0x10ull);
                                                            if (l86 != 0x10ull) {
                                                                u64 nl86 = t185;
                                                                u64 nl88 = (u64)((u64)l88 + 0x10);
                                                                l86 = nl86;
                                                                l88 = nl88;
                                                                continue;
                                                            } else {
                                                                m1741 = t185;
                                                                m1742 = l87;
                                                                m1743 = 0x0;
                                                                m1744 = t183;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v372 = At<u64>((void*)v371, 0x10);
                                                            if (v372 != 0) {
                                                                m1741 = (u64)((u64)v371 + 0x10);
                                                                m1742 = v372;
                                                                m1743 = 0x1;
                                                                m1744 = l88;
                                                                break;
                                                            } else {
                                                                u64 t186 = (u64)(l86 - 0x10ull);
                                                                if (l86 != 0x10ull) {
                                                                    u64 nl86 = t186;
                                                                    u64 nl87 = v372;
                                                                    u64 nl88 = (u64)((u64)l88 + 0x10);
                                                                    l86 = nl86;
                                                                    l87 = nl87;
                                                                    l88 = nl88;
                                                                    continue;
                                                                } else {
                                                                    m1741 = t186;
                                                                    m1742 = v372;
                                                                    m1743 = 0x0;
                                                                    m1744 = t183;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    m1745 = m1741;
                                                    m1746 = m1742;
                                                    m1747 = m1743;
                                                    m1748 = m1744;
                                                }
                                                u32 v373 = At<u32>((void*)v365, 0x8);
                                                u64 m1975;
                                                u64 m1983;
                                                u64 m1979;
                                                u64 l89 = m1745;
                                                u64 l90 = m1746;
                                                u64 l91 = (u64)m1747;
                                                u64 l92 = m1748;
                                                for (;;) {
                                                    if ((u32)l91 == 0) {
                                                        m1975 = m1220;
                                                        m1983 = m1227;
                                                        m1979 = l91;
                                                        break;
                                                    } else {
                                                        u64 t187 = (u64)((l90 != 0x0ull) ? (u64)((u64)l90 + 0x40) : l89);
                                                        u64 v374 = At<u64>((void*)t187, 0x0);
                                                        u64 m1753;
                                                        u64 m1754;
                                                        u32 m1755;
                                                        u64 m1756;
                                                        if (v374 == 0) {
                                                            u64 m1749;
                                                            u64 m1750;
                                                            u32 m1751;
                                                            u64 m1752;
                                                            u64 l93 = l92;
                                                            for (;;) {
                                                                if ((u64)((u64)l93 + 0x10) == t183) {
                                                                    m1749 = l89;
                                                                    m1750 = 0x0;
                                                                    m1751 = 0x0;
                                                                    m1752 = t183;
                                                                    break;
                                                                } else {
                                                                    u64 v375 = At<u64>((void*)l93, 0x10);
                                                                    if (v375 == 0) {
                                                                        l93 = (u64)((u64)l93 + 0x10);
                                                                        continue;
                                                                    } else {
                                                                        u64 v376 = At<u64>((void*)v375, 0x10);
                                                                        if (v376 == 0) {
                                                                            l93 = (u64)((u64)l93 + 0x10);
                                                                            continue;
                                                                        } else {
                                                                            m1749 = (u64)((u64)v375 + 0x10);
                                                                            m1750 = v376;
                                                                            m1751 = 0x1;
                                                                            m1752 = (u64)((u64)l93 + 0x10);
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            m1753 = m1749;
                                                            m1754 = m1750;
                                                            m1755 = m1751;
                                                            m1756 = m1752;
                                                        } else {
                                                            m1753 = l89;
                                                            m1754 = v374;
                                                            m1755 = 0x1;
                                                            m1756 = l92;
                                                        }
                                                        u64 v377 = At<u64>((void*)l90, 0x30);
                                                        u32 v378 = At<u32>((void*)v377, 0x8);
                                                        if (v378 != v373) {
                                                            u64 nl89 = m1753;
                                                            u64 nl90 = m1754;
                                                            u64 nl91 = (u64)m1755;
                                                            u64 nl92 = m1756;
                                                            l89 = nl89;
                                                            l90 = nl90;
                                                            l91 = nl91;
                                                            l92 = nl92;
                                                            continue;
                                                        } else {
                                                            u64 v379 = At<u64>((void*)l90, 0x20);
                                                            u64 v380 = At<u64>((void*)v379, 0xF0);
                                                            u64 v381 = (u64)(s32)At<u32>((void*)v379, 0xE8);
                                                            u64 m1768;
                                                            if ((u32)v381 == 0) {
                                                                u64 t188 = (u64)(v380 + (v381 << 2));
                                                                u64 m1757;
                                                                if (v380 == t188) {
                                                                    m1757 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v382 = At<u64>((void*)v379, 0xB0);
                                                                    u64 t189 = (u64)(v380 - v380);
                                                                    u64 t190 = (u64)(v382 + t189);
                                                                    m1757 = t190;
                                                                }
                                                                m1768 = m1757;
                                                            } else {
                                                                u64 t191 = (u64)(v381 << 2);
                                                                u64 m1761;
                                                                u64 l94 = v380;
                                                                u64 l95 = t191;
                                                                for (;;) {
                                                                    u32 v383 = At<u32>((void*)l94, 0x0);
                                                                    if (v383 == 0x81519976u) {
                                                                        u64 t192 = (u64)(v380 + (v381 << 2));
                                                                        if (l94 == t192) {
                                                                            m1761 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        } else {
                                                                            u64 v384 = At<u64>((void*)v379, 0xB0);
                                                                            u64 t193 = (u64)(l94 - v380);
                                                                            u64 t194 = (u64)(v384 + t193);
                                                                            m1761 = t194;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t195 = (u64)(l95 - 0x4ull);
                                                                        if (l95 != 0x4ull) {
                                                                            u64 nl94 = (u64)((u64)l94 + 0x4);
                                                                            u64 nl95 = t195;
                                                                            l94 = nl94;
                                                                            l95 = nl95;
                                                                            continue;
                                                                        } else {
                                                                            m1761 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m1768 = m1761;
                                                            }
                                                            u32 v385 = At<u32>((void*)m1768, 0x0);
                                                            u64 m1867;
                                                            if ((u32)(v385 + 0x1u) != 0) {
                                                                u64 t196 = (u64)((u64)v385 & 0x1FFFFull);
                                                                u64 t197 = (u64)((u64)(u64)m1104 + (t196 << 4));
                                                                u64 t198 = (u64)((u8*)t197) + 0x570160ull;
                                                                u64 v386 = At<u64>((void*)t198, 0x0);
                                                                u64 m1842;
                                                                if (v386 == 0) {
                                                                    m1842 = m1220;
                                                                } else {
                                                                    u32 v387 = At<u32>((void*)v386, 0x18);
                                                                    u64 m1817;
                                                                    if (v387 != v385) {
                                                                        m1817 = m1220;
                                                                    } else {
                                                                        u32 v388 = (u32)At<u8>((void*)v386, 0x1C);
                                                                        u32 t199 = (u32)(v388 & 0x6u);
                                                                        u64 m1792;
                                                                        if (t199 != 0x2u) {
                                                                            m1792 = m1220;
                                                                        } else {
                                                                            u64 v389 = At<u64>((void*)v386, 0x0);
                                                                            u64 v390 = At<u64>((void*)v389, 0x10);
                                                                            Pair2 p67 = ((Pair2 (*)(u64))v390)(v386);
                                                                            u64 r67 = p67.x;
                                                                            u64 y67 = p67.y;
                                                                            u64 m1780;
                                                                            if ((u32)r67 != 0x81519976u) {
                                                                                m1780 = y67;
                                                                            } else {
                                                                                At<void*>(frame, 0x0) = self;
                                                                                At<void*>(frame, 0x8) = G_7101293F80;
                                                                                At<u64>(frame, 0x10) = 0x0;
                                                                                At<u64>(frame, 0x18) = 0x0;
                                                                                Fn_7100F5E320((u8*)v386 + 0x190, 0x1);
                                                                                Pair2 p69 = Fn_7100F5E354((u8*)v386 + 0x190, (frame + 0x0));
                                                                                u64 r69 = p69.x;
                                                                                u64 y69 = p69.y;
                                                                                m1780 = y69;
                                                                            }
                                                                            m1792 = m1780;
                                                                        }
                                                                        m1817 = m1792;
                                                                    }
                                                                    m1842 = m1817;
                                                                }
                                                                m1867 = m1842;
                                                            } else {
                                                                m1867 = m1220;
                                                            }
                                                            u64 v391 = At<u64>((void*)l90, 0x20);
                                                            u64 v392 = At<u64>((void*)v391, 0xF0);
                                                            u32 v393 = At<u32>((void*)v391, 0xE8);
                                                            u64 t200 = (u64)(s32)v393;
                                                            u64 m1889;
                                                            u64 m1890;
                                                            if (v393 == 0) {
                                                                u64 t201 = (u64)(v392 + ((u64)(s32)v393 << 2));
                                                                u64 m1883;
                                                                u64 m1884;
                                                                if (v392 == t201) {
                                                                    m1883 = (u64)(u64)G_71013CE3C0;
                                                                    m1884 = v392;
                                                                } else {
                                                                    u64 t202 = (u64)(v392 - v392);
                                                                    u64 v394 = At<u64>((void*)v391, 0xB0);
                                                                    u64 t203 = (u64)(v394 + t202);
                                                                    m1883 = t203;
                                                                    m1884 = v394;
                                                                }
                                                                m1889 = m1883;
                                                                m1890 = m1884;
                                                            } else {
                                                                u64 t204 = (u64)(t200 << 2);
                                                                u64 m1885;
                                                                u64 m1886;
                                                                u64 l96 = v392;
                                                                u64 l97 = t204;
                                                                for (;;) {
                                                                    u32 v395 = At<u32>((void*)l96, 0x0);
                                                                    if (v395 == 0xE860F513u) {
                                                                        u64 t205 = (u64)(v392 + ((u64)(s32)v393 << 2));
                                                                        if (l96 == t205) {
                                                                            m1885 = (u64)(u64)G_71013CE3C0;
                                                                            m1886 = l96;
                                                                            break;
                                                                        } else {
                                                                            u64 t206 = (u64)(l96 - v392);
                                                                            u64 v396 = At<u64>((void*)v391, 0xB0);
                                                                            u64 t207 = (u64)(v396 + t206);
                                                                            m1885 = t207;
                                                                            m1886 = v396;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t208 = (u64)(l97 - 0x4ull);
                                                                        if (l97 != 0x4ull) {
                                                                            u64 nl96 = (u64)((u64)l96 + 0x4);
                                                                            u64 nl97 = t208;
                                                                            l96 = nl96;
                                                                            l97 = nl97;
                                                                            continue;
                                                                        } else {
                                                                            m1885 = (u64)(u64)G_71013CE3C0;
                                                                            m1886 = (u64)((u64)l96 + 0x4);
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m1889 = m1885;
                                                                m1890 = m1886;
                                                            }
                                                            u32 v397 = At<u32>((void*)m1889, 0x0);
                                                            u64 m1932;
                                                            u32 m1919;
                                                            u64 m1918;
                                                            u64 m1931;
                                                            u64 m1917;
                                                            u64 m1925;
                                                            u64 m1921;
                                                            if ((u32)(v397 + 0x1u) == 0) {
                                                                m1932 = v392;
                                                                m1919 = v393;
                                                                m1918 = t200;
                                                                m1931 = v391;
                                                                m1917 = m1867;
                                                                m1925 = (u64)v397;
                                                                m1921 = m1890;
                                                            } else {
                                                                At<void*>(frame, 0x0) = self;
                                                                At<void*>(frame, 0x8) = G_7100CEE484;
                                                                At<u64>(frame, 0x10) = 0x0;
                                                                At<u64>(frame, 0x18) = 0x0;
                                                                new ((frame + 0x38)) Result(Fn_SubscribeCallback5F55E0(m1104, self, (u64)v397, (frame + 0x0)));
                                                                u64 v398 = At<u64>(frame, 0x38);
                                                                u64 v399 = self->mUnk128;
                                                                u64 m1906;
                                                                if (v399 != v398) {
                                                                    self->mUnk128 = v398;
                                                                    u64 m1899;
                                                                    if (v399 == 0) {
                                                                        m1899 = 0x0;
                                                                    } else {
                                                                        u64 v400 = At<u64>((void*)v399, 0x0);
                                                                        u64 v401 = At<u64>((void*)v400, 0x8);
                                                                        Pair2 p71 = ((Pair2 (*)(u64))v401)(v399);
                                                                        u64 r71 = p71.x;
                                                                        u64 y71 = p71.y;
                                                                        m1899 = y71;
                                                                    }
                                                                    m1906 = m1899;
                                                                } else {
                                                                    m1906 = 0x0;
                                                                }
                                                                u64 v402 = At<u64>((void*)l90, 0x20);
                                                                u32 v403 = At<u32>((void*)v402, 0xE8);
                                                                u64 v404 = At<u64>((void*)v402, 0xF0);
                                                                u64 t209 = (u64)(s32)v403;
                                                                m1932 = v404;
                                                                m1919 = v403;
                                                                m1918 = t209;
                                                                m1931 = v402;
                                                                m1917 = m1906;
                                                                m1925 = 0x0;
                                                                m1921 = 0x0;
                                                            }
                                                            u64 m1944;
                                                            u64 m1946;
                                                            if (m1919 == 0) {
                                                                u64 t210 = (u64)(m1932 + (m1918 << 2));
                                                                u64 m1933;
                                                                if (m1932 == t210) {
                                                                    m1933 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v405 = At<u64>((void*)m1931, 0xB0);
                                                                    u64 t211 = (u64)(m1932 - m1932);
                                                                    u64 t212 = (u64)(v405 + t211);
                                                                    m1933 = t212;
                                                                }
                                                                m1944 = m1933;
                                                                m1946 = m1921;
                                                            } else {
                                                                u64 t213 = (u64)(m1918 << 2);
                                                                u64 m1937;
                                                                u64 m1939;
                                                                u64 l98 = m1932;
                                                                u64 l99 = t213;
                                                                for (;;) {
                                                                    u32 v406 = At<u32>((void*)l98, 0x0);
                                                                    if (v406 == 0xC0AF4F1Du) {
                                                                        u64 t214 = (u64)(m1932 + (m1918 << 2));
                                                                        if (l98 == t214) {
                                                                            m1937 = (u64)(u64)G_71013CE3C0;
                                                                            m1939 = l99;
                                                                            break;
                                                                        } else {
                                                                            u64 v407 = At<u64>((void*)m1931, 0xB0);
                                                                            u64 t215 = (u64)(l98 - m1932);
                                                                            u64 t216 = (u64)(v407 + t215);
                                                                            m1937 = t216;
                                                                            m1939 = l99;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t217 = (u64)(l99 - 0x4ull);
                                                                        if (l99 != 0x4ull) {
                                                                            u64 nl98 = (u64)((u64)l98 + 0x4);
                                                                            u64 nl99 = t217;
                                                                            l98 = nl98;
                                                                            l99 = nl99;
                                                                            continue;
                                                                        } else {
                                                                            m1937 = (u64)(u64)G_71013CE3C0;
                                                                            m1939 = t217;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m1944 = m1937;
                                                                m1946 = m1939;
                                                            }
                                                            u32 v408 = At<u32>((void*)m1944, 0x0);
                                                            if ((u32)(v408 + 0x1u) == 0) {
                                                                m1975 = m1917;
                                                                m1983 = m1925;
                                                                m1979 = m1946;
                                                                break;
                                                            } else {
                                                                u64 t218 = (u64)((u64)v408 & 0x1FFFFull);
                                                                u64 t219 = (u64)((u64)(u64)m1104 + (t218 << 4));
                                                                u64 t220 = (u64)((u8*)t219) + 0x570160ull;
                                                                u64 v409 = At<u64>((void*)t220, 0x0);
                                                                if (v409 == 0) {
                                                                    m1975 = m1917;
                                                                    m1983 = m1925;
                                                                    m1979 = m1946;
                                                                    break;
                                                                } else {
                                                                    u32 v410 = At<u32>((void*)v409, 0x18);
                                                                    if (v410 != v408) {
                                                                        m1975 = m1917;
                                                                        m1983 = m1925;
                                                                        m1979 = m1946;
                                                                        break;
                                                                    } else {
                                                                        u32 v411 = (u32)At<u8>((void*)v409, 0x1C);
                                                                        u32 t221 = (u32)(v411 & 0x6u);
                                                                        if (t221 != 0x2u) {
                                                                            m1975 = m1917;
                                                                            m1983 = m1925;
                                                                            m1979 = m1946;
                                                                            break;
                                                                        } else {
                                                                            u64 v412 = At<u64>((void*)v409, 0x0);
                                                                            u64 v413 = At<u64>((void*)v412, 0x10);
                                                                            Pair2 p72 = ((Pair2 (*)(u64, u64, u64))v413)(v409, m1917, m1925);
                                                                            u64 r72 = p72.x;
                                                                            u64 y72 = p72.y;
                                                                            if ((u32)r72 != 0xC0AF4F1Du) {
                                                                                m1975 = y72;
                                                                                m1983 = 0x0;
                                                                                m1979 = 0x0;
                                                                                break;
                                                                            } else {
                                                                                u64 t222 = (u64)(v409 + 0x11E8ull);
                                                                                u64 r73 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                                                                At<void*>((void*)r73, 0x0) = G_71017C41B8;
                                                                                At<u64>((void*)r73, 0x8) = 0x0;
                                                                                At<u64>((void*)r73, 0x10) = 0x0;
                                                                                At<void*>((void*)r73, 0x18) = self;
                                                                                At<void*>((void*)r73, 0x20) = G_71012941C4;
                                                                                At<u64>((void*)r73, 0x28) = 0x0;
                                                                                At<u64>((void*)r73, 0x30) = 0x0;
                                                                                At<u64>((void*)r73, 0x38) = t222;
                                                                                u64 v414 = At<u64>((void*)v409, 0x11F0);
                                                                                At<u64>((void*)r73, 0x8) = v414;
                                                                                At<u64>((void*)r73, 0x10) = 0x0;
                                                                                if (v414 != 0) {
                                                                                    At<u64>((void*)v414, 0x10) = r73;
                                                                                }
                                                                                u64 v415 = At<u64>((void*)v409, 0x11F8);
                                                                                At<void*>((void*)v409, 0x11F8) = (u8*)v415 + 0x1;
                                                                                u64 v416 = At<u64>((void*)v409, 0x11E8);
                                                                                if (!(v416 != 0)) {
                                                                                    At<u64>((void*)t222, 0x0) = r73;
                                                                                }
                                                                                u64 v417 = At<u64>((void*)v409, 0x11F0);
                                                                                if (!(v417 != v414)) {
                                                                                    At<u64>((void*)v409, 0x11F0) = r73;
                                                                                }
                                                                                u64 v418 = self->mUnk118;
                                                                                if (v418 != r73) {
                                                                                    self->mUnk118 = r73;
                                                                                    if (!(v418 == 0)) {
                                                                                        u64 v419 = At<u64>((void*)v418, 0x0);
                                                                                        u64 v420 = At<u64>((void*)v419, 0x8);
                                                                                        ((void (*)(u64))v420)(v418);
                                                                                    }
                                                                                }
                                                                                u64 t223 = (u64)(v409 + 0x1200ull);
                                                                                Pair2 p75 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x40, G_71013B3A56, 0x0);
                                                                                u64 r75 = p75.x;
                                                                                u64 y75 = p75.y;
                                                                                At<void*>((void*)r75, 0x0) = G_71017C41B8;
                                                                                At<u64>((void*)r75, 0x8) = 0x0;
                                                                                At<u64>((void*)r75, 0x10) = 0x0;
                                                                                At<void*>((void*)r75, 0x18) = self;
                                                                                At<void*>((void*)r75, 0x20) = G_710129445C;
                                                                                At<u64>((void*)r75, 0x28) = 0x0;
                                                                                At<u64>((void*)r75, 0x30) = 0x0;
                                                                                At<u64>((void*)r75, 0x38) = t223;
                                                                                u64 v421 = At<u64>((void*)v409, 0x1208);
                                                                                At<u64>((void*)r75, 0x8) = v421;
                                                                                At<u64>((void*)r75, 0x10) = 0x0;
                                                                                if (v421 != 0) {
                                                                                    At<u64>((void*)v421, 0x10) = r75;
                                                                                }
                                                                                u64 v422 = At<u64>((void*)v409, 0x1210);
                                                                                At<void*>((void*)v409, 0x1210) = (u8*)v422 + 0x1;
                                                                                u64 v423 = At<u64>((void*)v409, 0x1200);
                                                                                if (!(v423 != 0)) {
                                                                                    At<u64>((void*)t223, 0x0) = r75;
                                                                                }
                                                                                u64 v424 = At<u64>((void*)v409, 0x1208);
                                                                                if (!(v424 != v421)) {
                                                                                    At<u64>((void*)v409, 0x1208) = r75;
                                                                                }
                                                                                u64 v425 = self->mUnk120;
                                                                                if (v425 == r75) {
                                                                                    m1975 = y75;
                                                                                    m1983 = 0x0;
                                                                                    m1979 = 0x0;
                                                                                    break;
                                                                                } else {
                                                                                    self->mUnk120 = r75;
                                                                                    if (v425 == 0) {
                                                                                        m1975 = y75;
                                                                                        m1983 = 0x0;
                                                                                        m1979 = 0x0;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v426 = At<u64>((void*)v425, 0x0);
                                                                                        u64 v427 = At<u64>((void*)v426, 0x8);
                                                                                        Pair2 p76 = ((Pair2 (*)(u64))v427)(v425);
                                                                                        u64 r76 = p76.x;
                                                                                        u64 y76 = p76.y;
                                                                                        m1975 = y76;
                                                                                        m1983 = 0x0;
                                                                                        m1979 = 0x0;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                m2284 = m1975;
                                                m2292 = m1983;
                                                m2288 = m1979;
                                                break;
                                            } else {
                                                m2284 = m1220;
                                                m2292 = m1227;
                                                m2288 = (u64)v298;
                                                break;
                                            }
                                        } else {
                                            u64 t224 = (u64)(l84 - 0x40ull);
                                            if (l84 != 0x40ull) {
                                                u64 nl84 = t224;
                                                u64 nl85 = (u64)((u64)l85 + 0x40);
                                                l84 = nl84;
                                                l85 = nl85;
                                                continue;
                                            } else {
                                                u64 m2256;
                                                u64 m2264;
                                                u64 m2260;
                                                u64 l100 = t92;
                                                u64 l101 = v232;
                                                for (;;) {
                                                    u32 v428 = At<u32>((void*)l101, 0x0);
                                                    if (v428 == 0x3BE84BB3u) {
                                                        u64 v429 = self->mUnk118;
                                                        if (v429 == 0) {
                                                            u64 v430 = self->mUnk30;
                                                            u64 t225 = (u64)((u8*)m1104) + 0x6F0270ull;
                                                            u64 v431 = At<u64>((void*)t225, 0x0);
                                                            u64 v432 = At<u64>((void*)v431, 0x20);
                                                            u64 t226 = (u64)((u8*)v432) + 0x6F0178ull;
                                                            u64 v433 = At<u64>((void*)t226, 0x0);
                                                            u64 v434 = At<u64>((void*)v433, 0x2C8);
                                                            u64 v435 = (u64)(s32)At<u32>((void*)v433, 0x2C0);
                                                            u64 t227 = (u64)(v434 + (v435 << 4));
                                                            u64 m1998;
                                                            u64 m1999;
                                                            u32 m2000;
                                                            u64 m2001;
                                                            if ((u32)v435 == 0) {
                                                                m1998 = v435;
                                                                m1999 = (u64)v363;
                                                                m2000 = 0x0;
                                                                m2001 = v434;
                                                            } else {
                                                                u64 t228 = (u64)(v435 << 4);
                                                                u64 m1994;
                                                                u64 m1995;
                                                                u32 m1996;
                                                                u64 m1997;
                                                                u64 l102 = t228;
                                                                u64 l103 = (u64)v363;
                                                                u64 l104 = v434;
                                                                for (;;) {
                                                                    u64 v436 = At<u64>((void*)l104, 0x0);
                                                                    if (v436 == 0) {
                                                                        u64 t229 = (u64)(l102 - 0x10ull);
                                                                        if (l102 != 0x10ull) {
                                                                            u64 nl102 = t229;
                                                                            u64 nl104 = (u64)((u64)l104 + 0x10);
                                                                            l102 = nl102;
                                                                            l104 = nl104;
                                                                            continue;
                                                                        } else {
                                                                            m1994 = t229;
                                                                            m1995 = l103;
                                                                            m1996 = 0x0;
                                                                            m1997 = t227;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 v437 = At<u64>((void*)v436, 0x10);
                                                                        if (v437 != 0) {
                                                                            m1994 = (u64)((u64)v436 + 0x10);
                                                                            m1995 = v437;
                                                                            m1996 = 0x1;
                                                                            m1997 = l104;
                                                                            break;
                                                                        } else {
                                                                            u64 t230 = (u64)(l102 - 0x10ull);
                                                                            if (l102 != 0x10ull) {
                                                                                u64 nl102 = t230;
                                                                                u64 nl103 = v437;
                                                                                u64 nl104 = (u64)((u64)l104 + 0x10);
                                                                                l102 = nl102;
                                                                                l103 = nl103;
                                                                                l104 = nl104;
                                                                                continue;
                                                                            } else {
                                                                                m1994 = t230;
                                                                                m1995 = v437;
                                                                                m1996 = 0x0;
                                                                                m1997 = t227;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                m1998 = m1994;
                                                                m1999 = m1995;
                                                                m2000 = m1996;
                                                                m2001 = m1997;
                                                            }
                                                            u32 v438 = At<u32>((void*)v430, 0x8);
                                                            u64 m2228;
                                                            u64 m2236;
                                                            u64 m2232;
                                                            u64 l105 = m1998;
                                                            u64 l106 = m1999;
                                                            u64 l107 = (u64)m2000;
                                                            u64 l108 = m2001;
                                                            for (;;) {
                                                                if ((u32)l107 == 0) {
                                                                    m2228 = m1220;
                                                                    m2236 = m1227;
                                                                    m2232 = l107;
                                                                    break;
                                                                } else {
                                                                    u64 t231 = (u64)((l106 != 0x0ull) ? (u64)((u64)l106 + 0x40) : l105);
                                                                    u64 v439 = At<u64>((void*)t231, 0x0);
                                                                    u64 m2006;
                                                                    u64 m2007;
                                                                    u32 m2008;
                                                                    u64 m2009;
                                                                    if (v439 == 0) {
                                                                        u64 m2002;
                                                                        u64 m2003;
                                                                        u32 m2004;
                                                                        u64 m2005;
                                                                        u64 l109 = l108;
                                                                        for (;;) {
                                                                            if ((u64)((u64)l109 + 0x10) == t227) {
                                                                                m2002 = l105;
                                                                                m2003 = 0x0;
                                                                                m2004 = 0x0;
                                                                                m2005 = t227;
                                                                                break;
                                                                            } else {
                                                                                u64 v440 = At<u64>((void*)l109, 0x10);
                                                                                if (v440 == 0) {
                                                                                    l109 = (u64)((u64)l109 + 0x10);
                                                                                    continue;
                                                                                } else {
                                                                                    u64 v441 = At<u64>((void*)v440, 0x10);
                                                                                    if (v441 == 0) {
                                                                                        l109 = (u64)((u64)l109 + 0x10);
                                                                                        continue;
                                                                                    } else {
                                                                                        m2002 = (u64)((u64)v440 + 0x10);
                                                                                        m2003 = v441;
                                                                                        m2004 = 0x1;
                                                                                        m2005 = (u64)((u64)l109 + 0x10);
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        m2006 = m2002;
                                                                        m2007 = m2003;
                                                                        m2008 = m2004;
                                                                        m2009 = m2005;
                                                                    } else {
                                                                        m2006 = l105;
                                                                        m2007 = v439;
                                                                        m2008 = 0x1;
                                                                        m2009 = l108;
                                                                    }
                                                                    u64 v442 = At<u64>((void*)l106, 0x30);
                                                                    u32 v443 = At<u32>((void*)v442, 0x8);
                                                                    if (v443 != v438) {
                                                                        u64 nl105 = m2006;
                                                                        u64 nl106 = m2007;
                                                                        u64 nl107 = (u64)m2008;
                                                                        u64 nl108 = m2009;
                                                                        l105 = nl105;
                                                                        l106 = nl106;
                                                                        l107 = nl107;
                                                                        l108 = nl108;
                                                                        continue;
                                                                    } else {
                                                                        u64 v444 = At<u64>((void*)l106, 0x20);
                                                                        u64 v445 = At<u64>((void*)v444, 0xF0);
                                                                        u64 v446 = (u64)(s32)At<u32>((void*)v444, 0xE8);
                                                                        u64 m2021;
                                                                        if ((u32)v446 == 0) {
                                                                            u64 t232 = (u64)(v445 + (v446 << 2));
                                                                            u64 m2010;
                                                                            if (v445 == t232) {
                                                                                m2010 = (u64)(u64)G_71013CE3C0;
                                                                            } else {
                                                                                u64 v447 = At<u64>((void*)v444, 0xB0);
                                                                                u64 t233 = (u64)(v445 - v445);
                                                                                u64 t234 = (u64)(v447 + t233);
                                                                                m2010 = t234;
                                                                            }
                                                                            m2021 = m2010;
                                                                        } else {
                                                                            u64 t235 = (u64)(v446 << 2);
                                                                            u64 m2014;
                                                                            u64 l110 = v445;
                                                                            u64 l111 = t235;
                                                                            for (;;) {
                                                                                u32 v448 = At<u32>((void*)l110, 0x0);
                                                                                if (v448 == 0x81519976u) {
                                                                                    u64 t236 = (u64)(v445 + (v446 << 2));
                                                                                    if (l110 == t236) {
                                                                                        m2014 = (u64)(u64)G_71013CE3C0;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v449 = At<u64>((void*)v444, 0xB0);
                                                                                        u64 t237 = (u64)(l110 - v445);
                                                                                        u64 t238 = (u64)(v449 + t237);
                                                                                        m2014 = t238;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u64 t239 = (u64)(l111 - 0x4ull);
                                                                                    if (l111 != 0x4ull) {
                                                                                        u64 nl110 = (u64)((u64)l110 + 0x4);
                                                                                        u64 nl111 = t239;
                                                                                        l110 = nl110;
                                                                                        l111 = nl111;
                                                                                        continue;
                                                                                    } else {
                                                                                        m2014 = (u64)(u64)G_71013CE3C0;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m2021 = m2014;
                                                                        }
                                                                        u32 v450 = At<u32>((void*)m2021, 0x0);
                                                                        u64 m2120;
                                                                        if ((u32)(v450 + 0x1u) != 0) {
                                                                            u64 t240 = (u64)((u64)v450 & 0x1FFFFull);
                                                                            u64 t241 = (u64)((u64)(u64)m1104 + (t240 << 4));
                                                                            u64 t242 = (u64)((u8*)t241) + 0x570160ull;
                                                                            u64 v451 = At<u64>((void*)t242, 0x0);
                                                                            u64 m2095;
                                                                            if (v451 == 0) {
                                                                                m2095 = m1220;
                                                                            } else {
                                                                                u32 v452 = At<u32>((void*)v451, 0x18);
                                                                                u64 m2070;
                                                                                if (v452 != v450) {
                                                                                    m2070 = m1220;
                                                                                } else {
                                                                                    u32 v453 = (u32)At<u8>((void*)v451, 0x1C);
                                                                                    u32 t243 = (u32)(v453 & 0x6u);
                                                                                    u64 m2045;
                                                                                    if (t243 != 0x2u) {
                                                                                        m2045 = m1220;
                                                                                    } else {
                                                                                        u64 v454 = At<u64>((void*)v451, 0x0);
                                                                                        u64 v455 = At<u64>((void*)v454, 0x10);
                                                                                        Pair2 p77 = ((Pair2 (*)(u64))v455)(v451);
                                                                                        u64 r77 = p77.x;
                                                                                        u64 y77 = p77.y;
                                                                                        u64 m2033;
                                                                                        if ((u32)r77 != 0x81519976u) {
                                                                                            m2033 = y77;
                                                                                        } else {
                                                                                            At<void*>(frame, 0x0) = self;
                                                                                            At<void*>(frame, 0x8) = G_7101293F80;
                                                                                            At<u64>(frame, 0x10) = 0x0;
                                                                                            At<u64>(frame, 0x18) = 0x0;
                                                                                            Fn_7100F5E320((u8*)v451 + 0x190, 0x1);
                                                                                            Pair2 p79 = Fn_7100F5E354((u8*)v451 + 0x190, (frame + 0x0));
                                                                                            u64 r79 = p79.x;
                                                                                            u64 y79 = p79.y;
                                                                                            m2033 = y79;
                                                                                        }
                                                                                        m2045 = m2033;
                                                                                    }
                                                                                    m2070 = m2045;
                                                                                }
                                                                                m2095 = m2070;
                                                                            }
                                                                            m2120 = m2095;
                                                                        } else {
                                                                            m2120 = m1220;
                                                                        }
                                                                        u64 v456 = At<u64>((void*)l106, 0x20);
                                                                        u64 v457 = At<u64>((void*)v456, 0xF0);
                                                                        u32 v458 = At<u32>((void*)v456, 0xE8);
                                                                        u64 t244 = (u64)(s32)v458;
                                                                        u64 m2142;
                                                                        u64 m2143;
                                                                        if (v458 == 0) {
                                                                            u64 t245 = (u64)(v457 + ((u64)(s32)v458 << 2));
                                                                            u64 m2136;
                                                                            u64 m2137;
                                                                            if (v457 == t245) {
                                                                                m2136 = (u64)(u64)G_71013CE3C0;
                                                                                m2137 = v457;
                                                                            } else {
                                                                                u64 t246 = (u64)(v457 - v457);
                                                                                u64 v459 = At<u64>((void*)v456, 0xB0);
                                                                                u64 t247 = (u64)(v459 + t246);
                                                                                m2136 = t247;
                                                                                m2137 = v459;
                                                                            }
                                                                            m2142 = m2136;
                                                                            m2143 = m2137;
                                                                        } else {
                                                                            u64 t248 = (u64)(t244 << 2);
                                                                            u64 m2138;
                                                                            u64 m2139;
                                                                            u64 l112 = v457;
                                                                            u64 l113 = t248;
                                                                            for (;;) {
                                                                                u32 v460 = At<u32>((void*)l112, 0x0);
                                                                                if (v460 == 0xE860F513u) {
                                                                                    u64 t249 = (u64)(v457 + ((u64)(s32)v458 << 2));
                                                                                    if (l112 == t249) {
                                                                                        m2138 = (u64)(u64)G_71013CE3C0;
                                                                                        m2139 = l112;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 t250 = (u64)(l112 - v457);
                                                                                        u64 v461 = At<u64>((void*)v456, 0xB0);
                                                                                        u64 t251 = (u64)(v461 + t250);
                                                                                        m2138 = t251;
                                                                                        m2139 = v461;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u64 t252 = (u64)(l113 - 0x4ull);
                                                                                    if (l113 != 0x4ull) {
                                                                                        u64 nl112 = (u64)((u64)l112 + 0x4);
                                                                                        u64 nl113 = t252;
                                                                                        l112 = nl112;
                                                                                        l113 = nl113;
                                                                                        continue;
                                                                                    } else {
                                                                                        m2138 = (u64)(u64)G_71013CE3C0;
                                                                                        m2139 = (u64)((u64)l112 + 0x4);
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m2142 = m2138;
                                                                            m2143 = m2139;
                                                                        }
                                                                        u32 v462 = At<u32>((void*)m2142, 0x0);
                                                                        u64 m2185;
                                                                        u32 m2172;
                                                                        u64 m2171;
                                                                        u64 m2184;
                                                                        u64 m2170;
                                                                        u64 m2178;
                                                                        u64 m2174;
                                                                        if ((u32)(v462 + 0x1u) == 0) {
                                                                            m2185 = v457;
                                                                            m2172 = v458;
                                                                            m2171 = t244;
                                                                            m2184 = v456;
                                                                            m2170 = m2120;
                                                                            m2178 = (u64)v462;
                                                                            m2174 = m2143;
                                                                        } else {
                                                                            At<void*>(frame, 0x0) = self;
                                                                            At<void*>(frame, 0x8) = G_7100CEE484;
                                                                            At<u64>(frame, 0x10) = 0x0;
                                                                            At<u64>(frame, 0x18) = 0x0;
                                                                            new ((frame + 0x38)) Result(Fn_SubscribeCallback5F55E0(m1104, self, (u64)v462, (frame + 0x0)));
                                                                            u64 v463 = At<u64>(frame, 0x38);
                                                                            u64 v464 = self->mUnk128;
                                                                            u64 m2159;
                                                                            if (v464 != v463) {
                                                                                self->mUnk128 = v463;
                                                                                u64 m2152;
                                                                                if (v464 == 0) {
                                                                                    m2152 = 0x0;
                                                                                } else {
                                                                                    u64 v465 = At<u64>((void*)v464, 0x0);
                                                                                    u64 v466 = At<u64>((void*)v465, 0x8);
                                                                                    Pair2 p81 = ((Pair2 (*)(u64))v466)(v464);
                                                                                    u64 r81 = p81.x;
                                                                                    u64 y81 = p81.y;
                                                                                    m2152 = y81;
                                                                                }
                                                                                m2159 = m2152;
                                                                            } else {
                                                                                m2159 = 0x0;
                                                                            }
                                                                            u64 v467 = At<u64>((void*)l106, 0x20);
                                                                            u32 v468 = At<u32>((void*)v467, 0xE8);
                                                                            u64 v469 = At<u64>((void*)v467, 0xF0);
                                                                            u64 t253 = (u64)(s32)v468;
                                                                            m2185 = v469;
                                                                            m2172 = v468;
                                                                            m2171 = t253;
                                                                            m2184 = v467;
                                                                            m2170 = m2159;
                                                                            m2178 = 0x0;
                                                                            m2174 = 0x0;
                                                                        }
                                                                        u64 m2197;
                                                                        u64 m2199;
                                                                        if (m2172 == 0) {
                                                                            u64 t254 = (u64)(m2185 + (m2171 << 2));
                                                                            u64 m2186;
                                                                            if (m2185 == t254) {
                                                                                m2186 = (u64)(u64)G_71013CE3C0;
                                                                            } else {
                                                                                u64 v470 = At<u64>((void*)m2184, 0xB0);
                                                                                u64 t255 = (u64)(m2185 - m2185);
                                                                                u64 t256 = (u64)(v470 + t255);
                                                                                m2186 = t256;
                                                                            }
                                                                            m2197 = m2186;
                                                                            m2199 = m2174;
                                                                        } else {
                                                                            u64 t257 = (u64)(m2171 << 2);
                                                                            u64 m2190;
                                                                            u64 m2192;
                                                                            u64 l114 = m2185;
                                                                            u64 l115 = t257;
                                                                            for (;;) {
                                                                                u32 v471 = At<u32>((void*)l114, 0x0);
                                                                                if (v471 == 0xC0AF4F1Du) {
                                                                                    u64 t258 = (u64)(m2185 + (m2171 << 2));
                                                                                    if (l114 == t258) {
                                                                                        m2190 = (u64)(u64)G_71013CE3C0;
                                                                                        m2192 = l115;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v472 = At<u64>((void*)m2184, 0xB0);
                                                                                        u64 t259 = (u64)(l114 - m2185);
                                                                                        u64 t260 = (u64)(v472 + t259);
                                                                                        m2190 = t260;
                                                                                        m2192 = l115;
                                                                                        break;
                                                                                    }
                                                                                } else {
                                                                                    u64 t261 = (u64)(l115 - 0x4ull);
                                                                                    if (l115 != 0x4ull) {
                                                                                        u64 nl114 = (u64)((u64)l114 + 0x4);
                                                                                        u64 nl115 = t261;
                                                                                        l114 = nl114;
                                                                                        l115 = nl115;
                                                                                        continue;
                                                                                    } else {
                                                                                        m2190 = (u64)(u64)G_71013CE3C0;
                                                                                        m2192 = t261;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m2197 = m2190;
                                                                            m2199 = m2192;
                                                                        }
                                                                        u32 v473 = At<u32>((void*)m2197, 0x0);
                                                                        if ((u32)(v473 + 0x1u) == 0) {
                                                                            m2228 = m2170;
                                                                            m2236 = m2178;
                                                                            m2232 = m2199;
                                                                            break;
                                                                        } else {
                                                                            u64 t262 = (u64)((u64)v473 & 0x1FFFFull);
                                                                            u64 t263 = (u64)((u64)(u64)m1104 + (t262 << 4));
                                                                            u64 t264 = (u64)((u8*)t263) + 0x570160ull;
                                                                            u64 v474 = At<u64>((void*)t264, 0x0);
                                                                            if (v474 == 0) {
                                                                                m2228 = m2170;
                                                                                m2236 = m2178;
                                                                                m2232 = m2199;
                                                                                break;
                                                                            } else {
                                                                                u32 v475 = At<u32>((void*)v474, 0x18);
                                                                                if (v475 != v473) {
                                                                                    m2228 = m2170;
                                                                                    m2236 = m2178;
                                                                                    m2232 = m2199;
                                                                                    break;
                                                                                } else {
                                                                                    u32 v476 = (u32)At<u8>((void*)v474, 0x1C);
                                                                                    u32 t265 = (u32)(v476 & 0x6u);
                                                                                    if (t265 != 0x2u) {
                                                                                        m2228 = m2170;
                                                                                        m2236 = m2178;
                                                                                        m2232 = m2199;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 v477 = At<u64>((void*)v474, 0x0);
                                                                                        u64 v478 = At<u64>((void*)v477, 0x10);
                                                                                        Pair2 p82 = ((Pair2 (*)(u64, u64, u64))v478)(v474, m2170, m2178);
                                                                                        u64 r82 = p82.x;
                                                                                        u64 y82 = p82.y;
                                                                                        if ((u32)r82 != 0xC0AF4F1Du) {
                                                                                            m2228 = y82;
                                                                                            m2236 = 0x0;
                                                                                            m2232 = 0x0;
                                                                                            break;
                                                                                        } else {
                                                                                            u64 t266 = (u64)(v474 + 0x11E8ull);
                                                                                            u64 r83 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                                                                                            At<void*>((void*)r83, 0x0) = G_71017C41B8;
                                                                                            At<u64>((void*)r83, 0x8) = 0x0;
                                                                                            At<u64>((void*)r83, 0x10) = 0x0;
                                                                                            At<void*>((void*)r83, 0x18) = self;
                                                                                            At<void*>((void*)r83, 0x20) = G_71012941C4;
                                                                                            At<u64>((void*)r83, 0x28) = 0x0;
                                                                                            At<u64>((void*)r83, 0x30) = 0x0;
                                                                                            At<u64>((void*)r83, 0x38) = t266;
                                                                                            u64 v479 = At<u64>((void*)v474, 0x11F0);
                                                                                            At<u64>((void*)r83, 0x8) = v479;
                                                                                            At<u64>((void*)r83, 0x10) = 0x0;
                                                                                            if (v479 != 0) {
                                                                                                At<u64>((void*)v479, 0x10) = r83;
                                                                                            }
                                                                                            u64 v480 = At<u64>((void*)v474, 0x11F8);
                                                                                            At<void*>((void*)v474, 0x11F8) = (u8*)v480 + 0x1;
                                                                                            u64 v481 = At<u64>((void*)v474, 0x11E8);
                                                                                            if (!(v481 != 0)) {
                                                                                                At<u64>((void*)t266, 0x0) = r83;
                                                                                            }
                                                                                            u64 v482 = At<u64>((void*)v474, 0x11F0);
                                                                                            if (!(v482 != v479)) {
                                                                                                At<u64>((void*)v474, 0x11F0) = r83;
                                                                                            }
                                                                                            u64 v483 = self->mUnk118;
                                                                                            if (v483 != r83) {
                                                                                                self->mUnk118 = r83;
                                                                                                if (!(v483 == 0)) {
                                                                                                    u64 v484 = At<u64>((void*)v483, 0x0);
                                                                                                    u64 v485 = At<u64>((void*)v484, 0x8);
                                                                                                    ((void (*)(u64))v485)(v483);
                                                                                                }
                                                                                            }
                                                                                            u64 t267 = (u64)(v474 + 0x1200ull);
                                                                                            Pair2 p85 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x40, G_71013B3A56, 0x0);
                                                                                            u64 r85 = p85.x;
                                                                                            u64 y85 = p85.y;
                                                                                            At<void*>((void*)r85, 0x0) = G_71017C41B8;
                                                                                            At<u64>((void*)r85, 0x8) = 0x0;
                                                                                            At<u64>((void*)r85, 0x10) = 0x0;
                                                                                            At<void*>((void*)r85, 0x18) = self;
                                                                                            At<void*>((void*)r85, 0x20) = G_710129445C;
                                                                                            At<u64>((void*)r85, 0x28) = 0x0;
                                                                                            At<u64>((void*)r85, 0x30) = 0x0;
                                                                                            At<u64>((void*)r85, 0x38) = t267;
                                                                                            u64 v486 = At<u64>((void*)v474, 0x1208);
                                                                                            At<u64>((void*)r85, 0x8) = v486;
                                                                                            At<u64>((void*)r85, 0x10) = 0x0;
                                                                                            if (v486 != 0) {
                                                                                                At<u64>((void*)v486, 0x10) = r85;
                                                                                            }
                                                                                            u64 v487 = At<u64>((void*)v474, 0x1210);
                                                                                            At<void*>((void*)v474, 0x1210) = (u8*)v487 + 0x1;
                                                                                            u64 v488 = At<u64>((void*)v474, 0x1200);
                                                                                            if (!(v488 != 0)) {
                                                                                                At<u64>((void*)t267, 0x0) = r85;
                                                                                            }
                                                                                            u64 v489 = At<u64>((void*)v474, 0x1208);
                                                                                            if (!(v489 != v486)) {
                                                                                                At<u64>((void*)v474, 0x1208) = r85;
                                                                                            }
                                                                                            u64 v490 = self->mUnk120;
                                                                                            if (v490 == r85) {
                                                                                                m2228 = y85;
                                                                                                m2236 = 0x0;
                                                                                                m2232 = 0x0;
                                                                                                break;
                                                                                            } else {
                                                                                                self->mUnk120 = r85;
                                                                                                if (v490 == 0) {
                                                                                                    m2228 = y85;
                                                                                                    m2236 = 0x0;
                                                                                                    m2232 = 0x0;
                                                                                                    break;
                                                                                                } else {
                                                                                                    u64 v491 = At<u64>((void*)v490, 0x0);
                                                                                                    u64 v492 = At<u64>((void*)v491, 0x8);
                                                                                                    Pair2 p86 = ((Pair2 (*)(u64))v492)(v490);
                                                                                                    u64 r86 = p86.x;
                                                                                                    u64 y86 = p86.y;
                                                                                                    m2228 = y86;
                                                                                                    m2236 = 0x0;
                                                                                                    m2232 = 0x0;
                                                                                                    break;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            m2256 = m2228;
                                                            m2264 = m2236;
                                                            m2260 = m2232;
                                                            break;
                                                        } else {
                                                            m2256 = m1220;
                                                            m2264 = m1227;
                                                            m2260 = (u64)v298;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t268 = (u64)(l100 - 0x40ull);
                                                        if (l100 != 0x40ull) {
                                                            u64 nl100 = t268;
                                                            u64 nl101 = (u64)((u64)l101 + 0x40);
                                                            l100 = nl100;
                                                            l101 = nl101;
                                                            continue;
                                                        } else {
                                                            m2256 = m1220;
                                                            m2264 = m1227;
                                                            m2260 = (u64)v298;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m2284 = m2256;
                                                m2292 = m2264;
                                                m2288 = m2260;
                                                break;
                                            }
                                        }
                                    }
                                    m2312 = m2284;
                                    m2320 = m2292;
                                    m2316 = m2288;
                                    break;
                                }
                            }
                        }
                        m2340 = m2312;
                        m2348 = m2320;
                        m2344 = m2316;
                        break;
                    }
                }
            }
            m2368 = m2340;
            m2376 = m2348;
            m2372 = m2344;
        }
        m2396 = m2368;
        m2404 = m2376;
        m2400 = m2372;
    }
    u32 v493 = (u32)self->mUnk1C;
    u32 t269 = (u32)(v493 & 0xF8u);
    u64 m2524;
    u64 m2532;
    u64 m2528;
    if (t269 != 0xD8u) {
        u64 v494 = self->mUnk108;
        u64 m2424;
        u64 m2432;
        u64 m2428;
        if (v494 != 0) {
            self->mUnk108 = 0x0;
            u64 v495 = At<u64>((void*)v494, 0x0);
            u64 v496 = At<u64>((void*)v495, 0x8);
            Pair2 p87 = ((Pair2 (*)(u64, u64, u64))v496)(v494, m2396, m2404);
            u64 r87 = p87.x;
            u64 y87 = p87.y;
            m2424 = y87;
            m2432 = 0x0;
            m2428 = 0x0;
        } else {
            m2424 = m2396;
            m2432 = m2404;
            m2428 = m2400;
        }
        m2524 = m2424;
        m2532 = m2432;
        m2528 = m2428;
    } else {
        u64 v497 = self->mUnk10;
        u64 v498 = (u64)(s32)At<u32>((void*)v497, 0x50);
        u64 m2499;
        u64 m2507;
        u64 m2503;
        if ((u32)v498 == 0) {
            u64 v499 = self->mUnk108;
            u64 m2449;
            u64 m2457;
            u64 m2453;
            if (v499 != 0) {
                self->mUnk108 = 0x0;
                u64 v500 = At<u64>((void*)v499, 0x0);
                u64 v501 = At<u64>((void*)v500, 0x8);
                Pair2 p88 = ((Pair2 (*)(u64, u64, u64))v501)(v499, m2396, m2404);
                u64 r88 = p88.x;
                u64 y88 = p88.y;
                m2449 = y88;
                m2457 = 0x0;
                m2453 = 0x0;
            } else {
                m2449 = m2396;
                m2457 = m2404;
                m2453 = m2400;
            }
            m2499 = m2449;
            m2507 = m2457;
            m2503 = m2453;
        } else {
            u64 v502 = At<u64>((void*)v497, 0x58);
            u64 t270 = (u64)(v498 + (v498 << 1));
            u64 t271 = (u64)(t270 << 4);
            u64 m2474;
            u64 m2482;
            u64 m2478;
            u64 l116 = v502;
            u64 l117 = t271;
            for (;;) {
                u32 v503 = At<u32>((void*)l116, 0x0);
                if (v503 == 0x27CBE407u) {
                    u64 v504 = self->mUnk108;
                    if (v504 == 0) {
                        Pair2 p89 = Fn_710083E1A4(self, m1104, m2404);
                        u64 r89 = p89.x;
                        u64 y89 = p89.y;
                        m2474 = y89;
                        m2482 = 0x0;
                        m2478 = 0x0;
                        break;
                    } else {
                        self->mUnk108 = 0x0;
                        u64 v505 = At<u64>((void*)v504, 0x0);
                        u64 v506 = At<u64>((void*)v505, 0x8);
                        Pair2 p90 = ((Pair2 (*)(u64, u64, u64))v506)(v504, m2396, m2404);
                        u64 r90 = p90.x;
                        u64 y90 = p90.y;
                        m2474 = y90;
                        m2482 = 0x0;
                        m2478 = 0x0;
                        break;
                    }
                } else {
                    u64 t272 = (u64)(l117 - 0x30ull);
                    if (l117 != 0x30ull) {
                        u64 nl116 = (u64)((u64)l116 + 0x30);
                        u64 nl117 = t272;
                        l116 = nl116;
                        l117 = nl117;
                        continue;
                    } else {
                        u64 v507 = self->mUnk108;
                        if (v507 != 0) {
                            self->mUnk108 = 0x0;
                            u64 v508 = At<u64>((void*)v507, 0x0);
                            u64 v509 = At<u64>((void*)v508, 0x8);
                            Pair2 p91 = ((Pair2 (*)(u64, u64, u64))v509)(v507, m2396, m2404);
                            u64 r91 = p91.x;
                            u64 y91 = p91.y;
                            m2474 = y91;
                            m2482 = 0x0;
                            m2478 = 0x0;
                            break;
                        } else {
                            m2474 = m2396;
                            m2482 = m2404;
                            m2478 = m2400;
                            break;
                        }
                    }
                }
            }
            m2499 = m2474;
            m2507 = m2482;
            m2503 = m2478;
        }
        m2524 = m2499;
        m2532 = m2507;
        m2528 = m2503;
    }
    u32 v510 = (u32)self->mUnk1C;
    u32 t273 = (u32)(v510 & 0xF8u);
    u64 m2653;
    u64 m2648;
    if (t273 != 0xD8u) {
        u64 v511 = self->mUnk110;
        u64 m2553;
        u64 m2548;
        if (v511 != 0) {
            self->mUnk110 = 0x0;
            u64 v512 = At<u64>((void*)v511, 0x0);
            u64 v513 = At<u64>((void*)v512, 0x8);
            u64 r92 = ((u64 (*)(u64, u64, u64))v513)(v511, m2524, m2532);
            m2553 = 0x0;
            m2548 = r92;
        } else {
            m2553 = m2528;
            m2548 = v511;
        }
        m2653 = m2553;
        m2648 = m2548;
    } else {
        u64 v514 = self->mUnk10;
        u64 v515 = (u64)(s32)At<u32>((void*)v514, 0x50);
        u64 m2628;
        u64 m2623;
        if ((u32)v515 == 0) {
            u64 v516 = self->mUnk110;
            u64 m2578;
            u64 m2573;
            if (v516 != 0) {
                self->mUnk110 = 0x0;
                u64 v517 = At<u64>((void*)v516, 0x0);
                u64 v518 = At<u64>((void*)v517, 0x8);
                u64 r93 = ((u64 (*)(u64, u64, u64))v518)(v516, m2524, m2532);
                m2578 = 0x0;
                m2573 = r93;
            } else {
                m2578 = m2528;
                m2573 = v516;
            }
            m2628 = m2578;
            m2623 = m2573;
        } else {
            u64 v519 = At<u64>((void*)v514, 0x58);
            u64 t274 = (u64)(v515 + (v515 << 1));
            u64 t275 = (u64)(t274 << 4);
            u64 m2603;
            u64 m2598;
            u64 l118 = v519;
            u64 l119 = t275;
            for (;;) {
                u32 v520 = At<u32>((void*)l118, 0x0);
                if (v520 == 0x72F605D9u) {
                    u64 v521 = self->mUnk110;
                    if (v521 == 0) {
                        u64 r94 = Fn_7100CEDF48(self, m1104, m2532);
                        m2603 = 0x0;
                        m2598 = r94;
                        break;
                    } else {
                        self->mUnk110 = 0x0;
                        u64 v522 = At<u64>((void*)v521, 0x0);
                        u64 v523 = At<u64>((void*)v522, 0x8);
                        u64 r95 = ((u64 (*)(u64, u64, u64))v523)(v521, m2524, m2532);
                        m2603 = 0x0;
                        m2598 = r95;
                        break;
                    }
                } else {
                    u64 t276 = (u64)(l119 - 0x30ull);
                    if (l119 != 0x30ull) {
                        u64 nl118 = (u64)((u64)l118 + 0x30);
                        u64 nl119 = t276;
                        l118 = nl118;
                        l119 = nl119;
                        continue;
                    } else {
                        u64 v524 = self->mUnk110;
                        if (v524 != 0) {
                            self->mUnk110 = 0x0;
                            u64 v525 = At<u64>((void*)v524, 0x0);
                            u64 v526 = At<u64>((void*)v525, 0x8);
                            u64 r96 = ((u64 (*)(u64, u64, u64))v526)(v524, m2524, m2532);
                            m2603 = 0x0;
                            m2598 = r96;
                            break;
                        } else {
                            m2603 = m2528;
                            m2598 = v524;
                            break;
                        }
                    }
                }
            }
            m2628 = m2603;
            m2623 = m2598;
        }
        m2653 = m2628;
        m2648 = m2623;
    }
    u64 v527 = self->mUnk88;
    if (v527 != 0) {
        u32 v528 = self->mUnk138;
        if ((u32)(v528 + 0x1u) == 0) {
            u64 v529 = self->mUnk30;
            u64 t277 = (u64)((u8*)m1104) + 0x6F0270ull;
            u64 v530 = At<u64>((void*)t277, 0x0);
            u64 v531 = At<u64>((void*)v530, 0x20);
            u64 t278 = (u64)((u8*)v531) + 0x6F0178ull;
            u64 v532 = At<u64>((void*)t278, 0x0);
            u64 v533 = At<u64>((void*)v532, 0x2C8);
            u64 v534 = (u64)(s32)At<u32>((void*)v532, 0x2C0);
            u64 t279 = (u64)(v533 + (v534 << 4));
            u64 m2670;
            u64 m2672;
            u32 m2673;
            u64 m2674;
            if ((u32)v534 == 0) {
                m2670 = v534;
                m2672 = m2653;
                m2673 = 0x0;
                m2674 = v533;
            } else {
                u64 t280 = (u64)(v534 << 4);
                u64 m2665;
                u64 m2667;
                u32 m2668;
                u64 m2669;
                u64 l120 = t280;
                u64 l121 = m2653;
                u64 l122 = v533;
                for (;;) {
                    u64 v535 = At<u64>((void*)l122, 0x0);
                    if (v535 == 0) {
                        u64 t281 = (u64)(l120 - 0x10ull);
                        if (l120 != 0x10ull) {
                            u64 nl120 = t281;
                            u64 nl122 = (u64)((u64)l122 + 0x10);
                            l120 = nl120;
                            l122 = nl122;
                            continue;
                        } else {
                            m2665 = t281;
                            m2667 = l121;
                            m2668 = 0x0;
                            m2669 = t279;
                            break;
                        }
                    } else {
                        u64 v536 = At<u64>((void*)v535, 0x10);
                        if (v536 != 0) {
                            m2665 = (u64)((u64)v535 + 0x10);
                            m2667 = v536;
                            m2668 = 0x1;
                            m2669 = l122;
                            break;
                        } else {
                            u64 t282 = (u64)(l120 - 0x10ull);
                            if (l120 != 0x10ull) {
                                u64 nl120 = t282;
                                u64 nl121 = v536;
                                u64 nl122 = (u64)((u64)l122 + 0x10);
                                l120 = nl120;
                                l121 = nl121;
                                l122 = nl122;
                                continue;
                            } else {
                                m2665 = t282;
                                m2667 = v536;
                                m2668 = 0x0;
                                m2669 = t279;
                                break;
                            }
                        }
                    }
                }
                m2670 = m2665;
                m2672 = m2667;
                m2673 = m2668;
                m2674 = m2669;
            }
            u32 v537 = At<u32>((void*)v529, 0x8);
            u64 l123 = m2670;
            u64 l124 = m2672;
            u64 l125 = (u64)m2673;
            u64 l126 = m2674;
            for (;;) {
                if ((u32)l125 == 0) {
                    break;
                } else {
                    u64 t283 = (u64)((l124 != 0x0ull) ? (u64)((u64)l124 + 0x40) : l123);
                    u64 v538 = At<u64>((void*)t283, 0x0);
                    u64 m2679;
                    u64 m2680;
                    u32 m2681;
                    u64 m2682;
                    if (v538 == 0) {
                        u64 m2675;
                        u64 m2676;
                        u32 m2677;
                        u64 m2678;
                        u64 l127 = l126;
                        for (;;) {
                            if ((u64)((u64)l127 + 0x10) == t279) {
                                m2675 = l123;
                                m2676 = 0x0;
                                m2677 = 0x0;
                                m2678 = t279;
                                break;
                            } else {
                                u64 v539 = At<u64>((void*)l127, 0x10);
                                if (v539 == 0) {
                                    l127 = (u64)((u64)l127 + 0x10);
                                    continue;
                                } else {
                                    u64 v540 = At<u64>((void*)v539, 0x10);
                                    if (v540 == 0) {
                                        l127 = (u64)((u64)l127 + 0x10);
                                        continue;
                                    } else {
                                        m2675 = (u64)((u64)v539 + 0x10);
                                        m2676 = v540;
                                        m2677 = 0x1;
                                        m2678 = (u64)((u64)l127 + 0x10);
                                        break;
                                    }
                                }
                            }
                        }
                        m2679 = m2675;
                        m2680 = m2676;
                        m2681 = m2677;
                        m2682 = m2678;
                    } else {
                        m2679 = l123;
                        m2680 = v538;
                        m2681 = 0x1;
                        m2682 = l126;
                    }
                    u64 v541 = At<u64>((void*)l124, 0x30);
                    u32 v542 = At<u32>((void*)v541, 0x8);
                    if (v542 != v537) {
                        u64 nl123 = m2679;
                        u64 nl124 = m2680;
                        u64 nl125 = (u64)m2681;
                        u64 nl126 = m2682;
                        l123 = nl123;
                        l124 = nl124;
                        l125 = nl125;
                        l126 = nl126;
                        continue;
                    } else {
                        u64 v543 = At<u64>((void*)l124, 0x20);
                        u64 t284 = (u64)((v543 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v543 + 0x18));
                        u32 v544 = At<u32>((void*)t284, 0x0);
                        self->mUnk138 = v544;
                        break;
                    }
                }
            }
        }
        u64 v545 = self->mUnk20;
        u64 v546 = At<u64>((void*)v545, 0x90);
        u64 v547 = At<u64>((void*)v546, 0x78);
        u64 t285 = (u64)(v546 + 0x3CE0ull);
        u64 t286 = (u64)((v547 == 0x0ull) ? t285 : (u64)((u64)v547 + 0x1B4));
        u32 v548 = At<u32>((void*)t286, 0x0);
        if (v548 > 0x1u) {
            return m2648;
        } else {
            u64 v549 = self->mUnk48;
            if (v549 == 0) {
                return v549;
            } else {
                u64 v550 = At<u64>((void*)v549, 0x0);
                u64 v551 = At<u64>((void*)v550, 0x10);
                return ((u32 (*)(u64, void*, u64, u64))v551)(v549, (u8*)self + 0x40, 0x0, v551);
            }
        }
    } else {
        u64 v552 = self->mUnkC8;
        if (v552 != 0) {
            u32 v553 = self->mUnk138;
            if ((u32)(v553 + 0x1u) == 0) {
                u64 v554 = self->mUnk30;
                u64 t287 = (u64)((u8*)m1104) + 0x6F0270ull;
                u64 v555 = At<u64>((void*)t287, 0x0);
                u64 v556 = At<u64>((void*)v555, 0x20);
                u64 t288 = (u64)((u8*)v556) + 0x6F0178ull;
                u64 v557 = At<u64>((void*)t288, 0x0);
                u64 v558 = At<u64>((void*)v557, 0x2C8);
                u64 v559 = (u64)(s32)At<u32>((void*)v557, 0x2C0);
                u64 t289 = (u64)(v558 + (v559 << 4));
                u64 m2703;
                u64 m2705;
                u32 m2706;
                u64 m2707;
                if ((u32)v559 == 0) {
                    m2703 = v559;
                    m2705 = m2653;
                    m2706 = 0x0;
                    m2707 = v558;
                } else {
                    u64 t290 = (u64)(v559 << 4);
                    u64 m2698;
                    u64 m2700;
                    u32 m2701;
                    u64 m2702;
                    u64 l128 = t290;
                    u64 l129 = m2653;
                    u64 l130 = v558;
                    for (;;) {
                        u64 v560 = At<u64>((void*)l130, 0x0);
                        if (v560 == 0) {
                            u64 t291 = (u64)(l128 - 0x10ull);
                            if (l128 != 0x10ull) {
                                u64 nl128 = t291;
                                u64 nl130 = (u64)((u64)l130 + 0x10);
                                l128 = nl128;
                                l130 = nl130;
                                continue;
                            } else {
                                m2698 = t291;
                                m2700 = l129;
                                m2701 = 0x0;
                                m2702 = t289;
                                break;
                            }
                        } else {
                            u64 v561 = At<u64>((void*)v560, 0x10);
                            if (v561 != 0) {
                                m2698 = (u64)((u64)v560 + 0x10);
                                m2700 = v561;
                                m2701 = 0x1;
                                m2702 = l130;
                                break;
                            } else {
                                u64 t292 = (u64)(l128 - 0x10ull);
                                if (l128 != 0x10ull) {
                                    u64 nl128 = t292;
                                    u64 nl129 = v561;
                                    u64 nl130 = (u64)((u64)l130 + 0x10);
                                    l128 = nl128;
                                    l129 = nl129;
                                    l130 = nl130;
                                    continue;
                                } else {
                                    m2698 = t292;
                                    m2700 = v561;
                                    m2701 = 0x0;
                                    m2702 = t289;
                                    break;
                                }
                            }
                        }
                    }
                    m2703 = m2698;
                    m2705 = m2700;
                    m2706 = m2701;
                    m2707 = m2702;
                }
                u32 v562 = At<u32>((void*)v554, 0x8);
                u64 l131 = m2703;
                u64 l132 = m2705;
                u64 l133 = (u64)m2706;
                u64 l134 = m2707;
                for (;;) {
                    if ((u32)l133 == 0) {
                        break;
                    } else {
                        u64 t293 = (u64)((l132 != 0x0ull) ? (u64)((u64)l132 + 0x40) : l131);
                        u64 v563 = At<u64>((void*)t293, 0x0);
                        u64 m2712;
                        u64 m2713;
                        u32 m2714;
                        u64 m2715;
                        if (v563 == 0) {
                            u64 m2708;
                            u64 m2709;
                            u32 m2710;
                            u64 m2711;
                            u64 l135 = l134;
                            for (;;) {
                                if ((u64)((u64)l135 + 0x10) == t289) {
                                    m2708 = l131;
                                    m2709 = 0x0;
                                    m2710 = 0x0;
                                    m2711 = t289;
                                    break;
                                } else {
                                    u64 v564 = At<u64>((void*)l135, 0x10);
                                    if (v564 == 0) {
                                        l135 = (u64)((u64)l135 + 0x10);
                                        continue;
                                    } else {
                                        u64 v565 = At<u64>((void*)v564, 0x10);
                                        if (v565 == 0) {
                                            l135 = (u64)((u64)l135 + 0x10);
                                            continue;
                                        } else {
                                            m2708 = (u64)((u64)v564 + 0x10);
                                            m2709 = v565;
                                            m2710 = 0x1;
                                            m2711 = (u64)((u64)l135 + 0x10);
                                            break;
                                        }
                                    }
                                }
                            }
                            m2712 = m2708;
                            m2713 = m2709;
                            m2714 = m2710;
                            m2715 = m2711;
                        } else {
                            m2712 = l131;
                            m2713 = v563;
                            m2714 = 0x1;
                            m2715 = l134;
                        }
                        u64 v566 = At<u64>((void*)l132, 0x30);
                        u32 v567 = At<u32>((void*)v566, 0x8);
                        if (v567 != v562) {
                            u64 nl131 = m2712;
                            u64 nl132 = m2713;
                            u64 nl133 = (u64)m2714;
                            u64 nl134 = m2715;
                            l131 = nl131;
                            l132 = nl132;
                            l133 = nl133;
                            l134 = nl134;
                            continue;
                        } else {
                            u64 v568 = At<u64>((void*)l132, 0x20);
                            u64 t294 = (u64)((v568 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v568 + 0x18));
                            u32 v569 = At<u32>((void*)t294, 0x0);
                            self->mUnk138 = v569;
                            break;
                        }
                    }
                }
            }
            u64 v570 = self->mUnk20;
            u64 v571 = At<u64>((void*)v570, 0x90);
            u64 v572 = At<u64>((void*)v571, 0x78);
            u64 t295 = (u64)(v571 + 0x3CE0ull);
            u64 t296 = (u64)((v572 == 0x0ull) ? t295 : (u64)((u64)v572 + 0x1B4));
            u32 v573 = At<u32>((void*)t296, 0x0);
            if (v573 > 0x1u) {
                return m2648;
            } else {
                u64 v574 = self->mUnk48;
                if (v574 == 0) {
                    return v574;
                } else {
                    u64 v575 = At<u64>((void*)v574, 0x0);
                    u64 v576 = At<u64>((void*)v575, 0x10);
                    return ((u32 (*)(u64, void*, u64, u64))v576)(v574, (u8*)self + 0x40, 0x0, v576);
                }
            }
        } else {
            u64 v577 = self->mUnk118;
            if (v577 != 0) {
                u32 v578 = self->mUnk138;
                if ((u32)(v578 + 0x1u) == 0) {
                    u64 v579 = self->mUnk30;
                    u64 t297 = (u64)((u8*)m1104) + 0x6F0270ull;
                    u64 v580 = At<u64>((void*)t297, 0x0);
                    u64 v581 = At<u64>((void*)v580, 0x20);
                    u64 t298 = (u64)((u8*)v581) + 0x6F0178ull;
                    u64 v582 = At<u64>((void*)t298, 0x0);
                    u64 v583 = At<u64>((void*)v582, 0x2C8);
                    u64 v584 = (u64)(s32)At<u32>((void*)v582, 0x2C0);
                    u64 t299 = (u64)(v583 + (v584 << 4));
                    u64 m2736;
                    u64 m2738;
                    u32 m2739;
                    u64 m2740;
                    if ((u32)v584 == 0) {
                        m2736 = v584;
                        m2738 = m2653;
                        m2739 = 0x0;
                        m2740 = v583;
                    } else {
                        u64 t300 = (u64)(v584 << 4);
                        u64 m2731;
                        u64 m2733;
                        u32 m2734;
                        u64 m2735;
                        u64 l136 = t300;
                        u64 l137 = m2653;
                        u64 l138 = v583;
                        for (;;) {
                            u64 v585 = At<u64>((void*)l138, 0x0);
                            if (v585 == 0) {
                                u64 t301 = (u64)(l136 - 0x10ull);
                                if (l136 != 0x10ull) {
                                    u64 nl136 = t301;
                                    u64 nl138 = (u64)((u64)l138 + 0x10);
                                    l136 = nl136;
                                    l138 = nl138;
                                    continue;
                                } else {
                                    m2731 = t301;
                                    m2733 = l137;
                                    m2734 = 0x0;
                                    m2735 = t299;
                                    break;
                                }
                            } else {
                                u64 v586 = At<u64>((void*)v585, 0x10);
                                if (v586 != 0) {
                                    m2731 = (u64)((u64)v585 + 0x10);
                                    m2733 = v586;
                                    m2734 = 0x1;
                                    m2735 = l138;
                                    break;
                                } else {
                                    u64 t302 = (u64)(l136 - 0x10ull);
                                    if (l136 != 0x10ull) {
                                        u64 nl136 = t302;
                                        u64 nl137 = v586;
                                        u64 nl138 = (u64)((u64)l138 + 0x10);
                                        l136 = nl136;
                                        l137 = nl137;
                                        l138 = nl138;
                                        continue;
                                    } else {
                                        m2731 = t302;
                                        m2733 = v586;
                                        m2734 = 0x0;
                                        m2735 = t299;
                                        break;
                                    }
                                }
                            }
                        }
                        m2736 = m2731;
                        m2738 = m2733;
                        m2739 = m2734;
                        m2740 = m2735;
                    }
                    u32 v587 = At<u32>((void*)v579, 0x8);
                    u64 l139 = m2736;
                    u64 l140 = m2738;
                    u64 l141 = (u64)m2739;
                    u64 l142 = m2740;
                    for (;;) {
                        if ((u32)l141 == 0) {
                            break;
                        } else {
                            u64 t303 = (u64)((l140 != 0x0ull) ? (u64)((u64)l140 + 0x40) : l139);
                            u64 v588 = At<u64>((void*)t303, 0x0);
                            u64 m2745;
                            u64 m2746;
                            u32 m2747;
                            u64 m2748;
                            if (v588 == 0) {
                                u64 m2741;
                                u64 m2742;
                                u32 m2743;
                                u64 m2744;
                                u64 l143 = l142;
                                for (;;) {
                                    if ((u64)((u64)l143 + 0x10) == t299) {
                                        m2741 = l139;
                                        m2742 = 0x0;
                                        m2743 = 0x0;
                                        m2744 = t299;
                                        break;
                                    } else {
                                        u64 v589 = At<u64>((void*)l143, 0x10);
                                        if (v589 == 0) {
                                            l143 = (u64)((u64)l143 + 0x10);
                                            continue;
                                        } else {
                                            u64 v590 = At<u64>((void*)v589, 0x10);
                                            if (v590 == 0) {
                                                l143 = (u64)((u64)l143 + 0x10);
                                                continue;
                                            } else {
                                                m2741 = (u64)((u64)v589 + 0x10);
                                                m2742 = v590;
                                                m2743 = 0x1;
                                                m2744 = (u64)((u64)l143 + 0x10);
                                                break;
                                            }
                                        }
                                    }
                                }
                                m2745 = m2741;
                                m2746 = m2742;
                                m2747 = m2743;
                                m2748 = m2744;
                            } else {
                                m2745 = l139;
                                m2746 = v588;
                                m2747 = 0x1;
                                m2748 = l142;
                            }
                            u64 v591 = At<u64>((void*)l140, 0x30);
                            u32 v592 = At<u32>((void*)v591, 0x8);
                            if (v592 != v587) {
                                u64 nl139 = m2745;
                                u64 nl140 = m2746;
                                u64 nl141 = (u64)m2747;
                                u64 nl142 = m2748;
                                l139 = nl139;
                                l140 = nl140;
                                l141 = nl141;
                                l142 = nl142;
                                continue;
                            } else {
                                u64 v593 = At<u64>((void*)l140, 0x20);
                                u64 t304 = (u64)((v593 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v593 + 0x18));
                                u32 v594 = At<u32>((void*)t304, 0x0);
                                self->mUnk138 = v594;
                                break;
                            }
                        }
                    }
                }
                u64 v595 = self->mUnk20;
                u64 v596 = At<u64>((void*)v595, 0x90);
                u64 v597 = At<u64>((void*)v596, 0x78);
                u64 t305 = (u64)(v596 + 0x3CE0ull);
                u64 t306 = (u64)((v597 == 0x0ull) ? t305 : (u64)((u64)v597 + 0x1B4));
                u32 v598 = At<u32>((void*)t306, 0x0);
                if (v598 > 0x1u) {
                    return m2648;
                } else {
                    u64 v599 = self->mUnk48;
                    if (v599 == 0) {
                        return v599;
                    } else {
                        u64 v600 = At<u64>((void*)v599, 0x0);
                        u64 v601 = At<u64>((void*)v600, 0x10);
                        return ((u32 (*)(u64, void*, u64, u64))v601)(v599, (u8*)self + 0x40, 0x0, v601);
                    }
                }
            } else {
                u64 v602 = self->mUnk100;
                if (v602 != 0) {
                    u32 v603 = self->mUnk138;
                    if ((u32)(v603 + 0x1u) == 0) {
                        u64 v604 = self->mUnk30;
                        u64 t307 = (u64)((u8*)m1104) + 0x6F0270ull;
                        u64 v605 = At<u64>((void*)t307, 0x0);
                        u64 v606 = At<u64>((void*)v605, 0x20);
                        u64 t308 = (u64)((u8*)v606) + 0x6F0178ull;
                        u64 v607 = At<u64>((void*)t308, 0x0);
                        u64 v608 = At<u64>((void*)v607, 0x2C8);
                        u64 v609 = (u64)(s32)At<u32>((void*)v607, 0x2C0);
                        u64 t309 = (u64)(v608 + (v609 << 4));
                        u64 m2769;
                        u64 m2771;
                        u32 m2772;
                        u64 m2773;
                        if ((u32)v609 == 0) {
                            m2769 = v609;
                            m2771 = m2653;
                            m2772 = 0x0;
                            m2773 = v608;
                        } else {
                            u64 t310 = (u64)(v609 << 4);
                            u64 m2764;
                            u64 m2766;
                            u32 m2767;
                            u64 m2768;
                            u64 l144 = t310;
                            u64 l145 = m2653;
                            u64 l146 = v608;
                            for (;;) {
                                u64 v610 = At<u64>((void*)l146, 0x0);
                                if (v610 == 0) {
                                    u64 t311 = (u64)(l144 - 0x10ull);
                                    if (l144 != 0x10ull) {
                                        u64 nl144 = t311;
                                        u64 nl146 = (u64)((u64)l146 + 0x10);
                                        l144 = nl144;
                                        l146 = nl146;
                                        continue;
                                    } else {
                                        m2764 = t311;
                                        m2766 = l145;
                                        m2767 = 0x0;
                                        m2768 = t309;
                                        break;
                                    }
                                } else {
                                    u64 v611 = At<u64>((void*)v610, 0x10);
                                    if (v611 != 0) {
                                        m2764 = (u64)((u64)v610 + 0x10);
                                        m2766 = v611;
                                        m2767 = 0x1;
                                        m2768 = l146;
                                        break;
                                    } else {
                                        u64 t312 = (u64)(l144 - 0x10ull);
                                        if (l144 != 0x10ull) {
                                            u64 nl144 = t312;
                                            u64 nl145 = v611;
                                            u64 nl146 = (u64)((u64)l146 + 0x10);
                                            l144 = nl144;
                                            l145 = nl145;
                                            l146 = nl146;
                                            continue;
                                        } else {
                                            m2764 = t312;
                                            m2766 = v611;
                                            m2767 = 0x0;
                                            m2768 = t309;
                                            break;
                                        }
                                    }
                                }
                            }
                            m2769 = m2764;
                            m2771 = m2766;
                            m2772 = m2767;
                            m2773 = m2768;
                        }
                        u32 v612 = At<u32>((void*)v604, 0x8);
                        u64 l147 = m2769;
                        u64 l148 = m2771;
                        u64 l149 = (u64)m2772;
                        u64 l150 = m2773;
                        for (;;) {
                            if ((u32)l149 == 0) {
                                break;
                            } else {
                                u64 t313 = (u64)((l148 != 0x0ull) ? (u64)((u64)l148 + 0x40) : l147);
                                u64 v613 = At<u64>((void*)t313, 0x0);
                                u64 m2778;
                                u64 m2779;
                                u32 m2780;
                                u64 m2781;
                                if (v613 == 0) {
                                    u64 m2774;
                                    u64 m2775;
                                    u32 m2776;
                                    u64 m2777;
                                    u64 l151 = l150;
                                    for (;;) {
                                        if ((u64)((u64)l151 + 0x10) == t309) {
                                            m2774 = l147;
                                            m2775 = 0x0;
                                            m2776 = 0x0;
                                            m2777 = t309;
                                            break;
                                        } else {
                                            u64 v614 = At<u64>((void*)l151, 0x10);
                                            if (v614 == 0) {
                                                l151 = (u64)((u64)l151 + 0x10);
                                                continue;
                                            } else {
                                                u64 v615 = At<u64>((void*)v614, 0x10);
                                                if (v615 == 0) {
                                                    l151 = (u64)((u64)l151 + 0x10);
                                                    continue;
                                                } else {
                                                    m2774 = (u64)((u64)v614 + 0x10);
                                                    m2775 = v615;
                                                    m2776 = 0x1;
                                                    m2777 = (u64)((u64)l151 + 0x10);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m2778 = m2774;
                                    m2779 = m2775;
                                    m2780 = m2776;
                                    m2781 = m2777;
                                } else {
                                    m2778 = l147;
                                    m2779 = v613;
                                    m2780 = 0x1;
                                    m2781 = l150;
                                }
                                u64 v616 = At<u64>((void*)l148, 0x30);
                                u32 v617 = At<u32>((void*)v616, 0x8);
                                if (v617 != v612) {
                                    u64 nl147 = m2778;
                                    u64 nl148 = m2779;
                                    u64 nl149 = (u64)m2780;
                                    u64 nl150 = m2781;
                                    l147 = nl147;
                                    l148 = nl148;
                                    l149 = nl149;
                                    l150 = nl150;
                                    continue;
                                } else {
                                    u64 v618 = At<u64>((void*)l148, 0x20);
                                    u64 t314 = (u64)((v618 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v618 + 0x18));
                                    u32 v619 = At<u32>((void*)t314, 0x0);
                                    self->mUnk138 = v619;
                                    break;
                                }
                            }
                        }
                    }
                    u64 v620 = self->mUnk20;
                    u64 v621 = At<u64>((void*)v620, 0x90);
                    u64 v622 = At<u64>((void*)v621, 0x78);
                    u64 t315 = (u64)(v621 + 0x3CE0ull);
                    u64 t316 = (u64)((v622 == 0x0ull) ? t315 : (u64)((u64)v622 + 0x1B4));
                    u32 v623 = At<u32>((void*)t316, 0x0);
                    if (v623 > 0x1u) {
                        return m2648;
                    } else {
                        u64 v624 = self->mUnk48;
                        if (v624 == 0) {
                            return v624;
                        } else {
                            u64 v625 = At<u64>((void*)v624, 0x0);
                            u64 v626 = At<u64>((void*)v625, 0x10);
                            return ((u32 (*)(u64, void*, u64, u64))v626)(v624, (u8*)self + 0x40, 0x0, v626);
                        }
                    }
                } else {
                    u64 v627 = self->mUnk108;
                    if (v627 != 0) {
                        u32 v628 = self->mUnk138;
                        if ((u32)(v628 + 0x1u) == 0) {
                            u64 v629 = self->mUnk30;
                            u64 t317 = (u64)((u8*)m1104) + 0x6F0270ull;
                            u64 v630 = At<u64>((void*)t317, 0x0);
                            u64 v631 = At<u64>((void*)v630, 0x20);
                            u64 t318 = (u64)((u8*)v631) + 0x6F0178ull;
                            u64 v632 = At<u64>((void*)t318, 0x0);
                            u64 v633 = At<u64>((void*)v632, 0x2C8);
                            u64 v634 = (u64)(s32)At<u32>((void*)v632, 0x2C0);
                            u64 t319 = (u64)(v633 + (v634 << 4));
                            u64 m2802;
                            u64 m2804;
                            u32 m2805;
                            u64 m2806;
                            if ((u32)v634 == 0) {
                                m2802 = v634;
                                m2804 = m2653;
                                m2805 = 0x0;
                                m2806 = v633;
                            } else {
                                u64 t320 = (u64)(v634 << 4);
                                u64 m2797;
                                u64 m2799;
                                u32 m2800;
                                u64 m2801;
                                u64 l152 = t320;
                                u64 l153 = m2653;
                                u64 l154 = v633;
                                for (;;) {
                                    u64 v635 = At<u64>((void*)l154, 0x0);
                                    if (v635 == 0) {
                                        u64 t321 = (u64)(l152 - 0x10ull);
                                        if (l152 != 0x10ull) {
                                            u64 nl152 = t321;
                                            u64 nl154 = (u64)((u64)l154 + 0x10);
                                            l152 = nl152;
                                            l154 = nl154;
                                            continue;
                                        } else {
                                            m2797 = t321;
                                            m2799 = l153;
                                            m2800 = 0x0;
                                            m2801 = t319;
                                            break;
                                        }
                                    } else {
                                        u64 v636 = At<u64>((void*)v635, 0x10);
                                        if (v636 != 0) {
                                            m2797 = (u64)((u64)v635 + 0x10);
                                            m2799 = v636;
                                            m2800 = 0x1;
                                            m2801 = l154;
                                            break;
                                        } else {
                                            u64 t322 = (u64)(l152 - 0x10ull);
                                            if (l152 != 0x10ull) {
                                                u64 nl152 = t322;
                                                u64 nl153 = v636;
                                                u64 nl154 = (u64)((u64)l154 + 0x10);
                                                l152 = nl152;
                                                l153 = nl153;
                                                l154 = nl154;
                                                continue;
                                            } else {
                                                m2797 = t322;
                                                m2799 = v636;
                                                m2800 = 0x0;
                                                m2801 = t319;
                                                break;
                                            }
                                        }
                                    }
                                }
                                m2802 = m2797;
                                m2804 = m2799;
                                m2805 = m2800;
                                m2806 = m2801;
                            }
                            u32 v637 = At<u32>((void*)v629, 0x8);
                            u64 l155 = m2802;
                            u64 l156 = m2804;
                            u64 l157 = (u64)m2805;
                            u64 l158 = m2806;
                            for (;;) {
                                if ((u32)l157 == 0) {
                                    break;
                                } else {
                                    u64 t323 = (u64)((l156 != 0x0ull) ? (u64)((u64)l156 + 0x40) : l155);
                                    u64 v638 = At<u64>((void*)t323, 0x0);
                                    u64 m2811;
                                    u64 m2812;
                                    u32 m2813;
                                    u64 m2814;
                                    if (v638 == 0) {
                                        u64 m2807;
                                        u64 m2808;
                                        u32 m2809;
                                        u64 m2810;
                                        u64 l159 = l158;
                                        for (;;) {
                                            if ((u64)((u64)l159 + 0x10) == t319) {
                                                m2807 = l155;
                                                m2808 = 0x0;
                                                m2809 = 0x0;
                                                m2810 = t319;
                                                break;
                                            } else {
                                                u64 v639 = At<u64>((void*)l159, 0x10);
                                                if (v639 == 0) {
                                                    l159 = (u64)((u64)l159 + 0x10);
                                                    continue;
                                                } else {
                                                    u64 v640 = At<u64>((void*)v639, 0x10);
                                                    if (v640 == 0) {
                                                        l159 = (u64)((u64)l159 + 0x10);
                                                        continue;
                                                    } else {
                                                        m2807 = (u64)((u64)v639 + 0x10);
                                                        m2808 = v640;
                                                        m2809 = 0x1;
                                                        m2810 = (u64)((u64)l159 + 0x10);
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m2811 = m2807;
                                        m2812 = m2808;
                                        m2813 = m2809;
                                        m2814 = m2810;
                                    } else {
                                        m2811 = l155;
                                        m2812 = v638;
                                        m2813 = 0x1;
                                        m2814 = l158;
                                    }
                                    u64 v641 = At<u64>((void*)l156, 0x30);
                                    u32 v642 = At<u32>((void*)v641, 0x8);
                                    if (v642 != v637) {
                                        u64 nl155 = m2811;
                                        u64 nl156 = m2812;
                                        u64 nl157 = (u64)m2813;
                                        u64 nl158 = m2814;
                                        l155 = nl155;
                                        l156 = nl156;
                                        l157 = nl157;
                                        l158 = nl158;
                                        continue;
                                    } else {
                                        u64 v643 = At<u64>((void*)l156, 0x20);
                                        u64 t324 = (u64)((v643 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v643 + 0x18));
                                        u32 v644 = At<u32>((void*)t324, 0x0);
                                        self->mUnk138 = v644;
                                        break;
                                    }
                                }
                            }
                        }
                        u64 v645 = self->mUnk20;
                        u64 v646 = At<u64>((void*)v645, 0x90);
                        u64 v647 = At<u64>((void*)v646, 0x78);
                        u64 t325 = (u64)(v646 + 0x3CE0ull);
                        u64 t326 = (u64)((v647 == 0x0ull) ? t325 : (u64)((u64)v647 + 0x1B4));
                        u32 v648 = At<u32>((void*)t326, 0x0);
                        if (v648 > 0x1u) {
                            return m2648;
                        } else {
                            u64 v649 = self->mUnk48;
                            if (v649 == 0) {
                                return v649;
                            } else {
                                u64 v650 = At<u64>((void*)v649, 0x0);
                                u64 v651 = At<u64>((void*)v650, 0x10);
                                return ((u32 (*)(u64, void*, u64, u64))v651)(v649, (u8*)self + 0x40, 0x0, v651);
                            }
                        }
                    } else {
                        u64 v652 = self->mUnk110;
                        if (v652 == 0) {
                            return m2648;
                        } else {
                            u32 v653 = self->mUnk138;
                            if ((u32)(v653 + 0x1u) == 0) {
                                u64 v654 = self->mUnk30;
                                u64 t327 = (u64)((u8*)m1104) + 0x6F0270ull;
                                u64 v655 = At<u64>((void*)t327, 0x0);
                                u64 v656 = At<u64>((void*)v655, 0x20);
                                u64 t328 = (u64)((u8*)v656) + 0x6F0178ull;
                                u64 v657 = At<u64>((void*)t328, 0x0);
                                u64 v658 = At<u64>((void*)v657, 0x2C8);
                                u64 v659 = (u64)(s32)At<u32>((void*)v657, 0x2C0);
                                u64 t329 = (u64)(v658 + (v659 << 4));
                                u64 m2835;
                                u64 m2837;
                                u32 m2838;
                                u64 m2839;
                                if ((u32)v659 == 0) {
                                    m2835 = v659;
                                    m2837 = m2653;
                                    m2838 = 0x0;
                                    m2839 = v658;
                                } else {
                                    u64 t330 = (u64)(v659 << 4);
                                    u64 m2830;
                                    u64 m2832;
                                    u32 m2833;
                                    u64 m2834;
                                    u64 l160 = t330;
                                    u64 l161 = m2653;
                                    u64 l162 = v658;
                                    for (;;) {
                                        u64 v660 = At<u64>((void*)l162, 0x0);
                                        if (v660 == 0) {
                                            u64 t331 = (u64)(l160 - 0x10ull);
                                            if (l160 != 0x10ull) {
                                                u64 nl160 = t331;
                                                u64 nl162 = (u64)((u64)l162 + 0x10);
                                                l160 = nl160;
                                                l162 = nl162;
                                                continue;
                                            } else {
                                                m2830 = t331;
                                                m2832 = l161;
                                                m2833 = 0x0;
                                                m2834 = t329;
                                                break;
                                            }
                                        } else {
                                            u64 v661 = At<u64>((void*)v660, 0x10);
                                            if (v661 != 0) {
                                                m2830 = (u64)((u64)v660 + 0x10);
                                                m2832 = v661;
                                                m2833 = 0x1;
                                                m2834 = l162;
                                                break;
                                            } else {
                                                u64 t332 = (u64)(l160 - 0x10ull);
                                                if (l160 != 0x10ull) {
                                                    u64 nl160 = t332;
                                                    u64 nl161 = v661;
                                                    u64 nl162 = (u64)((u64)l162 + 0x10);
                                                    l160 = nl160;
                                                    l161 = nl161;
                                                    l162 = nl162;
                                                    continue;
                                                } else {
                                                    m2830 = t332;
                                                    m2832 = v661;
                                                    m2833 = 0x0;
                                                    m2834 = t329;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m2835 = m2830;
                                    m2837 = m2832;
                                    m2838 = m2833;
                                    m2839 = m2834;
                                }
                                u32 v662 = At<u32>((void*)v654, 0x8);
                                u64 l163 = m2835;
                                u64 l164 = m2837;
                                u64 l165 = (u64)m2838;
                                u64 l166 = m2839;
                                for (;;) {
                                    if ((u32)l165 == 0) {
                                        break;
                                    } else {
                                        u64 t333 = (u64)((l164 != 0x0ull) ? (u64)((u64)l164 + 0x40) : l163);
                                        u64 v663 = At<u64>((void*)t333, 0x0);
                                        u64 m2844;
                                        u64 m2845;
                                        u32 m2846;
                                        u64 m2847;
                                        if (v663 == 0) {
                                            u64 m2840;
                                            u64 m2841;
                                            u32 m2842;
                                            u64 m2843;
                                            u64 l167 = l166;
                                            for (;;) {
                                                if ((u64)((u64)l167 + 0x10) == t329) {
                                                    m2840 = l163;
                                                    m2841 = 0x0;
                                                    m2842 = 0x0;
                                                    m2843 = t329;
                                                    break;
                                                } else {
                                                    u64 v664 = At<u64>((void*)l167, 0x10);
                                                    if (v664 == 0) {
                                                        l167 = (u64)((u64)l167 + 0x10);
                                                        continue;
                                                    } else {
                                                        u64 v665 = At<u64>((void*)v664, 0x10);
                                                        if (v665 == 0) {
                                                            l167 = (u64)((u64)l167 + 0x10);
                                                            continue;
                                                        } else {
                                                            m2840 = (u64)((u64)v664 + 0x10);
                                                            m2841 = v665;
                                                            m2842 = 0x1;
                                                            m2843 = (u64)((u64)l167 + 0x10);
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m2844 = m2840;
                                            m2845 = m2841;
                                            m2846 = m2842;
                                            m2847 = m2843;
                                        } else {
                                            m2844 = l163;
                                            m2845 = v663;
                                            m2846 = 0x1;
                                            m2847 = l166;
                                        }
                                        u64 v666 = At<u64>((void*)l164, 0x30);
                                        u32 v667 = At<u32>((void*)v666, 0x8);
                                        if (v667 != v662) {
                                            u64 nl163 = m2844;
                                            u64 nl164 = m2845;
                                            u64 nl165 = (u64)m2846;
                                            u64 nl166 = m2847;
                                            l163 = nl163;
                                            l164 = nl164;
                                            l165 = nl165;
                                            l166 = nl166;
                                            continue;
                                        } else {
                                            u64 v668 = At<u64>((void*)l164, 0x20);
                                            u64 t334 = (u64)((v668 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v668 + 0x18));
                                            u32 v669 = At<u32>((void*)t334, 0x0);
                                            self->mUnk138 = v669;
                                            break;
                                        }
                                    }
                                }
                            }
                            u64 v670 = self->mUnk20;
                            u64 v671 = At<u64>((void*)v670, 0x90);
                            u64 v672 = At<u64>((void*)v671, 0x78);
                            u64 t335 = (u64)(v671 + 0x3CE0ull);
                            u64 t336 = (u64)((v672 == 0x0ull) ? t335 : (u64)((u64)v672 + 0x1B4));
                            u32 v673 = At<u32>((void*)t336, 0x0);
                            if (v673 > 0x1u) {
                                return m2648;
                            } else {
                                u64 v674 = self->mUnk48;
                                if (v674 == 0) {
                                    return v674;
                                } else {
                                    u64 v675 = At<u64>((void*)v674, 0x0);
                                    u64 v676 = At<u64>((void*)v675, 0x10);
                                    return ((u32 (*)(u64, void*, u64, u64))v676)(v674, (u8*)self + 0x40, 0x0, v676);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
