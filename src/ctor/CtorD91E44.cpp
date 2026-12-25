// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD91E44 {
    u64 mUnk00;  // 0x00
};

u32 InitD91E44(ObjD91E44* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D91E44
u32 InitD91E44(ObjD91E44* self, u64 a1, u64 a2, u8* a3, u8* a4, u8* a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a4, 0x4);
    u64 t0 = (u64)(v0 >> 6);
    u64 v1 = At<u64>(a3, 0x8);
    u64 v2 = At<u64>(a3, 0x10);
    At<u64>(frame, 0x0) = v1;
    At<u64>(frame, 0x8) = v2;
    u64 t1 = (u64)((frame + 0x0)) + (t0 << 3);
    u64 v3 = At<u64>((void*)t1, 0x0);
    u64 t2 = (u64)(0x1ull << (v0 & 63));
    u32 m142;
    u64 m127;
    f32 m117;
    f32 m118;
    f32 m119;
    f32 m120;
    if ((u64)(v3 & t2) == 0) {
        m142 = 0x0;
        m127 = 0x0;
        m117 = f0;
        m118 = f1;
        m119 = f2;
        m120 = f3;
    } else {
        u32 v4 = (u32)At<u16>(a3, 0x1C);
        u32 m116;
        u64 m102;
        f32 m92;
        f32 m93;
        f32 m94;
        f32 m95;
        if (v4 == 0) {
            u32 v5 = (u32)At<u16>(a3, 0x1E);
            u32 m43;
            u64 m29;
            f32 m19;
            f32 m20;
            f32 m21;
            f32 m22;
            if (v5 != 0) {
                u64 t3 = (u64)((u64)(u64)a3 + (t0 << 3));
                u64 t4 = (u64)(t3 + 0x20ull);
                u32 m18;
                u64 m6;
                f32 l0 = f0;
                f32 l1 = f1;
                f32 l2 = f2;
                f32 l3 = f3;
                f32 l4 = f4;
                f32 l5 = f5;
                f32 l6 = f6;
                f32 l7 = f7;
                u64 l8 = (u64)(u64)self;
                u64 l9 = a2;
                u64 l10 = 0x0;
                u64 l11 = 0x13;
                u64 l12 = (u64)(u64)a3;
                u64 l13 = (u64)(u64)a4;
                u64 l14 = (u64)(u64)a5;
                u64 l15 = a6;
                u64 l16 = a7;
                u64 l17 = (u64)v5;
                for (;;) {
                    u64 t5 = (u64)(l11 & 0xFFFFFFFFull);
                    u64 t6 = (u64)(t5 << 4);
                    u64 t7 = (u64)((u8*)t4) + t6;
                    u64 v6 = At<u64>((void*)t7, 0x0);
                    if ((u64)(v6 & t2) == 0) {
                        if ((u64)((u64)l10 + 0x1) >= (u64)(u32)(u32)l17) {
                            m18 = 0x0;
                            m6 = v6;
                            break;
                        } else {
                            u64 nl10 = (u64)((u64)l10 + 0x1);
                            u64 nl11 = (u64)((u64)l11 - 0x1);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    } else {
                        u64 t8 = (u64)((u8*)a3 + 0x160) + (t5 << 3);
                        u64 v7 = At<u64>((void*)t8, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x18);
                        u64 r0 = ((u64 (*)(u64, u64))v9)(v7, (u64)(u32)v0);
                        if (r0 != 0) {
                            u64 v10 = At<u64>((void*)r0, 0x0);
                            u64 v11 = At<u64>(a5, 0x0);
                            u64 v12 = At<u64>((void*)v10, 0x18);
                            u64 r1 = ((u64 (*)(u64))v12)(r0);
                            if (r1 == 0) {
                                m18 = 0x1;
                                m6 = 0x0;
                                break;
                            } else {
                                u64 v13 = self->mUnk00;
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x60);
                                ((void (*)(u64, u64, u64))v15)(v13, v11, r1);
                                m18 = 0x1;
                                m6 = 0x1;
                                break;
                            }
                        } else {
                            u32 v16 = (u32)At<u16>(a3, 0x1E);
                            if ((u64)((u64)l10 + 0x1) >= (u64)(u32)v16) {
                                m18 = 0x0;
                                m6 = 0x0;
                                break;
                            } else {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl8 = r0;
                                u64 nl10 = (u64)((u64)l10 + 0x1);
                                u64 nl11 = (u64)((u64)l11 - 0x1);
                                u64 nl17 = (u64)v16;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                l10 = nl10;
                                l11 = nl11;
                                l17 = nl17;
                                continue;
                            }
                        }
                    }
                }
                m43 = m18;
                m29 = m6;
                m19 = 0.0f;
                m20 = 0.0f;
                m21 = 0.0f;
                m22 = 0.0f;
            } else {
                m43 = 0x0;
                m29 = 0x0;
                m19 = f0;
                m20 = f1;
                m21 = f2;
                m22 = f3;
            }
            m116 = m43;
            m102 = m29;
            m92 = m19;
            m93 = m20;
            m94 = m21;
            m95 = m22;
        } else {
            u64 t9 = (u64)(t0 << 3);
            u32 m91;
            u64 m78;
            f32 l18 = f0;
            f32 l19 = f1;
            f32 l20 = f2;
            f32 l21 = f3;
            f32 l22 = f4;
            f32 l23 = f5;
            f32 l24 = f6;
            f32 l25 = f7;
            u64 l26 = (u64)(u64)self;
            u64 l27 = a2;
            u64 l28 = 0x0;
            u64 l29 = t9;
            u64 l30 = (u64)(u64)a3;
            u64 l31 = (u64)(u64)a4;
            u64 l32 = (u64)(u64)a5;
            u64 l33 = a6;
            u64 l34 = a7;
            u64 l35 = (u64)v4;
            for (;;) {
                u64 t10 = (u64)((u64)((u64)a3 + 0x160) + l29);
                u64 t11 = (u64)(t10 - 0x140ull);
                u64 v17 = At<u64>((void*)t11, 0x0);
                if ((u64)(v17 & t2) != 0) {
                    u64 t12 = (u64)((u8*)a3 + 0x160) + (l28 << 3);
                    u64 v18 = At<u64>((void*)t12, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x18);
                    u64 r3 = ((u64 (*)(u64, u64))v20)(v18, (u64)(u32)v0);
                    if (r3 != 0) {
                        u64 v21 = At<u64>((void*)r3, 0x0);
                        u64 v22 = At<u64>(a5, 0x0);
                        u64 v23 = At<u64>((void*)v21, 0x18);
                        u64 r4 = ((u64 (*)(u64))v23)(r3);
                        if (r4 == 0) {
                            m91 = 0x1;
                            m78 = 0x0;
                            break;
                        } else {
                            u64 v24 = self->mUnk00;
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x60);
                            ((void (*)(u64, u64, u64))v26)(v24, v22, r4);
                            m91 = 0x1;
                            m78 = 0x1;
                            break;
                        }
                    } else {
                        u32 v27 = (u32)At<u16>(a3, 0x1C);
                        if ((u64)((u64)l28 + 0x1) < (u64)(u32)v27) {
                            f32 nl18 = 0.0f;
                            f32 nl19 = 0.0f;
                            f32 nl20 = 0.0f;
                            f32 nl21 = 0.0f;
                            u64 nl26 = r3;
                            u64 nl28 = (u64)((u64)l28 + 0x1);
                            u64 nl29 = (u64)((u64)l29 + 0x10);
                            u64 nl35 = (u64)v27;
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            l26 = nl26;
                            l28 = nl28;
                            l29 = nl29;
                            l35 = nl35;
                            continue;
                        } else {
                            u32 v28 = (u32)At<u16>(a3, 0x1E);
                            if (v28 != 0) {
                                u64 t13 = (u64)((u64)(u64)a3 + (t0 << 3));
                                u64 t14 = (u64)(t13 + 0x20ull);
                                u32 m52;
                                u64 m46;
                                u64 l36 = 0x0;
                                u64 l37 = 0x13;
                                u64 l38 = (u64)v28;
                                for (;;) {
                                    u64 t15 = (u64)(l37 & 0xFFFFFFFFull);
                                    u64 t16 = (u64)(t15 << 4);
                                    u64 t17 = (u64)((u8*)t14) + t16;
                                    u64 v29 = At<u64>((void*)t17, 0x0);
                                    if ((u64)(v29 & t2) == 0) {
                                        if ((u64)((u64)l36 + 0x1) >= (u64)(u32)(u32)l38) {
                                            m52 = 0x0;
                                            m46 = v29;
                                            break;
                                        } else {
                                            u64 nl36 = (u64)((u64)l36 + 0x1);
                                            u64 nl37 = (u64)((u64)l37 - 0x1);
                                            l36 = nl36;
                                            l37 = nl37;
                                            continue;
                                        }
                                    } else {
                                        u64 t18 = (u64)((u8*)a3 + 0x160) + (t15 << 3);
                                        u64 v30 = At<u64>((void*)t18, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x0);
                                        u64 v32 = At<u64>((void*)v31, 0x18);
                                        u64 r6 = ((u64 (*)(u64, u64))v32)(v30, (u64)(u32)v0);
                                        if (r6 != 0) {
                                            u64 v33 = At<u64>((void*)r6, 0x0);
                                            u64 v34 = At<u64>(a5, 0x0);
                                            u64 v35 = At<u64>((void*)v33, 0x18);
                                            u64 r7 = ((u64 (*)(u64))v35)(r6);
                                            if (r7 == 0) {
                                                m52 = 0x1;
                                                m46 = 0x0;
                                                break;
                                            } else {
                                                u64 v36 = self->mUnk00;
                                                u64 v37 = At<u64>((void*)v36, 0x0);
                                                u64 v38 = At<u64>((void*)v37, 0x60);
                                                ((void (*)(u64, u64, u64))v38)(v36, v34, r7);
                                                m52 = 0x1;
                                                m46 = 0x1;
                                                break;
                                            }
                                        } else {
                                            u32 v39 = (u32)At<u16>(a3, 0x1E);
                                            if ((u64)((u64)l36 + 0x1) >= (u64)(u32)v39) {
                                                m52 = 0x0;
                                                m46 = 0x0;
                                                break;
                                            } else {
                                                u64 nl36 = (u64)((u64)l36 + 0x1);
                                                u64 nl37 = (u64)((u64)l37 - 0x1);
                                                u64 nl38 = (u64)v39;
                                                l36 = nl36;
                                                l37 = nl37;
                                                l38 = nl38;
                                                continue;
                                            }
                                        }
                                    }
                                }
                                m91 = m52;
                                m78 = m46;
                                break;
                            } else {
                                m91 = 0x0;
                                m78 = 0x0;
                                break;
                            }
                        }
                    }
                } else {
                    if ((u64)((u64)l28 + 0x1) < (u64)(u32)(u32)l35) {
                        u64 nl28 = (u64)((u64)l28 + 0x1);
                        u64 nl29 = (u64)((u64)l29 + 0x10);
                        l28 = nl28;
                        l29 = nl29;
                        continue;
                    } else {
                        u32 v40 = (u32)At<u16>(a3, 0x1E);
                        if (v40 != 0) {
                            u64 t19 = (u64)((u64)(u64)a3 + (t0 << 3));
                            u64 t20 = (u64)(t19 + 0x20ull);
                            u32 m71;
                            u64 m59;
                            f32 l39 = l18;
                            f32 l40 = l19;
                            f32 l41 = l20;
                            f32 l42 = l21;
                            f32 l43 = l22;
                            f32 l44 = l23;
                            f32 l45 = l24;
                            f32 l46 = l25;
                            u64 l47 = l26;
                            u64 l48 = l27;
                            u64 l49 = 0x0;
                            u64 l50 = 0x13;
                            u64 l51 = l30;
                            u64 l52 = l31;
                            u64 l53 = l32;
                            u64 l54 = l33;
                            u64 l55 = l34;
                            u64 l56 = (u64)v40;
                            for (;;) {
                                u64 t21 = (u64)(l50 & 0xFFFFFFFFull);
                                u64 t22 = (u64)(t21 << 4);
                                u64 t23 = (u64)((u8*)t20) + t22;
                                u64 v41 = At<u64>((void*)t23, 0x0);
                                if ((u64)(v41 & t2) == 0) {
                                    if ((u64)((u64)l49 + 0x1) >= (u64)(u32)(u32)l56) {
                                        m71 = 0x0;
                                        m59 = v41;
                                        break;
                                    } else {
                                        u64 nl49 = (u64)((u64)l49 + 0x1);
                                        u64 nl50 = (u64)((u64)l50 - 0x1);
                                        l49 = nl49;
                                        l50 = nl50;
                                        continue;
                                    }
                                } else {
                                    u64 t24 = (u64)((u8*)a3 + 0x160) + (t21 << 3);
                                    u64 v42 = At<u64>((void*)t24, 0x0);
                                    u64 v43 = At<u64>((void*)v42, 0x0);
                                    u64 v44 = At<u64>((void*)v43, 0x18);
                                    u64 r9 = ((u64 (*)(u64, u64))v44)(v42, (u64)(u32)v0);
                                    if (r9 != 0) {
                                        u64 v45 = At<u64>((void*)r9, 0x0);
                                        u64 v46 = At<u64>(a5, 0x0);
                                        u64 v47 = At<u64>((void*)v45, 0x18);
                                        u64 r10 = ((u64 (*)(u64))v47)(r9);
                                        if (r10 == 0) {
                                            m71 = 0x1;
                                            m59 = 0x0;
                                            break;
                                        } else {
                                            u64 v48 = self->mUnk00;
                                            u64 v49 = At<u64>((void*)v48, 0x0);
                                            u64 v50 = At<u64>((void*)v49, 0x60);
                                            ((void (*)(u64, u64, u64))v50)(v48, v46, r10);
                                            m71 = 0x1;
                                            m59 = 0x1;
                                            break;
                                        }
                                    } else {
                                        u32 v51 = (u32)At<u16>(a3, 0x1E);
                                        if ((u64)((u64)l49 + 0x1) >= (u64)(u32)v51) {
                                            m71 = 0x0;
                                            m59 = 0x0;
                                            break;
                                        } else {
                                            f32 nl39 = 0.0f;
                                            f32 nl40 = 0.0f;
                                            f32 nl41 = 0.0f;
                                            f32 nl42 = 0.0f;
                                            u64 nl47 = r9;
                                            u64 nl49 = (u64)((u64)l49 + 0x1);
                                            u64 nl50 = (u64)((u64)l50 - 0x1);
                                            u64 nl56 = (u64)v51;
                                            l39 = nl39;
                                            l40 = nl40;
                                            l41 = nl41;
                                            l42 = nl42;
                                            l47 = nl47;
                                            l49 = nl49;
                                            l50 = nl50;
                                            l56 = nl56;
                                            continue;
                                        }
                                    }
                                }
                            }
                            m91 = m71;
                            m78 = m59;
                            break;
                        } else {
                            m91 = 0x0;
                            m78 = 0x0;
                            break;
                        }
                    }
                }
            }
            m116 = m91;
            m102 = m78;
            m92 = 0.0f;
            m93 = 0.0f;
            m94 = 0.0f;
            m95 = 0.0f;
        }
        m142 = m116;
        m127 = m102;
        m117 = m92;
        m118 = m93;
        m119 = m94;
        m120 = m95;
    }
    u32 t25 = (u32)(m142 & (u32)m127);
    return t25;
}
