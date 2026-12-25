// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D52C8[] __asm__("g_71013D52C8");
extern u8 G_71013D52E0[] __asm__("g_71013D52E0");
u64 Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
u64 Fn_71007D13D0(void*) __asm__("Fn_71007D13D0");
u64 Fn_71007D1410(void*) __asm__("Fn_71007D1410");
u64 Fn_71007D1450(void*) __asm__("Fn_71007D1450");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Obj7D0E50 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0xF];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x1F];
    u16 mUnk30;  // 0x30
    u16 mUnk32;  // 0x32
};

u64 Fn_71007D0E50(Obj7D0E50* self, u8* a1, u64 a2) __asm__("Fn_71007D0E50");

// 0x71007D0E50
u64 Fn_71007D0E50(Obj7D0E50* self, u8* a1, u64 a2) {
    alignas(4) u8 loc0[0x4];
    alignas(4) u8 loc4[0x4];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x64];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc0, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc0 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc0, 0x0);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m268;
    if (t2 == 0) {
        m268 = m4;
    } else {
        u64 m264;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc4, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc4 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc4, 0x0);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m12 = v16;
                m11 = v15;
                m10 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            u64 m262;
            if ((s32)m9 <= (s32)0x47E0B629u) {
                u64 m200;
                if ((s32)m9 > (s32)0x11647DD3u) {
                    u64 m74;
                    if ((s32)m9 <= (s32)0x34BBD66Cu) {
                        u64 m46;
                        if ((s32)m9 <= (s32)0x321AD7D5u) {
                            u64 m32;
                            if (m9 != 0x12998976u) {
                                u64 m25;
                                if (m9 == 0x11647DD4u) {
                                    u64 r3 = Fn_ReadProperty((u8*)self + 0x14, a1, a2);
                                    m25 = r3;
                                } else {
                                    u64 m18;
                                    if (m9 != 0x2433402Cu) {
                                        u64 r4 = Fn_CInputStream_Skip(a1, (u64)m13);
                                        m18 = r4;
                                    } else {
                                        u64 r5 = Fn_71007D1450(a1);
                                        self->mUnk32 = (u16)(u32)r5;
                                        m18 = r5;
                                    }
                                    m25 = m18;
                                }
                                m32 = m25;
                            } else {
                                u64 r6 = Fn_ReadProperty((u8*)self + 0x24, a1, a2);
                                m32 = r6;
                            }
                            m46 = m32;
                        } else {
                            u64 m39;
                            if (m9 != 0x321AD7D6u) {
                                u64 r7 = Fn_CInputStream_Skip(a1, (u64)m13);
                                m39 = r7;
                            } else {
                                u64 r8 = Fn_71007D13D0(a1);
                                self->mUnk10 = (u8)(u32)r8;
                                m39 = r8;
                            }
                            m46 = m39;
                        }
                        m74 = m46;
                    } else {
                        u64 m67;
                        if (m9 != 0x34BBD66Du) {
                            u64 m60;
                            if (m9 == 0x37A522F5u) {
                                u64 r9 = Fn_ReadProperty((u8*)self + 0x2C, a1, a2);
                                m60 = r9;
                            } else {
                                u64 m53;
                                if (m9 != 0x3B006837u) {
                                    u64 r10 = Fn_CInputStream_Skip(a1, (u64)m13);
                                    m53 = r10;
                                } else {
                                    u64 r11 = Fn_ReadBool((u8*)self + 0x42, a1, a2);
                                    m53 = r11;
                                }
                                m60 = m53;
                            }
                            m67 = m60;
                        } else {
                            u64 r12 = Fn_ReadBool((u8*)self + 0x39, a1, a2);
                            m67 = r12;
                        }
                        m74 = m67;
                    }
                    m200 = m74;
                } else {
                    u64 m193;
                    if ((s32)m9 <= (s32)0xC1F35895u) {
                        u64 m116;
                        if ((s32)m9 > (s32)0x89AE94D2u) {
                            u64 m95;
                            if (m9 != 0xBD2A8393u) {
                                u64 m88;
                                if (m9 != 0x8CB4F6F3u) {
                                    u64 m81;
                                    if (m9 != 0x89AE94D3u) {
                                        u64 r13 = Fn_CInputStream_Skip(a1, (u64)m13);
                                        m81 = r13;
                                    } else {
                                        u64 r14 = Fn_ReadBool((u8*)self + 0x41, a1, a2);
                                        m81 = r14;
                                    }
                                    m88 = m81;
                                } else {
                                    u64 r15 = Fn_ReadProperty((u8*)self + 0x28, a1, a2);
                                    m88 = r15;
                                }
                                m95 = m88;
                            } else {
                                u64 r16 = Fn_ReadProperty((u8*)self + 0x1C, a1, a2);
                                m95 = r16;
                            }
                            m116 = m95;
                        } else {
                            u64 m109;
                            if (m9 != 0x8594859Au) {
                                u64 m102;
                                if (m9 != 0x8484BD86u) {
                                    u64 r17 = Fn_CInputStream_Skip(a1, (u64)m13);
                                    m102 = r17;
                                } else {
                                    u64 r18 = Fn_ReadBool((u8*)self + 0x38, a1, a2);
                                    m102 = r18;
                                }
                                m109 = m102;
                            } else {
                                u64 r19 = Fn_ReadProperty((u8*)self + 0x8, a1, a2);
                                m109 = r19;
                            }
                            m116 = m109;
                        }
                        m193 = m116;
                    } else {
                        u64 m186;
                        if ((s32)m9 > (s32)0xE51B4031u) {
                            u64 m158;
                            if ((s32)m9 > (s32)0xF6214C15u) {
                                u64 m137;
                                if (m9 != 0x9038A12u) {
                                    u64 m130;
                                    if (m9 == 0xF6214C16u) {
                                        u64 r20 = Fn_ReadProperty((u8*)self + 0xC, a1, a2);
                                        m130 = r20;
                                    } else {
                                        u64 m123;
                                        if (m9 != 0xFE776422u) {
                                            u64 r21 = Fn_CInputStream_Skip(a1, (u64)m13);
                                            m123 = r21;
                                        } else {
                                            u64 r22 = Fn_ReadBool((u8*)self + 0x40, a1, a2);
                                            m123 = r22;
                                        }
                                        m130 = m123;
                                    }
                                    m137 = m130;
                                } else {
                                    u64 r23 = Fn_ReadBool((u8*)self + 0x3F, a1, a2);
                                    m137 = r23;
                                }
                                m158 = m137;
                            } else {
                                u64 m151;
                                if (m9 != 0xE831D9CBu) {
                                    u64 m144;
                                    if (m9 != 0xE51B4032u) {
                                        u64 r24 = Fn_CInputStream_Skip(a1, (u64)m13);
                                        m144 = r24;
                                    } else {
                                        u64 r25 = Fn_ReadProperty((u8*)self + 0x4, a1, a2);
                                        m144 = r25;
                                    }
                                    m151 = m144;
                                } else {
                                    u64 r26 = Fn_ReadProperty((u8*)self + 0x20, a1, a2);
                                    m151 = r26;
                                }
                                m158 = m151;
                            }
                            m186 = m158;
                        } else {
                            u64 m179;
                            if (m9 != 0xC1F35896u) {
                                u64 m172;
                                if (m9 != 0xE3908F73u) {
                                    u64 m165;
                                    if (m9 != 0xDCA6222Eu) {
                                        u64 r27 = Fn_CInputStream_Skip(a1, (u64)m13);
                                        m165 = r27;
                                    } else {
                                        u64 r28 = Fn_ReadProperty((u8*)self + 0x18, a1, a2);
                                        m165 = r28;
                                    }
                                    m172 = m165;
                                } else {
                                    u64 r29 = Fn_ReadBool((u8*)self + 0x3C, a1, a2);
                                    m172 = r29;
                                }
                                m179 = m172;
                            } else {
                                u64 r30 = Fn_71003628D0((u8*)self + 0x34, a1, a2);
                                m179 = r30;
                            }
                            m186 = m179;
                        }
                        m193 = m186;
                    }
                    m200 = m193;
                }
                m262 = m200;
            } else {
                u64 m260;
                if ((s32)m9 > (s32)0x611CA193u) {
                    u64 m235;
                    if ((s32)m9 > (s32)0x73DCE17Au) {
                        u64 m221;
                        if (m9 != 0x7CAE25BCu) {
                            u64 m214;
                            if (m9 != 0x73DCE17Bu) {
                                u64 m207;
                                if (m9 != 0x764FAD3Du) {
                                    u64 r31 = Fn_CInputStream_Skip(a1, (u64)m13);
                                    m207 = r31;
                                } else {
                                    u64 r32 = Fn_71007D1410(a1);
                                    self->mUnk30 = (u16)(u32)r32;
                                    m207 = r32;
                                }
                                m214 = m207;
                            } else {
                                u64 r33 = Fn_ReadBool((u8*)self + 0x3A, a1, a2);
                                m214 = r33;
                            }
                            m221 = m214;
                        } else {
                            u64 r34 = Fn_ReadBool((u8*)self + 0x3D, a1, a2);
                            m221 = r34;
                        }
                        m235 = m221;
                    } else {
                        u64 m228;
                        if (m9 != 0x611CA194u) {
                            u64 r35 = Fn_CInputStream_Skip(a1, (u64)m13);
                            m228 = r35;
                        } else {
                            u64 r36 = Fn_ReadBool((u8*)self + 0x3E, a1, a2);
                            m228 = r36;
                        }
                        m235 = m228;
                    }
                    m260 = m235;
                } else {
                    u64 m258;
                    if (m9 != 0x47E0B62Au) {
                        u64 m242;
                        if (m9 != 0x5F3AD17Bu) {
                            u64 r37 = Fn_CInputStream_Skip(a1, (u64)m13);
                            m242 = r37;
                        } else {
                            u64 r38 = Fn_ReadBool((u8*)self + 0x3B, a1, a2);
                            m242 = r38;
                        }
                        m258 = m242;
                    } else {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u32>(locC, 0x0) = 0x0;
                        u32 m247;
                        u32 m246;
                        u64 m245;
                        if (v21 == 0) {
                            u64 r39 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(locC, 0x0);
                            u32 v23 = At<u32>(a1, 0x38);
                            m247 = v23;
                            m246 = v22;
                            m245 = r39;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                            m247 = m12;
                            m246 = v26;
                            m245 = m10;
                        }
                        u32 m248;
                        if (m247 == 0) {
                            u32 t8 = (u32)((u32)(m246) >> 24 | ((u32)(m246) >> 8 & 0xFF00) | ((u32)(m246) << 8 & 0xFF0000) | (u32)(m246) << 24);  // cold
                            m248 = t8;  // cold
                        } else {
                            m248 = m246;
                        }
                        u64 m254;
                        u64 l2 = 0x3;
                        u64 l3 = (u64)(u64)G_71013D52C8;
                        for (;;) {
                            u64 t9 = (u64)(l2 >> 1);
                            u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t12 = (u64)(l3 + (t9 << 3));
                            u32 v28 = At<u32>((void*)t12, 0x0);
                            u64 t13 = (u64)(t9);
                            if ((v28 < m248))  // warm 100
                                t13 = (u64)((u64)((u64)(l2 + t10)));  // warm 100
                            u64 t14 = (u64)((v28 < m248) ? (u64)(u64)((u8*)t12 + 0x8) : l3);
                            if ((s64)t13 > (s64)0x0ull) {
                                u64 nl2 = t13;
                                u64 nl3 = t14;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m254 = t14;
                                break;
                            }
                        }
                        u32 m257;
                        if (m254 == (u64)(u64)G_71013D52E0) {
                            m257 = 0x2;
                        } else {
                            u32 v29 = At<u32>((void*)m254, 0x0);
                            u32 m255;
                            if (v29 > m248) {
                                m255 = 0x2;
                            } else {
                                u32 v30 = At<u32>((void*)m254, 0x4);
                                m255 = v30;
                            }
                            m257 = m255;
                        }
                        self->mUnk00 = (u8)m257;
                        m258 = m245;
                    }
                    m260 = m258;
                }
                m262 = m260;
            }
            u32 t15 = (u32)((u32)l1 + 0x1u);
            if (t15 != t2) {
                u64 nl0 = m262;
                u64 nl1 = (u64)t15;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m264 = m262;
                break;
            }
        }
        m268 = m264;
    }
    return m268;
}
