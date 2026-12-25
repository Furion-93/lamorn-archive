// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710018F598(void*, u64) __asm__("Fn_710018F598");
u64 Fn_71001E2C20(void*, u64, u64) __asm__("Fn_71001E2C20");
u64 Fn_71003628D0(void*, u64, u64) __asm__("Fn_71003628D0");
u64 Fn_71004C7AD8(void*, u64, u64) __asm__("Fn_71004C7AD8");
u64 Fn_71005BA474(void*, u64, u64) __asm__("Fn_71005BA474");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, u64, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps7F1D4C(void*, u64, u64) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct ObjB03934 {
    u8 mPad0[0x1F0];
    u64 mUnk1F0;  // 0x1F0
    u64 mUnk1F8;  // 0x1F8
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    u8 mPad210[0x30];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x10];
    u32 mUnk264;  // 0x264
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u32 mUnk278;  // 0x278
    u8 mPad27C[0x10];
    u32 mUnk28C;  // 0x28C
    u64 mUnk290;  // 0x290
    u64 mUnk298;  // 0x298
    u32 mUnk2A0;  // 0x2A0
    u8 mPad2A4[0x10];
    u32 mUnk2B4;  // 0x2B4
};

u64 Fn_7100B03934(ObjB03934* self, u64 a1, u64 a2) __asm__("Fn_7100B03934");

