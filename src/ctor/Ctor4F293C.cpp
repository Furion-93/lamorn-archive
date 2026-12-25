// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710050287C(void*, void*, void*) __asm__("Fn_710050287C");
u64 Fn_71005028F4(u64, void*) __asm__("Fn_71005028F4");
u64 Fn_7100502958(u64, u64, u64, u64) __asm__("Fn_7100502958");
f32 Fn_Init4F2C88(void*, void*, void*, u64, u64, void*) __asm__("_Z10Init4F2C88P9Obj4F2C88mPhS1_mS1_f");
u64 Fn_ReservePodElems502A58(void*, u64, u64, u64) __asm__("_Z21ReservePodElems502A58P12PodElemArrayILm16EEm");

struct Obj4F293C {
    u8 mPad0[0x218];
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x4];
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u8 mPad230[0x8];
    u64 mUnk238;  // 0x238
    u8 mPad240[0x8];
    u64 mUnk248;  // 0x248
    u8 mPad250[0x298];
    u64 mUnk4E8;  // 0x4E8
};

u64 Init4F293C(Obj4F293C* self, u8* a1, u8* a2, f32 f0);

// 0x71004F293C
u64 Init4F293C(Obj4F293C* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x68];
    u64 v0 = (u64)(s32)self->mUnk218;
    u64 m16;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk220;
        u64 t0 = (u64)(v1 + (v0 << 3));
        u64 m14;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x0);
            u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x30);
            u64 m12;
            if ((u32)v3 == 0) {
                m12 = l1;
            } else {
                u64 v4 = At<u64>((void*)v2, 0x38);
                u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x18u);
                u64 m10;
                f32 l3 = l0;
                u64 l4 = l1;
                u64 l5 = v4;
                for (;;) {
                    u64 v5 = (u64)(s32)At<u32>((void*)l5, 0x8);
                    u64 m8;
                    if ((u32)v5 == 0) {
                        m8 = l4;
                    } else {
                        u64 v6 = At<u64>((void*)l5, 0x10);
                        u64 t2 = (u64)(v5 << 6);
                        u64 m4;
                        f32 l6 = l3;
                        u64 l7 = l4;
                        u64 l8 = v6;
                        u64 l9 = t2;
                        for (;;) {
                            u32 v7 = At<u32>((void*)l8, 0x10);
                            f32 r0 = Fn_Init4F2C88(a1, self, a2, l8, (u64)v7, (u8*)l8 + 0x38);
                            u64 t3 = (u64)(l9 - 0x40ull);
                            if (l9 != 0x40ull) {
                                f32 nl6 = r0;
                                u64 nl7 = 0x0;
                                u64 nl8 = (u64)((u64)l8 + 0x40);
                                u64 nl9 = t3;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m4 = 0x0;
                                break;
                            }
                        }
                        m8 = m4;
                    }
                    if ((u64)((u64)l5 + 0x18) != t1) {
                        u64 nl4 = m8;
                        u64 nl5 = (u64)((u64)l5 + 0x18);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m10 = m8;
                        break;
                    }
                }
                m12 = m10;
            }
            if ((u64)((u64)l2 + 0x8) == t0) {
                m14 = m12;
                break;
            } else {
                u64 nl1 = m12;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m16 = m14;
    } else {
        m16 = (u64)(u64)self;
    }
    u64 v8 = At<u64>(a1, 0x38);
    u64 m26;
    void* m25;
    if (v8 == (u64)(u64)self) {
        m26 = (u64)(u64)a1;
        m25 = a2;
    } else {
        u64 v9 = (u64)(s32)At<u32>(a2, 0x0);
        u64 m22;
        if ((u32)v9 == 0) {
            m22 = 0x0;
        } else {
            u64 v10 = At<u64>(a2, 0x8);
            u64 t4 = (u64)(v9 + (v9 << 1));
            u64 t5 = (u64)(t4 << 3);
            u64 m19;
            u64 l10 = (u64)((u64)v10 + 0x10);
            u64 l11 = 0x0;
            u64 l12 = t5;
            for (;;) {
                u64 v11 = At<u64>((void*)l10, 0x0);
                if ((u8*)v11 == (u8*)self) {
                    u64 v12 = At<u64>(a1, 0x98);
                    u64 t6 = (u64)(v12 - l11);
                    m19 = t6;
                    break;
                } else {
                    u64 t7 = (u64)(l12 - 0x18ull);
                    if (l12 != 0x18ull) {
                        u64 nl10 = (u64)((u64)l10 + 0x18);
                        u64 nl11 = (u64)((u64)l11 - 0x1A0);
                        u64 nl12 = t7;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    } else {
                        m19 = 0x0;
                        break;
                    }
                }
            }
            m22 = m19;
        }
        m26 = m22;
        m25 = a2;
    }
    u64 v13 = At<u64>((void*)m26, 0x13C);
    u64 m32;
    if (v13 == 0) {
        u64 v14 = At<u64>((void*)m26, 0x144);
        u64 m29;
        if (v14 == 0) {
            m29 = m16;
        } else {
            u32 v15 = At<u32>((void*)m26, 0x14C);
            At<u64>(loc18, 0x0) = 0x0;
            u64 r1 = ((u64 (*)(void*, void*, void*, u64, u64, void*))Fn_Init4F2C88)(a1, self, m25, (u64)((u64)m26 + 0x13C), (u64)v15, (loc18 + 0x0));
            u64 v16 = At<u64>(loc18, 0x0);
            self->mUnk228 = v16;
            m29 = r1;
        }
        m32 = m29;
    } else {
        u32 v17 = At<u32>((void*)m26, 0x14C);
        At<u64>(loc18, 0x0) = 0x0;
        u64 r2 = ((u64 (*)(void*, void*, void*, u64, u64, void*))Fn_Init4F2C88)(a1, self, m25, (u64)((u64)m26 + 0x13C), (u64)v17, (loc18 + 0x0));
        u64 v18 = At<u64>(loc18, 0x0);
        self->mUnk228 = v18;
        m32 = r2;
    }
    u64 v19 = At<u64>((void*)m26, 0x150);
    u64 m38;
    if (v19 == 0) {
        u64 v20 = At<u64>((void*)m26, 0x158);
        u64 m35;
        if (v20 == 0) {
            m35 = m32;
        } else {
            At<u64>(loc18, 0x0) = 0x0;
            u64 r3 = ((u64 (*)(void*, void*, void*, u64, u64, void*))Fn_Init4F2C88)(a1, self, m25, (u64)((u64)m26 + 0x150), 0x47454E50, (loc18 + 0x0));
            u64 v21 = At<u64>(loc18, 0x0);
            self->mUnk238 = v21;
            m35 = r3;
        }
        m38 = m35;
    } else {
        At<u64>(loc18, 0x0) = 0x0;
        u64 r4 = ((u64 (*)(void*, void*, void*, u64, u64, void*))Fn_Init4F2C88)(a1, self, m25, (u64)((u64)m26 + 0x150), 0x47454E50, (loc18 + 0x0));
        u64 v22 = At<u64>(loc18, 0x0);
        self->mUnk238 = v22;
        m38 = r4;
    }
    u64 v23 = At<u64>((void*)m26, 0x160);
    u64 m44;
    if (v23 == 0) {
        u64 v24 = At<u64>((void*)m26, 0x168);
        u64 m41;
        if (v24 == 0) {
            m41 = m38;
        } else {
            At<u64>(loc18, 0x0) = 0x0;
            u64 r5 = ((u64 (*)(void*, void*, void*, u64, u64, void*))Fn_Init4F2C88)(a1, self, m25, (u64)((u64)m26 + 0x160), 0x47454E50, (loc18 + 0x0));
            u64 v25 = At<u64>(loc18, 0x0);
            self->mUnk248 = v25;
            m41 = r5;
        }
        m44 = m41;
    } else {
        At<u64>(loc18, 0x0) = 0x0;
        u64 r6 = ((u64 (*)(void*, void*, void*, u64, u64, void*))Fn_Init4F2C88)(a1, self, m25, (u64)((u64)m26 + 0x160), 0x47454E50, (loc18 + 0x0));
        u64 v26 = At<u64>(loc18, 0x0);
        self->mUnk248 = v26;
        m44 = r6;
    }
    u64 v27 = (u64)(s32)At<u32>((void*)m26, 0x170);
    u64 m214;
    if ((u32)v27 != 0) {
        At<u64>(loc8, 0x0) = m26;
        u64 m61;
        if ((u32)v27 == 0) {
            m61 = m44;
        } else {
            u64 v28 = self->mUnk4E8;
            u64 r7 = Fn_7100502958(v28, v27, 0x0, 0x0);
            u64 v29 = At<u64>(loc8, 0x0);
            u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x170);
            u64 m57;
            if ((u32)v30 == 0) {
                m57 = r7;
            } else {
                u64 v31 = At<u64>(loc8, 0x0);
                u64 t8 = (u64)(v30 << 4);
                u64 v32 = At<u64>((void*)v31, 0x178);
                u64 m50;
                u64 l13 = v32;
                u64 l14 = t8;
                for (;;) {
                    At<u64>(loc18, 0x0) = 0x0;
                    Fn_Init4F2C88(a1, self, m25, l13, 0x47454E50, (loc18 + 0x0));
                    u64 v33 = self->mUnk4E8;
                    u64 v34 = At<u64>(loc18, 0x0);
                    At<u64>(loc8, 0x8) = v34;
                    u64 r9 = Fn_71005028F4(v33, (loc8 + 0x8));
                    u64 t9 = (u64)(l14 - 0x10ull);
                    if (l14 != 0x10ull) {
                        u64 nl13 = (u64)((u64)l13 + 0x10);
                        u64 nl14 = t9;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    } else {
                        m50 = r9;
                        break;
                    }
                }
                m57 = m50;
            }
            m61 = m57;
        }
        u64 v35 = At<u64>(loc8, 0x0);
        u64 v36 = (u64)(s32)At<u32>((void*)v35, 0x180);
        u64 m78;
        if ((u32)v36 != 0) {
            u64 v37 = self->mUnk4E8;
            u64 r10 = Fn_ReservePodElems502A58((u8*)v37 + 0x10, v36, 0x0, 0x0);
            u64 v38 = At<u64>(loc8, 0x0);
            u64 v39 = (u64)(s32)At<u32>((void*)v38, 0x180);
            u64 m74;
            if ((u32)v39 == 0) {
                m74 = r10;
            } else {
                u64 v40 = At<u64>(loc8, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x188);
                u64 t10 = (u64)(v41 + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0x14u);
                u64 m68;
                u64 l15 = v41;
                for (;;) {
                    At<u64>(loc18, 0x0) = 0x0;
                    Fn_Init4F2C88(a1, self, m25, l15, 0x47454E50, (loc18 + 0x0));
                    u64 v42 = self->mUnk4E8;
                    u64 v43 = At<u64>(loc18, 0x0);
                    At<u64>(loc8, 0x8) = v43;
                    u64 r12 = Fn_710050287C((u8*)v42 + 0x10, (loc8 + 0x8), (u8*)l15 + 0x10);
                    if ((u64)((u64)l15 + 0x14) != t10) {
                        l15 = (u64)((u64)l15 + 0x14);
                        continue;
                    } else {
                        m68 = r12;
                        break;
                    }
                }
                m74 = m68;
            }
            m78 = m74;
        } else {
            m78 = m61;
        }
        u64 v44 = At<u64>(loc8, 0x0);
        u64 v45 = (u64)(s32)At<u32>((void*)v44, 0x190);
        u64 m96;
        if ((u32)v45 == 0) {
            m96 = m78;
        } else {
            u64 v46 = self->mUnk4E8;
            u64 r13 = Fn_7100502958((u64)((u64)v46 + 0x20), v45, 0x0, 0x0);
            u64 v47 = (u64)(s32)At<u32>((void*)v44, 0x190);
            u64 m92;
            if ((u32)v47 == 0) {
                m92 = r13;
            } else {
                u64 v48 = At<u64>((void*)v44, 0x198);
                u64 t11 = (u64)(v47 << 4);
                u64 m85;
                u64 l16 = v48;
                u64 l17 = t11;
                for (;;) {
                    At<u64>(loc18, 0x0) = 0x0;
                    Fn_Init4F2C88(a1, self, m25, l16, 0x47454E50, (loc18 + 0x0));
                    u64 v49 = self->mUnk4E8;
                    u64 v50 = At<u64>(loc18, 0x0);
                    At<u64>(loc8, 0x8) = v50;
                    u64 r15 = Fn_71005028F4((u64)((u64)v49 + 0x20), (loc8 + 0x8));
                    u64 t12 = (u64)(l17 - 0x10ull);
                    if (l17 != 0x10ull) {
                        u64 nl16 = (u64)((u64)l16 + 0x10);
                        u64 nl17 = t12;
                        l16 = nl16;
                        l17 = nl17;
                        continue;
                    } else {
                        m85 = r15;
                        break;
                    }
                }
                m92 = m85;
            }
            m96 = m92;
        }
        m214 = m96;
    } else {
        u32 v51 = At<u32>((void*)m26, 0x180);
        u64 m210;
        if (v51 != 0) {
            At<u64>(loc8, 0x0) = m26;
            u64 m114;
            if ((u32)v27 == 0) {
                m114 = m44;
            } else {
                u64 v52 = self->mUnk4E8;
                u64 r16 = Fn_7100502958(v52, v27, 0x0, 0x0);
                u64 v53 = At<u64>(loc8, 0x0);
                u64 v54 = (u64)(s32)At<u32>((void*)v53, 0x170);
                u64 m110;
                if ((u32)v54 == 0) {
                    m110 = r16;
                } else {
                    u64 v55 = At<u64>(loc8, 0x0);
                    u64 t13 = (u64)(v54 << 4);
                    u64 v56 = At<u64>((void*)v55, 0x178);
                    u64 m103;
                    u64 l18 = v56;
                    u64 l19 = t13;
                    for (;;) {
                        At<u64>(loc18, 0x0) = 0x0;
                        Fn_Init4F2C88(a1, self, m25, l18, 0x47454E50, (loc18 + 0x0));
                        u64 v57 = self->mUnk4E8;
                        u64 v58 = At<u64>(loc18, 0x0);
                        At<u64>(loc8, 0x8) = v58;
                        u64 r18 = Fn_71005028F4(v57, (loc8 + 0x8));
                        u64 t14 = (u64)(l19 - 0x10ull);
                        if (l19 != 0x10ull) {
                            u64 nl18 = (u64)((u64)l18 + 0x10);
                            u64 nl19 = t14;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            m103 = r18;
                            break;
                        }
                    }
                    m110 = m103;
                }
                m114 = m110;
            }
            u64 v59 = At<u64>(loc8, 0x0);
            u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x180);
            u64 m131;
            if ((u32)v60 != 0) {
                u64 v61 = self->mUnk4E8;
                u64 r19 = Fn_ReservePodElems502A58((u8*)v61 + 0x10, v60, 0x0, 0x0);
                u64 v62 = At<u64>(loc8, 0x0);
                u64 v63 = (u64)(s32)At<u32>((void*)v62, 0x180);
                u64 m127;
                if ((u32)v63 == 0) {
                    m127 = r19;
                } else {
                    u64 v64 = At<u64>(loc8, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x188);
                    u64 t15 = (u64)(v65 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x14u);
                    u64 m121;
                    u64 l20 = v65;
                    for (;;) {
                        At<u64>(loc18, 0x0) = 0x0;
                        Fn_Init4F2C88(a1, self, m25, l20, 0x47454E50, (loc18 + 0x0));
                        u64 v66 = self->mUnk4E8;
                        u64 v67 = At<u64>(loc18, 0x0);
                        At<u64>(loc8, 0x8) = v67;
                        u64 r21 = Fn_710050287C((u8*)v66 + 0x10, (loc8 + 0x8), (u8*)l20 + 0x10);
                        if ((u64)((u64)l20 + 0x14) != t15) {
                            l20 = (u64)((u64)l20 + 0x14);
                            continue;
                        } else {
                            m121 = r21;
                            break;
                        }
                    }
                    m127 = m121;
                }
                m131 = m127;
            } else {
                m131 = m114;
            }
            u64 v68 = At<u64>(loc8, 0x0);
            u64 v69 = (u64)(s32)At<u32>((void*)v68, 0x190);
            u64 m149;
            if ((u32)v69 == 0) {
                m149 = m131;
            } else {
                u64 v70 = self->mUnk4E8;
                u64 r22 = Fn_7100502958((u64)((u64)v70 + 0x20), v69, 0x0, 0x0);
                u64 v71 = (u64)(s32)At<u32>((void*)v68, 0x190);
                u64 m145;
                if ((u32)v71 == 0) {
                    m145 = r22;
                } else {
                    u64 v72 = At<u64>((void*)v68, 0x198);
                    u64 t16 = (u64)(v71 << 4);
                    u64 m138;
                    u64 l21 = v72;
                    u64 l22 = t16;
                    for (;;) {
                        At<u64>(loc18, 0x0) = 0x0;
                        Fn_Init4F2C88(a1, self, m25, l21, 0x47454E50, (loc18 + 0x0));
                        u64 v73 = self->mUnk4E8;
                        u64 v74 = At<u64>(loc18, 0x0);
                        At<u64>(loc8, 0x8) = v74;
                        u64 r24 = Fn_71005028F4((u64)((u64)v73 + 0x20), (loc8 + 0x8));
                        u64 t17 = (u64)(l22 - 0x10ull);
                        if (l22 != 0x10ull) {
                            u64 nl21 = (u64)((u64)l21 + 0x10);
                            u64 nl22 = t17;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            m138 = r24;
                            break;
                        }
                    }
                    m145 = m138;
                }
                m149 = m145;
            }
            m210 = m149;
        } else {
            u32 v75 = At<u32>((void*)m26, 0x190);
            u64 m206;
            if (v75 != 0) {
                At<u64>(loc8, 0x0) = m26;
                u64 m167;
                if ((u32)v27 == 0) {
                    m167 = m44;
                } else {
                    u64 v76 = self->mUnk4E8;
                    u64 r25 = Fn_7100502958(v76, v27, 0x0, 0x0);
                    u64 v77 = At<u64>(loc8, 0x0);
                    u64 v78 = (u64)(s32)At<u32>((void*)v77, 0x170);
                    u64 m163;
                    if ((u32)v78 == 0) {
                        m163 = r25;
                    } else {
                        u64 v79 = At<u64>(loc8, 0x0);
                        u64 t18 = (u64)(v78 << 4);
                        u64 v80 = At<u64>((void*)v79, 0x178);
                        u64 m156;
                        u64 l23 = v80;
                        u64 l24 = t18;
                        for (;;) {
                            At<u64>(loc18, 0x0) = 0x0;
                            Fn_Init4F2C88(a1, self, m25, l23, 0x47454E50, (loc18 + 0x0));
                            u64 v81 = self->mUnk4E8;
                            u64 v82 = At<u64>(loc18, 0x0);
                            At<u64>(loc8, 0x8) = v82;
                            u64 r27 = Fn_71005028F4(v81, (loc8 + 0x8));
                            u64 t19 = (u64)(l24 - 0x10ull);
                            if (l24 != 0x10ull) {
                                u64 nl23 = (u64)((u64)l23 + 0x10);
                                u64 nl24 = t19;
                                l23 = nl23;
                                l24 = nl24;
                                continue;
                            } else {
                                m156 = r27;
                                break;
                            }
                        }
                        m163 = m156;
                    }
                    m167 = m163;
                }
                u64 v83 = At<u64>(loc8, 0x0);
                u64 v84 = (u64)(s32)At<u32>((void*)v83, 0x180);
                u64 m184;
                if ((u32)v84 != 0) {
                    u64 v85 = self->mUnk4E8;
                    u64 r28 = Fn_ReservePodElems502A58((u8*)v85 + 0x10, v84, 0x0, 0x0);
                    u64 v86 = At<u64>(loc8, 0x0);
                    u64 v87 = (u64)(s32)At<u32>((void*)v86, 0x180);
                    u64 m180;
                    if ((u32)v87 == 0) {
                        m180 = r28;
                    } else {
                        u64 v88 = At<u64>(loc8, 0x0);
                        u64 v89 = At<u64>((void*)v88, 0x188);
                        u64 t20 = (u64)(v89 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)0x14u);
                        u64 m174;
                        u64 l25 = v89;
                        for (;;) {
                            At<u64>(loc18, 0x0) = 0x0;
                            Fn_Init4F2C88(a1, self, m25, l25, 0x47454E50, (loc18 + 0x0));
                            u64 v90 = self->mUnk4E8;
                            u64 v91 = At<u64>(loc18, 0x0);
                            At<u64>(loc8, 0x8) = v91;
                            u64 r30 = Fn_710050287C((u8*)v90 + 0x10, (loc8 + 0x8), (u8*)l25 + 0x10);
                            if ((u64)((u64)l25 + 0x14) != t20) {
                                l25 = (u64)((u64)l25 + 0x14);
                                continue;
                            } else {
                                m174 = r30;
                                break;
                            }
                        }
                        m180 = m174;
                    }
                    m184 = m180;
                } else {
                    m184 = m167;
                }
                u64 v92 = At<u64>(loc8, 0x0);
                u64 v93 = (u64)(s32)At<u32>((void*)v92, 0x190);
                u64 m202;
                if ((u32)v93 == 0) {
                    m202 = m184;
                } else {
                    u64 v94 = self->mUnk4E8;
                    u64 r31 = Fn_7100502958((u64)((u64)v94 + 0x20), v93, 0x0, 0x0);
                    u64 v95 = (u64)(s32)At<u32>((void*)v92, 0x190);
                    u64 m198;
                    if ((u32)v95 == 0) {
                        m198 = r31;
                    } else {
                        u64 v96 = At<u64>((void*)v92, 0x198);
                        u64 t21 = (u64)(v95 << 4);
                        u64 m191;
                        u64 l26 = v96;
                        u64 l27 = t21;
                        for (;;) {
                            At<u64>(loc18, 0x0) = 0x0;
                            Fn_Init4F2C88(a1, self, m25, l26, 0x47454E50, (loc18 + 0x0));
                            u64 v97 = self->mUnk4E8;
                            u64 v98 = At<u64>(loc18, 0x0);
                            At<u64>(loc8, 0x8) = v98;
                            u64 r33 = Fn_71005028F4((u64)((u64)v97 + 0x20), (loc8 + 0x8));
                            u64 t22 = (u64)(l27 - 0x10ull);
                            if (l27 != 0x10ull) {
                                u64 nl26 = (u64)((u64)l26 + 0x10);
                                u64 nl27 = t22;
                                l26 = nl26;
                                l27 = nl27;
                                continue;
                            } else {
                                m191 = r33;
                                break;
                            }
                        }
                        m198 = m191;
                    }
                    m202 = m198;
                }
                m206 = m202;
            } else {
                m206 = m44;
            }
            m210 = m206;
        }
        m214 = m210;
    }
    return m214;
}
