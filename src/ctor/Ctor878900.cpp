// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08");

struct Obj878900 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100878900(Obj878900* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100878900");

// 0x7100878900
u32 Fn_7100878900(Obj878900* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 v2 = At<u64>(G_7101822E08, 0);
    u64 m293;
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
    u64 l10 = (u64)(u64)(u8*)a1 + 0x6F0260;
    u64 l11 = (u64)(u64)(u8*)v2 + 0x8;
    u64 l12 = v2;
    u64 l13 = v1;
    u64 l14 = a2;
    u64 l15 = a3;
    u64 l16 = a4;
    u64 l17 = a5;
    u64 l18 = a6;
    u64 l19 = a7;
    u64 l20 = 0xFFFFFFFF;
    for (;;) {
        if (l13 == 0) {
            m293 = (u64)(u32)l20;
            break;
        } else {
            u64 v3 = At<u64>((void*)l13, 0x4038);
            u64 v4 = At<u64>((void*)l13, 0x4030);
            for (;;) {
                u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = (u32)(t0 + 0x1u);
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v3 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)l11), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l11), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m4;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)((u8*)l12 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 - 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)l12 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    m4 = t9;
                    break;
                }
            }
            u64 m30;
            u64 m19;
            u64 m16;
            u64 m18;
            u64 m15;
            u64 m14;
            u64 m17;
            u64 m20;
            u64 m31;
            f32 m10;
            f32 m11;
            f32 m12;
            f32 m13;
            u64 m24;
            u64 m25;
            u64 m26;
            u64 m27;
            u64 m28;
            u64 m29;
            if ((s32)m4 <= (s32)0x0u) {
                u64 v5 = At<u64>((void*)l12, 0x0);
                At<u64>(frame, 0x18) = v3;
                u64 v6 = At<u64>((void*)v5, 0x8);
                u64 v7 = At<u64>(G_7101822E08, 0);
                At<u64>(frame, 0x48) = l11;
                At<u64>(frame, 0x20) = l13;
                At<u64>(frame, 0x28) = l10;
                At<u64>(frame, 0x8) = v4;
                At<void*>(frame, 0x10) = (u8*)v3 + 0x8;
                Pair2 p0 = ((Pair2 (*)(u64))v6)(v7);
                u64 r0 = p0.x;
                u64 y0 = p0.y;
                u64 v8 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>(frame, 0x10);
                u64 v10 = At<u64>(frame, 0x20);
                u64 v11 = At<u64>(frame, 0x28);
                u64 v12 = At<u64>(frame, 0x48);
                u64 v13 = At<u64>(frame, 0x18);
                u64 v14 = At<u64>(G_7101822E08, 0);
                m30 = v8;
                m19 = v10;
                m16 = v11;
                m18 = v14;
                m15 = y0;
                m14 = v13;
                m17 = v12;
                m20 = v9;
                m31 = 0xFFFFFFFF;
                m10 = 0.0f;
                m11 = 0.0f;
                m12 = 0.0f;
                m13 = 0.0f;
                m24 = 0x0;
                m25 = 0x0;
                m26 = 0x0;
                m27 = 0x0;
                m28 = 0x0;
                m29 = 0x0;
            } else {
                m30 = v4;
                m19 = l13;
                m16 = l10;
                m18 = l12;
                m15 = l9;
                m14 = v3;
                m17 = l11;
                m20 = (u64)(u64)(u8*)v3 + 0x8;
                m31 = l20;
                m10 = l4;
                m11 = l5;
                m12 = l6;
                m13 = l7;
                m24 = l14;
                m25 = l15;
                m26 = l16;
                m27 = l17;
                m28 = l18;
                m29 = l19;
            }
            u64 v15 = At<u64>((void*)m30, 0x8);
            u64 v16 = At<u64>((void*)v15, 0x88);
            u64 v17 = At<u64>((void*)v16, 0x38);
            u64 v18 = At<u64>((void*)v17, 0x330);
            u64 m231;
            u64 m225;
            u64 m230;
            u64 m227;
            u64 m228;
            u32 m243;
            u64 m226;
            f32 m221;
            f32 m222;
            f32 m223;
            f32 m224;
            u64 m229;
            u64 m237;
            u64 m238;
            u64 m239;
            u64 m240;
            u64 m241;
            u64 m242;
            u64 m244;
            u64 m236;
            if (v18 == 0) {
                u64 v19 = At<u64>((void*)m19, 0x78);
                u64 m32;
                if (v19 == 0) {
                    u64 t12 = (u64)(m19 + 0x3CD0ull);
                    m32 = t12;
                } else {
                    m32 = (u64)(u64)(u8*)v19 + 0xC8;
                }
                u64 v20 = At<u64>((void*)m16, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x30);
                u64 v22 = At<u64>((void*)v20, 0x38);
                void* m40;
                u64 m43;
                u64 m39;
                u64 m38;
                if ((u8*)v21 == (u8*)v22) {
                    m40 = (u8*)m18 + 0x8;
                    m43 = m18;
                    m39 = 0x0;
                    m38 = m15;
                } else {
                    u64 v23 = At<u64>((void*)m32, 0x0);
                    void* m35;
                    u64 m37;
                    u64 m34;
                    u64 m33;
                    u64 l21 = m15;
                    u64 l22 = v21;
                    for (;;) {
                        u64 v24 = At<u64>((void*)l22, 0x10);
                        u64 v25 = At<u64>((void*)v24, 0x10);
                        if ((u8*)v25 == (u8*)v23) {
                            u64 v26 = At<u64>((void*)v24, 0x18);
                            u64 v27 = At<u64>((void*)m32, 0x8);
                            if ((u8*)v26 != (u8*)v27) {
                                u64 v28 = At<u64>((void*)l22, 0x8);
                                if ((u8*)v28 != (u8*)v22) {
                                    u64 nl21 = v27;
                                    u64 nl22 = v28;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    m35 = (u8*)m18 + 0x8;
                                    m37 = m18;
                                    m34 = 0x0;
                                    m33 = v27;
                                    break;
                                }
                            } else {
                                u64 v29 = At<u64>((void*)l22, 0x18);
                                m35 = (u8*)v29 + 0x8;
                                m37 = v29;
                                m34 = v24;
                                m33 = v27;
                                break;
                            }
                        } else {
                            u64 v30 = At<u64>((void*)l22, 0x8);
                            if ((u8*)v30 != (u8*)v22) {
                                l22 = v30;
                                continue;
                            } else {
                                m35 = (u8*)m18 + 0x8;
                                m37 = m18;
                                m34 = 0x0;
                                m33 = l21;
                                break;
                            }
                        }
                    }
                    m40 = m35;
                    m43 = m37;
                    m39 = m34;
                    m38 = m33;
                }
                for (;;) {
                    u32 t13 = __atomic_load_n((u32*)((u8*)m40), __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)(t13 + 0x1u);
                    u32 t15 = t13;
                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m40), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t16 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m46;
                for (;;) {
                    u32 t17 = __atomic_load_n((u32*)((u8*)m43 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t18 = (u32)(t17 - 0x1u);
                    u32 t19 = t17;
                    u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m43 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t20 != 0) {
                        continue;
                    } else {
                        m46 = t18;
                        break;
                    }
                }
                u64 m62;
                u64 m56;
                u64 m61;
                u64 m58;
                u64 m59;
                u64 m57;
                f32 m52;
                f32 m53;
                f32 m54;
                f32 m55;
                u64 m60;
                u64 m67;
                u64 m68;
                u64 m69;
                u64 m70;
                u64 m71;
                u64 m72;
                u64 m74;
                if ((s32)m46 <= (s32)0x0u) {
                    u64 v31 = At<u64>((void*)m43, 0x0);
                    At<u64>(frame, 0x18) = m14;
                    At<u64>(frame, 0x20) = m39;
                    At<u64>(frame, 0x28) = m16;
                    u64 v32 = At<u64>((void*)v31, 0x8);
                    At<u64>(frame, 0x48) = m17;
                    At<u64>(frame, 0x10) = m20;
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v32)(m43, m38);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v33 = At<u64>(frame, 0x10);
                    u64 v34 = At<u64>(frame, 0x18);
                    u64 v35 = At<u64>(frame, 0x20);
                    u64 v36 = At<u64>(frame, 0x28);
                    u64 v37 = At<u64>(frame, 0x48);
                    u64 v38 = At<u64>(G_7101822E08, 0);
                    m62 = v33;
                    m56 = v34;
                    m61 = v35;
                    m58 = v36;
                    m59 = v37;
                    m57 = y1;
                    m52 = 0.0f;
                    m53 = 0.0f;
                    m54 = 0.0f;
                    m55 = 0.0f;
                    m60 = v38;
                    m67 = 0x0;
                    m68 = 0x0;
                    m69 = 0x0;
                    m70 = 0x0;
                    m71 = 0x0;
                    m72 = 0x0;
                    m74 = 0xFFFFFFFF;
                } else {
                    m62 = m20;
                    m56 = m14;
                    m61 = m39;
                    m58 = m16;
                    m59 = m17;
                    m57 = m38;
                    m52 = m10;
                    m53 = m11;
                    m54 = m12;
                    m55 = m13;
                    m60 = m18;
                    m67 = m24;
                    m68 = m25;
                    m69 = m26;
                    m70 = m27;
                    m71 = m28;
                    m72 = m29;
                    m74 = m31;
                }
                m231 = m62;
                m225 = m56;
                m230 = m61;
                m227 = m58;
                m228 = m59;
                m243 = 0x1;
                m226 = m57;
                m221 = m52;
                m222 = m53;
                m223 = m54;
                m224 = m55;
                m229 = m60;
                m237 = m67;
                m238 = m68;
                m239 = m69;
                m240 = m70;
                m241 = m71;
                m242 = m72;
                m244 = m74;
                m236 = 0x0;
            } else {
                u64 v39 = At<u64>((void*)v18, 0x10);
                u64 m203;
                u64 m197;
                u64 m202;
                u64 m199;
                u64 m200;
                u32 m215;
                u64 m198;
                f32 m193;
                f32 m194;
                f32 m195;
                f32 m196;
                u64 m201;
                u64 m209;
                u64 m210;
                u64 m211;
                u64 m212;
                u64 m213;
                u64 m214;
                u64 m216;
                u64 m208;
                if (v39 != 0) {
                    u64 m132;
                    u64 m126;
                    u64 m131;
                    u64 m128;
                    u64 m129;
                    u32 m144;
                    u64 m127;
                    f32 m122;
                    f32 m123;
                    f32 m124;
                    f32 m125;
                    u64 m130;
                    u64 m138;
                    u64 m139;
                    u64 m140;
                    u64 m141;
                    u64 m142;
                    u64 m143;
                    u64 m145;
                    u32 m137;
                    u64 l23 = v39;
                    for (;;) {
                        u32 v40 = At<u32>((void*)l23, 0x18);
                        if ((u32)(v40 + 0x1u) == 0) {
                            u64 v41 = At<u64>((void*)l23, 0x68);
                            if (v41 == 0) {
                                u64 v42 = At<u64>((void*)m19, 0x78);
                                u64 m75;
                                if (v42 == 0) {
                                    u64 t21 = (u64)(m19 + 0x3CD0ull);
                                    m75 = t21;
                                } else {
                                    m75 = (u64)(u64)(u8*)v42 + 0xC8;
                                }
                                u64 v43 = At<u64>((void*)m16, 0x0);
                                u64 v44 = At<u64>((void*)v43, 0x30);
                                u64 v45 = At<u64>((void*)v43, 0x38);
                                void* m83;
                                u64 m86;
                                u64 m82;
                                u64 m81;
                                if ((u8*)v44 == (u8*)v45) {
                                    m83 = (u8*)m18 + 0x8;
                                    m86 = m18;
                                    m82 = 0x0;
                                    m81 = m15;
                                } else {
                                    u64 v46 = At<u64>((void*)m75, 0x0);
                                    void* m78;
                                    u64 m80;
                                    u64 m77;
                                    u64 m76;
                                    u64 l24 = m15;
                                    u64 l25 = v44;
                                    for (;;) {
                                        u64 v47 = At<u64>((void*)l25, 0x10);
                                        u64 v48 = At<u64>((void*)v47, 0x10);
                                        if ((u8*)v48 == (u8*)v46) {
                                            u64 v49 = At<u64>((void*)v47, 0x18);
                                            u64 v50 = At<u64>((void*)m75, 0x8);
                                            if ((u8*)v49 != (u8*)v50) {
                                                u64 v51 = At<u64>((void*)l25, 0x8);
                                                if ((u8*)v51 != (u8*)v45) {
                                                    u64 nl24 = v50;
                                                    u64 nl25 = v51;
                                                    l24 = nl24;
                                                    l25 = nl25;
                                                    continue;
                                                } else {
                                                    m78 = (u8*)m18 + 0x8;
                                                    m80 = m18;
                                                    m77 = 0x0;
                                                    m76 = v50;
                                                    break;
                                                }
                                            } else {
                                                u64 v52 = At<u64>((void*)l25, 0x18);
                                                m78 = (u8*)v52 + 0x8;
                                                m80 = v52;
                                                m77 = v47;
                                                m76 = v50;
                                                break;
                                            }
                                        } else {
                                            u64 v53 = At<u64>((void*)l25, 0x8);
                                            if ((u8*)v53 != (u8*)v45) {
                                                l25 = v53;
                                                continue;
                                            } else {
                                                m78 = (u8*)m18 + 0x8;
                                                m80 = m18;
                                                m77 = 0x0;
                                                m76 = l24;
                                                break;
                                            }
                                        }
                                    }
                                    m83 = m78;
                                    m86 = m80;
                                    m82 = m77;
                                    m81 = m76;
                                }
                                for (;;) {
                                    u32 t22 = __atomic_load_n((u32*)((u8*)m83), __ATOMIC_ACQUIRE);
                                    u32 t23 = (u32)(t22 + 0x1u);
                                    u32 t24 = t22;
                                    u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m83), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t25 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m89;
                                for (;;) {
                                    u32 t26 = __atomic_load_n((u32*)((u8*)m86 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t27 = (u32)(t26 - 0x1u);
                                    u32 t28 = t26;
                                    u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m86 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t29 != 0) {
                                        continue;
                                    } else {
                                        m89 = t27;
                                        break;
                                    }
                                }
                                u64 m105;
                                u64 m99;
                                u64 m104;
                                u64 m101;
                                u64 m102;
                                u64 m100;
                                f32 m95;
                                f32 m96;
                                f32 m97;
                                f32 m98;
                                u64 m103;
                                u64 m110;
                                u64 m111;
                                u64 m112;
                                u64 m113;
                                u64 m114;
                                u64 m115;
                                u64 m117;
                                if ((s32)m89 <= (s32)0x0u) {
                                    u64 v54 = At<u64>((void*)m86, 0x0);
                                    At<u64>(frame, 0x18) = m14;
                                    At<u64>(frame, 0x20) = m82;
                                    At<u64>(frame, 0x28) = m16;
                                    u64 v55 = At<u64>((void*)v54, 0x8);
                                    At<u64>(frame, 0x48) = m17;
                                    At<u64>(frame, 0x10) = m20;
                                    Pair2 p2 = ((Pair2 (*)(u64, u64))v55)(m86, m81);
                                    u64 r2 = p2.x;
                                    u64 y2 = p2.y;
                                    u64 v56 = At<u64>(frame, 0x10);
                                    u64 v57 = At<u64>(frame, 0x18);
                                    u64 v58 = At<u64>(frame, 0x20);
                                    u64 v59 = At<u64>(frame, 0x28);
                                    u64 v60 = At<u64>(frame, 0x48);
                                    u64 v61 = At<u64>(G_7101822E08, 0);
                                    m105 = v56;
                                    m99 = v57;
                                    m104 = v58;
                                    m101 = v59;
                                    m102 = v60;
                                    m100 = y2;
                                    m95 = 0.0f;
                                    m96 = 0.0f;
                                    m97 = 0.0f;
                                    m98 = 0.0f;
                                    m103 = v61;
                                    m110 = 0x0;
                                    m111 = 0x0;
                                    m112 = 0x0;
                                    m113 = 0x0;
                                    m114 = 0x0;
                                    m115 = 0x0;
                                    m117 = 0xFFFFFFFF;
                                } else {
                                    m105 = m20;
                                    m99 = m14;
                                    m104 = m82;
                                    m101 = m16;
                                    m102 = m17;
                                    m100 = m81;
                                    m95 = m10;
                                    m96 = m11;
                                    m97 = m12;
                                    m98 = m13;
                                    m103 = m18;
                                    m110 = m24;
                                    m111 = m25;
                                    m112 = m26;
                                    m113 = m27;
                                    m114 = m28;
                                    m115 = m29;
                                    m117 = m31;
                                }
                                m132 = m105;
                                m126 = m99;
                                m131 = m104;
                                m128 = m101;
                                m129 = m102;
                                m144 = 0x1;
                                m127 = m100;
                                m122 = m95;
                                m123 = m96;
                                m124 = m97;
                                m125 = m98;
                                m130 = m103;
                                m138 = m110;
                                m139 = m111;
                                m140 = m112;
                                m141 = m113;
                                m142 = m114;
                                m143 = m115;
                                m145 = m117;
                                m137 = (u32)m31;
                                break;
                            } else {
                                l23 = v41;
                                continue;
                            }
                        } else {
                            m132 = m20;
                            m126 = m14;
                            m131 = m19;
                            m128 = m16;
                            m129 = m17;
                            m144 = 0x0;
                            m127 = m15;
                            m122 = m10;
                            m123 = m11;
                            m124 = m12;
                            m125 = m13;
                            m130 = m18;
                            m138 = m24;
                            m139 = m25;
                            m140 = m26;
                            m141 = m27;
                            m142 = m28;
                            m143 = m29;
                            m145 = m31;
                            m137 = v40;
                            break;
                        }
                    }
                    m203 = m132;
                    m197 = m126;
                    m202 = m131;
                    m199 = m128;
                    m200 = m129;
                    m215 = m144;
                    m198 = m127;
                    m193 = m122;
                    m194 = m123;
                    m195 = m124;
                    m196 = m125;
                    m201 = m130;
                    m209 = m138;
                    m210 = m139;
                    m211 = m140;
                    m212 = m141;
                    m213 = m142;
                    m214 = m143;
                    m216 = m145;
                    m208 = (u64)m137;
                } else {
                    u64 v62 = At<u64>((void*)m19, 0x78);
                    u64 m146;
                    if (v62 == 0) {
                        u64 t30 = (u64)(m19 + 0x3CD0ull);
                        m146 = t30;
                    } else {
                        m146 = (u64)(u64)(u8*)v62 + 0xC8;
                    }
                    u64 v63 = At<u64>((void*)m16, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x30);
                    u64 v65 = At<u64>((void*)v63, 0x38);
                    void* m154;
                    u64 m157;
                    u64 m153;
                    u64 m152;
                    if ((u8*)v64 == (u8*)v65) {
                        m154 = (u8*)m18 + 0x8;
                        m157 = m18;
                        m153 = 0x0;
                        m152 = m15;
                    } else {
                        u64 v66 = At<u64>((void*)m146, 0x0);
                        void* m149;
                        u64 m151;
                        u64 m148;
                        u64 m147;
                        u64 l26 = m15;
                        u64 l27 = v64;
                        for (;;) {
                            u64 v67 = At<u64>((void*)l27, 0x10);
                            u64 v68 = At<u64>((void*)v67, 0x10);
                            if ((u8*)v68 == (u8*)v66) {
                                u64 v69 = At<u64>((void*)v67, 0x18);
                                u64 v70 = At<u64>((void*)m146, 0x8);
                                if ((u8*)v69 != (u8*)v70) {
                                    u64 v71 = At<u64>((void*)l27, 0x8);
                                    if ((u8*)v71 != (u8*)v65) {
                                        u64 nl26 = v70;
                                        u64 nl27 = v71;
                                        l26 = nl26;
                                        l27 = nl27;
                                        continue;
                                    } else {
                                        m149 = (u8*)m18 + 0x8;
                                        m151 = m18;
                                        m148 = 0x0;
                                        m147 = v70;
                                        break;
                                    }
                                } else {
                                    u64 v72 = At<u64>((void*)l27, 0x18);
                                    m149 = (u8*)v72 + 0x8;
                                    m151 = v72;
                                    m148 = v67;
                                    m147 = v70;
                                    break;
                                }
                            } else {
                                u64 v73 = At<u64>((void*)l27, 0x8);
                                if ((u8*)v73 != (u8*)v65) {
                                    l27 = v73;
                                    continue;
                                } else {
                                    m149 = (u8*)m18 + 0x8;
                                    m151 = m18;
                                    m148 = 0x0;
                                    m147 = l26;
                                    break;
                                }
                            }
                        }
                        m154 = m149;
                        m157 = m151;
                        m153 = m148;
                        m152 = m147;
                    }
                    for (;;) {
                        u32 t31 = __atomic_load_n((u32*)((u8*)m154), __ATOMIC_ACQUIRE);
                        u32 t32 = (u32)(t31 + 0x1u);
                        u32 t33 = t31;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m154), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 m160;
                    for (;;) {
                        u32 t35 = __atomic_load_n((u32*)((u8*)m157 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t36 = (u32)(t35 - 0x1u);
                        u32 t37 = t35;
                        u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m157 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t38 != 0) {
                            continue;
                        } else {
                            m160 = t36;
                            break;
                        }
                    }
                    u64 m176;
                    u64 m170;
                    u64 m175;
                    u64 m172;
                    u64 m173;
                    u64 m171;
                    f32 m166;
                    f32 m167;
                    f32 m168;
                    f32 m169;
                    u64 m174;
                    u64 m181;
                    u64 m182;
                    u64 m183;
                    u64 m184;
                    u64 m185;
                    u64 m186;
                    u64 m188;
                    if ((s32)m160 <= (s32)0x0u) {
                        u64 v74 = At<u64>((void*)m157, 0x0);
                        At<u64>(frame, 0x18) = m14;
                        At<u64>(frame, 0x20) = m153;
                        At<u64>(frame, 0x28) = m16;
                        u64 v75 = At<u64>((void*)v74, 0x8);
                        At<u64>(frame, 0x48) = m17;
                        At<u64>(frame, 0x10) = m20;
                        Pair2 p3 = ((Pair2 (*)(u64, u64))v75)(m157, m152);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 v76 = At<u64>(frame, 0x10);
                        u64 v77 = At<u64>(frame, 0x18);
                        u64 v78 = At<u64>(frame, 0x20);
                        u64 v79 = At<u64>(frame, 0x28);
                        u64 v80 = At<u64>(frame, 0x48);
                        u64 v81 = At<u64>(G_7101822E08, 0);
                        m176 = v76;
                        m170 = v77;
                        m175 = v78;
                        m172 = v79;
                        m173 = v80;
                        m171 = y3;
                        m166 = 0.0f;
                        m167 = 0.0f;
                        m168 = 0.0f;
                        m169 = 0.0f;
                        m174 = v81;
                        m181 = 0x0;
                        m182 = 0x0;
                        m183 = 0x0;
                        m184 = 0x0;
                        m185 = 0x0;
                        m186 = 0x0;
                        m188 = 0xFFFFFFFF;
                    } else {
                        m176 = m20;
                        m170 = m14;
                        m175 = m153;
                        m172 = m16;
                        m173 = m17;
                        m171 = m152;
                        m166 = m10;
                        m167 = m11;
                        m168 = m12;
                        m169 = m13;
                        m174 = m18;
                        m181 = m24;
                        m182 = m25;
                        m183 = m26;
                        m184 = m27;
                        m185 = m28;
                        m186 = m29;
                        m188 = m31;
                    }
                    m203 = m176;
                    m197 = m170;
                    m202 = m175;
                    m199 = m172;
                    m200 = m173;
                    m215 = 0x1;
                    m198 = m171;
                    m193 = m166;
                    m194 = m167;
                    m195 = m168;
                    m196 = m169;
                    m201 = m174;
                    m209 = m181;
                    m210 = m182;
                    m211 = m183;
                    m212 = m184;
                    m213 = m185;
                    m214 = m186;
                    m216 = m188;
                    m208 = 0x0;
                }
                m231 = m203;
                m225 = m197;
                m230 = m202;
                m227 = m199;
                m228 = m200;
                m243 = m215;
                m226 = m198;
                m221 = m193;
                m222 = m194;
                m223 = m195;
                m224 = m196;
                m229 = m201;
                m237 = m209;
                m238 = m210;
                m239 = m211;
                m240 = m212;
                m241 = m213;
                m242 = m214;
                m244 = m216;
                m236 = m208;
            }
            u32 m245;
            for (;;) {
                u32 t39 = __atomic_load_n((u32*)((u8*)m231), __ATOMIC_ACQUIRE);
                u32 t40 = (u32)(t39 - 0x1u);
                u32 t41 = t39;
                u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m231), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t42 != 0) {
                    continue;
                } else {
                    m245 = t40;
                    break;
                }
            }
            u32 m272;
            f32 m251;
            f32 m252;
            f32 m253;
            f32 m254;
            u64 m255;
            u64 m256;
            u64 m257;
            u64 m258;
            u64 m259;
            u64 m260;
            u64 m266;
            u64 m267;
            u64 m268;
            u64 m269;
            u64 m270;
            u64 m271;
            u64 m273;
            if ((s32)m245 <= (s32)0x0u) {
                u64 v82 = At<u64>((void*)m225, 0x0);
                At<u64>(frame, 0x20) = m230;
                At<u64>(frame, 0x28) = m227;
                u64 v83 = At<u64>((void*)v82, 0x8);
                At<u64>(frame, 0x48) = m228;
                At<u32>(frame, 0x18) = m243;
                Pair2 p4 = ((Pair2 (*)(u64, u64))v83)(m225, m226);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u32 v84 = At<u32>(frame, 0x18);
                u64 v85 = At<u64>(frame, 0x20);
                u64 v86 = At<u64>(frame, 0x28);
                u64 v87 = At<u64>(frame, 0x48);
                u64 v88 = At<u64>(G_7101822E08, 0);
                m272 = v84;
                m251 = 0.0f;
                m252 = 0.0f;
                m253 = 0.0f;
                m254 = 0.0f;
                m255 = r4;
                m256 = y4;
                m257 = v86;
                m258 = v87;
                m259 = v88;
                m260 = v85;
                m266 = 0x0;
                m267 = 0x0;
                m268 = 0x0;
                m269 = 0x0;
                m270 = 0x0;
                m271 = 0x0;
                m273 = 0xFFFFFFFF;
            } else {
                m272 = m243;
                m251 = m221;
                m252 = m222;
                m253 = m223;
                m254 = m224;
                m255 = m225;
                m256 = m226;
                m257 = m227;
                m258 = m228;
                m259 = m229;
                m260 = m230;
                m266 = m237;
                m267 = m238;
                m268 = m239;
                m269 = m240;
                m270 = m241;
                m271 = m242;
                m273 = m244;
            }
            if (((m272 >> 0) & 1) != 0) {
                f32 nl4 = m251;
                f32 nl5 = m252;
                f32 nl6 = m253;
                f32 nl7 = m254;
                u64 nl8 = m255;
                u64 nl9 = m256;
                u64 nl10 = m257;
                u64 nl11 = m258;
                u64 nl12 = m259;
                u64 nl13 = m260;
                u64 nl14 = m266;
                u64 nl15 = m267;
                u64 nl16 = m268;
                u64 nl17 = m269;
                u64 nl18 = m270;
                u64 nl19 = m271;
                u64 nl20 = m273;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                continue;
            } else {
                m293 = m236;
                break;
            }
        }
    }
    return (u32)m293;
}
