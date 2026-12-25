// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710055E410(u64, void*, u64, u64) __asm__("Fn_710055E410");
u64 Fn_710055E68C(u64, u64) __asm__("Fn_710055E68C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjAF6D3C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u8 mPad68[0x10];
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x10];
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x10];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u64 Fn_7100AF6D3C(ObjAF6D3C* self, u8* a1, u64 a2) __asm__("Fn_7100AF6D3C");

// 0x7100AF6D3C
u64 Fn_7100AF6D3C(ObjAF6D3C* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x3C];
    alignas(4) u8 loc3C[0x14];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc3C, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc3C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc3C, 0x0);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m233;
    if (t2 == 0) {
        m233 = m4;
    } else {
        At<void*>(loc0, 0x30) = (u8*)self + 0xC8;
        At<void*>(loc0, 0x20) = (u8*)self + 0x88;
        At<void*>(loc0, 0x28) = (u8*)self + 0xA8;
        At<void*>(loc0, 0x10) = (u8*)self + 0x48;
        At<void*>(loc0, 0x18) = (u8*)self + 0x68;
        At<void*>(loc0, 0x0) = (u8*)self + 0x8;
        At<void*>(loc0, 0x8) = (u8*)self + 0x28;
        u64 m230;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc3C, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc3C + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc3C, 0x0);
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
            At<u16>(loc3C, 0x0) = 0x0;
            u32 m13;
            u32 m14;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc3C + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc3C, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m13 = v16;
                m14 = m10;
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
                m13 = v13;
                m14 = m11;
                m12 = m7;
            }
            u64 m228;
            if ((s32)m9 <= (s32)0x1ADAC491u) {
                u64 m89;
                if ((s32)m9 > (s32)0xB8166E7u) {
                    u64 m32;
                    if (m9 == 0xB8166E8u) {
                        u32 v21 = (u32)At<u8>(a1, 0x29);
                        At<u32>(loc3C, 0x0) = 0x0;
                        u32 m19;
                        u64 m17;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(a1, (loc3C + 0x0), 0x4, 0x0);
                            u32 v22 = At<u32>(loc3C, 0x0);
                            u32 v23 = At<u32>(a1, 0x38);
                            u32 m15;
                            if (v23 != 0) {
                                m15 = v22;
                            } else {
                                u32 t8 = (u32)__builtin_bswap32(v22);
                                m15 = t8;
                            }
                            m19 = m15;
                            m17 = r3;
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x4;
                            u32 m16;
                            if (m13 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(v26);
                                m16 = t10;
                            } else {
                                m16 = v26;
                            }
                            m19 = m16;
                            m17 = m12;
                        }
                        self->mUnkE8 = m19;
                        m32 = m17;
                    } else {
                        u64 m30;
                        if (m9 != 0xD096842u) {
                            u64 v28 = At<u64>(a1, 0x8);
                            u64 m23;
                            if (m14 == 0) {
                                u64 v29 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v28;
                                u64 t11 = (u64)(v29 + (u64)m14);
                                At<u64>(a1, 0x30) = t11;
                                m23 = m12;
                            } else {
                                u64 v30 = At<u64>(a1, 0x10);
                                u64 m20;
                                u64 l2 = (u64)m14;
                                u64 l3 = v28;
                                for (;;) {
                                    u64 t12 = (u64)(v30 - l3);
                                    u64 t13 = (u64)((l2 < t12) ? l2 : t12);
                                    if (t13 == 0) {
                                        u64 v31 = At<u64>(a1, 0x0);
                                        u64 v32 = At<u64>((void*)v31, 0x20);
                                        u64 r4 = ((u64 (*)(void*, u64))v32)(a1, l2);
                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                            u64 v33 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l3;
                                            u64 t14 = (u64)(v33 + (u64)m14);
                                            At<u64>(a1, 0x30) = t14;
                                            m20 = r4;
                                            break;
                                        } else {
                                            m20 = r4;
                                            break;
                                        }
                                    } else {
                                        u64 t15 = (u64)(t13 + l3);
                                        u64 t16 = (u64)(l2 - t13);
                                        if ((u8*)l2 != (u8*)t13) {
                                            u64 nl2 = t16;
                                            u64 nl3 = t15;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            u64 v34 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t15;
                                            u64 t17 = (u64)(v34 + (u64)m14);
                                            At<u64>(a1, 0x30) = t17;
                                            m20 = m12;
                                            break;
                                        }
                                    }
                                }
                                m23 = m20;
                            }
                            m30 = m23;
                        } else {
                            u32 v35 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc3C, 0x0) = 0x0;
                            u32 m29;
                            u64 m27;
                            if (v35 == 0) {
                                u64 r5 = Fn_CInputStream_Read(a1, (loc3C + 0x0), 0x4, 0x0);
                                u32 v36 = At<u32>(loc3C, 0x0);
                                u32 v37 = At<u32>(a1, 0x38);
                                u32 m25;
                                if (v37 != 0) {
                                    m25 = v36;
                                } else {
                                    u32 t18 = (u32)__builtin_bswap32(v36);
                                    m25 = t18;
                                }
                                m29 = m25;
                                m27 = r5;
                            } else {
                                u64 v38 = At<u64>(a1, 0x20);
                                u64 v39 = At<u64>(a1, 0x8);
                                u64 t19 = (u64)((u8*)v38) + v39;
                                u32 v40 = At<u32>((void*)t19, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v39 + 0x4;
                                u64 v41 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v41 + 0x4;
                                u32 m26;
                                if (m13 == 0) {
                                    u32 t20 = (u32)__builtin_bswap32(v40);
                                    m26 = t20;
                                } else {
                                    m26 = v40;
                                }
                                m29 = m26;
                                m27 = m12;
                            }
                            self->mUnkEC = m29;
                            m30 = m27;
                        }
                        m32 = m30;
                    }
                    m89 = m32;
                } else {
                    u64 m87;
                    if (m9 == 0xF04846A6u) {
                        u32 v42 = self->mUnk18;
                        u64 v43 = At<u64>(loc0, 0x0);
                        u64 r6 = Fn_710055E410(v43, a1, a2, (u64)v42);
                        u64 m54;
                        if ((u32)r6 == 0) {
                            m54 = r6;
                        } else {
                            u64 m45;
                            u64 l4 = (u64)(u32)r6;
                            for (;;) {
                                u64 r7 = Fn_ReadIdGuid16D604((loc3C + 0x0), a1);
                                u32 v44 = self->mUnk18;
                                u32 v45 = self->mUnk1C;
                                u32 m40;
                                u64 m38;
                                if ((s32)v44 >= (s32)v45) {
                                    u64 v46 = At<u64>(loc0, 0x0);
                                    u32 t21 = (u32)(v45 << 1);
                                    u32 t22 = (u32)((v45 == 0x0u) ? 0x4u : t21);
                                    u64 t23 = (u64)(s32)t22;
                                    u64 r8 = Fn_710055E68C(v46, t23);
                                    u32 v47 = self->mUnk18;
                                    m40 = v47;
                                    m38 = r8;
                                } else {
                                    m40 = v44;
                                    m38 = r7;
                                }
                                u64 v48 = self->mUnk20;
                                u32 t24 = (u32)(m40 + 0x1u);
                                u32 t25 = (u32)((u32)l4 - 0x1u);
                                u64 v49 = At<u64>(loc3C, 0x0);
                                self->mUnk18 = t24;
                                u64 t26 = (u64)(v48 + (u64)(s64)(s32)m40 * (u64)(s64)(s32)0x14u);
                                u64 v50 = At<u64>(loc3C, 0x8);
                                u32 v51 = At<u32>(loc3C, 0x10);
                                At<u32>((void*)t26, 0x10) = v51;
                                At<u64>((void*)t26, 0x0) = v49;
                                At<u64>((void*)t26, 0x8) = v50;
                                if ((u32)l4 != 0x1u) {
                                    l4 = (u64)t25;
                                    continue;
                                } else {
                                    m45 = m38;
                                    break;
                                }
                            }
                            m54 = m45;
                        }
                        m87 = m54;
                    } else {
                        u64 m85;
                        if (m9 != 0xF59369A6u) {
                            u64 v52 = At<u64>(a1, 0x8);
                            u64 m60;
                            if (m14 == 0) {
                                u64 v53 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v52;
                                u64 t27 = (u64)(v53 + (u64)m14);
                                At<u64>(a1, 0x30) = t27;
                                m60 = m12;
                            } else {
                                u64 v54 = At<u64>(a1, 0x10);
                                u64 m57;
                                u64 l5 = (u64)m14;
                                u64 l6 = v52;
                                for (;;) {
                                    u64 t28 = (u64)(v54 - l6);
                                    u64 t29 = (u64)((l5 < t28) ? l5 : t28);
                                    if (t29 == 0) {
                                        u64 v55 = At<u64>(a1, 0x0);
                                        u64 v56 = At<u64>((void*)v55, 0x20);
                                        u64 r9 = ((u64 (*)(void*, u64))v56)(a1, l5);
                                        if ((((u32)r9 >> 0) & 1) != 0) {
                                            u64 v57 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l6;
                                            u64 t30 = (u64)(v57 + (u64)m14);
                                            At<u64>(a1, 0x30) = t30;
                                            m57 = r9;
                                            break;
                                        } else {
                                            m57 = r9;
                                            break;
                                        }
                                    } else {
                                        u64 t31 = (u64)(t29 + l6);
                                        u64 t32 = (u64)(l5 - t29);
                                        if (l5 != t29) {
                                            u64 nl5 = t32;
                                            u64 nl6 = t31;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            u64 v58 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t31;
                                            u64 t33 = (u64)(v58 + (u64)m14);
                                            At<u64>(a1, 0x30) = t33;
                                            m57 = m12;
                                            break;
                                        }
                                    }
                                }
                                m60 = m57;
                            }
                            m85 = m60;
                        } else {
                            u32 v59 = self->mUnk98;
                            u64 v60 = At<u64>(loc0, 0x20);
                            u64 r10 = Fn_710055E410(v60, a1, a2, (u64)v59);
                            u64 m82;
                            if ((u32)r10 == 0) {
                                m82 = r10;
                            } else {
                                u64 m73;
                                u64 l7 = (u64)(u32)r10;
                                for (;;) {
                                    u64 r11 = Fn_ReadIdGuid16D604((loc3C + 0x0), a1);
                                    u32 v61 = self->mUnk98;
                                    u32 v62 = self->mUnk9C;
                                    u32 m68;
                                    u64 m66;
                                    if ((s32)v61 >= (s32)v62) {
                                        u64 v63 = At<u64>(loc0, 0x20);
                                        u32 t34 = (u32)(v62 << 1);
                                        u32 t35 = (u32)((v62 == 0x0u) ? 0x4u : t34);
                                        u64 t36 = (u64)(s32)t35;
                                        u64 r12 = Fn_710055E68C(v63, t36);
                                        u32 v64 = self->mUnk98;
                                        m68 = v64;
                                        m66 = r12;
                                    } else {
                                        m68 = v61;
                                        m66 = r11;
                                    }
                                    u64 v65 = self->mUnkA0;
                                    u32 t37 = (u32)(m68 + 0x1u);
                                    u32 t38 = (u32)((u32)l7 - 0x1u);
                                    u64 v66 = At<u64>(loc3C, 0x0);
                                    self->mUnk98 = t37;
                                    u64 t39 = (u64)(v65 + (u64)(s64)(s32)m68 * (u64)(s64)(s32)0x14u);
                                    u64 v67 = At<u64>(loc3C, 0x8);
                                    u32 v68 = At<u32>(loc3C, 0x10);
                                    At<u32>((void*)t39, 0x10) = v68;
                                    At<u64>((void*)t39, 0x0) = v66;
                                    At<u64>((void*)t39, 0x8) = v67;
                                    if ((u32)l7 != 0x1u) {
                                        l7 = (u64)t38;
                                        continue;
                                    } else {
                                        m73 = m66;
                                        break;
                                    }
                                }
                                m82 = m73;
                            }
                            m85 = m82;
                        }
                        m87 = m85;
                    }
                    m89 = m87;
                }
                m228 = m89;
            } else {
                u64 m226;
                if ((s32)m9 <= (s32)0x397EC81Eu) {
                    u64 m144;
                    if (m9 == 0x1ADAC492u) {
                        u32 v69 = self->mUnk78;
                        u64 v70 = At<u64>(loc0, 0x18);
                        u64 r13 = Fn_710055E410(v70, a1, a2, (u64)v69);
                        u64 m111;
                        if ((u32)r13 == 0) {
                            m111 = r13;
                        } else {
                            u64 m102;
                            u64 l8 = (u64)(u32)r13;
                            for (;;) {
                                u64 r14 = Fn_ReadIdGuid16D604((loc3C + 0x0), a1);
                                u32 v71 = self->mUnk78;
                                u32 v72 = self->mUnk7C;
                                u32 m97;
                                u64 m95;
                                if ((s32)v71 >= (s32)v72) {
                                    u64 v73 = At<u64>(loc0, 0x18);
                                    u32 t40 = (u32)(v72 << 1);
                                    u32 t41 = (u32)((v72 == 0x0u) ? 0x4u : t40);
                                    u64 t42 = (u64)(s32)t41;
                                    u64 r15 = Fn_710055E68C(v73, t42);
                                    u32 v74 = self->mUnk78;
                                    m97 = v74;
                                    m95 = r15;
                                } else {
                                    m97 = v71;
                                    m95 = r14;
                                }
                                u64 v75 = self->mUnk80;
                                u32 t43 = (u32)(m97 + 0x1u);
                                u32 t44 = (u32)((u32)l8 - 0x1u);
                                u64 v76 = At<u64>(loc3C, 0x0);
                                self->mUnk78 = t43;
                                u64 t45 = (u64)(v75 + (u64)(s64)(s32)m97 * (u64)(s64)(s32)0x14u);
                                u64 v77 = At<u64>(loc3C, 0x8);
                                u32 v78 = At<u32>(loc3C, 0x10);
                                At<u32>((void*)t45, 0x10) = v78;
                                At<u64>((void*)t45, 0x0) = v76;
                                At<u64>((void*)t45, 0x8) = v77;
                                if ((u32)l8 != 0x1u) {
                                    l8 = (u64)t44;
                                    continue;
                                } else {
                                    m102 = m95;
                                    break;
                                }
                            }
                            m111 = m102;
                        }
                        m144 = m111;
                    } else {
                        u64 m142;
                        if (m9 != 0x1E524483u) {
                            u64 v79 = At<u64>(a1, 0x8);
                            u64 m117;
                            if (m14 == 0) {
                                u64 v80 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v79;
                                u64 t46 = (u64)(v80 + (u64)m14);
                                At<u64>(a1, 0x30) = t46;
                                m117 = m12;
                            } else {
                                u64 v81 = At<u64>(a1, 0x10);
                                u64 m114;
                                u64 l9 = (u64)m14;
                                u64 l10 = v79;
                                for (;;) {
                                    u64 t47 = (u64)(v81 - l10);
                                    u64 t48 = (u64)((l9 < t47) ? l9 : t47);
                                    if (t48 == 0) {
                                        u64 v82 = At<u64>(a1, 0x0);
                                        u64 v83 = At<u64>((void*)v82, 0x20);
                                        u64 r16 = ((u64 (*)(void*, u64))v83)(a1, l9);
                                        if ((((u32)r16 >> 0) & 1) != 0) {
                                            u64 v84 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l10;
                                            u64 t49 = (u64)(v84 + (u64)m14);
                                            At<u64>(a1, 0x30) = t49;
                                            m114 = r16;
                                            break;
                                        } else {
                                            m114 = r16;
                                            break;
                                        }
                                    } else {
                                        u64 t50 = (u64)(t48 + l10);
                                        u64 t51 = (u64)(l9 - t48);
                                        if (l9 != t48) {
                                            u64 nl9 = t51;
                                            u64 nl10 = t50;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        } else {
                                            u64 v85 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t50;
                                            u64 t52 = (u64)(v85 + (u64)m14);
                                            At<u64>(a1, 0x30) = t52;
                                            m114 = m12;
                                            break;
                                        }
                                    }
                                }
                                m117 = m114;
                            }
                            m142 = m117;
                        } else {
                            u32 v86 = self->mUnk38;
                            u64 v87 = At<u64>(loc0, 0x8);
                            u64 r17 = Fn_710055E410(v87, a1, a2, (u64)v86);
                            u64 m139;
                            if ((u32)r17 == 0) {
                                m139 = r17;
                            } else {
                                u64 m130;
                                u64 l11 = (u64)(u32)r17;
                                for (;;) {
                                    u64 r18 = Fn_ReadIdGuid16D604((loc3C + 0x0), a1);
                                    u32 v88 = self->mUnk38;
                                    u32 v89 = self->mUnk3C;
                                    u32 m125;
                                    u64 m123;
                                    if ((s32)v88 >= (s32)v89) {
                                        u64 v90 = At<u64>(loc0, 0x8);
                                        u32 t53 = (u32)(v89 << 1);
                                        u32 t54 = (u32)((v89 == 0x0u) ? 0x4u : t53);
                                        u64 t55 = (u64)(s32)t54;
                                        u64 r19 = Fn_710055E68C(v90, t55);
                                        u32 v91 = self->mUnk38;
                                        m125 = v91;
                                        m123 = r19;
                                    } else {
                                        m125 = v88;
                                        m123 = r18;
                                    }
                                    u64 v92 = self->mUnk40;
                                    u32 t56 = (u32)(m125 + 0x1u);
                                    u32 t57 = (u32)((u32)l11 - 0x1u);
                                    u64 v93 = At<u64>(loc3C, 0x0);
                                    self->mUnk38 = t56;
                                    u64 t58 = (u64)(v92 + (u64)(s64)(s32)m125 * (u64)(s64)(s32)0x14u);
                                    u64 v94 = At<u64>(loc3C, 0x8);
                                    u32 v95 = At<u32>(loc3C, 0x10);
                                    At<u32>((void*)t58, 0x10) = v95;
                                    At<u64>((void*)t58, 0x0) = v93;
                                    At<u64>((void*)t58, 0x8) = v94;
                                    if ((u32)l11 != 0x1u) {
                                        l11 = (u64)t57;
                                        continue;
                                    } else {
                                        m130 = m123;
                                        break;
                                    }
                                }
                                m139 = m130;
                            }
                            m142 = m139;
                        }
                        m144 = m142;
                    }
                    m226 = m144;
                } else {
                    u64 m224;
                    if (m9 == 0x397EC81Fu) {
                        u32 v96 = self->mUnkD8;
                        u64 v97 = At<u64>(loc0, 0x30);
                        u64 r20 = Fn_710055E410(v97, a1, a2, (u64)v96);
                        u64 m166;
                        if ((u32)r20 == 0) {
                            m166 = r20;
                        } else {
                            u64 m157;
                            u64 l12 = (u64)(u32)r20;
                            for (;;) {
                                u64 r21 = Fn_ReadIdGuid16D604((loc3C + 0x0), a1);
                                u32 v98 = self->mUnkD8;
                                u32 v99 = self->mUnkDC;
                                u32 m152;
                                u64 m150;
                                if ((s32)v98 >= (s32)v99) {
                                    u64 v100 = At<u64>(loc0, 0x30);
                                    u32 t59 = (u32)(v99 << 1);
                                    u32 t60 = (u32)((v99 == 0x0u) ? 0x4u : t59);
                                    u64 t61 = (u64)(s32)t60;
                                    u64 r22 = Fn_710055E68C(v100, t61);
                                    u32 v101 = self->mUnkD8;
                                    m152 = v101;
                                    m150 = r22;
                                } else {
                                    m152 = v98;
                                    m150 = r21;
                                }
                                u64 v102 = self->mUnkE0;
                                u32 t62 = (u32)(m152 + 0x1u);
                                u32 t63 = (u32)((u32)l12 - 0x1u);
                                u64 v103 = At<u64>(loc3C, 0x0);
                                self->mUnkD8 = t62;
                                u64 t64 = (u64)(v102 + (u64)(s64)(s32)m152 * (u64)(s64)(s32)0x14u);
                                u64 v104 = At<u64>(loc3C, 0x8);
                                u32 v105 = At<u32>(loc3C, 0x10);
                                At<u32>((void*)t64, 0x10) = v105;
                                At<u64>((void*)t64, 0x0) = v103;
                                At<u64>((void*)t64, 0x8) = v104;
                                if ((u32)l12 != 0x1u) {
                                    l12 = (u64)t63;
                                    continue;
                                } else {
                                    m157 = m150;
                                    break;
                                }
                            }
                            m166 = m157;
                        }
                        m224 = m166;
                    } else {
                        u64 m222;
                        if (m9 == 0x440D676Eu) {
                            u32 v106 = self->mUnkB8;
                            u64 v107 = At<u64>(loc0, 0x28);
                            u64 r23 = Fn_710055E410(v107, a1, a2, (u64)v106);
                            u64 m189;
                            if ((u32)r23 == 0) {
                                m189 = r23;
                            } else {
                                u64 m180;
                                u64 l13 = (u64)(u32)r23;
                                for (;;) {
                                    u64 r24 = Fn_ReadIdGuid16D604((loc3C + 0x0), a1);
                                    u32 v108 = self->mUnkB8;
                                    u32 v109 = self->mUnkBC;
                                    u32 m175;
                                    u64 m173;
                                    if ((s32)v108 >= (s32)v109) {
                                        u64 v110 = At<u64>(loc0, 0x28);
                                        u32 t65 = (u32)(v109 << 1);
                                        u32 t66 = (u32)((v109 == 0x0u) ? 0x4u : t65);
                                        u64 t67 = (u64)(s32)t66;
                                        u64 r25 = Fn_710055E68C(v110, t67);
                                        u32 v111 = self->mUnkB8;
                                        m175 = v111;
                                        m173 = r25;
                                    } else {
                                        m175 = v108;
                                        m173 = r24;
                                    }
                                    u64 v112 = self->mUnkC0;
                                    u32 t68 = (u32)(m175 + 0x1u);
                                    u32 t69 = (u32)((u32)l13 - 0x1u);
                                    u64 v113 = At<u64>(loc3C, 0x0);
                                    self->mUnkB8 = t68;
                                    u64 t70 = (u64)(v112 + (u64)(s64)(s32)m175 * (u64)(s64)(s32)0x14u);
                                    u64 v114 = At<u64>(loc3C, 0x8);
                                    u32 v115 = At<u32>(loc3C, 0x10);
                                    At<u32>((void*)t70, 0x10) = v115;
                                    At<u64>((void*)t70, 0x0) = v113;
                                    At<u64>((void*)t70, 0x8) = v114;
                                    if ((u32)l13 != 0x1u) {
                                        l13 = (u64)t69;
                                        continue;
                                    } else {
                                        m180 = m173;
                                        break;
                                    }
                                }
                                m189 = m180;
                            }
                            m222 = m189;
                        } else {
                            u64 m220;
                            if (m9 != 0x7CE09FE8u) {
                                u64 v116 = At<u64>(a1, 0x8);
                                u64 m195;
                                if (m14 == 0) {
                                    u64 v117 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v116;
                                    u64 t71 = (u64)(v117 + (u64)m14);
                                    At<u64>(a1, 0x30) = t71;
                                    m195 = m12;
                                } else {
                                    u64 v118 = At<u64>(a1, 0x10);
                                    u64 m192;
                                    u64 l14 = (u64)m14;
                                    u64 l15 = v116;
                                    for (;;) {
                                        u64 t72 = (u64)(v118 - l15);
                                        u64 t73 = (u64)((l14 < t72) ? l14 : t72);
                                        if (t73 == 0) {
                                            u64 v119 = At<u64>(a1, 0x0);
                                            u64 v120 = At<u64>((void*)v119, 0x20);
                                            u64 r26 = ((u64 (*)(void*, u64))v120)(a1, l14);
                                            if ((((u32)r26 >> 0) & 1) != 0) {
                                                u64 v121 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l15;
                                                u64 t74 = (u64)(v121 + (u64)m14);
                                                At<u64>(a1, 0x30) = t74;
                                                m192 = r26;
                                                break;
                                            } else {
                                                m192 = r26;
                                                break;
                                            }
                                        } else {
                                            u64 t75 = (u64)(t73 + l15);
                                            u64 t76 = (u64)(l14 - t73);
                                            if (l14 != t73) {
                                                u64 nl14 = t76;
                                                u64 nl15 = t75;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                u64 v122 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t75;
                                                u64 t77 = (u64)(v122 + (u64)m14);
                                                At<u64>(a1, 0x30) = t77;
                                                m192 = m12;
                                                break;
                                            }
                                        }
                                    }
                                    m195 = m192;
                                }
                                m220 = m195;
                            } else {
                                u32 v123 = self->mUnk58;
                                u64 v124 = At<u64>(loc0, 0x10);
                                u64 r27 = Fn_710055E410(v124, a1, a2, (u64)v123);
                                u64 m217;
                                if ((u32)r27 == 0) {
                                    m217 = r27;
                                } else {
                                    u64 m208;
                                    u64 l16 = (u64)(u32)r27;
                                    for (;;) {
                                        u64 r28 = Fn_ReadIdGuid16D604((loc3C + 0x0), a1);
                                        u32 v125 = self->mUnk58;
                                        u32 v126 = self->mUnk5C;
                                        u32 m203;
                                        u64 m201;
                                        if ((s32)v125 >= (s32)v126) {
                                            u64 v127 = At<u64>(loc0, 0x10);
                                            u32 t78 = (u32)(v126 << 1);
                                            u32 t79 = (u32)((v126 == 0x0u) ? 0x4u : t78);
                                            u64 t80 = (u64)(s32)t79;
                                            u64 r29 = Fn_710055E68C(v127, t80);
                                            u32 v128 = self->mUnk58;
                                            m203 = v128;
                                            m201 = r29;
                                        } else {
                                            m203 = v125;
                                            m201 = r28;
                                        }
                                        u64 v129 = self->mUnk60;
                                        u32 t81 = (u32)(m203 + 0x1u);
                                        u32 t82 = (u32)((u32)l16 - 0x1u);
                                        u64 v130 = At<u64>(loc3C, 0x0);
                                        self->mUnk58 = t81;
                                        u64 t83 = (u64)(v129 + (u64)(s64)(s32)m203 * (u64)(s64)(s32)0x14u);
                                        u64 v131 = At<u64>(loc3C, 0x8);
                                        u32 v132 = At<u32>(loc3C, 0x10);
                                        At<u32>((void*)t83, 0x10) = v132;
                                        At<u64>((void*)t83, 0x0) = v130;
                                        At<u64>((void*)t83, 0x8) = v131;
                                        if ((u32)l16 != 0x1u) {
                                            l16 = (u64)t82;
                                            continue;
                                        } else {
                                            m208 = m201;
                                            break;
                                        }
                                    }
                                    m217 = m208;
                                }
                                m220 = m217;
                            }
                            m222 = m220;
                        }
                        m224 = m222;
                    }
                    m226 = m224;
                }
                m228 = m226;
            }
            u32 t84 = (u32)((u32)l1 + 0x1u);
            if (t84 != t2) {
                u64 nl0 = m228;
                u64 nl1 = (u64)t84;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m230 = m228;
                break;
            }
        }
        m233 = m230;
    }
    return m233;
}
