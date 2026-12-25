// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710020A910(void*, u64, u64) __asm__("Fn_710020A910");
void Fn_710026DFF8(u64, void*, u64) __asm__("Fn_710026DFF8");
u64 Fn_710026E1E0(u64, u64) __asm__("Fn_710026E1E0");

struct Obj20A650 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u64 Fn_710020A650(Obj20A650* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0) __asm__("Fn_710020A650");

// 0x710020A650
u64 Fn_710020A650(Obj20A650* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5, f32 f0) {
    alignas(16) u8 loc0[0x30];
    alignas(16) u8 loc30[0x110];
    At<u32>(a5, 0x0) = 0x0;
    At<u32>(a5, 0x8) = 0x0;
    At<u32>(a5, 0x90) = 0x0;
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(loc0, 0x18) = a5;
    At<u64>(loc0, 0x8) = a3;
    At<u64>(loc0, 0x10) = a4;
    u64 m73;
    void* m72;
    if ((u32)v1 == 0) {
        m73 = 0x0;
        m72 = a1;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        At<void*>(loc0, 0x0) = (u8*)a1 + 0x4B0048;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        At<void*>(loc0, 0x20) = (u8*)a1 + 0x90028;
        At<u64>(loc0, 0x28) = t0;
        u64 m69;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = 0x0;
        u64 l3 = v2;
        u64 l4 = 0x30;
        for (;;) {
            u32 v3 = At<u32>((void*)l3, 0x0);
            u64 m65;
            u64 m66;
            if (v3 != (u32)a2) {
                m65 = l1;
                m66 = l2;
            } else {
                u32 v4 = At<u32>((void*)l3, 0x14);
                u64 m59;
                u64 m62;
                if ((u32)(v4 + 0x1u) == 0) {
                    u64 v5 = At<u64>((void*)l3, 0x4);
                    u64 m29;
                    u64 m28;
                    if (v5 == 0) {
                        u64 v6 = At<u64>((void*)l3, 0xC);  // cold
                        u64 m13;  // cold
                        u64 m12;  // cold
                        if (v6 != 0) {  // cold
                            u64 v7 = At<u64>(loc0, 0x0);  // cold
                            u64 t1 = (u64)(s32)(u32)v5;  // cold
                            u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x0);  // cold
                            u64 t2 = (u64)((u64)((u64)v8 - 0x1) == 0 ? 0 : t1 / (u64)((u64)v8 - 0x1));  // cold
                            u64 t3 = (u64)(t1 - t2 * (u64)((u64)v8 - 0x1));  // cold
                            u64 t4 = (u64)((u64)(u64)a1 + (t3 << 3));  // cold
                            u64 t5 = (u64)(t4 + 0x4B0050ull);  // cold
                            u64 v9 = At<u64>((void*)t5, 0x0);  // cold
                            u64 v10 = At<u64>((void*)t5, 0x8);  // cold
                            u64 m9;  // cold
                            u64 m8;  // cold
                            if ((u8*)v10 == (u8*)v9) {  // cold
                                u64 v11 = At<u64>(loc0, 0x20);  // cold
                                u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                                m9 = v12;  // cold
                                m8 = v12;  // cold
                            } else {
                                u64 m4;  // warm 1
                                u64 m3;  // warm 1
                                u64 l5 = v9;  // warm 1
                                for (;;) {  // warm 1
                                    u64 v13 = At<u64>((void*)l5, 0x10);  // warm 1
                                    if ((u8*)v5 == (u8*)v13) {  // warm 1
                                        u64 v14 = At<u64>((void*)l3, 0xC);  // warm 1
                                        u64 v15 = At<u64>((void*)l5, 0x18);  // warm 1
                                        if ((u8*)v14 == (u8*)v15) {  // warm 1
                                            u64 v16 = At<u64>(loc0, 0x20);  // warm 1
                                            u64 v17 = At<u64>((void*)v16, 0x0);  // warm 1
                                            if ((u8*)l5 == (u8*)v17) {  // warm 1
                                                m4 = l5;  // warm 1
                                                m3 = l5;  // warm 1
                                                break;
                                            } else {
                                                u64 m1;  // warm 2
                                                u64 l6 = l5;  // warm 2
                                                for (;;) {  // warm 2
                                                    u64 v18 = At<u64>((void*)l6, 0x10);  // warm 2
                                                    if ((u8*)v18 != (u8*)v5) {  // warm 2
                                                        m1 = l6;  // warm 2
                                                        break;
                                                    } else {
                                                        u64 v19 = At<u64>((void*)l6, 0x18);  // warm 3
                                                        if ((u8*)v19 != (u8*)v14) {  // warm 3
                                                            m1 = l6;  // warm 3
                                                            break;
                                                        } else {
                                                            u64 v20 = At<u64>((void*)l6, 0x8);  // warm 4
                                                            if ((u8*)v20 != (u8*)v17) {  // warm 4
                                                                l6 = v20;  // warm 4
                                                                continue;
                                                            } else {
                                                                m1 = v17;  // warm 5
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m4 = l5;  // warm 6
                                                m3 = m1;  // warm 6
                                                break;
                                            }
                                        } else {
                                            u64 v21 = At<u64>((void*)l5, 0x8);  // warm 7
                                            if ((u8*)v21 != (u8*)v10) {  // warm 7
                                                l5 = v21;  // warm 7
                                                continue;
                                            } else {
                                                u64 v22 = At<u64>(loc0, 0x20);  // warm 8
                                                u64 v23 = At<u64>((void*)v22, 0x0);  // warm 8
                                                m4 = v23;  // warm 8
                                                m3 = v23;  // warm 8
                                                break;
                                            }
                                        }
                                    } else {
                                        u64 v24 = At<u64>((void*)l5, 0x8);  // warm 9
                                        if ((u8*)v24 != (u8*)v10) {  // warm 9
                                            l5 = v24;  // warm 9
                                            continue;
                                        } else {
                                            u64 v25 = At<u64>(loc0, 0x20);  // warm 10
                                            u64 v26 = At<u64>((void*)v25, 0x0);  // warm 10
                                            m4 = v26;  // warm 10
                                            m3 = v26;  // warm 10
                                            break;
                                        }
                                    }
                                }
                                m9 = m4;  // warm 11
                                m8 = m3;  // warm 11
                            }
                            m13 = m9;  // warm 12
                            m12 = m8;  // warm 12
                        } else {
                            u64 v27 = At<u64>(loc0, 0x20);  // warm 13
                            u64 v28 = At<u64>((void*)v27, 0x0);  // warm 13
                            m13 = v28;  // warm 13
                            m12 = v28;  // warm 13
                        }
                        m29 = m13;  // warm 14
                        m28 = m12;  // warm 14
                    } else {
                        u64 v29 = At<u64>(loc0, 0x0);
                        u64 t6 = (u64)(s32)(u32)v5;
                        u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x0);
                        u64 t7 = (u64)((u64)((u64)v30 - 0x1) == 0 ? 0 : t6 / (u64)((u64)v30 - 0x1));
                        u64 t8 = (u64)(t6 - t7 * (u64)((u64)v30 - 0x1));
                        u64 t9 = (u64)((u64)(u64)a1 + (t8 << 3));
                        u64 t10 = (u64)(t9 + 0x4B0050ull);
                        u64 v31 = At<u64>((void*)t10, 0x0);
                        u64 v32 = At<u64>((void*)t10, 0x8);
                        u64 m25;
                        u64 m24;
                        if ((u8*)v32 == (u8*)v31) {
                            u64 v33 = At<u64>(loc0, 0x20);
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            m25 = v34;
                            m24 = v34;
                        } else {
                            u64 m20;
                            u64 m19;
                            u64 l7 = v31;
                            for (;;) {
                                u64 v35 = At<u64>((void*)l7, 0x10);
                                if ((u8*)v5 == (u8*)v35) {
                                    u64 v36 = At<u64>((void*)l3, 0xC);
                                    u64 v37 = At<u64>((void*)l7, 0x18);
                                    if ((u8*)v36 == (u8*)v37) {
                                        u64 v38 = At<u64>(loc0, 0x20);  // warm 15
                                        u64 v39 = At<u64>((void*)v38, 0x0);  // warm 15
                                        if ((u8*)l7 == (u8*)v39) {  // warm 15
                                            m20 = l7;  // warm 15
                                            m19 = l7;  // warm 15
                                            break;
                                        } else {
                                            u64 m17;  // warm 16
                                            u64 l8 = l7;  // warm 16
                                            for (;;) {  // warm 16
                                                u64 v40 = At<u64>((void*)l8, 0x10);  // warm 16
                                                if ((u8*)v40 != (u8*)v5) {  // warm 16
                                                    m17 = l8;  // warm 16
                                                    break;
                                                } else {
                                                    u64 v41 = At<u64>((void*)l8, 0x18);  // warm 17
                                                    if ((u8*)v41 != (u8*)v36) {  // warm 17
                                                        m17 = l8;  // warm 17
                                                        break;
                                                    } else {
                                                        u64 v42 = At<u64>((void*)l8, 0x8);  // warm 18
                                                        if ((u8*)v42 != (u8*)v39) {  // warm 18
                                                            l8 = v42;  // warm 18
                                                            continue;
                                                        } else {
                                                            m17 = v39;  // warm 19
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m20 = l7;  // warm 20
                                            m19 = m17;  // warm 20
                                            break;
                                        }
                                    } else {
                                        u64 v43 = At<u64>((void*)l7, 0x8);
                                        if ((u8*)v43 != (u8*)v32) {
                                            l7 = v43;
                                            continue;
                                        } else {
                                            u64 v44 = At<u64>(loc0, 0x20);
                                            u64 v45 = At<u64>((void*)v44, 0x0);
                                            m20 = v45;
                                            m19 = v45;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 v46 = At<u64>((void*)l7, 0x8);
                                    if ((u8*)v46 != (u8*)v32) {
                                        l7 = v46;
                                        continue;
                                    } else {
                                        u64 v47 = At<u64>(loc0, 0x20);
                                        u64 v48 = At<u64>((void*)v47, 0x0);
                                        m20 = v48;
                                        m19 = v48;
                                        break;
                                    }
                                }
                            }
                            m25 = m20;
                            m24 = m19;
                        }
                        m29 = m25;
                        m28 = m24;
                    }
                    u64 m43;
                    u64 m45;
                    if ((u8*)m29 == (u8*)m28) {
                        m43 = l1;
                        m45 = l2;
                    } else {
                        u64 m36;
                        u32 m40;
                        f32 l9 = l0;
                        u64 l10 = l1;
                        u64 l11 = 0xFFFFFFFF;
                        u64 l12 = l2;
                        u64 l13 = m29;
                        for (;;) {
                            u64 m33;
                            u64 m34;
                            u64 m32;
                            u64 m35;
                            if ((u8*)l13 != (u8*)m28) {
                                u32 v49 = At<u32>((void*)l13, 0x20);
                                u64 v50 = At<u64>((void*)l13, 0x8);
                                m33 = (u64)v49;
                                m34 = l11;
                                m32 = l11;
                                m35 = v50;
                            } else {
                                m33 = l11;
                                m34 = 0xFFFFFFFF;
                                m32 = 0xFFFFFFFF;
                                m35 = m28;
                            }
                            u64 v51 = self->mUnk20;
                            u64 r0 = Fn_710020A910(a1, v51, m33);
                            u32 t11 = (u32)((u32)r0 & 0x1u);
                            u32 t12 = (u32)((u32)l12 + t11);
                            if (m34 != 0xFFFFFFFFull) {
                                u64 nl10 = r0;
                                u64 nl11 = m32;
                                u64 nl12 = (u64)t12;
                                u64 nl13 = m35;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                if ((u8*)m35 != (u8*)m28) {
                                    u64 nl10 = r0;
                                    u64 nl11 = m34;
                                    u64 nl12 = (u64)t12;
                                    u64 nl13 = m35;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    m36 = r0;
                                    m40 = t12;
                                    break;
                                }
                            }
                        }
                        m43 = m36;
                        m45 = (u64)m40;
                    }
                    m59 = m43;
                    m62 = m45;
                } else {
                    u64 v52 = At<u64>(loc0, 0x20);
                    u64 v53 = At<u64>((void*)v52, 0x0);
                    u64 m52;
                    u32 m56;
                    f32 l14 = l0;
                    u64 l15 = l1;
                    u64 l16 = (u64)v4;
                    u64 l17 = l2;
                    u64 l18 = v53;
                    for (;;) {
                        u64 m49;
                        u64 m50;
                        u64 m48;
                        u64 m51;
                        if ((u8*)l18 != (u8*)v53) {
                            u32 v54 = At<u32>((void*)l18, 0x20);
                            u64 v55 = At<u64>((void*)l18, 0x8);
                            m49 = (u64)v54;
                            m50 = l16;
                            m48 = l16;
                            m51 = v55;
                        } else {
                            m49 = l16;
                            m50 = 0xFFFFFFFF;
                            m48 = 0xFFFFFFFF;
                            m51 = v53;
                        }
                        u64 v56 = self->mUnk20;
                        u64 r1 = Fn_710020A910(a1, v56, m49);
                        u32 t13 = (u32)((u32)r1 & 0x1u);
                        u32 t14 = (u32)((u32)l17 + t13);
                        if (m50 != 0xFFFFFFFFull) {
                            u64 nl15 = r1;
                            u64 nl16 = m48;
                            u64 nl17 = (u64)t14;
                            u64 nl18 = m51;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            if ((u8*)m51 != (u8*)v53) {
                                u64 nl15 = r1;
                                u64 nl16 = m50;
                                u64 nl17 = (u64)t14;
                                u64 nl18 = m51;
                                l15 = nl15;
                                l16 = nl16;
                                l17 = nl17;
                                l18 = nl18;
                                continue;
                            } else {
                                m52 = r1;
                                m56 = t14;
                                break;
                            }
                        }
                    }
                    m59 = m52;
                    m62 = (u64)m56;
                }
                m65 = m59;
                m66 = m62;
            }
            u64 v57 = At<u64>(loc0, 0x28);
            if ((u8*)((u64)l3 + 0x30) != (u8*)v57) {
                u64 nl1 = m65;
                u64 nl2 = m66;
                u64 nl3 = (u64)((u64)l3 + 0x30);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m69 = m66;
                break;
            }
        }
        m73 = m69;
        m72 = a1;
    }
    u64 v58 = At<u64>(loc0, 0x18);
    u64 r2 = Fn_710026E1E0(v58, (u64)(u32)m73);
    u64 v59 = At<u64>(loc0, 0x8);
    u64 v60 = self->mUnk10;
    At<void*>(loc30, 0x78) = self;
    At<void*>(loc30, 0x80) = m72;
    At<u32>(loc30, 0x88) = (u32)a2;
    u64 v61 = At<u64>((void*)v60, 0x58);
    At<u32>(loc30, 0x98) = (u32)v59;
    u64 v62 = At<u64>(loc0, 0x10);
    u64 v63 = (u64)(s32)At<u32>((void*)v60, 0x50);
    At<u64>(loc30, 0x90) = 0x0;
    At<u8>(loc30, 0x30) = 0x0;
    At<u64>(loc30, 0xA0) = v62;
    At<void*>(loc30, 0x68) = m72;
    At<void*>(loc30, 0x70) = (u8*)v60 + 0x40;
    u64 t15 = (u64)(v61 + (u64)(s64)(s32)(u32)v63 * (u64)(s64)(s32)0x30u);
    At<u64>(loc30, 0x0) = v61;
    At<u32>(loc30, 0x38) = 0xFFFFFFFF;
    At<u32>(loc30, 0x60) = 0xFFFFFFFF;
    At<u64>(loc30, 0x40) = 0x0;
    At<u64>(loc30, 0x48) = 0x0;
    At<u64>(loc30, 0x50) = 0x0;
    At<u64>(loc30, 0x58) = 0x0;
    At<u64>(loc30, 0x8) = t15;
    At<void*>(loc30, 0x10) = (loc30 + 0x68);
    u64 m82;
    u64 m81;
    u64 m79;
    if ((u32)v63 == 0) {
        m82 = v61;
        m81 = t15;
        m79 = r2;
    } else {
        u64 r3 = Fn_7100085A70((u64)(u64)(loc30 + 0x68), (loc30 + 0x0), t15, (loc30 + 0x18));
        u64 v64 = At<u64>(loc30, 0x0);
        u64 v65 = At<u64>(loc30, 0x8);
        m82 = v64;
        m81 = v65;
        m79 = r3;
    }
    u64 m95;
    if ((u8*)m82 == (u8*)m81) {
        m95 = m79;
    } else {
        u64 m87;
        u64 l19 = m79;
        for (;;) {
            Fn_710026DFF8(v58, (loc30 + 0x60), JUNK_X(2));
            u64 v66 = At<u64>(loc30, 0x8);
            u64 v67 = At<u64>(loc30, 0x10);
            u64 r5 = Fn_7100085A70(v67, (loc30 + 0x0), v66, (loc30 + 0x18));
            u64 v68 = At<u64>(loc30, 0x0);
            u64 v69 = At<u64>(loc30, 0x8);
            if ((u8*)v68 != (u8*)v69) {
                l19 = r5;
                continue;
            } else {
                m87 = r5;
                break;
            }
        }
        m95 = m87;
    }
    return m95;
}
