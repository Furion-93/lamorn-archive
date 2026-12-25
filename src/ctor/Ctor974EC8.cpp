// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001E2C20(u64, void*, u64) __asm__("Fn_71001E2C20");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(u64, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProperties34A6E4(void*, void*, u64) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
u64 Fn_ReadProperty(u64, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj974EC8 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x120];
    u64 mUnk150;  // 0x150
    f32 mUnk158;  // 0x158
    u8 mPad15C[0x8];
    f32 mUnk164;  // 0x164
};

u64 Fn_7100974EC8(Obj974EC8* self, u8* a1, u64 a2) __asm__("Fn_7100974EC8");

// 0x7100974EC8
u64 Fn_7100974EC8(Obj974EC8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u64 r0 = Fn_CInputStream_ReadShort(a1);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m347;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m347 = r0;
    } else {
        At<void*>(frame, 0x40) = (u8*)self + 0x1E7;
        At<void*>(frame, 0x10) = (u8*)self + 0x120;
        At<void*>(frame, 0x18) = (u8*)self + 0xF0;
        At<void*>(frame, 0x20) = (u8*)self + 0x1A0;
        At<void*>(frame, 0x30) = (u8*)self + 0xC0;
        At<void*>(frame, 0x38) = (u8*)self + 0x1A4;
        At<void*>(frame, 0x48) = (u8*)self + 0x90;
        At<void*>(frame, 0x28) = (u8*)self + 0x60;
        At<void*>(frame, 0x50) = (u8*)self + 0x30;
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 m339;
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v0 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x5C) = 0x0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x5C), 0x4, 0x0);
                u32 v1 = At<u32>(frame, 0x5C);
                m0 = v1;
            } else {
                u64 v2 = At<u64>(a1, 0x20);
                u64 v3 = At<u64>(a1, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
                m0 = v4;
            }
            u32 v6 = At<u32>(a1, 0x38);
            u32 m1;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m0);
                m1 = t2;
            } else {
                m1 = m0;
            }
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x5C) = 0x0;
            u32 m3;
            u32 m2;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x5C), 0x2, 0x0);
                u32 v8 = (u32)At<u16>(frame, 0x5C);
                u32 v9 = At<u32>(a1, 0x38);
                m3 = v9;
                m2 = v8;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x2;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x2;
                m3 = v6;
                m2 = v12;
            }
            u32 m4;
            if (m3 == 0) {
                u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
                m4 = t4;
            } else {
                m4 = m2;
            }
            u64 m332;
            if ((s32)m1 <= (s32)0x2C95652Eu) {
                u64 m205;
                if ((s32)m1 <= (s32)0xC7584AAAu) {
                    u64 m87;
                    if ((s32)m1 > (s32)0x98A170CAu) {
                        u64 m63;
                        if ((s32)m1 <= (s32)0xBB19708Au) {
                            u64 m21;
                            if (m1 != 0xB5D493E0u) {
                                u64 m15;
                                if (m1 != 0x98A170CBu) {
                                    u64 m9;
                                    if (m1 != 0x9C9179BDu) {
                                        u64 r3 = Fn_CInputStream_Skip(a1, (u64)m4);
                                        m9 = r3;
                                    } else {
                                        u64 r4 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1E0, a1, a2);
                                        m9 = r4;
                                    }
                                    m15 = m9;
                                } else {
                                    u64 r5 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1D8, a1, a2);
                                    m15 = r5;
                                }
                                m21 = m15;
                            } else {
                                u64 r6 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1EA, a1, a2);
                                m21 = r6;
                            }
                            m63 = m21;
                        } else {
                            u64 m57;
                            if ((s32)m1 > (s32)0xC24C0D52u) {
                                u64 m39;
                                if (m1 == 0xC24C0D53u) {
                                    u64 r7 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1D0, a1, a2);
                                    m39 = r7;
                                } else {
                                    u64 m33;
                                    if (m1 == 0xC2E3C0E5u) {
                                        u64 r8 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1AC, a1, a2);
                                        m33 = r8;
                                    } else {
                                        u64 m27;
                                        if (m1 != 0xC32AE9C6u) {
                                            u64 r9 = Fn_CInputStream_Skip(a1, (u64)m4);
                                            m27 = r9;
                                        } else {
                                            u64 r10 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1C4, a1, a2);
                                            m27 = r10;
                                        }
                                        m33 = m27;
                                    }
                                    m39 = m33;
                                }
                                m57 = m39;
                            } else {
                                u64 m51;
                                if (m1 != 0xBE708CFAu) {
                                    u64 m45;
                                    if (m1 != 0xBB19708Bu) {
                                        u64 r11 = Fn_CInputStream_Skip(a1, (u64)m4);
                                        m45 = r11;
                                    } else {
                                        u64 r12 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1DC, a1, a2);
                                        m45 = r12;
                                    }
                                    m51 = m45;
                                } else {
                                    u64 r13 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1EC, a1, a2);
                                    m51 = r13;
                                }
                                m57 = m51;
                            }
                            m63 = m57;
                        }
                        m87 = m63;
                    } else {
                        u64 m81;
                        if (m1 == 0x87BA6A79u) {
                            u64 v14 = At<u64>(frame, 0x28);
                            u64 r14 = Fn_71001E2C20(v14, a1, a2);
                            m81 = r14;
                        } else {
                            u64 m75;
                            if (m1 != 0x97F45ACEu) {
                                u64 m69;
                                if (m1 != 0x86C2CB63u) {
                                    u64 r15 = Fn_CInputStream_Skip(a1, (u64)m4);
                                    m69 = r15;
                                } else {
                                    u64 r16 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1E5, a1, a2);
                                    m69 = r16;
                                }
                                m75 = m69;
                            } else {
                                u64 v15 = At<u64>(frame, 0x40);
                                u64 r17 = Fn_ReadBool(v15, a1, a2);
                                m75 = r17;
                            }
                            m81 = m75;
                        }
                        m87 = m81;
                    }
                    m205 = m87;
                } else {
                    u64 m198;
                    if ((s32)m1 <= (s32)0x1133CE19u) {
                        u64 m171;
                        if ((s32)m1 > (s32)0xD366F8CEu) {
                            u64 m147;
                            if ((s32)m1 > (s32)0xE68397F5u) {
                                u64 m123;
                                if ((s32)m1 <= (s32)0x23CCDA2u) {
                                    u64 m105;
                                    if (m1 != 0xE68397F6u) {
                                        u64 m99;
                                        if (m1 == 0xF244248Au) {
                                            u64 r18 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1CC, a1, a2);
                                            m99 = r18;
                                        } else {
                                            u64 m93;
                                            if (m1 != 0xFE2EB1AAu) {
                                                u64 r19 = Fn_CInputStream_Skip(a1, (u64)m4);
                                                m93 = r19;
                                            } else {
                                                u64 r20 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1C0, a1, a2);
                                                m93 = r20;
                                            }
                                            m99 = m93;
                                        }
                                        m105 = m99;
                                    } else {
                                        u64 r21 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1BC, a1, a2);
                                        m105 = r21;
                                    }
                                    m123 = m105;
                                } else {
                                    u64 m117;
                                    if (m1 == 0x23CCDA3u) {
                                        u64 r22 = Fn_ReadProperties34A6E4((u8*)self + 0x16C, a1, a2);
                                        m117 = r22;
                                    } else {
                                        u64 m111;
                                        if (m1 != 0x863EDFAu) {
                                            u64 r23 = Fn_CInputStream_Skip(a1, (u64)m4);
                                            m111 = r23;
                                        } else {
                                            u64 r24 = Fn_ReadProperties34A6E4((u8*)self + 0x168, a1, a2);
                                            m111 = r24;
                                        }
                                        m117 = m111;
                                    }
                                    m123 = m117;
                                }
                                m147 = m123;
                            } else {
                                u64 m141;
                                if (m1 != 0xDDAD84FEu) {
                                    u64 m135;
                                    if (m1 != 0xD366F8CFu) {
                                        u64 m129;
                                        if (m1 != 0xD55CB7BFu) {
                                            u64 r25 = Fn_CInputStream_Skip(a1, (u64)m4);
                                            m129 = r25;
                                        } else {
                                            u64 r26 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1E6, a1, a2);
                                            m129 = r26;
                                        }
                                        m135 = m129;
                                    } else {
                                        u64 r27 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1E9, a1, a2);
                                        m135 = r27;
                                    }
                                    m141 = m135;
                                } else {
                                    u64 r28 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1EB, a1, a2);
                                    m141 = r28;
                                }
                                m147 = m141;
                            }
                            m171 = m147;
                        } else {
                            u64 m165;
                            if (m1 != 0xD2B41BB8u) {
                                u64 m159;
                                if (m1 != 0xC7584AABu) {
                                    u64 m153;
                                    if (m1 != 0xD1CD5F53u) {
                                        u64 r29 = Fn_CInputStream_Skip(a1, (u64)m4);
                                        m153 = r29;
                                    } else {
                                        u64 r30 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1C8, a1, a2);
                                        m153 = r30;
                                    }
                                    m159 = m153;
                                } else {
                                    u64 r31 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1A8, a1, a2);
                                    m159 = r31;
                                }
                                m165 = m159;
                            } else {
                                u64 v16 = At<u64>(frame, 0x50);
                                u64 r32 = Fn_71001E2C20(v16, a1, a2);
                                m165 = r32;
                            }
                            m171 = m165;
                        }
                        m198 = m171;
                    } else {
                        u64 m191;
                        if (m1 == 0x15D19B1Du) {
                            u64 v17 = At<u64>(frame, 0x18);
                            u64 r33 = Fn_71001E2C20(v17, a1, a2);
                            m191 = r33;
                        } else {
                            u64 m184;
                            if (m1 != 0x1F5E3982u) {
                                u64 m177;
                                if (m1 != 0x1133CE1Au) {
                                    u64 r34 = Fn_CInputStream_Skip(a1, (u64)m4);
                                    m177 = r34;
                                } else {
                                    u64 r35 = Fn_ReadVector3((frame + 0x5C), a1);
                                    f32 v18 = At<f32>(frame, 0x64);
                                    self->mUnk164 = v18;
                                    u64 v19 = At<u64>(frame, 0x5C);
                                    At<u64>(self, 0x15C) = v19;
                                    m177 = r35;
                                }
                                m184 = m177;
                            } else {
                                u64 v20 = At<u64>(frame, 0x20);
                                u64 r36 = Fn_ReadProperty(v20, a1, a2);
                                m184 = r36;
                            }
                            m191 = m184;
                        }
                        m198 = m191;
                    }
                    m205 = m198;
                }
                m332 = m205;
            } else {
                u64 m326;
                if ((s32)m1 > (s32)0x3BA9CACEu) {
                    u64 m284;
                    if ((s32)m1 > (s32)0x54520193u) {
                        u64 m242;
                        if ((s32)m1 <= (s32)0x6BA9B150u) {
                            u64 m218;
                            if (m1 != 0x5BA86E89u) {
                                u64 m212;
                                if (m1 != 0x54520194u) {
                                    u64 r37 = Fn_CInputStream_Skip(a1, (u64)m4);
                                    m212 = r37;
                                } else {
                                    u64 r38 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1B8, a1, a2);
                                    m212 = r38;
                                }
                                m218 = m212;
                            } else {
                                u64 r39 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1ED, a1, a2);
                                m218 = r39;
                            }
                            m242 = m218;
                        } else {
                            u64 m236;
                            if (m1 != 0x6BA9B151u) {
                                u64 m230;
                                if (m1 == 0x6D5E4CC1u) {
                                    u64 r40 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1B4, a1, a2);
                                    m230 = r40;
                                } else {
                                    u64 m224;
                                    if (m1 != 0x7752723Du) {
                                        u64 r41 = Fn_CInputStream_Skip(a1, (u64)m4);
                                        m224 = r41;
                                    } else {
                                        u64 r42 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1E8, a1, a2);
                                        m224 = r42;
                                    }
                                    m230 = m224;
                                }
                                m236 = m230;
                            } else {
                                u64 v21 = At<u64>(frame, 0x48);
                                u64 r43 = Fn_71001E2C20(v21, a1, a2);
                                m236 = r43;
                            }
                            m242 = m236;
                        }
                        m284 = m242;
                    } else {
                        u64 m278;
                        if ((s32)m1 > (s32)0x41C0D8A6u) {
                            u64 m254;
                            if (m1 == 0x41C0D8A7u) {
                                u64 v22 = At<u64>(frame, 0x10);
                                u64 r44 = Fn_71001E2C20(v22, a1, a2);
                                m254 = r44;
                            } else {
                                u64 m248;
                                if (m1 != 0x4C5D6B12u) {
                                    u64 r45 = Fn_CInputStream_Skip(a1, (u64)m4);
                                    m248 = r45;
                                } else {
                                    u64 r46 = Fn_ReadIdGuid16D604((frame + 0x5C), a1);
                                    u64 v23 = At<u64>(frame, 0x5C);
                                    u64 v24 = At<u64>(frame, 0x64);
                                    u64 v25 = At<u64>(frame, 0x8);
                                    At<u64>((void*)v25, 0x0) = v23;
                                    At<u64>((void*)v25, 0x8) = v24;
                                    u32 v26 = At<u32>(frame, 0x6C);
                                    At<u32>((void*)v25, 0x10) = v26;
                                    m248 = r46;
                                }
                                m254 = m248;
                            }
                            m278 = m254;
                        } else {
                            u64 m272;
                            if (m1 != 0x3D9615DBu) {
                                u64 m266;
                                if (m1 == 0x3BA9CACFu) {
                                    u64 r47 = Fn_ReadVector3((frame + 0x5C), a1);
                                    f32 v27 = At<f32>(frame, 0x64);
                                    self->mUnk158 = v27;
                                    u64 v28 = At<u64>(frame, 0x5C);
                                    self->mUnk150 = v28;
                                    m266 = r47;
                                } else {
                                    u64 m260;
                                    if (m1 != 0x3D0BC2F8u) {
                                        u64 r48 = Fn_CInputStream_Skip(a1, (u64)m4);
                                        m260 = r48;
                                    } else {
                                        u64 r49 = Fn_ReadBool((u64)(u64)(u8*)self + 0x1E4, a1, a2);
                                        m260 = r49;
                                    }
                                    m266 = m260;
                                }
                                m272 = m266;
                            } else {
                                u64 r50 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1D4, a1, a2);
                                m272 = r50;
                            }
                            m278 = m272;
                        }
                        m284 = m278;
                    }
                    m326 = m284;
                } else {
                    u64 m320;
                    if ((s32)m1 <= (s32)0x3602972Eu) {
                        u64 m296;
                        if (m1 != 0x2C95652Fu) {
                            u64 m290;
                            if (m1 != 0x2FBF3525u) {
                                u64 r51 = Fn_CInputStream_Skip(a1, (u64)m4);
                                m290 = r51;
                            } else {
                                u64 r52 = Fn_71001E2C20((u64)(u64)(u8*)self + 0x170, a1, a2);
                                m290 = r52;
                            }
                            m296 = m290;
                        } else {
                            u64 r53 = Fn_ReadIdGuid16D604((frame + 0x5C), a1);
                            u64 v29 = At<u64>(frame, 0x5C);
                            u64 v30 = At<u64>(frame, 0x64);
                            At<u64>(self, 0x1C) = v29;
                            At<u64>(self, 0x24) = v30;
                            u32 v31 = At<u32>(frame, 0x6C);
                            self->mUnk2C = v31;
                            m296 = r53;
                        }
                        m320 = m296;
                    } else {
                        u64 m314;
                        if (m1 == 0x3602972Fu) {
                            u64 v32 = At<u64>(frame, 0x38);
                            u64 r54 = Fn_ReadProperty(v32, a1, a2);
                            m314 = r54;
                        } else {
                            u64 m308;
                            if (m1 != 0x3651185Cu) {
                                u64 m302;
                                if (m1 != 0x3B510288u) {
                                    u64 r55 = Fn_CInputStream_Skip(a1, (u64)m4);
                                    m302 = r55;
                                } else {
                                    u64 r56 = Fn_ReadProperty((u64)(u64)(u8*)self + 0x1B0, a1, a2);
                                    m302 = r56;
                                }
                                m308 = m302;
                            } else {
                                u64 v33 = At<u64>(frame, 0x30);
                                u64 r57 = Fn_71001E2C20(v33, a1, a2);
                                m308 = r57;
                            }
                            m314 = m308;
                        }
                        m320 = m314;
                    }
                    m326 = m320;
                }
                m332 = m326;
            }
            u32 t5 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t5;
                continue;
            } else {
                m339 = m332;
                break;
            }
        }
        m347 = m339;
    }
    return m347;
}
