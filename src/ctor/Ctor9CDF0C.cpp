// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710018F598(void*, u64) __asm__("Fn_710018F598");
u64 Fn_71001E2C20(void*, u64, u64) __asm__("Fn_71001E2C20");
u64 Fn_71005BA474(void*, u64, u64) __asm__("Fn_71005BA474");
u64 Fn_71009CEEE0(void*, u64, u64) __asm__("Fn_71009CEEE0");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Props9CEC40_Load(void*, u64, u64) __asm__("_ZN11Props9CEC404LoadER12CInputStreamRK14LooseDataScope");
u64 Fn_Props9CF254_Load(void*, u64, u64) __asm__("_ZN11Props9CF2544LoadER12CInputStreamRK14LooseDataScope");
u64 Fn_Props9CF374_Load(void*, u64, u64) __asm__("_ZN11Props9CF3744LoadER12CInputStream");
u64 Fn_Props9CF5B8_Load(void*, u64, u64) __asm__("_ZN11Props9CF5B84LoadER12CInputStreamRK14LooseDataScope");
u64 Fn_Props9CF6E8_Load(void*, u64, u64) __asm__("_ZN11Props9CF6E84LoadER12CInputStreamRK14LooseDataScope");
u64 Fn_Props9D0014_Load(void*, u64, u64) __asm__("_ZN11Props9D00144LoadER12CInputStreamRK14LooseDataScope");
u64 Fn_ReadByteFlags(void*, u64) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps9CEF54(void*, u64, u64) __asm__("_Z15ReadProps9CEF54P11Props9CEF54R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps9CF158(void*, u64, u64) __asm__("_Z15ReadProps9CF158P11Props9CF158R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps9CF848(void*, u64, u64) __asm__("_Z15ReadProps9CF848P11Props9CF848R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps9CFA0C(void*, u64, u64) __asm__("_Z15ReadProps9CFA0CP11Props9CFA0CR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps9D02E0(void*, u64, u64) __asm__("_Z15ReadProps9D02E0P11Props9D02E0R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadSharedDirect69AFC0(void*, u64, u64) __asm__("_Z22ReadSharedDirect69AFC0P10TSharedPtrI12SharedObjectER12CInputStreamPv");
u64 Fn_ReadStringRefInto3E4060(void*, u64, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Obj9CDF0C {
    u8 mPad0[0x1F0];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u8 mPad200[0x570];
    u64 mUnk770;  // 0x770
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
    u8 mPad784[0x10];
    u32 mUnk794;  // 0x794
    u64 mUnk798;  // 0x798
    u64 mUnk7A0;  // 0x7A0
    u32 mUnk7A8;  // 0x7A8
    u8 mPad7AC[0x10];
    u32 mUnk7BC;  // 0x7BC
    u64 mUnk7C0;  // 0x7C0
    u64 mUnk7C8;  // 0x7C8
    u32 mUnk7D0;  // 0x7D0
    u8 mPad7D4[0x10];
    u32 mUnk7E4;  // 0x7E4
    u64 mUnk7E8;  // 0x7E8
    u64 mUnk7F0;  // 0x7F0
    u32 mUnk7F8;  // 0x7F8
    u8 mPad7FC[0x17C];
    u64 mUnk978;  // 0x978
    u64 mUnk980;  // 0x980
    u64 mUnk988;  // 0x988
    u64 mUnk990;  // 0x990
    u32 mUnk998;  // 0x998
    u8 mPad99C[0x10];
    u32 mUnk9AC;  // 0x9AC
    u64 mUnk9B0;  // 0x9B0
    u64 mUnk9B8;  // 0x9B8
    u32 mUnk9C0;  // 0x9C0
    u8 mPad9C4[0x10];
    u32 mUnk9D4;  // 0x9D4
    u64 mUnk9D8;  // 0x9D8
    u64 mUnk9E0;  // 0x9E0
    u32 mUnk9E8;  // 0x9E8
    u32 mUnk9EC;  // 0x9EC
    u64 mUnk9F0;  // 0x9F0
    u64 mUnk9F8;  // 0x9F8
    u32 mUnkA00;  // 0xA00
    u8 mPadA04[0x10];
    u32 mUnkA14;  // 0xA14
    u64 mUnkA18;  // 0xA18
    u64 mUnkA20;  // 0xA20
    u32 mUnkA28;  // 0xA28
    u8 mPadA2C[0x10];
    u32 mUnkA3C;  // 0xA3C
    u64 mUnkA40;  // 0xA40
    u64 mUnkA48;  // 0xA48
    u32 mUnkA50;  // 0xA50
    u8 mPadA54[0x10];
    u32 mUnkA64;  // 0xA64
    u64 mUnkA68;  // 0xA68
    u64 mUnkA70;  // 0xA70
    u32 mUnkA78;  // 0xA78
    u8 mPadA7C[0x10];
    u32 mUnkA8C;  // 0xA8C
    u64 mUnkA90;  // 0xA90
    u64 mUnkA98;  // 0xA98
    u32 mUnkAA0;  // 0xAA0
    u8 mPadAA4[0x10];
    u32 mUnkAB4;  // 0xAB4
    u64 mUnkAB8;  // 0xAB8
    u64 mUnkAC0;  // 0xAC0
    u32 mUnkAC8;  // 0xAC8
    u8 mPadACC[0x10];
    u32 mUnkADC;  // 0xADC
};

u64 Fn_71009CDF0C(Obj9CDF0C* self, u64 a1, u64 a2) __asm__("Fn_71009CDF0C");

// 0x71009CDF0C
u64 Fn_71009CDF0C(Obj9CDF0C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x78];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m687;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m687 = r0;
    } else {
        At<void*>(loc0, 0x0) = (u8*)self + 0x36C;
        u64 m679;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m672;
            if ((s32)(u32)r1 > (s32)0x57A255Cu) {
                u64 m329;
                if ((s32)(u32)r1 <= (s32)0x413086B3u) {
                    u64 m158;
                    if ((s32)(u32)r1 <= (s32)0x1EA48121u) {
                        u64 m74;
                        if ((s32)(u32)r1 <= (s32)0x177FF0C7u) {
                            u64 m34;
                            if ((s32)(u32)r1 <= (s32)0xFDB9B46u) {
                                u64 m10;
                                if ((u32)r1 != 0x57A255Du) {
                                    u64 m4;
                                    if ((u32)r1 != 0xE31976Du) {
                                        u64 t1 = (u64)(r2 & 0xFFFFull);
                                        u64 r3 = Fn_CInputStream_Skip(a1, t1);
                                        m4 = r3;
                                    } else {
                                        u64 r4 = Fn_ReadProperty((u8*)self + 0xDC0, a1, a2);
                                        m4 = r4;
                                    }
                                    m10 = m4;
                                } else {
                                    u64 r5 = Fn_71001E2C20((u8*)self + 0x178, a1, a2);
                                    m10 = r5;
                                }
                                m34 = m10;
                            } else {
                                u64 m28;
                                if ((u32)r1 == 0xFDB9B47u) {
                                    u64 r6 = Fn_Props9CEC40_Load((u8*)self + 0xCB0, a1, a2);
                                    m28 = r6;
                                } else {
                                    u64 m22;
                                    if ((u32)r1 != 0x119A98BCu) {
                                        u64 m16;
                                        if ((u32)r1 != 0x11959CD3u) {
                                            u64 t2 = (u64)(r2 & 0xFFFFull);
                                            u64 r7 = Fn_CInputStream_Skip(a1, t2);
                                            m16 = r7;
                                        } else {
                                            u64 r8 = Fn_ReadProperty((u8*)self + 0xDA8, a1, a2);
                                            m16 = r8;
                                        }
                                        m22 = m16;
                                    } else {
                                        u64 r9 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v0 = At<u64>(loc8, 0x0);
                                        u64 v1 = At<u64>(loc8, 0x8);
                                        self->mUnk988 = v0;
                                        u32 v2 = At<u32>(loc8, 0x10);
                                        self->mUnk990 = v1;
                                        self->mUnk998 = v2;
                                        m22 = r9;
                                    }
                                    m28 = m22;
                                }
                                m34 = m28;
                            }
                            m74 = m34;
                        } else {
                            u64 m67;
                            if ((s32)(u32)r1 > (s32)0x1B138914u) {
                                u64 m47;
                                if ((u32)r1 == 0x1B138915u) {
                                    u64 r10 = Fn_ReadProps9CF848((u8*)self + 0xC00, a1, a2);
                                    m47 = r10;
                                } else {
                                    u64 m40;
                                    if ((u32)r1 != 0x1DB97E35u) {
                                        u64 t3 = (u64)(r2 & 0xFFFFull);
                                        u64 r11 = Fn_CInputStream_Skip(a1, t3);
                                        m40 = r11;
                                    } else {
                                        u64 r12 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v3 = At<u64>(loc8, 0x0);
                                        u64 v4 = At<u64>(loc8, 0x8);
                                        At<u64>(self, 0xAA4) = v3;
                                        At<u64>(self, 0xAAC) = v4;
                                        u32 v5 = At<u32>(loc8, 0x10);
                                        self->mUnkAB4 = v5;
                                        m40 = r12;
                                    }
                                    m47 = m40;
                                }
                                m67 = m47;
                            } else {
                                u64 m60;
                                if ((u32)r1 == 0x177FF0C8u) {
                                    u64 r13 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v6 = At<u64>(loc8, 0x0);
                                    u64 v7 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0xACC) = v6;
                                    At<u64>(self, 0xAD4) = v7;
                                    u32 v8 = At<u32>(loc8, 0x10);
                                    self->mUnkADC = v8;
                                    m60 = r13;
                                } else {
                                    u64 m54;
                                    if ((u32)r1 != 0x17B5013Cu) {
                                        u64 t4 = (u64)(r2 & 0xFFFFull);
                                        u64 r14 = Fn_CInputStream_Skip(a1, t4);
                                        m54 = r14;
                                    } else {
                                        u64 r15 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v9 = At<u64>(loc8, 0x0);
                                        u64 v10 = At<u64>(loc8, 0x8);
                                        self->mUnk9D8 = v9;
                                        u32 v11 = At<u32>(loc8, 0x10);
                                        self->mUnk9E0 = v10;
                                        self->mUnk9E8 = v11;
                                        m54 = r15;
                                    }
                                    m60 = m54;
                                }
                                m67 = m60;
                            }
                            m74 = m67;
                        }
                        m158 = m74;
                    } else {
                        u64 m151;
                        if ((s32)(u32)r1 > (s32)0x32132A7Fu) {
                            u64 m106;
                            if ((s32)(u32)r1 > (s32)0x3A688D64u) {
                                u64 m87;
                                if ((u32)r1 == 0x3A688D65u) {
                                    u64 r16 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v12 = At<u64>(loc8, 0x0);
                                    u64 v13 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0xA7C) = v12;
                                    At<u64>(self, 0xA84) = v13;
                                    u32 v14 = At<u32>(loc8, 0x10);
                                    self->mUnkA8C = v14;
                                    m87 = r16;
                                } else {
                                    u64 m81;
                                    if ((u32)r1 != 0x40A9B4DBu) {
                                        u64 t5 = (u64)(r2 & 0xFFFFull);
                                        u64 r17 = Fn_CInputStream_Skip(a1, t5);
                                        m81 = r17;
                                    } else {
                                        u64 r18 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v15 = At<u64>(loc8, 0x0);
                                        u64 v16 = At<u64>(loc8, 0x8);
                                        self->mUnk978 = v15;
                                        self->mUnk980 = v16;
                                        m81 = r18;
                                    }
                                    m87 = m81;
                                }
                                m106 = m87;
                            } else {
                                u64 m100;
                                if ((u32)r1 == 0x32132A80u) {
                                    u64 r19 = Fn_ReadProperty((u8*)self + 0xDC4, a1, a2);
                                    m100 = r19;
                                } else {
                                    u64 m94;
                                    if ((u32)r1 != 0x387EB6ABu) {
                                        u64 t6 = (u64)(r2 & 0xFFFFull);
                                        u64 r20 = Fn_CInputStream_Skip(a1, t6);
                                        m94 = r20;
                                    } else {
                                        u64 r21 = Fn_ReadProps9CFA0C((u8*)self + 0x200, a1, a2);
                                        m94 = r21;
                                    }
                                    m100 = m94;
                                }
                                m106 = m100;
                            }
                            m151 = m106;
                        } else {
                            u64 m144;
                            if ((s32)(u32)r1 > (s32)0x265EA876u) {
                                u64 m119;
                                if ((u32)r1 == 0x265EA877u) {
                                    u64 r22 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v17 = At<u64>(loc8, 0x0);
                                    u64 v18 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x7D4) = v17;
                                    At<u64>(self, 0x7DC) = v18;
                                    u32 v19 = At<u32>(loc8, 0x10);
                                    self->mUnk7E4 = v19;
                                    m119 = r22;
                                } else {
                                    u64 m113;
                                    if ((u32)r1 != 0x2C842B13u) {
                                        u64 t7 = (u64)(r2 & 0xFFFFull);
                                        u64 r23 = Fn_CInputStream_Skip(a1, t7);
                                        m113 = r23;
                                    } else {
                                        u64 r24 = Fn_Props9CEC40_Load((u8*)self + 0xD34, a1, a2);
                                        m113 = r24;
                                    }
                                    m119 = m113;
                                }
                                m144 = m119;
                            } else {
                                u64 m138;
                                if ((u32)r1 == 0x1EA48122u) {
                                    u64 r25 = Fn_Props9CF5B8_Load((u8*)self + 0x1D8, a1, a2);
                                    m138 = r25;
                                } else {
                                    u64 m132;
                                    if ((u32)r1 != 0x21A689E7u) {
                                        u64 m126;
                                        if ((u32)r1 != 0x2036D2ADu) {
                                            u64 t8 = (u64)(r2 & 0xFFFFull);
                                            u64 r26 = Fn_CInputStream_Skip(a1, t8);
                                            m126 = r26;
                                        } else {
                                            u64 r27 = Fn_ReadStringRefInto3E4060((u8*)self + 0x6F0, a1, a2);
                                            m126 = r27;
                                        }
                                        m132 = m126;
                                    } else {
                                        u64 r28 = Fn_71009CEEE0((u8*)self + 0x750, a1, a2);
                                        m132 = r28;
                                    }
                                    m138 = m132;
                                }
                                m144 = m138;
                            }
                            m151 = m144;
                        }
                        m158 = m151;
                    }
                    m329 = m158;
                } else {
                    u64 m322;
                    if ((s32)(u32)r1 > (s32)0x67140787u) {
                        u64 m239;
                        if ((s32)(u32)r1 <= (s32)0x7215CC10u) {
                            u64 m196;
                            if ((s32)(u32)r1 <= (s32)0x6E966237u) {
                                u64 m177;
                                if ((u32)r1 != 0x67140788u) {
                                    u64 m171;
                                    if ((u32)r1 == 0x6755715Eu) {
                                        u64 r29 = Fn_ReadProperty((u8*)self + 0xDAC, a1, a2);
                                        m171 = r29;
                                    } else {
                                        u64 m165;
                                        if ((u32)r1 != 0x6E7DED02u) {
                                            u64 t9 = (u64)(r2 & 0xFFFFull);
                                            u64 r30 = Fn_CInputStream_Skip(a1, t9);
                                            m165 = r30;
                                        } else {
                                            u64 r31 = Fn_ReadStringRefInto3E4060((u8*)self + 0x720, a1, a2);
                                            m165 = r31;
                                        }
                                        m171 = m165;
                                    }
                                    m177 = m171;
                                } else {
                                    u64 r32 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v20 = At<u64>(loc8, 0x0);
                                    u64 v21 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0xA54) = v20;
                                    At<u64>(self, 0xA5C) = v21;
                                    u32 v22 = At<u32>(loc8, 0x10);
                                    self->mUnkA64 = v22;
                                    m177 = r32;
                                }
                                m196 = m177;
                            } else {
                                u64 m190;
                                if ((u32)r1 == 0x6E966238u) {
                                    u64 r33 = Fn_71001E2C20((u8*)self + 0xC80, a1, a2);
                                    m190 = r33;
                                } else {
                                    u64 m184;
                                    if ((u32)r1 != 0x70DE59EAu) {
                                        u64 t10 = (u64)(r2 & 0xFFFFull);
                                        u64 r34 = Fn_CInputStream_Skip(a1, t10);
                                        m184 = r34;
                                    } else {
                                        u64 r35 = Fn_Props9CEC40_Load((u8*)self + 0xCDC, a1, a2);
                                        m184 = r35;
                                    }
                                    m190 = m184;
                                }
                                m196 = m190;
                            }
                            m239 = m196;
                        } else {
                            u64 m233;
                            if ((s32)(u32)r1 <= (s32)0x73FD4A13u) {
                                u64 m209;
                                if ((u32)r1 == 0x7215CC11u) {
                                    u64 r36 = Fn_Props9CF6E8_Load((u8*)self + 0xD4, a1, a2);
                                    m209 = r36;
                                } else {
                                    u64 m203;
                                    if ((u32)r1 != 0x7311B0A8u) {
                                        u64 t11 = (u64)(r2 & 0xFFFFull);
                                        u64 r37 = Fn_CInputStream_Skip(a1, t11);
                                        m203 = r37;
                                    } else {
                                        u64 r38 = Fn_Props9CF374_Load((u8*)self + 0x4E8, a1, a2);
                                        m203 = r38;
                                    }
                                    m209 = m203;
                                }
                                m233 = m209;
                            } else {
                                u64 m227;
                                if ((u32)r1 == 0x7B381056u) {
                                    u64 r39 = Fn_71001E2C20((u8*)self + 0x1A8, a1, a2);
                                    m227 = r39;
                                } else {
                                    u64 m221;
                                    if ((u32)r1 != 0x7F366660u) {
                                        u64 m215;
                                        if ((u32)r1 != 0x73FD4A14u) {
                                            u64 t12 = (u64)(r2 & 0xFFFFull);
                                            u64 r40 = Fn_CInputStream_Skip(a1, t12);
                                            m215 = r40;
                                        } else {
                                            u64 r41 = Fn_ReadProperty((u8*)self + 0xDB0, a1, a2);
                                            m215 = r41;
                                        }
                                        m221 = m215;
                                    } else {
                                        u64 r42 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v23 = At<u64>(loc8, 0x0);
                                        u64 v24 = At<u64>(loc8, 0x8);
                                        self->mUnk7E8 = v23;
                                        u32 v25 = At<u32>(loc8, 0x10);
                                        self->mUnk7F0 = v24;
                                        self->mUnk7F8 = v25;
                                        m221 = r42;
                                    }
                                    m227 = m221;
                                }
                                m233 = m227;
                            }
                            m239 = m233;
                        }
                        m322 = m239;
                    } else {
                        u64 m315;
                        if ((s32)(u32)r1 <= (s32)0x56AFB921u) {
                            u64 m270;
                            if ((s32)(u32)r1 > (s32)0x48D98CC6u) {
                                u64 m252;
                                if ((u32)r1 == 0x48D98CC7u) {
                                    u64 r43 = Fn_ReadByteFlags((loc8 + 0x0), a1);
                                    u32 v26 = At<u32>(loc8, 0x0);
                                    self->mUnk9EC = v26;
                                    m252 = r43;
                                } else {
                                    u64 m246;
                                    if ((u32)r1 != 0x495E0C1Bu) {
                                        u64 t13 = (u64)(r2 & 0xFFFFull);
                                        u64 r44 = Fn_CInputStream_Skip(a1, t13);
                                        m246 = r44;
                                    } else {
                                        u64 r45 = Fn_Props9CEC40_Load((u8*)self + 0x11C, a1, a2);
                                        m246 = r45;
                                    }
                                    m252 = m246;
                                }
                                m270 = m252;
                            } else {
                                u64 m264;
                                if ((u32)r1 == 0x413086B4u) {
                                    u64 r46 = Fn_ReadSharedDirect69AFC0((u8*)self + 0xAE0, a1, a2);
                                    m264 = r46;
                                } else {
                                    u64 m258;
                                    if ((u32)r1 != 0x42FED940u) {
                                        u64 t14 = (u64)(r2 & 0xFFFFull);
                                        u64 r47 = Fn_CInputStream_Skip(a1, t14);
                                        m258 = r47;
                                    } else {
                                        u64 r48 = Fn_Props9CEC40_Load((u8*)self + 0xF0, a1, a2);
                                        m258 = r48;
                                    }
                                    m264 = m258;
                                }
                                m270 = m264;
                            }
                            m315 = m270;
                        } else {
                            u64 m308;
                            if ((s32)(u32)r1 <= (s32)0x58A6C576u) {
                                u64 m283;
                                if ((u32)r1 == 0x56AFB922u) {
                                    u64 r49 = Fn_71005BA474((u8*)self + 0xAF0, a1, a2);
                                    m283 = r49;
                                } else {
                                    u64 m276;
                                    if ((u32)r1 != 0x57297F96u) {
                                        u64 t15 = (u64)(r2 & 0xFFFFull);
                                        u64 r50 = Fn_CInputStream_Skip(a1, t15);
                                        m276 = r50;
                                    } else {
                                        u64 r51 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v27 = At<u64>(loc8, 0x0);
                                        u64 v28 = At<u64>(loc8, 0x8);
                                        At<u64>(self, 0x99C) = v27;
                                        At<u64>(self, 0x9A4) = v28;
                                        u32 v29 = At<u32>(loc8, 0x10);
                                        self->mUnk9AC = v29;
                                        m276 = r51;
                                    }
                                    m283 = m276;
                                }
                                m308 = m283;
                            } else {
                                u64 m302;
                                if ((u32)r1 == 0x5AEC8CBCu) {
                                    u64 r52 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v30 = At<u64>(loc8, 0x0);
                                    u64 v31 = At<u64>(loc8, 0x8);
                                    self->mUnk1F0 = v30;
                                    self->mUnk1F8 = v31;
                                    m302 = r52;
                                } else {
                                    u64 m296;
                                    if ((u32)r1 != 0x6552FC05u) {
                                        u64 m290;
                                        if ((u32)r1 != 0x58A6C577u) {
                                            u64 t16 = (u64)(r2 & 0xFFFFull);
                                            u64 r53 = Fn_CInputStream_Skip(a1, t16);
                                            m290 = r53;
                                        } else {
                                            u64 r54 = Fn_ReadProperty((u8*)self + 0xDB8, a1, a2);
                                            m290 = r54;
                                        }
                                        m296 = m290;
                                    } else {
                                        u64 r55 = Fn_Props9CF254_Load((u8*)self + 0x60, a1, a2);
                                        m296 = r55;
                                    }
                                    m302 = m296;
                                }
                                m308 = m302;
                            }
                            m315 = m308;
                        }
                        m322 = m315;
                    }
                    m329 = m322;
                }
                m672 = m329;
            } else {
                u64 m665;
                if ((s32)(u32)r1 > (s32)0xD11C15BAu) {
                    u64 m483;
                    if ((s32)(u32)r1 > (s32)0xDDFDC8BDu) {
                        u64 m404;
                        if ((s32)(u32)r1 <= (s32)0xEBF80325u) {
                            u64 m366;
                            if ((s32)(u32)r1 <= (s32)0xE96659C8u) {
                                u64 m348;
                                if ((u32)r1 != 0xE269D0B7u) {
                                    u64 m342;
                                    if ((u32)r1 == 0xDDFDC8BEu) {
                                        u64 r56 = Fn_ReadProperty((u8*)self + 0xDC8, a1, a2);
                                        m342 = r56;
                                    } else {
                                        u64 m336;
                                        if ((u32)r1 != 0xE27B3B51u) {
                                            u64 t17 = (u64)(r2 & 0xFFFFull);
                                            u64 r57 = Fn_CInputStream_Skip(a1, t17);
                                            m336 = r57;
                                        } else {
                                            u64 r58 = Fn_ReadProperty((u8*)self + 0xDB4, a1, a2);
                                            m336 = r58;
                                        }
                                        m342 = m336;
                                    }
                                    m348 = m342;
                                } else {
                                    u64 r59 = Fn_ReadProps9D02E0((u8*)self + 0x800, a1, a2);
                                    m348 = r59;
                                }
                                m366 = m348;
                            } else {
                                u64 m360;
                                if ((u32)r1 == 0xE96659C9u) {
                                    u64 r60 = Fn_ReadProps9CEF54((u8*)self + 0x588, a1, a2);
                                    m360 = r60;
                                } else {
                                    u64 m354;
                                    if ((u32)r1 != 0xEA670464u) {
                                        u64 t18 = (u64)(r2 & 0xFFFFull);
                                        u64 r61 = Fn_CInputStream_Skip(a1, t18);
                                        m354 = r61;
                                    } else {
                                        u64 r62 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v32 = At<u64>(loc8, 0x0);
                                        u64 v33 = At<u64>(loc8, 0x8);
                                        u64 v34 = At<u64>(loc0, 0x0);
                                        At<u64>((void*)v34, 0x0) = v32;
                                        At<u64>((void*)v34, 0x8) = v33;
                                        m354 = r62;
                                    }
                                    m360 = m354;
                                }
                                m366 = m360;
                            }
                            m404 = m366;
                        } else {
                            u64 m397;
                            if ((s32)(u32)r1 > (s32)0xFE450F42u) {
                                u64 m378;
                                if ((u32)r1 == 0xFE450F43u) {
                                    u64 r63 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v35 = At<u64>(loc8, 0x0);
                                    u64 v36 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x784) = v35;
                                    At<u64>(self, 0x78C) = v36;
                                    u32 v37 = At<u32>(loc8, 0x10);
                                    self->mUnk794 = v37;
                                    m378 = r63;
                                } else {
                                    u64 m372;
                                    if ((u32)r1 != 0xFED531D1u) {
                                        u64 t19 = (u64)(r2 & 0xFFFFull);
                                        u64 r64 = Fn_CInputStream_Skip(a1, t19);
                                        m372 = r64;
                                    } else {
                                        u64 r65 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v38 = At<u64>(loc8, 0x0);
                                        u64 v39 = At<u64>(loc8, 0x8);
                                        self->mUnkAB8 = v38;
                                        u32 v40 = At<u32>(loc8, 0x10);
                                        self->mUnkAC0 = v39;
                                        self->mUnkAC8 = v40;
                                        m372 = r65;
                                    }
                                    m378 = m372;
                                }
                                m397 = m378;
                            } else {
                                u64 m391;
                                if ((u32)r1 == 0xEBF80326u) {
                                    u64 r66 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v41 = At<u64>(loc8, 0x0);
                                    u64 v42 = At<u64>(loc8, 0x8);
                                    self->mUnk9B0 = v41;
                                    u32 v43 = At<u32>(loc8, 0x10);
                                    self->mUnk9B8 = v42;
                                    self->mUnk9C0 = v43;
                                    m391 = r66;
                                } else {
                                    u64 m385;
                                    if ((u32)r1 != 0xF4205722u) {
                                        u64 t20 = (u64)(r2 & 0xFFFFull);
                                        u64 r67 = Fn_CInputStream_Skip(a1, t20);
                                        m385 = r67;
                                    } else {
                                        u64 r68 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v44 = At<u64>(loc8, 0x0);
                                        u64 v45 = At<u64>(loc8, 0x8);
                                        self->mUnk770 = v44;
                                        u32 v46 = At<u32>(loc8, 0x10);
                                        self->mUnk778 = v45;
                                        self->mUnk780 = v46;
                                        m385 = r68;
                                    }
                                    m391 = m385;
                                }
                                m397 = m391;
                            }
                            m404 = m397;
                        }
                        m483 = m404;
                    } else {
                        u64 m476;
                        if ((s32)(u32)r1 > (s32)0xD3A415E1u) {
                            u64 m436;
                            if ((s32)(u32)r1 > (s32)0xDA94C0B3u) {
                                u64 m417;
                                if ((u32)r1 == 0xDA94C0B4u) {
                                    u64 r69 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v47 = At<u64>(loc8, 0x0);
                                    u64 v48 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0xA04) = v47;
                                    At<u64>(self, 0xA0C) = v48;
                                    u32 v49 = At<u32>(loc8, 0x10);
                                    self->mUnkA14 = v49;
                                    m417 = r69;
                                } else {
                                    u64 m411;
                                    if ((u32)r1 != 0xDD4E2EFFu) {
                                        u64 t21 = (u64)(r2 & 0xFFFFull);
                                        u64 r70 = Fn_CInputStream_Skip(a1, t21);
                                        m411 = r70;
                                    } else {
                                        u64 r71 = Fn_71001E2C20((u8*)self + 0xC50, a1, a2);
                                        m411 = r71;
                                    }
                                    m417 = m411;
                                }
                                m436 = m417;
                            } else {
                                u64 m430;
                                if ((u32)r1 == 0xD3A415E2u) {
                                    u64 r72 = Fn_Props9CF374_Load((u8*)self + 0x5EC, a1, a2);
                                    m430 = r72;
                                } else {
                                    u64 m424;
                                    if ((u32)r1 != 0xD8EA3709u) {
                                        u64 t22 = (u64)(r2 & 0xFFFFull);
                                        u64 r73 = Fn_CInputStream_Skip(a1, t22);
                                        m424 = r73;
                                    } else {
                                        u64 r74 = Fn_ReadSharedDirect69AFC0((u8*)self + 0xB70, a1, a2);
                                        m424 = r74;
                                    }
                                    m430 = m424;
                                }
                                m436 = m430;
                            }
                            m476 = m436;
                        } else {
                            u64 m469;
                            if ((s32)(u32)r1 > (s32)0xD2A4E9F3u) {
                                u64 m449;
                                if ((u32)r1 == 0xD2A4E9F4u) {
                                    u64 r75 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v50 = At<u64>(loc8, 0x0);
                                    u64 v51 = At<u64>(loc8, 0x8);
                                    self->mUnkA68 = v50;
                                    u32 v52 = At<u32>(loc8, 0x10);
                                    self->mUnkA70 = v51;
                                    self->mUnkA78 = v52;
                                    m449 = r75;
                                } else {
                                    u64 m443;
                                    if ((u32)r1 != 0xD2C54AD6u) {
                                        u64 t23 = (u64)(r2 & 0xFFFFull);
                                        u64 r76 = Fn_CInputStream_Skip(a1, t23);
                                        m443 = r76;
                                    } else {
                                        u64 r77 = Fn_Props9CEC40_Load((u8*)self + 0x8, a1, a2);
                                        m443 = r77;
                                    }
                                    m449 = m443;
                                }
                                m469 = m449;
                            } else {
                                u64 m462;
                                if ((u32)r1 == 0xD11C15BBu) {
                                    u64 r78 = Fn_71005BA474((u8*)self + 0xB80, a1, a2);
                                    m462 = r78;
                                } else {
                                    u64 m455;
                                    if ((u32)r1 != 0xD288858Au) {
                                        u64 t24 = (u64)(r2 & 0xFFFFull);
                                        u64 r79 = Fn_CInputStream_Skip(a1, t24);
                                        m455 = r79;
                                    } else {
                                        u64 r80 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v53 = At<u64>(loc8, 0x0);
                                        u64 v54 = At<u64>(loc8, 0x8);
                                        At<u64>(self, 0x7AC) = v53;
                                        At<u64>(self, 0x7B4) = v54;
                                        u32 v55 = At<u32>(loc8, 0x10);
                                        self->mUnk7BC = v55;
                                        m455 = r80;
                                    }
                                    m462 = m455;
                                }
                                m469 = m462;
                            }
                            m476 = m469;
                        }
                        m483 = m476;
                    }
                    m665 = m483;
                } else {
                    u64 m658;
                    if ((s32)(u32)r1 > (s32)0xA4079104u) {
                        u64 m570;
                        if ((s32)(u32)r1 <= (s32)0xBB4C584Bu) {
                            u64 m533;
                            if ((s32)(u32)r1 > (s32)0xABB3FAACu) {
                                u64 m514;
                                if ((s32)(u32)r1 <= (s32)0xB2D114F9u) {
                                    u64 m496;
                                    if ((u32)r1 == 0xABB3FAADu) {
                                        u64 r81 = Fn_ReadProperty((u8*)self + 0xDBC, a1, a2);
                                        m496 = r81;
                                    } else {
                                        u64 m490;
                                        if ((u32)r1 != 0xB18498D3u) {
                                            u64 t25 = (u64)(r2 & 0xFFFFull);
                                            u64 r82 = Fn_CInputStream_Skip(a1, t25);
                                            m490 = r82;
                                        } else {
                                            u64 r83 = Fn_ReadProperty((u8*)self + 0xDD0, a1, a2);
                                            m490 = r83;
                                        }
                                        m496 = m490;
                                    }
                                    m514 = m496;
                                } else {
                                    u64 m508;
                                    if ((u32)r1 != 0xB2D114FAu) {
                                        u64 m502;
                                        if ((u32)r1 != 0xBA84BC53u) {
                                            u64 t26 = (u64)(r2 & 0xFFFFull);
                                            u64 r84 = Fn_CInputStream_Skip(a1, t26);
                                            m502 = r84;
                                        } else {
                                            u64 r85 = Fn_ReadProperty((u8*)self + 0xDCC, a1, a2);
                                            m502 = r85;
                                        }
                                        m508 = m502;
                                    } else {
                                        u64 r86 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v56 = At<u64>(loc8, 0x0);
                                        u64 v57 = At<u64>(loc8, 0x8);
                                        self->mUnk7C0 = v56;
                                        u32 v58 = At<u32>(loc8, 0x10);
                                        self->mUnk7C8 = v57;
                                        self->mUnk7D0 = v58;
                                        m508 = r86;
                                    }
                                    m514 = m508;
                                }
                                m533 = m514;
                            } else {
                                u64 m526;
                                if ((u32)r1 == 0xA4079105u) {
                                    u64 r87 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v59 = At<u64>(loc8, 0x0);
                                    u64 v60 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x9C4) = v59;
                                    At<u64>(self, 0x9CC) = v60;
                                    u32 v61 = At<u32>(loc8, 0x10);
                                    self->mUnk9D4 = v61;
                                    m526 = r87;
                                } else {
                                    u64 m520;
                                    if ((u32)r1 != 0xA7668E1Cu) {
                                        u64 t27 = (u64)(r2 & 0xFFFFull);
                                        u64 r88 = Fn_CInputStream_Skip(a1, t27);
                                        m520 = r88;
                                    } else {
                                        u64 r89 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v62 = At<u64>(loc8, 0x0);
                                        u64 v63 = At<u64>(loc8, 0x8);
                                        self->mUnkA40 = v62;
                                        u32 v64 = At<u32>(loc8, 0x10);
                                        self->mUnkA48 = v63;
                                        self->mUnkA50 = v64;
                                        m520 = r89;
                                    }
                                    m526 = m520;
                                }
                                m533 = m526;
                            }
                            m570 = m533;
                        } else {
                            u64 m564;
                            if ((s32)(u32)r1 > (s32)0xC07BCD8Au) {
                                u64 m546;
                                if ((u32)r1 == 0xC07BCD8Bu) {
                                    u64 r90 = Fn_ReadProps9CF158((u8*)self + 0xC4, a1, a2);
                                    m546 = r90;
                                } else {
                                    u64 m540;
                                    if ((u32)r1 != 0xCE5254F5u) {
                                        u64 t28 = (u64)(r2 & 0xFFFFull);
                                        u64 r91 = Fn_CInputStream_Skip(a1, t28);
                                        m540 = r91;
                                    } else {
                                        u64 r92 = Fn_ReadProps9CEF54((u8*)self + 0x68C, a1, a2);
                                        m540 = r92;
                                    }
                                    m546 = m540;
                                }
                                m564 = m546;
                            } else {
                                u64 m558;
                                if ((u32)r1 == 0xBB4C584Cu) {
                                    u64 r93 = Fn_Props9CEC40_Load((u8*)self + 0x34, a1, a2);
                                    m558 = r93;
                                } else {
                                    u64 m552;
                                    if ((u32)r1 != 0xBD7E102Bu) {
                                        u64 t29 = (u64)(r2 & 0xFFFFull);
                                        u64 r94 = Fn_CInputStream_Skip(a1, t29);
                                        m552 = r94;
                                    } else {
                                        u64 r95 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v65 = At<u64>(loc8, 0x0);
                                        u64 v66 = At<u64>(loc8, 0x8);
                                        self->mUnk9F0 = v65;
                                        u32 v67 = At<u32>(loc8, 0x10);
                                        self->mUnk9F8 = v66;
                                        self->mUnkA00 = v67;
                                        m552 = r95;
                                    }
                                    m558 = m552;
                                }
                                m564 = m558;
                            }
                            m570 = m564;
                        }
                        m658 = m570;
                    } else {
                        u64 m651;
                        if ((s32)(u32)r1 <= (s32)0x940F13FDu) {
                            u64 m601;
                            if ((s32)(u32)r1 > (s32)0x8AE3B719u) {
                                u64 m583;
                                if ((u32)r1 == 0x8AE3B71Au) {
                                    u64 r96 = Fn_Props9D0014_Load((u8*)self + 0xD60, a1, a2);
                                    m583 = r96;
                                } else {
                                    u64 m577;
                                    if ((u32)r1 != 0x90988415u) {
                                        u64 t30 = (u64)(r2 & 0xFFFFull);
                                        u64 r97 = Fn_CInputStream_Skip(a1, t30);
                                        m577 = r97;
                                    } else {
                                        u64 r98 = Fn_Props9CEC40_Load((u8*)self + 0x148, a1, a2);
                                        m577 = r98;
                                    }
                                    m583 = m577;
                                }
                                m601 = m583;
                            } else {
                                u64 m595;
                                if ((u32)r1 == 0x84829CD9u) {
                                    u64 r99 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v68 = At<u64>(loc8, 0x0);
                                    u64 v69 = At<u64>(loc8, 0x8);
                                    self->mUnkA18 = v68;
                                    u32 v70 = At<u32>(loc8, 0x10);
                                    self->mUnkA20 = v69;
                                    self->mUnkA28 = v70;
                                    m595 = r99;
                                } else {
                                    u64 m589;
                                    if ((u32)r1 != 0x8A57EC17u) {
                                        u64 t31 = (u64)(r2 & 0xFFFFull);
                                        u64 r100 = Fn_CInputStream_Skip(a1, t31);
                                        m589 = r100;
                                    } else {
                                        u64 r101 = Fn_Props9CEC40_Load((u8*)self + 0xD08, a1, a2);
                                        m589 = r101;
                                    }
                                    m595 = m589;
                                }
                                m601 = m595;
                            }
                            m651 = m601;
                        } else {
                            u64 m644;
                            if ((s32)(u32)r1 > (s32)0x9F85582Au) {
                                u64 m619;
                                if ((u32)r1 == 0x9F85582Bu) {
                                    u64 r102 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v71 = At<u64>(loc8, 0x0);
                                    u64 v72 = At<u64>(loc8, 0x8);
                                    self->mUnkA90 = v71;
                                    u32 v73 = At<u32>(loc8, 0x10);
                                    self->mUnkA98 = v72;
                                    self->mUnkAA0 = v73;
                                    m619 = r102;
                                } else {
                                    u64 m613;
                                    if ((u32)r1 != 0xA39862B8u) {
                                        u64 m607;
                                        if ((u32)r1 != 0xA1AECF9Au) {
                                            u64 t32 = (u64)(r2 & 0xFFFFull);
                                            u64 r103 = Fn_CInputStream_Skip(a1, t32);
                                            m607 = r103;
                                        } else {
                                            u64 r104 = Fn_ReadStringRefInto3E4060((u8*)self + 0x708, a1, a2);
                                            m607 = r104;
                                        }
                                        m613 = m607;
                                    } else {
                                        u64 r105 = Fn_ReadProps9CFA0C((u8*)self + 0x37C, a1, a2);
                                        m613 = r105;
                                    }
                                    m619 = m613;
                                }
                                m644 = m619;
                            } else {
                                u64 m637;
                                if ((u32)r1 == 0x940F13FEu) {
                                    u64 r106 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v74 = At<u64>(loc8, 0x0);
                                    u64 v75 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0xA2C) = v74;
                                    At<u64>(self, 0xA34) = v75;
                                    u32 v76 = At<u32>(loc8, 0x10);
                                    self->mUnkA3C = v76;
                                    m637 = r106;
                                } else {
                                    u64 m631;
                                    if ((u32)r1 != 0x9BFBAC74u) {
                                        u64 m625;
                                        if ((u32)r1 != 0x95420437u) {
                                            u64 t33 = (u64)(r2 & 0xFFFFull);
                                            u64 r107 = Fn_CInputStream_Skip(a1, t33);
                                            m625 = r107;
                                        } else {
                                            u64 r108 = Fn_ReadStringRefInto3E4060((u8*)self + 0x738, a1, a2);
                                            m625 = r108;
                                        }
                                        m631 = m625;
                                    } else {
                                        u64 r109 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v77 = At<u64>(loc8, 0x0);
                                        u64 v78 = At<u64>(loc8, 0x8);
                                        self->mUnk798 = v77;
                                        u32 v79 = At<u32>(loc8, 0x10);
                                        self->mUnk7A0 = v78;
                                        self->mUnk7A8 = v79;
                                        m631 = r109;
                                    }
                                    m637 = m631;
                                }
                                m644 = m637;
                            }
                            m651 = m644;
                        }
                        m658 = m651;
                    }
                    m665 = m658;
                }
                m672 = m665;
            }
            u32 t34 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t34;
                continue;
            } else {
                m679 = m672;
                break;
            }
        }
        m687 = m679;
    }
    return m687;
}
