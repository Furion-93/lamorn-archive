// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D2574[] __asm__("g_71013D2574");
extern u8 G_71013D2594[] __asm__("g_71013D2594");
extern u8 G_71013D25D4[] __asm__("g_71013D25D4");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
u64 Fn_7100553934(void*, void*, u64) __asm__("Fn_7100553934");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadProperties553CC4(u64, void*, u64) __asm__("_Z20ReadProperties553CC4P16Properties553CC4R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Obj5530B8 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    f32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    f32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0xD];
    u8 mUnk9D;  // 0x9D
    u8 mPad9E[0x7];
    u8 mUnkA5;  // 0xA5
};

void Init5530B8(Obj5530B8* self, u8* a1, u64 a2);

// 0x71005530B8
void Init5530B8(Obj5530B8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc10, 0x0);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m141;
    if (t2 == 0) {
        m141 = m4;
    } else {
        At<void*>(loc8, 0x0) = (u8*)self + 0x5C;
        u64 m137;
        u64 l0 = m4;
        u64 l1 = 0xFFFFFFFFFFFFFFFF;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m9;
            u64 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc10, 0x0);
                m9 = v8;
                m8 = 0xFFFFFFFFFFFFFFFF;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m8 = l1;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x0) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            u64 m11;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc10, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m14 = v16;
                m13 = v15;
                m12 = 0xFFFFFFFFFFFFFFFF;
                m11 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m14 = v13;
                m13 = v19;
                m12 = m8;
                m11 = m7;
            }
            u32 m15;
            if (m14 == 0) {
                u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m13;
            }
            u64 m135;
            u64 m136;
            if ((s32)m10 > (s32)0xEFAD2E18u) {
                u64 m92;
                u64 m93;
                if ((s32)m10 > (s32)0x21140DBFu) {
                    u64 m69;
                    u64 m70;
                    if ((s32)m10 <= (s32)0x56DF3550u) {
                        u64 m46;
                        u64 m47;
                        if ((s32)m10 > (s32)0x4E4AAD5Eu) {
                            u64 m24;
                            if ((s32)m10 <= (s32)0x514A9539u) {
                                u64 m16;
                                if (m10 != 0x4E4AAD5Fu) {
                                    u64 r3 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    m16 = r3;
                                } else {
                                    u64 r4 = Fn_71003628D0((u8*)self + 0x7C, a1, a2);
                                    m16 = r4;
                                }
                                m24 = m16;
                            } else {
                                u64 m22;
                                if (m10 != 0x514A953Au) {
                                    u64 m20;
                                    if (m10 != 0x5595D03Au) {
                                        u64 m18;
                                        if (m10 != 0x53122EC7u) {
                                            u64 r5 = Fn_CInputStream_Skip(a1, (u64)m15);
                                            m18 = r5;
                                        } else {
                                            u64 r6 = Fn_ReadBool((u8*)self + 0xAC, a1, a2);
                                            m18 = r6;
                                        }
                                        m20 = m18;
                                    } else {
                                        u64 r7 = Fn_ReadProperty((u8*)self + 0x94, a1, a2);
                                        m20 = r7;
                                    }
                                    m22 = m20;
                                } else {
                                    u64 r8 = Fn_ReadVector3((loc10 + 0x0), a1);
                                    f32 v21 = At<f32>(loc10, 0x8);
                                    self->mUnk40 = v21;
                                    u64 v22 = At<u64>(loc10, 0x0);
                                    self->mUnk38 = v22;
                                    m22 = r8;
                                }
                                m24 = m22;
                            }
                            m46 = m24;
                            m47 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 m44;
                            u64 m45;
                            if (m10 != 0x2DAB9D9Fu) {
                                u64 m28;
                                if (m10 != 0x21140DC0u) {
                                    u64 m26;
                                    if (m10 != 0x30662030u) {
                                        u64 r9 = Fn_CInputStream_Skip(a1, (u64)m15);
                                        m26 = r9;
                                    } else {
                                        u64 r10 = Fn_ReadBool((u8*)self + 0x9C, a1, a2);
                                        m26 = r10;
                                    }
                                    m28 = m26;
                                } else {
                                    u64 r11 = Fn_ReadBool((u8*)self + 0xA8, a1, a2);
                                    m28 = r11;
                                }
                                m44 = m28;
                                m45 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u32 v23 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc10, 0x0) = 0x0;
                                u32 m33;
                                u32 m32;
                                u64 m31;
                                u64 m30;
                                if (v23 == 0) {
                                    u64 r12 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                    u32 v24 = At<u32>(loc10, 0x0);
                                    u32 v25 = At<u32>(a1, 0x38);
                                    m33 = v25;
                                    m32 = v24;
                                    m31 = 0xFFFFFFFFFFFFFFFF;
                                    m30 = r12;
                                } else {
                                    u64 v26 = At<u64>(a1, 0x20);
                                    u64 v27 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v26) + v27;
                                    u32 v28 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                                    u64 v29 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                                    m33 = m14;
                                    m32 = v28;
                                    m31 = m12;
                                    m30 = m11;
                                }
                                u32 m34;
                                if (m33 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m32);
                                    m34 = t8;
                                } else {
                                    m34 = m32;
                                }
                                u64 m40;
                                u64 l3 = 0x8;
                                u64 l4 = (u64)(u64)G_71013D2594;
                                for (;;) {
                                    u64 t9 = (u64)(l3 >> 1);
                                    u64 t10 = (u64)(m31 ^ (l3 >> 1));
                                    u64 t11 = (u64)(l3 + t10);
                                    u64 t12 = (u64)(l4 + (t9 << 3));
                                    u32 v30 = At<u32>((void*)t12, 0x0);
                                    u64 t13 = (u64)((v30 < m34) ? t11 : t9);
                                    u64 t14 = (u64)((v30 < m34) ? (u64)((u64)t12 + 0x8) : l4);
                                    if ((s64)t13 > (s64)0x0ull) {
                                        u64 nl3 = t13;
                                        u64 nl4 = t14;
                                        l3 = nl3;
                                        l4 = nl4;
                                        continue;
                                    } else {
                                        m40 = t14;
                                        break;
                                    }
                                }
                                u32 m43;
                                if (m40 == (u64)(u64)G_71013D25D4) {
                                    m43 = 0x1;
                                } else {
                                    u32 v31 = At<u32>((void*)m40, 0x0);
                                    u32 m41;
                                    if (v31 > m34) {
                                        m41 = 0x1;
                                    } else {
                                        u32 v32 = At<u32>((void*)m40, 0x4);
                                        m41 = v32;
                                    }
                                    m43 = m41;
                                }
                                self->mUnk8C = m43;
                                m44 = m30;
                                m45 = m31;
                            }
                            m46 = m44;
                            m47 = m45;
                        }
                        m69 = m46;
                        m70 = m47;
                    } else {
                        u64 m67;
                        u64 m68;
                        if ((s32)m10 > (s32)0x5FE10C25u) {
                            u64 m58;
                            if ((s32)m10 <= (s32)0x72AD38B3u) {
                                u64 m52;
                                if (m10 == 0x5FE10C26u) {
                                    u64 r13 = Fn_ReadBool((u8*)self + 0xA2, a1, a2);
                                    m52 = r13;
                                } else {
                                    u64 m50;
                                    if (m10 != 0x6916A22Eu) {
                                        u64 m48;
                                        if (m10 != 0x71AD7014u) {
                                            u64 r14 = Fn_CInputStream_Skip(a1, (u64)m15);
                                            m48 = r14;
                                        } else {
                                            u64 r15 = Fn_ReadBool((u8*)self + 0x9E, a1, a2);
                                            m48 = r15;
                                        }
                                        m50 = m48;
                                    } else {
                                        u64 r16 = Fn_ReadBool((u8*)self + 0xA4, a1, a2);
                                        m50 = r16;
                                    }
                                    m52 = m50;
                                }
                                m58 = m52;
                            } else {
                                u64 m56;
                                if (m10 != 0x7BAC0909u) {
                                    u64 m54;
                                    if (m10 != 0x72AD38B4u) {
                                        u64 r17 = Fn_CInputStream_Skip(a1, (u64)m15);
                                        m54 = r17;
                                    } else {
                                        u64 r18 = Fn_ReadBool((u8*)self + 0xA9, a1, a2);
                                        m54 = r18;
                                    }
                                    m56 = m54;
                                } else {
                                    u64 r19 = Fn_ReadBool((u8*)self + 0xA3, a1, a2);
                                    m56 = r19;
                                }
                                m58 = m56;
                            }
                            m67 = m58;
                            m68 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 m65;
                            u64 m66;
                            if (m10 != 0x56DF3551u) {
                                u64 m60;
                                if (m10 != 0x5DF30358u) {
                                    u64 r20 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    m60 = r20;
                                } else {
                                    u64 r21 = Fn_ReadBool((u8*)self + 0xA6, a1, a2);
                                    m60 = r21;
                                }
                                m65 = m60;
                                m66 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u32 v33 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc10, 0x0) = 0x0;
                                u32 m64;
                                u64 m62;
                                u64 m63;
                                if (v33 == 0) {
                                    u64 r22 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                                    u32 v34 = (u32)At<u8>(loc10, 0x0);
                                    m64 = v34;
                                    m62 = r22;
                                    m63 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u64 v35 = At<u64>(a1, 0x20);
                                    u64 v36 = At<u64>(a1, 0x8);
                                    u64 t15 = (u64)((u8*)v35) + v36;
                                    u32 v37 = (u32)At<u8>((void*)t15, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v36 + 0x1;
                                    u64 v38 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v38 + 0x1;
                                    m64 = v37;
                                    m62 = m11;
                                    m63 = m12;
                                }
                                u32 t16 = (u32)((m64 != 0x0u) ? 1 : 0);
                                self->mUnk9D = (u8)t16;
                                m65 = m62;
                                m66 = m63;
                            }
                            m67 = m65;
                            m68 = m66;
                        }
                        m69 = m67;
                        m70 = m68;
                    }
                    m92 = m69;
                    m93 = m70;
                } else {
                    u64 m90;
                    u64 m91;
                    if ((s32)m10 <= (s32)0x1AB50D56u) {
                        u64 m86;
                        u64 m87;
                        if ((s32)m10 <= (s32)0xA6B2114u) {
                            u64 m75;
                            if (m10 == 0xEFAD2E19u) {
                                u64 r23 = Fn_71003628D0((u8*)self + 0x78, a1, a2);
                                m75 = r23;
                            } else {
                                u64 m73;
                                if (m10 != 0x67AFA0Cu) {
                                    u64 m71;
                                    if (m10 != 0xFE14B144u) {
                                        u64 r24 = Fn_CInputStream_Skip(a1, (u64)m15);
                                        m71 = r24;
                                    } else {
                                        u64 r25 = Fn_ReadBool((u8*)self + 0xA7, a1, a2);
                                        m71 = r25;
                                    }
                                    m73 = m71;
                                } else {
                                    u64 r26 = Fn_ReadVector3((loc10 + 0x0), a1);
                                    f32 v39 = At<f32>(loc10, 0x8);
                                    self->mUnk4C = v39;
                                    u64 v40 = At<u64>(loc10, 0x0);
                                    At<u64>(self, 0x44) = v40;
                                    m73 = r26;
                                }
                                m75 = m73;
                            }
                            m86 = m75;
                            m87 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u64 m84;
                            u64 m85;
                            if (m10 != 0x1556EDA2u) {
                                u64 m77;
                                if (m10 != 0xA6B2115u) {
                                    u64 r27 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    m77 = r27;
                                } else {
                                    u64 r28 = Fn_71003628D0((u8*)self + 0x98, a1, a2);
                                    m77 = r28;
                                }
                                m84 = m77;
                                m85 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u32 v41 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc10, 0x0) = 0x0;
                                u32 m82;
                                u32 m81;
                                u64 m79;
                                u64 m80;
                                if (v41 == 0) {
                                    u64 r29 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                    u32 v42 = At<u32>(loc10, 0x0);
                                    u32 v43 = At<u32>(a1, 0x38);
                                    m82 = v43;
                                    m81 = v42;
                                    m79 = r29;
                                    m80 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u64 v44 = At<u64>(a1, 0x20);
                                    u64 v45 = At<u64>(a1, 0x8);
                                    u64 t17 = (u64)((u8*)v44) + v45;
                                    u32 v46 = At<u32>((void*)t17, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v45 + 0x4;
                                    u64 v47 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v47 + 0x4;
                                    m82 = m14;
                                    m81 = v46;
                                    m79 = m11;
                                    m80 = m12;
                                }
                                u32 m83;
                                if (m82 == 0) {
                                    u32 t18 = (u32)__builtin_bswap32(m81);
                                    m83 = t18;
                                } else {
                                    m83 = m81;
                                }
                                self->mUnk80 = m83;
                                m84 = m79;
                                m85 = m80;
                            }
                            m86 = m84;
                            m87 = m85;
                        }
                        m90 = m86;
                        m91 = m87;
                    } else {
                        u64 m88;
                        if (m10 != 0x1AB50D57u) {
                            u64 r30 = Fn_CInputStream_Skip(a1, (u64)m15);
                            m88 = r30;
                        } else {
                            u64 r31 = Fn_7100144F8C((loc10 + 0x0), a1);
                            u64 v48 = At<u64>(loc10, 0x0);
                            u64 v49 = At<u64>(loc10, 0x8);
                            self->mUnk68 = v48;
                            self->mUnk70 = v49;
                            m88 = r31;
                        }
                        m90 = m88;
                        m91 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m92 = m90;
                    m93 = m91;
                }
                m135 = m92;
                m136 = m93;
            } else {
                u64 m134;
                if ((s32)m10 <= (s32)0xC6EFB40Bu) {
                    u64 m112;
                    if ((s32)m10 <= (s32)0x9B3A0745u) {
                        u64 m99;
                        if (m10 != 0x83692111u) {
                            u64 m98;
                            if (m10 != 0x815433C9u) {
                                u64 m94;
                                if (m10 != 0x81CE1D07u) {
                                    u64 r32 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    m94 = r32;
                                } else {
                                    u64 r33 = Fn_ReadProperty((u8*)self + 0x88, a1, a2);
                                    m94 = r33;
                                }
                                m98 = m94;
                            } else {
                                u32 v50 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc10, 0x0) = 0x0;
                                u32 m97;
                                u64 m96;
                                if (v50 == 0) {
                                    u64 r34 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                                    u32 v51 = (u32)At<u8>(loc10, 0x0);
                                    m97 = v51;
                                    m96 = r34;
                                } else {
                                    u64 v52 = At<u64>(a1, 0x20);
                                    u64 v53 = At<u64>(a1, 0x8);
                                    u64 t19 = (u64)((u8*)v52) + v53;
                                    u32 v54 = (u32)At<u8>((void*)t19, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v53 + 0x1;
                                    u64 v55 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v55 + 0x1;
                                    m97 = v54;
                                    m96 = m11;
                                }
                                u32 t20 = (u32)((m97 != 0x0u) ? 1 : 0);
                                self->mUnkA5 = (u8)t20;
                                m98 = m96;
                            }
                            m99 = m98;
                        } else {
                            u64 v56 = At<u64>(loc8, 0x0);
                            u64 r35 = Fn_ReadProperties553CC4(v56, a1, a2);
                            m99 = r35;
                        }
                        m112 = m99;
                    } else {
                        u64 m110;
                        if ((s32)m10 <= (s32)0xC06E95CEu) {
                            u64 m102;
                            if (m10 != 0x9B3A0746u) {
                                u64 m100;
                                if (m10 != 0xBFEE69C1u) {
                                    u64 r36 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    m100 = r36;
                                } else {
                                    u64 r37 = Fn_ReadBool((u8*)self + 0xA0, a1, a2);
                                    m100 = r37;
                                }
                                m102 = m100;
                            } else {
                                u64 r38 = Fn_ReadBool((u8*)self + 0xA1, a1, a2);
                                m102 = r38;
                            }
                            m110 = m102;
                        } else {
                            u64 m108;
                            if (m10 != 0xC2ED71DCu) {
                                u64 m106;
                                if (m10 != 0xC1B93338u) {
                                    u64 m104;
                                    if (m10 != 0xC06E95CFu) {
                                        u64 r39 = Fn_CInputStream_Skip(a1, (u64)m15);
                                        m104 = r39;
                                    } else {
                                        u64 r40 = Fn_ReadBool((u8*)self + 0x9F, a1, a2);
                                        m104 = r40;
                                    }
                                    m106 = m104;
                                } else {
                                    u64 r41 = Fn_ReadBool((u8*)self + 0xAA, a1, a2);
                                    m106 = r41;
                                }
                                m108 = m106;
                            } else {
                                u64 r42 = Fn_ReadBool((u8*)self + 0xAB, a1, a2);
                                m108 = r42;
                            }
                            m110 = m108;
                        }
                        m112 = m110;
                    }
                    m134 = m112;
                } else {
                    u64 m133;
                    if ((s32)m10 <= (s32)0xD3042F16u) {
                        u64 m130;
                        if (m10 != 0xC6EFB40Cu) {
                            u64 m115;
                            if (m10 != 0xCF334EBAu) {
                                u64 m113;
                                if (m10 != 0xCC32F351u) {
                                    u64 r43 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    m113 = r43;
                                } else {
                                    u64 r44 = Fn_ReadVector3((loc10 + 0x0), a1);
                                    f32 v57 = At<f32>(loc10, 0x8);
                                    self->mUnk58 = v57;
                                    u64 v58 = At<u64>(loc10, 0x0);
                                    self->mUnk50 = v58;
                                    m113 = r44;
                                }
                                m115 = m113;
                            } else {
                                u64 r45 = Fn_ReadProperty((u8*)self + 0x90, a1, a2);
                                m115 = r45;
                            }
                            m130 = m115;
                        } else {
                            u32 v59 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m119;
                            u32 m118;
                            u64 m117;
                            if (v59 == 0) {
                                u64 r46 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                u32 v60 = At<u32>(loc10, 0x0);
                                u32 v61 = At<u32>(a1, 0x38);
                                m119 = v61;
                                m118 = v60;
                                m117 = r46;
                            } else {
                                u64 v62 = At<u64>(a1, 0x20);
                                u64 v63 = At<u64>(a1, 0x8);
                                u64 t21 = (u64)((u8*)v62) + v63;
                                u32 v64 = At<u32>((void*)t21, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v63 + 0x4;
                                u64 v65 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v65 + 0x4;
                                m119 = m14;
                                m118 = v64;
                                m117 = m11;
                            }
                            u32 m120;
                            if (m119 == 0) {
                                u32 t22 = (u32)__builtin_bswap32(m118);
                                m120 = t22;
                            } else {
                                m120 = m118;
                            }
                            u64 m126;
                            u64 l5 = 0x4;
                            u64 l6 = (u64)(u64)G_71013D2574;
                            for (;;) {
                                u64 t23 = (u64)(l5 >> 1);
                                u64 t24 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                u64 t25 = (u64)(l5 + t24);
                                u64 t26 = (u64)&((u64*)(l6))[t23];
                                u32 v66 = At<u32>((void*)t26, 0x0);
                                u64 t27 = (u64)((v66 < m120) ? t25 : t23);
                                u64 t28 = (u64)((v66 < m120) ? (u64)((u64)t26 + 0x8) : l6);
                                if ((s64)t27 > (s64)0x0ull) {
                                    u64 nl5 = t27;
                                    u64 nl6 = t28;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m126 = t28;
                                    break;
                                }
                            }
                            u32 m129;
                            if (m126 == (u64)(u64)G_71013D2594) {
                                m129 = 0x0;
                            } else {
                                u32 v67 = At<u32>((void*)m126, 0x0);
                                u32 m127;
                                if (v67 > m120) {
                                    m127 = 0x0;
                                } else {
                                    u32 v68 = At<u32>((void*)m126, 0x4);
                                    m127 = v68;
                                }
                                m129 = m127;
                            }
                            self->mUnk84 = m129;
                            m130 = m117;
                        }
                        m133 = m130;
                    } else {
                        u64 m131;
                        if (m10 != 0xD3042F17u) {
                            u64 r47 = Fn_CInputStream_Skip(a1, (u64)m15);
                            m131 = r47;
                        } else {
                            u64 r48 = Fn_7100553934((u8*)self + 0x8, a1, a2);
                            m131 = r48;
                        }
                        m133 = m131;
                    }
                    m134 = m133;
                }
                m135 = m134;
                m136 = 0xFFFFFFFFFFFFFFFF;
            }
            u32 t29 = (u32)((u32)l2 + 0x1u);
            if (t29 != t2) {
                u64 nl0 = m135;
                u64 nl1 = m136;
                u64 nl2 = (u64)t29;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m137 = m135;
                break;
            }
        }
        m141 = m137;
    }

}
