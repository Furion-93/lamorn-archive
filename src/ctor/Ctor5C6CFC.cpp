// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71005C71DC(u64, void*) __asm__("Fn_71005C71DC");
Pair2 Fn_71007E9150(u64, void*, void*, u64) __asm__("Fn_71007E9150");

struct Obj5C6CFC {
    u8 mPad0[0xE8];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x2118];
    u32 mUnk2208;  // 0x2208
    u32 mUnk220C;  // 0x220C
    u8 mPad2210[0x4];
    u32 mUnk2214;  // 0x2214
};

u64 Fn_71005C6CFC(Obj5C6CFC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005C6CFC");

// 0x71005C6CFC
u64 Fn_71005C6CFC(Obj5C6CFC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk2214;
    self->mUnk220C = (u32)a2;
    u32 v1 = self->mUnk2208;
    u64 m232;
    if ((v0 == 0x0u) ? v1 != (u32)a2 : 0) {
        u64 v2 = self->mUnkE8;
        u64 m12;
        if ((u32)(v1 + 0x1u) == 0) {
            m12 = 0x0;
        } else {
            u64 m10;
            if (v2 == 0) {
                m10 = 0x0;
            } else {
                u64 m0;
                u64 l0 = 0x0;
                u64 l1 = v2;
                for (;;) {
                    u32 v3 = At<u32>((void*)l1, 0x1C);
                    u64 rt5 = l1 + 0x8;
                    u64 t0 = (u64)((v3 < v1) ? l0 : l1);
                    u64 t1 = (u64)((v3 < v1) ? rt5 : l1);
                    u64 v4 = At<u64>((void*)t1, 0x0);
                    if (v4 != 0) {
                        u64 nl0 = t0;
                        u64 nl1 = v4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = t0;
                        break;
                    }
                }
                u64 m8;
                if (m0 == 0) {
                    m8 = 0x0;
                } else {
                    u32 v5 = At<u32>((void*)m0, 0x1C);
                    u64 m4;
                    if (v5 > v1) {
                        m4 = 0x0;
                    } else {
                        u64 rt4 = m0 + 0x24;
                        u32 v6 = (u32)At<u8>((void*)m0, 0x48);
                        u64 t2 = (u64)((v6 == 0x0u) ? 0x0ull : rt4);
                        m4 = t2;
                    }
                    m8 = m4;
                }
                m10 = m8;
            }
            m12 = m10;
        }
        self->mUnk2208 = (u32)a2;
        void* m97;
        u64 m95;
        u64 m96;
        if ((u32)((u32)a2 + 0x1u) == 0) {
            m97 = a1;
            m95 = (u64)(u64)self;
            m96 = (u64)(u64)a1;
        } else {
            void* m90;
            u64 m88;
            u64 m89;
            if (v2 == 0) {
                m90 = a1;
                m88 = (u64)(u64)self;
                m89 = (u64)(u64)a1;
            } else {
                u64 m16;
                u64 l2 = v2;
                u64 l3 = 0x0;
                for (;;) {
                    u32 v7 = At<u32>((void*)l2, 0x1C);
                    u64 rt3 = l2 + 0x8;
                    u64 t3 = (u64)((v7 < (u32)a2) ? l3 : l2);
                    u64 t4 = (u64)((v7 < (u32)a2) ? rt3 : l2);
                    u64 v8 = At<u64>((void*)t4, 0x0);
                    if (v8 != 0) {
                        u64 nl2 = v8;
                        u64 nl3 = t3;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m16 = t3;
                        break;
                    }
                }
                u64 m82;
                u64 m83;
                if (m16 == 0) {
                    m82 = (u64)(u64)self;
                    m83 = (u64)(u64)a1;
                } else {
                    u32 v9 = At<u32>((void*)m16, 0x1C);
                    u64 m76;
                    u64 m77;
                    if (v9 > (u32)a2) {
                        m76 = (u64)(u64)self;
                        m77 = (u64)(u64)a1;
                    } else {
                        u32 v10 = (u32)At<u8>((void*)m16, 0x48);
                        u64 m70;
                        u64 m71;
                        if (v10 == 0) {
                            m70 = (u64)(u64)self;
                            m71 = (u64)(u64)a1;
                        } else {
                            u64 v11 = (u64)(s32)At<u32>((void*)m16, 0x24);
                            u64 m64;
                            u64 m65;
                            if ((u32)v11 == 0) {
                                m64 = (u64)(u64)self;
                                m65 = (u64)(u64)a1;
                            } else {
                                u64 t5 = (u64)(v11 << 2);
                                u64 m57;
                                u64 m58;
                                f32 l4 = f0;
                                f32 l5 = f1;
                                f32 l6 = f2;
                                f32 l7 = f3;
                                f32 l8 = f4;
                                f32 l9 = f5;
                                f32 l10 = f6;
                                f32 l11 = f7;
                                u64 l12 = (u64)(u64)self;
                                u64 l13 = (u64)(u64)a1;
                                u64 l14 = a2;
                                u64 l15 = (u64)(u64)(u8*)m16 + 0x28;
                                u64 l16 = t5;
                                u64 l17 = a3;
                                u64 l18 = a4;
                                u64 l19 = a5;
                                u64 l20 = a6;
                                u64 l21 = a7;
                                for (;;) {
                                    u32 v12 = At<u32>((void*)l15, 0x0);
                                    u64 m51;
                                    u64 m52;
                                    if ((u32)(v12 + 0x1u) == 0) {
                                        m51 = l12;
                                        m52 = l13;
                                    } else {
                                        u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
                                        u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                                        u64 v13 = At<u64>((void*)t8, 0x0);
                                        u64 m45;
                                        u64 m46;
                                        if (v13 == 0) {
                                            m45 = l12;
                                            m46 = l13;
                                        } else {
                                            u32 v14 = At<u32>((void*)v13, 0x18);
                                            u64 m39;
                                            u64 m40;
                                            if (v14 != v12) {
                                                m39 = l12;
                                                m40 = l13;
                                            } else {
                                                u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                                                u32 t9 = (u32)(v15 & 0x6u);
                                                u64 m33;
                                                u64 m34;
                                                if (t9 != 0x2u) {
                                                    m33 = l12;
                                                    m34 = l13;
                                                } else {
                                                    u64 v16 = At<u64>((void*)v13, 0x0);
                                                    u64 v17 = At<u64>((void*)v16, 0x10);
                                                    Pair2 p0 = ((Pair2 (*)(u64))v17)(v13);
                                                    u64 r0 = p0.x;
                                                    u64 y0 = p0.y;
                                                    u64 m27;
                                                    u64 m28;
                                                    if ((u32)r0 != 0x5B5FB670u) {
                                                        m27 = r0;
                                                        m28 = y0;
                                                    } else {
                                                        u32 v18 = At<u32>((void*)v13, 0x160);
                                                        u32 t10 = (u32)(v18 + 0x1u);
                                                        At<u32>((void*)v13, 0x160) = t10;
                                                        u32 v19 = At<u32>(a1, 0x6F0934);
                                                        u64 m21;
                                                        u64 m22;
                                                        if (v19 == 0xBu) {
                                                            m21 = r0;
                                                            m22 = y0;
                                                        } else {
                                                            u64 v20 = At<u64>(a1, 0x6F0260);
                                                            Pair2 p1 = Fn_71005C71DC(v13, a1);
                                                            u64 r1 = p1.x;
                                                            u64 y1 = p1.y;
                                                            At<u64>(frame, 0x0) = r1;
                                                            At<u64>(frame, 0x8) = y1;
                                                            Pair2 p2 = Fn_71007E9150(v20, a1, (frame + 0x0), 0x1);
                                                            u64 r2 = p2.x;
                                                            u64 y2 = p2.y;
                                                            m21 = r2;
                                                            m22 = y2;
                                                        }
                                                        m27 = m21;
                                                        m28 = m22;
                                                    }
                                                    m33 = m27;
                                                    m34 = m28;
                                                }
                                                m39 = m33;
                                                m40 = m34;
                                            }
                                            m45 = m39;
                                            m46 = m40;
                                        }
                                        m51 = m45;
                                        m52 = m46;
                                    }
                                    u64 t11 = (u64)(l16 - 0x4ull);
                                    if (l16 != 0x4ull) {
                                        u64 nl12 = m51;
                                        u64 nl13 = m52;
                                        u64 nl15 = (u64)(u64)(u8*)l15 + 0x4;
                                        u64 nl16 = t11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l15 = nl15;
                                        l16 = nl16;
                                        continue;
                                    } else {
                                        m57 = m51;
                                        m58 = m52;
                                        break;
                                    }
                                }
                                m64 = m57;
                                m65 = m58;
                            }
                            m70 = m64;
                            m71 = m65;
                        }
                        m76 = m70;
                        m77 = m71;
                    }
                    m82 = m76;
                    m83 = m77;
                }
                m90 = a1;
                m88 = m82;
                m89 = m83;
            }
            m97 = m90;
            m95 = m88;
            m96 = m89;
        }
        u64 m112;
        if (m12 == 0) {
            m112 = m95;
        } else {
            u64 v21 = (u64)(s32)At<u32>((void*)m12, 0x0);
            u64 m109;
            if ((u32)v21 == 0) {
                m109 = m95;
            } else {
                u64 t12 = (u64)(v21 << 2);
                u64 m106;
                u64 l22 = m95;
                u64 l23 = m96;
                u64 l24 = (u64)(u64)(u8*)m12 + 0x4;
                u64 l25 = t12;
                for (;;) {
                    u32 v22 = At<u32>((void*)l24, 0x0);
                    u64 m104;
                    u64 m105;
                    if ((u32)(v22 + 0x1u) == 0) {
                        m104 = l22;
                        m105 = l23;
                    } else {
                        u64 t13 = (u64)((u64)v22 & 0x1FFFFull);
                        u64 t15 = (u64)&((Elem10*)((u8*)m97 + 0x570160))[t13];
                        u64 v23 = At<u64>((void*)t15, 0x0);
                        u64 m102;
                        u64 m103;
                        if (v23 == 0) {
                            m102 = l22;
                            m103 = l23;
                        } else {
                            u32 v24 = At<u32>((void*)v23, 0x18);
                            u64 m100;
                            u64 m101;
                            if (v24 != v22) {
                                m100 = l22;
                                m101 = l23;
                            } else {
                                u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                                u32 t16 = (u32)(v25 & 0x6u);
                                u64 m98;
                                u64 m99;
                                if (t16 != 0x2u) {
                                    m98 = l22;
                                    m99 = l23;
                                } else {
                                    u64 v26 = At<u64>((void*)v23, 0x0);
                                    u64 v27 = At<u64>((void*)v26, 0x10);
                                    Pair2 p3 = ((Pair2 (*)(u64))v27)(v23);
                                    u64 r3 = p3.x;
                                    u64 y3 = p3.y;
                                    if (!((u32)r3 != 0x5B5FB670u)) {
                                        u32 v28 = At<u32>((void*)v23, 0x160);
                                        u32 t17 = (u32)(v28 - 0x1u);
                                        At<u32>((void*)v23, 0x160) = t17;
                                    }
                                    m98 = r3;
                                    m99 = y3;
                                }
                                m100 = m98;
                                m101 = m99;
                            }
                            m102 = m100;
                            m103 = m101;
                        }
                        m104 = m102;
                        m105 = m103;
                    }
                    u64 t18 = (u64)(l25 - 0x4ull);
                    if (l25 != 0x4ull) {
                        u64 nl22 = m104;
                        u64 nl23 = m105;
                        u64 nl24 = (u64)(u64)(u8*)l24 + 0x4;
                        u64 nl25 = t18;
                        l22 = nl22;
                        l23 = nl23;
                        l24 = nl24;
                        l25 = nl25;
                        continue;
                    } else {
                        m106 = m104;
                        break;
                    }
                }
                m109 = m106;
            }
            m112 = m109;
        }
        m232 = m112;
    } else {
        u64 m230;
        if ((((u32)a3 >> 0) & 1) == 0) {
            m230 = (u64)(u64)self;
        } else {
            u64 v29 = self->mUnkE8;
            u64 m127;
            if ((u32)(v1 + 0x1u) == 0) {
                m127 = 0x0;
            } else {
                u64 m125;
                if (v29 == 0) {
                    m125 = 0x0;
                } else {
                    u64 m115;
                    u64 l26 = 0x0;
                    u64 l27 = v29;
                    for (;;) {
                        u32 v30 = At<u32>((void*)l27, 0x1C);
                        u64 rt2 = l27 + 0x8;
                        u64 t19 = (u64)((v30 < v1) ? l26 : l27);
                        u64 t20 = (u64)((v30 < v1) ? rt2 : l27);
                        u64 v31 = At<u64>((void*)t20, 0x0);
                        if (v31 != 0) {
                            u64 nl26 = t19;
                            u64 nl27 = v31;
                            l26 = nl26;
                            l27 = nl27;
                            continue;
                        } else {
                            m115 = t19;
                            break;
                        }
                    }
                    u64 m123;
                    if (m115 == 0) {
                        m123 = 0x0;
                    } else {
                        u32 v32 = At<u32>((void*)m115, 0x1C);
                        u64 m119;
                        if (v32 > v1) {
                            m119 = 0x0;
                        } else {
                            u64 rt1 = m115 + 0x24;
                            u32 v33 = (u32)At<u8>((void*)m115, 0x48);
                            u64 t21 = (u64)((v33 == 0x0u) ? 0x0ull : rt1);
                            m119 = t21;
                        }
                        m123 = m119;
                    }
                    m125 = m123;
                }
                m127 = m125;
            }
            self->mUnk2208 = (u32)a2;
            void* m212;
            u64 m210;
            u64 m211;
            if ((u32)((u32)a2 + 0x1u) == 0) {
                m212 = a1;
                m210 = (u64)(u64)self;
                m211 = (u64)(u64)a1;
            } else {
                void* m205;
                u64 m203;
                u64 m204;
                if (v29 == 0) {
                    m205 = a1;
                    m203 = (u64)(u64)self;
                    m204 = (u64)(u64)a1;
                } else {
                    u64 m131;
                    u64 l28 = v29;
                    u64 l29 = 0x0;
                    for (;;) {
                        u32 v34 = At<u32>((void*)l28, 0x1C);
                        u64 rt0 = l28 + 0x8;
                        u64 t22 = (u64)((v34 < (u32)a2) ? l29 : l28);
                        u64 t23 = (u64)((v34 < (u32)a2) ? rt0 : l28);
                        u64 v35 = At<u64>((void*)t23, 0x0);
                        if (v35 != 0) {
                            u64 nl28 = v35;
                            u64 nl29 = t22;
                            l28 = nl28;
                            l29 = nl29;
                            continue;
                        } else {
                            m131 = t22;
                            break;
                        }
                    }
                    u64 m197;
                    u64 m198;
                    if (m131 == 0) {
                        m197 = (u64)(u64)self;
                        m198 = (u64)(u64)a1;
                    } else {
                        u32 v36 = At<u32>((void*)m131, 0x1C);
                        u64 m191;
                        u64 m192;
                        if (v36 > (u32)a2) {
                            m191 = (u64)(u64)self;
                            m192 = (u64)(u64)a1;
                        } else {
                            u32 v37 = (u32)At<u8>((void*)m131, 0x48);
                            u64 m185;
                            u64 m186;
                            if (v37 == 0) {
                                m185 = (u64)(u64)self;
                                m186 = (u64)(u64)a1;
                            } else {
                                u64 v38 = (u64)(s32)At<u32>((void*)m131, 0x24);
                                u64 m179;
                                u64 m180;
                                if ((u32)v38 == 0) {
                                    m179 = (u64)(u64)self;
                                    m180 = (u64)(u64)a1;
                                } else {
                                    u64 t24 = (u64)(v38 << 2);
                                    u64 m172;
                                    u64 m173;
                                    f32 l30 = f0;
                                    f32 l31 = f1;
                                    f32 l32 = f2;
                                    f32 l33 = f3;
                                    f32 l34 = f4;
                                    f32 l35 = f5;
                                    f32 l36 = f6;
                                    f32 l37 = f7;
                                    u64 l38 = (u64)(u64)self;
                                    u64 l39 = (u64)(u64)a1;
                                    u64 l40 = a2;
                                    u64 l41 = (u64)(u64)(u8*)m131 + 0x28;
                                    u64 l42 = t24;
                                    u64 l43 = a3;
                                    u64 l44 = a4;
                                    u64 l45 = a5;
                                    u64 l46 = a6;
                                    u64 l47 = a7;
                                    for (;;) {
                                        u32 v39 = At<u32>((void*)l41, 0x0);
                                        u64 m166;
                                        u64 m167;
                                        if ((u32)(v39 + 0x1u) == 0) {
                                            m166 = l38;
                                            m167 = l39;
                                        } else {
                                            u64 t25 = (u64)((u64)v39 & 0x1FFFFull);
                                            u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                                            u64 v40 = At<u64>((void*)t27, 0x0);
                                            u64 m160;
                                            u64 m161;
                                            if (v40 == 0) {
                                                m160 = l38;
                                                m161 = l39;
                                            } else {
                                                u32 v41 = At<u32>((void*)v40, 0x18);
                                                u64 m154;
                                                u64 m155;
                                                if (v41 != v39) {
                                                    m154 = l38;
                                                    m155 = l39;
                                                } else {
                                                    u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                                    u32 t28 = (u32)(v42 & 0x6u);
                                                    u64 m148;
                                                    u64 m149;
                                                    if (t28 != 0x2u) {
                                                        m148 = l38;
                                                        m149 = l39;
                                                    } else {
                                                        u64 v43 = At<u64>((void*)v40, 0x0);
                                                        u64 v44 = At<u64>((void*)v43, 0x10);
                                                        Pair2 p4 = ((Pair2 (*)(u64))v44)(v40);
                                                        u64 r4 = p4.x;
                                                        u64 y4 = p4.y;
                                                        u64 m142;
                                                        u64 m143;
                                                        if ((u32)r4 != 0x5B5FB670u) {
                                                            m142 = r4;
                                                            m143 = y4;
                                                        } else {
                                                            u32 v45 = At<u32>((void*)v40, 0x160);
                                                            u32 t29 = (u32)(v45 + 0x1u);
                                                            At<u32>((void*)v40, 0x160) = t29;
                                                            u32 v46 = At<u32>(a1, 0x6F0934);
                                                            u64 m136;
                                                            u64 m137;
                                                            if (v46 == 0xBu) {
                                                                m136 = r4;
                                                                m137 = y4;
                                                            } else {
                                                                u64 v47 = At<u64>(a1, 0x6F0260);
                                                                Pair2 p5 = Fn_71005C71DC(v40, a1);
                                                                u64 r5 = p5.x;
                                                                u64 y5 = p5.y;
                                                                At<u64>(frame, 0x0) = r5;
                                                                At<u64>(frame, 0x8) = y5;
                                                                Pair2 p6 = Fn_71007E9150(v47, a1, (frame + 0x0), 0x1);
                                                                u64 r6 = p6.x;
                                                                u64 y6 = p6.y;
                                                                m136 = r6;
                                                                m137 = y6;
                                                            }
                                                            m142 = m136;
                                                            m143 = m137;
                                                        }
                                                        m148 = m142;
                                                        m149 = m143;
                                                    }
                                                    m154 = m148;
                                                    m155 = m149;
                                                }
                                                m160 = m154;
                                                m161 = m155;
                                            }
                                            m166 = m160;
                                            m167 = m161;
                                        }
                                        u64 t30 = (u64)(l42 - 0x4ull);
                                        if (l42 != 0x4ull) {
                                            u64 nl38 = m166;
                                            u64 nl39 = m167;
                                            u64 nl41 = (u64)(u64)(u8*)l41 + 0x4;
                                            u64 nl42 = t30;
                                            l38 = nl38;
                                            l39 = nl39;
                                            l41 = nl41;
                                            l42 = nl42;
                                            continue;
                                        } else {
                                            m172 = m166;
                                            m173 = m167;
                                            break;
                                        }
                                    }
                                    m179 = m172;
                                    m180 = m173;
                                }
                                m185 = m179;
                                m186 = m180;
                            }
                            m191 = m185;
                            m192 = m186;
                        }
                        m197 = m191;
                        m198 = m192;
                    }
                    m205 = a1;
                    m203 = m197;
                    m204 = m198;
                }
                m212 = m205;
                m210 = m203;
                m211 = m204;
            }
            u64 m227;
            if (m127 == 0) {
                m227 = m210;
            } else {
                u64 v48 = (u64)(s32)At<u32>((void*)m127, 0x0);
                u64 m224;
                if ((u32)v48 == 0) {
                    m224 = m210;
                } else {
                    u64 t31 = (u64)(v48 << 2);
                    u64 m221;
                    u64 l48 = m210;
                    u64 l49 = m211;
                    u64 l50 = (u64)(u64)(u8*)m127 + 0x4;
                    u64 l51 = t31;
                    for (;;) {
                        u32 v49 = At<u32>((void*)l50, 0x0);
                        u64 m219;
                        u64 m220;
                        if ((u32)(v49 + 0x1u) == 0) {
                            m219 = l48;
                            m220 = l49;
                        } else {
                            u64 t32 = (u64)((u64)v49 & 0x1FFFFull);
                            u64 t34 = (u64)&((Elem10*)((u8*)m212 + 0x570160))[t32];
                            u64 v50 = At<u64>((void*)t34, 0x0);
                            u64 m217;
                            u64 m218;
                            if (v50 == 0) {
                                m217 = l48;
                                m218 = l49;
                            } else {
                                u32 v51 = At<u32>((void*)v50, 0x18);
                                u64 m215;
                                u64 m216;
                                if (v51 != v49) {
                                    m215 = l48;
                                    m216 = l49;
                                } else {
                                    u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                                    u32 t35 = (u32)(v52 & 0x6u);
                                    u64 m213;
                                    u64 m214;
                                    if (t35 != 0x2u) {
                                        m213 = l48;
                                        m214 = l49;
                                    } else {
                                        u64 v53 = At<u64>((void*)v50, 0x0);
                                        u64 v54 = At<u64>((void*)v53, 0x10);
                                        Pair2 p7 = ((Pair2 (*)(u64))v54)(v50);
                                        u64 r7 = p7.x;
                                        u64 y7 = p7.y;
                                        if (!((u32)r7 != 0x5B5FB670u)) {
                                            u32 v55 = At<u32>((void*)v50, 0x160);
                                            u32 t36 = (u32)(v55 - 0x1u);
                                            At<u32>((void*)v50, 0x160) = t36;
                                        }
                                        m213 = r7;
                                        m214 = y7;
                                    }
                                    m215 = m213;
                                    m216 = m214;
                                }
                                m217 = m215;
                                m218 = m216;
                            }
                            m219 = m217;
                            m220 = m218;
                        }
                        u64 t37 = (u64)(l51 - 0x4ull);
                        if (l51 != 0x4ull) {
                            u64 nl48 = m219;
                            u64 nl49 = m220;
                            u64 nl50 = (u64)(u64)(u8*)l50 + 0x4;
                            u64 nl51 = t37;
                            l48 = nl48;
                            l49 = nl49;
                            l50 = nl50;
                            l51 = nl51;
                            continue;
                        } else {
                            m221 = m219;
                            break;
                        }
                    }
                    m224 = m221;
                }
                m227 = m224;
            }
            m230 = m227;
        }
        m232 = m230;
    }
    return m232;
}