// 0x7100B03934
u64 Fn_7100B03934(ObjB03934* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x78];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m598;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m598 = r0;
    } else {
        u64 m589;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m581;
            if ((s32)(u32)r1 > (s32)0xF8A90388u) {
                u64 m289;
                if ((s32)(u32)r1 > (s32)0x4C23EA2Du) {
                    u64 m134;
                    if ((s32)(u32)r1 > (s32)0x6351199Bu) {
                        u64 m60;
                        if ((s32)(u32)r1 <= (s32)0x78B1E5E9u) {
                            u64 m32;
                            if ((s32)(u32)r1 > (s32)0x6AC72F5Bu) {
                                u64 m18;
                                if ((u32)r1 == 0x6AC72F5Cu) {
                                    u64 r3 = Fn_ReadProperty((u8*)self + 0x308, a1, a2);
                                    m18 = r3;
                                } else {
                                    u64 m11;
                                    if ((u32)r1 == 0x6C205FBAu) {
                                        u64 r4 = Fn_ReadProperty((u8*)self + 0x334, a1, a2);
                                        m11 = r4;
                                    } else {
                                        u64 m4;
                                        if ((u32)r1 != 0x70022599u) {
                                            u64 t1 = (u64)(r2 & 0xFFFFull);
                                            u64 r5 = Fn_CInputStream_Skip(a1, t1);
                                            m4 = r5;
                                        } else {
                                            u64 r6 = Fn_ReadProperty((u8*)self + 0x2F4, a1, a2);
                                            m4 = r6;
                                        }
                                        m11 = m4;
                                    }
                                    m18 = m11;
                                }
                                m32 = m18;
                            } else {
                                u64 m25;
                                if ((u32)r1 != 0x6351199Cu) {
                                    u64 t2 = (u64)(r2 & 0xFFFFull);
                                    u64 r7 = Fn_CInputStream_Skip(a1, t2);
                                    m25 = r7;
                                } else {
                                    u64 r8 = Fn_71001E2C20((u8*)self + 0x140, a1, a2);
                                    m25 = r8;
                                }
                                m32 = m25;
                            }
                            m60 = m32;
                        } else {
                            u64 m53;
                            if ((u32)r1 == 0x78B1E5EAu) {
                                u64 r9 = Fn_ReadProperty((u8*)self + 0x2D0, a1, a2);
                                m53 = r9;
                            } else {
                                u64 m46;
                                if ((u32)r1 != 0x7FC83915u) {
                                    u64 m39;
                                    if ((u32)r1 != 0x7B62AE42u) {
                                        u64 t3 = (u64)(r2 & 0xFFFFull);
                                        u64 r10 = Fn_CInputStream_Skip(a1, t3);
                                        m39 = r10;
                                    } else {
                                        u64 r11 = Fn_ReadProperty((u8*)self + 0x2F0, a1, a2);
                                        m39 = r11;
                                    }
                                    m46 = m39;
                                } else {
                                    u64 r12 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v0 = At<u64>(loc8, 0x0);
                                    u64 v1 = At<u64>(loc8, 0x8);
                                    self->mUnk240 = v0;
                                    u32 v2 = At<u32>(loc8, 0x10);
                                    self->mUnk248 = v1;
                                    self->mUnk250 = v2;
                                    m46 = r12;
                                }
                                m53 = m46;
                            }
                            m60 = m53;
                        }
                        m134 = m60;
                    } else {
                        u64 m126;
                        if ((s32)(u32)r1 <= (s32)0x5CE18A54u) {
                            u64 m81;
                            if ((u32)r1 != 0x5C89E7AFu) {
                                u64 m74;
                                if ((u32)r1 == 0x4C23EA2Eu) {
                                    u64 r13 = Fn_ReadProperty((u8*)self + 0x2EC, a1, a2);
                                    m74 = r13;
                                } else {
                                    u64 m67;
                                    if ((u32)r1 != 0x58DA9767u) {
                                        u64 t4 = (u64)(r2 & 0xFFFFull);
                                        u64 r14 = Fn_CInputStream_Skip(a1, t4);
                                        m67 = r14;
                                    } else {
                                        u64 r15 = Fn_ReadProperty((u8*)self + 0x304, a1, a2);
                                        m67 = r15;
                                    }
                                    m74 = m67;
                                }
                                m81 = m74;
                            } else {
                                u64 r16 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                u64 v3 = At<u64>(loc8, 0x0);
                                u64 v4 = At<u64>(loc8, 0x8);
                                At<u64>(self, 0x254) = v3;
                                At<u64>(self, 0x25C) = v4;
                                u32 v5 = At<u32>(loc8, 0x10);
                                self->mUnk264 = v5;
                                m81 = r16;
                            }
                            m126 = m81;
                        } else {
                            u64 m118;
                            if ((s32)(u32)r1 <= (s32)0x5DDA1F68u) {
                                u64 m89;
                                if ((u32)r1 != 0x5CE18A55u) {
                                    u64 t5 = (u64)(r2 & 0xFFFFull);
                                    u64 r17 = Fn_CInputStream_Skip(a1, t5);
                                    m89 = r17;
                                } else {
                                    u64 r18 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v6 = At<u64>(loc8, 0x0);
                                    u64 v7 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x2A4) = v6;
                                    At<u64>(self, 0x2AC) = v7;
                                    u32 v8 = At<u32>(loc8, 0x10);
                                    self->mUnk2B4 = v8;
                                    m89 = r18;
                                }
                                m118 = m89;
                            } else {
                                u64 m111;
                                if ((u32)r1 != 0x5DDA1F69u) {
                                    u64 m104;
                                    if ((u32)r1 == 0x5DF03054u) {
                                        u64 r19 = Fn_ReadProperty((u8*)self + 0x30C, a1, a2);
                                        m104 = r19;
                                    } else {
                                        u64 m97;
                                        if ((u32)r1 != 0x619F4633u) {
                                            u64 t6 = (u64)(r2 & 0xFFFFull);
                                            u64 r20 = Fn_CInputStream_Skip(a1, t6);
                                            m97 = r20;
                                        } else {
                                            u64 r21 = Fn_ReadProperty((u8*)self + 0x2E4, a1, a2);
                                            m97 = r21;
                                        }
                                        m104 = m97;
                                    }
                                    m111 = m104;
                                } else {
                                    u64 r22 = Fn_71001E2C20((u8*)self + 0xB0, a1, a2);
                                    m111 = r22;
                                }
                                m118 = m111;
                            }
                            m126 = m118;
                        }
                        m134 = m126;
                    }
                    m289 = m134;
                } else {
                    u64 m282;
                    if ((s32)(u32)r1 <= (s32)0x2465E496u) {
                        u64 m198;
                        if ((s32)(u32)r1 <= (s32)0x7F566ECu) {
                            u64 m156;
                            if ((u32)r1 != 0xFE43D3B8u) {
                                u64 m149;
                                if ((u32)r1 == 0xF8A90389u) {
                                    u64 r23 = Fn_ReadProperty((u8*)self + 0x2F8, a1, a2);
                                    m149 = r23;
                                } else {
                                    u64 m142;
                                    if ((u32)r1 != 0x1B1896Cu) {
                                        u64 t7 = (u64)(r2 & 0xFFFFull);
                                        u64 r24 = Fn_CInputStream_Skip(a1, t7);
                                        m142 = r24;
                                    } else {
                                        u64 r25 = Fn_ReadProperty((u8*)self + 0x318, a1, a2);
                                        m142 = r25;
                                    }
                                    m149 = m142;
                                }
                                m156 = m149;
                            } else {
                                u64 r26 = Fn_ReadBool((u8*)self + 0x33D, a1, a2);
                                m156 = r26;
                            }
                            m198 = m156;
                        } else {
                            u64 m191;
                            if ((s32)(u32)r1 > (s32)0x1D3C7E36u) {
                                u64 m170;
                                if ((u32)r1 != 0x1E18FC92u) {
                                    u64 m163;
                                    if ((u32)r1 != 0x1D3C7E37u) {
                                        u64 t8 = (u64)(r2 & 0xFFFFull);
                                        u64 r27 = Fn_CInputStream_Skip(a1, t8);
                                        m163 = r27;
                                    } else {
                                        u64 r28 = Fn_ReadProperty((u8*)self + 0x314, a1, a2);
                                        m163 = r28;
                                    }
                                    m170 = m163;
                                } else {
                                    u64 r29 = Fn_71001E2C20((u8*)self + 0xE0, a1, a2);
                                    m170 = r29;
                                }
                                m191 = m170;
                            } else {
                                u64 m184;
                                if ((u32)r1 != 0x7F566EDu) {
                                    u64 m177;
                                    if ((u32)r1 != 0x85BC7CFu) {
                                        u64 t9 = (u64)(r2 & 0xFFFFull);
                                        u64 r30 = Fn_CInputStream_Skip(a1, t9);
                                        m177 = r30;
                                    } else {
                                        u64 r31 = Fn_ReadProperty((u8*)self + 0x300, a1, a2);
                                        m177 = r31;
                                    }
                                    m184 = m177;
                                } else {
                                    u64 r32 = Fn_71001E2C20((u8*)self + 0x110, a1, a2);
                                    m184 = r32;
                                }
                                m191 = m184;
                            }
                            m198 = m191;
                        }
                        m282 = m198;
                    } else {
                        u64 m275;
                        if ((s32)(u32)r1 <= (s32)0x3979E182u) {
                            u64 m233;
                            if ((s32)(u32)r1 > (s32)0x26D17FC9u) {
                                u64 m219;
                                if ((u32)r1 == 0x26D17FCAu) {
                                    u64 r33 = Fn_ReadProperty((u8*)self + 0x324, a1, a2);
                                    m219 = r33;
                                } else {
                                    u64 m212;
                                    if ((u32)r1 == 0x27129415u) {
                                        u64 r34 = Fn_ReadProperty((u8*)self + 0x2DC, a1, a2);
                                        m212 = r34;
                                    } else {
                                        u64 m205;
                                        if ((u32)r1 != 0x351148B6u) {
                                            u64 t10 = (u64)(r2 & 0xFFFFull);
                                            u64 r35 = Fn_CInputStream_Skip(a1, t10);
                                            m205 = r35;
                                        } else {
                                            u64 r36 = Fn_71003628D0((u8*)self + 0x2E8, a1, a2);
                                            m205 = r36;
                                        }
                                        m212 = m205;
                                    }
                                    m219 = m212;
                                }
                                m233 = m219;
                            } else {
                                u64 m226;
                                if ((u32)r1 != 0x2465E497u) {
                                    u64 t11 = (u64)(r2 & 0xFFFFull);
                                    u64 r37 = Fn_CInputStream_Skip(a1, t11);
                                    m226 = r37;
                                } else {
                                    u64 r38 = Fn_71004C7AD8((u8*)self + 0x20, a1, a2);
                                    m226 = r38;
                                }
                                m233 = m226;
                            }
                            m275 = m233;
                        } else {
                            u64 m268;
                            if ((s32)(u32)r1 > (s32)0x46CB22DDu) {
                                u64 m247;
                                if ((u32)r1 != 0x4C080A86u) {
                                    u64 m240;
                                    if ((u32)r1 != 0x46CB22DEu) {
                                        u64 t12 = (u64)(r2 & 0xFFFFull);
                                        u64 r39 = Fn_CInputStream_Skip(a1, t12);
                                        m240 = r39;
                                    } else {
                                        u64 r40 = Fn_ReadProperty((u8*)self + 0x2BC, a1, a2);
                                        m240 = r40;
                                    }
                                    m247 = m240;
                                } else {
                                    u64 r41 = Fn_ReadProps7F1D4C((u8*)self + 0x8, a1, a2);
                                    m247 = r41;
                                }
                                m268 = m247;
                            } else {
                                u64 m261;
                                if ((u32)r1 != 0x3979E183u) {
                                    u64 m254;
                                    if ((u32)r1 != 0x4476C260u) {
                                        u64 t13 = (u64)(r2 & 0xFFFFull);
                                        u64 r42 = Fn_CInputStream_Skip(a1, t13);
                                        m254 = r42;
                                    } else {
                                        u64 r43 = Fn_ReadProperty((u8*)self + 0x330, a1, a2);
                                        m254 = r43;
                                    }
                                    m261 = m254;
                                } else {
                                    u64 r44 = Fn_ReadBool((u8*)self + 0x33F, a1, a2);
                                    m261 = r44;
                                }
                                m268 = m261;
                            }
                            m275 = m268;
                        }
                        m282 = m275;
                    }
                    m289 = m282;
                }
                m581 = m289;
            } else {
                u64 m573;
                if ((s32)(u32)r1 > (s32)0xBEF924DFu) {
                    u64 m444;
                    if ((s32)(u32)r1 > (s32)0xE34AB437u) {
                        u64 m360;
                        if ((s32)(u32)r1 > (s32)0xEF0BA092u) {
                            u64 m332;
                            if ((s32)(u32)r1 <= (s32)0xF6B722DDu) {
                                u64 m311;
                                if ((u32)r1 == 0xEF0BA093u) {
                                    u64 r45 = Fn_ReadProperty((u8*)self + 0x2B8, a1, a2);
                                    m311 = r45;
                                } else {
                                    u64 m304;
                                    if ((u32)r1 == 0xF06554A4u) {
                                        u64 r46 = Fn_ReadProperty((u8*)self + 0x2CC, a1, a2);
                                        m304 = r46;
                                    } else {
                                        u64 m297;
                                        if ((u32)r1 != 0xF19B77E5u) {
                                            u64 t14 = (u64)(r2 & 0xFFFFull);
                                            u64 r47 = Fn_CInputStream_Skip(a1, t14);
                                            m297 = r47;
                                        } else {
                                            u64 r48 = Fn_ReadProperty((u8*)self + 0x310, a1, a2);
                                            m297 = r48;
                                        }
                                        m304 = m297;
                                    }
                                    m311 = m304;
                                }
                                m332 = m311;
                            } else {
                                u64 m325;
                                if ((u32)r1 != 0xF7212903u) {
                                    u64 m318;
                                    if ((u32)r1 != 0xF6B722DEu) {
                                        u64 t15 = (u64)(r2 & 0xFFFFull);
                                        u64 r49 = Fn_CInputStream_Skip(a1, t15);
                                        m318 = r49;
                                    } else {
                                        u64 r50 = Fn_ReadProperty((u8*)self + 0x2C4, a1, a2);
                                        m318 = r50;
                                    }
                                    m325 = m318;
                                } else {
                                    u64 r51 = Fn_71004C7AD8((u8*)self + 0x50, a1, a2);
                                    m325 = r51;
                                }
                                m332 = m325;
                            }
                            m360 = m332;
                        } else {
                            u64 m353;
                            if ((u32)r1 == 0xE34AB438u) {
                                u64 r52 = Fn_71001E2C20((u8*)self + 0x210, a1, a2);
                                m353 = r52;
                            } else {
                                u64 m346;
                                if ((u32)r1 != 0xECDA994Au) {
                                    u64 m339;
                                    if ((u32)r1 != 0xE473527Cu) {
                                        u64 t16 = (u64)(r2 & 0xFFFFull);
                                        u64 r53 = Fn_CInputStream_Skip(a1, t16);
                                        m339 = r53;
                                    } else {
                                        u64 r54 = Fn_ReadProperty((u8*)self + 0x328, a1, a2);
                                        m339 = r54;
                                    }
                                    m346 = m339;
                                } else {
                                    u64 r55 = Fn_ReadProperty((u8*)self + 0x2FC, a1, a2);
                                    m346 = r55;
                                }
                                m353 = m346;
                            }
                            m360 = m353;
                        }
                        m444 = m360;
                    } else {
                        u64 m437;
                        if ((s32)(u32)r1 <= (s32)0xCC1C77C7u) {
                            u64 m395;
                            if ((s32)(u32)r1 > (s32)0xC0884DACu) {
                                u64 m374;
                                if ((u32)r1 == 0xC0884DADu) {
                                    u64 r56 = Fn_ReadProperty((u8*)self + 0x2C0, a1, a2);
                                    m374 = r56;
                                } else {
                                    u64 m367;
                                    if ((u32)r1 != 0xC3A335F2u) {
                                        u64 t17 = (u64)(r2 & 0xFFFFull);
                                        u64 r57 = Fn_CInputStream_Skip(a1, t17);
                                        m367 = r57;
                                    } else {
                                        u64 r58 = Fn_ReadProperty((u8*)self + 0x338, a1, a2);
                                        m367 = r58;
                                    }
                                    m374 = m367;
                                }
                                m395 = m374;
                            } else {
                                u64 m388;
                                if ((u32)r1 != 0xBF96207Au) {
                                    u64 m381;
                                    if ((u32)r1 != 0xBEF924E0u) {
                                        u64 t18 = (u64)(r2 & 0xFFFFull);
                                        u64 r59 = Fn_CInputStream_Skip(a1, t18);
                                        m381 = r59;
                                    } else {
                                        u64 r60 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v9 = At<u64>(loc8, 0x0);
                                        u64 v10 = At<u64>(loc8, 0x8);
                                        self->mUnk200 = v9;
                                        self->mUnk208 = v10;
                                        m381 = r60;
                                    }
                                    m388 = m381;
                                } else {
                                    u64 r61 = Fn_ReadProperty((u8*)self + 0x31C, a1, a2);
                                    m388 = r61;
                                }
                                m395 = m388;
                            }
                            m437 = m395;
                        } else {
                            u64 m430;
                            if ((s32)(u32)r1 > (s32)0xD43A3F61u) {
                                u64 m409;
                                if ((u32)r1 != 0xDC5345C4u) {
                                    u64 m402;
                                    if ((u32)r1 != 0xD43A3F62u) {
                                        u64 t19 = (u64)(r2 & 0xFFFFull);
                                        u64 r62 = Fn_CInputStream_Skip(a1, t19);
                                        m402 = r62;
                                    } else {
                                        u64 r63 = Fn_ReadProperty((u8*)self + 0x320, a1, a2);
                                        m402 = r63;
                                    }
                                    m409 = m402;
                                } else {
                                    u64 r64 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v11 = At<u64>(loc8, 0x0);
                                    u64 v12 = At<u64>(loc8, 0x8);
                                    self->mUnk268 = v11;
                                    u32 v13 = At<u32>(loc8, 0x10);
                                    self->mUnk270 = v12;
                                    self->mUnk278 = v13;
                                    m409 = r64;
                                }
                                m430 = m409;
                            } else {
                                u64 m423;
                                if ((u32)r1 != 0xCC1C77C8u) {
                                    u64 m416;
                                    if ((u32)r1 != 0xCE53A2EFu) {
                                        u64 t20 = (u64)(r2 & 0xFFFFull);
                                        u64 r65 = Fn_CInputStream_Skip(a1, t20);
                                        m416 = r65;
                                    } else {
                                        u64 r66 = Fn_ReadBool((u8*)self + 0x341, a1, a2);
                                        m416 = r66;
                                    }
                                    m423 = m416;
                                } else {
                                    u64 r67 = Fn_ReadProperty((u8*)self + 0x2C8, a1, a2);
                                    m423 = r67;
                                }
                                m430 = m423;
                            }
                            m437 = m430;
                        }
                        m444 = m437;
                    }
                    m573 = m444;
                } else {
                    u64 m565;
                    if ((s32)(u32)r1 <= (s32)0xA4EF8F70u) {
                        u64 m521;
                        if ((s32)(u32)r1 <= (s32)0x957E60BDu) {
                            u64 m479;
                            if ((s32)(u32)r1 <= (s32)0x914B7017u) {
                                u64 m458;
                                if ((u32)r1 == 0x8355E815u) {
                                    u64 r68 = Fn_ReadProperty((u8*)self + 0x2D8, a1, a2);
                                    m458 = r68;
                                } else {
                                    u64 m451;
                                    if ((u32)r1 != 0x90097006u) {
                                        u64 t21 = (u64)(r2 & 0xFFFFull);
                                        u64 r69 = Fn_CInputStream_Skip(a1, t21);
                                        m451 = r69;
                                    } else {
                                        u64 r70 = Fn_ReadProperty((u8*)self + 0x2E0, a1, a2);
                                        m451 = r70;
                                    }
                                    m458 = m451;
                                }
                                m479 = m458;
                            } else {
                                u64 m472;
                                if ((u32)r1 != 0x914B7018u) {
                                    u64 m465;
                                    if ((u32)r1 != 0x92EFE7CEu) {
                                        u64 t22 = (u64)(r2 & 0xFFFFull);
                                        u64 r71 = Fn_CInputStream_Skip(a1, t22);
                                        m465 = r71;
                                    } else {
                                        u64 r72 = Fn_ReadProperty((u8*)self + 0x32C, a1, a2);
                                        m465 = r72;
                                    }
                                    m472 = m465;
                                } else {
                                    u64 r73 = Fn_71001E2C20((u8*)self + 0x80, a1, a2);
                                    m472 = r73;
                                }
                                m479 = m472;
                            }
                            m521 = m479;
                        } else {
                            u64 m514;
                            if ((s32)(u32)r1 <= (s32)0x95F10581u) {
                                u64 m486;
                                if ((u32)r1 != 0x957E60BEu) {
                                    u64 t23 = (u64)(r2 & 0xFFFFull);
                                    u64 r74 = Fn_CInputStream_Skip(a1, t23);
                                    m486 = r74;
                                } else {
                                    u64 r75 = Fn_71005BA474((u8*)self + 0x170, a1, a2);
                                    m486 = r75;
                                }
                                m514 = m486;
                            } else {
                                u64 m507;
                                if ((u32)r1 != 0x95F10582u) {
                                    u64 m500;
                                    if ((u32)r1 == 0x9AA0F334u) {
                                        u64 r76 = Fn_ReadProperty((u8*)self + 0x2D4, a1, a2);
                                        m500 = r76;
                                    } else {
                                        u64 m493;
                                        if ((u32)r1 != 0x9DF6E090u) {
                                            u64 t24 = (u64)(r2 & 0xFFFFull);
                                            u64 r77 = Fn_CInputStream_Skip(a1, t24);
                                            m493 = r77;
                                        } else {
                                            u64 r78 = Fn_ReadBool((u8*)self + 0x340, a1, a2);
                                            m493 = r78;
                                        }
                                        m500 = m493;
                                    }
                                    m507 = m500;
                                } else {
                                    u64 r79 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v14 = At<u64>(loc8, 0x0);
                                    u64 v15 = At<u64>(loc8, 0x8);
                                    self->mUnk290 = v14;
                                    u32 v16 = At<u32>(loc8, 0x10);
                                    self->mUnk298 = v15;
                                    self->mUnk2A0 = v16;
                                    m507 = r79;
                                }
                                m514 = m507;
                            }
                            m521 = m514;
                        }
                        m565 = m521;
                    } else {
                        u64 m557;
                        if ((s32)(u32)r1 > (s32)0xB104E0DDu) {
                            u64 m535;
                            if ((u32)r1 == 0xB104E0DEu) {
                                u64 r80 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                u64 v17 = At<u64>(loc8, 0x0);
                                u64 v18 = At<u64>(loc8, 0x8);
                                At<u64>(self, 0x27C) = v17;
                                At<u64>(self, 0x284) = v18;
                                u32 v19 = At<u32>(loc8, 0x10);
                                self->mUnk28C = v19;
                                m535 = r80;
                            } else {
                                u64 m528;
                                if ((u32)r1 != 0xB645479Eu) {
                                    u64 t25 = (u64)(r2 & 0xFFFFull);
                                    u64 r81 = Fn_CInputStream_Skip(a1, t25);
                                    m528 = r81;
                                } else {
                                    u64 r82 = Fn_ReadBool((u8*)self + 0x33C, a1, a2);
                                    m528 = r82;
                                }
                                m535 = m528;
                            }
                            m557 = m535;
                        } else {
                            u64 m550;
                            if ((u32)r1 == 0xA4EF8F71u) {
                                u64 r83 = Fn_710018F598((loc8 + 0x0), a1);
                                u64 v20 = At<u64>(loc8, 0x0);
                                u64 v21 = At<u64>(loc8, 0x8);
                                self->mUnk1F0 = v20;
                                self->mUnk1F8 = v21;
                                m550 = r83;
                            } else {
                                u64 m543;
                                if ((u32)r1 != 0xA68B2FBEu) {
                                    u64 t26 = (u64)(r2 & 0xFFFFull);
                                    u64 r84 = Fn_CInputStream_Skip(a1, t26);
                                    m543 = r84;
                                } else {
                                    u64 r85 = Fn_ReadBool((u8*)self + 0x33E, a1, a2);
                                    m543 = r85;
                                }
                                m550 = m543;
                            }
                            m557 = m550;
                        }
                        m565 = m557;
                    }
                    m573 = m565;
                }
                m581 = m573;
            }
            u32 t27 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t27;
                continue;
            } else {
                m589 = m581;
                break;
            }
        }
        m598 = m589;
    }
    return m598;
}
