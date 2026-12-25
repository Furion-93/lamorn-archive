// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71004DB120(void*) __asm__("Fn_71004DB120");
u64 Fn_710082AF00(u64) __asm__("Fn_710082AF00");
u64 Fn_710092BABC(void*, void*, void*) __asm__("Fn_710092BABC");
u64 Fn_710092BBB8(void*, void*, u64) __asm__("Fn_710092BBB8");
u64 Fn_710092BBE8(void*, void*, u64) __asm__("Fn_710092BBE8");
u64 Fn_710092CD64(void*, void*) __asm__("Fn_710092CD64");
u64 Fn_710092CE0C(u64) __asm__("Fn_710092CE0C");
u64 Fn_710092CE54(u64, void*, u64) __asm__("Fn_710092CE54");
u64 Fn_710100D688(u64) __asm__("Fn_710100D688");

struct Obj92C954 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u8 mUnk100;  // 0x100
};

u64 Fn_710092C954(Obj92C954* self, u8* a1, u8* a2) __asm__("Fn_710092C954");

// 0x710092C954
u64 Fn_710092C954(Obj92C954* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x34];
    u64 r0 = Fn_710092CD64(self, a1);
    u32 v0 = At<u32>(a2, 0x8);
    u64 m270;
    if (v0 == 0x1u) {
        u32 v1 = self->mUnkEC;
        u64 m168;
        if ((u32)(v1 + 0x1u) != 0) {
            u32 v2 = self->mUnkF0;
            if (!((u32)(v2 + 0x1u) == 0)) {
                Fn_710092BBE8(self, a1, (u64)(u64)(u8*)self + 0xF0);
                self->mUnkF0 = 0xFFFFFFFF;
            }
            u64 r2 = Fn_710092BBB8(a1, (u8*)self + 0xEC, 0x0);
            u64 m35;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m35 = r2;
            } else {
                u32 v3 = self->mUnkD8;
                u32 v4 = self->mUnkEC;
                At<u32>(loc1C, 0x0) = v4;
                u64 r3 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v3);
                u64 r4 = Fn_710092CE0C(r3);
                if (!(r4 == 0)) {
                    u32 v5 = self->mUnkEC;
                    u32 t0 = (u32)((v3 != v5) ? 1 : 0);
                    Fn_710092CE54(r4, a1, (u64)t0);
                }
                u32 v6 = self->mUnkDC;
                u64 r6 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v6);
                u64 r7 = Fn_710092CE0C(r6);
                if (!(r7 == 0)) {
                    u32 v7 = self->mUnkEC;
                    u32 t1 = (u32)((v6 != v7) ? 1 : 0);
                    Fn_710092CE54(r7, a1, (u64)t1);
                }
                u32 v8 = self->mUnkE0;
                u64 r9 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v8);
                u64 r10 = Fn_710092CE0C(r9);
                u64 m23;
                if (r10 == 0) {
                    m23 = r10;
                } else {
                    u32 v9 = self->mUnkEC;
                    u32 t2 = (u32)((v8 != v9) ? 1 : 0);
                    u64 r11 = Fn_710092CE54(r10, a1, (u64)t2);
                    m23 = r11;
                }
                self->mUnkF8 = 0xFFFFFFFF;
                u32 v10 = At<u32>(a2, 0x8);
                self->mUnkC8 = v10;
                u64 m29;
                if ((u32)(v4 + 0x1u) == 0) {
                    m29 = m23;
                } else {
                    u64 r12 = Fn_710092BABC(self, a1, (loc1C + 0x0));
                    m29 = r12;
                }
                m35 = m29;
            }
            m168 = m35;
        } else {
            u64 r13 = Fn_71004DB120(a1);
            u64 r14 = Fn_710082AF00(r13);
            u32 v11 = self->mUnkD8;
            u64 r15 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v11);
            u64 r16 = Fn_710092CE0C(r15);
            u64 m120;
            if (r16 == 0) {
                u32 v12 = self->mUnkDC;
                u64 r17 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v12);
                u64 r18 = Fn_710092CE0C(r17);
                u64 m72;
                if (r18 == 0) {
                    u32 v13 = self->mUnkE0;
                    u64 r19 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v13);
                    u64 r20 = Fn_710092CE0C(r19);
                    u64 m48;
                    if (r20 == 0) {
                        m48 = r20;
                    } else {
                        u32 v14 = At<u32>((void*)r20, 0x58);
                        u64 m42;
                        if (v14 != (u32)r14) {
                            m42 = r20;
                        } else {
                            u64 t3 = (u64)((u64)(u64)((u8*)self + 0xD8) + (0x2ull << 2));
                            u64 r21 = Fn_710092BBE8(self, a1, t3);
                            m42 = r21;
                        }
                        m48 = m42;
                    }
                    m72 = m48;
                } else {
                    u32 v15 = At<u32>((void*)r18, 0x58);
                    u64 m66;
                    if (v15 != (u32)r14) {
                        u32 v16 = self->mUnkE0;
                        u64 r22 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v16);
                        u64 r23 = Fn_710092CE0C(r22);
                        u64 m60;
                        if (r23 == 0) {
                            m60 = r23;
                        } else {
                            u32 v17 = At<u32>((void*)r23, 0x58);
                            u64 m54;
                            if (v17 != (u32)r14) {
                                m54 = r23;
                            } else {
                                u64 t4 = (u64)((u64)(u64)((u8*)self + 0xD8) + (0x2ull << 2));
                                u64 r24 = Fn_710092BBE8(self, a1, t4);
                                m54 = r24;
                            }
                            m60 = m54;
                        }
                        m66 = m60;
                    } else {
                        u64 t5 = (u64)((u64)(u64)((u8*)self + 0xD8) + (0x1ull << 2));
                        u64 r25 = Fn_710092BBE8(self, a1, t5);
                        m66 = r25;
                    }
                    m72 = m66;
                }
                m120 = m72;
            } else {
                u32 v18 = At<u32>((void*)r16, 0x58);
                u64 m114;
                if (v18 != (u32)r14) {
                    u32 v19 = self->mUnkDC;
                    u64 r26 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v19);
                    u64 r27 = Fn_710092CE0C(r26);
                    u64 m108;
                    if (r27 == 0) {
                        u32 v20 = self->mUnkE0;
                        u64 r28 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v20);
                        u64 r29 = Fn_710092CE0C(r28);
                        u64 m84;
                        if (r29 == 0) {
                            m84 = r29;
                        } else {
                            u32 v21 = At<u32>((void*)r29, 0x58);
                            u64 m78;
                            if (v21 != (u32)r14) {
                                m78 = r29;
                            } else {
                                u64 t6 = (u64)((u64)(u64)((u8*)self + 0xD8) + (0x2ull << 2));
                                u64 r30 = Fn_710092BBE8(self, a1, t6);
                                m78 = r30;
                            }
                            m84 = m78;
                        }
                        m108 = m84;
                    } else {
                        u32 v22 = At<u32>((void*)r27, 0x58);
                        u64 m102;
                        if (v22 != (u32)r14) {
                            u32 v23 = self->mUnkE0;
                            u64 r31 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v23);
                            u64 r32 = Fn_710092CE0C(r31);
                            u64 m96;
                            if (r32 == 0) {
                                m96 = r32;
                            } else {
                                u32 v24 = At<u32>((void*)r32, 0x58);
                                u64 m90;
                                if (v24 != (u32)r14) {
                                    m90 = r32;
                                } else {
                                    u64 t7 = (u64)((u64)(u64)((u8*)self + 0xD8) + (0x2ull << 2));
                                    u64 r33 = Fn_710092BBE8(self, a1, t7);
                                    m90 = r33;
                                }
                                m96 = m90;
                            }
                            m102 = m96;
                        } else {
                            u64 t8 = (u64)((u64)(u64)((u8*)self + 0xD8) + (0x1ull << 2));
                            u64 r34 = Fn_710092BBE8(self, a1, t8);
                            m102 = r34;
                        }
                        m108 = m102;
                    }
                    m114 = m108;
                } else {
                    u64 t9 = (u64)((u64)(u64)((u8*)self + 0xD8) + (0x0ull << 2));
                    u64 r35 = Fn_710092BBE8(self, a1, t9);
                    m114 = r35;
                }
                m120 = m114;
            }
            u32 v25 = self->mUnkEC;
            u64 m159;
            if ((u32)(v25 + 0x1u) == 0) {
                m159 = m120;
            } else {
                u64 r36 = Fn_710092BBB8(a1, (u8*)self + 0xEC, 0x0);
                u64 m150;
                if ((((u32)r36 >> 0) & 1) == 0) {
                    m150 = r36;
                } else {
                    u32 v26 = self->mUnkD8;
                    u32 v27 = self->mUnkEC;
                    At<u32>(loc1C, 0x0) = v27;
                    u64 r37 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v26);
                    u64 r38 = Fn_710092CE0C(r37);
                    if (!(r38 == 0)) {
                        u32 v28 = self->mUnkEC;
                        u32 t10 = (u32)((v26 != v28) ? 1 : 0);
                        Fn_710092CE54(r38, a1, (u64)t10);
                    }
                    u32 v29 = self->mUnkDC;
                    u64 r40 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v29);
                    u64 r41 = Fn_710092CE0C(r40);
                    if (!(r41 == 0)) {
                        u32 v30 = self->mUnkEC;
                        u32 t11 = (u32)((v29 != v30) ? 1 : 0);
                        Fn_710092CE54(r41, a1, (u64)t11);
                    }
                    u32 v31 = self->mUnkE0;
                    u64 r43 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v31);
                    u64 r44 = Fn_710092CE0C(r43);
                    u64 m138;
                    if (r44 == 0) {
                        m138 = r44;
                    } else {
                        u32 v32 = self->mUnkEC;
                        u32 t12 = (u32)((v31 != v32) ? 1 : 0);
                        u64 r45 = Fn_710092CE54(r44, a1, (u64)t12);
                        m138 = r45;
                    }
                    self->mUnkF8 = 0xFFFFFFFF;
                    u32 v33 = At<u32>(a2, 0x8);
                    self->mUnkC8 = v33;
                    u64 m144;
                    if ((u32)(v27 + 0x1u) == 0) {
                        m144 = m138;
                    } else {
                        u64 r46 = Fn_710092BABC(self, a1, (loc1C + 0x0));
                        m144 = r46;
                    }
                    m150 = m144;
                }
                m159 = m150;
            }
            m168 = m159;
        }
        m270 = m168;
    } else {
        u64 m263;
        if (v0 == 0x2u) {
            u64 r47 = Fn_710092BBB8(a1, (u8*)self + 0xEC, 0x0);
            u64 m222;
            if ((((u32)r47 >> 0) & 1) == 0) {
                m222 = r47;
            } else {
                u32 v34 = (u32)self->mUnk100;
                u64 m215;
                if (v34 == 0) {
                    m215 = r47;
                } else {
                    u32 v35 = self->mUnkF8;
                    u32 v36 = self->mUnkD8;
                    u32 v37 = self->mUnkEC;
                    self->mUnkF4 = v37;
                    u32 t13 = (u32)(((u32)(v35 + 0x1u) == 0) ? 1 : 0);
                    u64 r48 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v36);
                    u64 r49 = Fn_710092CE0C(r48);
                    u32 m181;
                    u32 m182;
                    if (r49 == 0) {
                        m181 = t13;
                        m182 = 0xFFFFFFFF;
                    } else {
                        u32 v38 = At<u32>((void*)r49, 0x40);
                        u32 m171;
                        u32 m172;
                        u32 m173;
                        if (v38 == 0) {
                            u32 v39 = self->mUnkF8;
                            u32 t14 = (u32)((((u32)(v35 + 0x1u) != 0) ? v36 == v39 : 1) ? 1 : 0);
                            u32 t15 = (u32)((((u32)(v35 + 0x1u) != 0) ? v36 == v39 : 1) ? v36 : ~0x0u);
                            u32 t16 = (u32)(t14 ^ 0x1u);
                            m171 = t16;
                            m172 = 0x0;
                            m173 = t15;
                        } else {
                            m171 = 0x2;
                            m172 = t13;
                            m173 = 0xFFFFFFFF;
                        }
                        Fn_710092CE54(r49, a1, (u64)m171);
                        m181 = m172;
                        m182 = m173;
                    }
                    u32 v40 = self->mUnkDC;
                    u64 r51 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v40);
                    u64 r52 = Fn_710092CE0C(r51);
                    u32 m193;
                    u32 m194;
                    if (r52 == 0) {
                        m193 = m181;
                        m194 = m182;
                    } else {
                        u32 v41 = At<u32>((void*)r52, 0x40);
                        u32 m183;
                        u32 m184;
                        u32 m185;
                        if (v41 == 0) {
                            u32 v42 = self->mUnkF8;
                            u32 t17 = (u32)((v40 != v42) ? m181 : 0x0u + 1);
                            u32 t18 = (u32)(t17 ^ 0x1u);
                            u32 t19 = (u32)(v40);
                            if (!((t17 != 0x0u)))  // cold
                                t19 = (u32)(m182);  // cold
                            m183 = t18;
                            m184 = 0x0;
                            m185 = t19;
                        } else {
                            m183 = 0x2;
                            m184 = m181;
                            m185 = m182;
                        }
                        Fn_710092CE54(r52, a1, (u64)m183);
                        m193 = m184;
                        m194 = m185;
                    }
                    u32 v43 = self->mUnkE0;
                    u64 r54 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v43);
                    u64 r55 = Fn_710092CE0C(r54);
                    u32 m204;
                    u64 m202;
                    if (r55 == 0) {
                        m204 = m194;
                        m202 = r55;
                    } else {
                        u32 v44 = At<u32>((void*)r55, 0x40);
                        u32 m195;
                        u32 m196;
                        if (v44 == 0) {
                            u32 v45 = self->mUnkF8;
                            u32 t20 = (u32)((v43 != v45) ? m193 : 0x0u + 1);
                            u32 t21 = (u32)(t20 ^ 0x1u);
                            u32 t22 = (u32)(v43);
                            if (!((t20 != 0x0u)))  // cold
                                t22 = (u32)(m194);  // cold
                            m195 = t21;
                            m196 = t22;
                        } else {
                            m195 = 0x2;
                            m196 = m194;
                        }
                        u64 r56 = Fn_710092CE54(r55, a1, (u64)m195);
                        m204 = m196;
                        m202 = r56;
                    }
                    At<u32>(loc1C, 0x0) = m204;
                    u32 v46 = At<u32>(a2, 0x8);
                    self->mUnkC8 = v46;
                    u64 m209;
                    if ((u32)(m204 + 0x1u) == 0) {
                        m209 = m202;
                    } else {
                        u64 r57 = Fn_710092BABC(self, a1, (loc1C + 0x0));
                        m209 = r57;
                    }
                    m215 = m209;
                }
                m222 = m215;
            }
            m263 = m222;
        } else {
            u64 m256;
            if (v0 == 0x3u) {
                u64 r58 = Fn_710092BBB8(a1, (u8*)self + 0xEC, 0x0);
                u64 m249;
                if ((((u32)r58 >> 0) & 1) == 0) {
                    m249 = r58;
                } else {
                    u32 v47 = self->mUnkEC;
                    u64 r59 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v47);
                    u64 r60 = Fn_710092CE0C(r59);
                    u32 m225;
                    if (r60 == 0) {
                        m225 = 0x0;
                    } else {
                        u32 v48 = (u32)At<u8>((void*)r60, 0x5C);
                        m225 = v48;
                    }
                    u32 v49 = self->mUnkEC;
                    self->mUnkF0 = v49;
                    u32 v50 = self->mUnkE4;
                    u64 r61 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v50);
                    u64 r62 = Fn_710092CE0C(r61);
                    if (!(r62 == 0)) {
                        u64 r63 = Fn_710100D688(r62);
                        u32 v51 = At<u32>((void*)r62, 0x40);
                        u32 t23 = (u32)((u32)r63 & 0x1u);
                        u32 t24 = (u32)((v51 == 0x0u) ? 1 : 0);
                        u32 t25 = (u32)((m225 != t23) ? 1 : 0);
                        u32 t26 = (u32)(((u32)(t23 & t24) != 0) ? 0x2u : t25);
                        Fn_710092CE54(r62, a1, (u64)t26);
                    }
                    u32 v52 = self->mUnkE8;
                    u64 r65 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v52);
                    u64 r66 = Fn_710092CE0C(r65);
                    u64 m236;
                    if (r66 == 0) {
                        m236 = r66;
                    } else {
                        u64 r67 = Fn_710100D688(r66);
                        u32 v53 = At<u32>((void*)r66, 0x40);
                        u32 t27 = (u32)((u32)r67 & 0x1u);
                        u32 t28 = (u32)((v53 == 0x0u) ? 1 : 0);
                        u32 t29 = (u32)((m225 != t27) ? 1 : 0);
                        u32 t30 = (u32)(((u32)(t27 & t28) != 0) ? 0x2u : t29);
                        u64 r68 = Fn_710092CE54(r66, a1, (u64)t30);
                        m236 = r68;
                    }
                    u32 v54 = self->mUnkEC;
                    At<u32>(loc1C, 0x0) = v54;
                    u32 v55 = At<u32>(a2, 0x8);
                    self->mUnkC8 = v55;
                    u64 m243;
                    if ((u32)(v54 + 0x1u) == 0) {
                        m243 = m236;
                    } else {
                        u64 r69 = Fn_710092BABC(self, a1, (loc1C + 0x0));
                        m243 = r69;
                    }
                    m249 = m243;
                }
                m256 = m249;
            } else {
                self->mUnkC8 = v0;
                m256 = r0;
            }
            m263 = m256;
        }
        m270 = m263;
    }
    return m270;
}
