// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct Obj95EA5C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
    u8 mUnk65;  // 0x65
    u8 mUnk66;  // 0x66
    u8 mUnk67;  // 0x67
    u8 mUnk68;  // 0x68
};

void Fn_710095EA5C(Obj95EA5C* self, u8* a1) __asm__("Fn_710095EA5C");

// 0x710095EA5C
void Fn_710095EA5C(Obj95EA5C* self, u8* a1) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x10) = (u8*)self + 0x28;
        At<void*>(frame, 0x18) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (frame + 0x40);
        u64 l1 = 0xAF7F6313;
        u64 l2 = 0x92594FFB;
        u64 l3 = 0xAF7F6314;
        u64 l4 = 0xE569DFC5;
        u64 l5 = 0xC985C931;
        u64 l6 = 0xE569DFC6;
        u64 l7 = 0x2DA38D87;
        u64 l8 = 0x4404958;
        u64 l9 = 0x2DA38D88;
        u64 l10 = 0x0;
        u64 l11 = 0x43B3846A;
        u64 l12 = 0x61949845;
        u64 l13 = 0x6FA3381F;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m17;
            u64 m18;
            u64 m19;
            u64 m20;
            u64 m11;
            u64 m13;
            u64 m16;
            u64 m12;
            u64 m8;
            u64 m10;
            u64 m9;
            u64 m14;
            u64 m15;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x20);
                m17 = v8;
                m18 = (u64)(u32)l11;
                m19 = 0x61949845;
                m20 = 0x6FA3381F;
                m11 = 0xE569DFC5;
                m13 = 0xE569DFC6;
                m16 = 0x2DA38D88;
                m12 = 0xC985C931;
                m8 = 0xAF7F6313;
                m10 = 0xAF7F6314;
                m9 = 0x92594FFB;
                m14 = 0x2DA38D87;
                m15 = 0x4404958;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m17 = v11;
                m18 = l11;
                m19 = l12;
                m20 = l13;
                m11 = l4;
                m13 = l6;
                m16 = l9;
                m12 = l5;
                m8 = l1;
                m10 = l3;
                m9 = l2;
                m14 = l7;
                m15 = l8;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m21;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m17) >> 24 | ((u32)(m17) >> 8 & 0xFF00) | ((u32)(m17) << 8 & 0xFF0000) | (u32)(m17) << 24);  // cold
                m21 = t4;  // cold
            } else {
                m21 = m17;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u64 m28;
            u64 m30;
            u64 m34;
            u64 m35;
            u64 m36;
            u32 m38;
            u64 m33;
            u32 m37;
            u64 m29;
            u64 m25;
            u64 m27;
            u64 m26;
            u64 m31;
            u64 m32;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m22;
                if (v16 != 0) {
                    m22 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m22 = t5;
                }
                m28 = 0xE569DFC5;
                m30 = 0xE569DFC6;
                m34 = (u64)(u32)m18;
                m35 = 0x61949845;
                m36 = 0x6FA3381F;
                m38 = m22;
                m33 = 0x2DA38D88;
                m37 = v16;
                m29 = 0xC985C931;
                m25 = 0xAF7F6313;
                m27 = 0xAF7F6314;
                m26 = 0x92594FFB;
                m31 = 0x2DA38D87;
                m32 = 0x4404958;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m23;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m23 = t7;
                } else {
                    m23 = v19;
                }
                m28 = m11;
                m30 = m13;
                m34 = m18;
                m35 = m19;
                m36 = m20;
                m38 = m23;
                m33 = m16;
                m37 = v13;
                m29 = m12;
                m25 = m8;
                m27 = m10;
                m26 = m9;
                m31 = m14;
                m32 = m15;
            }
            u64 m911;
            u64 m912;
            u64 m913;
            u64 m914;
            u64 m915;
            u64 m916;
            u64 m917;
            u64 m918;
            u64 m919;
            u64 m921;
            u64 m922;
            u64 m923;
            if ((s32)m21 <= (s32)0x4404957u) {
                u64 m431;
                u64 m432;
                u64 m433;
                u64 m434;
                u64 m435;
                u64 m436;
                u64 m437;
                u64 m438;
                u64 m439;
                u64 m441;
                u64 m442;
                u64 m443;
                if ((s32)m21 > (s32)0xC985C930u) {
                    u64 m223;
                    u64 m224;
                    u64 m225;
                    u64 m226;
                    u64 m227;
                    u64 m228;
                    u64 m229;
                    u64 m230;
                    u64 m231;
                    u64 m233;
                    u64 m234;
                    u64 m235;
                    if ((s32)m21 > (s32)(u32)m28) {
                        u64 m116;
                        u64 m117;
                        u64 m118;
                        u64 m119;
                        u64 m120;
                        u64 m121;
                        u64 m122;
                        u64 m123;
                        u64 m124;
                        u64 m126;
                        u64 m127;
                        u64 m128;
                        if (m21 == (u32)m30) {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x20) = 0x0;
                            u32 m53;
                            u64 m40;
                            u64 m41;
                            u64 m42;
                            u64 m43;
                            u64 m44;
                            u64 m45;
                            u64 m46;
                            u64 m47;
                            u64 m48;
                            u64 m50;
                            u64 m51;
                            u64 m52;
                            if (v21 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                u32 v22 = (u32)At<u8>(frame, 0x20);
                                m53 = v22;
                                m40 = 0xAF7F6313;
                                m41 = 0x92594FFB;
                                m42 = 0xAF7F6314;
                                m43 = 0xE569DFC5;
                                m44 = 0xC985C931;
                                m45 = 0xE569DFC6;
                                m46 = 0x2DA38D87;
                                m47 = 0x4404958;
                                m48 = 0x2DA38D88;
                                m50 = (u64)(u32)m34;
                                m51 = 0x61949845;
                                m52 = 0x6FA3381F;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t8 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t8, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m53 = v25;
                                m40 = m25;
                                m41 = m26;
                                m42 = m27;
                                m43 = m28;
                                m44 = m29;
                                m45 = m30;
                                m46 = m31;
                                m47 = m32;
                                m48 = m33;
                                m50 = m34;
                                m51 = m35;
                                m52 = m36;
                            }
                            u32 t9 = (u32)((m53 != 0x0u) ? 1 : 0);
                            self->mUnk64 = (u8)t9;
                            m116 = m40;
                            m117 = m41;
                            m118 = m42;
                            m119 = m43;
                            m120 = m44;
                            m121 = m45;
                            m122 = m46;
                            m123 = m47;
                            m124 = m48;
                            m126 = m50;
                            m127 = m51;
                            m128 = m52;
                        } else {
                            u64 m102;
                            u64 m103;
                            u64 m104;
                            u64 m105;
                            u64 m106;
                            u64 m107;
                            u64 m108;
                            u64 m109;
                            u64 m110;
                            u64 m112;
                            u64 m113;
                            u64 m114;
                            if (m21 != 0xD40353u) {
                                u64 v27 = At<u64>(a1, 0x8);
                                u64 m70;
                                u64 m71;
                                u64 m72;
                                u64 m73;
                                u64 m74;
                                u64 m75;
                                u64 m76;
                                u64 m77;
                                u64 m78;
                                u64 m80;
                                u64 m81;
                                u64 m82;
                                if (m38 == 0) {
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v27;
                                    u64 t10 = (u64)(v28 + (u64)m38);
                                    At<u64>(a1, 0x30) = t10;
                                    m70 = m25;
                                    m71 = m26;
                                    m72 = m27;
                                    m73 = m28;
                                    m74 = m29;
                                    m75 = m30;
                                    m76 = m31;
                                    m77 = m32;
                                    m78 = m33;
                                    m80 = m34;
                                    m81 = m35;
                                    m82 = m36;
                                } else {
                                    u64 v29 = At<u64>(a1, 0x10);
                                    u64 m56;
                                    u64 m57;
                                    u64 m58;
                                    u64 m59;
                                    u64 m60;
                                    u64 m61;
                                    u64 m62;
                                    u64 m63;
                                    u64 m64;
                                    u64 m66;
                                    u64 m67;
                                    u64 m68;
                                    u64 l14 = (u64)m38;
                                    u64 l15 = v27;
                                    for (;;) {
                                        u64 t11 = (u64)(v29 - l15);
                                        u64 t12 = (u64)((l14 < t11) ? l14 : t11);
                                        if (t12 == 0) {
                                            u64 v30 = At<u64>(a1, 0x0);
                                            u64 v31 = At<u64>((void*)v30, 0x20);
                                            u64 r4 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v31)(a1, l14, m33, m34, m35, m36);
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                u64 v32 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l15;
                                                u64 t13 = (u64)(v32 + (u64)m38);
                                                At<u64>(a1, 0x30) = t13;
                                                m56 = 0xAF7F6313;
                                                m57 = 0x92594FFB;
                                                m58 = 0xAF7F6314;
                                                m59 = 0xE569DFC5;
                                                m60 = 0xC985C931;
                                                m61 = 0xE569DFC6;
                                                m62 = 0x2DA38D87;
                                                m63 = 0x4404958;
                                                m64 = 0x2DA38D88;
                                                m66 = 0x43B3846A;
                                                m67 = 0x61949845;
                                                m68 = 0x6FA3381F;
                                                break;
                                            } else {
                                                m56 = 0xAF7F6313;
                                                m57 = 0x92594FFB;
                                                m58 = 0xAF7F6314;
                                                m59 = 0xE569DFC5;
                                                m60 = 0xC985C931;
                                                m61 = 0xE569DFC6;
                                                m62 = 0x2DA38D87;
                                                m63 = 0x4404958;
                                                m64 = 0x2DA38D88;
                                                m66 = 0x43B3846A;
                                                m67 = 0x61949845;
                                                m68 = 0x6FA3381F;
                                                break;
                                            }
                                        } else {
                                            u64 t14 = (u64)(t12 + l15);
                                            u64 t15 = (u64)(l14 - t12);
                                            if ((u8*)l14 != (u8*)t12) {
                                                u64 nl14 = t15;
                                                u64 nl15 = t14;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                u64 v33 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t14;
                                                u64 t16 = (u64)(v33 + (u64)m38);
                                                At<u64>(a1, 0x30) = t16;
                                                m56 = m25;
                                                m57 = m26;
                                                m58 = m27;
                                                m59 = m28;
                                                m60 = m29;
                                                m61 = m30;
                                                m62 = m31;
                                                m63 = m32;
                                                m64 = m33;
                                                m66 = m34;
                                                m67 = m35;
                                                m68 = m36;
                                                break;
                                            }
                                        }
                                    }
                                    m70 = m56;
                                    m71 = m57;
                                    m72 = m58;
                                    m73 = m59;
                                    m74 = m60;
                                    m75 = m61;
                                    m76 = m62;
                                    m77 = m63;
                                    m78 = m64;
                                    m80 = m66;
                                    m81 = m67;
                                    m82 = m68;
                                }
                                m102 = m70;
                                m103 = m71;
                                m104 = m72;
                                m105 = m73;
                                m106 = m74;
                                m107 = m75;
                                m108 = m76;
                                m109 = m77;
                                m110 = m78;
                                m112 = m80;
                                m113 = m81;
                                m114 = m82;
                            } else {
                                u32 v34 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m100;
                                u64 m86;
                                u64 m87;
                                u64 m88;
                                u64 m89;
                                u64 m90;
                                u64 m91;
                                u64 m92;
                                u64 m93;
                                u64 m94;
                                u64 m96;
                                u64 m97;
                                u64 m98;
                                if (v34 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u32 v35 = At<u32>(frame, 0x20);
                                    u32 v36 = At<u32>(a1, 0x38);
                                    u32 m83;
                                    if (v36 != 0) {
                                        m83 = v35;
                                    } else {
                                        u32 t17 = (u32)__builtin_bswap32(v35);
                                        m83 = t17;
                                    }
                                    m100 = m83;
                                    m86 = 0xAF7F6313;
                                    m87 = 0x92594FFB;
                                    m88 = 0xAF7F6314;
                                    m89 = 0xE569DFC5;
                                    m90 = 0xC985C931;
                                    m91 = 0xE569DFC6;
                                    m92 = 0x2DA38D87;
                                    m93 = 0x4404958;
                                    m94 = 0x2DA38D88;
                                    m96 = (u64)(u32)m34;
                                    m97 = 0x61949845;
                                    m98 = 0x6FA3381F;
                                } else {
                                    u64 v37 = At<u64>(a1, 0x20);
                                    u64 v38 = At<u64>(a1, 0x8);
                                    u64 t18 = (u64)((u8*)v37) + v38;
                                    u32 v39 = At<u32>((void*)t18, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v38 + 0x4;
                                    u64 v40 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v40 + 0x4;
                                    u32 m84;
                                    if (m37 == 0) {
                                        u32 t19 = (u32)((u32)(v39) >> 24 | ((u32)(v39) >> 8 & 0xFF00) | ((u32)(v39) << 8 & 0xFF0000) | (u32)(v39) << 24);  // cold
                                        m84 = t19;  // cold
                                    } else {
                                        m84 = v39;
                                    }
                                    m100 = m84;
                                    m86 = m25;
                                    m87 = m26;
                                    m88 = m27;
                                    m89 = m28;
                                    m90 = m29;
                                    m91 = m30;
                                    m92 = m31;
                                    m93 = m32;
                                    m94 = m33;
                                    m96 = m34;
                                    m97 = m35;
                                    m98 = m36;
                                }
                                self->mUnk54 = m100;
                                m102 = m86;
                                m103 = m87;
                                m104 = m88;
                                m105 = m89;
                                m106 = m90;
                                m107 = m91;
                                m108 = m92;
                                m109 = m93;
                                m110 = m94;
                                m112 = m96;
                                m113 = m97;
                                m114 = m98;
                            }
                            m116 = m102;
                            m117 = m103;
                            m118 = m104;
                            m119 = m105;
                            m120 = m106;
                            m121 = m107;
                            m122 = m108;
                            m123 = m109;
                            m124 = m110;
                            m126 = m112;
                            m127 = m113;
                            m128 = m114;
                        }
                        m223 = m116;
                        m224 = m117;
                        m225 = m118;
                        m226 = m119;
                        m227 = m120;
                        m228 = m121;
                        m229 = m122;
                        m230 = m123;
                        m231 = m124;
                        m233 = m126;
                        m234 = m127;
                        m235 = m128;
                    } else {
                        u64 m209;
                        u64 m210;
                        u64 m211;
                        u64 m212;
                        u64 m213;
                        u64 m214;
                        u64 m215;
                        u64 m216;
                        u64 m217;
                        u64 m219;
                        u64 m220;
                        u64 m221;
                        if (m21 == (u32)m29) {
                            u32 v41 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m146;
                            u64 m132;
                            u64 m133;
                            u64 m134;
                            u64 m135;
                            u64 m136;
                            u64 m137;
                            u64 m138;
                            u64 m139;
                            u64 m140;
                            u64 m142;
                            u64 m143;
                            u64 m144;
                            if (v41 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v42 = At<u32>(frame, 0x20);
                                u32 v43 = At<u32>(a1, 0x38);
                                u32 m129;
                                if (v43 != 0) {
                                    m129 = v42;
                                } else {
                                    u32 t20 = (u32)__builtin_bswap32(v42);
                                    m129 = t20;
                                }
                                m146 = m129;
                                m132 = 0xAF7F6313;
                                m133 = 0x92594FFB;
                                m134 = 0xAF7F6314;
                                m135 = 0xE569DFC5;
                                m136 = 0xC985C931;
                                m137 = 0xE569DFC6;
                                m138 = 0x2DA38D87;
                                m139 = 0x4404958;
                                m140 = 0x2DA38D88;
                                m142 = (u64)(u32)m34;
                                m143 = 0x61949845;
                                m144 = 0x6FA3381F;
                            } else {
                                u64 v44 = At<u64>(a1, 0x20);
                                u64 v45 = At<u64>(a1, 0x8);
                                u64 t21 = (u64)((u8*)v44) + v45;
                                u32 v46 = At<u32>((void*)t21, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v45 + 0x4;
                                u64 v47 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v47 + 0x4;
                                u32 m130;
                                if (m37 == 0) {
                                    u32 t22 = (u32)((u32)(v46) >> 24 | ((u32)(v46) >> 8 & 0xFF00) | ((u32)(v46) << 8 & 0xFF0000) | (u32)(v46) << 24);  // cold
                                    m130 = t22;  // cold
                                } else {
                                    m130 = v46;
                                }
                                m146 = m130;
                                m132 = m25;
                                m133 = m26;
                                m134 = m27;
                                m135 = m28;
                                m136 = m29;
                                m137 = m30;
                                m138 = m31;
                                m139 = m32;
                                m140 = m33;
                                m142 = m34;
                                m143 = m35;
                                m144 = m36;
                            }
                            self->mUnk50 = m146;
                            m209 = m132;
                            m210 = m133;
                            m211 = m134;
                            m212 = m135;
                            m213 = m136;
                            m214 = m137;
                            m215 = m138;
                            m216 = m139;
                            m217 = m140;
                            m219 = m142;
                            m220 = m143;
                            m221 = m144;
                        } else {
                            u64 m195;
                            u64 m196;
                            u64 m197;
                            u64 m198;
                            u64 m199;
                            u64 m200;
                            u64 m201;
                            u64 m202;
                            u64 m203;
                            u64 m205;
                            u64 m206;
                            u64 m207;
                            if (m21 != 0xD69D88E1u) {
                                u64 v48 = At<u64>(a1, 0x8);
                                u64 m163;
                                u64 m164;
                                u64 m165;
                                u64 m166;
                                u64 m167;
                                u64 m168;
                                u64 m169;
                                u64 m170;
                                u64 m171;
                                u64 m173;
                                u64 m174;
                                u64 m175;
                                if (m38 == 0) {
                                    u64 v49 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v48;
                                    u64 t23 = (u64)(v49 + (u64)m38);
                                    At<u64>(a1, 0x30) = t23;
                                    m163 = m25;
                                    m164 = m26;
                                    m165 = m27;
                                    m166 = m28;
                                    m167 = m29;
                                    m168 = m30;
                                    m169 = m31;
                                    m170 = m32;
                                    m171 = m33;
                                    m173 = m34;
                                    m174 = m35;
                                    m175 = m36;
                                } else {
                                    u64 v50 = At<u64>(a1, 0x10);
                                    u64 m149;
                                    u64 m150;
                                    u64 m151;
                                    u64 m152;
                                    u64 m153;
                                    u64 m154;
                                    u64 m155;
                                    u64 m156;
                                    u64 m157;
                                    u64 m159;
                                    u64 m160;
                                    u64 m161;
                                    u64 l16 = (u64)m38;
                                    u64 l17 = v48;
                                    for (;;) {
                                        u64 t24 = (u64)(v50 - l17);
                                        u64 t25 = (u64)((l16 < t24) ? l16 : t24);
                                        if (t25 == 0) {
                                            u64 v51 = At<u64>(a1, 0x0);
                                            u64 v52 = At<u64>((void*)v51, 0x20);
                                            u64 r7 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v52)(a1, l16, m33, m34, m35, m36);
                                            if ((((u32)r7 >> 0) & 1) != 0) {
                                                u64 v53 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l17;
                                                u64 t26 = (u64)(v53 + (u64)m38);
                                                At<u64>(a1, 0x30) = t26;
                                                m149 = 0xAF7F6313;
                                                m150 = 0x92594FFB;
                                                m151 = 0xAF7F6314;
                                                m152 = 0xE569DFC5;
                                                m153 = 0xC985C931;
                                                m154 = 0xE569DFC6;
                                                m155 = 0x2DA38D87;
                                                m156 = 0x4404958;
                                                m157 = 0x2DA38D88;
                                                m159 = 0x43B3846A;
                                                m160 = 0x61949845;
                                                m161 = 0x6FA3381F;
                                                break;
                                            } else {
                                                m149 = 0xAF7F6313;
                                                m150 = 0x92594FFB;
                                                m151 = 0xAF7F6314;
                                                m152 = 0xE569DFC5;
                                                m153 = 0xC985C931;
                                                m154 = 0xE569DFC6;
                                                m155 = 0x2DA38D87;
                                                m156 = 0x4404958;
                                                m157 = 0x2DA38D88;
                                                m159 = 0x43B3846A;
                                                m160 = 0x61949845;
                                                m161 = 0x6FA3381F;
                                                break;
                                            }
                                        } else {
                                            u64 t27 = (u64)(t25 + l17);
                                            u64 t28 = (u64)(l16 - t25);
                                            if ((u8*)l16 != (u8*)t25) {
                                                u64 nl16 = t28;
                                                u64 nl17 = t27;
                                                l16 = nl16;
                                                l17 = nl17;
                                                continue;
                                            } else {
                                                u64 v54 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t27;
                                                u64 t29 = (u64)(v54 + (u64)m38);
                                                At<u64>(a1, 0x30) = t29;
                                                m149 = m25;
                                                m150 = m26;
                                                m151 = m27;
                                                m152 = m28;
                                                m153 = m29;
                                                m154 = m30;
                                                m155 = m31;
                                                m156 = m32;
                                                m157 = m33;
                                                m159 = m34;
                                                m160 = m35;
                                                m161 = m36;
                                                break;
                                            }
                                        }
                                    }
                                    m163 = m149;
                                    m164 = m150;
                                    m165 = m151;
                                    m166 = m152;
                                    m167 = m153;
                                    m168 = m154;
                                    m169 = m155;
                                    m170 = m156;
                                    m171 = m157;
                                    m173 = m159;
                                    m174 = m160;
                                    m175 = m161;
                                }
                                m195 = m163;
                                m196 = m164;
                                m197 = m165;
                                m198 = m166;
                                m199 = m167;
                                m200 = m168;
                                m201 = m169;
                                m202 = m170;
                                m203 = m171;
                                m205 = m173;
                                m206 = m174;
                                m207 = m175;
                            } else {
                                u32 v55 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m193;
                                u64 m179;
                                u64 m180;
                                u64 m181;
                                u64 m182;
                                u64 m183;
                                u64 m184;
                                u64 m185;
                                u64 m186;
                                u64 m187;
                                u64 m189;
                                u64 m190;
                                u64 m191;
                                if (v55 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u32 v56 = At<u32>(frame, 0x20);
                                    u32 v57 = At<u32>(a1, 0x38);
                                    u32 m176;
                                    if (v57 != 0) {
                                        m176 = v56;
                                    } else {
                                        u32 t30 = (u32)__builtin_bswap32(v56);
                                        m176 = t30;
                                    }
                                    m193 = m176;
                                    m179 = 0xAF7F6313;
                                    m180 = 0x92594FFB;
                                    m181 = 0xAF7F6314;
                                    m182 = 0xE569DFC5;
                                    m183 = 0xC985C931;
                                    m184 = 0xE569DFC6;
                                    m185 = 0x2DA38D87;
                                    m186 = 0x4404958;
                                    m187 = 0x2DA38D88;
                                    m189 = (u64)(u32)m34;
                                    m190 = 0x61949845;
                                    m191 = 0x6FA3381F;
                                } else {
                                    u64 v58 = At<u64>(a1, 0x20);
                                    u64 v59 = At<u64>(a1, 0x8);
                                    u64 t31 = (u64)((u8*)v58) + v59;
                                    u32 v60 = At<u32>((void*)t31, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v59 + 0x4;
                                    u64 v61 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v61 + 0x4;
                                    u32 m177;
                                    if (m37 == 0) {
                                        u32 t32 = (u32)((u32)(v60) >> 24 | ((u32)(v60) >> 8 & 0xFF00) | ((u32)(v60) << 8 & 0xFF0000) | (u32)(v60) << 24);  // cold
                                        m177 = t32;  // cold
                                    } else {
                                        m177 = v60;
                                    }
                                    m193 = m177;
                                    m179 = m25;
                                    m180 = m26;
                                    m181 = m27;
                                    m182 = m28;
                                    m183 = m29;
                                    m184 = m30;
                                    m185 = m31;
                                    m186 = m32;
                                    m187 = m33;
                                    m189 = m34;
                                    m190 = m35;
                                    m191 = m36;
                                }
                                self->mUnk58 = m193;
                                m195 = m179;
                                m196 = m180;
                                m197 = m181;
                                m198 = m182;
                                m199 = m183;
                                m200 = m184;
                                m201 = m185;
                                m202 = m186;
                                m203 = m187;
                                m205 = m189;
                                m206 = m190;
                                m207 = m191;
                            }
                            m209 = m195;
                            m210 = m196;
                            m211 = m197;
                            m212 = m198;
                            m213 = m199;
                            m214 = m200;
                            m215 = m201;
                            m216 = m202;
                            m217 = m203;
                            m219 = m205;
                            m220 = m206;
                            m221 = m207;
                        }
                        m223 = m209;
                        m224 = m210;
                        m225 = m211;
                        m226 = m212;
                        m227 = m213;
                        m228 = m214;
                        m229 = m215;
                        m230 = m216;
                        m231 = m217;
                        m233 = m219;
                        m234 = m220;
                        m235 = m221;
                    }
                    m431 = m223;
                    m432 = m224;
                    m433 = m225;
                    m434 = m226;
                    m435 = m227;
                    m436 = m228;
                    m437 = m229;
                    m438 = m230;
                    m439 = m231;
                    m441 = m233;
                    m442 = m234;
                    m443 = m235;
                } else {
                    u64 m417;
                    u64 m418;
                    u64 m419;
                    u64 m420;
                    u64 m421;
                    u64 m422;
                    u64 m423;
                    u64 m424;
                    u64 m425;
                    u64 m427;
                    u64 m428;
                    u64 m429;
                    if ((s32)m21 > (s32)(u32)m25) {
                        u64 m310;
                        u64 m311;
                        u64 m312;
                        u64 m313;
                        u64 m314;
                        u64 m315;
                        u64 m316;
                        u64 m317;
                        u64 m318;
                        u64 m320;
                        u64 m321;
                        u64 m322;
                        if (m21 == (u32)m27) {
                            u32 v62 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x20) = 0x0;
                            u32 m250;
                            u64 m237;
                            u64 m238;
                            u64 m239;
                            u64 m240;
                            u64 m241;
                            u64 m242;
                            u64 m243;
                            u64 m244;
                            u64 m245;
                            u64 m247;
                            u64 m248;
                            u64 m249;
                            if (v62 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                u32 v63 = (u32)At<u8>(frame, 0x20);
                                m250 = v63;
                                m237 = 0xAF7F6313;
                                m238 = 0x92594FFB;
                                m239 = 0xAF7F6314;
                                m240 = 0xE569DFC5;
                                m241 = 0xC985C931;
                                m242 = 0xE569DFC6;
                                m243 = 0x2DA38D87;
                                m244 = 0x4404958;
                                m245 = 0x2DA38D88;
                                m247 = (u64)(u32)m34;
                                m248 = 0x61949845;
                                m249 = 0x6FA3381F;
                            } else {
                                u64 v64 = At<u64>(a1, 0x20);
                                u64 v65 = At<u64>(a1, 0x8);
                                u64 t33 = (u64)((u8*)v64) + v65;
                                u32 v66 = (u32)At<u8>((void*)t33, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v65 + 0x1;
                                u64 v67 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v67 + 0x1;
                                m250 = v66;
                                m237 = m25;
                                m238 = m26;
                                m239 = m27;
                                m240 = m28;
                                m241 = m29;
                                m242 = m30;
                                m243 = m31;
                                m244 = m32;
                                m245 = m33;
                                m247 = m34;
                                m248 = m35;
                                m249 = m36;
                            }
                            u32 t34 = (u32)((m250 != 0x0u) ? 1 : 0);
                            self->mUnk66 = (u8)t34;
                            m310 = m237;
                            m311 = m238;
                            m312 = m239;
                            m313 = m240;
                            m314 = m241;
                            m315 = m242;
                            m316 = m243;
                            m317 = m244;
                            m318 = m245;
                            m320 = m247;
                            m321 = m248;
                            m322 = m249;
                        } else {
                            u64 m296;
                            u64 m297;
                            u64 m298;
                            u64 m299;
                            u64 m300;
                            u64 m301;
                            u64 m302;
                            u64 m303;
                            u64 m304;
                            u64 m306;
                            u64 m307;
                            u64 m308;
                            if (m21 != 0xC4675D33u) {
                                u64 v68 = At<u64>(a1, 0x8);
                                u64 m267;
                                u64 m268;
                                u64 m269;
                                u64 m270;
                                u64 m271;
                                u64 m272;
                                u64 m273;
                                u64 m274;
                                u64 m275;
                                u64 m277;
                                u64 m278;
                                u64 m279;
                                if (m38 == 0) {
                                    u64 v69 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v68;
                                    u64 t35 = (u64)(v69 + (u64)m38);
                                    At<u64>(a1, 0x30) = t35;
                                    m267 = m25;
                                    m268 = m26;
                                    m269 = m27;
                                    m270 = m28;
                                    m271 = m29;
                                    m272 = m30;
                                    m273 = m31;
                                    m274 = m32;
                                    m275 = m33;
                                    m277 = m34;
                                    m278 = m35;
                                    m279 = m36;
                                } else {
                                    u64 v70 = At<u64>(a1, 0x10);
                                    u64 m253;
                                    u64 m254;
                                    u64 m255;
                                    u64 m256;
                                    u64 m257;
                                    u64 m258;
                                    u64 m259;
                                    u64 m260;
                                    u64 m261;
                                    u64 m263;
                                    u64 m264;
                                    u64 m265;
                                    u64 l18 = (u64)m38;
                                    u64 l19 = v68;
                                    for (;;) {
                                        u64 t36 = (u64)(v70 - l19);
                                        u64 t37 = (u64)((l18 < t36) ? l18 : t36);
                                        if (t37 == 0) {
                                            u64 v71 = At<u64>(a1, 0x0);
                                            u64 v72 = At<u64>((void*)v71, 0x20);
                                            u64 r10 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v72)(a1, l18, m33, m34, m35, m36);
                                            if ((((u32)r10 >> 0) & 1) != 0) {
                                                u64 v73 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l19;
                                                u64 t38 = (u64)(v73 + (u64)m38);
                                                At<u64>(a1, 0x30) = t38;
                                                m253 = 0xAF7F6313;
                                                m254 = 0x92594FFB;
                                                m255 = 0xAF7F6314;
                                                m256 = 0xE569DFC5;
                                                m257 = 0xC985C931;
                                                m258 = 0xE569DFC6;
                                                m259 = 0x2DA38D87;
                                                m260 = 0x4404958;
                                                m261 = 0x2DA38D88;
                                                m263 = 0x43B3846A;
                                                m264 = 0x61949845;
                                                m265 = 0x6FA3381F;
                                                break;
                                            } else {
                                                m253 = 0xAF7F6313;
                                                m254 = 0x92594FFB;
                                                m255 = 0xAF7F6314;
                                                m256 = 0xE569DFC5;
                                                m257 = 0xC985C931;
                                                m258 = 0xE569DFC6;
                                                m259 = 0x2DA38D87;
                                                m260 = 0x4404958;
                                                m261 = 0x2DA38D88;
                                                m263 = 0x43B3846A;
                                                m264 = 0x61949845;
                                                m265 = 0x6FA3381F;
                                                break;
                                            }
                                        } else {
                                            u64 t39 = (u64)(t37 + l19);
                                            u64 t40 = (u64)(l18 - t37);
                                            if ((u8*)l18 != (u8*)t37) {
                                                u64 nl18 = t40;
                                                u64 nl19 = t39;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            } else {
                                                u64 v74 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t39;
                                                u64 t41 = (u64)(v74 + (u64)m38);
                                                At<u64>(a1, 0x30) = t41;
                                                m253 = m25;
                                                m254 = m26;
                                                m255 = m27;
                                                m256 = m28;
                                                m257 = m29;
                                                m258 = m30;
                                                m259 = m31;
                                                m260 = m32;
                                                m261 = m33;
                                                m263 = m34;
                                                m264 = m35;
                                                m265 = m36;
                                                break;
                                            }
                                        }
                                    }
                                    m267 = m253;
                                    m268 = m254;
                                    m269 = m255;
                                    m270 = m256;
                                    m271 = m257;
                                    m272 = m258;
                                    m273 = m259;
                                    m274 = m260;
                                    m275 = m261;
                                    m277 = m263;
                                    m278 = m264;
                                    m279 = m265;
                                }
                                m296 = m267;
                                m297 = m268;
                                m298 = m269;
                                m299 = m270;
                                m300 = m271;
                                m301 = m272;
                                m302 = m273;
                                m303 = m274;
                                m304 = m275;
                                m306 = m277;
                                m307 = m278;
                                m308 = m279;
                            } else {
                                u32 v75 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x20) = 0x0;
                                u32 m294;
                                u64 m281;
                                u64 m282;
                                u64 m283;
                                u64 m284;
                                u64 m285;
                                u64 m286;
                                u64 m287;
                                u64 m288;
                                u64 m289;
                                u64 m291;
                                u64 m292;
                                u64 m293;
                                if (v75 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                    u32 v76 = (u32)At<u8>(frame, 0x20);
                                    m294 = v76;
                                    m281 = 0xAF7F6313;
                                    m282 = 0x92594FFB;
                                    m283 = 0xAF7F6314;
                                    m284 = 0xE569DFC5;
                                    m285 = 0xC985C931;
                                    m286 = 0xE569DFC6;
                                    m287 = 0x2DA38D87;
                                    m288 = 0x4404958;
                                    m289 = 0x2DA38D88;
                                    m291 = (u64)(u32)m34;
                                    m292 = 0x61949845;
                                    m293 = 0x6FA3381F;
                                } else {
                                    u64 v77 = At<u64>(a1, 0x20);
                                    u64 v78 = At<u64>(a1, 0x8);
                                    u64 t42 = (u64)((u8*)v77) + v78;
                                    u32 v79 = (u32)At<u8>((void*)t42, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v78 + 0x1;
                                    u64 v80 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v80 + 0x1;
                                    m294 = v79;
                                    m281 = m25;
                                    m282 = m26;
                                    m283 = m27;
                                    m284 = m28;
                                    m285 = m29;
                                    m286 = m30;
                                    m287 = m31;
                                    m288 = m32;
                                    m289 = m33;
                                    m291 = m34;
                                    m292 = m35;
                                    m293 = m36;
                                }
                                u32 t43 = (u32)((m294 != 0x0u) ? 1 : 0);
                                self->mUnk65 = (u8)t43;
                                m296 = m281;
                                m297 = m282;
                                m298 = m283;
                                m299 = m284;
                                m300 = m285;
                                m301 = m286;
                                m302 = m287;
                                m303 = m288;
                                m304 = m289;
                                m306 = m291;
                                m307 = m292;
                                m308 = m293;
                            }
                            m310 = m296;
                            m311 = m297;
                            m312 = m298;
                            m313 = m299;
                            m314 = m300;
                            m315 = m301;
                            m316 = m302;
                            m317 = m303;
                            m318 = m304;
                            m320 = m306;
                            m321 = m307;
                            m322 = m308;
                        }
                        m417 = m310;
                        m418 = m311;
                        m419 = m312;
                        m420 = m313;
                        m421 = m314;
                        m422 = m315;
                        m423 = m316;
                        m424 = m317;
                        m425 = m318;
                        m427 = m320;
                        m428 = m321;
                        m429 = m322;
                    } else {
                        u64 m403;
                        u64 m404;
                        u64 m405;
                        u64 m406;
                        u64 m407;
                        u64 m408;
                        u64 m409;
                        u64 m410;
                        u64 m411;
                        u64 m413;
                        u64 m414;
                        u64 m415;
                        if (m21 == (u32)m26) {
                            u32 v81 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m340;
                            u64 m326;
                            u64 m327;
                            u64 m328;
                            u64 m329;
                            u64 m330;
                            u64 m331;
                            u64 m332;
                            u64 m333;
                            u64 m334;
                            u64 m336;
                            u64 m337;
                            u64 m338;
                            if (v81 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v82 = At<u32>(frame, 0x20);
                                u32 v83 = At<u32>(a1, 0x38);
                                u32 m323;
                                if (v83 != 0) {
                                    m323 = v82;
                                } else {
                                    u32 t44 = (u32)__builtin_bswap32(v82);
                                    m323 = t44;
                                }
                                m340 = m323;
                                m326 = 0xAF7F6313;
                                m327 = 0x92594FFB;
                                m328 = 0xAF7F6314;
                                m329 = 0xE569DFC5;
                                m330 = 0xC985C931;
                                m331 = 0xE569DFC6;
                                m332 = 0x2DA38D87;
                                m333 = 0x4404958;
                                m334 = 0x2DA38D88;
                                m336 = (u64)(u32)m34;
                                m337 = 0x61949845;
                                m338 = 0x6FA3381F;
                            } else {
                                u64 v84 = At<u64>(a1, 0x20);
                                u64 v85 = At<u64>(a1, 0x8);
                                u64 t45 = (u64)((u8*)v84) + v85;
                                u32 v86 = At<u32>((void*)t45, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v85 + 0x4;
                                u64 v87 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v87 + 0x4;
                                u32 m324;
                                if (m37 == 0) {
                                    u32 t46 = (u32)((u32)(v86) >> 24 | ((u32)(v86) >> 8 & 0xFF00) | ((u32)(v86) << 8 & 0xFF0000) | (u32)(v86) << 24);  // cold
                                    m324 = t46;  // cold
                                } else {
                                    m324 = v86;
                                }
                                m340 = m324;
                                m326 = m25;
                                m327 = m26;
                                m328 = m27;
                                m329 = m28;
                                m330 = m29;
                                m331 = m30;
                                m332 = m31;
                                m333 = m32;
                                m334 = m33;
                                m336 = m34;
                                m337 = m35;
                                m338 = m36;
                            }
                            self->mUnk38 = m340;
                            m403 = m326;
                            m404 = m327;
                            m405 = m328;
                            m406 = m329;
                            m407 = m330;
                            m408 = m331;
                            m409 = m332;
                            m410 = m333;
                            m411 = m334;
                            m413 = m336;
                            m414 = m337;
                            m415 = m338;
                        } else {
                            u64 m389;
                            u64 m390;
                            u64 m391;
                            u64 m392;
                            u64 m393;
                            u64 m394;
                            u64 m395;
                            u64 m396;
                            u64 m397;
                            u64 m399;
                            u64 m400;
                            u64 m401;
                            if (m21 != 0xABDFDFCCu) {
                                u64 v88 = At<u64>(a1, 0x8);
                                u64 m357;
                                u64 m358;
                                u64 m359;
                                u64 m360;
                                u64 m361;
                                u64 m362;
                                u64 m363;
                                u64 m364;
                                u64 m365;
                                u64 m367;
                                u64 m368;
                                u64 m369;
                                if (m38 == 0) {
                                    u64 v89 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v88;
                                    u64 t47 = (u64)(v89 + (u64)m38);
                                    At<u64>(a1, 0x30) = t47;
                                    m357 = m25;
                                    m358 = m26;
                                    m359 = m27;
                                    m360 = m28;
                                    m361 = m29;
                                    m362 = m30;
                                    m363 = m31;
                                    m364 = m32;
                                    m365 = m33;
                                    m367 = m34;
                                    m368 = m35;
                                    m369 = m36;
                                } else {
                                    u64 v90 = At<u64>(a1, 0x10);
                                    u64 m343;
                                    u64 m344;
                                    u64 m345;
                                    u64 m346;
                                    u64 m347;
                                    u64 m348;
                                    u64 m349;
                                    u64 m350;
                                    u64 m351;
                                    u64 m353;
                                    u64 m354;
                                    u64 m355;
                                    u64 l20 = (u64)m38;
                                    u64 l21 = v88;
                                    for (;;) {
                                        u64 t48 = (u64)(v90 - l21);
                                        u64 t49 = (u64)((l20 < t48) ? l20 : t48);
                                        if (t49 == 0) {
                                            u64 v91 = At<u64>(a1, 0x0);
                                            u64 v92 = At<u64>((void*)v91, 0x20);
                                            u64 r13 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v92)(a1, l20, m33, m34, m35, m36);
                                            if ((((u32)r13 >> 0) & 1) != 0) {
                                                u64 v93 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l21;
                                                u64 t50 = (u64)(v93 + (u64)m38);
                                                At<u64>(a1, 0x30) = t50;
                                                m343 = 0xAF7F6313;
                                                m344 = 0x92594FFB;
                                                m345 = 0xAF7F6314;
                                                m346 = 0xE569DFC5;
                                                m347 = 0xC985C931;
                                                m348 = 0xE569DFC6;
                                                m349 = 0x2DA38D87;
                                                m350 = 0x4404958;
                                                m351 = 0x2DA38D88;
                                                m353 = 0x43B3846A;
                                                m354 = 0x61949845;
                                                m355 = 0x6FA3381F;
                                                break;
                                            } else {
                                                m343 = 0xAF7F6313;
                                                m344 = 0x92594FFB;
                                                m345 = 0xAF7F6314;
                                                m346 = 0xE569DFC5;
                                                m347 = 0xC985C931;
                                                m348 = 0xE569DFC6;
                                                m349 = 0x2DA38D87;
                                                m350 = 0x4404958;
                                                m351 = 0x2DA38D88;
                                                m353 = 0x43B3846A;
                                                m354 = 0x61949845;
                                                m355 = 0x6FA3381F;
                                                break;
                                            }
                                        } else {
                                            u64 t51 = (u64)(t49 + l21);
                                            u64 t52 = (u64)(l20 - t49);
                                            if ((u8*)l20 != (u8*)t49) {
                                                u64 nl20 = t52;
                                                u64 nl21 = t51;
                                                l20 = nl20;
                                                l21 = nl21;
                                                continue;
                                            } else {
                                                u64 v94 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t51;
                                                u64 t53 = (u64)(v94 + (u64)m38);
                                                At<u64>(a1, 0x30) = t53;
                                                m343 = m25;
                                                m344 = m26;
                                                m345 = m27;
                                                m346 = m28;
                                                m347 = m29;
                                                m348 = m30;
                                                m349 = m31;
                                                m350 = m32;
                                                m351 = m33;
                                                m353 = m34;
                                                m354 = m35;
                                                m355 = m36;
                                                break;
                                            }
                                        }
                                    }
                                    m357 = m343;
                                    m358 = m344;
                                    m359 = m345;
                                    m360 = m346;
                                    m361 = m347;
                                    m362 = m348;
                                    m363 = m349;
                                    m364 = m350;
                                    m365 = m351;
                                    m367 = m353;
                                    m368 = m354;
                                    m369 = m355;
                                }
                                m389 = m357;
                                m390 = m358;
                                m391 = m359;
                                m392 = m360;
                                m393 = m361;
                                m394 = m362;
                                m395 = m363;
                                m396 = m364;
                                m397 = m365;
                                m399 = m367;
                                m400 = m368;
                                m401 = m369;
                            } else {
                                u32 v95 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m387;
                                u64 m373;
                                u64 m374;
                                u64 m375;
                                u64 m376;
                                u64 m377;
                                u64 m378;
                                u64 m379;
                                u64 m380;
                                u64 m381;
                                u64 m383;
                                u64 m384;
                                u64 m385;
                                if (v95 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u32 v96 = At<u32>(frame, 0x20);
                                    u32 v97 = At<u32>(a1, 0x38);
                                    u32 m370;
                                    if (v97 != 0) {
                                        m370 = v96;
                                    } else {
                                        u32 t54 = (u32)__builtin_bswap32(v96);
                                        m370 = t54;
                                    }
                                    m387 = m370;
                                    m373 = 0xAF7F6313;
                                    m374 = 0x92594FFB;
                                    m375 = 0xAF7F6314;
                                    m376 = 0xE569DFC5;
                                    m377 = 0xC985C931;
                                    m378 = 0xE569DFC6;
                                    m379 = 0x2DA38D87;
                                    m380 = 0x4404958;
                                    m381 = 0x2DA38D88;
                                    m383 = (u64)(u32)m34;
                                    m384 = 0x61949845;
                                    m385 = 0x6FA3381F;
                                } else {
                                    u64 v98 = At<u64>(a1, 0x20);
                                    u64 v99 = At<u64>(a1, 0x8);
                                    u64 t55 = (u64)((u8*)v98) + v99;
                                    u32 v100 = At<u32>((void*)t55, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v99 + 0x4;
                                    u64 v101 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v101 + 0x4;
                                    u32 m371;
                                    if (m37 == 0) {
                                        u32 t56 = (u32)((u32)(v100) >> 24 | ((u32)(v100) >> 8 & 0xFF00) | ((u32)(v100) << 8 & 0xFF0000) | (u32)(v100) << 24);  // cold
                                        m371 = t56;  // cold
                                    } else {
                                        m371 = v100;
                                    }
                                    m387 = m371;
                                    m373 = m25;
                                    m374 = m26;
                                    m375 = m27;
                                    m376 = m28;
                                    m377 = m29;
                                    m378 = m30;
                                    m379 = m31;
                                    m380 = m32;
                                    m381 = m33;
                                    m383 = m34;
                                    m384 = m35;
                                    m385 = m36;
                                }
                                self->mUnk5C = m387;
                                m389 = m373;
                                m390 = m374;
                                m391 = m375;
                                m392 = m376;
                                m393 = m377;
                                m394 = m378;
                                m395 = m379;
                                m396 = m380;
                                m397 = m381;
                                m399 = m383;
                                m400 = m384;
                                m401 = m385;
                            }
                            m403 = m389;
                            m404 = m390;
                            m405 = m391;
                            m406 = m392;
                            m407 = m393;
                            m408 = m394;
                            m409 = m395;
                            m410 = m396;
                            m411 = m397;
                            m413 = m399;
                            m414 = m400;
                            m415 = m401;
                        }
                        m417 = m403;
                        m418 = m404;
                        m419 = m405;
                        m420 = m406;
                        m421 = m407;
                        m422 = m408;
                        m423 = m409;
                        m424 = m410;
                        m425 = m411;
                        m427 = m413;
                        m428 = m414;
                        m429 = m415;
                    }
                    m431 = m417;
                    m432 = m418;
                    m433 = m419;
                    m434 = m420;
                    m435 = m421;
                    m436 = m422;
                    m437 = m423;
                    m438 = m424;
                    m439 = m425;
                    m441 = m427;
                    m442 = m428;
                    m443 = m429;
                }
                m911 = m431;
                m912 = m432;
                m913 = m433;
                m914 = m434;
                m915 = m435;
                m916 = m436;
                m917 = m437;
                m918 = m438;
                m919 = m439;
                m921 = m441;
                m922 = m442;
                m923 = m443;
            } else {
                u64 m897;
                u64 m898;
                u64 m899;
                u64 m900;
                u64 m901;
                u64 m902;
                u64 m903;
                u64 m904;
                u64 m905;
                u64 m907;
                u64 m908;
                u64 m909;
                if ((s32)m21 <= (s32)0x43B38469u) {
                    u64 m625;
                    u64 m626;
                    u64 m627;
                    u64 m628;
                    u64 m629;
                    u64 m630;
                    u64 m631;
                    u64 m632;
                    u64 m633;
                    u64 m635;
                    u64 m636;
                    u64 m637;
                    if ((s32)m21 > (s32)(u32)m31) {
                        u64 m521;
                        u64 m522;
                        u64 m523;
                        u64 m524;
                        u64 m525;
                        u64 m526;
                        u64 m527;
                        u64 m528;
                        u64 m529;
                        u64 m531;
                        u64 m532;
                        u64 m533;
                        if (m21 == (u32)m33) {
                            u32 v102 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m461;
                            u64 m447;
                            u64 m448;
                            u64 m449;
                            u64 m450;
                            u64 m451;
                            u64 m452;
                            u64 m453;
                            u64 m454;
                            u64 m455;
                            u64 m457;
                            u64 m458;
                            u64 m459;
                            if (v102 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v103 = At<u32>(frame, 0x20);
                                u32 v104 = At<u32>(a1, 0x38);
                                u32 m444;
                                if (v104 != 0) {
                                    m444 = v103;
                                } else {
                                    u32 t57 = (u32)__builtin_bswap32(v103);
                                    m444 = t57;
                                }
                                m461 = m444;
                                m447 = 0xAF7F6313;
                                m448 = 0x92594FFB;
                                m449 = 0xAF7F6314;
                                m450 = 0xE569DFC5;
                                m451 = 0xC985C931;
                                m452 = 0xE569DFC6;
                                m453 = 0x2DA38D87;
                                m454 = 0x4404958;
                                m455 = 0x2DA38D88;
                                m457 = (u64)(u32)m34;
                                m458 = 0x61949845;
                                m459 = 0x6FA3381F;
                            } else {
                                u64 v105 = At<u64>(a1, 0x20);
                                u64 v106 = At<u64>(a1, 0x8);
                                u64 t58 = (u64)((u8*)v105) + v106;
                                u32 v107 = At<u32>((void*)t58, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v106 + 0x4;
                                u64 v108 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v108 + 0x4;
                                u32 m445;
                                if (m37 == 0) {
                                    u32 t59 = (u32)((u32)(v107) >> 24 | ((u32)(v107) >> 8 & 0xFF00) | ((u32)(v107) << 8 & 0xFF0000) | (u32)(v107) << 24);  // cold
                                    m445 = t59;  // cold
                                } else {
                                    m445 = v107;
                                }
                                m461 = m445;
                                m447 = m25;
                                m448 = m26;
                                m449 = m27;
                                m450 = m28;
                                m451 = m29;
                                m452 = m30;
                                m453 = m31;
                                m454 = m32;
                                m455 = m33;
                                m457 = m34;
                                m458 = m35;
                                m459 = m36;
                            }
                            self->mUnk44 = m461;
                            m521 = m447;
                            m522 = m448;
                            m523 = m449;
                            m524 = m450;
                            m525 = m451;
                            m526 = m452;
                            m527 = m453;
                            m528 = m454;
                            m529 = m455;
                            m531 = m457;
                            m532 = m458;
                            m533 = m459;
                        } else {
                            u64 m507;
                            u64 m508;
                            u64 m509;
                            u64 m510;
                            u64 m511;
                            u64 m512;
                            u64 m513;
                            u64 m514;
                            u64 m515;
                            u64 m517;
                            u64 m518;
                            u64 m519;
                            if (m21 != 0x3DC78D4Au) {
                                u64 v109 = At<u64>(a1, 0x8);
                                u64 m478;
                                u64 m479;
                                u64 m480;
                                u64 m481;
                                u64 m482;
                                u64 m483;
                                u64 m484;
                                u64 m485;
                                u64 m486;
                                u64 m488;
                                u64 m489;
                                u64 m490;
                                if (m38 == 0) {
                                    u64 v110 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v109;
                                    u64 t60 = (u64)(v110 + (u64)m38);
                                    At<u64>(a1, 0x30) = t60;
                                    m478 = m25;
                                    m479 = m26;
                                    m480 = m27;
                                    m481 = m28;
                                    m482 = m29;
                                    m483 = m30;
                                    m484 = m31;
                                    m485 = m32;
                                    m486 = m33;
                                    m488 = m34;
                                    m489 = m35;
                                    m490 = m36;
                                } else {
                                    u64 v111 = At<u64>(a1, 0x10);
                                    u64 m464;
                                    u64 m465;
                                    u64 m466;
                                    u64 m467;
                                    u64 m468;
                                    u64 m469;
                                    u64 m470;
                                    u64 m471;
                                    u64 m472;
                                    u64 m474;
                                    u64 m475;
                                    u64 m476;
                                    u64 l22 = (u64)m38;
                                    u64 l23 = v109;
                                    for (;;) {
                                        u64 t61 = (u64)(v111 - l23);
                                        u64 t62 = (u64)((l22 < t61) ? l22 : t61);
                                        if (t62 == 0) {
                                            u64 v112 = At<u64>(a1, 0x0);
                                            u64 v113 = At<u64>((void*)v112, 0x20);
                                            u64 r16 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v113)(a1, l22, m33, m34, m35, m36);
                                            if ((((u32)r16 >> 0) & 1) != 0) {
                                                u64 v114 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l23;
                                                u64 t63 = (u64)(v114 + (u64)m38);
                                                At<u64>(a1, 0x30) = t63;
                                                m464 = 0xAF7F6313;
                                                m465 = 0x92594FFB;
                                                m466 = 0xAF7F6314;
                                                m467 = 0xE569DFC5;
                                                m468 = 0xC985C931;
                                                m469 = 0xE569DFC6;
                                                m470 = 0x2DA38D87;
                                                m471 = 0x4404958;
                                                m472 = 0x2DA38D88;
                                                m474 = 0x43B3846A;
                                                m475 = 0x61949845;
                                                m476 = 0x6FA3381F;
                                                break;
                                            } else {
                                                m464 = 0xAF7F6313;
                                                m465 = 0x92594FFB;
                                                m466 = 0xAF7F6314;
                                                m467 = 0xE569DFC5;
                                                m468 = 0xC985C931;
                                                m469 = 0xE569DFC6;
                                                m470 = 0x2DA38D87;
                                                m471 = 0x4404958;
                                                m472 = 0x2DA38D88;
                                                m474 = 0x43B3846A;
                                                m475 = 0x61949845;
                                                m476 = 0x6FA3381F;
                                                break;
                                            }
                                        } else {
                                            u64 t64 = (u64)(t62 + l23);
                                            u64 t65 = (u64)(l22 - t62);
                                            if ((u8*)l22 != (u8*)t62) {
                                                u64 nl22 = t65;
                                                u64 nl23 = t64;
                                                l22 = nl22;
                                                l23 = nl23;
                                                continue;
                                            } else {
                                                u64 v115 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t64;
                                                u64 t66 = (u64)(v115 + (u64)m38);
                                                At<u64>(a1, 0x30) = t66;
                                                m464 = m25;
                                                m465 = m26;
                                                m466 = m27;
                                                m467 = m28;
                                                m468 = m29;
                                                m469 = m30;
                                                m470 = m31;
                                                m471 = m32;
                                                m472 = m33;
                                                m474 = m34;
                                                m475 = m35;
                                                m476 = m36;
                                                break;
                                            }
                                        }
                                    }
                                    m478 = m464;
                                    m479 = m465;
                                    m480 = m466;
                                    m481 = m467;
                                    m482 = m468;
                                    m483 = m469;
                                    m484 = m470;
                                    m485 = m471;
                                    m486 = m472;
                                    m488 = m474;
                                    m489 = m475;
                                    m490 = m476;
                                }
                                m507 = m478;
                                m508 = m479;
                                m509 = m480;
                                m510 = m481;
                                m511 = m482;
                                m512 = m483;
                                m513 = m484;
                                m514 = m485;
                                m515 = m486;
                                m517 = m488;
                                m518 = m489;
                                m519 = m490;
                            } else {
                                u32 v116 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x20) = 0x0;
                                u32 m505;
                                u64 m492;
                                u64 m493;
                                u64 m494;
                                u64 m495;
                                u64 m496;
                                u64 m497;
                                u64 m498;
                                u64 m499;
                                u64 m500;
                                u64 m502;
                                u64 m503;
                                u64 m504;
                                if (v116 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                    u32 v117 = (u32)At<u8>(frame, 0x20);
                                    m505 = v117;
                                    m492 = 0xAF7F6313;
                                    m493 = 0x92594FFB;
                                    m494 = 0xAF7F6314;
                                    m495 = 0xE569DFC5;
                                    m496 = 0xC985C931;
                                    m497 = 0xE569DFC6;
                                    m498 = 0x2DA38D87;
                                    m499 = 0x4404958;
                                    m500 = 0x2DA38D88;
                                    m502 = (u64)(u32)m34;
                                    m503 = 0x61949845;
                                    m504 = 0x6FA3381F;
                                } else {
                                    u64 v118 = At<u64>(a1, 0x20);
                                    u64 v119 = At<u64>(a1, 0x8);
                                    u64 t67 = (u64)((u8*)v118) + v119;
                                    u32 v120 = (u32)At<u8>((void*)t67, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v119 + 0x1;
                                    u64 v121 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v121 + 0x1;
                                    m505 = v120;
                                    m492 = m25;
                                    m493 = m26;
                                    m494 = m27;
                                    m495 = m28;
                                    m496 = m29;
                                    m497 = m30;
                                    m498 = m31;
                                    m499 = m32;
                                    m500 = m33;
                                    m502 = m34;
                                    m503 = m35;
                                    m504 = m36;
                                }
                                u32 t68 = (u32)((m505 != 0x0u) ? 1 : 0);
                                self->mUnk67 = (u8)t68;
                                m507 = m492;
                                m508 = m493;
                                m509 = m494;
                                m510 = m495;
                                m511 = m496;
                                m512 = m497;
                                m513 = m498;
                                m514 = m499;
                                m515 = m500;
                                m517 = m502;
                                m518 = m503;
                                m519 = m504;
                            }
                            m521 = m507;
                            m522 = m508;
                            m523 = m509;
                            m524 = m510;
                            m525 = m511;
                            m526 = m512;
                            m527 = m513;
                            m528 = m514;
                            m529 = m515;
                            m531 = m517;
                            m532 = m518;
                            m533 = m519;
                        }
                        m625 = m521;
                        m626 = m522;
                        m627 = m523;
                        m628 = m524;
                        m629 = m525;
                        m630 = m526;
                        m631 = m527;
                        m632 = m528;
                        m633 = m529;
                        m635 = m531;
                        m636 = m532;
                        m637 = m533;
                    } else {
                        u64 m611;
                        u64 m612;
                        u64 m613;
                        u64 m614;
                        u64 m615;
                        u64 m616;
                        u64 m617;
                        u64 m618;
                        u64 m619;
                        u64 m621;
                        u64 m622;
                        u64 m623;
                        if (m21 == (u32)m32) {
                            u32 v122 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m551;
                            u64 m537;
                            u64 m538;
                            u64 m539;
                            u64 m540;
                            u64 m541;
                            u64 m542;
                            u64 m543;
                            u64 m544;
                            u64 m545;
                            u64 m547;
                            u64 m548;
                            u64 m549;
                            if (v122 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v123 = At<u32>(frame, 0x20);
                                u32 v124 = At<u32>(a1, 0x38);
                                u32 m534;
                                if (v124 != 0) {
                                    m534 = v123;
                                } else {
                                    u32 t69 = (u32)__builtin_bswap32(v123);
                                    m534 = t69;
                                }
                                m551 = m534;
                                m537 = 0xAF7F6313;
                                m538 = 0x92594FFB;
                                m539 = 0xAF7F6314;
                                m540 = 0xE569DFC5;
                                m541 = 0xC985C931;
                                m542 = 0xE569DFC6;
                                m543 = 0x2DA38D87;
                                m544 = 0x4404958;
                                m545 = 0x2DA38D88;
                                m547 = (u64)(u32)m34;
                                m548 = 0x61949845;
                                m549 = 0x6FA3381F;
                            } else {
                                u64 v125 = At<u64>(a1, 0x20);
                                u64 v126 = At<u64>(a1, 0x8);
                                u64 t70 = (u64)((u8*)v125) + v126;
                                u32 v127 = At<u32>((void*)t70, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v126 + 0x4;
                                u64 v128 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v128 + 0x4;
                                u32 m535;
                                if (m37 == 0) {
                                    u32 t71 = (u32)((u32)(v127) >> 24 | ((u32)(v127) >> 8 & 0xFF00) | ((u32)(v127) << 8 & 0xFF0000) | (u32)(v127) << 24);  // cold
                                    m535 = t71;  // cold
                                } else {
                                    m535 = v127;
                                }
                                m551 = m535;
                                m537 = m25;
                                m538 = m26;
                                m539 = m27;
                                m540 = m28;
                                m541 = m29;
                                m542 = m30;
                                m543 = m31;
                                m544 = m32;
                                m545 = m33;
                                m547 = m34;
                                m548 = m35;
                                m549 = m36;
                            }
                            self->mUnk4C = m551;
                            m611 = m537;
                            m612 = m538;
                            m613 = m539;
                            m614 = m540;
                            m615 = m541;
                            m616 = m542;
                            m617 = m543;
                            m618 = m544;
                            m619 = m545;
                            m621 = m547;
                            m622 = m548;
                            m623 = m549;
                        } else {
                            u64 m597;
                            u64 m598;
                            u64 m599;
                            u64 m600;
                            u64 m601;
                            u64 m602;
                            u64 m603;
                            u64 m604;
                            u64 m605;
                            u64 m607;
                            u64 m608;
                            u64 m609;
                            if (m21 != 0x1C22049Du) {
                                u64 v129 = At<u64>(a1, 0x8);
                                u64 m568;
                                u64 m569;
                                u64 m570;
                                u64 m571;
                                u64 m572;
                                u64 m573;
                                u64 m574;
                                u64 m575;
                                u64 m576;
                                u64 m578;
                                u64 m579;
                                u64 m580;
                                if (m38 == 0) {
                                    u64 v130 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v129;
                                    u64 t72 = (u64)(v130 + (u64)m38);
                                    At<u64>(a1, 0x30) = t72;
                                    m568 = m25;
                                    m569 = m26;
                                    m570 = m27;
                                    m571 = m28;
                                    m572 = m29;
                                    m573 = m30;
                                    m574 = m31;
                                    m575 = m32;
                                    m576 = m33;
                                    m578 = m34;
                                    m579 = m35;
                                    m580 = m36;
                                } else {
                                    u64 v131 = At<u64>(a1, 0x10);
                                    u64 m554;
                                    u64 m555;
                                    u64 m556;
                                    u64 m557;
                                    u64 m558;
                                    u64 m559;
                                    u64 m560;
                                    u64 m561;
                                    u64 m562;
                                    u64 m564;
                                    u64 m565;
                                    u64 m566;
                                    u64 l24 = (u64)m38;
                                    u64 l25 = v129;
                                    for (;;) {
                                        u64 t73 = (u64)(v131 - l25);
                                        u64 t74 = (u64)((l24 < t73) ? l24 : t73);
                                        if (t74 == 0) {
                                            u64 v132 = At<u64>(a1, 0x0);
                                            u64 v133 = At<u64>((void*)v132, 0x20);
                                            u64 r19 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v133)(a1, l24, m33, m34, m35, m36);
                                            if ((((u32)r19 >> 0) & 1) != 0) {
                                                u64 v134 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l25;
                                                u64 t75 = (u64)(v134 + (u64)m38);
                                                At<u64>(a1, 0x30) = t75;
                                                m554 = 0xAF7F6313;
                                                m555 = 0x92594FFB;
                                                m556 = 0xAF7F6314;
                                                m557 = 0xE569DFC5;
                                                m558 = 0xC985C931;
                                                m559 = 0xE569DFC6;
                                                m560 = 0x2DA38D87;
                                                m561 = 0x4404958;
                                                m562 = 0x2DA38D88;
                                                m564 = 0x43B3846A;
                                                m565 = 0x61949845;
                                                m566 = 0x6FA3381F;
                                                break;
                                            } else {
                                                m554 = 0xAF7F6313;
                                                m555 = 0x92594FFB;
                                                m556 = 0xAF7F6314;
                                                m557 = 0xE569DFC5;
                                                m558 = 0xC985C931;
                                                m559 = 0xE569DFC6;
                                                m560 = 0x2DA38D87;
                                                m561 = 0x4404958;
                                                m562 = 0x2DA38D88;
                                                m564 = 0x43B3846A;
                                                m565 = 0x61949845;
                                                m566 = 0x6FA3381F;
                                                break;
                                            }
                                        } else {
                                            u64 t76 = (u64)(t74 + l25);
                                            u64 t77 = (u64)(l24 - t74);
                                            if ((u8*)l24 != (u8*)t74) {
                                                u64 nl24 = t77;
                                                u64 nl25 = t76;
                                                l24 = nl24;
                                                l25 = nl25;
                                                continue;
                                            } else {
                                                u64 v135 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t76;
                                                u64 t78 = (u64)(v135 + (u64)m38);
                                                At<u64>(a1, 0x30) = t78;
                                                m554 = m25;
                                                m555 = m26;
                                                m556 = m27;
                                                m557 = m28;
                                                m558 = m29;
                                                m559 = m30;
                                                m560 = m31;
                                                m561 = m32;
                                                m562 = m33;
                                                m564 = m34;
                                                m565 = m35;
                                                m566 = m36;
                                                break;
                                            }
                                        }
                                    }
                                    m568 = m554;
                                    m569 = m555;
                                    m570 = m556;
                                    m571 = m557;
                                    m572 = m558;
                                    m573 = m559;
                                    m574 = m560;
                                    m575 = m561;
                                    m576 = m562;
                                    m578 = m564;
                                    m579 = m565;
                                    m580 = m566;
                                }
                                m597 = m568;
                                m598 = m569;
                                m599 = m570;
                                m600 = m571;
                                m601 = m572;
                                m602 = m573;
                                m603 = m574;
                                m604 = m575;
                                m605 = m576;
                                m607 = m578;
                                m608 = m579;
                                m609 = m580;
                            } else {
                                u32 v136 = (u32)At<u8>(a1, 0x29);
                                At<u8>(frame, 0x20) = 0x0;
                                u32 m595;
                                u64 m582;
                                u64 m583;
                                u64 m584;
                                u64 m585;
                                u64 m586;
                                u64 m587;
                                u64 m588;
                                u64 m589;
                                u64 m590;
                                u64 m592;
                                u64 m593;
                                u64 m594;
                                if (v136 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x1, 0x0);
                                    u32 v137 = (u32)At<u8>(frame, 0x20);
                                    m595 = v137;
                                    m582 = 0xAF7F6313;
                                    m583 = 0x92594FFB;
                                    m584 = 0xAF7F6314;
                                    m585 = 0xE569DFC5;
                                    m586 = 0xC985C931;
                                    m587 = 0xE569DFC6;
                                    m588 = 0x2DA38D87;
                                    m589 = 0x4404958;
                                    m590 = 0x2DA38D88;
                                    m592 = (u64)(u32)m34;
                                    m593 = 0x61949845;
                                    m594 = 0x6FA3381F;
                                } else {
                                    u64 v138 = At<u64>(a1, 0x20);
                                    u64 v139 = At<u64>(a1, 0x8);
                                    u64 t79 = (u64)((u8*)v138) + v139;
                                    u32 v140 = (u32)At<u8>((void*)t79, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v139 + 0x1;
                                    u64 v141 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v141 + 0x1;
                                    m595 = v140;
                                    m582 = m25;
                                    m583 = m26;
                                    m584 = m27;
                                    m585 = m28;
                                    m586 = m29;
                                    m587 = m30;
                                    m588 = m31;
                                    m589 = m32;
                                    m590 = m33;
                                    m592 = m34;
                                    m593 = m35;
                                    m594 = m36;
                                }
                                u32 t80 = (u32)((m595 != 0x0u) ? 1 : 0);
                                self->mUnk68 = (u8)t80;
                                m597 = m582;
                                m598 = m583;
                                m599 = m584;
                                m600 = m585;
                                m601 = m586;
                                m602 = m587;
                                m603 = m588;
                                m604 = m589;
                                m605 = m590;
                                m607 = m592;
                                m608 = m593;
                                m609 = m594;
                            }
                            m611 = m597;
                            m612 = m598;
                            m613 = m599;
                            m614 = m600;
                            m615 = m601;
                            m616 = m602;
                            m617 = m603;
                            m618 = m604;
                            m619 = m605;
                            m621 = m607;
                            m622 = m608;
                            m623 = m609;
                        }
                        m625 = m611;
                        m626 = m612;
                        m627 = m613;
                        m628 = m614;
                        m629 = m615;
                        m630 = m616;
                        m631 = m617;
                        m632 = m618;
                        m633 = m619;
                        m635 = m621;
                        m636 = m622;
                        m637 = m623;
                    }
                    m897 = m625;
                    m898 = m626;
                    m899 = m627;
                    m900 = m628;
                    m901 = m629;
                    m902 = m630;
                    m903 = m631;
                    m904 = m632;
                    m905 = m633;
                    m907 = m635;
                    m908 = m636;
                    m909 = m637;
                } else {
                    u64 m883;
                    u64 m884;
                    u64 m885;
                    u64 m886;
                    u64 m887;
                    u64 m888;
                    u64 m889;
                    u64 m890;
                    u64 m891;
                    u64 m893;
                    u64 m894;
                    u64 m895;
                    if ((s32)m21 <= (s32)0x61949844u) {
                        u64 m744;
                        u64 m745;
                        u64 m746;
                        u64 m747;
                        u64 m748;
                        u64 m749;
                        u64 m750;
                        u64 m751;
                        u64 m752;
                        u64 m754;
                        u64 m755;
                        u64 m756;
                        if (m21 == (u32)m34) {
                            Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
                            u64 v142 = At<u64>(frame, 0x18);
                            if ((u8*)((frame + 0x20)) == (u8*)v142) {
                                u64 v143 = At<u64>(frame, 0x8);
                                u64 v144 = At<u64>(frame, 0x10);
                                u64 v145 = At<u64>(frame, 0x38);
                                u64 v146 = At<u64>(frame, 0x28);
                                u64 v147 = At<u64>((void*)v143, 0x0);
                                At<u64>((void*)v144, 0x0) = v147;
                                u32 v148 = At<u32>((void*)v143, 0x7);
                                At<u32>((void*)v144, 0x7) = v148;
                                if (!((u8*)v146 == (u8*)v145)) {
                                    if (!(v145 == 0)) {
                                        HeapFree((void*)v145);
                                    }
                                }
                            } else {
                                u64 v155 = self->mUnk20;
                                self->mUnk18 = 0x0;
                                if (!(v155 == 0)) {
                                    u64 v156 = self->mUnk10;
                                    if ((u8*)v156 != (u8*)v155) {
                                        HeapFree((void*)v155);
                                    }
                                }
                                u64 v163 = At<u64>(frame, 0x20);
                                u64 v164 = At<u64>(frame, 0x28);
                                self->mUnk08 = v163;
                                self->mUnk10 = 0x0;
                                if (v164 != 0) {
                                    u64 m674;
                                    if (v164 == (u64)(u64)((frame + 0x20))) {
                                        u64 v165 = At<u64>(frame, 0x18);
                                        m674 = v165;
                                    } else {
                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                        m674 = v164;
                                    }
                                    self->mUnk10 = m674;
                                } else {
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                }
                                u32 v166 = At<u32>(frame, 0x30);
                                u32 v167 = At<u32>(frame, 0x34);
                                self->mUnk18 = v166;
                                self->mUnk1C = v167;
                                u64 v168 = At<u64>(frame, 0x8);
                                u64 v169 = At<u64>(frame, 0x38);
                                u64 v170 = At<u64>((void*)v168, 0x0);
                                u64 v171 = At<u64>(frame, 0x10);
                                self->mUnk20 = v169;
                                At<u64>((void*)v171, 0x0) = v170;
                                u32 v172 = At<u32>((void*)v168, 0x7);
                                At<u32>((void*)v171, 0x7) = v172;
                            }
                            m744 = 0xAF7F6313;
                            m745 = 0x92594FFB;
                            m746 = 0xAF7F6314;
                            m747 = 0xE569DFC5;
                            m748 = 0xC985C931;
                            m749 = 0xE569DFC6;
                            m750 = 0x2DA38D87;
                            m751 = 0x4404958;
                            m752 = 0x2DA38D88;
                            m754 = (u64)(u32)m34;
                            m755 = 0x61949845;
                            m756 = 0x6FA3381F;
                        } else {
                            u64 m730;
                            u64 m731;
                            u64 m732;
                            u64 m733;
                            u64 m734;
                            u64 m735;
                            u64 m736;
                            u64 m737;
                            u64 m738;
                            u64 m740;
                            u64 m741;
                            u64 m742;
                            if (m21 != 0x4E350372u) {
                                u64 v173 = At<u64>(a1, 0x8);
                                u64 m698;
                                u64 m699;
                                u64 m700;
                                u64 m701;
                                u64 m702;
                                u64 m703;
                                u64 m704;
                                u64 m705;
                                u64 m706;
                                u64 m708;
                                u64 m709;
                                u64 m710;
                                if (m38 == 0) {
                                    u64 v174 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v173;
                                    u64 t91 = (u64)(v174 + (u64)m38);
                                    At<u64>(a1, 0x30) = t91;
                                    m698 = m25;
                                    m699 = m26;
                                    m700 = m27;
                                    m701 = m28;
                                    m702 = m29;
                                    m703 = m30;
                                    m704 = m31;
                                    m705 = m32;
                                    m706 = m33;
                                    m708 = m34;
                                    m709 = m35;
                                    m710 = m36;
                                } else {
                                    u64 v175 = At<u64>(a1, 0x10);
                                    u64 m684;
                                    u64 m685;
                                    u64 m686;
                                    u64 m687;
                                    u64 m688;
                                    u64 m689;
                                    u64 m690;
                                    u64 m691;
                                    u64 m692;
                                    u64 m694;
                                    u64 m695;
                                    u64 m696;
                                    u64 l26 = (u64)m38;
                                    u64 l27 = v173;
                                    for (;;) {
                                        u64 t92 = (u64)(v175 - l27);
                                        u64 t93 = (u64)((l26 < t92) ? l26 : t92);
                                        if (t93 == 0) {
                                            u64 v176 = At<u64>(a1, 0x0);
                                            u64 v177 = At<u64>((void*)v176, 0x20);
                                            u64 r24 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v177)(a1, l26, m33, m34, m35, m36);
                                            if ((((u32)r24 >> 0) & 1) != 0) {
                                                u64 v178 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l27;
                                                u64 t94 = (u64)(v178 + (u64)m38);
                                                At<u64>(a1, 0x30) = t94;
                                                m684 = 0xAF7F6313;
                                                m685 = 0x92594FFB;
                                                m686 = 0xAF7F6314;
                                                m687 = 0xE569DFC5;
                                                m688 = 0xC985C931;
                                                m689 = 0xE569DFC6;
                                                m690 = 0x2DA38D87;
                                                m691 = 0x4404958;
                                                m692 = 0x2DA38D88;
                                                m694 = 0x43B3846A;
                                                m695 = 0x61949845;
                                                m696 = 0x6FA3381F;
                                                break;
                                            } else {
                                                m684 = 0xAF7F6313;
                                                m685 = 0x92594FFB;
                                                m686 = 0xAF7F6314;
                                                m687 = 0xE569DFC5;
                                                m688 = 0xC985C931;
                                                m689 = 0xE569DFC6;
                                                m690 = 0x2DA38D87;
                                                m691 = 0x4404958;
                                                m692 = 0x2DA38D88;
                                                m694 = 0x43B3846A;
                                                m695 = 0x61949845;
                                                m696 = 0x6FA3381F;
                                                break;
                                            }
                                        } else {
                                            u64 t95 = (u64)(t93 + l27);
                                            u64 t96 = (u64)(l26 - t93);
                                            if ((u8*)l26 != (u8*)t93) {
                                                u64 nl26 = t96;
                                                u64 nl27 = t95;
                                                l26 = nl26;
                                                l27 = nl27;
                                                continue;
                                            } else {
                                                u64 v179 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t95;
                                                u64 t97 = (u64)(v179 + (u64)m38);
                                                At<u64>(a1, 0x30) = t97;
                                                m684 = m25;
                                                m685 = m26;
                                                m686 = m27;
                                                m687 = m28;
                                                m688 = m29;
                                                m689 = m30;
                                                m690 = m31;
                                                m691 = m32;
                                                m692 = m33;
                                                m694 = m34;
                                                m695 = m35;
                                                m696 = m36;
                                                break;
                                            }
                                        }
                                    }
                                    m698 = m684;
                                    m699 = m685;
                                    m700 = m686;
                                    m701 = m687;
                                    m702 = m688;
                                    m703 = m689;
                                    m704 = m690;
                                    m705 = m691;
                                    m706 = m692;
                                    m708 = m694;
                                    m709 = m695;
                                    m710 = m696;
                                }
                                m730 = m698;
                                m731 = m699;
                                m732 = m700;
                                m733 = m701;
                                m734 = m702;
                                m735 = m703;
                                m736 = m704;
                                m737 = m705;
                                m738 = m706;
                                m740 = m708;
                                m741 = m709;
                                m742 = m710;
                            } else {
                                u32 v180 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m728;
                                u64 m714;
                                u64 m715;
                                u64 m716;
                                u64 m717;
                                u64 m718;
                                u64 m719;
                                u64 m720;
                                u64 m721;
                                u64 m722;
                                u64 m724;
                                u64 m725;
                                u64 m726;
                                if (v180 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u32 v181 = At<u32>(frame, 0x20);
                                    u32 v182 = At<u32>(a1, 0x38);
                                    u32 m711;
                                    if (v182 != 0) {
                                        m711 = v181;
                                    } else {
                                        u32 t98 = (u32)__builtin_bswap32(v181);
                                        m711 = t98;
                                    }
                                    m728 = m711;
                                    m714 = 0xAF7F6313;
                                    m715 = 0x92594FFB;
                                    m716 = 0xAF7F6314;
                                    m717 = 0xE569DFC5;
                                    m718 = 0xC985C931;
                                    m719 = 0xE569DFC6;
                                    m720 = 0x2DA38D87;
                                    m721 = 0x4404958;
                                    m722 = 0x2DA38D88;
                                    m724 = (u64)(u32)m34;
                                    m725 = 0x61949845;
                                    m726 = 0x6FA3381F;
                                } else {
                                    u64 v183 = At<u64>(a1, 0x20);
                                    u64 v184 = At<u64>(a1, 0x8);
                                    u64 t99 = (u64)((u8*)v183) + v184;
                                    u32 v185 = At<u32>((void*)t99, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v184 + 0x4;
                                    u64 v186 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v186 + 0x4;
                                    u32 m712;
                                    if (m37 == 0) {
                                        u32 t100 = (u32)((u32)(v185) >> 24 | ((u32)(v185) >> 8 & 0xFF00) | ((u32)(v185) << 8 & 0xFF0000) | (u32)(v185) << 24);  // cold
                                        m712 = t100;  // cold
                                    } else {
                                        m712 = v185;
                                    }
                                    m728 = m712;
                                    m714 = m25;
                                    m715 = m26;
                                    m716 = m27;
                                    m717 = m28;
                                    m718 = m29;
                                    m719 = m30;
                                    m720 = m31;
                                    m721 = m32;
                                    m722 = m33;
                                    m724 = m34;
                                    m725 = m35;
                                    m726 = m36;
                                }
                                self->mUnk60 = m728;
                                m730 = m714;
                                m731 = m715;
                                m732 = m716;
                                m733 = m717;
                                m734 = m718;
                                m735 = m719;
                                m736 = m720;
                                m737 = m721;
                                m738 = m722;
                                m740 = m724;
                                m741 = m725;
                                m742 = m726;
                            }
                            m744 = m730;
                            m745 = m731;
                            m746 = m732;
                            m747 = m733;
                            m748 = m734;
                            m749 = m735;
                            m750 = m736;
                            m751 = m737;
                            m752 = m738;
                            m754 = m740;
                            m755 = m741;
                            m756 = m742;
                        }
                        m883 = m744;
                        m884 = m745;
                        m885 = m746;
                        m886 = m747;
                        m887 = m748;
                        m888 = m749;
                        m889 = m750;
                        m890 = m751;
                        m891 = m752;
                        m893 = m754;
                        m894 = m755;
                        m895 = m756;
                    } else {
                        u64 m869;
                        u64 m870;
                        u64 m871;
                        u64 m872;
                        u64 m873;
                        u64 m874;
                        u64 m875;
                        u64 m876;
                        u64 m877;
                        u64 m879;
                        u64 m880;
                        u64 m881;
                        if (m21 == (u32)m35) {
                            u32 v187 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m774;
                            u64 m760;
                            u64 m761;
                            u64 m762;
                            u64 m763;
                            u64 m764;
                            u64 m765;
                            u64 m766;
                            u64 m767;
                            u64 m768;
                            u64 m770;
                            u64 m771;
                            u64 m772;
                            if (v187 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u32 v188 = At<u32>(frame, 0x20);
                                u32 v189 = At<u32>(a1, 0x38);
                                u32 m757;
                                if (v189 != 0) {
                                    m757 = v188;
                                } else {
                                    u32 t101 = (u32)__builtin_bswap32(v188);
                                    m757 = t101;
                                }
                                m774 = m757;
                                m760 = 0xAF7F6313;
                                m761 = 0x92594FFB;
                                m762 = 0xAF7F6314;
                                m763 = 0xE569DFC5;
                                m764 = 0xC985C931;
                                m765 = 0xE569DFC6;
                                m766 = 0x2DA38D87;
                                m767 = 0x4404958;
                                m768 = 0x2DA38D88;
                                m770 = (u64)(u32)m34;
                                m771 = 0x61949845;
                                m772 = 0x6FA3381F;
                            } else {
                                u64 v190 = At<u64>(a1, 0x20);
                                u64 v191 = At<u64>(a1, 0x8);
                                u64 t102 = (u64)((u8*)v190) + v191;
                                u32 v192 = At<u32>((void*)t102, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v191 + 0x4;
                                u64 v193 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v193 + 0x4;
                                u32 m758;
                                if (m37 == 0) {
                                    u32 t103 = (u32)((u32)(v192) >> 24 | ((u32)(v192) >> 8 & 0xFF00) | ((u32)(v192) << 8 & 0xFF0000) | (u32)(v192) << 24);  // cold
                                    m758 = t103;  // cold
                                } else {
                                    m758 = v192;
                                }
                                m774 = m758;
                                m760 = m25;
                                m761 = m26;
                                m762 = m27;
                                m763 = m28;
                                m764 = m29;
                                m765 = m30;
                                m766 = m31;
                                m767 = m32;
                                m768 = m33;
                                m770 = m34;
                                m771 = m35;
                                m772 = m36;
                            }
                            self->mUnk3C = m774;
                            m869 = m760;
                            m870 = m761;
                            m871 = m762;
                            m872 = m763;
                            m873 = m764;
                            m874 = m765;
                            m875 = m766;
                            m876 = m767;
                            m877 = m768;
                            m879 = m770;
                            m880 = m771;
                            m881 = m772;
                        } else {
                            u64 m855;
                            u64 m856;
                            u64 m857;
                            u64 m858;
                            u64 m859;
                            u64 m860;
                            u64 m861;
                            u64 m862;
                            u64 m863;
                            u64 m865;
                            u64 m866;
                            u64 m867;
                            if (m21 == (u32)m36) {
                                u32 v194 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m792;
                                u64 m778;
                                u64 m779;
                                u64 m780;
                                u64 m781;
                                u64 m782;
                                u64 m783;
                                u64 m784;
                                u64 m785;
                                u64 m786;
                                u64 m788;
                                u64 m789;
                                u64 m790;
                                if (v194 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u32 v195 = At<u32>(frame, 0x20);
                                    u32 v196 = At<u32>(a1, 0x38);
                                    u32 m775;
                                    if (v196 != 0) {
                                        m775 = v195;
                                    } else {
                                        u32 t104 = (u32)__builtin_bswap32(v195);
                                        m775 = t104;
                                    }
                                    m792 = m775;
                                    m778 = 0xAF7F6313;
                                    m779 = 0x92594FFB;
                                    m780 = 0xAF7F6314;
                                    m781 = 0xE569DFC5;
                                    m782 = 0xC985C931;
                                    m783 = 0xE569DFC6;
                                    m784 = 0x2DA38D87;
                                    m785 = 0x4404958;
                                    m786 = 0x2DA38D88;
                                    m788 = (u64)(u32)m34;
                                    m789 = 0x61949845;
                                    m790 = 0x6FA3381F;
                                } else {
                                    u64 v197 = At<u64>(a1, 0x20);
                                    u64 v198 = At<u64>(a1, 0x8);
                                    u64 t105 = (u64)((u8*)v197) + v198;
                                    u32 v199 = At<u32>((void*)t105, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v198 + 0x4;
                                    u64 v200 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v200 + 0x4;
                                    u32 m776;
                                    if (m37 == 0) {
                                        u32 t106 = (u32)((u32)(v199) >> 24 | ((u32)(v199) >> 8 & 0xFF00) | ((u32)(v199) << 8 & 0xFF0000) | (u32)(v199) << 24);  // cold
                                        m776 = t106;  // cold
                                    } else {
                                        m776 = v199;
                                    }
                                    m792 = m776;
                                    m778 = m25;
                                    m779 = m26;
                                    m780 = m27;
                                    m781 = m28;
                                    m782 = m29;
                                    m783 = m30;
                                    m784 = m31;
                                    m785 = m32;
                                    m786 = m33;
                                    m788 = m34;
                                    m789 = m35;
                                    m790 = m36;
                                }
                                self->mUnk48 = m792;
                                m855 = m778;
                                m856 = m779;
                                m857 = m780;
                                m858 = m781;
                                m859 = m782;
                                m860 = m783;
                                m861 = m784;
                                m862 = m785;
                                m863 = m786;
                                m865 = m788;
                                m866 = m789;
                                m867 = m790;
                            } else {
                                u64 m841;
                                u64 m842;
                                u64 m843;
                                u64 m844;
                                u64 m845;
                                u64 m846;
                                u64 m847;
                                u64 m848;
                                u64 m849;
                                u64 m851;
                                u64 m852;
                                u64 m853;
                                if (m21 != 0x7352C195u) {
                                    u64 v201 = At<u64>(a1, 0x8);
                                    u64 m809;
                                    u64 m810;
                                    u64 m811;
                                    u64 m812;
                                    u64 m813;
                                    u64 m814;
                                    u64 m815;
                                    u64 m816;
                                    u64 m817;
                                    u64 m819;
                                    u64 m820;
                                    u64 m821;
                                    if (m38 == 0) {
                                        u64 v202 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v201;
                                        u64 t107 = (u64)(v202 + (u64)m38);
                                        At<u64>(a1, 0x30) = t107;
                                        m809 = m25;
                                        m810 = m26;
                                        m811 = m27;
                                        m812 = m28;
                                        m813 = m29;
                                        m814 = m30;
                                        m815 = m31;
                                        m816 = m32;
                                        m817 = m33;
                                        m819 = m34;
                                        m820 = m35;
                                        m821 = m36;
                                    } else {
                                        u64 v203 = At<u64>(a1, 0x10);
                                        u64 m795;
                                        u64 m796;
                                        u64 m797;
                                        u64 m798;
                                        u64 m799;
                                        u64 m800;
                                        u64 m801;
                                        u64 m802;
                                        u64 m803;
                                        u64 m805;
                                        u64 m806;
                                        u64 m807;
                                        u64 l28 = (u64)m38;
                                        u64 l29 = v201;
                                        for (;;) {
                                            u64 t108 = (u64)(v203 - l29);
                                            u64 t109 = (u64)((l28 < t108) ? l28 : t108);
                                            if (t109 == 0) {
                                                u64 v204 = At<u64>(a1, 0x0);
                                                u64 v205 = At<u64>((void*)v204, 0x20);
                                                u64 r28 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v205)(a1, l28, m33, m34, m35, m36);
                                                if ((((u32)r28 >> 0) & 1) != 0) {
                                                    u64 v206 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l29;
                                                    u64 t110 = (u64)(v206 + (u64)m38);
                                                    At<u64>(a1, 0x30) = t110;
                                                    m795 = 0xAF7F6313;
                                                    m796 = 0x92594FFB;
                                                    m797 = 0xAF7F6314;
                                                    m798 = 0xE569DFC5;
                                                    m799 = 0xC985C931;
                                                    m800 = 0xE569DFC6;
                                                    m801 = 0x2DA38D87;
                                                    m802 = 0x4404958;
                                                    m803 = 0x2DA38D88;
                                                    m805 = 0x43B3846A;
                                                    m806 = 0x61949845;
                                                    m807 = 0x6FA3381F;
                                                    break;
                                                } else {
                                                    m795 = 0xAF7F6313;
                                                    m796 = 0x92594FFB;
                                                    m797 = 0xAF7F6314;
                                                    m798 = 0xE569DFC5;
                                                    m799 = 0xC985C931;
                                                    m800 = 0xE569DFC6;
                                                    m801 = 0x2DA38D87;
                                                    m802 = 0x4404958;
                                                    m803 = 0x2DA38D88;
                                                    m805 = 0x43B3846A;
                                                    m806 = 0x61949845;
                                                    m807 = 0x6FA3381F;
                                                    break;
                                                }
                                            } else {
                                                u64 t111 = (u64)(t109 + l29);
                                                u64 t112 = (u64)(l28 - t109);
                                                if ((u8*)l28 != (u8*)t109) {
                                                    u64 nl28 = t112;
                                                    u64 nl29 = t111;
                                                    l28 = nl28;
                                                    l29 = nl29;
                                                    continue;
                                                } else {
                                                    u64 v207 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t111;
                                                    u64 t113 = (u64)(v207 + (u64)m38);
                                                    At<u64>(a1, 0x30) = t113;
                                                    m795 = m25;
                                                    m796 = m26;
                                                    m797 = m27;
                                                    m798 = m28;
                                                    m799 = m29;
                                                    m800 = m30;
                                                    m801 = m31;
                                                    m802 = m32;
                                                    m803 = m33;
                                                    m805 = m34;
                                                    m806 = m35;
                                                    m807 = m36;
                                                    break;
                                                }
                                            }
                                        }
                                        m809 = m795;
                                        m810 = m796;
                                        m811 = m797;
                                        m812 = m798;
                                        m813 = m799;
                                        m814 = m800;
                                        m815 = m801;
                                        m816 = m802;
                                        m817 = m803;
                                        m819 = m805;
                                        m820 = m806;
                                        m821 = m807;
                                    }
                                    m841 = m809;
                                    m842 = m810;
                                    m843 = m811;
                                    m844 = m812;
                                    m845 = m813;
                                    m846 = m814;
                                    m847 = m815;
                                    m848 = m816;
                                    m849 = m817;
                                    m851 = m819;
                                    m852 = m820;
                                    m853 = m821;
                                } else {
                                    u32 v208 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x20) = 0x0;
                                    u32 m839;
                                    u64 m825;
                                    u64 m826;
                                    u64 m827;
                                    u64 m828;
                                    u64 m829;
                                    u64 m830;
                                    u64 m831;
                                    u64 m832;
                                    u64 m833;
                                    u64 m835;
                                    u64 m836;
                                    u64 m837;
                                    if (v208 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                        u32 v209 = At<u32>(frame, 0x20);
                                        u32 v210 = At<u32>(a1, 0x38);
                                        u32 m822;
                                        if (v210 != 0) {
                                            m822 = v209;
                                        } else {
                                            u32 t114 = (u32)__builtin_bswap32(v209);
                                            m822 = t114;
                                        }
                                        m839 = m822;
                                        m825 = 0xAF7F6313;
                                        m826 = 0x92594FFB;
                                        m827 = 0xAF7F6314;
                                        m828 = 0xE569DFC5;
                                        m829 = 0xC985C931;
                                        m830 = 0xE569DFC6;
                                        m831 = 0x2DA38D87;
                                        m832 = 0x4404958;
                                        m833 = 0x2DA38D88;
                                        m835 = (u64)(u32)m34;
                                        m836 = 0x61949845;
                                        m837 = 0x6FA3381F;
                                    } else {
                                        u64 v211 = At<u64>(a1, 0x20);
                                        u64 v212 = At<u64>(a1, 0x8);
                                        u64 t115 = (u64)((u8*)v211) + v212;
                                        u32 v213 = At<u32>((void*)t115, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v212 + 0x4;
                                        u64 v214 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v214 + 0x4;
                                        u32 m823;
                                        if (m37 == 0) {
                                            u32 t116 = (u32)((u32)(v213) >> 24 | ((u32)(v213) >> 8 & 0xFF00) | ((u32)(v213) << 8 & 0xFF0000) | (u32)(v213) << 24);  // cold
                                            m823 = t116;  // cold
                                        } else {
                                            m823 = v213;
                                        }
                                        m839 = m823;
                                        m825 = m25;
                                        m826 = m26;
                                        m827 = m27;
                                        m828 = m28;
                                        m829 = m29;
                                        m830 = m30;
                                        m831 = m31;
                                        m832 = m32;
                                        m833 = m33;
                                        m835 = m34;
                                        m836 = m35;
                                        m837 = m36;
                                    }
                                    self->mUnk40 = m839;
                                    m841 = m825;
                                    m842 = m826;
                                    m843 = m827;
                                    m844 = m828;
                                    m845 = m829;
                                    m846 = m830;
                                    m847 = m831;
                                    m848 = m832;
                                    m849 = m833;
                                    m851 = m835;
                                    m852 = m836;
                                    m853 = m837;
                                }
                                m855 = m841;
                                m856 = m842;
                                m857 = m843;
                                m858 = m844;
                                m859 = m845;
                                m860 = m846;
                                m861 = m847;
                                m862 = m848;
                                m863 = m849;
                                m865 = m851;
                                m866 = m852;
                                m867 = m853;
                            }
                            m869 = m855;
                            m870 = m856;
                            m871 = m857;
                            m872 = m858;
                            m873 = m859;
                            m874 = m860;
                            m875 = m861;
                            m876 = m862;
                            m877 = m863;
                            m879 = m865;
                            m880 = m866;
                            m881 = m867;
                        }
                        m883 = m869;
                        m884 = m870;
                        m885 = m871;
                        m886 = m872;
                        m887 = m873;
                        m888 = m874;
                        m889 = m875;
                        m890 = m876;
                        m891 = m877;
                        m893 = m879;
                        m894 = m880;
                        m895 = m881;
                    }
                    m897 = m883;
                    m898 = m884;
                    m899 = m885;
                    m900 = m886;
                    m901 = m887;
                    m902 = m888;
                    m903 = m889;
                    m904 = m890;
                    m905 = m891;
                    m907 = m893;
                    m908 = m894;
                    m909 = m895;
                }
                m911 = m897;
                m912 = m898;
                m913 = m899;
                m914 = m900;
                m915 = m901;
                m916 = m902;
                m917 = m903;
                m918 = m904;
                m919 = m905;
                m921 = m907;
                m922 = m908;
                m923 = m909;
            }
            u32 t117 = (u32)((u32)l10 + 0x1u);
            if (t117 != t2) {
                u64 nl1 = m911;
                u64 nl2 = m912;
                u64 nl3 = m913;
                u64 nl4 = m914;
                u64 nl5 = m915;
                u64 nl6 = m916;
                u64 nl7 = m917;
                u64 nl8 = m918;
                u64 nl9 = m919;
                u64 nl10 = (u64)t117;
                u64 nl11 = m921;
                u64 nl12 = m922;
                u64 nl13 = m923;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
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
                continue;
            } else {
                break;
            }
        }
    }
}
