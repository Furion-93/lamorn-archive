// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001E2C20(u64, u64, u64) __asm__("Fn_71001E2C20");
u64 Fn_71004C7AD8(u64, u64, u64) __asm__("Fn_71004C7AD8");
u64 Fn_CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(u64) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(u64, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, u64, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadProperty(u64, u64, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadPropsAB1570(u64, u64, u64) __asm__("_Z15ReadPropsAB1570P11PropsAB1570R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadVector3(void*, u64) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct ObjAB111C {
    u8 mPad0[0x19C];
    f32 mUnk19C;  // 0x19C
};

u64 Fn_7100AB111C(ObjAB111C* self, u64 a1, u64 a2) __asm__("Fn_7100AB111C");

// 0x7100AB111C
u64 Fn_7100AB111C(ObjAB111C* self, u64 a1, u64 a2) {
    alignas(8) u8 frame[0xD0];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m234;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m234 = r0;
    } else {
        At<void*>(frame, 0x20) = (u8*)self + 0x1A4;
        At<void*>(frame, 0x28) = (u8*)self + 0x1C0;
        At<void*>(frame, 0x10) = (u8*)self + 0x188;
        At<void*>(frame, 0x18) = (u8*)self + 0x1A0;
        At<void*>(frame, 0x50) = (u8*)self + 0x158;
        At<void*>(frame, 0x58) = (u8*)self + 0x128;
        At<void*>(frame, 0x30) = (u8*)self + 0xF8;
        At<void*>(frame, 0x40) = (u8*)self + 0x98;
        At<void*>(frame, 0x48) = (u8*)self + 0xC8;
        At<void*>(frame, 0x38) = (u8*)self + 0x68;
        At<void*>(frame, 0x0) = (u8*)self + 0x38;
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 m226;
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(a1);
            u64 r2 = Fn_CInputStream_ReadShort(a1);
            u64 m220;
            if ((s32)(u32)r1 > (s32)0xE839F8FDu) {
                u64 m100;
                if ((s32)(u32)r1 <= (s32)0x3CA92A1Du) {
                    u64 m34;
                    if ((s32)(u32)r1 > (s32)0xC788DBDu) {
                        u64 m16;
                        if ((u32)r1 != 0xC788DBEu) {
                            u64 m10;
                            if ((u32)r1 != 0xD033CFAu) {
                                u64 m4;
                                if ((u32)r1 != 0x38E17047u) {
                                    u64 t1 = (u64)(r2 & 0xFFFFull);
                                    u64 r3 = Fn_CInputStream_Skip(a1, t1);
                                    m4 = r3;
                                } else {
                                    u64 r4 = Fn_ReadBool((u8*)self + 0x1D5, a1, a2);
                                    m4 = r4;
                                }
                                m10 = m4;
                            } else {
                                u64 r5 = Fn_ReadBool((u8*)self + 0x1D7, a1, a2);
                                m10 = r5;
                            }
                            m16 = m10;
                        } else {
                            u64 v0 = At<u64>(frame, 0x48);
                            u64 r6 = Fn_71001E2C20(v0, a1, a2);
                            m16 = r6;
                        }
                        m34 = m16;
                    } else {
                        u64 m28;
                        if ((u32)r1 != 0xF9D3928Eu) {
                            u64 m22;
                            if ((u32)r1 != 0xE839F8FEu) {
                                u64 t2 = (u64)(r2 & 0xFFFFull);
                                u64 r7 = Fn_CInputStream_Skip(a1, t2);
                                m22 = r7;
                            } else {
                                u64 r8 = Fn_ReadVector3((frame + 0x64), a1);
                                f32 v1 = At<f32>(frame, 0x6C);
                                self->mUnk19C = v1;
                                u64 v2 = At<u64>(frame, 0x64);
                                At<u64>(self, 0x194) = v2;
                                m22 = r8;
                            }
                            m28 = m22;
                        } else {
                            u64 v3 = At<u64>(frame, 0x40);
                            u64 r9 = Fn_71004C7AD8(v3, a1, a2);
                            m28 = r9;
                        }
                        m34 = m28;
                    }
                    m100 = m34;
                } else {
                    u64 m94;
                    if ((s32)(u32)r1 > (s32)0x67C73663u) {
                        u64 m70;
                        if ((s32)(u32)r1 <= (s32)0x7BF68E13u) {
                            u64 m52;
                            if ((u32)r1 == 0x70878971u) {
                                u64 r10 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1C8, a1, a2);
                                m52 = r10;
                            } else {
                                u64 m46;
                                if ((u32)r1 == 0x67C73664u) {
                                    u64 r11 = Fn_ReadBool((u8*)self + 0x1D6, a1, a2);
                                    m46 = r11;
                                } else {
                                    u64 m40;
                                    if ((u32)r1 != 0x730EFC97u) {
                                        u64 t3 = (u64)(r2 & 0xFFFFull);
                                        u64 r12 = Fn_CInputStream_Skip(a1, t3);
                                        m40 = r12;
                                    } else {
                                        u64 r13 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1B4, a1, a2);
                                        m40 = r13;
                                    }
                                    m46 = m40;
                                }
                                m52 = m46;
                            }
                            m70 = m52;
                        } else {
                            u64 m64;
                            if ((u32)r1 != 0x7BF68E14u) {
                                u64 m58;
                                if ((u32)r1 != 0x7FB914AEu) {
                                    u64 t4 = (u64)(r2 & 0xFFFFull);
                                    u64 r14 = Fn_CInputStream_Skip(a1, t4);
                                    m58 = r14;
                                } else {
                                    u64 r15 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1A8, a1, a2);
                                    m58 = r15;
                                }
                                m64 = m58;
                            } else {
                                u64 v4 = At<u64>(frame, 0x58);
                                u64 r16 = Fn_71001E2C20(v4, a1, a2);
                                m64 = r16;
                            }
                            m70 = m64;
                        }
                        m94 = m70;
                    } else {
                        u64 m88;
                        if ((u32)r1 == 0x3CA92A1Eu) {
                            u64 v5 = At<u64>(frame, 0x30);
                            u64 r17 = Fn_71001E2C20(v5, a1, a2);
                            m88 = r17;
                        } else {
                            u64 m82;
                            if ((u32)r1 != 0x4F40F729u) {
                                u64 m76;
                                if ((u32)r1 != 0x56359355u) {
                                    u64 t5 = (u64)(r2 & 0xFFFFull);
                                    u64 r18 = Fn_CInputStream_Skip(a1, t5);
                                    m76 = r18;
                                } else {
                                    u64 r19 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1CC, a1, a2);
                                    m76 = r19;
                                }
                                m82 = m76;
                            } else {
                                u64 v6 = At<u64>(frame, 0x0);
                                u64 r20 = Fn_71001E2C20(v6, a1, a2);
                                m82 = r20;
                            }
                            m88 = m82;
                        }
                        m94 = m88;
                    }
                    m100 = m94;
                }
                m220 = m100;
            } else {
                u64 m214;
                if ((s32)(u32)r1 <= (s32)0xC2DE76C7u) {
                    u64 m172;
                    if ((s32)(u32)r1 <= (s32)0xAAFED3DBu) {
                        u64 m148;
                        if ((s32)(u32)r1 > (s32)0x8EC200B0u) {
                            u64 m136;
                            if ((s32)(u32)r1 <= (s32)0x9FAD7BD2u) {
                                u64 m112;
                                if ((u32)r1 == 0x8EC200B1u) {
                                    u64 r21 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1B0, a1, a2);
                                    m112 = r21;
                                } else {
                                    u64 m106;
                                    if ((u32)r1 != 0x9B98F125u) {
                                        u64 t6 = (u64)(r2 & 0xFFFFull);
                                        u64 r22 = Fn_CInputStream_Skip(a1, t6);
                                        m106 = r22;
                                    } else {
                                        u64 r23 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1BC, a1, a2);
                                        m106 = r23;
                                    }
                                    m112 = m106;
                                }
                                m136 = m112;
                            } else {
                                u64 m130;
                                if ((u32)r1 == 0x9FAD7BD3u) {
                                    u64 r24 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1AC, a1, a2);
                                    m130 = r24;
                                } else {
                                    u64 m124;
                                    if ((u32)r1 == 0xA1CB0B6Cu) {
                                        u64 r25 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1B8, a1, a2);
                                        m124 = r25;
                                    } else {
                                        u64 m118;
                                        if ((u32)r1 != 0xA5584260u) {
                                            u64 t7 = (u64)(r2 & 0xFFFFull);
                                            u64 r26 = Fn_CInputStream_Skip(a1, t7);
                                            m118 = r26;
                                        } else {
                                            u64 r27 = Fn_ReadBool((u8*)self + 0x1D4, a1, a2);
                                            m118 = r27;
                                        }
                                        m124 = m118;
                                    }
                                    m130 = m124;
                                }
                                m136 = m130;
                            }
                            m148 = m136;
                        } else {
                            u64 m142;
                            if ((u32)r1 != 0x8DF1F190u) {
                                u64 t8 = (u64)(r2 & 0xFFFFull);
                                u64 r28 = Fn_CInputStream_Skip(a1, t8);
                                m142 = r28;
                            } else {
                                u64 v7 = At<u64>(frame, 0x20);
                                u64 r29 = Fn_ReadProperty(v7, a1, a2);
                                m142 = r29;
                            }
                            m148 = m142;
                        }
                        m172 = m148;
                    } else {
                        u64 m166;
                        if ((u32)r1 == 0xAAFED3DCu) {
                            u64 v8 = At<u64>(frame, 0x18);
                            u64 r30 = Fn_ReadProperty(v8, a1, a2);
                            m166 = r30;
                        } else {
                            u64 m160;
                            if ((u32)r1 != 0xBE1C4470u) {
                                u64 m154;
                                if ((u32)r1 != 0xC10CF8BEu) {
                                    u64 t9 = (u64)(r2 & 0xFFFFull);
                                    u64 r31 = Fn_CInputStream_Skip(a1, t9);
                                    m154 = r31;
                                } else {
                                    u64 r32 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1D0, a1, a2);
                                    m154 = r32;
                                }
                                m160 = m154;
                            } else {
                                u64 v9 = At<u64>(frame, 0x8);
                                u64 r33 = Fn_71001E2C20(v9, a1, a2);
                                m160 = r33;
                            }
                            m166 = m160;
                        }
                        m172 = m166;
                    }
                    m214 = m172;
                } else {
                    u64 m208;
                    if ((s32)(u32)r1 > (s32)0xE117B983u) {
                        u64 m184;
                        if ((u32)r1 != 0xE1913BD9u) {
                            u64 m178;
                            if ((u32)r1 != 0xE117B984u) {
                                u64 t10 = (u64)(r2 & 0xFFFFull);
                                u64 r34 = Fn_CInputStream_Skip(a1, t10);
                                m178 = r34;
                            } else {
                                u64 v10 = At<u64>(frame, 0x28);
                                u64 r35 = Fn_ReadProperty(v10, a1, a2);
                                m178 = r35;
                            }
                            m184 = m178;
                        } else {
                            u64 v11 = At<u64>(frame, 0x50);
                            u64 r36 = Fn_71004C7AD8(v11, a1, a2);
                            m184 = r36;
                        }
                        m208 = m184;
                    } else {
                        u64 m202;
                        if ((u32)r1 == 0xC2DE76C8u) {
                            u64 v12 = At<u64>(frame, 0x38);
                            u64 r37 = Fn_71001E2C20(v12, a1, a2);
                            m202 = r37;
                        } else {
                            u64 m196;
                            if ((u32)r1 != 0xE0E17A22u) {
                                u64 m190;
                                if ((u32)r1 != 0xD9C3126Fu) {
                                    u64 t11 = (u64)(r2 & 0xFFFFull);
                                    u64 r38 = Fn_CInputStream_Skip(a1, t11);
                                    m190 = r38;
                                } else {
                                    u64 r39 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1C4, a1, a2);
                                    m190 = r39;
                                }
                                m196 = m190;
                            } else {
                                u64 v13 = At<u64>(frame, 0x10);
                                u64 r40 = Fn_ReadPropsAB1570(v13, a1, a2);
                                m196 = r40;
                            }
                            m202 = m196;
                        }
                        m208 = m202;
                    }
                    m214 = m208;
                }
                m220 = m214;
            }
            u32 t12 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t12;
                continue;
            } else {
                m226 = m220;
                break;
            }
        }
        m234 = m226;
    }
    return m234;
}
