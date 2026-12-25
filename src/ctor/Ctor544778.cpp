// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100544BF8(void*, u64) __asm__("Fn_7100544BF8");
Pair2 Fn_List544C38_Erase(void*, u64, u64) __asm__("_ZN10List544C385EraseEP10Node544C38");

struct Obj544778 {
    u8 mPad0[0xBE0];
    u64 mUnkBE0;  // 0xBE0
    u8 mPadBE8[0x10];
    u64 mUnkBF8;  // 0xBF8
    u8 mPadC00[0x10];
    u64 mUnkC10;  // 0xC10
    u8 mPadC18[0x10];
    u64 mUnkC28;  // 0xC28
    u8 mPadC30[0x10];
    u64 mUnkC40;  // 0xC40
    u8 mPadC48[0x10];
    u64 mUnkC58;  // 0xC58
    u8 mPadC60[0x10];
    u64 mUnkC70;  // 0xC70
    u8 mPadC78[0x10];
    u64 mUnkC88;  // 0xC88
    u8 mPadC90[0x10];
    u64 mUnkCA0;  // 0xCA0
    u8 mPadCA8[0x10];
    u64 mUnkCB8;  // 0xCB8
    u8 mPadCC0[0x10];
    u64 mUnkCD0;  // 0xCD0
};

u32 Fn_7100544778(Obj544778* self, u64 a1, f32 f0) __asm__("Fn_7100544778");

