// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710018F598(void*, u64) __asm__("Fn_710018F598");
u64 Fn_71005BA474(void*, u64, u64) __asm__("Fn_71005BA474");
u64 Fn_710072B720(void*, u64, u64) __asm__("Fn_710072B720");
u64 Fn_71008611B0(void*, u64, u64) __asm__("Fn_71008611B0");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadPropsAFE860(void*, u64, u64) __asm__("_Z15ReadPropsAFE860P11PropsAFE860R12CInputStream");
u64 Fn_ReadStringRefInto3E4060(void*, u64, u64) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct ObjAFDDE0 {
    u8 mPad0[0x228];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x10];
    u32 mUnk24C;  // 0x24C
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u32 mUnk260;  // 0x260
    u8 mPad264[0x10];
    u32 mUnk274;  // 0x274
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u32 mUnk288;  // 0x288
    u8 mPad28C[0x10];
    u32 mUnk29C;  // 0x29C
    u64 mUnk2A0;  // 0x2A0
    u64 mUnk2A8;  // 0x2A8
    u32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x10];
    u32 mUnk2C4;  // 0x2C4
    u64 mUnk2C8;  // 0x2C8
    u64 mUnk2D0;  // 0x2D0
    u32 mUnk2D8;  // 0x2D8
    u8 mPad2DC[0x10];
    u32 mUnk2EC;  // 0x2EC
    u8 mPad2F0[0x60];
    u64 mUnk350;  // 0x350
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u8 mPad370[0x80];
    u64 mUnk3F0;  // 0x3F0
    u64 mUnk3F8;  // 0x3F8
    u64 mUnk400;  // 0x400
    u64 mUnk408;  // 0x408
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u64 mUnk420;  // 0x420
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u64 mUnk450;  // 0x450
    u64 mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u64 mUnk478;  // 0x478
    u64 mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u64 mUnk490;  // 0x490
    u64 mUnk498;  // 0x498
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u64 mUnk4B8;  // 0x4B8
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u64 mUnk4D0;  // 0x4D0
    u64 mUnk4D8;  // 0x4D8
    u64 mUnk4E0;  // 0x4E0
    u64 mUnk4E8;  // 0x4E8
};

u64 Fn_7100AFDDE0(ObjAFDDE0* self, u64 a1, u64 a2) __asm__("Fn_7100AFDDE0");

