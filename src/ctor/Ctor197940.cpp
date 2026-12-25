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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_7101833070 __asm__("g_7101833070");
extern u64 G_7101833110 __asm__("g_7101833110");
Pair2 Fn_7100197C54(u64, u64, void*) __asm__("Fn_7100197C54");
u64 Fn_7100197FB4(u64) __asm__("Fn_7100197FB4");
Pair2 Fn_7100198014(void*, u64, void*, void*, void*) __asm__("Fn_7100198014") NOCAPTURE;
void Fn_71001985CC(u64, u64, u32, void*, void*, void*, u64, f32) __asm__("Fn_71001985CC");
Pair2 Fn_7100198BC0(void*) __asm__("Fn_7100198BC0");
Result Fn_BitsTable197D78_Resolve(u64, void*) __asm__("_ZN15BitsTable197D787ResolveEPK16BitsFilter197D78") NOCAPTURE;
Pair2 Fn_FireConnection(void*, void*, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj197940 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x90];
    u8 mUnk120;  // 0x120
    u8 mPad121[0x87];
    u8 mUnk1A8;  // 0x1A8
    u8 mUnk1A9;  // 0x1A9
    u8 mUnk1AA;  // 0x1AA
    u8 mPad1AB[0x3];
    u8 mUnk1AE;  // 0x1AE
    u8 mPad1AF[0xD];
    u16 mUnk1BC;  // 0x1BC
    u8 mPad1BE[0xA];
    u32 mUnk1C8;  // 0x1C8
    u32 mUnk1CC;  // 0x1CC
    u32 mUnk1D0;  // 0x1D0
    u32 mUnk1D4;  // 0x1D4
    u32 mUnk1D8;  // 0x1D8
    u32 mUnk1DC;  // 0x1DC
    u32 mUnk1E0;  // 0x1E0
    u32 mUnk1E4;  // 0x1E4
    u8 mPad1E8[0x40];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0xBC];
    u32 mUnk2E8;  // 0x2E8
};

u64 Fn_7100197940(Obj197940* self, u8* a1, u64 a2) __asm__("Fn_7100197940");

