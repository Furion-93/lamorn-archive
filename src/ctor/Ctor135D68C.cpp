// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101ABE000[] __asm__("g_7101ABE000");
extern u8 G_7101ABEFD8[] __asm__("g_7101ABEFD8");
u64 Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");

struct Obj135D68C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x2C];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x88];
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
};

u64 Init135D68C(Obj135D68C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710135D68C
u64 Init135D68C(Obj135D68C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 v1 = self->mUnkC0;
    f32 m84;
    f32 m85;
    f32 m86;
    f32 m87;
    u64 m88;
    u64 m90;
    u64 m93;
    u64 m94;
    u64 m95;
    u64 m96;
    u64 m97;
    if (v1 == 0) {
        m84 = f4;
        m85 = f5;
        m86 = f6;
        m87 = f7;
        m88 = (u64)(u64)self;
        m90 = a2;
        m93 = a3;
        m94 = a4;
        m95 = a5;
        m96 = a6;
        m97 = a7;
    } else {
        u64 v2 = (u64)(s32)At<u32>((void*)v1, 0x28);
        f32 m64;
        f32 m65;
        f32 m66;
        f32 m67;
        u64 m68;
        u64 m70;
        u64 m73;
        u64 m74;
        u64 m75;
        u64 m76;
        u64 m77;
        if ((u32)v2 == 0) {
            m64 = f4;
            m65 = f5;
            m66 = f6;
            m67 = f7;
            m68 = (u64)(u64)self;
            m70 = a2;
            m73 = a3;
            m74 = a4;
            m75 = a5;
            m76 = a6;
            m77 = a7;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x30);
            u64 t1 = (u64)(v2 << 3);
            f32 m21;
            f32 m22;
            f32 m23;
            f32 m24;
            u64 m25;
            u64 m27;
            u64 m29;
            u64 m30;
            u64 m31;
            u64 m32;
            u64 m33;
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
            u64 l10 = v3;
            u64 l11 = t1;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v4 = At<u64>((void*)l10, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u8 t2 = __atomic_load_n((u8*)((u8*)v5 + 0x178), __ATOMIC_ACQUIRE);
                f32 m4;
                f32 m5;
                f32 m6;
                f32 m7;
                u64 m8;
                u64 m10;
                u64 m11;
                u64 m12;
                u64 m13;
                u64 m14;
                u64 m15;
                if ((((u32)t2 >> 0) & 1) != 0) {
                    u64 r0 = Fn_710022F6C0(v5);
                    m4 = 0.0f;
                    m5 = 0.0f;
                    m6 = 0.0f;
                    m7 = 0.0f;
                    m8 = r0;
                    m10 = 0x0;
                    m11 = 0x0;
                    m12 = 0x0;
                    m13 = 0x0;
                    m14 = 0x0;
                    m15 = 0x0;
                } else {
                    m4 = l4;
                    m5 = l5;
                    m6 = l6;
                    m7 = l7;
                    m8 = v5;
                    m10 = l9;
                    m11 = l12;
                    m12 = l13;
                    m13 = l14;
                    m14 = l15;
                    m15 = l16;
                }
                u64 t3 = (u64)(l11 - 0x8ull);
                if (l11 == 0x8ull) {
                    m21 = m4;
                    m22 = m5;
                    m23 = m6;
                    m24 = m7;
                    m25 = m8;
                    m27 = m10;
                    m29 = m11;
                    m30 = m12;
                    m31 = m13;
                    m32 = m14;
                    m33 = m15;
                    break;
                } else {
                    f32 nl4 = m4;
                    f32 nl5 = m5;
                    f32 nl6 = m6;
                    f32 nl7 = m7;
                    u64 nl8 = m8;
                    u64 nl9 = m10;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                    u64 nl11 = t3;
                    u64 nl12 = m11;
                    u64 nl13 = m12;
                    u64 nl14 = m13;
                    u64 nl15 = m14;
                    u64 nl16 = m15;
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
                    continue;
                }
            }
            u32 v6 = At<u32>((void*)v1, 0x28);
            f32 m46;
            f32 m47;
            f32 m48;
            f32 m49;
            u64 m50;
            u64 m52;
            u64 m54;
            u64 m55;
            u64 m56;
            u64 m57;
            u64 m58;
            if ((s32)v6 < (s32)0x1u) {
                m46 = m21;
                m47 = m22;
                m48 = m23;
                m49 = m24;
                m50 = m25;
                m52 = m27;
                m54 = m29;
                m55 = m30;
                m56 = m31;
                m57 = m32;
                m58 = m33;
            } else {
                u64 m39;
                f32 l17 = m21;
                f32 l18 = m22;
                f32 l19 = m23;
                f32 l20 = m24;
                u64 l21 = m25;
                u64 l22 = m27;
                u64 l23 = 0x0;
                u64 l24 = m29;
                u64 l25 = m30;
                u64 l26 = m31;
                u64 l27 = m32;
                u64 l28 = m33;
                for (;;) {
                    u64 v7 = At<u64>((void*)v1, 0x30);
                    u32 t4 = (u32)((t0 == 0xD8u) ? 1 : 0);
                    u64 t5 = (u64)&((u64*)(v7))[l23];
                    u64 v8 = At<u64>((void*)t5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x88);
                    u64 r1 = ((u64 (*)(u64, u32))v11)(v9, (u64)t4);
                    u64 v12 = (u64)(s32)At<u32>((void*)v1, 0x28);
                    if ((s64)(u64)(u64)((u8*)l23 + 0x1) < (s64)v12) {
                        u64 nl21 = r1;
                        u64 nl23 = (u64)(u64)(u8*)l23 + 0x1;
                        l21 = nl21;
                        l23 = nl23;
                        continue;
                    } else {
                        m39 = r1;
                        break;
                    }
                }
                m46 = 0.0f;
                m47 = 0.0f;
                m48 = 0.0f;
                m49 = 0.0f;
                m50 = m39;
                m52 = 0x0;
                m54 = 0x0;
                m55 = 0x0;
                m56 = 0x0;
                m57 = 0x0;
                m58 = 0x0;
            }
            m64 = m46;
            m65 = m47;
            m66 = m48;
            m67 = m49;
            m68 = m50;
            m70 = m52;
            m73 = m54;
            m74 = m55;
            m75 = m56;
            m76 = m57;
            m77 = m58;
        }
        if (!(t0 != 0xD8u)) {
            u32 v13 = (u32)At<u16>((void*)v1, 0x54);
            At<u8>((void*)v1, 0x50) = 0x0;
            u32 t6 = (u32)(v13 & 0xFFFFFFF3u);
            At<u16>((void*)v1, 0x54) = (u16)t6;
        }
        m84 = m64;
        m85 = m65;
        m86 = m66;
        m87 = m67;
        m88 = m68;
        m90 = m70;
        m93 = m73;
        m94 = m74;
        m95 = m75;
        m96 = m76;
        m97 = m77;
    }
    u64 v14 = (u64)(s32)self->mUnk100;
    if (!((u32)v14 == 0)) {
        u64 v15 = self->mUnk108;
        u64 t7 = (u64)(v15 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x98u);
        f32 l29 = m84;
        f32 l30 = m85;
        f32 l31 = m86;
        f32 l32 = m87;
        u64 l33 = m88;
        u64 l34 = m90;
        u64 l35 = v15;
        u64 l36 = m93;
        u64 l37 = m94;
        u64 l38 = m95;
        u64 l39 = m96;
        u64 l40 = m97;
        for (;;) {
            u64 v16 = (u64)(s32)At<u32>((void*)l35, 0x0);
            f32 m203;
            f32 m204;
            f32 m205;
            f32 m206;
            u64 m207;
            u64 m209;
            u64 m215;
            u64 m216;
            u64 m217;
            u64 m218;
            u64 m219;
            if ((u32)v16 == 0) {
                m203 = l29;
                m204 = l30;
                m205 = l31;
                m206 = l32;
                m207 = l33;
                m209 = l34;
                m215 = l36;
                m216 = l37;
                m217 = l38;
                m218 = l39;
                m219 = l40;
            } else {
                u64 t8 = (u64)((u64)(u64)((u8*)l35 + 0x8) + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x18u);
                f32 m183;
                f32 m184;
                f32 m185;
                f32 m186;
                u64 m187;
                u64 m189;
                u64 m193;
                u64 m194;
                u64 m195;
                u64 m196;
                u64 m197;
                f32 l41 = l29;
                f32 l42 = l30;
                f32 l43 = l31;
                f32 l44 = l32;
                u64 l45 = l33;
                u64 l46 = l34;
                u64 l47 = (u64)(u64)(u8*)l35 + 0x8;
                u64 l48 = l36;
                u64 l49 = l37;
                u64 l50 = l38;
                u64 l51 = l39;
                u64 l52 = l40;
                for (;;) {
                    u64 v17 = At<u64>((void*)l47, 0x0);
                    u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x28);
                    f32 m163;
                    f32 m164;
                    f32 m165;
                    f32 m166;
                    u64 m167;
                    u64 m169;
                    u64 m172;
                    u64 m173;
                    u64 m174;
                    u64 m175;
                    u64 m176;
                    if ((u32)v18 == 0) {
                        m163 = l41;
                        m164 = l42;
                        m165 = l43;
                        m166 = l44;
                        m167 = l45;
                        m169 = l46;
                        m172 = l48;
                        m173 = l49;
                        m174 = l50;
                        m175 = l51;
                        m176 = l52;
                    } else {
                        u64 v19 = At<u64>((void*)v17, 0x30);
                        u64 t9 = (u64)(v18 << 3);
                        f32 m120;
                        f32 m121;
                        f32 m122;
                        f32 m123;
                        u64 m124;
                        u64 m126;
                        u64 m128;
                        u64 m129;
                        u64 m130;
                        u64 m131;
                        u64 m132;
                        f32 l53 = l41;
                        f32 l54 = l42;
                        f32 l55 = l43;
                        f32 l56 = l44;
                        u64 l57 = l45;
                        u64 l58 = l46;
                        u64 l59 = v19;
                        u64 l60 = t9;
                        u64 l61 = l48;
                        u64 l62 = l49;
                        u64 l63 = l50;
                        u64 l64 = l51;
                        u64 l65 = l52;
                        for (;;) {
                            u64 v20 = At<u64>((void*)l59, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x0);
                            u8 t10 = __atomic_load_n((u8*)((u8*)v21 + 0x178), __ATOMIC_ACQUIRE);
                            f32 m103;
                            f32 m104;
                            f32 m105;
                            f32 m106;
                            u64 m107;
                            u64 m109;
                            u64 m110;
                            u64 m111;
                            u64 m112;
                            u64 m113;
                            u64 m114;
                            if ((((u32)t10 >> 0) & 1) != 0) {
                                u64 r2 = Fn_710022F6C0(v21);
                                m103 = 0.0f;
                                m104 = 0.0f;
                                m105 = 0.0f;
                                m106 = 0.0f;
                                m107 = r2;
                                m109 = 0x0;
                                m110 = 0x0;
                                m111 = 0x0;
                                m112 = 0x0;
                                m113 = 0x0;
                                m114 = 0x0;
                            } else {
                                m103 = l53;
                                m104 = l54;
                                m105 = l55;
                                m106 = l56;
                                m107 = v21;
                                m109 = l58;
                                m110 = l61;
                                m111 = l62;
                                m112 = l63;
                                m113 = l64;
                                m114 = l65;
                            }
                            u64 t11 = (u64)(l60 - 0x8ull);
                            if (l60 == 0x8ull) {
                                m120 = m103;
                                m121 = m104;
                                m122 = m105;
                                m123 = m106;
                                m124 = m107;
                                m126 = m109;
                                m128 = m110;
                                m129 = m111;
                                m130 = m112;
                                m131 = m113;
                                m132 = m114;
                                break;
                            } else {
                                f32 nl53 = m103;
                                f32 nl54 = m104;
                                f32 nl55 = m105;
                                f32 nl56 = m106;
                                u64 nl57 = m107;
                                u64 nl58 = m109;
                                u64 nl59 = (u64)(u64)(u8*)l59 + 0x8;
                                u64 nl60 = t11;
                                u64 nl61 = m110;
                                u64 nl62 = m111;
                                u64 nl63 = m112;
                                u64 nl64 = m113;
                                u64 nl65 = m114;
                                l53 = nl53;
                                l54 = nl54;
                                l55 = nl55;
                                l56 = nl56;
                                l57 = nl57;
                                l58 = nl58;
                                l59 = nl59;
                                l60 = nl60;
                                l61 = nl61;
                                l62 = nl62;
                                l63 = nl63;
                                l64 = nl64;
                                l65 = nl65;
                                continue;
                            }
                        }
                        u32 v22 = At<u32>((void*)v17, 0x28);
                        f32 m145;
                        f32 m146;
                        f32 m147;
                        f32 m148;
                        u64 m149;
                        u64 m151;
                        u64 m153;
                        u64 m154;
                        u64 m155;
                        u64 m156;
                        u64 m157;
                        if ((s32)v22 < (s32)0x1u) {
                            m145 = m120;
                            m146 = m121;
                            m147 = m122;
                            m148 = m123;
                            m149 = m124;
                            m151 = m126;
                            m153 = m128;
                            m154 = m129;
                            m155 = m130;
                            m156 = m131;
                            m157 = m132;
                        } else {
                            u64 m138;
                            f32 l66 = m120;
                            f32 l67 = m121;
                            f32 l68 = m122;
                            f32 l69 = m123;
                            u64 l70 = m124;
                            u64 l71 = m126;
                            u64 l72 = 0x0;
                            u64 l73 = m128;
                            u64 l74 = m129;
                            u64 l75 = m130;
                            u64 l76 = m131;
                            u64 l77 = m132;
                            for (;;) {
                                u64 v23 = At<u64>((void*)v17, 0x30);
                                u32 t12 = (u32)((t0 == 0xD8u) ? 1 : 0);
                                u64 t13 = (u64)&((u64*)(v23))[l72];
                                u64 v24 = At<u64>((void*)t13, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x0);
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                u64 v27 = At<u64>((void*)v26, 0x88);
                                u64 r3 = ((u64 (*)(u64, u32))v27)(v25, (u64)t12);
                                u64 v28 = (u64)(s32)At<u32>((void*)v17, 0x28);
                                if ((s64)(u64)(u64)((u8*)l72 + 0x1) < (s64)v28) {
                                    u64 nl70 = r3;
                                    u64 nl72 = (u64)(u64)(u8*)l72 + 0x1;
                                    l70 = nl70;
                                    l72 = nl72;
                                    continue;
                                } else {
                                    m138 = r3;
                                    break;
                                }
                            }
                            m145 = 0.0f;
                            m146 = 0.0f;
                            m147 = 0.0f;
                            m148 = 0.0f;
                            m149 = m138;
                            m151 = 0x0;
                            m153 = 0x0;
                            m154 = 0x0;
                            m155 = 0x0;
                            m156 = 0x0;
                            m157 = 0x0;
                        }
                        m163 = m145;
                        m164 = m146;
                        m165 = m147;
                        m166 = m148;
                        m167 = m149;
                        m169 = m151;
                        m172 = m153;
                        m173 = m154;
                        m174 = m155;
                        m175 = m156;
                        m176 = m157;
                    }
                    if (!(t0 != 0xD8u)) {
                        u32 v29 = (u32)At<u16>((void*)v17, 0x54);
                        At<u8>((void*)v17, 0x50) = 0x0;
                        u32 t14 = (u32)(v29 & 0xFFFFFFF3u);
                        At<u16>((void*)v17, 0x54) = (u16)t14;
                    }
                    if ((u64)(u64)((u8*)l47 + 0x18) != t8) {
                        f32 nl41 = m163;
                        f32 nl42 = m164;
                        f32 nl43 = m165;
                        f32 nl44 = m166;
                        u64 nl45 = m167;
                        u64 nl46 = m169;
                        u64 nl47 = (u64)(u64)(u8*)l47 + 0x18;
                        u64 nl48 = m172;
                        u64 nl49 = m173;
                        u64 nl50 = m174;
                        u64 nl51 = m175;
                        u64 nl52 = m176;
                        l41 = nl41;
                        l42 = nl42;
                        l43 = nl43;
                        l44 = nl44;
                        l45 = nl45;
                        l46 = nl46;
                        l47 = nl47;
                        l48 = nl48;
                        l49 = nl49;
                        l50 = nl50;
                        l51 = nl51;
                        l52 = nl52;
                        continue;
                    } else {
                        m183 = m163;
                        m184 = m164;
                        m185 = m165;
                        m186 = m166;
                        m187 = m167;
                        m189 = m169;
                        m193 = m172;
                        m194 = m173;
                        m195 = m174;
                        m196 = m175;
                        m197 = m176;
                        break;
                    }
                }
                m203 = m183;
                m204 = m184;
                m205 = m185;
                m206 = m186;
                m207 = m187;
                m209 = m189;
                m215 = m193;
                m216 = m194;
                m217 = m195;
                m218 = m196;
                m219 = m197;
            }
            if ((u64)(u64)((u8*)l35 + 0x98) != t7) {
                f32 nl29 = m203;
                f32 nl30 = m204;
                f32 nl31 = m205;
                f32 nl32 = m206;
                u64 nl33 = m207;
                u64 nl34 = m209;
                u64 nl35 = (u64)(u64)(u8*)l35 + 0x98;
                u64 nl36 = m215;
                u64 nl37 = m216;
                u64 nl38 = m217;
                u64 nl39 = m218;
                u64 nl40 = m219;
                l29 = nl29;
                l30 = nl30;
                l31 = nl31;
                l32 = nl32;
                l33 = nl33;
                l34 = nl34;
                l35 = nl35;
                l36 = nl36;
                l37 = nl37;
                l38 = nl38;
                l39 = nl39;
                l40 = nl40;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v30 = (u32)self->mUnk1C;
    u32 t15 = (u32)(v30 & 0xF8u);
    u32 m268;
    if (t15 != 0xD8u) {
        m268 = 0x0;
    } else {
        u32 v31 = self->mUnkD0;
        u64 v32 = self->mUnkC0;
        u64 v33 = self->mUnkC8;
        u32 t16 = (u32)((((v31 == 0x0u) ? v32 == 0x0ull : 0) ? v33 != 0x0ull : 1) ? 1 : 0);
        m268 = t16;
    }
    u64 v34 = self->mUnk48;
    if (!(v34 == 0)) {
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x10);
        ((void (*)(u64, void*, u32))v36)(v34, (u8*)self + 0x40, (u64)m268);
    }
    u64 v37 = self->mUnk88;
    u64 m297;
    if (v37 == 0) {
        m297 = v37;
    } else {
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x10);
        u64 r5 = ((u64 (*)(u64, void*, u32))v39)(v37, (u8*)self + 0x80, (u64)m268);
        m297 = r5;
    }
    if (t0 != 0xD8u) {
        u64 v40 = self->mUnk198;
        u64 v41 = self->mUnk1A0;
        u64 v42 = At<u64>(G_7101ABEFD8, 0);
        if (((v42 == (u64)(u64)self) || (v41 != 0)) || (!(v40 == 0))) {
            if (!(v40 == 0)) {
                At<u64>((void*)v40, 0x1A0) = v41;
            }
            if (!(v41 == 0)) {
                At<u64>((void*)v41, 0x198) = v40;
            }
            if (!(v42 != (u64)(u64)self)) {
                At<u64>(G_7101ABEFD8, 0) = v41;
            }
            self->mUnk198 = 0x0;
            self->mUnk1A0 = 0x0;
        }
    } else {
        u32 v43 = self->mUnkD0;
        if (v43 != 0) {
            u64 v44 = At<u64>(G_7101ABEFD8, 0);
            if (!(v44 == (u64)(u64)self)) {
                u64 v45 = self->mUnk1A0;
                if (!(v45 != 0)) {
                    u64 v46 = self->mUnk198;
                    if (!(v46 != 0)) {
                        self->mUnk1A0 = v44;
                        if (!(v44 == 0)) {
                            At<void*>((void*)v44, 0x198) = self;
                        }
                        At<void*>(G_7101ABEFD8, 0) = self;
                    }
                }
            }
        } else {
            u64 v47 = self->mUnkC0;
            if (v47 != 0) {
                u64 v48 = At<u64>(G_7101ABEFD8, 0);
                if (!(v48 == (u64)(u64)self)) {
                    u64 v49 = self->mUnk1A0;
                    if (!(v49 != 0)) {
                        u64 v50 = self->mUnk198;
                        if (!(v50 != 0)) {
                            self->mUnk1A0 = v48;
                            if (!(v48 == 0)) {
                                At<void*>((void*)v48, 0x198) = self;
                            }
                            At<void*>(G_7101ABEFD8, 0) = self;
                        }
                    }
                }
            } else {
                u64 v51 = self->mUnkC8;
                if (!(v51 == 0)) {
                    u64 v52 = At<u64>(G_7101ABEFD8, 0);
                    if (!(v52 == (u64)(u64)self)) {
                        u64 v53 = self->mUnk1A0;
                        if (!(v53 != 0)) {
                            u64 v54 = self->mUnk198;
                            if (!(v54 != 0)) {
                                self->mUnk1A0 = v52;
                                if (!(v52 == 0)) {
                                    At<void*>((void*)v52, 0x198) = self;
                                }
                                At<void*>(G_7101ABEFD8, 0) = self;
                            }
                        }
                    }
                }
            }
        }
    }
    return m297;
}
