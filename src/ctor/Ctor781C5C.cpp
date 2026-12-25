// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100781F78(u64, u32) __asm__("Fn_7100781F78");
u64 Fn_7100781F94(u64, u32) __asm__("Fn_7100781F94");
Floats4f Fn_7100781FB0(void*, void*) __asm__("Fn_7100781FB0");
u64 Fn_7100782028(void*, void*) __asm__("Fn_7100782028");
u64 Fn_71007E9680(u64, u64, u32) __asm__("Fn_71007E9680");

struct Obj781C5C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x528];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u8 mPad578[0x528];
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
};

u64 Fn_7100781C5C(Obj781C5C* self, u64 a1, u8* a2, u8* a3, u64 a4, f32 f0) __asm__("Fn_7100781C5C");

// 0x7100781C5C
u64 Fn_7100781C5C(Obj781C5C* self, u64 a1, u8* a2, u8* a3, u64 a4, f32 f0) {
    alignas(8) u8 loc18[0x48];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk38;
    At<u64>(loc18, 0x0) = v0;
    u64 m18;
    void* m21;
    void* m20;
    if ((u8*)v0 == (u8*)v1) {
        m18 = v0;
        m21 = a2;
        m20 = a3;
    } else {
        u64 m14;
        void* m16;
        f32 l0 = f0;
        u64 l1 = v0;
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l1, 0x10);
            u64 v3 = At<u64>((void*)v2, 0x78);
            u64 t0 = (u64)(v2 + 0x3CE0ull);
            u64 t1 = (u64)((v3 == 0x0ull) ? t0 : (u64)((u64)v3 + 0x1B4));
            u32 v4 = At<u32>(a2, 0x0);
            u32 v5 = At<u32>((void*)t1, 0x0);
            u32 t2 = (u32)(v4 >> (v5 & 31));
            u64 m10;
            u64 m13;
            void* m12;
            if (((t2 >> 0) & 1) == 0) {
                u64 v6 = At<u64>((void*)l1, 0x8);
                m10 = v6;
                m13 = l2;
                m12 = a3;
            } else {
                u64 t3 = (u64)((u8*)v2) + 0x3ECDull;
                u32 v7 = (u32)At<u8>((void*)t3, 0x0);
                u64 m6;
                u64 m9;
                void* m8;
                if (v7 != 0) {
                    u64 v8 = At<u64>((void*)l1, 0x8);
                    m6 = v8;
                    m9 = l2;
                    m8 = a3;
                } else {
                    u64 v9 = (u64)(s32)At<u32>(a3, 0x0);
                    u64 m3;
                    u64 m5;
                    if ((u32)v9 == 0) {
                        Floats4f r0 = Fn_7100781FB0((u8*)self + 0xA90, (u8*)l1 + 0x10);
                        u64 r1 = Fn_7100782028((u8*)self + 0x20, (loc18 + 0x0));
                        u64 v10 = self->mUnk38;
                        m3 = r1;
                        m5 = v10;
                    } else {
                        u64 v11 = At<u64>(a3, 0xA0);
                        u64 t4 = (u64)(v9 << 4);
                        u64 v12 = At<u64>((void*)v2, 0x10);
                        u64 m0;
                        u64 m2;
                        u64 l3 = t4;
                        u64 l4 = (u64)((u64)v11 + 0x8);
                        for (;;) {
                            u64 v13 = At<u64>((void*)l4, -0x8);
                            if ((u8*)v13 == (u8*)v12) {
                                u64 v14 = At<u64>((void*)l4, 0x0);
                                u64 v15 = At<u64>((void*)v2, 0x18);
                                if ((u8*)v14 != (u8*)v15) {
                                    u64 t5 = (u64)(l3 - 0x10ull);
                                    if (l3 != 0x10ull) {
                                        u64 nl3 = t5;
                                        u64 nl4 = (u64)((u64)l4 + 0x10);
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        Floats4f r2 = Fn_7100781FB0((u8*)self + 0xA90, (u8*)l1 + 0x10);
                                        u64 r3 = Fn_7100782028((u8*)self + 0x20, (loc18 + 0x0));
                                        u64 v16 = self->mUnk38;
                                        m0 = r3;
                                        m2 = v16;
                                        break;
                                    }
                                } else {
                                    u64 v17 = At<u64>((void*)l1, 0x8);
                                    m0 = v17;
                                    m2 = l2;
                                    break;
                                }
                            } else {
                                u64 t6 = (u64)(l3 - 0x10ull);
                                if (l3 != 0x10ull) {
                                    u64 nl3 = t6;
                                    u64 nl4 = (u64)((u64)l4 + 0x10);
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    Floats4f r4 = Fn_7100781FB0((u8*)self + 0xA90, (u8*)l1 + 0x10);
                                    u64 r5 = Fn_7100782028((u8*)self + 0x20, (loc18 + 0x0));
                                    u64 v18 = self->mUnk38;
                                    m0 = r5;
                                    m2 = v18;
                                    break;
                                }
                            }
                        }
                        m3 = m0;
                        m5 = m2;
                    }
                    m6 = m3;
                    m9 = m5;
                    m8 = a3;
                }
                m10 = m6;
                m13 = m9;
                m12 = m8;
            }
            At<u64>(loc18, 0x0) = m10;
            if ((u8*)m10 != (u8*)m13) {
                u64 nl1 = m10;
                u64 nl2 = m13;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m14 = m10;
                m16 = m12;
                break;
            }
        }
        m18 = m14;
        m21 = a2;
        m20 = m16;
    }
    u64 v19 = self->mUnk568;
    u64 v20 = self->mUnk570;
    u64 m42;
    if ((u8*)v19 == (u8*)v20) {
        m42 = m18;
    } else {
        u64 m39;
        u64 l5 = m18;
        u64 l6 = v19;
        u64 l7 = v20;
        for (;;) {
            u64 v21 = At<u64>((void*)l6, 0x10);
            u64 m38;
            u64 m37;
            if ((u32)a4 != 0x1u) {
                u64 v22 = At<u64>((void*)v21, 0x78);
                u64 t7 = (u64)(v21 + 0x3CE0ull);
                u64 t8 = (u64)((v22 == 0x0ull) ? t7 : (u64)((u64)v22 + 0x1B4));
                u32 v23 = At<u32>((void*)m21, 0x0);
                u32 v24 = At<u32>((void*)t8, 0x0);
                u32 t9 = (u32)(v23 >> (v24 & 31));
                u64 m28;
                u64 m27;
                if (((t9 >> 0) & 1) == 0) {
                    m28 = l7;
                    m27 = v21;
                } else {
                    u64 v25 = (u64)(s32)At<u32>((void*)m20, 0x0);
                    u64 m26;
                    u64 m25;
                    if ((u32)v25 == 0) {
                        u64 r6 = Fn_71007E9680(v21, a1, 0x1);
                        u64 v26 = self->mUnk570;
                        m26 = v26;
                        m25 = r6;
                    } else {
                        u64 v27 = At<u64>((void*)m20, 0xA0);
                        u64 t10 = (u64)(v25 << 4);
                        u64 v28 = At<u64>((void*)v21, 0x10);
                        u64 m24;
                        u64 m23;
                        u64 l8 = t10;
                        u64 l9 = (u64)((u64)v27 + 0x8);
                        for (;;) {
                            u64 v29 = At<u64>((void*)l9, -0x8);
                            if ((u8*)v29 == (u8*)v28) {
                                u64 v30 = At<u64>((void*)l9, 0x0);
                                u64 v31 = At<u64>((void*)v21, 0x18);
                                if ((u8*)v30 != (u8*)v31) {
                                    u64 t11 = (u64)(l8 - 0x10ull);
                                    if (l8 != 0x10ull) {
                                        u64 nl8 = t11;
                                        u64 nl9 = (u64)((u64)l9 + 0x10);
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        u64 r7 = Fn_71007E9680(v21, a1, 0x1);
                                        u64 v32 = self->mUnk570;
                                        m24 = v32;
                                        m23 = r7;
                                        break;
                                    }
                                } else {
                                    m24 = l7;
                                    m23 = v21;
                                    break;
                                }
                            } else {
                                u64 t12 = (u64)(l8 - 0x10ull);
                                if (l8 != 0x10ull) {
                                    u64 nl8 = t12;
                                    u64 nl9 = (u64)((u64)l9 + 0x10);
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    u64 r8 = Fn_71007E9680(v21, a1, 0x1);
                                    u64 v33 = self->mUnk570;
                                    m24 = v33;
                                    m23 = r8;
                                    break;
                                }
                            }
                        }
                        m26 = m24;
                        m25 = m23;
                    }
                    m28 = m26;
                    m27 = m25;
                }
                m38 = m28;
                m37 = m27;
            } else {
                u32 v34 = At<u32>((void*)v21, 0x3EE0);
                u64 m36;
                u64 m35;
                if (v34 == 0) {
                    m36 = l7;
                    m35 = v21;
                } else {
                    u64 v35 = At<u64>((void*)v21, 0x78);
                    u64 t13 = (u64)(v21 + 0x3CE0ull);
                    u64 t14 = (u64)((v35 == 0x0ull) ? t13 : (u64)((u64)v35 + 0x1B4));
                    u32 v36 = At<u32>((void*)m21, 0x0);
                    u32 v37 = At<u32>((void*)t14, 0x0);
                    u32 t15 = (u32)(v36 >> (v37 & 31));
                    u64 m34;
                    u64 m33;
                    if (((t15 >> 0) & 1) == 0) {
                        m34 = l7;
                        m33 = v21;
                    } else {
                        u64 v38 = (u64)(s32)At<u32>((void*)m20, 0x0);
                        u64 m32;
                        u64 m31;
                        if ((u32)v38 == 0) {
                            u64 r9 = Fn_71007E9680(v21, a1, 0x1);
                            u64 v39 = self->mUnk570;
                            m32 = v39;
                            m31 = r9;
                        } else {
                            u64 v40 = At<u64>((void*)m20, 0xA0);
                            u64 t16 = (u64)(v38 << 4);
                            u64 v41 = At<u64>((void*)v21, 0x10);
                            u64 m30;
                            u64 m29;
                            u64 l10 = t16;
                            u64 l11 = (u64)((u64)v40 + 0x8);
                            for (;;) {
                                u64 v42 = At<u64>((void*)l11, -0x8);
                                if ((u8*)v42 == (u8*)v41) {
                                    u64 v43 = At<u64>((void*)l11, 0x0);
                                    u64 v44 = At<u64>((void*)v21, 0x18);
                                    if ((u8*)v43 != (u8*)v44) {
                                        u64 t17 = (u64)(l10 - 0x10ull);
                                        if (l10 != 0x10ull) {
                                            u64 nl10 = t17;
                                            u64 nl11 = (u64)((u64)l11 + 0x10);
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            u64 r10 = Fn_71007E9680(v21, a1, 0x1);
                                            u64 v45 = self->mUnk570;
                                            m30 = v45;
                                            m29 = r10;
                                            break;
                                        }
                                    } else {
                                        m30 = l7;
                                        m29 = v21;
                                        break;
                                    }
                                } else {
                                    u64 t18 = (u64)(l10 - 0x10ull);
                                    if (l10 != 0x10ull) {
                                        u64 nl10 = t18;
                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        u64 r11 = Fn_71007E9680(v21, a1, 0x1);
                                        u64 v46 = self->mUnk570;
                                        m30 = v46;
                                        m29 = r11;
                                        break;
                                    }
                                }
                            }
                            m32 = m30;
                            m31 = m29;
                        }
                        m34 = m32;
                        m33 = m31;
                    }
                    m36 = m34;
                    m35 = m33;
                }
                m38 = m36;
                m37 = m35;
            }
            u64 v47 = At<u64>((void*)l6, 0x8);
            if ((u8*)v47 != (u8*)m38) {
                u64 nl5 = m37;
                u64 nl6 = v47;
                u64 nl7 = m38;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m39 = m37;
                break;
            }
        }
        m42 = m39;
    }
    u64 v48 = self->mUnkAA0;
    u64 v49 = self->mUnkAA8;
    u64 m68;
    if ((u8*)v48 == (u8*)v49) {
        m68 = m42;
    } else {
        u64 m65;
        if ((u32)a4 != 0x1u) {
            u64 m51;
            u64 l12 = m42;
            u64 l13 = v48;
            u64 l14 = v49;
            for (;;) {
                u64 v50 = At<u64>((void*)l13, 0x10);
                u64 t19 = (u64)(v50 + 0x3CE0ull);
                u64 v51 = At<u64>((void*)v50, 0x78);
                u64 t20 = (u64)((v51 == 0x0ull) ? t19 : (u64)((u64)v51 + 0x1B4));
                u32 v52 = At<u32>((void*)m21, 0x0);
                u32 v53 = At<u32>((void*)t20, 0x0);
                u32 t21 = (u32)(v52 >> (v53 & 31));
                u64 m50;
                u64 m49;
                if (((t21 >> 0) & 1) == 0) {
                    m50 = l14;
                    m49 = v50;
                } else {
                    u64 v54 = (u64)(s32)At<u32>((void*)m20, 0x0);
                    u64 m48;
                    u64 m47;
                    if ((u32)v54 == 0) {
                        Fn_7100781F78(v50, 0x0);
                        u64 v55 = At<u64>((void*)l13, 0x10);
                        u64 r13 = Fn_7100781F94(v55, 0x0);
                        u64 v56 = self->mUnkAA8;
                        m48 = v56;
                        m47 = r13;
                    } else {
                        u64 v57 = At<u64>((void*)m20, 0xA0);
                        u64 t22 = (u64)(v54 << 4);
                        u64 v58 = At<u64>((void*)v50, 0x10);
                        u64 m46;
                        u64 m45;
                        u64 l15 = t22;
                        u64 l16 = (u64)((u64)v57 + 0x8);
                        for (;;) {
                            u64 v59 = At<u64>((void*)l16, -0x8);
                            if ((u8*)v59 == (u8*)v58) {
                                u64 v60 = At<u64>((void*)l16, 0x0);
                                u64 v61 = At<u64>((void*)v50, 0x18);
                                if ((u8*)v60 != (u8*)v61) {
                                    u64 t23 = (u64)(l15 - 0x10ull);
                                    if (l15 != 0x10ull) {
                                        u64 nl15 = t23;
                                        u64 nl16 = (u64)((u64)l16 + 0x10);
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        Fn_7100781F78(v50, 0x0);
                                        u64 v62 = At<u64>((void*)l13, 0x10);
                                        u64 r15 = Fn_7100781F94(v62, 0x0);
                                        u64 v63 = self->mUnkAA8;
                                        m46 = v63;
                                        m45 = r15;
                                        break;
                                    }
                                } else {
                                    m46 = l14;
                                    m45 = v50;
                                    break;
                                }
                            } else {
                                u64 t24 = (u64)(l15 - 0x10ull);
                                if (l15 != 0x10ull) {
                                    u64 nl15 = t24;
                                    u64 nl16 = (u64)((u64)l16 + 0x10);
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    Fn_7100781F78(v50, 0x0);
                                    u64 v64 = At<u64>((void*)l13, 0x10);
                                    u64 r17 = Fn_7100781F94(v64, 0x0);
                                    u64 v65 = self->mUnkAA8;
                                    m46 = v65;
                                    m45 = r17;
                                    break;
                                }
                            }
                        }
                        m48 = m46;
                        m47 = m45;
                    }
                    m50 = m48;
                    m49 = m47;
                }
                u64 v66 = At<u64>((void*)l13, 0x8);
                if ((u8*)v66 != (u8*)m50) {
                    u64 nl12 = m49;
                    u64 nl13 = v66;
                    u64 nl14 = m50;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m51 = m49;
                    break;
                }
            }
            m65 = m51;
        } else {
            u64 m62;
            u64 l17 = m42;
            u64 l18 = v48;
            u64 l19 = v49;
            for (;;) {
                u64 v67 = At<u64>((void*)l18, 0x10);
                u32 v68 = At<u32>((void*)v67, 0x3EE0);
                u64 m61;
                u64 m60;
                if (v68 == 0) {
                    m61 = l19;
                    m60 = v67;
                } else {
                    u64 v69 = At<u64>((void*)v67, 0x78);
                    u64 t25 = (u64)(v67 + 0x3CE0ull);
                    u64 t26 = (u64)((v69 == 0x0ull) ? t25 : (u64)((u64)v69 + 0x1B4));
                    u32 v70 = At<u32>((void*)m21, 0x0);
                    u32 v71 = At<u32>((void*)t26, 0x0);
                    u32 t27 = (u32)(v70 >> (v71 & 31));
                    u64 m59;
                    u64 m58;
                    if (((t27 >> 0) & 1) == 0) {
                        m59 = l19;
                        m58 = v67;
                    } else {
                        u64 v72 = (u64)(s32)At<u32>((void*)m20, 0x0);
                        u64 m57;
                        u64 m56;
                        if ((u32)v72 == 0) {
                            Fn_7100781F78(v67, 0x0);
                            u64 v73 = At<u64>((void*)l18, 0x10);
                            u64 r19 = Fn_7100781F94(v73, 0x0);
                            u64 v74 = self->mUnkAA8;
                            m57 = v74;
                            m56 = r19;
                        } else {
                            u64 v75 = At<u64>((void*)m20, 0xA0);
                            u64 t28 = (u64)(v72 << 4);
                            u64 v76 = At<u64>((void*)v67, 0x10);
                            u64 m55;
                            u64 m54;
                            u64 l20 = t28;
                            u64 l21 = (u64)((u64)v75 + 0x8);
                            for (;;) {
                                u64 v77 = At<u64>((void*)l21, -0x8);
                                if ((u8*)v77 == (u8*)v76) {
                                    u64 v78 = At<u64>((void*)l21, 0x0);
                                    u64 v79 = At<u64>((void*)v67, 0x18);
                                    if ((u8*)v78 != (u8*)v79) {
                                        u64 t29 = (u64)(l20 - 0x10ull);
                                        if (l20 != 0x10ull) {
                                            u64 nl20 = t29;
                                            u64 nl21 = (u64)((u64)l21 + 0x10);
                                            l20 = nl20;
                                            l21 = nl21;
                                            continue;
                                        } else {
                                            Fn_7100781F78(v67, 0x0);
                                            u64 v80 = At<u64>((void*)l18, 0x10);
                                            u64 r21 = Fn_7100781F94(v80, 0x0);
                                            u64 v81 = self->mUnkAA8;
                                            m55 = v81;
                                            m54 = r21;
                                            break;
                                        }
                                    } else {
                                        m55 = l19;
                                        m54 = v67;
                                        break;
                                    }
                                } else {
                                    u64 t30 = (u64)(l20 - 0x10ull);
                                    if (l20 != 0x10ull) {
                                        u64 nl20 = t30;
                                        u64 nl21 = (u64)((u64)l21 + 0x10);
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        Fn_7100781F78(v67, 0x0);
                                        u64 v82 = At<u64>((void*)l18, 0x10);
                                        u64 r23 = Fn_7100781F94(v82, 0x0);
                                        u64 v83 = self->mUnkAA8;
                                        m55 = v83;
                                        m54 = r23;
                                        break;
                                    }
                                }
                            }
                            m57 = m55;
                            m56 = m54;
                        }
                        m59 = m57;
                        m58 = m56;
                    }
                    m61 = m59;
                    m60 = m58;
                }
                u64 v84 = At<u64>((void*)l18, 0x8);
                if ((u8*)v84 != (u8*)m61) {
                    u64 nl17 = m60;
                    u64 nl18 = v84;
                    u64 nl19 = m61;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m62 = m60;
                    break;
                }
            }
            m65 = m62;
        }
        m68 = m65;
    }
    return m68;
}
