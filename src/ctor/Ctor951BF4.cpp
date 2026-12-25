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

extern u8 G_71013D4BD0[] __asm__("g_71013D4BD0");
extern u8 G_71013D4C18[] __asm__("g_71013D4C18");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u8 G_710182C368[] __asm__("g_710182C368");
Pair2 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_71001E2C20(void*, void*) __asm__("Fn_71001E2C20");
Pair2 Fn_71003628D0(void*, void*) __asm__("Fn_71003628D0");
Pair2 Fn_710052B570(u64, void*, u64) __asm__("Fn_710052B570");
Pair2 Fn_710052BC80(void*) __asm__("Fn_710052BC80");
Pair2 Fn_71009525E0(void*) __asm__("Fn_71009525E0");
Pair2 Fn_7100952620(void*) __asm__("Fn_7100952620");
Pair2 Fn_7100952660(void*) __asm__("Fn_7100952660");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadKeyList1E2D58(void*, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
Pair2 Fn_ReadStringRefInto3E4060(void*, void*, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Obj951BF4 {
 u64 mUnk00;  // 0x00
 u64 mUnk08;  // 0x08
 u8 mPad10[0x80];
 u64 mUnk90;  // 0x90
 u64 mUnk98;  // 0x98
 u64 mUnkA0;  // 0xA0
 u64 mUnkA8;  // 0xA8
 u8 mPadB0[0x8];
 u32 mUnkB8;  // 0xB8
 u32 mUnkBC;  // 0xBC
 u64 mUnkC0;  // 0xC0
 u8 mPadC8[0xE8];
 u64 mUnk1B0;  // 0x1B0
 u64 mUnk1B8;  // 0x1B8
 u32 mUnk1C0;  // 0x1C0
 u32 mUnk1C4;  // 0x1C4
 u64 mUnk1C8;  // 0x1C8
 u8 mPad1D0[0xD0];
 u32 mUnk2A0;  // 0x2A0
 u32 mUnk2A4;  // 0x2A4
 u32 mUnk2A8;  // 0x2A8
 u8 mPad2AC[0x4];
 u8 mUnk2B0;  // 0x2B0
 u8 mPad2B1[0x3];
 u32 mUnk2B4;  // 0x2B4
 u32 mUnk2B8;  // 0x2B8
 u8 mUnk2BC;  // 0x2BC
};

Pair2 Fn_7100951BF4(Obj951BF4* self, u8* a1, u64 a2) __asm__("Fn_7100951BF4");

// 0x7100951BF4
Pair2 Fn_7100951BF4(Obj951BF4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xB0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m16;
    u64 m8;
    u64 m9;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x20);
        m16 = v1;
        m8 = r0;
        m9 = y0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
        m9 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m578;
    u64 m579;
    if (t2 == 0) {
        m578 = m8;
        m579 = m9;
    } else {
        At<void*>(frame, 0x10) = (u8*)self + 0x1D0;
        At<void*>(frame, 0x18) = (u8*)self + 0x1B0;
        u64 m554;
        u64 m555;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0xFFFFFFFFFFFFFFFF;
        u64 l3 = (u64)((u64)self + 0x10);
        u64 l4 = (u64)t2;
        u64 l5 = 0x0;
        u64 l6 = (u64)(u64)(frame + 0x40);
        u64 l7 = a2;
        u64 l8 = 0x3E0C1E4C;
        u64 l9 = (u64)(u64)(frame + 0x20);
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m26;
            u64 m24;
            u64 m25;
            u64 m22;
            u64 m23;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x20);
                m26 = v8;
                m24 = 0x0;
                m25 = 0xFFFFFFFFFFFFFFFF;
                m22 = r1;
                m23 = y1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m24 = l1;
                m25 = l2;
                m22 = l0;
                m23 = 0x0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m29;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);
                m29 = t4;
            } else {
                m29 = m26;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m40;
            u32 m39;
            u64 m37;
            u64 m38;
            u64 m34;
            u64 m35;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                m40 = v16;
                m39 = v15;
                m37 = 0x0;
                m38 = 0xFFFFFFFFFFFFFFFF;
                m34 = r2;
                m35 = y2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m40 = v13;
                m39 = v19;
                m37 = m24;
                m38 = m25;
                m34 = m22;
                m35 = m23;
            }
            u32 m41;
            if (m40 == 0) {
                u32 t6 = (u32)(u32)(((m39 >> 8) & 0x00FF00FF) | ((m39 & 0x00FF00FF) << 8));
                m41 = t6;
            } else {
                m41 = m39;
            }
            void* m528;
            u64 m544;
            u64 m535;
            u64 m538;
            u64 m542;
            u64 m545;
            u64 m546;
            u64 m547;
            u64 m536;
            u64 m522;
            u64 m513;
            u64 m516;
            u64 m520;
            u64 m523;
            u64 m524;
            u64 m525;
            u64 m514;
            if ((s32)m29 <= (s32)(u32)l8) {
                u64 m349;
                u64 m340;
                u64 m343;
                u64 m347;
                u64 m350;
                u64 m351;
                u64 m352;
                u64 m341;
                if ((s32)m29 <= (s32)0x7689827u) {
                    u64 m165;
                    u64 m168;
                    u64 m172;
                    u64 m166;
                    u64 m149;
                    u64 m152;
                    u64 m156;
                    u64 m150;
                    if ((s32)m29 <= (s32)0xBBE0D9F9u) {
                        u64 m77;
                        u64 m80;
                        u64 m81;
                        u64 m78;
                        if ((s32)m29 > (s32)0x9520CD9Au) {
                            void* m42;
                            u64 m48;
                            u64 m49;
                            if (m29 != 0x9DA2B769u) {
                                if (m29 == 0x9520CD9Bu) {
                                    m42 = (u8*)self + 0xF0;
                                    goto tail4;
                                } else {
                                    if (m29 != 0x98F5F1D4u) {
                                        goto tail2;
                                    } else {
                                        m42 = (u8*)self + 0x210;
                                        goto tail4;
                                    }
                                }
                            } else {
                                m42 = (u8*)self + 0x150;
                                goto tail4;
                            }
                            tail4:;
                            {
                                Pair2 p3 = Fn_71001E2C20(m42, a1);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                m48 = r3;
                                m49 = y3;
                            }
                            m77 = m48;
                            m80 = 0x0;
                            m81 = 0xFFFFFFFFFFFFFFFF;
                            m78 = m49;
                        } else {
                            u64 m66;
                            u64 m69;
                            u64 m70;
                            u64 m67;
                            if (m29 != 0x9169FA59u) {
                                if (m29 != 0x8436B44Au) {
                                    goto tail2;
                                }
                                Pair2 p4 = Fn_71001E2C20((u8*)self + 0x240, a1);
                                u64 r4 = p4.x;
                                u64 y4 = p4.y;
                                m66 = r4;
                                m69 = 0x0;
                                m70 = 0xFFFFFFFFFFFFFFFF;
                                m67 = y4;
                            } else {
                                u32 v21 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m60;
                                u32 m59;
                                u64 m54;
                                u64 m57;
                                u64 m58;
                                u64 m55;
                                if (v21 == 0) {
                                    Pair2 p5 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    u32 v22 = At<u32>(frame, 0x20);
                                    u32 v23 = At<u32>(a1, 0x38);
                                    m60 = v23;
                                    m59 = v22;
                                    m54 = r5;
                                    m57 = 0x0;
                                    m58 = 0xFFFFFFFFFFFFFFFF;
                                    m55 = y5;
                                } else {
                                    u64 v24 = At<u64>(a1, 0x20);
                                    u64 v25 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                                    u64 v27 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                                    m60 = m40;
                                    m59 = v26;
                                    m54 = m34;
                                    m57 = m37;
                                    m58 = m38;
                                    m55 = m35;
                                }
                                u32 m61;
                                if (m60 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m59);
                                    m61 = t8;
                                } else {
                                    m61 = m59;
                                }
                                self->mUnk2A0 = m61;
                                m66 = m54;
                                m69 = m57;
                                m70 = m58;
                                m67 = m55;
                            }
                            m77 = m66;
                            m80 = m69;
                            m81 = m70;
                            m78 = m67;
                        }
                        m149 = m77;
                        m152 = m80;
                        m156 = m81;
                        m150 = m78;
                    } else {
                        u64 m135;
                        u64 m138;
                        u64 m142;
                        u64 m136;
                        if ((s32)m29 > (s32)0xD7F40190u) {
                            u64 m88;
                            u64 m89;
                            if (m29 != 0xDB159F55u) {
                                if (m29 != 0xFFA458F8u) {
                                    if (m29 != 0xD7F40191u) {
                                        goto tail2;
                                    } else {
                                        m528 = (u8*)self + 0x2BE;
                                        goto tail0;
                                    }
                                }
                                Pair2 p6 = Fn_7100952620(a1);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                self->mUnk2B0 = (u8)(u32)r6;
                                m88 = r6;
                                m89 = y6;
                            } else {
                                Pair2 p7 = Fn_71001E2C20((u8*)self + 0x30, a1);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                m88 = r7;
                                m89 = y7;
                            }
                            m135 = m88;
                            m138 = 0x0;
                            m142 = 0xFFFFFFFFFFFFFFFF;
                            m136 = m89;
                        } else {
                            u64 m121;
                            u64 m124;
                            u64 m128;
                            u64 m122;
                            if (m29 != 0xBBE0D9FAu) {
                                u64 m94;
                                u64 m95;
                                if (m29 != 0xC015C373u) {
                                    if (m29 != 0xC2F13E0Cu) {
                                        goto tail2;
                                    }
                                    Pair2 p8 = Fn_7100952660(a1);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    self->mUnk2B8 = (u32)r8;
                                    m94 = r8;
                                    m95 = y8;
                                } else {
                                    Pair2 p9 = Fn_71003628D0((u8*)self + 0x2AC, a1);
                                    u64 r9 = p9.x;
                                    u64 y9 = p9.y;
                                    m94 = r9;
                                    m95 = y9;
                                }
                                m121 = m94;
                                m124 = 0x0;
                                m128 = 0xFFFFFFFFFFFFFFFF;
                                m122 = m95;
                            } else {
                                u32 v28 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m106;
                                u32 m105;
                                u64 m103;
                                u64 m104;
                                u64 m100;
                                u64 m101;
                                if (v28 == 0) {
                                    Pair2 p10 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    u32 v29 = At<u32>(frame, 0x20);
                                    u32 v30 = At<u32>(a1, 0x38);
                                    m106 = v30;
                                    m105 = v29;
                                    m103 = 0x0;
                                    m104 = 0xFFFFFFFFFFFFFFFF;
                                    m100 = r10;
                                    m101 = y10;
                                } else {
                                    u64 v31 = At<u64>(a1, 0x20);
                                    u64 v32 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v31) + v32;
                                    u32 v33 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                    u64 v34 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                    m106 = m40;
                                    m105 = v33;
                                    m103 = m37;
                                    m104 = m38;
                                    m100 = m34;
                                    m101 = m35;
                                }
                                u32 m107;
                                if (m106 == 0) {
                                    u32 t10 = (u32)__builtin_bswap32(m105);
                                    m107 = t10;
                                } else {
                                    m107 = m105;
                                }
                                u64 m113;
                                u64 m109;
                                u64 l10 = 0x9;
                                u64 l11 = m103;
                                u64 l12 = (u64)(u64)G_71013D4BD0;
                                for (;;) {
                                    u64 t11 = (u64)(l10 >> 1);
                                    u64 t12 = (u64)(m104 ^ (l10 >> 1));
                                    u64 t13 = (u64)(l10 + t12);
                                    u64 t14 = (u64)(l12 + (t11 << 3));
                                    u32 v35 = At<u32>((void*)t14, 0x0);
                                    u64 t15 = (u64)((v35 < m107) ? t13 : t11);
                                    u64 t16 = (u64)((v35 < m107) ? (u64)((u64)t14 + 0x8) : l12);
                                    if ((s64)t15 > (s64)0x0ull) {
                                        u64 nl10 = t15;
                                        u64 nl11 = t11;
                                        u64 nl12 = t16;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m113 = t16;
                                        m109 = t11;
                                        break;
                                    }
                                }
                                u32 m116;
                                if (m113 == (u64)(u64)G_71013D4C18) {
                                    goto tail8;
                                }
                                {
                                    u32 v36 = At<u32>((void*)m113, 0x0);
                                    if (v36 > m107) {
                                        goto tail8;
                                    }
                                    u32 v37 = At<u32>((void*)m113, 0x4);
                                    m116 = v37;
                                    goto tail9;
                                }
                                tail8:;
                                {
                                    m116 = 0x0;
                                }
                                tail9:;
                                self->mUnk2B4 = m116;
                                m121 = m100;
                                m124 = m109;
                                m128 = m104;
                                m122 = m101;
                            }
                            m135 = m121;
                            m138 = m124;
                            m142 = m128;
                            m136 = m122;
                        }
                        m149 = m135;
                        m152 = m138;
                        m156 = m142;
                        m150 = m136;
                    }
                    m165 = m149;
                    m168 = m152;
                    m172 = m156;
                    m166 = m150;
                    goto tail10;
                    tail2:;
                    {
                        Pair2 p11 = Fn_CInputStream_Skip(a1, (u64)m41);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        m165 = r11;
                        m168 = 0x0;
                        m172 = 0xFFFFFFFFFFFFFFFF;
                        m166 = y11;
                    }
                    tail10:;
                    m349 = l4;
                    m340 = m165;
                    m343 = m168;
                    m347 = m172;
                    m350 = l7;
                    m351 = l8;
                    m352 = l9;
                    m341 = m166;
                } else {
                    u64 m330;
                    u64 m325;
                    u64 m328;
                    u64 m331;
                    u64 m332;
                    u64 m333;
                    u64 m326;
                    u64 m314;
                    u64 m309;
                    u64 m312;
                    u64 m315;
                    u64 m316;
                    u64 m317;
                    u64 m310;
                    if ((s32)m29 > (s32)0x15825BA1u) {
                        u64 m226;
                        u64 m221;
                        u64 m224;
                        u64 m227;
                        u64 m228;
                        u64 m229;
                        u64 m222;
                        if (m29 != 0x3D1DED83u) {
                            if (!(m29 != 0x3C839A70u)) {
                                m528 = (u8*)self + 0x2BF;
                                goto tail0;
                            }
                            if (m29 != 0x15825BA2u) {
                                goto tail11;
                            }
                            Pair2 p12 = Fn_71001E2C20((u8*)self + 0x180, a1);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            m226 = l4;
                            m221 = r12;
                            m224 = 0x0;
                            m227 = l7;
                            m228 = l8;
                            m229 = l9;
                            m222 = y12;
                        } else {
                            At<u64>(frame, 0x8) = l7;
                            Pair2 p13 = Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            u64 m211;
                            u64 m214;
                            u64 m212;
                            if ((u64)(u64)((frame + 0x20)) == (u64)((u64)self + 0xA8)) {
                                u64 v38 = At<u64>(frame, 0x40);
                                u64 v39 = At<u64>(frame, 0x38);
                                u64 v40 = At<u64>(frame, 0x28);
                                At<u64>(self, 0xC8) = v38;
                                u32 v41 = At<u32>(frame, 0x47);
                                At<u32>(self, 0xCF) = v41;
                                u64 m195;
                                u64 m196;
                                u64 m187;
                                u64 m188;
                                if ((v40 == v39) || (v39 == 0)) {
                                    m195 = r13;
                                    m196 = v39;
                                } else {
                                    u64 v42 = At<u64>(G_710182C348, 0x10);
                                    u64 v43 = At<u64>(G_710182C348, 0);
                                    u64 t17 = (u64)(v39 - v43);
                                    u64 t18 = (u64)(t17 >> 17);
                                    u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
                                    u64 t20 = (u64)((u8*)v42) + t19;
                                    u64 v44 = At<u64>((void*)t20, 0x0);
                                    u64 v45 = At<u64>(G_710182C368, 0);
                                    u64 t21 = (u64)((v44 == 0x0ull) ? v45 : v44);
                                    u64 m179;
                                    u64 m180;
                                    if (t21 == 0) {
                                        m179 = t21;
                                        m180 = v39;
                                    } else {
                                        u64 v46 = At<u64>((void*)t21, 0x0);
                                        u64 v47 = At<u64>((void*)v46, 0x30);
                                        Pair2 p14 = ((Pair2 (*)(u64, u64))v47)(t21, v39);
                                        u64 r14 = p14.x;
                                        u64 y14 = p14.y;
                                        m179 = r14;
                                        m180 = y14;
                                    }
                                    m187 = m179;
                                    m188 = m180;
                                    m195 = m187;
                                    m196 = m188;
                                }
                                m211 = m195;
                                m214 = 0x0;
                                m212 = m196;
                            } else {
                                u64 v48 = self->mUnkC0;
                                self->mUnkB8 = 0x0;
                                u64 v49 = At<u64>(self, 0xB0);
                                u64 m203;
                                u64 m204;
                                if (v49 == v48) {
                                    m203 = v48;
                                    m204 = y13;
                                } else {
                                    Pair2 p15 = Fn_Free(v48);
                                    u64 r15 = p15.x;
                                    u64 y15 = p15.y;
                                    m203 = r15;
                                    m204 = y15;
                                }
                                u64 v50 = At<u64>(frame, 0x20);
                                u64 v51 = At<u64>(frame, 0x28);
                                self->mUnkA8 = v50;
                                At<u64>(self, 0xB0) = 0x0;
                                if (v51 != 0) {
                                    if (v51 == (u64)(u64)((frame + 0x20))) {
                                        At<void*>(self, 0xB0) = (u8*)self + 0xA8;
                                    } else {
                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                        At<u64>(self, 0xB0) = v51;
                                    }
                                } else {
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                }
                                u32 v52 = At<u32>(frame, 0x30);
                                u32 v53 = At<u32>(frame, 0x34);
                                u64 v54 = At<u64>(frame, 0x38);
                                u64 v55 = At<u64>(frame, 0x40);
                                self->mUnkB8 = v52;
                                self->mUnkBC = v53;
                                u32 v56 = At<u32>(frame, 0x47);
                                self->mUnkC0 = v54;
                                At<u64>(self, 0xC8) = v55;
                                At<u32>(self, 0xCF) = v56;
                                m211 = m203;
                                m214 = v55;
                                m212 = m204;
                            }
                            u64 v57 = At<u64>(frame, 0x8);
                            m226 = (u64)(u32)l4;
                            m221 = m211;
                            m224 = m214;
                            m227 = v57;
                            m228 = 0x3E0C1E4C;
                            m229 = (u64)(u64)(frame + 0x20);
                            m222 = m212;
                        }
                        m314 = m226;
                        m309 = m221;
                        m312 = m224;
                        m315 = m227;
                        m316 = m228;
                        m317 = m229;
                        m310 = m222;
                    } else {
                        u64 m299;
                        u64 m302;
                        u64 m300;
                        if (m29 != 0x7689828u) {
                            if (m29 != 0x13F9D298u) {
                                goto tail11;
                            }
                            Pair2 p16 = Fn_71001E2C20((u8*)self + 0x1E0, a1);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            m299 = r16;
                            m302 = 0x0;
                            m300 = y16;
                        } else {
                            u64 r17 = ((u64 (*)(void*, void*, u64))Fn_ReadKeyList1E2D58)((frame + 0x20), a1, 0x0);
                            u64 v58 = At<u64>(frame, 0x18);
                            u64 m289;
                            u64 m292;
                            u64 m290;
                            if (l9 == v58) {
                                u64 v59 = At<u64>((void*)l6, 0x0);
                                u64 v60 = At<u64>(frame, 0x10);
                                At<u64>((void*)v60, 0x0) = v59;
                                u64 v61 = At<u64>(frame, 0x38);
                                u64 v62 = At<u64>(frame, 0x28);
                                u32 v63 = At<u32>((void*)l6, 0x7);
                                At<u32>((void*)v60, 0x7) = v63;
                                u64 m254;
                                u64 m255;
                                if (v62 == v61) {
                                    m254 = r17;
                                    m255 = v61;
                                } else {
                                    u64 m245;
                                    u64 m246;
                                    if (v61 == 0) {
                                        m245 = r17;
                                        m246 = v61;
                                    } else {
                                        u64 v64 = At<u64>(G_710182C348, 0x10);
                                        u64 v65 = At<u64>(G_710182C348, 0);
                                        u64 t22 = (u64)(v61 - v65);
                                        u64 t23 = (u64)(t22 >> 17);
                                        u64 t24 = (u64)(t23 & 0x7FFFFFFFFFF8ull);
                                        u64 t25 = (u64)((u8*)v64) + t24;
                                        u64 v66 = At<u64>((void*)t25, 0x0);
                                        u64 v67 = At<u64>(G_710182C368, 0);
                                        u64 t26 = (u64)((v66 == 0x0ull) ? v67 : v66);
                                        u64 m236;
                                        u64 m237;
                                        if (t26 == 0) {
                                            m236 = t26;
                                            m237 = v61;
                                        } else {
                                            u64 v68 = At<u64>((void*)t26, 0x0);
                                            u64 v69 = At<u64>((void*)v68, 0x30);
                                            Pair2 p18 = ((Pair2 (*)(u64, u64))v69)(t26, v61);
                                            u64 r18 = p18.x;
                                            u64 y18 = p18.y;
                                            m236 = r18;
                                            m237 = y18;
                                        }
                                        m245 = m236;
                                        m246 = m237;
                                    }
                                    m254 = m245;
                                    m255 = m246;
                                }
                                m289 = m254;
                                m292 = 0x0;
                                m290 = m255;
                            } else {
                                u64 v70 = self->mUnk1C8;
                                self->mUnk1C0 = 0x0;
                                u64 m279;
                                u64 m280;
                                if (v70 == 0) {
                                    m279 = r17;
                                    m280 = v70;
                                } else {
                                    u64 v71 = self->mUnk1B8;
                                    u64 m271;
                                    u64 m272;
                                    if (v71 != v70) {
                                        u64 v72 = At<u64>(G_710182C348, 0x10);
                                        u64 v73 = At<u64>(G_710182C348, 0);
                                        u64 t27 = (u64)(v70 - v73);
                                        u64 t28 = (u64)(t27 >> 17);
                                        u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
                                        u64 t30 = (u64)((u8*)v72) + t29;
                                        u64 v74 = At<u64>((void*)t30, 0x0);
                                        u64 v75 = At<u64>(G_710182C368, 0);
                                        u64 t31 = (u64)((v74 == 0x0ull) ? v75 : v74);
                                        u64 m263;
                                        u64 m264;
                                        if (t31 == 0) {
                                            m263 = t31;
                                            m264 = v70;
                                        } else {
                                            u64 v76 = At<u64>((void*)t31, 0x0);
                                            u64 v77 = At<u64>((void*)v76, 0x30);
                                            Pair2 p19 = ((Pair2 (*)(u64, u64))v77)(t31, v70);
                                            u64 r19 = p19.x;
                                            u64 y19 = p19.y;
                                            m263 = r19;
                                            m264 = y19;
                                        }
                                        m271 = m263;
                                        m272 = m264;
                                    } else {
                                        m271 = r17;
                                        m272 = v70;
                                    }
                                    m279 = m271;
                                    m280 = m272;
                                }
                                u64 v78 = At<u64>(frame, 0x20);
                                u64 v79 = At<u64>(frame, 0x28);
                                self->mUnk1B0 = v78;
                                self->mUnk1B8 = 0x0;
                                if (v79 != 0) {
                                    u64 m283;
                                    if (v79 == l9) {
                                        u64 v80 = At<u64>(frame, 0x18);
                                        m283 = v80;
                                    } else {
                                        At<u64>(frame, 0x28) = l9;
                                        m283 = v79;
                                    }
                                    self->mUnk1B8 = m283;
                                } else {
                                    At<u64>(frame, 0x28) = l9;
                                }
                                u32 v81 = At<u32>(frame, 0x30);
                                u32 v82 = At<u32>(frame, 0x34);
                                self->mUnk1C0 = v81;
                                u64 v83 = At<u64>(frame, 0x38);
                                u64 v84 = At<u64>((void*)l6, 0x0);
                                self->mUnk1C4 = v82;
                                u64 v85 = At<u64>(frame, 0x10);
                                u32 v86 = At<u32>((void*)l6, 0x7);
                                self->mUnk1C8 = v83;
                                At<u64>((void*)v85, 0x0) = v84;
                                At<u32>((void*)v85, 0x7) = v86;
                                m289 = m279;
                                m292 = v84;
                                m290 = m280;
                            }
                            m299 = m289;
                            m302 = m292;
                            m300 = m290;
                        }
                        m314 = l4;
                        m309 = m299;
                        m312 = m302;
                        m315 = l7;
                        m316 = l8;
                        m317 = l9;
                        m310 = m300;
                    }
                    m330 = m314;
                    m325 = m309;
                    m328 = m312;
                    m331 = m315;
                    m332 = m316;
                    m333 = m317;
                    m326 = m310;
                    goto tail12;
                    tail11:;
                    {
                        Pair2 p20 = Fn_CInputStream_Skip(a1, (u64)m41);
                        u64 r20 = p20.x;
                        u64 y20 = p20.y;
                        m330 = l4;
                        m325 = r20;
                        m328 = 0x0;
                        m331 = l7;
                        m332 = l8;
                        m333 = l9;
                        m326 = y20;
                    }
                    tail12:;
                    m349 = m330;
                    m340 = m325;
                    m343 = m328;
                    m347 = 0xFFFFFFFFFFFFFFFF;
                    m350 = m331;
                    m351 = m332;
                    m352 = m333;
                    m341 = m326;
                }
                m522 = m349;
                m513 = m340;
                m516 = m343;
                m520 = m347;
                m523 = m350;
                m524 = m351;
                m525 = m352;
                m514 = m341;
            } else {
                u64 m502;
                u64 m505;
                u64 m506;
                u64 m503;
                u64 m489;
                u64 m492;
                u64 m493;
                u64 m490;
                if ((s32)m29 > (s32)0x4943B49Cu) {
                    u64 m393;
                    u64 m394;
                    if ((s32)m29 <= (s32)0x5DF7536Fu) {
                        u64 m371;
                        u64 m372;
                        if ((s32)m29 > (s32)0x507FD0E9u) {
                            u64 m359;
                            u64 m360;
                            if (m29 != 0x507FD0EAu) {
                                if (m29 != 0x5CAEF3AEu) {
                                    goto tail13;
                                }
                                Pair2 p21 = Fn_ReadStringRefInto3E4060((u8*)self + 0xD8, a1, l7);
                                u64 r21 = p21.x;
                                u64 y21 = p21.y;
                                m359 = r21;
                                m360 = y21;
                            } else {
                                Pair2 p22 = Fn_71009525E0(a1);
                                u64 r22 = p22.x;
                                u64 y22 = p22.y;
                                self->mUnk2BC = (u8)(u32)r22;
                                m359 = r22;
                                m360 = y22;
                            }
                            m371 = m359;
                            m372 = m360;
                        } else {
                            u64 m365;
                            u64 m366;
                            if (m29 != 0x4943B49Du) {
                                if (m29 != 0x4BA84300u) {
                                    goto tail13;
                                }
                                Pair2 p23 = Fn_710052BC80(a1);
                                u64 r23 = p23.x;
                                u64 y23 = p23.y;
                                self->mUnk2A8 = (u32)r23;
                                m365 = r23;
                                m366 = y23;
                            } else {
                                Pair2 p24 = Fn_71001E2C20((u8*)self + 0x120, a1);
                                u64 r24 = p24.x;
                                u64 y24 = p24.y;
                                m365 = r24;
                                m366 = y24;
                            }
                            m371 = m365;
                            m372 = m366;
                        }
                        m393 = m371;
                        m394 = m372;
                    } else {
                        u64 m385;
                        u64 m386;
                        if ((s32)m29 > (s32)0x60F33C32u) {
                            if (!(m29 != 0x65054BC4u)) {
                                m528 = (u8*)self + 0x2BD;
                                goto tail0;
                            }
                            void* m373;
                            u64 m379;
                            u64 m380;
                            if (m29 != 0x60F33C33u) {
                                if (m29 != 0x7002D76Fu) {
                                    goto tail13;
                                } else {
                                    m373 = (u8*)self + 0x270;
                                    goto tail17;
                                }
                            } else {
                                m373 = (u8*)self + 0x60;
                                goto tail17;
                            }
                            tail17:;
                            {
                                Pair2 p25 = Fn_71001E2C20(m373, a1);
                                u64 r25 = p25.x;
                                u64 y25 = p25.y;
                                m379 = r25;
                                m380 = y25;
                            }
                            m385 = m379;
                            m386 = m380;
                        } else {
                            if (m29 != 0x5DF75370u) {
                                goto tail13;
                            }
                            Pair2 p26 = Fn_7100144F8C((frame + 0x20), a1);
                            u64 r26 = p26.x;
                            u64 y26 = p26.y;
                            u64 v87 = At<u64>(frame, 0x20);
                            u64 v88 = At<u64>(frame, 0x28);
                            self->mUnk00 = v87;
                            self->mUnk08 = v88;
                            m385 = r26;
                            m386 = y26;
                        }
                        m393 = m385;
                        m394 = m386;
                    }
                    m489 = m393;
                    m492 = 0x0;
                    m493 = 0xFFFFFFFFFFFFFFFF;
                    m490 = m394;
                } else {
                    u64 m472;
                    u64 m478;
                    u64 m481;
                    u64 m482;
                    u64 m473;
                    u64 m479;
                    if (m29 == 0x48E21E84u) {
                        Pair2 p27 = Fn_710052B570(l3, a1, l7);
                        u64 r27 = p27.x;
                        u64 y27 = p27.y;
                        m472 = r27;
                        m473 = y27;
                        goto tail19;
                    }
                    {
                        u64 m461;
                        u64 m464;
                        u64 m465;
                        u64 m462;
                        if (m29 != 0x3E0C1E4Du) {
                            if (m29 != 0x3F621256u) {
                                goto tail13;
                            }
                            u32 v89 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x20) = 0x0;
                            u32 m407;
                            u32 m406;
                            u64 m401;
                            u64 m404;
                            u64 m405;
                            u64 m402;
                            if (v89 == 0) {
                                Pair2 p28 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                                u64 r28 = p28.x;
                                u64 y28 = p28.y;
                                u32 v90 = At<u32>(frame, 0x20);
                                u32 v91 = At<u32>(a1, 0x38);
                                m407 = v91;
                                m406 = v90;
                                m401 = r28;
                                m404 = 0x0;
                                m405 = 0xFFFFFFFFFFFFFFFF;
                                m402 = y28;
                            } else {
                                u64 v92 = At<u64>(a1, 0x20);
                                u64 v93 = At<u64>(a1, 0x8);
                                u64 t32 = (u64)((u8*)v92) + v93;
                                u32 v94 = At<u32>((void*)t32, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v93 + 0x4;
                                u64 v95 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v95 + 0x4;
                                m407 = m40;
                                m406 = v94;
                                m401 = m34;
                                m404 = m37;
                                m405 = m38;
                                m402 = m35;
                            }
                            u32 m408;
                            if (m407 == 0) {
                                u32 t33 = (u32)__builtin_bswap32(m406);
                                m408 = t33;
                            } else {
                                m408 = m406;
                            }
                            self->mUnk2A4 = m408;
                            m461 = m401;
                            m464 = m404;
                            m465 = m405;
                            m462 = m402;
                        } else {
                            u64 v96 = At<u64>((void*)l7, 0x8);
                            new ((frame + 0x20)) Result(Fn_ReadStringRef3E41D0(a1, v96));
                            u64 v97 = self->mUnk98;
                            u64 v98 = At<u64>(frame, 0x28);
                            u64 m452;
                            u64 m453;
                            if (v97 == 0) {
                                goto tail20;
                            }
                            {
                                if (v97 == v98) {
                                    u64 v99 = At<u64>(frame, 0x20);
                                    self->mUnk90 = v99;
                                    u64 v100 = At<u64>(frame, 0x30);
                                    self->mUnkA0 = v100;
                                    goto tail21;
                                } else {
                                    goto tail20;
                                }
                                tail21:;
                                {
                                    u32 m413;
                                    u32 t34 = __atomic_fetch_sub((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m413 = (u32)(t34 != 0x1u);
                                    if (!(m413 != 0)) {
                                        u64 v101 = At<u64>(frame, 0x28);
                                        Pair2 p30 = Fn_Free(v101);
                                        u64 r30 = p30.x;
                                        u64 y30 = p30.y;
                                        m472 = r30;
                                        m473 = y30;
                                        goto tail19;
                                    }
                                }
                                m452 = 0x0;
                                m453 = 0x0;
                                goto tail23;
                            }
                            tail20:;
                            {
                                u64 m436;
                                u64 m432;
                                u64 m433;
                                if (v97 != 0) {
                                    u32 m418;
                                    u32 t38 = __atomic_fetch_sub((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m418 = (u32)(t38 == 0x1u);
                                    u64 m423;
                                    u64 m424;
                                    if (m418 != 0) {
                                        u64 v102 = self->mUnk98;
                                        Pair2 p31 = Fn_Free(v102);
                                        u64 r31 = p31.x;
                                        u64 y31 = p31.y;
                                        m423 = r31;
                                        m424 = y31;
                                    } else {
                                        m423 = 0x0;
                                        m424 = 0x0;
                                    }
                                    u64 v103 = At<u64>(frame, 0x28);
                                    m436 = v103;
                                    m432 = m423;
                                    m433 = m424;
                                } else {
                                    m436 = v98;
                                    m432 = 0x0;
                                    m433 = 0x0;
                                }
                                u64 v104 = At<u64>(frame, 0x20);
                                self->mUnk90 = v104;
                                self->mUnk98 = m436;
                                u64 v105 = At<u64>(frame, 0x30);
                                self->mUnkA0 = v105;
                                if (!(m436 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m436 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v106 = At<u64>(frame, 0x28);
                                    if (!(v106 == 0)) {
                                        u32 m441;
                                        u32 t46 = __atomic_fetch_sub((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m441 = (u32)(t46 != 0x1u);
                                        if (!(m441 != 0)) {
                                            u64 v107 = At<u64>(frame, 0x28);
                                            Pair2 p32 = Fn_Free(v107);
                                            u64 r32 = p32.x;
                                            u64 y32 = p32.y;
                                            m472 = r32;
                                            m473 = y32;
                                            goto tail19;
                                        }
                                    }
                                }
                                m452 = m432;
                                m453 = m433;
                            }
                            tail23:;
                            m461 = m452;
                            m464 = 0x0;
                            m465 = 0xFFFFFFFFFFFFFFFF;
                            m462 = m453;
                        }
                        m478 = m461;
                        m481 = m464;
                        m482 = m465;
                        m479 = m462;
                        goto tail24;
                    }
                    tail19:;
                    {
                        m478 = m472;
                        m481 = 0x0;
                        m482 = 0xFFFFFFFFFFFFFFFF;
                        m479 = m473;
                    }
                    tail24:;
                    m489 = m478;
                    m492 = m481;
                    m493 = m482;
                    m490 = m479;
                }
                m502 = m489;
                m505 = m492;
                m506 = m493;
                m503 = m490;
                goto tail25;
                tail13:;
                {
                    Pair2 p33 = Fn_CInputStream_Skip(a1, (u64)m41);
                    u64 r33 = p33.x;
                    u64 y33 = p33.y;
                    m502 = r33;
                    m505 = 0x0;
                    m506 = 0xFFFFFFFFFFFFFFFF;
                    m503 = y33;
                }
                tail25:;
                m522 = l4;
                m513 = m502;
                m516 = m505;
                m520 = m506;
                m523 = l7;
                m524 = l8;
                m525 = l9;
                m514 = m503;
            }
            m544 = m522;
            m535 = m513;
            m538 = m516;
            m542 = m520;
            m545 = m523;
            m546 = m524;
            m547 = m525;
            m536 = m514;
            goto tail26;
            tail0:;
            {
                Pair2 p34 = Fn_ReadBool(m528, a1);
                u64 r34 = p34.x;
                u64 y34 = p34.y;
                m544 = l4;
                m535 = r34;
                m538 = 0x0;
                m542 = 0xFFFFFFFFFFFFFFFF;
                m545 = l7;
                m546 = l8;
                m547 = l9;
                m536 = y34;
            }
            tail26:;
            u32 t50 = (u32)((u32)l5 + 0x1u);
            if (t50 != (u32)m544) {
                u64 nl0 = m535;
                u64 nl1 = m538;
                u64 nl2 = m542;
                u64 nl4 = m544;
                u64 nl5 = (u64)t50;
                u64 nl7 = m545;
                u64 nl8 = m546;
                u64 nl9 = m547;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l4 = nl4;
                l5 = nl5;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m554 = m535;
                m555 = m536;
                break;
            }
        }
        m578 = m554;
        m579 = m555;
    }
    return Pair2{m578, m579};
}
