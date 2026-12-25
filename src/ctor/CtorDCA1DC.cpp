// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
Pair2 Fn_nn_audio(u64, u64) __asm__("_ZN2nn5audio17SetVoicePlayStateEPNS0_9VoiceTypeENS1_9PlayStateE");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjDCA1DC {
    u8 mPad0[0x1C0];
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x4];
    u64 mUnk1C8;  // 0x1C8
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x8];
    u64 mUnk1E8;  // 0x1E8
};

u64 InitDCA1DC(ObjDCA1DC* self, u8* a1);

// 0x7100DCA1DC
u64 InitDCA1DC(ObjDCA1DC* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u64 v0 = At<u64>(a1, 0x0);
    if (v0 == 0) {
        u64 v1 = At<u64>(a1, 0x8);
        u32 t0 = (u32)((v1 == 0x0ull) ? 1 : 0);
        At<u32>(frame, 0xC) = t0;
    } else {
        At<u32>(frame, 0xC) = 0x0;
    }
    At<void*>(frame, 0x0) = (u8*)self + 0x298;
    Floats4f r0 = Fn_nn_os((u8*)self + 0x298);
    u64 v2 = (u64)(s32)self->mUnk1C0;
    if (!((u32)v2 == 0)) {
        u64 v3 = self->mUnk1C8;
        u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x160u);
        u32 v4 = At<u32>(frame, 0xC);
        if (((v4 >> 0) & 1) == 0) {
            f32 l0 = r0.f0;
            f32 l1 = r0.f1;
            f32 l2 = r0.f2;
            f32 l3 = r0.f3;
            u64 l4 = 0x0;
            u64 l5 = v3;
            for (;;) {
                u32 v5 = (u32)At<u8>((void*)l5, 0xC4);
                u64 m80;
                if (((v5 >> 0) & 1) == 0) {
                    m80 = l4;
                } else {
                    u64 v6 = At<u64>((void*)l5, 0x48);
                    void* m7;
                    u64 m5;
                    u64 m6;
                    if (v6 == 0) {
                        m7 = G_71013C19FC;
                        m5 = v6;
                        m6 = l4;
                    } else {
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x40);
                        Pair2 p1 = ((Pair2 (*)(u64))v8)(v6);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        m7 = (u8*)r1 + 0x14;
                        m5 = r1;
                        m6 = y1;
                    }
                    u64 v9 = At<u64>((void*)m7, 0x0);
                    u64 m78;
                    if (!(v9 == 0)) {
                        goto tail0;
                    }
                    {
                        u64 v10 = At<u64>((void*)m7, 0x8);
                        u64 m39;
                        if (v10 != 0) {
                            goto tail0;
                        } else {
                            goto tail1;
                        }
                        tail1:;
                        {
                            u32 v11 = At<u32>((void*)l5, 0x0);
                            u64 m36;
                            if ((u32)(v11 + 0x1u) == 0) {
                                m36 = m6;
                            } else {
                                u64 v12 = self->mUnk1C8;
                                u64 t2 = (u64)((u64)v11 & 0xFFFFull);
                                u64 t3 = (u64)(v12 + (u64)(u64)(u32)(u32)t2 * (u64)(u64)(u32)0x160u);
                                u32 v13 = At<u32>((void*)t3, 0x0);
                                u64 m33;
                                if (v13 != v11) {
                                    m33 = m6;
                                } else {
                                    u32 v14 = (u32)At<u8>((void*)t3, 0xC5);
                                    u64 m30;
                                    if (((v14 >> 5) & 1) != 0) {
                                        m30 = m6;
                                    } else {
                                        u64 v15 = (u64)(s32)At<u32>((void*)t3, 0x8);
                                        u64 m25;
                                        if ((u32)v15 == 0) {
                                            m25 = m6;
                                        } else {
                                            u64 v16 = At<u64>((void*)t3, 0x40);
                                            u64 t4 = (u64)(v15 << 2);
                                            u64 m21;
                                            u64 l6 = m5;
                                            u64 l7 = m6;
                                            u64 l8 = v16;
                                            u64 l9 = t4;
                                            for (;;) {
                                                u32 v17 = At<u32>((void*)l8, 0x0);
                                                u64 m17;
                                                u64 m18;
                                                if (((v17 >> 31) & 1) != 0) {
                                                    m17 = l6;
                                                    m18 = l7;
                                                } else {
                                                    u32 v18 = self->mUnk1D0;
                                                    u64 m14;
                                                    u64 m15;
                                                    if ((s32)v18 <= (s32)v17) {
                                                        m14 = l6;
                                                        m15 = l7;
                                                    } else {
                                                        u64 v19 = self->mUnk1D8;
                                                        u64 m11;
                                                        u64 m12;
                                                        if (v19 == 0) {
                                                            m11 = l6;
                                                            m12 = l7;
                                                        } else {
                                                            u64 t5 = (u64)(v19 + (u64)(u64)(u32)v17 * (u64)(u64)(u32)0x168u);
                                                            u32 v20 = (u32)(s8)At<u8>((void*)t5, 0x0);
                                                            u64 m8;
                                                            u64 m9;
                                                            if ((v20 != 0x0u) ? (s32)v20 > (s32)0x5u : 1) {
                                                                m8 = l6;
                                                                m9 = l7;
                                                            } else {
                                                                u64 v21 = self->mUnk1E8;
                                                                u64 t6 = (u64)(v21 + ((u64)v17 << 3));
                                                                Pair2 p2 = Fn_nn_audio(t6, 0x1);
                                                                u64 r2 = p2.x;
                                                                u64 y2 = p2.y;
                                                                At<u8>((void*)t5, 0x0) = 0x6;
                                                                m8 = r2;
                                                                m9 = y2;
                                                            }
                                                            m11 = m8;
                                                            m12 = m9;
                                                        }
                                                        m14 = m11;
                                                        m15 = m12;
                                                    }
                                                    m17 = m14;
                                                    m18 = m15;
                                                }
                                                u64 t7 = (u64)(l9 - 0x4ull);
                                                if (l9 != 0x4ull) {
                                                    u64 nl6 = m17;
                                                    u64 nl7 = m18;
                                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                                    u64 nl9 = t7;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    m21 = m18;
                                                    break;
                                                }
                                            }
                                            m25 = m21;
                                        }
                                        u64 v22 = At<u64>((void*)t3, 0x48);
                                        u64 m28;
                                        if (v22 == 0) {
                                            m28 = m25;
                                        } else {
                                            u64 v23 = At<u64>((void*)v22, 0x0);
                                            u64 v24 = At<u64>((void*)v23, 0xB0);
                                            Pair2 p3 = ((Pair2 (*)(u64))v24)(v22);
                                            u64 r3 = p3.x;
                                            u64 y3 = p3.y;
                                            m28 = y3;
                                        }
                                        u32 v25 = At<u32>((void*)t3, 0xC4);
                                        At<u32>((void*)t3, 0x58) = 0x0;
                                        At<u32>((void*)t3, 0x60) = 0x0;
                                        u32 t8 = (u32)(v25 | 0x2000u);
                                        At<u32>((void*)t3, 0x98) = 0x0;
                                        At<u32>((void*)t3, 0xC4) = t8;
                                        m30 = m28;
                                    }
                                    m33 = m30;
                                }
                                m36 = m33;
                            }
                            m39 = m36;
                        }
                        m78 = m39;
                        goto tail3;
                    }
                    tail0:;
                    {
                        u64 v26 = At<u64>(a1, 0x0);
                        u64 m75;
                        if (v9 == v26) {
                            u64 v27 = At<u64>((void*)m7, 0x8);
                            u64 v28 = At<u64>(a1, 0x8);
                            u64 m72;
                            if (v27 != v28) {
                                m72 = m6;
                            } else {
                                u32 v29 = At<u32>((void*)l5, 0x0);
                                u64 m69;
                                if ((u32)(v29 + 0x1u) == 0) {
                                    m69 = m6;
                                } else {
                                    u64 v30 = self->mUnk1C8;
                                    u64 t9 = (u64)((u64)v29 & 0xFFFFull);
                                    u64 t10 = (u64)(v30 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x160u);
                                    u32 v31 = At<u32>((void*)t10, 0x0);
                                    u64 m66;
                                    if (v31 != v29) {
                                        m66 = m6;
                                    } else {
                                        u32 v32 = (u32)At<u8>((void*)t10, 0xC5);
                                        u64 m63;
                                        if (((v32 >> 5) & 1) != 0) {
                                            m63 = m6;
                                        } else {
                                            u64 v33 = (u64)(s32)At<u32>((void*)t10, 0x8);
                                            u64 m58;
                                            if ((u32)v33 == 0) {
                                                m58 = m6;
                                            } else {
                                                u64 v34 = At<u64>((void*)t10, 0x40);
                                                u64 t11 = (u64)(v33 << 2);
                                                u64 m54;
                                                u64 l10 = m5;
                                                u64 l11 = m6;
                                                u64 l12 = v34;
                                                u64 l13 = t11;
                                                for (;;) {
                                                    u32 v35 = At<u32>((void*)l12, 0x0);
                                                    u64 m50;
                                                    u64 m51;
                                                    if (((v35 >> 31) & 1) != 0) {
                                                        m50 = l10;
                                                        m51 = l11;
                                                    } else {
                                                        u32 v36 = self->mUnk1D0;
                                                        u64 m47;
                                                        u64 m48;
                                                        if ((s32)v36 <= (s32)v35) {
                                                            m47 = l10;
                                                            m48 = l11;
                                                        } else {
                                                            u64 v37 = self->mUnk1D8;
                                                            u64 m44;
                                                            u64 m45;
                                                            if (v37 == 0) {
                                                                m44 = l10;
                                                                m45 = l11;
                                                            } else {
                                                                u64 t12 = (u64)(v37 + (u64)(u64)(u32)v35 * (u64)(u64)(u32)0x168u);
                                                                u32 v38 = (u32)(s8)At<u8>((void*)t12, 0x0);
                                                                u64 m41;
                                                                u64 m42;
                                                                if ((v38 != 0x0u) ? (s32)v38 > (s32)0x5u : 1) {
                                                                    m41 = l10;
                                                                    m42 = l11;
                                                                } else {
                                                                    u64 v39 = self->mUnk1E8;
                                                                    u64 t13 = (u64)(v39 + ((u64)v35 << 3));
                                                                    Pair2 p4 = Fn_nn_audio(t13, 0x1);
                                                                    u64 r4 = p4.x;
                                                                    u64 y4 = p4.y;
                                                                    At<u8>((void*)t12, 0x0) = 0x6;
                                                                    m41 = r4;
                                                                    m42 = y4;
                                                                }
                                                                m44 = m41;
                                                                m45 = m42;
                                                            }
                                                            m47 = m44;
                                                            m48 = m45;
                                                        }
                                                        m50 = m47;
                                                        m51 = m48;
                                                    }
                                                    u64 t14 = (u64)(l13 - 0x4ull);
                                                    if (l13 != 0x4ull) {
                                                        u64 nl10 = m50;
                                                        u64 nl11 = m51;
                                                        u64 nl12 = (u64)((u64)l12 + 0x4);
                                                        u64 nl13 = t14;
                                                        l10 = nl10;
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        m54 = m51;
                                                        break;
                                                    }
                                                }
                                                m58 = m54;
                                            }
                                            u64 v40 = At<u64>((void*)t10, 0x48);
                                            u64 m61;
                                            if (v40 == 0) {
                                                m61 = m58;
                                            } else {
                                                u64 v41 = At<u64>((void*)v40, 0x0);
                                                u64 v42 = At<u64>((void*)v41, 0xB0);
                                                Pair2 p5 = ((Pair2 (*)(u64))v42)(v40);
                                                u64 r5 = p5.x;
                                                u64 y5 = p5.y;
                                                m61 = y5;
                                            }
                                            u32 v43 = At<u32>((void*)t10, 0xC4);
                                            At<u32>((void*)t10, 0x58) = 0x0;
                                            At<u32>((void*)t10, 0x60) = 0x0;
                                            u32 t15 = (u32)(v43 | 0x2000u);
                                            At<u32>((void*)t10, 0x98) = 0x0;
                                            At<u32>((void*)t10, 0xC4) = t15;
                                            m63 = m61;
                                        }
                                        m66 = m63;
                                    }
                                    m69 = m66;
                                }
                                m72 = m69;
                            }
                            m75 = m72;
                        } else {
                            m75 = m6;
                        }
                        m78 = m75;
                    }
                    tail3:;
                    m80 = m78;
                }
                if ((u64)((u64)l5 + 0x160) != t1) {
                    u64 nl4 = m80;
                    u64 nl5 = (u64)((u64)l5 + 0x160);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        } else {
            f32 l14 = r0.f0;
            f32 l15 = r0.f1;
            f32 l16 = r0.f2;
            f32 l17 = r0.f3;
            u64 l18 = 0x0;
            u64 l19 = v3;
            for (;;) {
                u32 v44 = (u32)At<u8>((void*)l19, 0xC4);
                u64 m114;
                if (((v44 >> 0) & 1) == 0) {
                    m114 = l18;
                } else {
                    u64 v45 = At<u64>((void*)l19, 0x48);
                    u64 m88;
                    u64 m89;
                    if (v45 == 0) {
                        m88 = v45;
                        m89 = l18;
                    } else {
                        u64 v46 = At<u64>((void*)v45, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x40);
                        Pair2 p6 = ((Pair2 (*)(u64))v47)(v45);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        m88 = r6;
                        m89 = y6;
                    }
                    u32 v48 = At<u32>((void*)l19, 0x0);
                    u64 m112;
                    if ((u32)(v48 + 0x1u) == 0) {
                        m112 = m89;
                    } else {
                        u64 v49 = self->mUnk1C8;
                        u64 t16 = (u64)((u64)v48 & 0xFFFFull);
                        u64 t17 = (u64)(v49 + (u64)(u64)(u32)(u32)t16 * (u64)(u64)(u32)0x160u);
                        u32 v50 = At<u32>((void*)t17, 0x0);
                        u64 m109;
                        if (v50 != v48) {
                            m109 = m89;
                        } else {
                            u32 v51 = (u32)At<u8>((void*)t17, 0xC5);
                            u64 m106;
                            if (((v51 >> 5) & 1) != 0) {
                                m106 = m89;
                            } else {
                                u64 v52 = (u64)(s32)At<u32>((void*)t17, 0x8);
                                u64 m102;
                                if ((u32)v52 == 0) {
                                    m102 = m89;
                                } else {
                                    u64 v53 = At<u64>((void*)t17, 0x40);
                                    u64 t18 = (u64)(v52 << 2);
                                    u64 m99;
                                    u64 l20 = m88;
                                    u64 l21 = m89;
                                    u64 l22 = v53;
                                    u64 l23 = t18;
                                    for (;;) {
                                        u32 v54 = At<u32>((void*)l22, 0x0);
                                        u64 m96;
                                        u64 m97;
                                        if (((v54 >> 31) & 1) != 0) {
                                            m96 = l20;
                                            m97 = l21;
                                        } else {
                                            u32 v55 = self->mUnk1D0;
                                            u64 m94;
                                            u64 m95;
                                            if ((s32)v55 <= (s32)v54) {
                                                m94 = l20;
                                                m95 = l21;
                                            } else {
                                                u64 v56 = self->mUnk1D8;
                                                u64 m92;
                                                u64 m93;
                                                if (v56 == 0) {
                                                    m92 = l20;
                                                    m93 = l21;
                                                } else {
                                                    u64 t19 = (u64)(v56 + (u64)(u64)(u32)v54 * (u64)(u64)(u32)0x168u);
                                                    u32 v57 = (u32)(s8)At<u8>((void*)t19, 0x0);
                                                    u64 m90;
                                                    u64 m91;
                                                    if ((v57 != 0x0u) ? (s32)v57 > (s32)0x5u : 1) {
                                                        m90 = l20;
                                                        m91 = l21;
                                                    } else {
                                                        u64 v58 = self->mUnk1E8;
                                                        u64 t20 = (u64)(v58 + ((u64)v54 << 3));
                                                        Pair2 p7 = Fn_nn_audio(t20, 0x1);
                                                        u64 r7 = p7.x;
                                                        u64 y7 = p7.y;
                                                        At<u8>((void*)t19, 0x0) = 0x6;
                                                        m90 = r7;
                                                        m91 = y7;
                                                    }
                                                    m92 = m90;
                                                    m93 = m91;
                                                }
                                                m94 = m92;
                                                m95 = m93;
                                            }
                                            m96 = m94;
                                            m97 = m95;
                                        }
                                        u64 t21 = (u64)(l23 - 0x4ull);
                                        if (l23 != 0x4ull) {
                                            u64 nl20 = m96;
                                            u64 nl21 = m97;
                                            u64 nl22 = (u64)((u64)l22 + 0x4);
                                            u64 nl23 = t21;
                                            l20 = nl20;
                                            l21 = nl21;
                                            l22 = nl22;
                                            l23 = nl23;
                                            continue;
                                        } else {
                                            m99 = m97;
                                            break;
                                        }
                                    }
                                    m102 = m99;
                                }
                                u64 v59 = At<u64>((void*)t17, 0x48);
                                u64 m104;
                                if (v59 == 0) {
                                    m104 = m102;
                                } else {
                                    u64 v60 = At<u64>((void*)v59, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0xB0);
                                    Pair2 p8 = ((Pair2 (*)(u64))v61)(v59);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    m104 = y8;
                                }
                                u32 v62 = At<u32>((void*)t17, 0xC4);
                                At<u32>((void*)t17, 0x58) = 0x0;
                                At<u32>((void*)t17, 0x60) = 0x0;
                                u32 t22 = (u32)(v62 | 0x2000u);
                                At<u32>((void*)t17, 0x98) = 0x0;
                                At<u32>((void*)t17, 0xC4) = t22;
                                m106 = m104;
                            }
                            m109 = m106;
                        }
                        m112 = m109;
                    }
                    m114 = m112;
                }
                if ((u64)((u64)l19 + 0x160) != t1) {
                    u64 nl18 = m114;
                    u64 nl19 = (u64)((u64)l19 + 0x160);
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u32 v63 = self->mUnk1D0;
    if (!((s32)v63 < (s32)0x1u)) {
        u32 v64 = At<u32>(frame, 0xC);
        if (((v64 >> 0) & 1) == 0) {
            u64 l24 = 0x0;
            u64 l25 = 0x0;
            u64 l26 = 0x0;
            u64 l27 = (u64)v63;
            for (;;) {
                u64 v65 = self->mUnk1D8;
                u64 t23 = (u64)((u8*)v65) + l24;
                u32 v66 = (u32)(s8)At<u8>((void*)t23, 0x0);
                u64 m126;
                if ((v66 != 0x0u) ? (s32)v66 > (s32)0x5u : 1) {
                    m126 = l27;
                } else {
                    u64 t24 = (u64)(v65 + l24);
                    u64 v67 = At<u64>(a1, 0x0);
                    u64 v68 = At<u64>((void*)t24, 0x10);
                    u64 m125;
                    if (v68 == v67) {
                        u64 v69 = At<u64>((void*)t24, 0x18);
                        u64 t25 = (u64)(s32)(u32)l27;
                        u64 v70 = At<u64>(a1, 0x8);
                        u64 m124;
                        if ((v69 == v70) ? (s64)l26 >= (s64)t25 : 1) {
                            m124 = l27;
                        } else {
                            u64 v71 = self->mUnk1E8;
                            u64 t26 = (u64)(v71 + l25);
                            Fn_nn_audio(t26, 0x1);
                            u64 t27 = (u64)((u8*)v65) + l24;
                            At<u8>((void*)t27, 0x0) = 0x6;
                            u32 v72 = self->mUnk1D0;
                            m124 = (u64)v72;
                        }
                        m125 = m124;
                    } else {
                        m125 = l27;
                    }
                    m126 = m125;
                }
                if ((s64)(u64)((u64)l26 + 0x1) < (s64)(u64)(s32)(u32)m126) {
                    u64 nl24 = (u64)((u64)l24 + 0x168);
                    u64 nl25 = (u64)((u64)l25 + 0x8);
                    u64 nl26 = (u64)((u64)l26 + 0x1);
                    u64 nl27 = m126;
                    l24 = nl24;
                    l25 = nl25;
                    l26 = nl26;
                    l27 = nl27;
                    continue;
                } else {
                    break;
                }
            }
        } else {
            u64 l28 = 0x0;
            u64 l29 = 0x0;
            u64 l30 = 0x0;
            u64 l31 = (u64)v63;
            u64 l32 = (u64)v64;
            for (;;) {
                u64 v73 = self->mUnk1D8;
                u64 t28 = (u64)(s32)(u32)l31;
                u64 t29 = (u64)((u8*)v73) + l28;
                u32 v74 = (u32)(s8)At<u8>((void*)t29, 0x0);
                u64 m130;
                u64 m129;
                if (((v74 != 0x0u) ? (s32)v74 <= (s32)0x5u : 0) ? (s64)l30 >= (s64)t28 : 1) {
                    m130 = t28;
                    m129 = l31;
                } else {
                    u64 v75 = self->mUnk1E8;
                    u64 t30 = (u64)(v75 + l29);
                    Fn_nn_audio(t30, 0x1);
                    u64 t31 = (u64)((u8*)v73) + l28;
                    At<u8>((void*)t31, 0x0) = 0x6;
                    u32 v76 = self->mUnk1D0;
                    u64 t32 = (u64)(s32)v76;
                    m130 = t32;
                    m129 = (u64)v76;
                }
                if ((s64)(u64)((u64)l30 + 0x1) < (s64)m130) {
                    u64 nl28 = (u64)((u64)l28 + 0x168);
                    u64 nl29 = (u64)((u64)l29 + 0x8);
                    u64 nl30 = (u64)((u64)l30 + 0x1);
                    u64 nl31 = m129;
                    u64 nl32 = m130;
                    l28 = nl28;
                    l29 = nl29;
                    l30 = nl30;
                    l31 = nl31;
                    l32 = nl32;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v77 = At<u64>(frame, 0x0);
    return Fn_nn_os_2(v77);
}
