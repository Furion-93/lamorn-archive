// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Pair2 Fn_71009BCB00(u64, void*, u64, u32) __asm__("Fn_71009BCB00");
void Fn_71009BCCFC(u64, u64) __asm__("Fn_71009BCCFC");
Pair2 Fn_71009D25F0(u64, void*, u64, u32) __asm__("Fn_71009D25F0");
void Fn_71009D2848(u64, u64) __asm__("Fn_71009D2848");
Pair2 Fn_71009FD240(u64, void*, u64, u32) __asm__("Fn_71009FD240");
void Fn_71009FD43C(u64, u64, u32) __asm__("Fn_71009FD43C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_Init79EAE4(u64) __asm__("_Z10Init79EAE4P9Obj79EAE4");
void Fn_InitCCE4B4(u64) __asm__("_Z10InitCCE4B4P9ObjCCE4B4");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream") NOCAPTURE;
Pair2 Fn_ReadProps944F04(u64, void*, u64) __asm__("_Z15ReadProps944F04P11Props944F04R12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCCE50C(u64, void*, u64) __asm__("_Z15ReadPropsCCE50CP11PropsCCE50CR12CInputStreamRK14LooseDataScope");
Pair2 Fn_ReadPropsCCE980(u64, void*, u64) __asm__("_Z15ReadPropsCCE980P11PropsCCE980R12CInputStreamRK14LooseDataScope");

struct ObjAD5F2C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u8 mPad60[0x10];
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

u64 Fn_7100AD5F2C(ObjAD5F2C* self, u8* a1, u64 a2) __asm__("Fn_7100AD5F2C");

// 0x7100AD5F2C
u64 Fn_7100AD5F2C(ObjAD5F2C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x24];
    alignas(4) u8 loc2C[0x14];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc2C, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc2C, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
    At<u32>(loc8, 0x20) = t2;
    u64 m83;
    if (t2 == 0) {
        m83 = m4;
    } else {
        At<void*>(loc8, 0x10) = (u8*)self + 0x40;
        At<void*>(loc8, 0x18) = (u8*)self + 0x60;
        At<void*>(loc8, 0x0) = (u8*)self + 0x28;
        At<void*>(loc8, 0x8) = (u8*)self + 0x8;
        u64 m79;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc2C, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc2C, 0x0);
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
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc2C, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v16;
                m12 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m14 = m11;
                m13 = v13;
                m12 = m7;
            }
            u64 m77;
            if ((s32)m9 <= (s32)0x470F147u) {
                u64 m39;
                if (m9 == 0xB870E18Eu) {
                    u32 v21 = self->mUnk50;
                    u64 v22 = At<u64>(loc8, 0x10);
                    Pair2 p3 = Fn_71009D25F0(v22, a1, a2, (u64)v21);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m24;
                    if ((u32)r3 == 0) {
                        m24 = r3;
                    } else {
                        u64 m21;
                        u64 l2 = y3;
                        u64 l3 = (u64)(u32)r3;
                        for (;;) {
                            u32 v23 = self->mUnk50;
                            u32 v24 = self->mUnk54;
                            u32 m16;
                            if ((s32)v23 >= (s32)v24) {
                                u64 v25 = At<u64>(loc8, 0x10);
                                u32 t8 = (u32)(v24 << 1);
                                u32 t9 = (u32)((v24 == 0x0u) ? 0x4u : t8);
                                u64 t10 = (u64)(s32)t9;
                                Fn_71009D2848(v25, t10);
                                u32 v26 = self->mUnk50;
                                m16 = v26;
                            } else {
                                m16 = v23;
                            }
                            u64 v27 = self->mUnk58;
                            u32 t11 = (u32)(m16 + 0x1u);
                            self->mUnk50 = t11;
                            u64 t12 = (u64)(v27 + (u64)(s64)(s32)m16 * (u64)(s64)(s32)0x118u);
                            Fn_Init79EAE4(t12);
                            u64 v28 = self->mUnk58;
                            u64 v29 = (u64)(s32)self->mUnk50;
                            u64 t13 = (u64)(v28 + (u64)(s64)(s32)(u32)v29 * (u64)(s64)(s32)0x118u);
                            u64 t14 = (u64)(t13 - 0x118ull);
                            Pair2 p6 = Fn_ReadProps944F04(t14, a1, a2);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u32 t15 = (u32)((u32)l3 - 0x1u);
                            if ((u32)l3 != 0x1u) {
                                u64 nl2 = y6;
                                u64 nl3 = (u64)t15;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m21 = r6;
                                break;
                            }
                        }
                        m24 = m21;
                    }
                    m39 = m24;
                } else {
                    u64 m37;
                    if (m9 != 0xD1C86B90u) {
                        u64 v30 = At<u64>(a1, 0x8);
                        u64 m30;
                        if (m14 == 0) {
                            u64 v31 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v30;
                            u64 t16 = (u64)(v31 + (u64)m14);
                            At<u64>(a1, 0x30) = t16;
                            m30 = m12;
                        } else {
                            u64 v32 = At<u64>(a1, 0x10);
                            u64 m27;
                            u64 l4 = (u64)m14;
                            u64 l5 = v30;
                            for (;;) {
                                u64 t17 = (u64)(v32 - l5);
                                u64 t18 = (u64)((l4 < t17) ? l4 : t17);
                                if (t18 == 0) {
                                    u64 v33 = At<u64>(a1, 0x0);
                                    u64 v34 = At<u64>((void*)v33, 0x20);
                                    u64 r7 = ((u64 (*)(void*, u64))v34)(a1, l4);
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        u64 v35 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = l5;
                                        u64 t19 = (u64)(v35 + (u64)m14);
                                        At<u64>(a1, 0x30) = t19;
                                        m27 = r7;
                                        break;
                                    } else {
                                        m27 = r7;
                                        break;
                                    }
                                } else {
                                    u64 t20 = (u64)(t18 + l5);
                                    u64 t21 = (u64)(l4 - t18);
                                    if (l4 != t18) {
                                        u64 nl4 = t21;
                                        u64 nl5 = t20;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        u64 v36 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t20;
                                        u64 t22 = (u64)(v36 + (u64)m14);
                                        At<u64>(a1, 0x30) = t22;
                                        m27 = m12;
                                        break;
                                    }
                                }
                            }
                            m30 = m27;
                        }
                        m37 = m30;
                    } else {
                        u32 v37 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc2C, 0x0) = 0x0;
                        u32 m36;
                        u64 m34;
                        if (v37 == 0) {
                            u64 r8 = Fn_CInputStream_Read(a1, (loc2C + 0x0), 0x4, 0x0);
                            u32 v38 = At<u32>(loc2C, 0x0);
                            u32 v39 = At<u32>(a1, 0x38);
                            u32 m32;
                            if (v39 != 0) {
                                m32 = v38;
                            } else {
                                u32 t23 = (u32)__builtin_bswap32(v38);
                                m32 = t23;
                            }
                            m36 = m32;
                            m34 = r8;
                        } else {
                            u64 v40 = At<u64>(a1, 0x20);
                            u64 v41 = At<u64>(a1, 0x8);
                            u64 t24 = (u64)((u8*)v40) + v41;
                            u32 v42 = At<u32>((void*)t24, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v41 + 0x4;
                            u64 v43 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v43 + 0x4;
                            u32 m33;
                            if (m13 == 0) {
                                u32 t25 = (u32)__builtin_bswap32(v42);
                                m33 = t25;
                            } else {
                                m33 = v42;
                            }
                            m36 = m33;
                            m34 = m12;
                        }
                        self->mUnk80 = m36;
                        m37 = m34;
                    }
                    m39 = m37;
                }
                m77 = m39;
            } else {
                u64 m75;
                if (m9 == 0x470F148u) {
                    u64 r9 = Fn_ReadIdGuid16D604((loc2C + 0x0), a1);
                    u64 v44 = At<u64>(loc2C, 0x0);
                    u64 v45 = At<u64>(loc2C, 0x8);
                    u64 v46 = At<u64>(loc8, 0x0);
                    At<u64>((void*)v46, 0x0) = v44;
                    At<u64>((void*)v46, 0x8) = v45;
                    u32 v47 = At<u32>(loc2C, 0x10);
                    At<u32>((void*)v46, 0x10) = v47;
                    m75 = r9;
                } else {
                    u64 m73;
                    if (m9 == 0x3ACB79F9u) {
                        u32 v48 = self->mUnk70;
                        u64 v49 = At<u64>(loc8, 0x18);
                        Pair2 p10 = Fn_71009FD240(v49, a1, a2, (u64)v48);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u64 m51;
                        if ((u32)r10 == 0) {
                            m51 = r10;
                        } else {
                            u64 m47;
                            u64 l6 = y10;
                            u64 l7 = (u64)(u32)r10;
                            for (;;) {
                                u32 v50 = self->mUnk70;
                                u32 v51 = self->mUnk74;
                                u32 m42;
                                if ((s32)v50 >= (s32)v51) {
                                    u64 v52 = At<u64>(loc8, 0x18);
                                    u32 t26 = (u32)(v51 << 1);
                                    u32 t27 = (u32)((v51 == 0x0u) ? 0x4u : t26);
                                    u64 t28 = (u64)(s32)t27;
                                    Fn_71009FD43C(v52, t28, 0x0);
                                    u32 v53 = self->mUnk70;
                                    m42 = v53;
                                } else {
                                    m42 = v50;
                                }
                                u64 v54 = self->mUnk78;
                                u32 t29 = (u32)(m42 + 0x1u);
                                self->mUnk70 = t29;
                                u64 t30 = (u64)(v54 + (u64)(s64)(s32)m42 * (u64)(s64)(s32)0x18u);
                                u64 r12 = Fn_71001CFE90();
                                u32 v55 = At<u32>((void*)r12, 0x10);
                                u64 v56 = At<u64>((void*)r12, 0x0);
                                u64 v57 = At<u64>((void*)r12, 0x8);
                                At<u32>((void*)t30, 0x10) = v55;
                                At<u32>((void*)t30, 0x14) = 0x41200000;
                                At<u64>((void*)t30, 0x0) = v56;
                                At<u64>((void*)t30, 0x8) = v57;
                                u64 v58 = self->mUnk78;
                                u64 v59 = (u64)(s32)self->mUnk70;
                                u64 t31 = (u64)(v58 + (u64)(s64)(s32)(u32)v59 * (u64)(s64)(s32)0x18u);
                                u64 t32 = (u64)(t31 - 0x18ull);
                                Pair2 p13 = Fn_ReadPropsCCE980(t32, a1, a2);
                                u64 r13 = p13.x;
                                u64 y13 = p13.y;
                                u32 t33 = (u32)((u32)l7 - 0x1u);
                                if ((u32)l7 != 0x1u) {
                                    u64 nl6 = y13;
                                    u64 nl7 = (u64)t33;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m47 = r13;
                                    break;
                                }
                            }
                            m51 = m47;
                        }
                        m73 = m51;
                    } else {
                        u64 m71;
                        if (m9 != 0x7D9CF3CEu) {
                            u64 v60 = At<u64>(a1, 0x8);
                            u64 m57;
                            if (m14 == 0) {
                                u64 v61 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v60;
                                u64 t34 = (u64)(v61 + (u64)m14);
                                At<u64>(a1, 0x30) = t34;
                                m57 = m12;
                            } else {
                                u64 v62 = At<u64>(a1, 0x10);
                                u64 m54;
                                u64 l8 = (u64)m14;
                                u64 l9 = v60;
                                for (;;) {
                                    u64 t35 = (u64)(v62 - l9);
                                    u64 t36 = (u64)((l8 < t35) ? l8 : t35);
                                    if (t36 == 0) {
                                        u64 v63 = At<u64>(a1, 0x0);
                                        u64 v64 = At<u64>((void*)v63, 0x20);
                                        u64 r14 = ((u64 (*)(void*, u64))v64)(a1, l8);
                                        if ((((u32)r14 >> 0) & 1) != 0) {
                                            u64 v65 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l9;
                                            u64 t37 = (u64)(v65 + (u64)m14);
                                            At<u64>(a1, 0x30) = t37;
                                            m54 = r14;
                                            break;
                                        } else {
                                            m54 = r14;
                                            break;
                                        }
                                    } else {
                                        u64 t38 = (u64)(t36 + l9);
                                        u64 t39 = (u64)(l8 - t36);
                                        if ((u8*)l8 != (u8*)t36) {
                                            u64 nl8 = t39;
                                            u64 nl9 = t38;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            u64 v66 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t38;
                                            u64 t40 = (u64)(v66 + (u64)m14);
                                            At<u64>(a1, 0x30) = t40;
                                            m54 = m12;
                                            break;
                                        }
                                    }
                                }
                                m57 = m54;
                            }
                            m71 = m57;
                        } else {
                            u32 v67 = self->mUnk18;
                            u64 v68 = At<u64>(loc8, 0x8);
                            Pair2 p15 = Fn_71009BCB00(v68, a1, a2, (u64)v67);
                            u64 r15 = p15.x;
                            u64 y15 = p15.y;
                            u64 m68;
                            if ((u32)r15 == 0) {
                                m68 = r15;
                            } else {
                                u64 m65;
                                u64 l10 = y15;
                                u64 l11 = (u64)(u32)r15;
                                for (;;) {
                                    u32 v69 = self->mUnk18;
                                    u32 v70 = self->mUnk1C;
                                    u32 m60;
                                    if ((s32)v69 >= (s32)v70) {
                                        u64 v71 = At<u64>(loc8, 0x8);
                                        u32 t41 = (u32)(v70 << 1);
                                        u32 t42 = (u32)((v70 == 0x0u) ? 0x4u : t41);
                                        u64 t43 = (u64)(s32)t42;
                                        Fn_71009BCCFC(v71, t43);
                                        u32 v72 = self->mUnk18;
                                        m60 = v72;
                                    } else {
                                        m60 = v69;
                                    }
                                    u64 v73 = self->mUnk20;
                                    u32 t44 = (u32)(m60 + 0x1u);
                                    self->mUnk18 = t44;
                                    u64 t45 = (u64)(v73 + (u64)(s64)(s32)m60 * (u64)(s64)(s32)0x78u);
                                    Fn_InitCCE4B4(t45);
                                    u64 v74 = self->mUnk20;
                                    u64 v75 = (u64)(s32)self->mUnk18;
                                    u64 t46 = (u64)(v74 + (u64)(s64)(s32)(u32)v75 * (u64)(s64)(s32)0x78u);
                                    u64 t47 = (u64)(t46 - 0x78ull);
                                    Pair2 p18 = Fn_ReadPropsCCE50C(t47, a1, a2);
                                    u64 r18 = p18.x;
                                    u64 y18 = p18.y;
                                    u32 t48 = (u32)((u32)l11 - 0x1u);
                                    if ((u32)l11 != 0x1u) {
                                        u64 nl10 = y18;
                                        u64 nl11 = (u64)t48;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m65 = r18;
                                        break;
                                    }
                                }
                                m68 = m65;
                            }
                            m71 = m68;
                        }
                        m73 = m71;
                    }
                    m75 = m73;
                }
                m77 = m75;
            }
            u32 v76 = At<u32>(loc8, 0x20);
            u32 t49 = (u32)((u32)l1 + 0x1u);
            if (t49 != v76) {
                u64 nl0 = m77;
                u64 nl1 = (u64)t49;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m79 = m77;
                break;
            }
        }
        m83 = m79;
    }
    return m83;
}
