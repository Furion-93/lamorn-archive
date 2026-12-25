// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003628D0(void*, u64, u64) __asm__("Fn_71003628D0");
u64 Fn_7100851180(void*, u64, u64) __asm__("Fn_7100851180");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(u64, u64, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, u64) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperty(void*, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct ObjAD470C {
    u8 mPad0[0xE8];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
};

u64 Fn_7100AD470C(ObjAD470C* self, u64 a1, u64 a2) __asm__("Fn_7100AD470C");

// 0x7100AD470C
u64 Fn_7100AD470C(ObjAD470C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x74];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m222;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m222 = r0;
    } else {
        At<void*>(loc0, 0x0) = (u8*)self + 0x13D;
        u64 m214;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m208;
            if ((s32)(u32)r1 > (s32)0x9EB2B45u) {
                u64 m82;
                if ((s32)(u32)r1 > (s32)0x6008D387u) {
                    u64 m40;
                    if ((s32)(u32)r1 > (s32)0x70D3A775u) {
                        u64 m16;
                        if ((u32)r1 == 0x70D3A776u) {
                            u64 r3 = Fn_ReadBool((u64)(u64)(u8*)self + 0x143, a1, a2);
                            m16 = r3;
                        } else {
                            u64 m10;
                            if ((u32)r1 == 0x7F885237u) {
                                u64 r4 = Fn_ReadProperty((u8*)self + 0x134, a1, a2);
                                m10 = r4;
                            } else {
                                u64 m4;
                                if ((u32)r1 != 0x77DE4258u) {
                                    u64 t1 = (u64)(r2 & 0xFFFFull);
                                    u64 r5 = Fn_CInputStream_Skip(a1, t1);
                                    m4 = r5;
                                } else {
                                    u64 r6 = Fn_ReadProperty((u8*)self + 0x138, a1, a2);
                                    m4 = r6;
                                }
                                m10 = m4;
                            }
                            m16 = m10;
                        }
                        m40 = m16;
                    } else {
                        u64 m34;
                        if ((u32)r1 != 0x6008D388u) {
                            u64 m28;
                            if ((u32)r1 == 0x62E69E0Fu) {
                                u64 r7 = Fn_ReadBool((u64)(u64)(u8*)self + 0x144, a1, a2);
                                m28 = r7;
                            } else {
                                u64 m22;
                                if ((u32)r1 != 0x6F016AD7u) {
                                    u64 t2 = (u64)(r2 & 0xFFFFull);
                                    u64 r8 = Fn_CInputStream_Skip(a1, t2);
                                    m22 = r8;
                                } else {
                                    u64 r9 = Fn_ReadProperty((u8*)self + 0x130, a1, a2);
                                    m22 = r9;
                                }
                                m28 = m22;
                            }
                            m34 = m28;
                        } else {
                            u64 r10 = Fn_ReadBool((u64)(u64)(u8*)self + 0x13E, a1, a2);
                            m34 = r10;
                        }
                        m40 = m34;
                    }
                    m82 = m40;
                } else {
                    u64 m76;
                    if ((s32)(u32)r1 > (s32)0x3C4730B1u) {
                        u64 m52;
                        if ((u32)r1 != 0x3C4730B2u) {
                            u64 m46;
                            if ((u32)r1 != 0x5739F017u) {
                                u64 t3 = (u64)(r2 & 0xFFFFull);
                                u64 r11 = Fn_CInputStream_Skip(a1, t3);
                                m46 = r11;
                            } else {
                                u64 r12 = Fn_7100851180((u8*)self + 0x8, a1, a2);
                                m46 = r12;
                            }
                            m52 = m46;
                        } else {
                            u64 v0 = At<u64>(loc0, 0x0);
                            u64 r13 = Fn_ReadBool(v0, a1, a2);
                            m52 = r13;
                        }
                        m76 = m52;
                    } else {
                        u64 m70;
                        if ((u32)r1 != 0x291A910Du) {
                            u64 m64;
                            if ((u32)r1 == 0x9EB2B46u) {
                                u64 r14 = Fn_7100851180((u8*)self + 0x28, a1, a2);
                                m64 = r14;
                            } else {
                                u64 m58;
                                if ((u32)r1 != 0x1113F83Du) {
                                    u64 t4 = (u64)(r2 & 0xFFFFull);
                                    u64 r15 = Fn_CInputStream_Skip(a1, t4);
                                    m58 = r15;
                                } else {
                                    u64 r16 = Fn_ReadBool((u64)(u64)(u8*)self + 0x141, a1, a2);
                                    m58 = r16;
                                }
                                m64 = m58;
                            }
                            m70 = m64;
                        } else {
                            u64 r17 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                            u64 v1 = At<u64>(locC, 0x0);
                            u64 v2 = At<u64>(locC, 0x8);
                            At<u64>(self, 0xFC) = v1;
                            u32 v3 = At<u32>(locC, 0x10);
                            At<u64>(self, 0x104) = v2;
                            self->mUnk10C = v3;
                            m70 = r17;
                        }
                        m76 = m70;
                    }
                    m82 = m76;
                }
                m208 = m82;
            } else {
                u64 m202;
                if ((s32)(u32)r1 <= (s32)0x9A56470Du) {
                    u64 m100;
                    if ((u32)r1 != 0x91AE0B03u) {
                        u64 m94;
                        if ((u32)r1 != 0x8BE18A1Cu) {
                            u64 m88;
                            if ((u32)r1 != 0x89BFF647u) {
                                u64 t5 = (u64)(r2 & 0xFFFFull);
                                u64 r18 = Fn_CInputStream_Skip(a1, t5);
                                m88 = r18;
                            } else {
                                u64 r19 = Fn_ReadBool((u64)(u64)(u8*)self + 0x13F, a1, a2);
                                m88 = r19;
                            }
                            m94 = m88;
                        } else {
                            u64 r20 = Fn_ReadProperty((u8*)self + 0x128, a1, a2);
                            m94 = r20;
                        }
                        m100 = m94;
                    } else {
                        u64 r21 = Fn_ReadBool((u64)(u64)(u8*)self + 0x13C, a1, a2);
                        m100 = r21;
                    }
                    m202 = m100;
                } else {
                    u64 m196;
                    if ((s32)(u32)r1 <= (s32)0xF32AFFEEu) {
                        u64 m142;
                        if ((s32)(u32)r1 > (s32)0xB5A1B391u) {
                            u64 m130;
                            if ((s32)(u32)r1 > (s32)0xC8346825u) {
                                u64 m112;
                                if ((u32)r1 == 0xC8346826u) {
                                    u64 r22 = Fn_7100851180((u8*)self + 0x68, a1, a2);
                                    m112 = r22;
                                } else {
                                    u64 m106;
                                    if ((u32)r1 != 0xDF50EAA4u) {
                                        u64 t6 = (u64)(r2 & 0xFFFFull);
                                        u64 r23 = Fn_CInputStream_Skip(a1, t6);
                                        m106 = r23;
                                    } else {
                                        u64 r24 = Fn_7100851180((u8*)self + 0x48, a1, a2);
                                        m106 = r24;
                                    }
                                    m112 = m106;
                                }
                                m130 = m112;
                            } else {
                                u64 m124;
                                if ((u32)r1 == 0xB5A1B392u) {
                                    u64 r25 = Fn_7100851180((u8*)self + 0x88, a1, a2);
                                    m124 = r25;
                                } else {
                                    u64 m118;
                                    if ((u32)r1 != 0xBBC46E26u) {
                                        u64 t7 = (u64)(r2 & 0xFFFFull);
                                        u64 r26 = Fn_CInputStream_Skip(a1, t7);
                                        m118 = r26;
                                    } else {
                                        u64 r27 = Fn_ReadProperty((u8*)self + 0x124, a1, a2);
                                        m118 = r27;
                                    }
                                    m124 = m118;
                                }
                                m130 = m124;
                            }
                            m142 = m130;
                        } else {
                            u64 m136;
                            if ((u32)r1 != 0x9A56470Eu) {
                                u64 t8 = (u64)(r2 & 0xFFFFull);
                                u64 r28 = Fn_CInputStream_Skip(a1, t8);
                                m136 = r28;
                            } else {
                                u64 r29 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                                u64 v4 = At<u64>(locC, 0x0);
                                u64 v5 = At<u64>(locC, 0x8);
                                self->mUnkE8 = v4;
                                self->mUnkF0 = v5;
                                u32 v6 = At<u32>(locC, 0x10);
                                self->mUnkF8 = v6;
                                m136 = r29;
                            }
                            m142 = m136;
                        }
                        m196 = m142;
                    } else {
                        u64 m190;
                        if ((s32)(u32)r1 <= (s32)0x9D35098u) {
                            u64 m178;
                            if ((s32)(u32)r1 > (s32)0xFC27F18Eu) {
                                u64 m154;
                                if ((u32)r1 != 0x35099F6u) {
                                    u64 m148;
                                    if ((u32)r1 != 0xFC27F18Fu) {
                                        u64 t9 = (u64)(r2 & 0xFFFFull);
                                        u64 r30 = Fn_CInputStream_Skip(a1, t9);
                                        m148 = r30;
                                    } else {
                                        u64 r31 = Fn_ReadBool((u64)(u64)(u8*)self + 0x142, a1, a2);
                                        m148 = r31;
                                    }
                                    m154 = m148;
                                } else {
                                    u64 r32 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                                    u64 v7 = At<u64>(locC, 0x0);
                                    u64 v8 = At<u64>(locC, 0x8);
                                    self->mUnk110 = v7;
                                    self->mUnk118 = v8;
                                    u32 v9 = At<u32>(locC, 0x10);
                                    self->mUnk120 = v9;
                                    m154 = r32;
                                }
                                m178 = m154;
                            } else {
                                u64 m172;
                                if ((u32)r1 == 0xF32AFFEFu) {
                                    u64 r33 = Fn_7100851180((u8*)self + 0xA8, a1, a2);
                                    m172 = r33;
                                } else {
                                    u64 m166;
                                    if ((u32)r1 == 0xF5CF6ACAu) {
                                        u64 r34 = Fn_71003628D0((u8*)self + 0x12C, a1, a2);
                                        m166 = r34;
                                    } else {
                                        u64 m160;
                                        if ((u32)r1 != 0xF7E2D54Bu) {
                                            u64 t10 = (u64)(r2 & 0xFFFFull);
                                            u64 r35 = Fn_CInputStream_Skip(a1, t10);
                                            m160 = r35;
                                        } else {
                                            u64 r36 = Fn_7100851180((u8*)self + 0xC8, a1, a2);
                                            m160 = r36;
                                        }
                                        m166 = m160;
                                    }
                                    m172 = m166;
                                }
                                m178 = m172;
                            }
                            m190 = m178;
                        } else {
                            u64 m184;
                            if ((u32)r1 != 0x9D35099u) {
                                u64 t11 = (u64)(r2 & 0xFFFFull);
                                u64 r37 = Fn_CInputStream_Skip(a1, t11);
                                m184 = r37;
                            } else {
                                u64 r38 = Fn_ReadBool((u64)(u64)(u8*)self + 0x140, a1, a2);
                                m184 = r38;
                            }
                            m190 = m184;
                        }
                        m196 = m190;
                    }
                    m202 = m196;
                }
                m208 = m202;
            }
            u32 t12 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t12;
                continue;
            } else {
                m214 = m208;
                break;
            }
        }
        m222 = m214;
    }
    return m222;
}