// 0x7100197940
u64 Fn_7100197940(Obj197940* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a1, 0x8);
    u64 m190;
    if (v0 != 0x1u) {
        m190 = (u64)(u64)self;
    } else {
        u32 v1 = (u32)self->mUnk1AA;
        u64 m188;
        if (v1 != 0) {
            m188 = (u64)(u64)self;
        } else {
            u32 v2 = self->mUnk1C8;
            if (v2 != 0) {
                u32 v3 = self->mUnk18;
                u64 v4 = G_7101833110;
                new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v4, (u8*)self + 0x1BC));
                Pair2 p1 = Fn_7100198014((u8*)v4 + 0x150, (u64)v3, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 t0 = (u32)((u32)r1 & 0x1u);
                self->mUnk1A9 = (u8)t0;
            } else {
                u32 v5 = self->mUnk1CC;
                if (v5 != 0) {
                    u32 v6 = self->mUnk18;
                    u64 v7 = G_7101833110;
                    new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v7, (u8*)self + 0x1BC));
                    Pair2 p3 = Fn_7100198014((u8*)v7 + 0x150, (u64)v6, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u32 t1 = (u32)((u32)r3 & 0x1u);
                    self->mUnk1A9 = (u8)t1;
                } else {
                    u32 v8 = self->mUnk1D0;
                    if (v8 != 0) {
                        u32 v9 = self->mUnk18;
                        u64 v10 = G_7101833110;
                        new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v10, (u8*)self + 0x1BC));
                        Pair2 p5 = Fn_7100198014((u8*)v10 + 0x150, (u64)v9, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u32 t2 = (u32)((u32)r5 & 0x1u);
                        self->mUnk1A9 = (u8)t2;
                    } else {
                        u32 v11 = self->mUnk1D4;
                        if (v11 != 0) {
                            u32 v12 = self->mUnk18;
                            u64 v13 = G_7101833110;
                            new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v13, (u8*)self + 0x1BC));
                            Pair2 p7 = Fn_7100198014((u8*)v13 + 0x150, (u64)v12, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u32 t3 = (u32)((u32)r7 & 0x1u);
                            self->mUnk1A9 = (u8)t3;
                        } else {
                            u32 v14 = self->mUnk1D8;
                            if (v14 != 0) {
                                u32 v15 = self->mUnk18;
                                u64 v16 = G_7101833110;
                                new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v16, (u8*)self + 0x1BC));
                                Pair2 p9 = Fn_7100198014((u8*)v16 + 0x150, (u64)v15, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u32 t4 = (u32)((u32)r9 & 0x1u);
                                self->mUnk1A9 = (u8)t4;
                            } else {
                                u32 v17 = self->mUnk1DC;
                                if (v17 != 0) {
                                    u32 v18 = self->mUnk18;
                                    u64 v19 = G_7101833110;
                                    new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v19, (u8*)self + 0x1BC));
                                    Pair2 p11 = Fn_7100198014((u8*)v19 + 0x150, (u64)v18, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    u32 t5 = (u32)((u32)r11 & 0x1u);
                                    self->mUnk1A9 = (u8)t5;
                                } else {
                                    u32 v20 = self->mUnk1E0;
                                    if (v20 != 0) {
                                        u32 v21 = self->mUnk18;
                                        u64 v22 = G_7101833110;
                                        new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v22, (u8*)self + 0x1BC));
                                        Pair2 p13 = Fn_7100198014((u8*)v22 + 0x150, (u64)v21, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                                        u64 r13 = p13.x;
                                        u64 y13 = p13.y;
                                        u32 t6 = (u32)((u32)r13 & 0x1u);
                                        self->mUnk1A9 = (u8)t6;
                                    } else {
                                        u32 v23 = self->mUnk1E4;
                                        if (v23 == 0) {
                                            Pair2 p14 = Fn_7100198BC0((u8*)self + 0x1C8);
                                            u64 r14 = p14.x;
                                            u64 y14 = p14.y;
                                            if (!((((u32)r14 >> 0) & 1) == 0)) {
                                                u32 v24 = (u32)self->mUnk1BC;
                                                if (((v24 >> 1) & 1) != 0) {
                                                    u32 v25 = self->mUnk18;
                                                    u64 v26 = G_7101833110;
                                                    new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v26, (u8*)self + 0x1BC));
                                                    Pair2 p16 = Fn_7100198014((u8*)v26 + 0x150, (u64)v25, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                                                    u64 r16 = p16.x;
                                                    u64 y16 = p16.y;
                                                    u32 t7 = (u32)((u32)r16 & 0x1u);
                                                    self->mUnk1A9 = (u8)t7;
                                                }
                                            }
                                        } else {
                                            u32 v27 = self->mUnk18;
                                            u64 v28 = G_7101833110;
                                            new ((frame + 0x10)) Result(Fn_BitsTable197D78_Resolve(v28, (u8*)self + 0x1BC));
                                            Pair2 p18 = Fn_7100198014((u8*)v28 + 0x150, (u64)v27, (frame + 0x10), (u8*)self + 0x1BC, (frame + 0xF));
                                            u64 r18 = p18.x;
                                            u64 y18 = p18.y;
                                            u32 t8 = (u32)((u32)r18 & 0x1u);
                                            self->mUnk1A9 = (u8)t8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 v29 = self->mUnk228;
            if (!(v29 == 0)) {
                u32 v30 = (u32)self->mUnk1A8;
                if (v30 == 0) {
                    u64 v31 = G_7101833070;
                    u32 v32 = (u32)self->mUnk120;
                    u32 m75;
                    if (v32 == 0) {
                        u32 v33 = (u32)self->mUnk1AE;
                        u32 m68;
                        if (v33 == 0) {
                            m68 = 0x1;
                        } else {
                            u64 r19 = Fn_7100197FB4(v31);
                            u32 m61;
                            if ((((u32)r19 >> 0) & 1) == 0) {
                                m61 = 0x1;
                            } else {
                                m61 = 0x2;
                            }
                            m68 = m61;
                        }
                        m75 = m68;
                    } else {
                        m75 = v32;
                    }
                    u64 v34 = self->mUnk30;
                    u32 v35 = self->mUnk18;
                    f32 v36 = At<f32>((void*)v34, 0x130);
                    u32 v37 = (u32)At<u8>((void*)v34, 0x1A1);
                    Fn_71001985CC(v31, (u64)v35, (u64)m75, (u8*)self + 0x228, (u8*)self + 0x128, (u8*)self + 0x198, (u64)v37, v36);
                    self->mUnk1A8 = 0x1;
                }
                u64 v38 = G_7101833070;
                u32 v39 = self->mUnk18;
                u64 v40 = (u64)(s32)At<u32>((void*)v38, 0x20);
                u64 v41 = At<u64>((void*)v38, 0x28);
                u32 m160;
                if ((u32)v40 == 0) {
                    u64 t9 = (u64)(v41 + (v40 << 4));
                    u32 m125;
                    if (v41 == t9) {
                        u64 v42 = (u64)(s32)At<u32>((void*)v38, 0x10);
                        u64 v43 = At<u64>((void*)v38, 0x18);
                        u32 m111;
                        if ((u32)v42 == 0) {
                            u64 t10 = (u64)(v43 + (v42 << 4));
                            u32 m97;
                            if (v43 != t10) {
                                u64 v44 = At<u64>((void*)v43, 0x0);
                                u32 m90;
                                if (v44 == 0) {
                                    m90 = v39;
                                } else {
                                    Fn_memcpy((u8*)v44 + 0x88, (u8*)self + 0x258, 0x60);
                                    u32 v45 = self->mUnk18;
                                    m90 = v45;
                                }
                                m97 = m90;
                            } else {
                                m97 = v39;
                            }
                            m111 = m97;
                        } else {
                            u64 t11 = (u64)(v42 << 4);
                            u32 m104;
                            u64 l0 = t11;
                            u64 l1 = v43;
                            for (;;) {
                                u64 v46 = At<u64>((void*)l1, 0x0);
                                if (v46 == 0) {
                                    u64 t12 = (u64)(l0 - 0x10ull);
                                    if (l0 != 0x10ull) {
                                        u64 nl0 = t12;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m104 = v39;
                                        break;
                                    }
                                } else {
                                    u32 v47 = At<u32>((void*)v46, 0x4);
                                    if (v47 == v39) {
                                        u64 t13 = (u64)(v43 + (v42 << 4));
                                        if (l1 != t13) {
                                            u64 v48 = At<u64>((void*)l1, 0x0);
                                            if (v48 == 0) {
                                                m104 = v39;
                                                break;
                                            } else {
                                                Fn_memcpy((u8*)v48 + 0x88, (u8*)self + 0x258, 0x60);
                                                u32 v49 = self->mUnk18;
                                                m104 = v49;
                                                break;
                                            }
                                        } else {
                                            m104 = v39;
                                            break;
                                        }
                                    } else {
                                        u64 t14 = (u64)(l0 - 0x10ull);
                                        if (l0 != 0x10ull) {
                                            u64 nl0 = t14;
                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m104 = v39;
                                            break;
                                        }
                                    }
                                }
                            }
                            m111 = m104;
                        }
                        m125 = m111;
                    } else {
                        u64 v50 = At<u64>((void*)v41, 0x0);
                        u32 m118;
                        if (v50 == 0) {
                            m118 = v39;
                        } else {
                            Fn_memcpy((u8*)v50 + 0x88, (u8*)self + 0x258, 0x60);
                            u32 v51 = self->mUnk18;
                            m118 = v51;
                        }
                        m125 = m118;
                    }
                    m160 = m125;
                } else {
                    u64 t15 = (u64)(v40 << 4);
                    u32 m153;
                    u64 l2 = t15;
                    u64 l3 = v41;
                    for (;;) {
                        u64 v52 = At<u64>((void*)l3, 0x0);
                        if (v52 == 0) {
                            u64 t16 = (u64)(l2 - 0x10ull);
                            if (l2 != 0x10ull) {
                                u64 nl2 = t16;
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                u64 v53 = (u64)(s32)At<u32>((void*)v38, 0x10);
                                u64 v54 = At<u64>((void*)v38, 0x18);
                                if ((u32)v53 == 0) {
                                    u64 t17 = (u64)(v54 + (v53 << 4));
                                    if (v54 != t17) {
                                        u64 v55 = At<u64>((void*)v54, 0x0);
                                        if (v55 == 0) {
                                            m153 = v39;
                                            break;
                                        } else {
                                            Fn_memcpy((u8*)v55 + 0x88, (u8*)self + 0x258, 0x60);
                                            u32 v56 = self->mUnk18;
                                            m153 = v56;
                                            break;
                                        }
                                    } else {
                                        m153 = v39;
                                        break;
                                    }
                                } else {
                                    u64 t18 = (u64)(v53 << 4);
                                    u32 m132;
                                    u64 l4 = t18;
                                    u64 l5 = v54;
                                    for (;;) {
                                        u64 v57 = At<u64>((void*)l5, 0x0);
                                        if (v57 == 0) {
                                            u64 t19 = (u64)(l4 - 0x10ull);
                                            if (l4 != 0x10ull) {
                                                u64 nl4 = t19;
                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                m132 = v39;
                                                break;
                                            }
                                        } else {
                                            u32 v58 = At<u32>((void*)v57, 0x4);
                                            if (v58 == v39) {
                                                u64 t20 = (u64)(v54 + (v53 << 4));
                                                if (l5 != t20) {
                                                    u64 v59 = At<u64>((void*)l5, 0x0);
                                                    if (v59 == 0) {
                                                        m132 = v39;
                                                        break;
                                                    } else {
                                                        Fn_memcpy((u8*)v59 + 0x88, (u8*)self + 0x258, 0x60);
                                                        u32 v60 = self->mUnk18;
                                                        m132 = v60;
                                                        break;
                                                    }
                                                } else {
                                                    m132 = v39;
                                                    break;
                                                }
                                            } else {
                                                u64 t21 = (u64)(l4 - 0x10ull);
                                                if (l4 != 0x10ull) {
                                                    u64 nl4 = t21;
                                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                } else {
                                                    m132 = v39;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m153 = m132;
                                    break;
                                }
                            }
                        } else {
                            u32 v61 = At<u32>((void*)v52, 0x4);
                            if (v61 == v39) {
                                u64 t22 = (u64)(v41 + (v40 << 4));
                                if (l3 == t22) {
                                    u64 v62 = (u64)(s32)At<u32>((void*)v38, 0x10);
                                    u64 v63 = At<u64>((void*)v38, 0x18);
                                    if ((u32)v62 == 0) {
                                        u64 t23 = (u64)(v63 + (v62 << 4));
                                        if (v63 != t23) {
                                            u64 v64 = At<u64>((void*)v63, 0x0);
                                            if (v64 == 0) {
                                                m153 = v39;
                                                break;
                                            } else {
                                                Fn_memcpy((u8*)v64 + 0x88, (u8*)self + 0x258, 0x60);
                                                u32 v65 = self->mUnk18;
                                                m153 = v65;
                                                break;
                                            }
                                        } else {
                                            m153 = v39;
                                            break;
                                        }
                                    } else {
                                        u64 t24 = (u64)(v62 << 4);
                                        u32 m139;
                                        u64 l6 = t24;
                                        u64 l7 = v63;
                                        for (;;) {
                                            u64 v66 = At<u64>((void*)l7, 0x0);
                                            if (v66 == 0) {
                                                u64 t25 = (u64)(l6 - 0x10ull);
                                                if (l6 != 0x10ull) {
                                                    u64 nl6 = t25;
                                                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    m139 = v39;
                                                    break;
                                                }
                                            } else {
                                                u32 v67 = At<u32>((void*)v66, 0x4);
                                                if (v67 == v39) {
                                                    u64 t26 = (u64)(v63 + (v62 << 4));
                                                    if (l7 != t26) {
                                                        u64 v68 = At<u64>((void*)l7, 0x0);
                                                        if (v68 == 0) {
                                                            m139 = v39;
                                                            break;
                                                        } else {
                                                            Fn_memcpy((u8*)v68 + 0x88, (u8*)self + 0x258, 0x60);
                                                            u32 v69 = self->mUnk18;
                                                            m139 = v69;
                                                            break;
                                                        }
                                                    } else {
                                                        m139 = v39;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t27 = (u64)(l6 - 0x10ull);
                                                    if (l6 != 0x10ull) {
                                                        u64 nl6 = t27;
                                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                                        l6 = nl6;
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        m139 = v39;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m153 = m139;
                                        break;
                                    }
                                } else {
                                    u64 v70 = At<u64>((void*)l3, 0x0);
                                    if (v70 == 0) {
                                        m153 = v39;
                                        break;
                                    } else {
                                        Fn_memcpy((u8*)v70 + 0x88, (u8*)self + 0x258, 0x60);
                                        u32 v71 = self->mUnk18;
                                        m153 = v71;
                                        break;
                                    }
                                }
                            } else {
                                u64 t28 = (u64)(l2 - 0x10ull);
                                if (l2 != 0x10ull) {
                                    u64 nl2 = t28;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    u64 v72 = (u64)(s32)At<u32>((void*)v38, 0x10);
                                    u64 v73 = At<u64>((void*)v38, 0x18);
                                    if ((u32)v72 == 0) {
                                        u64 t29 = (u64)(v73 + (v72 << 4));
                                        if (v73 != t29) {
                                            u64 v74 = At<u64>((void*)v73, 0x0);
                                            if (v74 == 0) {
                                                m153 = v39;
                                                break;
                                            } else {
                                                Fn_memcpy((u8*)v74 + 0x88, (u8*)self + 0x258, 0x60);
                                                u32 v75 = self->mUnk18;
                                                m153 = v75;
                                                break;
                                            }
                                        } else {
                                            m153 = v39;
                                            break;
                                        }
                                    } else {
                                        u64 t30 = (u64)(v72 << 4);
                                        u32 m146;
                                        u64 l8 = t30;
                                        u64 l9 = v73;
                                        for (;;) {
                                            u64 v76 = At<u64>((void*)l9, 0x0);
                                            if (v76 == 0) {
                                                u64 t31 = (u64)(l8 - 0x10ull);
                                                if (l8 != 0x10ull) {
                                                    u64 nl8 = t31;
                                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    m146 = v39;
                                                    break;
                                                }
                                            } else {
                                                u32 v77 = At<u32>((void*)v76, 0x4);
                                                if (v77 == v39) {
                                                    u64 t32 = (u64)(v73 + (v72 << 4));
                                                    if (l9 != t32) {
                                                        u64 v78 = At<u64>((void*)l9, 0x0);
                                                        if (v78 == 0) {
                                                            m146 = v39;
                                                            break;
                                                        } else {
                                                            Fn_memcpy((u8*)v78 + 0x88, (u8*)self + 0x258, 0x60);
                                                            u32 v79 = self->mUnk18;
                                                            m146 = v79;
                                                            break;
                                                        }
                                                    } else {
                                                        m146 = v39;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t33 = (u64)(l8 - 0x10ull);
                                                    if (l8 != 0x10ull) {
                                                        u64 nl8 = t33;
                                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                                                        l8 = nl8;
                                                        l9 = nl9;
                                                        continue;
                                                    } else {
                                                        m146 = v39;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m153 = m146;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    m160 = m153;
                }
                Pair2 p31 = Fn_7100197C54(v38, (u64)m160, (u8*)self + 0x2B8);
                u64 y31 = p31.y;
            }
            u64 v80 = (u64)Got_7101822E08;
            self->mUnk1AA = 0x1;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = v80;
            for (;;) {
                u32 t34 = __atomic_load_n((u32*)((u8*)v80 + 0x8), __ATOMIC_ACQUIRE);
                u32 t35 = (u32)(t34 + 0x1u);
                u32 t36 = t34;
                u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v80 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t37 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v81 = self->mUnk10;
            u64 v82 = (u64)(s32)At<u32>((void*)v81, 0x30);
            if (!((u32)v82 == 0)) {
                u64 v83 = At<u64>((void*)v81, 0x38);
                u64 t38 = (u64)(v82 << 6);
                u64 l12 = v83;
                u64 l13 = t38;
                for (;;) {
                    u32 v84 = At<u32>((void*)l12, 0x0);
                    if (v84 == 0xD00BC967u) {
                        Pair2 p32 = Fn_FireConnection(self, a1, l12, (frame + 0x10), a2);
                        u64 y32 = p32.y;
                    }
                    u64 t39 = (u64)(l13 - 0x40ull);
                    if (l13 != 0x40ull) {
                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x40;
                        u64 nl13 = t39;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v85 = At<u64>(frame, 0x18);
            u32 m179;
            for (;;) {
                u32 t40 = __atomic_load_n((u32*)((u8*)v85 + 0x8), __ATOMIC_ACQUIRE);
                u32 t41 = (u32)(t40 - 0x1u);
                u32 t42 = t40;
                u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v85 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t43 != 0) {
                    continue;
                } else {
                    m179 = t41;
                    break;
                }
            }
            if ((s32)m179 <= (s32)0x0u) {
                u64 v86 = At<u64>(frame, 0x18);
                u64 v87 = At<u64>((void*)v86, 0x0);
                u64 v88 = At<u64>((void*)v87, 0x8);
                ((void (*)(u64))v88)(v86);
            }
            u32 v89 = (u32)self->mUnk1C;
            u32 t44 = (u32)(v89 & 0xF8u);
            u32 m184;
            if (t44 != 0xD8u) {
                m184 = 0x0;
            } else {
                u32 v90 = (u32)self->mUnk1A8;
                u32 m182;
                if (v90 == 0) {
                    m182 = 0x0;
                } else {
                    u32 v91 = self->mUnk2E8;
                    u32 t45 = (u32)((v91 != 0x0u) ? 1 : 0);
                    m182 = t45;
                }
                m184 = m182;
            }
            u64 v92 = self->mUnk88;
            u64 m186;
            if (v92 == 0) {
                m186 = v92;
            } else {
                u64 v93 = At<u64>((void*)v92, 0x0);
                u64 v94 = At<u64>((void*)v93, 0x10);
                u64 r34 = ((u64 (*)(u64, void*, u64))v94)(v92, (u8*)self + 0x80, (u64)m184);
                m186 = r34;
            }
            m188 = m186;
        }
        m190 = m188;
    }
    return m190;
}
