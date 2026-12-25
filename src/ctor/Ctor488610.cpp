// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_7100489A28(u64, void*, u64) __asm__("Fn_7100489A28");
u64 Fn_710048A5A0(u64, void*, u64) __asm__("Fn_710048A5A0");
u64 Fn_710048AEB8(u64, void*, u64) __asm__("Fn_710048AEB8");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_Init48AB44(u64, void*, u64) __asm__("_Z10Init48AB44P9Obj48AB44Ph");
u64 Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
u64 Fn_ReadEnum37B990(void*) __asm__("_Z14ReadEnum37B990R12CInputStream");
u64 Fn_ReadProperties0043714C(u64, void*, u64) __asm__("_Z22ReadProperties0043714CP18Properties0043714CR12CInputStream");
u64 Fn_ReadProperties0048A118(u64, void*, u64) __asm__("_Z22ReadProperties0048A118P18Properties0048A118R12CInputStream");
u64 Fn_ReadProperties436A48(u64, void*, u64) __asm__("_Z20ReadProperties436A48P16Properties436A48R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProperties436E88(u64, void*, u64) __asm__("_Z20ReadProperties436E88P16Properties436E88R12CInputStream");
u64 Fn_ReadProperties488EC0(u64, void*, u64) __asm__("_Z20ReadProperties488EC0P16Properties488EC0R12CInputStream");
u64 Fn_ReadProperty(void*, void*, u64) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps436804(u64, void*, u64) __asm__("_Z15ReadProps436804P11Props436804R12CInputStream");
u64 Fn_ReadProps488CB8(u64, void*, u64) __asm__("_Z15ReadProps488CB8P11Props488CB8R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps4890D0(u64, void*, u64) __asm__("_Z15ReadProps4890D0P11Props4890D0R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps489780(u64, void*, u64) __asm__("_Z15ReadProps489780P11Props489780R12CInputStream");
u64 Fn_ReadProps48B254(u64, void*, u64) __asm__("_Z15ReadProps48B254P11Props48B254R12CInputStream");
u64 Fn_ReadProps48B5F8(u64, void*, u64) __asm__("_Z15ReadProps48B5F8P11Props48B5F8R12CInputStream");

struct Obj488610 {
    u8 mPad0[0x360];
    u32 mUnk360;  // 0x360
    u8 mPad364[0x10];
    u32 mUnk374;  // 0x374
    u32 mUnk378;  // 0x378
    u8 mPad37C[0x4];
    u32 mUnk380;  // 0x380
    u32 mUnk384;  // 0x384
    u8 mUnk388;  // 0x388
};

void Init488610(Obj488610* self, u8* a1, u64 a2);

// 0x7100488610
void Init488610(Obj488610* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x80];
    alignas(16) u8 loc80[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc80, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc80 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc80, 0x0);
        m16 = v1;
        m8 = r0;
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
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m283;
    if (t2 == 0) {
        m283 = m8;
    } else {
        At<void*>(loc0, 0x70) = (u8*)self + 0x328;
        At<void*>(loc0, 0x78) = (u8*)self + 0x364;
        At<void*>(loc0, 0x60) = (u8*)self + 0x2E8;
        At<void*>(loc0, 0x68) = (u8*)self + 0x308;
        At<void*>(loc0, 0x50) = (u8*)self + 0x234;
        At<void*>(loc0, 0x58) = (u8*)self + 0x2A8;
        At<void*>(loc0, 0x40) = (u8*)self + 0x138;
        At<void*>(loc0, 0x48) = (u8*)self + 0x230;
        At<void*>(loc0, 0x30) = (u8*)self + 0xF8;
        At<void*>(loc0, 0x38) = (u8*)self + 0x128;
        At<void*>(loc0, 0x20) = (u8*)self + 0x90;
        At<void*>(loc0, 0x28) = (u8*)self + 0xF0;
        At<void*>(loc0, 0x10) = (u8*)self + 0x20;
        At<void*>(loc0, 0x18) = (u8*)self + 0x88;
        At<void*>(loc0, 0x0) = (u8*)self + 0x8;
        At<void*>(loc0, 0x8) = (u8*)self + 0x10;
        u64 m268;
        u64 l0 = m8;
        u64 l1 = (u64)t2;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc80, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc80 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc80, 0x0);
                m24 = v8;
                m22 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc80, 0x0) = 0x0;
            u32 m35;
            u32 m36;
            u64 m32;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc80 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc80, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                m35 = v16;
                m36 = v15;
                m32 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m35 = v13;
                m36 = v19;
                m32 = m22;
            }
            u32 m37;
            if (m35 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m36;
            }
            u64 m259;
            u64 m248;
            if ((s32)m27 > (s32)0xE9141C0Eu) {
                u64 m122;
                if ((s32)m27 <= (s32)0x320B0C11u) {
                    u64 m81;
                    if ((s32)m27 <= (s32)0x2ABD3D34u) {
                        u64 m48;
                        if (m27 == 0xE9141C0Fu) {
                            u64 v21 = At<u64>(loc0, 0x40);
                            u64 r3 = Fn_Init48AB44(v21, a1, a2);
                            m48 = r3;
                        } else {
                            u64 m42;
                            if (m27 != 0xF5125ED1u) {
                                if (m27 != 0xFE27D246u) {
                                    goto tail0;
                                }
                                u64 r4 = Fn_ReadEnum37B990(a1);
                                self->mUnk384 = (u32)r4;
                                m42 = r4;
                            } else {
                                u64 v22 = At<u64>(loc0, 0x18);
                                u64 r5 = Fn_ReadProperties436E88(v22, a1, a2);
                                m42 = r5;
                            }
                            m48 = m42;
                        }
                        m81 = m48;
                    } else {
                        u64 m72;
                        if (m27 == 0x2ABD3D35u) {
                            u64 v23 = At<u64>(loc0, 0x68);
                            u64 r6 = Fn_710048AEB8(v23, a1, a2);
                            m72 = r6;
                        } else {
                            u64 m63;
                            if (m27 != 0x31F63C93u) {
                                if (m27 != 0x2C66744Cu) {
                                    goto tail0;
                                }
                                u32 v24 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc80, 0x0) = 0x0;
                                u32 m57;
                                u64 m54;
                                if (v24 == 0) {
                                    u64 r7 = Fn_CInputStream_Read(a1, (loc80 + 0x0), 0x1, 0x0);
                                    u32 v25 = (u32)At<u8>(loc80, 0x0);
                                    m57 = v25;
                                    m54 = r7;
                                } else {
                                    u64 v26 = At<u64>(a1, 0x20);
                                    u64 v27 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v26) + v27;
                                    u32 v28 = (u32)At<u8>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v27 + 0x1;
                                    u64 v29 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v29 + 0x1;
                                    m57 = v28;
                                    m54 = m32;
                                }
                                u32 t8 = (u32)((m57 != 0x0u) ? 1 : 0);
                                self->mUnk388 = (u8)t8;
                                m63 = m54;
                            } else {
                                u64 v30 = At<u64>(loc0, 0x0);
                                u64 r8 = Fn_ReadProperties0048A118(v30, a1, a2);
                                m63 = r8;
                            }
                            m72 = m63;
                        }
                        m81 = m72;
                    }
                    m122 = m81;
                } else {
                    u64 m113;
                    if ((s32)m27 <= (s32)0x4E589D93u) {
                        u64 m90;
                        if (m27 == 0x320B0C12u) {
                            u64 r9 = Fn_7100144F8C((loc80 + 0x0), a1);
                            u64 v31 = At<u64>(loc80, 0x0);
                            u64 v32 = At<u64>(loc80, 0x8);
                            u64 v33 = At<u64>(loc0, 0x78);
                            At<u64>((void*)v33, 0x0) = v31;
                            At<u64>((void*)v33, 0x8) = v32;
                            m90 = r9;
                        } else {
                            if (m27 != 0x35B27754u) {
                                goto tail0;
                            }
                            u64 v34 = At<u64>(loc0, 0x48);
                            u64 r10 = Fn_ReadProperties436A48(v34, a1, a2);
                            m90 = r10;
                        }
                        m113 = m90;
                    } else {
                        u64 m106;
                        if (m27 == 0x4E589D94u) {
                            u64 v35 = At<u64>(loc0, 0x58);
                            u64 r11 = Fn_ReadProps488CB8(v35, a1, a2);
                            m106 = r11;
                        } else {
                            u64 m99;
                            if (m27 == 0x675ABBC9u) {
                                u64 r12 = Fn_ReadByteFlags((loc80 + 0x0), a1);
                                u32 v36 = At<u32>(loc80, 0x0);
                                self->mUnk360 = v36;
                                m99 = r12;
                            } else {
                                if (m27 != 0x76DF827Du) {
                                    goto tail0;
                                }
                                u64 v37 = At<u64>(loc0, 0x8);
                                u64 r13 = Fn_ReadProperties0043714C(v37, a1, a2);
                                m99 = r13;
                            }
                            m106 = m99;
                        }
                        m113 = m106;
                    }
                    m122 = m113;
                }
                m248 = m122;
            } else {
                u64 m239;
                if ((s32)m27 <= (s32)0xDC7A953Fu) {
                    u64 m171;
                    if ((s32)m27 <= (s32)0xB73ED9C2u) {
                        u64 m150;
                        if (m27 == 0xA327083Fu) {
                            u64 v38 = At<u64>(loc0, 0x10);
                            u64 r14 = Fn_ReadProps48B5F8(v38, a1, a2);
                            m150 = r14;
                        } else {
                            u64 m141;
                            if (m27 != 0x932DD7D8u) {
                                if (m27 != 0x9F666A91u) {
                                    goto tail0;
                                }
                                u64 r15 = Fn_ReadProperty((u8*)self + 0x37C, a1, a2);
                                m141 = r15;
                            } else {
                                u32 v39 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc80, 0x0) = 0x0;
                                u32 m134;
                                u32 m135;
                                u64 m131;
                                if (v39 == 0) {
                                    u64 r16 = Fn_CInputStream_Read(a1, (loc80 + 0x0), 0x4, 0x0);
                                    u32 v40 = At<u32>(loc80, 0x0);
                                    u32 v41 = At<u32>(a1, 0x38);
                                    m134 = v41;
                                    m135 = v40;
                                    m131 = r16;
                                } else {
                                    u64 v42 = At<u64>(a1, 0x20);
                                    u64 v43 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v42) + v43;
                                    u32 v44 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
                                    u64 v45 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
                                    m134 = m35;
                                    m135 = v44;
                                    m131 = m32;
                                }
                                u32 m136;
                                if (m134 == 0) {
                                    u32 t10 = (u32)((u32)(m135) >> 24 | ((u32)(m135) >> 8 & 0xFF00) | ((u32)(m135) << 8 & 0xFF0000) | (u32)(m135) << 24);  // cold
                                    m136 = t10;  // cold
                                } else {
                                    m136 = m135;
                                }
                                self->mUnk374 = m136;
                                m141 = m131;
                            }
                            m150 = m141;
                        }
                        m171 = m150;
                    } else {
                        u64 m165;
                        if (m27 == 0xB73ED9C3u) {
                            u64 v46 = At<u64>(loc0, 0x38);
                            u64 r17 = Fn_ReadProps436804(v46, a1, a2);
                            m165 = r17;
                        } else {
                            u64 m159;
                            if (m27 == 0xC3EABCBFu) {
                                u64 v47 = At<u64>(loc0, 0x28);
                                u64 r18 = Fn_ReadProperties488EC0(v47, a1, a2);
                                m159 = r18;
                            } else {
                                if (m27 != 0xC599B580u) {
                                    goto tail0;
                                }
                                u64 v48 = At<u64>(loc0, 0x70);
                                u64 r19 = Fn_710048A5A0(v48, a1, a2);
                                m159 = r19;
                            }
                            m165 = m159;
                        }
                        m171 = m165;
                    }
                    m239 = m171;
                } else {
                    u64 m230;
                    if ((s32)m27 <= (s32)0xE2FE5507u) {
                        u64 m209;
                        if (m27 == 0xDC7A9540u) {
                            u64 v49 = At<u64>(loc0, 0x50);
                            u64 r20 = Fn_ReadProps4890D0(v49, a1, a2);
                            m209 = r20;
                        } else {
                            u64 m200;
                            if (m27 != 0xDF8C3909u) {
                                if (m27 != 0xDCCCCD75u) {
                                    goto tail0;
                                }
                                u32 v50 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc80, 0x0) = 0x0;
                                u32 m183;
                                u32 m184;
                                u64 m180;
                                if (v50 == 0) {
                                    u64 r21 = Fn_CInputStream_Read(a1, (loc80 + 0x0), 0x4, 0x0);
                                    u32 v51 = At<u32>(loc80, 0x0);
                                    u32 v52 = At<u32>(a1, 0x38);
                                    m183 = v52;
                                    m184 = v51;
                                    m180 = r21;
                                } else {
                                    u64 v53 = At<u64>(a1, 0x20);
                                    u64 v54 = At<u64>(a1, 0x8);
                                    u64 t11 = (u64)((u8*)v53) + v54;
                                    u32 v55 = At<u32>((void*)t11, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v54 + 0x4;
                                    u64 v56 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v56 + 0x4;
                                    m183 = m35;
                                    m184 = v55;
                                    m180 = m32;
                                }
                                u32 m185;
                                if (m183 == 0) {
                                    u32 t12 = (u32)((u32)(m184) >> 24 | ((u32)(m184) >> 8 & 0xFF00) | ((u32)(m184) << 8 & 0xFF0000) | (u32)(m184) << 24);  // cold
                                    m185 = t12;  // cold
                                } else {
                                    m185 = m184;
                                }
                                self->mUnk380 = m185;
                                m200 = m180;
                            } else {
                                u32 v57 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc80, 0x0) = 0x0;
                                u32 m193;
                                u32 m194;
                                u64 m190;
                                if (v57 == 0) {
                                    u64 r22 = Fn_CInputStream_Read(a1, (loc80 + 0x0), 0x4, 0x0);
                                    u32 v58 = At<u32>(loc80, 0x0);
                                    u32 v59 = At<u32>(a1, 0x38);
                                    m193 = v59;
                                    m194 = v58;
                                    m190 = r22;
                                } else {
                                    u64 v60 = At<u64>(a1, 0x20);
                                    u64 v61 = At<u64>(a1, 0x8);
                                    u64 t13 = (u64)((u8*)v60) + v61;
                                    u32 v62 = At<u32>((void*)t13, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
                                    u64 v63 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                                    m193 = m35;
                                    m194 = v62;
                                    m190 = m32;
                                }
                                u32 m195;
                                if (m193 == 0) {
                                    u32 t14 = (u32)((u32)(m194) >> 24 | ((u32)(m194) >> 8 & 0xFF00) | ((u32)(m194) << 8 & 0xFF0000) | (u32)(m194) << 24);  // cold
                                    m195 = t14;  // cold
                                } else {
                                    m195 = m194;
                                }
                                self->mUnk378 = m195;
                                m200 = m190;
                            }
                            m209 = m200;
                        }
                        m230 = m209;
                    } else {
                        u64 m224;
                        if (m27 == 0xE2FE5508u) {
                            u64 v64 = At<u64>(loc0, 0x20);
                            u64 r23 = Fn_ReadProps48B254(v64, a1, a2);
                            m224 = r23;
                        } else {
                            u64 m218;
                            if (m27 == 0xE48A652Bu) {
                                u64 v65 = At<u64>(loc0, 0x60);
                                u64 r24 = Fn_7100489A28(v65, a1, a2);
                                m218 = r24;
                            } else {
                                if (m27 != 0xE8A62A55u) {
                                    goto tail0;
                                }
                                u64 v66 = At<u64>(loc0, 0x30);
                                u64 r25 = Fn_ReadProps489780(v66, a1, a2);
                                m218 = r25;
                            }
                            m224 = m218;
                        }
                        m230 = m224;
                    }
                    m239 = m230;
                }
                m248 = m239;
            }
            m259 = m248;
            goto tail7;
            tail0:;
            {
                u64 r26 = Fn_CInputStream_Skip(a1, (u64)m37);
                m259 = r26;
            }
            tail7:;
            u32 t15 = (u32)((u32)l1 - 0x1u);
            if ((u32)l1 != 0x1u) {
                u64 nl0 = m259;
                u64 nl1 = (u64)t15;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m268 = m259;
                break;
            }
        }
        m283 = m268;
    }

}
