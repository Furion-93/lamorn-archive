// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D3D60[] __asm__("g_71013D3D60");
extern u8 G_71013D3D98[] __asm__("g_71013D3D98");
u64 Fn_7100429EC0(u64, void*, u64) __asm__("Fn_7100429EC0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadEnum42B220(void*) __asm__("_Z14ReadEnum42B220R12CInputStream");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u64 Fn_ReadProps4287C4(void*, void*, u64) __asm__("_Z15ReadProps4287C4P11Props4287C4R12CInputStreamRK14LooseDataScope");
u64 Fn_ReadProps42896C(void*, void*, u64) __asm__("_Z15ReadProps42896CP11Props42896CR12CInputStreamRK14LooseDataScope");

struct Obj4280E8 {
    u8 mPad0[0x68];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x10];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x3C];
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
    u8 mUnkD5;  // 0xD5
    u8 mUnkD6;  // 0xD6
    u8 mUnkD7;  // 0xD7
};

u64 Fn_71004280E8(Obj4280E8* self, u8* a1, u64 a2) __asm__("Fn_71004280E8");

// 0x71004280E8
u64 Fn_71004280E8(Obj4280E8* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x74];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(locC, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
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
    u64 m78;
    if (t2 == 0) {
        m78 = m4;
    } else {
        At<void*>(loc0, 0x0) = (u8*)self + 0x90;
        u64 m74;
        u64 l0 = m4;
        u64 l1 = 0xFFFFFFFFFFFFFFFF;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(locC, 0x0) = 0x0;
            u32 m9;
            u64 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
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
            At<u16>(locC, 0x0) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            u64 m11;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(locC, 0x0);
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
            u64 m72;
            u64 m73;
            if ((s32)m10 > (s32)0xC7ACDD76u) {
                u64 m45;
                u64 m46;
                if ((s32)m10 > (s32)0x52C3226Au) {
                    u64 m23;
                    u64 m24;
                    if (m10 != 0x7C965FA5u) {
                        u64 m21;
                        u64 m22;
                        if (m10 != 0x52C3226Bu) {
                            u64 m16;
                            if (m10 != 0x57E806CDu) {
                                u64 r3 = Fn_CInputStream_Skip(a1, (u64)m15);
                                m16 = r3;
                            } else {
                                u64 r4 = Fn_ReadBool((u8*)self + 0xD8, a1, a2);
                                m16 = r4;
                            }
                            m21 = m16;
                            m22 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v21 = (u32)At<u8>(a1, 0x29);
                            At<u8>(locC, 0x0) = 0x0;
                            u32 m20;
                            u64 m18;
                            u64 m19;
                            if (v21 == 0) {
                                u64 r5 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                                u32 v22 = (u32)At<u8>(locC, 0x0);
                                m20 = v22;
                                m18 = r5;
                                m19 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v23 = At<u64>(a1, 0x20);
                                u64 v24 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v23) + v24;
                                u32 v25 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                                u64 v26 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                                m20 = v25;
                                m18 = m11;
                                m19 = m12;
                            }
                            u32 t8 = (u32)((m20 != 0x0u) ? 1 : 0);
                            self->mUnkD4 = (u8)t8;
                            m21 = m18;
                            m22 = m19;
                        }
                        m23 = m21;
                        m24 = m22;
                    } else {
                        u64 v27 = At<u64>(loc0, 0x0);
                        u64 r6 = Fn_7100429EC0(v27, a1, a2);
                        m23 = r6;
                        m24 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m45 = m23;
                    m46 = m24;
                } else {
                    u64 m43;
                    u64 m44;
                    if (m10 != 0xD808C23Bu) {
                        u64 m41;
                        u64 m42;
                        if (m10 != 0xC7ACDD77u) {
                            u64 m25;
                            if (m10 != 0xE840ABC6u) {
                                u64 r7 = Fn_CInputStream_Skip(a1, (u64)m15);
                                m25 = r7;
                            } else {
                                u64 r8 = Fn_ReadEnum42B220(a1);
                                self->mUnkD0 = (u32)r8;
                                m25 = r8;
                            }
                            m41 = m25;
                            m42 = 0xFFFFFFFFFFFFFFFF;
                        } else {
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u32>(locC, 0x0) = 0x0;
                            u32 m30;
                            u32 m29;
                            u64 m28;
                            u64 m27;
                            if (v28 == 0) {
                                u64 r9 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);
                                u32 v29 = At<u32>(locC, 0x0);
                                u32 v30 = At<u32>(a1, 0x38);
                                m30 = v30;
                                m29 = v29;
                                m28 = 0xFFFFFFFFFFFFFFFF;
                                m27 = r9;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v31) + v32;
                                u32 v33 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                m30 = m14;
                                m29 = v33;
                                m28 = m12;
                                m27 = m11;
                            }
                            u32 m31;
                            if (m30 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m29);
                                m31 = t10;
                            } else {
                                m31 = m29;
                            }
                            u64 m37;
                            u64 l3 = 0x7;
                            u64 l4 = (u64)(u64)G_71013D3D60;
                            for (;;) {
                                u64 t11 = (u64)(l3 >> 1);
                                u64 t12 = (u64)(m28 ^ (l3 >> 1));
                                u64 t13 = (u64)(l3 + t12);
                                u64 t14 = (u64)&((u64*)(l4))[t11];
                                u32 v35 = At<u32>((void*)t14, 0x0);
                                u64 t15 = (u64)((v35 < m31) ? t13 : t11);
                                u64 t16 = (u64)((v35 < m31) ? (u64)((u64)t14 + 0x8) : l4);
                                if ((s64)t15 > (s64)0x0ull) {
                                    u64 nl3 = t15;
                                    u64 nl4 = t16;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m37 = t16;
                                    break;
                                }
                            }
                            u32 m40;
                            if (m37 == (u64)(u64)G_71013D3D98) {
                                m40 = 0x0;
                            } else {
                                u32 v36 = At<u32>((void*)m37, 0x0);
                                u32 m38;
                                if (v36 > m31) {
                                    m38 = 0x0;
                                } else {
                                    u32 v37 = At<u32>((void*)m37, 0x4);
                                    m38 = v37;
                                }
                                m40 = m38;
                            }
                            self->mUnkCC = m40;
                            m41 = m27;
                            m42 = m28;
                        }
                        m43 = m41;
                        m44 = m42;
                    } else {
                        u64 r10 = Fn_ReadProps42896C(self, a1, a2);
                        m43 = r10;
                        m44 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m45 = m43;
                    m46 = m44;
                }
                m72 = m45;
                m73 = m46;
            } else {
                u64 m70;
                u64 m71;
                if ((s32)m10 > (s32)0x99958857u) {
                    u64 m64;
                    u64 m65;
                    if ((s32)m10 <= (s32)0xB6C32C56u) {
                        u64 m60;
                        u64 m61;
                        if (m10 == 0x99958858u) {
                            u32 v38 = (u32)At<u8>(a1, 0x29);
                            At<u8>(locC, 0x0) = 0x0;
                            u32 m49;
                            u64 m47;
                            u64 m48;
                            if (v38 == 0) {
                                u64 r11 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                                u32 v39 = (u32)At<u8>(locC, 0x0);
                                m49 = v39;
                                m47 = r11;
                                m48 = 0xFFFFFFFFFFFFFFFF;
                            } else {
                                u64 v40 = At<u64>(a1, 0x20);
                                u64 v41 = At<u64>(a1, 0x8);
                                u64 t17 = (u64)((u8*)v40) + v41;
                                u32 v42 = (u32)At<u8>((void*)t17, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v41 + 0x1;
                                u64 v43 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v43 + 0x1;
                                m49 = v42;
                                m47 = m11;
                                m48 = m12;
                            }
                            u32 t18 = (u32)((m49 != 0x0u) ? 1 : 0);
                            self->mUnkD6 = (u8)t18;
                            m60 = m47;
                            m61 = m48;
                        } else {
                            u64 m58;
                            u64 m59;
                            if (m10 == 0xB2F6AC64u) {
                                u32 v44 = (u32)At<u8>(a1, 0x29);
                                At<u8>(locC, 0x0) = 0x0;
                                u32 m52;
                                u64 m50;
                                u64 m51;
                                if (v44 == 0) {
                                    u64 r12 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                                    u32 v45 = (u32)At<u8>(locC, 0x0);
                                    m52 = v45;
                                    m50 = r12;
                                    m51 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u64 v46 = At<u64>(a1, 0x20);
                                    u64 v47 = At<u64>(a1, 0x8);
                                    u64 t19 = (u64)((u8*)v46) + v47;
                                    u32 v48 = (u32)At<u8>((void*)t19, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v47 + 0x1;
                                    u64 v49 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v49 + 0x1;
                                    m52 = v48;
                                    m50 = m11;
                                    m51 = m12;
                                }
                                u32 t20 = (u32)((m52 != 0x0u) ? 1 : 0);
                                self->mUnkD7 = (u8)t20;
                                m58 = m50;
                                m59 = m51;
                            } else {
                                u64 m56;
                                u64 m57;
                                if (m10 != 0xAA7D8AD6u) {
                                    u64 r13 = Fn_CInputStream_Skip(a1, (u64)m15);
                                    m56 = r13;
                                    m57 = 0xFFFFFFFFFFFFFFFF;
                                } else {
                                    u32 v50 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(locC, 0x0) = 0x0;
                                    u32 m55;
                                    u64 m53;
                                    u64 m54;
                                    if (v50 == 0) {
                                        u64 r14 = Fn_CInputStream_Read(a1, (locC + 0x0), 0x1, 0x0);
                                        u32 v51 = (u32)At<u8>(locC, 0x0);
                                        m55 = v51;
                                        m53 = r14;
                                        m54 = 0xFFFFFFFFFFFFFFFF;
                                    } else {
                                        u64 v52 = At<u64>(a1, 0x20);
                                        u64 v53 = At<u64>(a1, 0x8);
                                        u64 t21 = (u64)((u8*)v52) + v53;
                                        u32 v54 = (u32)At<u8>((void*)t21, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v53 + 0x1;
                                        u64 v55 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v55 + 0x1;
                                        m55 = v54;
                                        m53 = m11;
                                        m54 = m12;
                                    }
                                    u32 t22 = (u32)((m55 != 0x0u) ? 1 : 0);
                                    self->mUnkD5 = (u8)t22;
                                    m56 = m53;
                                    m57 = m54;
                                }
                                m58 = m56;
                                m59 = m57;
                            }
                            m60 = m58;
                            m61 = m59;
                        }
                        m64 = m60;
                        m65 = m61;
                    } else {
                        u64 m62;
                        if (m10 != 0xB6C32C57u) {
                            u64 r15 = Fn_CInputStream_Skip(a1, (u64)m15);
                            m62 = r15;
                        } else {
                            u64 r16 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                            u64 v56 = At<u64>(locC, 0x0);
                            u64 v57 = At<u64>(locC, 0x8);
                            self->mUnk68 = v56;
                            self->mUnk70 = v57;
                            u32 v58 = At<u32>(locC, 0x10);
                            self->mUnk78 = v58;
                            m62 = r16;
                        }
                        m64 = m62;
                        m65 = 0xFFFFFFFFFFFFFFFF;
                    }
                    m70 = m64;
                    m71 = m65;
                } else {
                    u64 m68;
                    if (m10 != 0x829BE3E8u) {
                        u64 m66;
                        if (m10 != 0x97F51229u) {
                            u64 r17 = Fn_CInputStream_Skip(a1, (u64)m15);
                            m66 = r17;
                        } else {
                            u64 r18 = Fn_ReadProps4287C4((u8*)self + 0x50, a1, a2);
                            m66 = r18;
                        }
                        m68 = m66;
                    } else {
                        u64 r19 = Fn_ReadIdGuid16D604((locC + 0x0), a1);
                        u64 v59 = At<u64>(locC, 0x0);
                        u64 v60 = At<u64>(locC, 0x8);
                        At<u64>(self, 0x7C) = v59;
                        At<u64>(self, 0x84) = v60;
                        u32 v61 = At<u32>(locC, 0x10);
                        self->mUnk8C = v61;
                        m68 = r19;
                    }
                    m70 = m68;
                    m71 = 0xFFFFFFFFFFFFFFFF;
                }
                m72 = m70;
                m73 = m71;
            }
            u32 t23 = (u32)((u32)l2 + 0x1u);
            if (t23 != t2) {
                u64 nl0 = m72;
                u64 nl1 = m73;
                u64 nl2 = (u64)t23;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m74 = m72;
                break;
            }
        }
        m78 = m74;
    }
    return m78;
}
