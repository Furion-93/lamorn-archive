// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_List544C38_Erase(void*, u64, u64) __asm__("_ZN10List544C385EraseEP10Node544C38");
void Fn_nn_os(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_2(void*, u64, u64) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj8FC5AC {
    u8 mPad0[0xBE0];
    u64 mUnkBE0;  // 0xBE0
    u8 mPadBE8[0x8];
    u64 mUnkBF0;  // 0xBF0
    u64 mUnkBF8;  // 0xBF8
    u8 mPadC00[0x8];
    u64 mUnkC08;  // 0xC08
    u64 mUnkC10;  // 0xC10
    u8 mPadC18[0x8];
    u64 mUnkC20;  // 0xC20
    u64 mUnkC28;  // 0xC28
    u8 mPadC30[0x8];
    u64 mUnkC38;  // 0xC38
    u64 mUnkC40;  // 0xC40
    u8 mPadC48[0x8];
    u64 mUnkC50;  // 0xC50
    u64 mUnkC58;  // 0xC58
    u8 mPadC60[0x8];
    u64 mUnkC68;  // 0xC68
    u64 mUnkC70;  // 0xC70
    u8 mPadC78[0x8];
    u64 mUnkC80;  // 0xC80
    u64 mUnkC88;  // 0xC88
    u8 mPadC90[0x8];
    u64 mUnkC98;  // 0xC98
    u64 mUnkCA0;  // 0xCA0
    u8 mPadCA8[0x8];
    u64 mUnkCB0;  // 0xCB0
    u64 mUnkCB8;  // 0xCB8
    u8 mPadCC0[0x8];
    u64 mUnkCC8;  // 0xCC8
    u64 mUnkCD0;  // 0xCD0
    u8 mPadCD8[0x8];
    u64 mUnkCE0;  // 0xCE0
};

u32 Fn_71008FC5AC(Obj8FC5AC* self, u64 a1) __asm__("Fn_71008FC5AC");

// 0x71008FC5AC
u32 Fn_71008FC5AC(Obj8FC5AC* self, u64 a1) {
    Fn_nn_os((u8*)self + 0xD00);
    u64 xj0_0 = JUNK_X(0);
    u64 xj0_1 = JUNK_X(1);
    u64 m324;
    u64 m325;
    u32 m326;
    if ((u64)((u64)a1 + 0x1ull) == 0) {
        m324 = xj0_1;
        m325 = 0x0;
        m326 = 0x0;
    } else {
        u64 v0 = self->mUnkBF0;
        u64 v1 = self->mUnkBE0;
        u64 m22;
        u64 m26;
        u64 m23;
        u64 m24;
        if (v1 != 0) {
            u64 m13;
            u64 m14;
            u64 m15;
            u64 l0 = v1;
            for (;;) {
                u64 v2 = At<u64>((void*)l0, 0x10);
                u64 m7;
                u64 m4;
                u64 m5;
                u64 m6;
                if (v2 == (u64)a1) {
                    At<u64>((void*)l0, 0x30) = 0x0;
                    At<u64>((void*)l0, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l0, 0x18) = 0x0;
                    At<u64>((void*)l0, 0x20) = 0x0;
                    At<u64>((void*)l0, 0x28) = 0x0;
                    Pair2 p1 = Fn_List544C38_Erase((u8*)self + 0xBE0, l0, JUNK_X(2));
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    m7 = r1;
                    m4 = r1;
                    m5 = y1;
                    m6 = y1;
                } else {
                    u64 v3 = At<u64>((void*)l0, 0x8);
                    m7 = v3;
                    m4 = 0x0;
                    m5 = 0x0;
                    m6 = 0x0;
                }
                if (m7 == 0) {
                    m13 = m4;
                    m14 = m5;
                    m15 = m6;
                    break;
                } else {
                    l0 = m7;
                    continue;
                }
            }
            u64 v4 = self->mUnkBF0;
            m22 = m13;
            m26 = v4;
            m23 = m14;
            m24 = m15;
        } else {
            m22 = xj0_0;
            m26 = v0;
            m23 = xj0_1;
            m24 = 0x0;
        }
        u64 v5 = self->mUnkC08;
        u64 v6 = self->mUnkBF8;
        u64 m57;
        u64 m51;
        u64 m52;
        u64 m53;
        if (v6 != 0) {
            u64 m42;
            u64 m43;
            u64 m44;
            u64 l1 = m22;
            u64 l2 = v6;
            for (;;) {
                u64 v7 = At<u64>((void*)l2, 0x10);
                u64 m36;
                u64 m33;
                u64 m34;
                u64 m35;
                if (v7 == (u64)a1) {
                    At<u64>((void*)l2, 0x30) = 0x0;
                    At<u64>((void*)l2, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l2, 0x18) = 0x0;
                    At<u64>((void*)l2, 0x20) = 0x0;
                    At<u64>((void*)l2, 0x28) = 0x0;
                    Pair2 p2 = Fn_List544C38_Erase((u8*)self + 0xBF8, l2, JUNK_X(2));
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    m36 = r2;
                    m33 = r2;
                    m34 = y2;
                    m35 = y2;
                } else {
                    u64 v8 = At<u64>((void*)l2, 0x8);
                    m36 = v8;
                    m33 = l1;
                    m34 = 0x0;
                    m35 = 0x0;
                }
                if (m36 == 0) {
                    m42 = m33;
                    m43 = m34;
                    m44 = m35;
                    break;
                } else {
                    u64 nl1 = m33;
                    u64 nl2 = m36;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
            u64 v9 = self->mUnkC08;
            m57 = v9;
            m51 = m42;
            m52 = m43;
            m53 = m44;
        } else {
            m57 = v5;
            m51 = m22;
            m52 = m23;
            m53 = m24;
        }
        u64 v10 = self->mUnkC20;
        u64 v11 = self->mUnkC10;
        u32 t0 = (u32)(((v0 <= m26) ? v5 > m57 : 1) ? 1 : 0);
        u64 m86;
        u64 m80;
        u64 m81;
        u64 m82;
        if (v11 != 0) {
            u64 m71;
            u64 m72;
            u64 m73;
            u64 l3 = m51;
            u64 l4 = v11;
            for (;;) {
                u64 v12 = At<u64>((void*)l4, 0x10);
                u64 m65;
                u64 m62;
                u64 m63;
                u64 m64;
                if (v12 == (u64)a1) {
                    At<u64>((void*)l4, 0x30) = 0x0;
                    At<u64>((void*)l4, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l4, 0x18) = 0x0;
                    At<u64>((void*)l4, 0x20) = 0x0;
                    At<u64>((void*)l4, 0x28) = 0x0;
                    Pair2 p3 = Fn_List544C38_Erase((u8*)self + 0xC10, l4, JUNK_X(2));
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    m65 = r3;
                    m62 = r3;
                    m63 = y3;
                    m64 = y3;
                } else {
                    u64 v13 = At<u64>((void*)l4, 0x8);
                    m65 = v13;
                    m62 = l3;
                    m63 = 0x0;
                    m64 = 0x0;
                }
                if (m65 == 0) {
                    m71 = m62;
                    m72 = m63;
                    m73 = m64;
                    break;
                } else {
                    u64 nl3 = m62;
                    u64 nl4 = m65;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            u64 v14 = self->mUnkC20;
            m86 = v14;
            m80 = m71;
            m81 = m72;
            m82 = m73;
        } else {
            m86 = v10;
            m80 = m51;
            m81 = m52;
            m82 = m53;
        }
        u64 v15 = self->mUnkC38;
        u32 t1 = (u32)((v10 <= m86) ? t0 : 0x0u + 1);
        u64 v16 = self->mUnkC28;
        u64 m115;
        u64 m109;
        u64 m110;
        u64 m111;
        if (v16 != 0) {
            u64 m100;
            u64 m101;
            u64 m102;
            u64 l5 = m80;
            u64 l6 = v16;
            for (;;) {
                u64 v17 = At<u64>((void*)l6, 0x10);
                u64 m94;
                u64 m91;
                u64 m92;
                u64 m93;
                if (v17 == (u64)a1) {
                    At<u64>((void*)l6, 0x30) = 0x0;
                    At<u64>((void*)l6, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l6, 0x18) = 0x0;
                    At<u64>((void*)l6, 0x20) = 0x0;
                    At<u64>((void*)l6, 0x28) = 0x0;
                    Pair2 p4 = Fn_List544C38_Erase((u8*)self + 0xC28, l6, JUNK_X(2));
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    m94 = r4;
                    m91 = r4;
                    m92 = y4;
                    m93 = y4;
                } else {
                    u64 v18 = At<u64>((void*)l6, 0x8);
                    m94 = v18;
                    m91 = l5;
                    m92 = 0x0;
                    m93 = 0x0;
                }
                if (m94 == 0) {
                    m100 = m91;
                    m101 = m92;
                    m102 = m93;
                    break;
                } else {
                    u64 nl5 = m91;
                    u64 nl6 = m94;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
            u64 v19 = self->mUnkC38;
            m115 = v19;
            m109 = m100;
            m110 = m101;
            m111 = m102;
        } else {
            m115 = v15;
            m109 = m80;
            m110 = m81;
            m111 = m82;
        }
        u64 v20 = self->mUnkC50;
        u32 t2 = (u32)((v15 <= m115) ? t1 : 0x0u + 1);
        u64 v21 = self->mUnkC40;
        u64 m144;
        u64 m138;
        u64 m139;
        u64 m140;
        if (v21 != 0) {
            u64 m129;
            u64 m130;
            u64 m131;
            u64 l7 = m109;
            u64 l8 = v21;
            for (;;) {
                u64 v22 = At<u64>((void*)l8, 0x10);
                u64 m123;
                u64 m120;
                u64 m121;
                u64 m122;
                if (v22 == (u64)a1) {
                    At<u64>((void*)l8, 0x30) = 0x0;
                    At<u64>((void*)l8, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l8, 0x18) = 0x0;
                    At<u64>((void*)l8, 0x20) = 0x0;
                    At<u64>((void*)l8, 0x28) = 0x0;
                    Pair2 p5 = Fn_List544C38_Erase((u8*)self + 0xC40, l8, JUNK_X(2));
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m123 = r5;
                    m120 = r5;
                    m121 = y5;
                    m122 = y5;
                } else {
                    u64 v23 = At<u64>((void*)l8, 0x8);
                    m123 = v23;
                    m120 = l7;
                    m121 = 0x0;
                    m122 = 0x0;
                }
                if (m123 == 0) {
                    m129 = m120;
                    m130 = m121;
                    m131 = m122;
                    break;
                } else {
                    u64 nl7 = m120;
                    u64 nl8 = m123;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
            u64 v24 = self->mUnkC50;
            m144 = v24;
            m138 = m129;
            m139 = m130;
            m140 = m131;
        } else {
            m144 = v20;
            m138 = m109;
            m139 = m110;
            m140 = m111;
        }
        u64 v25 = self->mUnkC68;
        u32 t3 = (u32)((v20 <= m144) ? t2 : 0x0u + 1);
        u64 v26 = self->mUnkC58;
        u64 m173;
        u64 m167;
        u64 m168;
        u64 m169;
        if (v26 != 0) {
            u64 m158;
            u64 m159;
            u64 m160;
            u64 l9 = m138;
            u64 l10 = v26;
            for (;;) {
                u64 v27 = At<u64>((void*)l10, 0x10);
                u64 m152;
                u64 m149;
                u64 m150;
                u64 m151;
                if (v27 == (u64)a1) {
                    At<u64>((void*)l10, 0x30) = 0x0;
                    At<u64>((void*)l10, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l10, 0x18) = 0x0;
                    At<u64>((void*)l10, 0x20) = 0x0;
                    At<u64>((void*)l10, 0x28) = 0x0;
                    Pair2 p6 = Fn_List544C38_Erase((u8*)self + 0xC58, l10, JUNK_X(2));
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m152 = r6;
                    m149 = r6;
                    m150 = y6;
                    m151 = y6;
                } else {
                    u64 v28 = At<u64>((void*)l10, 0x8);
                    m152 = v28;
                    m149 = l9;
                    m150 = 0x0;
                    m151 = 0x0;
                }
                if (m152 == 0) {
                    m158 = m149;
                    m159 = m150;
                    m160 = m151;
                    break;
                } else {
                    u64 nl9 = m149;
                    u64 nl10 = m152;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                }
            }
            u64 v29 = self->mUnkC68;
            m173 = v29;
            m167 = m158;
            m168 = m159;
            m169 = m160;
        } else {
            m173 = v25;
            m167 = m138;
            m168 = m139;
            m169 = m140;
        }
        u64 v30 = self->mUnkC80;
        u32 t4 = (u32)((v25 <= m173) ? t3 : 0x0u + 1);
        u64 v31 = self->mUnkC70;
        u64 m202;
        u64 m196;
        u64 m197;
        u64 m198;
        if (v31 != 0) {
            u64 m187;
            u64 m188;
            u64 m189;
            u64 l11 = m167;
            u64 l12 = v31;
            for (;;) {
                u64 v32 = At<u64>((void*)l12, 0x10);
                u64 m181;
                u64 m178;
                u64 m179;
                u64 m180;
                if (v32 == (u64)a1) {
                    At<u64>((void*)l12, 0x30) = 0x0;
                    At<u64>((void*)l12, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l12, 0x18) = 0x0;
                    At<u64>((void*)l12, 0x20) = 0x0;
                    At<u64>((void*)l12, 0x28) = 0x0;
                    Pair2 p7 = Fn_List544C38_Erase((u8*)self + 0xC70, l12, JUNK_X(2));
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    m181 = r7;
                    m178 = r7;
                    m179 = y7;
                    m180 = y7;
                } else {
                    u64 v33 = At<u64>((void*)l12, 0x8);
                    m181 = v33;
                    m178 = l11;
                    m179 = 0x0;
                    m180 = 0x0;
                }
                if (m181 == 0) {
                    m187 = m178;
                    m188 = m179;
                    m189 = m180;
                    break;
                } else {
                    u64 nl11 = m178;
                    u64 nl12 = m181;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                }
            }
            u64 v34 = self->mUnkC80;
            m202 = v34;
            m196 = m187;
            m197 = m188;
            m198 = m189;
        } else {
            m202 = v30;
            m196 = m167;
            m197 = m168;
            m198 = m169;
        }
        u64 v35 = self->mUnkC98;
        u32 t5 = (u32)((v30 <= m202) ? t4 : 0x0u + 1);
        u64 v36 = self->mUnkC88;
        u64 m231;
        u64 m225;
        u64 m226;
        u64 m227;
        if (v36 != 0) {
            u64 m216;
            u64 m217;
            u64 m218;
            u64 l13 = m196;
            u64 l14 = v36;
            for (;;) {
                u64 v37 = At<u64>((void*)l14, 0x10);
                u64 m210;
                u64 m207;
                u64 m208;
                u64 m209;
                if (v37 == (u64)a1) {
                    At<u64>((void*)l14, 0x30) = 0x0;
                    At<u64>((void*)l14, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l14, 0x18) = 0x0;
                    At<u64>((void*)l14, 0x20) = 0x0;
                    At<u64>((void*)l14, 0x28) = 0x0;
                    Pair2 p8 = Fn_List544C38_Erase((u8*)self + 0xC88, l14, JUNK_X(2));
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m210 = r8;
                    m207 = r8;
                    m208 = y8;
                    m209 = y8;
                } else {
                    u64 v38 = At<u64>((void*)l14, 0x8);
                    m210 = v38;
                    m207 = l13;
                    m208 = 0x0;
                    m209 = 0x0;
                }
                if (m210 == 0) {
                    m216 = m207;
                    m217 = m208;
                    m218 = m209;
                    break;
                } else {
                    u64 nl13 = m207;
                    u64 nl14 = m210;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                }
            }
            u64 v39 = self->mUnkC98;
            m231 = v39;
            m225 = m216;
            m226 = m217;
            m227 = m218;
        } else {
            m231 = v35;
            m225 = m196;
            m226 = m197;
            m227 = m198;
        }
        u64 v40 = self->mUnkCB0;
        u32 t6 = (u32)((v35 <= m231) ? t5 : 0x0u + 1);
        u64 v41 = self->mUnkCA0;
        u64 m260;
        u64 m254;
        u64 m255;
        u64 m256;
        if (v41 != 0) {
            u64 m245;
            u64 m246;
            u64 m247;
            u64 l15 = m225;
            u64 l16 = v41;
            for (;;) {
                u64 v42 = At<u64>((void*)l16, 0x10);
                u64 m239;
                u64 m236;
                u64 m237;
                u64 m238;
                if (v42 == (u64)a1) {
                    At<u64>((void*)l16, 0x30) = 0x0;
                    At<u64>((void*)l16, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l16, 0x18) = 0x0;
                    At<u64>((void*)l16, 0x20) = 0x0;
                    At<u64>((void*)l16, 0x28) = 0x0;
                    Pair2 p9 = Fn_List544C38_Erase((u8*)self + 0xCA0, l16, JUNK_X(2));
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    m239 = r9;
                    m236 = r9;
                    m237 = y9;
                    m238 = y9;
                } else {
                    u64 v43 = At<u64>((void*)l16, 0x8);
                    m239 = v43;
                    m236 = l15;
                    m237 = 0x0;
                    m238 = 0x0;
                }
                if (m239 == 0) {
                    m245 = m236;
                    m246 = m237;
                    m247 = m238;
                    break;
                } else {
                    u64 nl15 = m236;
                    u64 nl16 = m239;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                }
            }
            u64 v44 = self->mUnkCB0;
            m260 = v44;
            m254 = m245;
            m255 = m246;
            m256 = m247;
        } else {
            m260 = v40;
            m254 = m225;
            m255 = m226;
            m256 = m227;
        }
        u64 v45 = self->mUnkCC8;
        u32 t7 = (u32)((v40 <= m260) ? t6 : 0x0u + 1);
        u64 v46 = self->mUnkCB8;
        u64 m289;
        u64 m283;
        u64 m284;
        u64 m285;
        if (v46 != 0) {
            u64 m274;
            u64 m275;
            u64 m276;
            u64 l17 = m254;
            u64 l18 = v46;
            for (;;) {
                u64 v47 = At<u64>((void*)l18, 0x10);
                u64 m268;
                u64 m265;
                u64 m266;
                u64 m267;
                if (v47 == (u64)a1) {
                    At<u64>((void*)l18, 0x30) = 0x0;
                    At<u64>((void*)l18, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l18, 0x18) = 0x0;
                    At<u64>((void*)l18, 0x20) = 0x0;
                    At<u64>((void*)l18, 0x28) = 0x0;
                    Pair2 p10 = Fn_List544C38_Erase((u8*)self + 0xCB8, l18, JUNK_X(2));
                    u64 r10 = p10.x;
                    u64 y10 = p10.y;
                    m268 = r10;
                    m265 = r10;
                    m266 = y10;
                    m267 = y10;
                } else {
                    u64 v48 = At<u64>((void*)l18, 0x8);
                    m268 = v48;
                    m265 = l17;
                    m266 = 0x0;
                    m267 = 0x0;
                }
                if (m268 == 0) {
                    m274 = m265;
                    m275 = m266;
                    m276 = m267;
                    break;
                } else {
                    u64 nl17 = m265;
                    u64 nl18 = m268;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                }
            }
            u64 v49 = self->mUnkCC8;
            m289 = v49;
            m283 = m274;
            m284 = m275;
            m285 = m276;
        } else {
            m289 = v45;
            m283 = m254;
            m284 = m255;
            m285 = m256;
        }
        u64 v50 = self->mUnkCE0;
        u32 t8 = (u32)((v45 <= m289) ? t7 : 0x0u + 1);
        u64 v51 = self->mUnkCD0;
        u64 m318;
        u64 m313;
        u64 m314;
        if (v51 != 0) {
            u64 m304;
            u64 m305;
            u64 l19 = m283;
            u64 l20 = v51;
            for (;;) {
                u64 v52 = At<u64>((void*)l20, 0x10);
                u64 m297;
                u64 m294;
                u64 m295;
                u64 m296;
                if (v52 == (u64)a1) {
                    At<u64>((void*)l20, 0x30) = 0x0;
                    At<u64>((void*)l20, 0x10) = 0xFFFFFFFFFFFFFFFF;
                    At<u64>((void*)l20, 0x18) = 0x0;
                    At<u64>((void*)l20, 0x20) = 0x0;
                    At<u64>((void*)l20, 0x28) = 0x0;
                    Pair2 p11 = Fn_List544C38_Erase((u8*)self + 0xCD0, l20, JUNK_X(2));
                    u64 r11 = p11.x;
                    u64 y11 = p11.y;
                    m297 = r11;
                    m294 = r11;
                    m295 = y11;
                    m296 = y11;
                } else {
                    u64 v53 = At<u64>((void*)l20, 0x8);
                    m297 = v53;
                    m294 = l19;
                    m295 = 0x0;
                    m296 = 0x0;
                }
                if (m297 == 0) {
                    m304 = m295;
                    m305 = m296;
                    break;
                } else {
                    u64 nl19 = m294;
                    u64 nl20 = m297;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                }
            }
            u64 v54 = self->mUnkCE0;
            m318 = v54;
            m313 = m304;
            m314 = m305;
        } else {
            m318 = v50;
            m313 = m284;
            m314 = m285;
        }
        u32 t9 = (u32)((v50 <= m318) ? t8 : 0x0u + 1);
        m324 = m313;
        m325 = m314;
        m326 = t9;
    }
    Fn_nn_os_2((u8*)self + 0xD00, m324, m325);
    return m326;
}
