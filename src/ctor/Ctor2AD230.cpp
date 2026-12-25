// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018CE5F8[] __asm__("g_71018CE5F8") __attribute__((aligned(8)));
extern u8 G_71018CE600[] __asm__("g_71018CE600") __attribute__((aligned(8)));

struct Obj2AD230 {
    u8 mPad0[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

u64 Init2AD230(Obj2AD230* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002AD230
u64 Init2AD230(Obj2AD230* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m144;
    if ((u64)a2 == 0) {
        m144 = 0x0;
    } else {
        u64 v0 = (u64)Got_7101822E08;
        u64 m137;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = a2;
        u64 l11 = a2;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            cont0:;
            u64 v1 = At<u64>((void*)l11, 0x88);
            u64 v2 = At<u64>((void*)v1, 0x38);
            u64 v3 = At<u64>((void*)v2, 0x1D0);
            if (v3 == 0) {
                u64 v4 = At<u64>((void*)l11, 0x78);
                u64 m0;
                if (v4 == 0) {
                    u64 t0 = (u64)(l11 + 0x3CD0ull);  // cold
                    m0 = t0;  // cold
                } else {
                    m0 = (u64)((u64)v4 + 0xC8);
                }
                u64 v5 = self->mUnk6F0260;
                u64 v6 = At<u64>((void*)v5, 0x30);
                u64 v7 = At<u64>((void*)v5, 0x38);
                void* m8;
                u64 m6;
                u64 m7;
                if (v6 == v7) {
                    m8 = (u8*)v0 + 0x8;
                    m6 = v0;
                    m7 = 0x0;
                } else {
                    u64 v8 = At<u64>((void*)m0, 0x0);
                    void* m4;
                    u64 m1;
                    u64 m3;
                    u64 l17 = v6;
                    for (;;) {
                        u64 v9 = At<u64>((void*)l17, 0x10);
                        u64 v10 = At<u64>((void*)v9, 0x10);
                        if (v10 == v8) {
                            u64 v11 = At<u64>((void*)v9, 0x18);  // warm 10
                            u64 v12 = At<u64>((void*)m0, 0x8);  // warm 10
                            if (v11 != v12) {  // warm 10
                                u64 v13 = At<u64>((void*)l17, 0x8);
                                if (v13 != v7) {
                                    l17 = v13;
                                    continue;
                                } else {
                                    m4 = (u8*)v0 + 0x8;
                                    m1 = v0;
                                    m3 = 0x0;
                                    break;
                                }
                            } else {  // warm 10
                                u64 v14 = At<u64>((void*)l17, 0x18);
                                m4 = (u8*)v14 + 0x8;
                                m1 = v14;
                                m3 = v9;
                                break;
                            }
                        } else {
                            u64 v15 = At<u64>((void*)l17, 0x8);
                            if (v15 != v7) {
                                l17 = v15;
                                continue;
                            } else {
                                m4 = (u8*)v0 + 0x8;
                                m1 = v0;
                                m3 = 0x0;
                                break;
                            }
                        }
                    }
                    m8 = m4;
                    m6 = m1;
                    m7 = m3;
                }
                __atomic_add_fetch((u32*)((u8*)m8), 0x1u, __ATOMIC_ACQ_REL);
                u32 m13;
                u32 t6 = __atomic_sub_fetch((u32*)((u8*)m6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m13 = t6;
                u64 m18;
                u64 m19;
                if ((s32)m13 <= (s32)0x0u) {
                    u64 v16 = At<u64>((void*)m6, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    Pair2 p0 = ((Pair2 (*)(u64))v17)(m6);  // cold
                    u64 r0 = p0.x;  // cold
                    u64 y0 = p0.y;  // cold
                    m18 = r0;  // cold
                    m19 = y0;  // cold
                } else {
                    m18 = m6;
                    m19 = l9;
                }
                if (m7 != 0) {
                    u64 nl8 = m18;
                    u64 nl9 = m19;
                    u64 nl11 = m7;
                    l8 = nl8;
                    l9 = nl9;
                    l11 = nl11;
                    continue;
                } else {
                    m137 = 0x0;
                    break;
                }
            } else {
                u64 v18 = At<u64>((void*)v3, 0x10);
                if (v18 == 0) {
                    u64 v19 = At<u64>((void*)l11, 0x78);
                    u64 m20;
                    if (v19 == 0) {
                        u64 t9 = (u64)(l11 + 0x3CD0ull);  // cold
                        m20 = t9;  // cold
                    } else {
                        m20 = (u64)((u64)v19 + 0xC8);
                    }
                    u64 v20 = self->mUnk6F0260;
                    u64 v21 = At<u64>((void*)v20, 0x30);
                    u64 v22 = At<u64>((void*)v20, 0x38);
                    void* m28;
                    u64 m26;
                    u64 m27;
                    if (v21 == v22) {
                        m28 = (u8*)v0 + 0x8;
                        m26 = v0;
                        m27 = 0x0;
                    } else {
                        u64 v23 = At<u64>((void*)m20, 0x0);
                        void* m24;
                        u64 m21;
                        u64 m23;
                        u64 l18 = v21;
                        for (;;) {
                            u64 v24 = At<u64>((void*)l18, 0x10);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            if (v25 == v23) {
                                u64 v26 = At<u64>((void*)v24, 0x18);
                                u64 v27 = At<u64>((void*)m20, 0x8);
                                if (v26 != v27) {
                                    u64 v28 = At<u64>((void*)l18, 0x8);
                                    if (v28 != v22) {
                                        l18 = v28;
                                        continue;
                                    } else {
                                        m24 = (u8*)v0 + 0x8;
                                        m21 = v0;
                                        m23 = 0x0;
                                        break;
                                    }
                                } else {
                                    u64 v29 = At<u64>((void*)l18, 0x18);
                                    m24 = (u8*)v29 + 0x8;
                                    m21 = v29;
                                    m23 = v24;
                                    break;
                                }
                            } else {
                                u64 v30 = At<u64>((void*)l18, 0x8);
                                if (v30 != v22) {
                                    l18 = v30;
                                    continue;
                                } else {
                                    m24 = (u8*)v0 + 0x8;
                                    m21 = v0;
                                    m23 = 0x0;
                                    break;
                                }
                            }
                        }
                        m28 = m24;
                        m26 = m21;
                        m27 = m23;
                    }
                    __atomic_add_fetch((u32*)((u8*)m28), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m33;
                    u32 t15 = __atomic_sub_fetch((u32*)((u8*)m26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = t15;
                    u64 m38;
                    u64 m39;
                    if ((s32)m33 <= (s32)0x0u) {
                        u64 v31 = At<u64>((void*)m26, 0x0);  // cold
                        u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                        Pair2 p1 = ((Pair2 (*)(u64))v32)(m26);  // cold
                        u64 r1 = p1.x;  // cold
                        u64 y1 = p1.y;  // cold
                        m38 = r1;  // cold
                        m39 = y1;  // cold
                    } else {
                        m38 = m26;
                        m39 = l9;
                    }
                    if (m27 != 0) {
                        u64 nl8 = m38;
                        u64 nl9 = m39;
                        u64 nl11 = m27;
                        l8 = nl8;
                        l9 = nl9;
                        l11 = nl11;
                        continue;
                    } else {
                        m137 = 0x0;
                        break;
                    }
                } else {
                    u64 v33 = At<u64>(G_71018CE5F8, 0);
                    f32 l19 = l0;
                    f32 l20 = l1;
                    f32 l21 = l2;
                    f32 l22 = l3;
                    f32 l23 = l4;
                    f32 l24 = l5;
                    f32 l25 = l6;
                    f32 l26 = l7;
                    u64 l27 = l8;
                    u64 l28 = l9;
                    u64 l29 = l10;
                    u64 l30 = v18;
                    u64 l31 = l12;
                    u64 l32 = l13;
                    u64 l33 = l14;
                    u64 l34 = l15;
                    u64 l35 = l16;
                    u64 l36 = v33;
                    for (;;) {
                        u64 v34 = At<u64>((void*)l30, 0x8C);
                        u64 m85;
                        u64 m86;
                        u64 m87;
                        if (v34 == l36) {
                            u64 v35 = At<u64>((void*)l30, 0x94);
                            u64 v36 = At<u64>(G_71018CE600, 0);
                            u64 m77;
                            u64 m78;
                            u64 m79;
                            if (v35 != v36) {
                                m77 = l27;
                                m78 = l28;
                                m79 = l36;
                            } else {
                                u32 v37 = At<u32>((void*)l30, 0x80);
                                u64 m69;
                                u64 m70;
                                u64 m71;
                                u64 m61;
                                u64 m62;
                                u64 m63;
                                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v37);
                                if (!ent0) {
                                    m61 = l27;
                                    m62 = l28;
                                    m63 = l36;
                                } else {
                                    u64 m53;
                                    u64 m54;
                                    u64 m55;
                                    u64 m45;
                                    u64 m46;
                                    u64 m47;
                                    u64 v38 = (u64)ent0;
                                    u64 v41 = At<u64>((void*)v38, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x10);
                                    Pair2 p2 = ((Pair2 (*)(u64))v42)(v38);
                                    u64 r2 = p2.x;
                                    u64 y2 = p2.y;
                                    u64 v43 = At<u64>(G_71018CE5F8, 0);
                                    if (!((u32)r2 != 0x83CC17AAu)) {
                                        u64 v44 = At<u64>((void*)v38, 0x30);
                                        u64 v45 = At<u64>((void*)v44, 0x8);
                                        u64 v46 = At<u64>((void*)v44, 0x10);
                                        At<u64>((void*)l30, 0x8C) = v45;
                                        At<u64>((void*)l30, 0x94) = v46;
                                    }
                                    m45 = r2;
                                    m46 = y2;
                                    m47 = v43;
                                    m53 = m45;
                                    m54 = m46;
                                    m55 = m47;
                                    m61 = m53;
                                    m62 = m54;
                                    m63 = m55;
                                }
                                m69 = m61;
                                m70 = m62;
                                m71 = m63;
                                m77 = m69;
                                m78 = m70;
                                m79 = m71;
                            }
                            m85 = m77;
                            m86 = m78;
                            m87 = m79;
                        } else {
                            m85 = l27;
                            m86 = l28;
                            m87 = l36;
                        }
                        u64 v47 = At<u64>((void*)l30, 0x8C);
                        u64 v48 = At<u64>(a1, 0x0);
                        if (v47 == v48) {
                            u64 v49 = At<u64>((void*)l30, 0x94);
                            u64 v50 = At<u64>(a1, 0x8);
                            if (v49 != v50) {
                                u64 v51 = At<u64>((void*)l30, 0x188);
                                if (v51 != 0) {
                                    u64 nl27 = m85;
                                    u64 nl28 = m86;
                                    u64 nl30 = v51;
                                    u64 nl36 = m87;
                                    l27 = nl27;
                                    l28 = nl28;
                                    l30 = nl30;
                                    l36 = nl36;
                                    continue;
                                } else {
                                    u64 v52 = At<u64>((void*)l11, 0x78);
                                    u64 m89;
                                    if (v52 == 0) {
                                        u64 t22 = (u64)(l11 + 0x3CD0ull);  // cold
                                        m89 = t22;  // cold
                                    } else {
                                        m89 = (u64)((u64)v52 + 0xC8);
                                    }
                                    u64 v53 = self->mUnk6F0260;
                                    u64 v54 = At<u64>((void*)v53, 0x30);
                                    u64 v55 = At<u64>((void*)v53, 0x38);
                                    void* m97;
                                    u64 m95;
                                    u64 m96;
                                    if (v54 == v55) {
                                        m97 = (u8*)v0 + 0x8;
                                        m95 = v0;
                                        m96 = 0x0;
                                    } else {
                                        u64 v56 = At<u64>((void*)m89, 0x0);
                                        void* m93;
                                        u64 m90;
                                        u64 m92;
                                        u64 l37 = v54;
                                        for (;;) {
                                            u64 v57 = At<u64>((void*)l37, 0x10);
                                            u64 v58 = At<u64>((void*)v57, 0x10);
                                            if (v58 == v56) {
                                                u64 v59 = At<u64>((void*)v57, 0x18);
                                                u64 v60 = At<u64>((void*)m89, 0x8);
                                                if (v59 != v60) {
                                                    u64 v61 = At<u64>((void*)l37, 0x8);
                                                    if (v61 != v55) {
                                                        l37 = v61;
                                                        continue;
                                                    } else {
                                                        m93 = (u8*)v0 + 0x8;
                                                        m90 = v0;
                                                        m92 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v62 = At<u64>((void*)l37, 0x18);
                                                    m93 = (u8*)v62 + 0x8;
                                                    m90 = v62;
                                                    m92 = v57;
                                                    break;
                                                }
                                            } else {
                                                u64 v63 = At<u64>((void*)l37, 0x8);
                                                if (v63 != v55) {
                                                    l37 = v63;
                                                    continue;
                                                } else {
                                                    m93 = (u8*)v0 + 0x8;
                                                    m90 = v0;
                                                    m92 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                        m97 = m93;
                                        m95 = m90;
                                        m96 = m92;
                                    }
                                    __atomic_add_fetch((u32*)((u8*)m97), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m102;
                                    u32 t28 = __atomic_sub_fetch((u32*)((u8*)m95 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m102 = t28;
                                    u64 m107;
                                    u64 m108;
                                    if ((s32)m102 <= (s32)0x0u) {
                                        u64 v64 = At<u64>((void*)m95, 0x0);  // cold
                                        u64 v65 = At<u64>((void*)v64, 0x8);  // cold
                                        Pair2 p3 = ((Pair2 (*)(u64))v65)(m95);  // cold
                                        u64 r3 = p3.x;  // cold
                                        u64 y3 = p3.y;  // cold
                                        m107 = r3;  // cold
                                        m108 = y3;  // cold
                                    } else {
                                        m107 = m95;
                                        m108 = m86;
                                    }
                                    if (m96 != 0) {
                                        u64 nl8 = m107;
                                        u64 nl9 = m108;
                                        u64 nl11 = m96;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l11 = nl11;
                                        goto cont0;
                                    } else {
                                        m137 = 0x0;
                                        goto brk0;
                                    }
                                }
                            } else {
                                m137 = l30;
                                goto brk0;
                            }
                        } else {
                            u64 v66 = At<u64>((void*)l30, 0x188);
                            if (v66 != 0) {
                                u64 nl27 = m85;
                                u64 nl28 = m86;
                                u64 nl30 = v66;
                                u64 nl36 = m87;
                                l27 = nl27;
                                l28 = nl28;
                                l30 = nl30;
                                l36 = nl36;
                                continue;
                            } else {
                                u64 v67 = At<u64>((void*)l11, 0x78);
                                u64 m109;
                                if (v67 == 0) {
                                    u64 t31 = (u64)(l11 + 0x3CD0ull);  // cold
                                    m109 = t31;  // cold
                                } else {
                                    m109 = (u64)((u64)v67 + 0xC8);
                                }
                                u64 v68 = self->mUnk6F0260;
                                u64 v69 = At<u64>((void*)v68, 0x30);
                                u64 v70 = At<u64>((void*)v68, 0x38);
                                void* m117;
                                u64 m115;
                                u64 m116;
                                if (v69 == v70) {
                                    m117 = (u8*)v0 + 0x8;
                                    m115 = v0;
                                    m116 = 0x0;
                                } else {
                                    u64 v71 = At<u64>((void*)m109, 0x0);
                                    void* m113;
                                    u64 m110;
                                    u64 m112;
                                    u64 l38 = v69;
                                    for (;;) {
                                        u64 v72 = At<u64>((void*)l38, 0x10);
                                        u64 v73 = At<u64>((void*)v72, 0x10);
                                        if (v73 == v71) {
                                            u64 v74 = At<u64>((void*)v72, 0x18);
                                            u64 v75 = At<u64>((void*)m109, 0x8);
                                            if (v74 != v75) {
                                                u64 v76 = At<u64>((void*)l38, 0x8);
                                                if (v76 != v70) {
                                                    l38 = v76;
                                                    continue;
                                                } else {
                                                    m113 = (u8*)v0 + 0x8;
                                                    m110 = v0;
                                                    m112 = 0x0;
                                                    break;
                                                }
                                            } else {
                                                u64 v77 = At<u64>((void*)l38, 0x18);
                                                m113 = (u8*)v77 + 0x8;
                                                m110 = v77;
                                                m112 = v72;
                                                break;
                                            }
                                        } else {
                                            u64 v78 = At<u64>((void*)l38, 0x8);
                                            if (v78 != v70) {
                                                l38 = v78;
                                                continue;
                                            } else {
                                                m113 = (u8*)v0 + 0x8;
                                                m110 = v0;
                                                m112 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                    m117 = m113;
                                    m115 = m110;
                                    m116 = m112;
                                }
                                __atomic_add_fetch((u32*)((u8*)m117), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m122;
                                u32 t37 = __atomic_sub_fetch((u32*)((u8*)m115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m122 = t37;
                                u64 m127;
                                u64 m128;
                                if ((s32)m122 <= (s32)0x0u) {
                                    u64 v79 = At<u64>((void*)m115, 0x0);  // cold
                                    u64 v80 = At<u64>((void*)v79, 0x8);  // cold
                                    Pair2 p4 = ((Pair2 (*)(u64))v80)(m115);  // cold
                                    u64 r4 = p4.x;  // cold
                                    u64 y4 = p4.y;  // cold
                                    m127 = r4;  // cold
                                    m128 = y4;  // cold
                                } else {
                                    m127 = m115;
                                    m128 = m86;
                                }
                                if (m116 != 0) {
                                    u64 nl8 = m127;
                                    u64 nl9 = m128;
                                    u64 nl11 = m116;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l11 = nl11;
                                    goto cont0;
                                } else {
                                    m137 = 0x0;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m144 = m137;
    }
    return m144;
}