// 0x7100AFDDE0
u64 Fn_7100AFDDE0(ObjAFDDE0* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m628;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m628 = r0;
    } else {
        u64 m619;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m611;
            if ((s32)(u32)r1 > (s32)0x3749BAF1u) {
                u64 m209;
                if ((s32)(u32)r1 > (s32)0x5869F59Fu) {
                    u64 m106;
                    if ((s32)(u32)r1 <= (s32)0x6597E21Fu) {
                        u64 m42;
                        if ((s32)(u32)r1 <= (s32)0x61AE0376u) {
                            u64 m18;
                            if ((u32)r1 != 0x5869F5A0u) {
                                u64 m11;
                                if ((u32)r1 == 0x5D4CAA3Fu) {
                                    u64 r3 = Fn_ReadStringRefInto3E4060((u8*)self + 0x20, a1, a2);
                                    m11 = r3;
                                } else {
                                    u64 m4;
                                    if ((u32)r1 != 0x5F4B3614u) {
                                        u64 t1 = (u64)(r2 & 0xFFFFull);
                                        u64 r4 = Fn_CInputStream_Skip(a1, t1);
                                        m4 = r4;
                                    } else {
                                        u64 r5 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v0 = At<u64>(loc8, 0x0);
                                        u64 v1 = At<u64>(loc8, 0x8);
                                        self->mUnk470 = v0;
                                        self->mUnk478 = v1;
                                        m4 = r5;
                                    }
                                    m11 = m4;
                                }
                                m18 = m11;
                            } else {
                                u64 r6 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                u64 v2 = At<u64>(loc8, 0x0);
                                u64 v3 = At<u64>(loc8, 0x8);
                                At<u64>(self, 0x23C) = v2;
                                At<u64>(self, 0x244) = v3;
                                u32 v4 = At<u32>(loc8, 0x10);
                                self->mUnk24C = v4;
                                m18 = r6;
                            }
                            m42 = m18;
                        } else {
                            u64 m34;
                            if ((u32)r1 == 0x61AE0377u) {
                                u64 r7 = Fn_71008611B0((u8*)self + 0x310, a1, a2);
                                m34 = r7;
                            } else {
                                u64 m26;
                                if ((u32)r1 != 0x640C403Bu) {
                                    u64 t2 = (u64)(r2 & 0xFFFFull);
                                    u64 r8 = Fn_CInputStream_Skip(a1, t2);
                                    m26 = r8;
                                } else {
                                    u64 r9 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v5 = At<u64>(loc8, 0x0);
                                    u64 v6 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x28C) = v5;
                                    At<u64>(self, 0x294) = v6;
                                    u32 v7 = At<u32>(loc8, 0x10);
                                    self->mUnk29C = v7;
                                    m26 = r9;
                                }
                                m34 = m26;
                            }
                            m42 = m34;
                        }
                        m106 = m42;
                    } else {
                        u64 m99;
                        if ((s32)(u32)r1 <= (s32)0x66BD2F1Cu) {
                            u64 m57;
                            if ((u32)r1 == 0x6597E220u) {
                                u64 r10 = Fn_710018F598((loc8 + 0x0), a1);
                                u64 v8 = At<u64>(loc8, 0x0);
                                u64 v9 = At<u64>(loc8, 0x8);
                                self->mUnk450 = v8;
                                self->mUnk458 = v9;
                                m57 = r10;
                            } else {
                                u64 m50;
                                if ((u32)r1 != 0x661D573Bu) {
                                    u64 t3 = (u64)(r2 & 0xFFFFull);
                                    u64 r11 = Fn_CInputStream_Skip(a1, t3);
                                    m50 = r11;
                                } else {
                                    u64 r12 = Fn_71005BA474((u8*)self + 0x370, a1, a2);
                                    m50 = r12;
                                }
                                m57 = m50;
                            }
                            m99 = m57;
                        } else {
                            u64 m92;
                            if ((s32)(u32)r1 <= (s32)0x687D9D46u) {
                                u64 m64;
                                if ((u32)r1 != 0x66BD2F1Du) {
                                    u64 t4 = (u64)(r2 & 0xFFFFull);
                                    u64 r13 = Fn_CInputStream_Skip(a1, t4);
                                    m64 = r13;
                                } else {
                                    u64 r14 = Fn_71008611B0((u8*)self + 0x2F0, a1, a2);
                                    m64 = r14;
                                }
                                m92 = m64;
                            } else {
                                u64 m85;
                                if ((u32)r1 != 0x687D9D47u) {
                                    u64 m78;
                                    if ((u32)r1 == 0x74C646A2u) {
                                        u64 r15 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v10 = At<u64>(loc8, 0x0);
                                        u64 v11 = At<u64>(loc8, 0x8);
                                        self->mUnk4C0 = v10;
                                        self->mUnk4C8 = v11;
                                        m78 = r15;
                                    } else {
                                        u64 m71;
                                        if ((u32)r1 != 0x7E48B6CEu) {
                                            u64 t5 = (u64)(r2 & 0xFFFFull);
                                            u64 r16 = Fn_CInputStream_Skip(a1, t5);
                                            m71 = r16;
                                        } else {
                                            u64 r17 = Fn_ReadProperty((u8*)self + 0x504, a1, a2);
                                            m71 = r17;
                                        }
                                        m78 = m71;
                                    }
                                    m85 = m78;
                                } else {
                                    u64 r18 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v12 = At<u64>(loc8, 0x0);
                                    u64 v13 = At<u64>(loc8, 0x8);
                                    self->mUnk360 = v12;
                                    self->mUnk368 = v13;
                                    m85 = r18;
                                }
                                m92 = m85;
                            }
                            m99 = m92;
                        }
                        m106 = m99;
                    }
                    m209 = m106;
                } else {
                    u64 m201;
                    if ((s32)(u32)r1 > (s32)0x4B67F1D6u) {
                        u64 m142;
                        if ((s32)(u32)r1 > (s32)0x4E52A7D8u) {
                            u64 m121;
                            if ((u32)r1 == 0x4E52A7D9u) {
                                u64 r19 = Fn_710018F598((loc8 + 0x0), a1);
                                u64 v14 = At<u64>(loc8, 0x0);
                                u64 v15 = At<u64>(loc8, 0x8);
                                self->mUnk420 = v14;
                                self->mUnk428 = v15;
                                m121 = r19;
                            } else {
                                u64 m114;
                                if ((u32)r1 != 0x50595F54u) {
                                    u64 t6 = (u64)(r2 & 0xFFFFull);
                                    u64 r20 = Fn_CInputStream_Skip(a1, t6);
                                    m114 = r20;
                                } else {
                                    u64 r21 = Fn_71008611B0((u8*)self + 0x38, a1, a2);
                                    m114 = r21;
                                }
                                m121 = m114;
                            }
                            m142 = m121;
                        } else {
                            u64 m135;
                            if ((u32)r1 == 0x4B67F1D7u) {
                                u64 r22 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                u64 v16 = At<u64>(loc8, 0x0);
                                u64 v17 = At<u64>(loc8, 0x8);
                                self->mUnk2A0 = v16;
                                u32 v18 = At<u32>(loc8, 0x10);
                                self->mUnk2A8 = v17;
                                self->mUnk2B0 = v18;
                                m135 = r22;
                            } else {
                                u64 m128;
                                if ((u32)r1 != 0x4CD6E354u) {
                                    u64 t7 = (u64)(r2 & 0xFFFFull);
                                    u64 r23 = Fn_CInputStream_Skip(a1, t7);
                                    m128 = r23;
                                } else {
                                    u64 r24 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v19 = At<u64>(loc8, 0x0);
                                    u64 v20 = At<u64>(loc8, 0x8);
                                    self->mUnk3F0 = v19;
                                    self->mUnk3F8 = v20;
                                    m128 = r24;
                                }
                                m135 = m128;
                            }
                            m142 = m135;
                        }
                        m201 = m142;
                    } else {
                        u64 m193;
                        if ((s32)(u32)r1 > (s32)0x3A5077C6u) {
                            u64 m163;
                            if ((u32)r1 == 0x3A5077C7u) {
                                u64 r25 = Fn_ReadPropsAFE860((u8*)self + 0x98, a1, a2);
                                m163 = r25;
                            } else {
                                u64 m156;
                                if ((u32)r1 != 0x480D3EEBu) {
                                    u64 m149;
                                    if ((u32)r1 != 0x42E2CA97u) {
                                        u64 t8 = (u64)(r2 & 0xFFFFull);
                                        u64 r26 = Fn_CInputStream_Skip(a1, t8);
                                        m149 = r26;
                                    } else {
                                        u64 r27 = Fn_ReadProperty((u8*)self + 0x53C, a1, a2);
                                        m149 = r27;
                                    }
                                    m156 = m149;
                                } else {
                                    u64 r28 = Fn_71008611B0((u8*)self + 0x58, a1, a2);
                                    m156 = r28;
                                }
                                m163 = m156;
                            }
                            m193 = m163;
                        } else {
                            u64 m185;
                            if ((u32)r1 == 0x3749BAF2u) {
                                u64 r29 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                u64 v21 = At<u64>(loc8, 0x0);
                                u64 v22 = At<u64>(loc8, 0x8);
                                self->mUnk228 = v21;
                                u32 v23 = At<u32>(loc8, 0x10);
                                self->mUnk230 = v22;
                                self->mUnk238 = v23;
                                m185 = r29;
                            } else {
                                u64 m177;
                                if ((u32)r1 != 0x37E04253u) {
                                    u64 m170;
                                    if ((u32)r1 != 0x378E5F2Du) {
                                        u64 t9 = (u64)(r2 & 0xFFFFull);
                                        u64 r30 = Fn_CInputStream_Skip(a1, t9);
                                        m170 = r30;
                                    } else {
                                        u64 r31 = Fn_ReadProperty((u8*)self + 0x520, a1, a2);
                                        m170 = r31;
                                    }
                                    m177 = m170;
                                } else {
                                    u64 r32 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v24 = At<u64>(loc8, 0x0);
                                    u64 v25 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x264) = v24;
                                    At<u64>(self, 0x26C) = v25;
                                    u32 v26 = At<u32>(loc8, 0x10);
                                    self->mUnk274 = v26;
                                    m177 = r32;
                                }
                                m185 = m177;
                            }
                            m193 = m185;
                        }
                        m201 = m193;
                    }
                    m209 = m201;
                }
                m611 = m209;
            } else {
                u64 m603;
                if ((s32)(u32)r1 <= (s32)0xDDA5DB33u) {
                    u64 m423;
                    if ((s32)(u32)r1 > (s32)0xA3983929u) {
                        u64 m315;
                        if ((s32)(u32)r1 > (s32)0xBD2067AFu) {
                            u64 m273;
                            if ((s32)(u32)r1 <= (s32)0xD542728Bu) {
                                u64 m245;
                                if ((s32)(u32)r1 > (s32)0xC26662D0u) {
                                    u64 m224;
                                    if ((u32)r1 == 0xC26662D1u) {
                                        u64 r33 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v27 = At<u64>(loc8, 0x0);
                                        u64 v28 = At<u64>(loc8, 0x8);
                                        self->mUnk4B0 = v27;
                                        self->mUnk4B8 = v28;
                                        m224 = r33;
                                    } else {
                                        u64 m217;
                                        if ((u32)r1 != 0xD015035Cu) {
                                            u64 t10 = (u64)(r2 & 0xFFFFull);
                                            u64 r34 = Fn_CInputStream_Skip(a1, t10);
                                            m217 = r34;
                                        } else {
                                            u64 r35 = Fn_ReadProperty((u8*)self + 0x510, a1, a2);
                                            m217 = r35;
                                        }
                                        m224 = m217;
                                    }
                                    m245 = m224;
                                } else {
                                    u64 m238;
                                    if ((u32)r1 == 0xBD2067B0u) {
                                        u64 r36 = Fn_ReadProperty((u8*)self + 0x530, a1, a2);
                                        m238 = r36;
                                    } else {
                                        u64 m231;
                                        if ((u32)r1 != 0xBD8D5E75u) {
                                            u64 t11 = (u64)(r2 & 0xFFFFull);
                                            u64 r37 = Fn_CInputStream_Skip(a1, t11);
                                            m231 = r37;
                                        } else {
                                            u64 r38 = Fn_710018F598((loc8 + 0x0), a1);
                                            u64 v29 = At<u64>(loc8, 0x0);
                                            u64 v30 = At<u64>(loc8, 0x8);
                                            self->mUnk4A0 = v29;
                                            self->mUnk4A8 = v30;
                                            m231 = r38;
                                        }
                                        m238 = m231;
                                    }
                                    m245 = m238;
                                }
                                m273 = m245;
                            } else {
                                u64 m266;
                                if ((u32)r1 != 0xD977E79Bu) {
                                    u64 m259;
                                    if ((u32)r1 == 0xD542728Cu) {
                                        u64 r39 = Fn_ReadProperty((u8*)self + 0x52C, a1, a2);
                                        m259 = r39;
                                    } else {
                                        u64 m252;
                                        if ((u32)r1 != 0xDB4D5E43u) {
                                            u64 t12 = (u64)(r2 & 0xFFFFull);
                                            u64 r40 = Fn_CInputStream_Skip(a1, t12);
                                            m252 = r40;
                                        } else {
                                            u64 r41 = Fn_ReadStringRefInto3E4060((u8*)self + 0x8, a1, a2);
                                            m252 = r41;
                                        }
                                        m259 = m252;
                                    }
                                    m266 = m259;
                                } else {
                                    u64 r42 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v31 = At<u64>(loc8, 0x0);
                                    u64 v32 = At<u64>(loc8, 0x8);
                                    self->mUnk440 = v31;
                                    self->mUnk448 = v32;
                                    m266 = r42;
                                }
                                m273 = m266;
                            }
                            m315 = m273;
                        } else {
                            u64 m308;
                            if ((s32)(u32)r1 > (s32)0xBD076077u) {
                                u64 m280;
                                if ((u32)r1 != 0xBD076078u) {
                                    u64 t13 = (u64)(r2 & 0xFFFFull);
                                    u64 r43 = Fn_CInputStream_Skip(a1, t13);
                                    m280 = r43;
                                } else {
                                    u64 r44 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v33 = At<u64>(loc8, 0x0);
                                    u64 v34 = At<u64>(loc8, 0x8);
                                    self->mUnk400 = v33;
                                    self->mUnk408 = v34;
                                    m280 = r44;
                                }
                                m308 = m280;
                            } else {
                                u64 m301;
                                if ((u32)r1 != 0xBA1127F0u) {
                                    u64 m294;
                                    if ((u32)r1 == 0xA398392Au) {
                                        u64 r45 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v35 = At<u64>(loc8, 0x0);
                                        u64 v36 = At<u64>(loc8, 0x8);
                                        self->mUnk4D0 = v35;
                                        self->mUnk4D8 = v36;
                                        m294 = r45;
                                    } else {
                                        u64 m287;
                                        if ((u32)r1 != 0xAED85C69u) {
                                            u64 t14 = (u64)(r2 & 0xFFFFull);
                                            u64 r46 = Fn_CInputStream_Skip(a1, t14);
                                            m287 = r46;
                                        } else {
                                            u64 r47 = Fn_ReadProperty((u8*)self + 0x528, a1, a2);
                                            m287 = r47;
                                        }
                                        m294 = m287;
                                    }
                                    m301 = m294;
                                } else {
                                    u64 r48 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v37 = At<u64>(loc8, 0x0);
                                    u64 v38 = At<u64>(loc8, 0x8);
                                    self->mUnk4E0 = v37;
                                    self->mUnk4E8 = v38;
                                    m301 = r48;
                                }
                                m308 = m301;
                            }
                            m315 = m308;
                        }
                        m423 = m315;
                    } else {
                        u64 m415;
                        if ((s32)(u32)r1 > (s32)0x9898779Au) {
                            u64 m358;
                            if ((s32)(u32)r1 <= (s32)0x9FEDED74u) {
                                u64 m329;
                                if ((u32)r1 != 0x98ECD723u) {
                                    u64 m322;
                                    if ((u32)r1 != 0x9898779Bu) {
                                        u64 t15 = (u64)(r2 & 0xFFFFull);
                                        u64 r49 = Fn_CInputStream_Skip(a1, t15);
                                        m322 = r49;
                                    } else {
                                        u64 r50 = Fn_ReadProperty((u8*)self + 0x54C, a1, a2);
                                        m322 = r50;
                                    }
                                    m329 = m322;
                                } else {
                                    u64 r51 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v39 = At<u64>(loc8, 0x0);
                                    u64 v40 = At<u64>(loc8, 0x8);
                                    self->mUnk430 = v39;
                                    self->mUnk438 = v40;
                                    m329 = r51;
                                }
                                m358 = m329;
                            } else {
                                u64 m350;
                                if ((u32)r1 != 0xA1E12430u) {
                                    u64 m343;
                                    if ((u32)r1 == 0x9FEDED75u) {
                                        u64 r52 = Fn_ReadProperty((u8*)self + 0x540, a1, a2);
                                        m343 = r52;
                                    } else {
                                        u64 m336;
                                        if ((u32)r1 != 0xA13E74A7u) {
                                            u64 t16 = (u64)(r2 & 0xFFFFull);
                                            u64 r53 = Fn_CInputStream_Skip(a1, t16);
                                            m336 = r53;
                                        } else {
                                            u64 r54 = Fn_ReadProperty((u8*)self + 0x534, a1, a2);
                                            m336 = r54;
                                        }
                                        m343 = m336;
                                    }
                                    m350 = m343;
                                } else {
                                    u64 r55 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v41 = At<u64>(loc8, 0x0);
                                    u64 v42 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x2DC) = v41;
                                    At<u64>(self, 0x2E4) = v42;
                                    u32 v43 = At<u32>(loc8, 0x10);
                                    self->mUnk2EC = v43;
                                    m350 = r55;
                                }
                                m358 = m350;
                            }
                            m415 = m358;
                        } else {
                            u64 m408;
                            if ((s32)(u32)r1 > (s32)0x8A8E4FF5u) {
                                u64 m380;
                                if ((u32)r1 != 0x916BD25Bu) {
                                    u64 m373;
                                    if ((u32)r1 == 0x8A8E4FF6u) {
                                        u64 r56 = Fn_ReadProperty((u8*)self + 0x548, a1, a2);
                                        m373 = r56;
                                    } else {
                                        u64 m366;
                                        if ((u32)r1 != 0x8B2DD471u) {
                                            u64 t17 = (u64)(r2 & 0xFFFFull);
                                            u64 r57 = Fn_CInputStream_Skip(a1, t17);
                                            m366 = r57;
                                        } else {
                                            u64 r58 = Fn_ReadProperty((u8*)self + 0x518, a1, a2);
                                            m366 = r58;
                                        }
                                        m373 = m366;
                                    }
                                    m380 = m373;
                                } else {
                                    u64 r59 = Fn_710072B720((u8*)self + 0x4F0, a1, a2);
                                    m380 = r59;
                                }
                                m408 = m380;
                            } else {
                                u64 m401;
                                if ((u32)r1 != 0x81B688C2u) {
                                    u64 m394;
                                    if ((u32)r1 == 0x81F955B7u) {
                                        u64 r60 = Fn_ReadProperty((u8*)self + 0x538, a1, a2);
                                        m394 = r60;
                                    } else {
                                        u64 m387;
                                        if ((u32)r1 != 0x847BE25Fu) {
                                            u64 t18 = (u64)(r2 & 0xFFFFull);
                                            u64 r61 = Fn_CInputStream_Skip(a1, t18);
                                            m387 = r61;
                                        } else {
                                            u64 r62 = Fn_ReadProperty((u8*)self + 0x544, a1, a2);
                                            m387 = r62;
                                        }
                                        m394 = m387;
                                    }
                                    m401 = m394;
                                } else {
                                    u64 r63 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v44 = At<u64>(loc8, 0x0);
                                    u64 v45 = At<u64>(loc8, 0x8);
                                    self->mUnk460 = v44;
                                    self->mUnk468 = v45;
                                    m401 = r63;
                                }
                                m408 = m401;
                            }
                            m415 = m408;
                        }
                        m423 = m415;
                    }
                    m603 = m423;
                } else {
                    u64 m595;
                    if ((s32)(u32)r1 > (s32)0x1509695Au) {
                        u64 m503;
                        if ((s32)(u32)r1 > (s32)0x2A923558u) {
                            u64 m460;
                            if ((s32)(u32)r1 > (s32)0x317CF690u) {
                                u64 m438;
                                if ((u32)r1 != 0x342D5621u) {
                                    u64 m431;
                                    if ((u32)r1 != 0x317CF691u) {
                                        u64 t19 = (u64)(r2 & 0xFFFFull);
                                        u64 r64 = Fn_CInputStream_Skip(a1, t19);
                                        m431 = r64;
                                    } else {
                                        u64 r65 = Fn_ReadProperty((u8*)self + 0x550, a1, a2);
                                        m431 = r65;
                                    }
                                    m438 = m431;
                                } else {
                                    u64 r66 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v46 = At<u64>(loc8, 0x0);
                                    u64 v47 = At<u64>(loc8, 0x8);
                                    self->mUnk278 = v46;
                                    u32 v48 = At<u32>(loc8, 0x10);
                                    self->mUnk280 = v47;
                                    self->mUnk288 = v48;
                                    m438 = r66;
                                }
                                m460 = m438;
                            } else {
                                u64 m452;
                                if ((u32)r1 != 0x2A923559u) {
                                    u64 m445;
                                    if ((u32)r1 != 0x2BED2815u) {
                                        u64 t20 = (u64)(r2 & 0xFFFFull);
                                        u64 r67 = Fn_CInputStream_Skip(a1, t20);
                                        m445 = r67;
                                    } else {
                                        u64 r68 = Fn_ReadProperty((u8*)self + 0x514, a1, a2);
                                        m445 = r68;
                                    }
                                    m452 = m445;
                                } else {
                                    u64 r69 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v49 = At<u64>(loc8, 0x0);
                                    u64 v50 = At<u64>(loc8, 0x8);
                                    At<u64>(self, 0x2B4) = v49;
                                    At<u64>(self, 0x2BC) = v50;
                                    u32 v51 = At<u32>(loc8, 0x10);
                                    self->mUnk2C4 = v51;
                                    m452 = r69;
                                }
                                m460 = m452;
                            }
                            m503 = m460;
                        } else {
                            u64 m496;
                            if ((s32)(u32)r1 > (s32)0x239F537Au) {
                                u64 m475;
                                if ((u32)r1 != 0x29E183F1u) {
                                    u64 m468;
                                    if ((u32)r1 != 0x239F537Bu) {
                                        u64 t21 = (u64)(r2 & 0xFFFFull);
                                        u64 r70 = Fn_CInputStream_Skip(a1, t21);
                                        m468 = r70;
                                    } else {
                                        u64 r71 = Fn_ReadProperty((u8*)self + 0x51C, a1, a2);
                                        m468 = r71;
                                    }
                                    m475 = m468;
                                } else {
                                    u64 r72 = Fn_71008611B0((u8*)self + 0x78, a1, a2);
                                    m475 = r72;
                                }
                                m496 = m475;
                            } else {
                                u64 m489;
                                if ((u32)r1 != 0x1509695Bu) {
                                    u64 m482;
                                    if ((u32)r1 != 0x1CC2B776u) {
                                        u64 t22 = (u64)(r2 & 0xFFFFull);
                                        u64 r73 = Fn_CInputStream_Skip(a1, t22);
                                        m482 = r73;
                                    } else {
                                        u64 r74 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v52 = At<u64>(loc8, 0x0);
                                        u64 v53 = At<u64>(loc8, 0x8);
                                        self->mUnk490 = v52;
                                        self->mUnk498 = v53;
                                        m482 = r74;
                                    }
                                    m489 = m482;
                                } else {
                                    u64 r75 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v54 = At<u64>(loc8, 0x0);
                                    u64 v55 = At<u64>(loc8, 0x8);
                                    self->mUnk410 = v54;
                                    self->mUnk418 = v55;
                                    m489 = r75;
                                }
                                m496 = m489;
                            }
                            m503 = m496;
                        }
                        m595 = m503;
                    } else {
                        u64 m588;
                        if ((s32)(u32)r1 <= (s32)0xEF88CEF3u) {
                            u64 m539;
                            if ((s32)(u32)r1 > (s32)0xEAE0926Bu) {
                                u64 m518;
                                if ((u32)r1 != 0xEAE0926Cu) {
                                    u64 m511;
                                    if ((u32)r1 != 0xEF2B0ED7u) {
                                        u64 t23 = (u64)(r2 & 0xFFFFull);
                                        u64 r76 = Fn_CInputStream_Skip(a1, t23);
                                        m511 = r76;
                                    } else {
                                        u64 r77 = Fn_ReadProperty((u8*)self + 0x50C, a1, a2);
                                        m511 = r77;
                                    }
                                    m518 = m511;
                                } else {
                                    u64 r78 = Fn_710018F598((loc8 + 0x0), a1);
                                    u64 v56 = At<u64>(loc8, 0x0);
                                    u64 v57 = At<u64>(loc8, 0x8);
                                    self->mUnk350 = v56;
                                    self->mUnk358 = v57;
                                    m518 = r78;
                                }
                                m539 = m518;
                            } else {
                                u64 m532;
                                if ((u32)r1 != 0xDDA5DB34u) {
                                    u64 m525;
                                    if ((u32)r1 != 0xE6D5F8ADu) {
                                        u64 t24 = (u64)(r2 & 0xFFFFull);
                                        u64 r79 = Fn_CInputStream_Skip(a1, t24);
                                        m525 = r79;
                                    } else {
                                        u64 r80 = Fn_ReadProperty((u8*)self + 0x524, a1, a2);
                                        m525 = r80;
                                    }
                                    m532 = m525;
                                } else {
                                    u64 r81 = Fn_71008611B0((u8*)self + 0x330, a1, a2);
                                    m532 = r81;
                                }
                                m539 = m532;
                            }
                            m588 = m539;
                        } else {
                            u64 m581;
                            if ((s32)(u32)r1 > (s32)0x42C331u) {
                                u64 m553;
                                if ((u32)r1 == 0x42C332u) {
                                    u64 r82 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                    u64 v58 = At<u64>(loc8, 0x0);
                                    u64 v59 = At<u64>(loc8, 0x8);
                                    self->mUnk250 = v58;
                                    u32 v60 = At<u32>(loc8, 0x10);
                                    self->mUnk258 = v59;
                                    self->mUnk260 = v60;
                                    m553 = r82;
                                } else {
                                    u64 m546;
                                    if ((u32)r1 != 0xF474495u) {
                                        u64 t25 = (u64)(r2 & 0xFFFFull);
                                        u64 r83 = Fn_CInputStream_Skip(a1, t25);
                                        m546 = r83;
                                    } else {
                                        u64 r84 = Fn_ReadIdGuid16D604((loc8 + 0x0), a1);
                                        u64 v61 = At<u64>(loc8, 0x0);
                                        u64 v62 = At<u64>(loc8, 0x8);
                                        self->mUnk2C8 = v61;
                                        u32 v63 = At<u32>(loc8, 0x10);
                                        self->mUnk2D0 = v62;
                                        self->mUnk2D8 = v63;
                                        m546 = r84;
                                    }
                                    m553 = m546;
                                }
                                m581 = m553;
                            } else {
                                u64 m574;
                                if ((u32)r1 == 0xEF88CEF4u) {
                                    u64 r85 = Fn_ReadProperty((u8*)self + 0x508, a1, a2);
                                    m574 = r85;
                                } else {
                                    u64 m567;
                                    if ((u32)r1 == 0xF2AFEB75u) {
                                        u64 r86 = Fn_710018F598((loc8 + 0x0), a1);
                                        u64 v64 = At<u64>(loc8, 0x0);
                                        u64 v65 = At<u64>(loc8, 0x8);
                                        self->mUnk480 = v64;
                                        self->mUnk488 = v65;
                                        m567 = r86;
                                    } else {
                                        u64 m560;
                                        if ((u32)r1 != 0xF85B348Au) {
                                            u64 t26 = (u64)(r2 & 0xFFFFull);
                                            u64 r87 = Fn_CInputStream_Skip(a1, t26);
                                            m560 = r87;
                                        } else {
                                            u64 r88 = Fn_ReadProperty((u8*)self + 0x500, a1, a2);
                                            m560 = r88;
                                        }
                                        m567 = m560;
                                    }
                                    m574 = m567;
                                }
                                m581 = m574;
                            }
                            m588 = m581;
                        }
                        m595 = m588;
                    }
                    m603 = m595;
                }
                m611 = m603;
            }
            u32 t27 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t27;
                continue;
            } else {
                m619 = m611;
                break;
            }
        }
        m628 = m619;
    }
    return m628;
}