// 0x7100544778
u32 Fn_7100544778(Obj544778* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    if (t0 > 0xAu) {
        return 0x0;
    } else {
        u64 t1 = (u64)((u64)a1 & 0xFFull);
        u64 t2 = (u64)((u64)(u64)(u32)(u32)t1 * (u64)(u64)(u32)0x18u);
        u64 t3 = (u64)((u8*)self + 0xBE0) + t2;
        u64 v0 = At<u64>((void*)t3, 0x0);
        u32 m505;
        if (v0 != 0) {
            u64 v1 = At<u64>((void*)v0, 0x28);
            u64 v2 = At<u64>((void*)v0, 0x30);
            u64 v3 = At<u64>((void*)v0, 0x10);
            At<u64>(frame, 0x10) = v1;
            At<u64>(frame, 0x18) = 0x0;
            u64 v4 = At<u64>((void*)v0, 0x18);
            u64 v5 = At<u64>((void*)v0, 0x20);
            At<u64>(frame, 0x18) = v2;
            At<u64>(frame, 0x0) = v4;
            At<u64>(frame, 0x8) = v5;
            if (v2 != 0) {
                At<void*>(frame, 0x0) = (frame + 0x0);
            }
            u64 v6 = self->mUnkBE0;
            u64 m29;
            if (v6 != 0) {
                u64 m15;
                f32 l0 = f0;
                u64 l1 = (u64)(u64)self;
                u64 l2 = v6;
                u64 l3 = (u64)((u64)self + 0xBE0);
                for (;;) {
                    u64 v7 = At<u64>((void*)l2, 0x10);
                    u64 m7;
                    u64 m5;
                    u64 m8;
                    if (v7 == v3) {
                        Pair2 p0 = Fn_List544C38_Erase((u8*)self + 0xBE0, l2, l3);
                        u64 r0 = p0.x;
                        u64 y0 = p0.y;
                        u64 r1 = Fn_7100544BF8((u8*)self + 0x9D0, l2);
                        m7 = r0;
                        m5 = r1;
                        m8 = y0;
                    } else {
                        u64 v8 = At<u64>((void*)l2, 0x8);
                        m7 = v8;
                        m5 = l1;
                        m8 = l3;
                    }
                    if (m7 == 0) {
                        m15 = m5;
                        break;
                    } else {
                        u64 nl1 = m5;
                        u64 nl2 = m7;
                        u64 nl3 = m8;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                m29 = m15;
            } else {
                m29 = (u64)(u64)self;
            }
            u64 v9 = self->mUnkBF8;
            u64 m73;
            if (v9 != 0) {
                u64 m59;
                u64 l4 = m29;
                u64 l5 = v9;
                u64 l6 = (u64)((u64)self + 0xBF8);
                for (;;) {
                    u64 v10 = At<u64>((void*)l5, 0x10);
                    u64 m51;
                    u64 m49;
                    u64 m52;
                    if (v10 == v3) {
                        Pair2 p2 = Fn_List544C38_Erase((u8*)self + 0xBF8, l5, l6);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 r3 = Fn_7100544BF8((u8*)self + 0x9E8, l5);
                        m51 = r2;
                        m49 = r3;
                        m52 = y2;
                    } else {
                        u64 v11 = At<u64>((void*)l5, 0x8);
                        m51 = v11;
                        m49 = l4;
                        m52 = l6;
                    }
                    if (m51 == 0) {
                        m59 = m49;
                        break;
                    } else {
                        u64 nl4 = m49;
                        u64 nl5 = m51;
                        u64 nl6 = m52;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                m73 = m59;
            } else {
                m73 = m29;
            }
            u64 v12 = self->mUnkC10;
            u64 m118;
            if (v12 != 0) {
                u64 m104;
                u64 l7 = m73;
                u64 l8 = v12;
                u64 l9 = (u64)((u64)self + 0xC10);
                for (;;) {
                    u64 v13 = At<u64>((void*)l8, 0x10);
                    u64 m96;
                    u64 m94;
                    u64 m97;
                    if (v13 == v3) {
                        Pair2 p4 = Fn_List544C38_Erase((u8*)self + 0xC10, l8, l9);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 r5 = Fn_7100544BF8((u8*)self + 0xA00, l8);
                        m96 = r4;
                        m94 = r5;
                        m97 = y4;
                    } else {
                        u64 v14 = At<u64>((void*)l8, 0x8);
                        m96 = v14;
                        m94 = l7;
                        m97 = l9;
                    }
                    if (m96 == 0) {
                        m104 = m94;
                        break;
                    } else {
                        u64 nl7 = m94;
                        u64 nl8 = m96;
                        u64 nl9 = m97;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    }
                }
                m118 = m104;
            } else {
                m118 = m73;
            }
            u64 v15 = self->mUnkC28;
            u64 m163;
            if (v15 != 0) {
                u64 m149;
                u64 l10 = m118;
                u64 l11 = v15;
                u64 l12 = (u64)((u64)self + 0xC28);
                for (;;) {
                    u64 v16 = At<u64>((void*)l11, 0x10);
                    u64 m141;
                    u64 m139;
                    u64 m142;
                    if (v16 == v3) {
                        Pair2 p6 = Fn_List544C38_Erase((u8*)self + 0xC28, l11, l12);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 r7 = Fn_7100544BF8((u8*)self + 0xA18, l11);
                        m141 = r6;
                        m139 = r7;
                        m142 = y6;
                    } else {
                        u64 v17 = At<u64>((void*)l11, 0x8);
                        m141 = v17;
                        m139 = l10;
                        m142 = l12;
                    }
                    if (m141 == 0) {
                        m149 = m139;
                        break;
                    } else {
                        u64 nl10 = m139;
                        u64 nl11 = m141;
                        u64 nl12 = m142;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
                m163 = m149;
            } else {
                m163 = m118;
            }
            u64 v18 = self->mUnkC40;
            u64 m208;
            if (v18 != 0) {
                u64 m194;
                u64 l13 = m163;
                u64 l14 = v18;
                u64 l15 = (u64)((u64)self + 0xC40);
                for (;;) {
                    u64 v19 = At<u64>((void*)l14, 0x10);
                    u64 m186;
                    u64 m184;
                    u64 m187;
                    if (v19 == v3) {
                        Pair2 p8 = Fn_List544C38_Erase((u8*)self + 0xC40, l14, l15);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 r9 = Fn_7100544BF8((u8*)self + 0xA30, l14);
                        m186 = r8;
                        m184 = r9;
                        m187 = y8;
                    } else {
                        u64 v20 = At<u64>((void*)l14, 0x8);
                        m186 = v20;
                        m184 = l13;
                        m187 = l15;
                    }
                    if (m186 == 0) {
                        m194 = m184;
                        break;
                    } else {
                        u64 nl13 = m184;
                        u64 nl14 = m186;
                        u64 nl15 = m187;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    }
                }
                m208 = m194;
            } else {
                m208 = m163;
            }
            u64 v21 = self->mUnkC58;
            u64 m253;
            if (v21 != 0) {
                u64 m239;
                u64 l16 = m208;
                u64 l17 = v21;
                u64 l18 = (u64)((u64)self + 0xC58);
                for (;;) {
                    u64 v22 = At<u64>((void*)l17, 0x10);
                    u64 m231;
                    u64 m229;
                    u64 m232;
                    if (v22 == v3) {
                        Pair2 p10 = Fn_List544C38_Erase((u8*)self + 0xC58, l17, l18);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u64 r11 = Fn_7100544BF8((u8*)self + 0xA48, l17);
                        m231 = r10;
                        m229 = r11;
                        m232 = y10;
                    } else {
                        u64 v23 = At<u64>((void*)l17, 0x8);
                        m231 = v23;
                        m229 = l16;
                        m232 = l18;
                    }
                    if (m231 == 0) {
                        m239 = m229;
                        break;
                    } else {
                        u64 nl16 = m229;
                        u64 nl17 = m231;
                        u64 nl18 = m232;
                        l16 = nl16;
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    }
                }
                m253 = m239;
            } else {
                m253 = m208;
            }
            u64 v24 = self->mUnkC70;
            u64 m298;
            if (v24 != 0) {
                u64 m284;
                u64 l19 = m253;
                u64 l20 = v24;
                u64 l21 = (u64)((u64)self + 0xC70);
                for (;;) {
                    u64 v25 = At<u64>((void*)l20, 0x10);
                    u64 m276;
                    u64 m274;
                    u64 m277;
                    if (v25 == v3) {
                        Pair2 p12 = Fn_List544C38_Erase((u8*)self + 0xC70, l20, l21);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        u64 r13 = Fn_7100544BF8((u8*)self + 0xA60, l20);
                        m276 = r12;
                        m274 = r13;
                        m277 = y12;
                    } else {
                        u64 v26 = At<u64>((void*)l20, 0x8);
                        m276 = v26;
                        m274 = l19;
                        m277 = l21;
                    }
                    if (m276 == 0) {
                        m284 = m274;
                        break;
                    } else {
                        u64 nl19 = m274;
                        u64 nl20 = m276;
                        u64 nl21 = m277;
                        l19 = nl19;
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    }
                }
                m298 = m284;
            } else {
                m298 = m253;
            }
            u64 v27 = self->mUnkC88;
            u64 m343;
            if (v27 != 0) {
                u64 m329;
                u64 l22 = m298;
                u64 l23 = v27;
                u64 l24 = (u64)((u64)self + 0xC88);
                for (;;) {
                    u64 v28 = At<u64>((void*)l23, 0x10);
                    u64 m321;
                    u64 m319;
                    u64 m322;
                    if (v28 == v3) {
                        Pair2 p14 = Fn_List544C38_Erase((u8*)self + 0xC88, l23, l24);
                        u64 r14 = p14.x;
                        u64 y14 = p14.y;
                        u64 r15 = Fn_7100544BF8((u8*)self + 0xA78, l23);
                        m321 = r14;
                        m319 = r15;
                        m322 = y14;
                    } else {
                        u64 v29 = At<u64>((void*)l23, 0x8);
                        m321 = v29;
                        m319 = l22;
                        m322 = l24;
                    }
                    if (m321 == 0) {
                        m329 = m319;
                        break;
                    } else {
                        u64 nl22 = m319;
                        u64 nl23 = m321;
                        u64 nl24 = m322;
                        l22 = nl22;
                        l23 = nl23;
                        l24 = nl24;
                        continue;
                    }
                }
                m343 = m329;
            } else {
                m343 = m298;
            }
            u64 v30 = self->mUnkCA0;
            u64 m388;
            if (v30 != 0) {
                u64 m374;
                u64 l25 = m343;
                u64 l26 = v30;
                u64 l27 = (u64)((u64)self + 0xCA0);
                for (;;) {
                    u64 v31 = At<u64>((void*)l26, 0x10);
                    u64 m366;
                    u64 m364;
                    u64 m367;
                    if (v31 == v3) {
                        Pair2 p16 = Fn_List544C38_Erase((u8*)self + 0xCA0, l26, l27);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        u64 r17 = Fn_7100544BF8((u8*)self + 0xA90, l26);
                        m366 = r16;
                        m364 = r17;
                        m367 = y16;
                    } else {
                        u64 v32 = At<u64>((void*)l26, 0x8);
                        m366 = v32;
                        m364 = l25;
                        m367 = l27;
                    }
                    if (m366 == 0) {
                        m374 = m364;
                        break;
                    } else {
                        u64 nl25 = m364;
                        u64 nl26 = m366;
                        u64 nl27 = m367;
                        l25 = nl25;
                        l26 = nl26;
                        l27 = nl27;
                        continue;
                    }
                }
                m388 = m374;
            } else {
                m388 = m343;
            }
            u64 v33 = self->mUnkCB8;
            u64 m433;
            if (v33 != 0) {
                u64 m419;
                u64 l28 = m388;
                u64 l29 = v33;
                u64 l30 = (u64)((u64)self + 0xCB8);
                for (;;) {
                    u64 v34 = At<u64>((void*)l29, 0x10);
                    u64 m411;
                    u64 m409;
                    u64 m412;
                    if (v34 == v3) {
                        Pair2 p18 = Fn_List544C38_Erase((u8*)self + 0xCB8, l29, l30);
                        u64 r18 = p18.x;
                        u64 y18 = p18.y;
                        u64 r19 = Fn_7100544BF8((u8*)self + 0xAA8, l29);
                        m411 = r18;
                        m409 = r19;
                        m412 = y18;
                    } else {
                        u64 v35 = At<u64>((void*)l29, 0x8);
                        m411 = v35;
                        m409 = l28;
                        m412 = l30;
                    }
                    if (m411 == 0) {
                        m419 = m409;
                        break;
                    } else {
                        u64 nl28 = m409;
                        u64 nl29 = m411;
                        u64 nl30 = m412;
                        l28 = nl28;
                        l29 = nl29;
                        l30 = nl30;
                        continue;
                    }
                }
                m433 = m419;
            } else {
                m433 = m388;
            }
            u64 v36 = self->mUnkCD0;
            if (v36 != 0) {
                u64 l31 = m433;
                u64 l32 = v36;
                u64 l33 = (u64)((u64)self + 0xCD0);
                for (;;) {
                    u64 v37 = At<u64>((void*)l32, 0x10);
                    u64 m456;
                    u64 m454;
                    u64 m457;
                    if (v37 == v3) {
                        Pair2 p20 = Fn_List544C38_Erase((u8*)self + 0xCD0, l32, l33);
                        u64 r20 = p20.x;
                        u64 y20 = p20.y;
                        u64 r21 = Fn_7100544BF8((u8*)self + 0xAC0, l32);
                        m456 = r20;
                        m454 = r21;
                        m457 = y20;
                    } else {
                        u64 v38 = At<u64>((void*)l32, 0x8);
                        m456 = v38;
                        m454 = l31;
                        m457 = l33;
                    }
                    if (m456 == 0) {
                        break;
                    } else {
                        u64 nl31 = m454;
                        u64 nl32 = m456;
                        u64 nl33 = m457;
                        l31 = nl31;
                        l32 = nl32;
                        l33 = nl33;
                        continue;
                    }
                }
            }
            u64 v39 = At<u64>(frame, 0x0);
            u64 v40 = At<u64>(frame, 0x8);
            u64 v41 = At<u64>(frame, 0x10);
            u64 t4 = (u64)(v39 + (u64)((s64)v41 >> 1));
            u64 m495;
            if ((((u32)v41 >> 0) & 1) == 0) {
                m495 = v40;
            } else {
                u64 v42 = At<u64>((void*)t4, 0x0);
                u64 t5 = (u64)((u8*)v42) + v40;
                u64 v43 = At<u64>((void*)t5, 0x0);
                m495 = v43;
            }
            ((void (*)(u64, u64))m495)(t4, v3);
            m505 = 0x1;
        } else {
            m505 = 0x0;
        }
        return m505;
    }
}
