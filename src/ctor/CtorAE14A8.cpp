// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_710053AAFC(u64, void*, u64) __asm__("Fn_710053AAFC");
u64 Fn_71005BA474(u64, void*, u64) __asm__("Fn_71005BA474");
u64 Fn_710094500C(u64, void*, u64) __asm__("Fn_710094500C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct ObjAE14A8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

u64 Fn_7100AE14A8(ObjAE14A8* self, u8* a1, u64 a2) __asm__("Fn_7100AE14A8");

// 0x7100AE14A8
u64 Fn_7100AE14A8(ObjAE14A8* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u64>(frame, 0x40) = a2;
    At<u16>(frame, 0x48) = 0x0;
    u32 m5;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x48), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x48);  // cold
        m5 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m5 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m5 >> 8) & 0x00FF00FF) | ((m5 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m5 : t1);
    u64 m107;
    if (t2 == 0) {
        m107 = (u64)(u64)self;
    } else {
        At<void*>(frame, 0x38) = (u8*)self + 0x260;
        At<void*>(frame, 0x28) = (u8*)self + 0x128;
        At<void*>(frame, 0x30) = (u8*)self + 0x1E0;
        At<void*>(frame, 0x18) = (u8*)self + 0x100;
        At<void*>(frame, 0x20) = (u8*)self + 0x114;
        At<void*>(frame, 0x8) = (u8*)self + 0x1C;
        At<void*>(frame, 0x10) = (u8*)self + 0x30;
        u64 m104;
        u64 l0 = (u64)(u64)self;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x48) = 0x0;
            u32 m7;
            u64 m6;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (frame + 0x48), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x48);
                m7 = v8;
                m6 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m7 = v11;
                m6 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m8;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m7);
                m8 = t4;
            } else {
                m8 = m7;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x48) = 0x0;
            u32 m12;
            u64 m11;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (frame + 0x48), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x48);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m9;
                if (v16 != 0) {
                    m9 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m9 = t5;
                }
                m12 = m9;
                m11 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m10;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m10 = t7;
                } else {
                    m10 = v19;
                }
                m12 = m10;
                m11 = m6;
            }
            u64 m102;
            if ((s32)m8 > (s32)0x3C7DBCB0u) {
                u64 m56;
                if ((s32)m8 <= (s32)0x41978610u) {
                    u64 m32;
                    if ((s32)m8 > (s32)0x3FA457EBu) {
                        u64 m21;
                        if (m8 == 0x3FA457ECu) {
                            u64 v21 = At<u64>(frame, 0x30);
                            u64 v22 = At<u64>(frame, 0x40);
                            u64 r3 = Fn_71005BA474(v21, a1, v22);
                            m21 = r3;
                        } else {
                            u64 m19;
                            if (m8 != 0x4164D04Fu) {
                                u64 v23 = At<u64>(a1, 0x8);
                                u64 m17;
                                if (m12 == 0) {
                                    u64 v24 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v23;
                                    u64 t8 = (u64)(v24 + (u64)m12);
                                    At<u64>(a1, 0x30) = t8;
                                    m17 = m11;
                                } else {
                                    u64 v25 = At<u64>(a1, 0x10);
                                    u64 m14;
                                    u64 l2 = (u64)m12;
                                    u64 l3 = v23;
                                    for (;;) {
                                        u64 t9 = (u64)(v25 - l3);
                                        u64 t10 = (u64)((l2 < t9) ? l2 : t9);
                                        if (t10 == 0) {
                                            u64 v26 = At<u64>(a1, 0x0);
                                            u64 v27 = At<u64>((void*)v26, 0x20);
                                            u64 r4 = ((u64 (*)(void*, u64))v27)(a1, l2);
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                u64 v28 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l3;
                                                u64 t11 = (u64)(v28 + (u64)m12);
                                                At<u64>(a1, 0x30) = t11;
                                                m14 = r4;
                                                break;
                                            } else {
                                                m14 = r4;
                                                break;
                                            }
                                        } else {
                                            u64 t12 = (u64)(t10 + l3);
                                            u64 t13 = (u64)(l2 - t10);
                                            if ((u8*)l2 != (u8*)t10) {
                                                u64 nl2 = t13;
                                                u64 nl3 = t12;
                                                l2 = nl2;
                                                l3 = nl3;
                                                continue;
                                            } else {
                                                u64 v29 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t12;
                                                u64 t14 = (u64)(v29 + (u64)m12);
                                                At<u64>(a1, 0x30) = t14;
                                                m14 = m11;
                                                break;
                                            }
                                        }
                                    }
                                    m17 = m14;
                                }
                                m19 = m17;
                            } else {
                                u64 r5 = Fn_7100144F8C((frame + 0x48), a1);
                                u64 v30 = At<u64>(frame, 0x48);
                                u64 v31 = At<u64>(frame, 0x50);
                                At<u64>(self, 0x14C) = v30;
                                At<u64>(self, 0x154) = v31;
                                m19 = r5;
                            }
                            m21 = m19;
                        }
                        m32 = m21;
                    } else {
                        u64 m30;
                        if (m8 == 0x3C7DBCB1u) {
                            u64 r6 = Fn_7100144F8C((frame + 0x48), a1);
                            u64 v32 = At<u64>(frame, 0x48);
                            u64 v33 = At<u64>(frame, 0x50);
                            At<u64>(self, 0x16C) = v32;
                            At<u64>(self, 0x174) = v33;
                            m30 = r6;
                        } else {
                            u64 m28;
                            if (m8 != 0x3D6789EEu) {
                                u64 v34 = At<u64>(a1, 0x8);
                                u64 m26;
                                if (m12 == 0) {
                                    u64 v35 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v34;
                                    u64 t15 = (u64)(v35 + (u64)m12);
                                    At<u64>(a1, 0x30) = t15;
                                    m26 = m11;
                                } else {
                                    u64 v36 = At<u64>(a1, 0x10);
                                    u64 m23;
                                    u64 l4 = (u64)m12;
                                    u64 l5 = v34;
                                    for (;;) {
                                        u64 t16 = (u64)(v36 - l5);
                                        u64 t17 = (u64)((l4 < t16) ? l4 : t16);
                                        if (t17 == 0) {
                                            u64 v37 = At<u64>(a1, 0x0);
                                            u64 v38 = At<u64>((void*)v37, 0x20);
                                            u64 r7 = ((u64 (*)(void*, u64))v38)(a1, l4);
                                            if ((((u32)r7 >> 0) & 1) != 0) {
                                                u64 v39 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l5;
                                                u64 t18 = (u64)(v39 + (u64)m12);
                                                At<u64>(a1, 0x30) = t18;
                                                m23 = r7;
                                                break;
                                            } else {
                                                m23 = r7;
                                                break;
                                            }
                                        } else {
                                            u64 t19 = (u64)(t17 + l5);
                                            u64 t20 = (u64)(l4 - t17);
                                            if ((u8*)l4 != (u8*)t17) {
                                                u64 nl4 = t20;
                                                u64 nl5 = t19;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            } else {
                                                u64 v40 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t19;
                                                u64 t21 = (u64)(v40 + (u64)m12);
                                                At<u64>(a1, 0x30) = t21;
                                                m23 = m11;
                                                break;
                                            }
                                        }
                                    }
                                    m26 = m23;
                                }
                                m28 = m26;
                            } else {
                                u64 r8 = Fn_7100144F8C((frame + 0x48), a1);
                                u64 v41 = At<u64>(frame, 0x48);
                                u64 v42 = At<u64>(frame, 0x50);
                                At<u64>(self, 0x1AC) = v41;
                                At<u64>(self, 0x1B4) = v42;
                                m28 = r8;
                            }
                            m30 = m28;
                        }
                        m32 = m30;
                    }
                    m56 = m32;
                } else {
                    u64 m54;
                    if ((s32)m8 <= (s32)0x72439DE3u) {
                        u64 m41;
                        if (m8 == 0x41978611u) {
                            u64 r9 = Fn_ReadIdGuid16D604((frame + 0x48), a1);
                            u64 v43 = At<u64>(frame, 0x48);
                            u64 v44 = At<u64>(frame, 0x50);
                            u64 v45 = At<u64>(frame, 0x28);
                            At<u64>((void*)v45, 0x0) = v43;
                            At<u64>((void*)v45, 0x8) = v44;
                            u32 v46 = At<u32>(frame, 0x58);
                            At<u32>((void*)v45, 0x10) = v46;
                            m41 = r9;
                        } else {
                            u64 m39;
                            if (m8 != 0x556A9E64u) {
                                u64 v47 = At<u64>(a1, 0x8);
                                u64 m37;
                                if (m12 == 0) {
                                    u64 v48 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v47;
                                    u64 t22 = (u64)(v48 + (u64)m12);
                                    At<u64>(a1, 0x30) = t22;
                                    m37 = m11;
                                } else {
                                    u64 v49 = At<u64>(a1, 0x10);
                                    u64 m34;
                                    u64 l6 = (u64)m12;
                                    u64 l7 = v47;
                                    for (;;) {
                                        u64 t23 = (u64)(v49 - l7);
                                        u64 t24 = (u64)((l6 < t23) ? l6 : t23);
                                        if (t24 == 0) {
                                            u64 v50 = At<u64>(a1, 0x0);
                                            u64 v51 = At<u64>((void*)v50, 0x20);
                                            u64 r10 = ((u64 (*)(void*, u64))v51)(a1, l6);
                                            if ((((u32)r10 >> 0) & 1) != 0) {
                                                u64 v52 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l7;
                                                u64 t25 = (u64)(v52 + (u64)m12);
                                                At<u64>(a1, 0x30) = t25;
                                                m34 = r10;
                                                break;
                                            } else {
                                                m34 = r10;
                                                break;
                                            }
                                        } else {
                                            u64 t26 = (u64)(t24 + l7);
                                            u64 t27 = (u64)(l6 - t24);
                                            if ((u8*)l6 != (u8*)t24) {
                                                u64 nl6 = t27;
                                                u64 nl7 = t26;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                u64 v53 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t26;
                                                u64 t28 = (u64)(v53 + (u64)m12);
                                                At<u64>(a1, 0x30) = t28;
                                                m34 = m11;
                                                break;
                                            }
                                        }
                                    }
                                    m37 = m34;
                                }
                                m39 = m37;
                            } else {
                                u64 r11 = Fn_7100144F8C((frame + 0x48), a1);
                                u64 v54 = At<u64>(frame, 0x48);
                                u64 v55 = At<u64>(frame, 0x50);
                                At<u64>(self, 0x18C) = v54;
                                At<u64>(self, 0x194) = v55;
                                m39 = r11;
                            }
                            m41 = m39;
                        }
                        m54 = m41;
                    } else {
                        u64 m52;
                        if (m8 == 0x78B31C8Fu) {
                            u64 v56 = At<u64>(frame, 0x38);
                            u64 v57 = At<u64>(frame, 0x40);
                            u64 r12 = Fn_710053AAFC(v56, a1, v57);
                            m52 = r12;
                        } else {
                            u64 m50;
                            if (m8 == 0x731EA144u) {
                                u64 r13 = Fn_ReadIdGuid16D604((frame + 0x48), a1);
                                u64 v58 = At<u64>(frame, 0x48);
                                u64 v59 = At<u64>(frame, 0x50);
                                u64 v60 = At<u64>(frame, 0x18);
                                At<u64>((void*)v60, 0x0) = v58;
                                At<u64>((void*)v60, 0x8) = v59;
                                u32 v61 = At<u32>(frame, 0x58);
                                At<u32>((void*)v60, 0x10) = v61;
                                m50 = r13;
                            } else {
                                u64 m48;
                                if (m8 != 0x72439DE4u) {
                                    u64 v62 = At<u64>(a1, 0x8);
                                    u64 m46;
                                    if (m12 == 0) {
                                        u64 v63 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v62;
                                        u64 t29 = (u64)(v63 + (u64)m12);
                                        At<u64>(a1, 0x30) = t29;
                                        m46 = m11;
                                    } else {
                                        u64 v64 = At<u64>(a1, 0x10);
                                        u64 m43;
                                        u64 l8 = (u64)m12;
                                        u64 l9 = v62;
                                        for (;;) {
                                            u64 t30 = (u64)(v64 - l9);
                                            u64 t31 = (u64)((l8 < t30) ? l8 : t30);
                                            if (t31 == 0) {
                                                u64 v65 = At<u64>(a1, 0x0);
                                                u64 v66 = At<u64>((void*)v65, 0x20);
                                                u64 r14 = ((u64 (*)(void*, u64))v66)(a1, l8);
                                                if ((((u32)r14 >> 0) & 1) != 0) {
                                                    u64 v67 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l9;
                                                    u64 t32 = (u64)(v67 + (u64)m12);
                                                    At<u64>(a1, 0x30) = t32;
                                                    m43 = r14;
                                                    break;
                                                } else {
                                                    m43 = r14;
                                                    break;
                                                }
                                            } else {
                                                u64 t33 = (u64)(t31 + l9);
                                                u64 t34 = (u64)(l8 - t31);
                                                if ((u8*)l8 != (u8*)t31) {
                                                    u64 nl8 = t34;
                                                    u64 nl9 = t33;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    continue;
                                                } else {
                                                    u64 v68 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t33;
                                                    u64 t35 = (u64)(v68 + (u64)m12);
                                                    At<u64>(a1, 0x30) = t35;
                                                    m43 = m11;
                                                    break;
                                                }
                                            }
                                        }
                                        m46 = m43;
                                    }
                                    m48 = m46;
                                } else {
                                    u64 r15 = Fn_ReadIdGuid16D604((frame + 0x48), a1);
                                    u64 v69 = At<u64>(frame, 0x48);
                                    u64 v70 = At<u64>(frame, 0x50);
                                    self->mUnk08 = v69;
                                    self->mUnk10 = v70;
                                    u32 v71 = At<u32>(frame, 0x58);
                                    self->mUnk18 = v71;
                                    m48 = r15;
                                }
                                m50 = m48;
                            }
                            m52 = m50;
                        }
                        m54 = m52;
                    }
                    m56 = m54;
                }
                m102 = m56;
            } else {
                u64 m100;
                if ((s32)m8 <= (s32)0xFEAF13ECu) {
                    u64 m76;
                    if ((s32)m8 > (s32)0xCD7436EDu) {
                        u64 m65;
                        if (m8 == 0xCD7436EEu) {
                            u64 r16 = Fn_ReadIdGuid16D604((frame + 0x48), a1);
                            u64 v72 = At<u64>(frame, 0x48);
                            u64 v73 = At<u64>(frame, 0x50);
                            u64 v74 = At<u64>(frame, 0x8);
                            At<u64>((void*)v74, 0x0) = v72;
                            At<u64>((void*)v74, 0x8) = v73;
                            u32 v75 = At<u32>(frame, 0x58);
                            At<u32>((void*)v74, 0x10) = v75;
                            m65 = r16;
                        } else {
                            u64 m63;
                            if (m8 != 0xE9D81BD2u) {
                                u64 v76 = At<u64>(a1, 0x8);
                                u64 m61;
                                if (m12 == 0) {
                                    u64 v77 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v76;
                                    u64 t36 = (u64)(v77 + (u64)m12);
                                    At<u64>(a1, 0x30) = t36;
                                    m61 = m11;
                                } else {
                                    u64 v78 = At<u64>(a1, 0x10);
                                    u64 m58;
                                    u64 l10 = (u64)m12;
                                    u64 l11 = v76;
                                    for (;;) {
                                        u64 t37 = (u64)(v78 - l11);
                                        u64 t38 = (u64)((l10 < t37) ? l10 : t37);
                                        if (t38 == 0) {
                                            u64 v79 = At<u64>(a1, 0x0);
                                            u64 v80 = At<u64>((void*)v79, 0x20);
                                            u64 r17 = ((u64 (*)(void*, u64))v80)(a1, l10);
                                            if ((((u32)r17 >> 0) & 1) != 0) {
                                                u64 v81 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l11;
                                                u64 t39 = (u64)(v81 + (u64)m12);
                                                At<u64>(a1, 0x30) = t39;
                                                m58 = r17;
                                                break;
                                            } else {
                                                m58 = r17;
                                                break;
                                            }
                                        } else {
                                            u64 t40 = (u64)(t38 + l11);
                                            u64 t41 = (u64)(l10 - t38);
                                            if ((u8*)l10 != (u8*)t38) {
                                                u64 nl10 = t41;
                                                u64 nl11 = t40;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                u64 v82 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t40;
                                                u64 t42 = (u64)(v82 + (u64)m12);
                                                At<u64>(a1, 0x30) = t42;
                                                m58 = m11;
                                                break;
                                            }
                                        }
                                    }
                                    m61 = m58;
                                }
                                m63 = m61;
                            } else {
                                u64 r18 = Fn_7100144F8C((frame + 0x48), a1);
                                u64 v83 = At<u64>(frame, 0x48);
                                u64 v84 = At<u64>(frame, 0x50);
                                At<u64>(self, 0x19C) = v83;
                                At<u64>(self, 0x1A4) = v84;
                                m63 = r18;
                            }
                            m65 = m63;
                        }
                        m76 = m65;
                    } else {
                        u64 m74;
                        if (m8 == 0xA79AFF8Cu) {
                            u64 r19 = Fn_ReadIdGuid16D604((frame + 0x48), a1);
                            u64 v85 = At<u64>(frame, 0x48);
                            u64 v86 = At<u64>(frame, 0x50);
                            u64 v87 = At<u64>(frame, 0x20);
                            At<u64>((void*)v87, 0x0) = v85;
                            At<u64>((void*)v87, 0x8) = v86;
                            u32 v88 = At<u32>(frame, 0x58);
                            At<u32>((void*)v87, 0x10) = v88;
                            m74 = r19;
                        } else {
                            u64 m72;
                            if (m8 != 0xB66D7F02u) {
                                u64 v89 = At<u64>(a1, 0x8);
                                u64 m70;
                                if (m12 == 0) {
                                    u64 v90 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v89;
                                    u64 t43 = (u64)(v90 + (u64)m12);
                                    At<u64>(a1, 0x30) = t43;
                                    m70 = m11;
                                } else {
                                    u64 v91 = At<u64>(a1, 0x10);
                                    u64 m67;
                                    u64 l12 = (u64)m12;
                                    u64 l13 = v89;
                                    for (;;) {
                                        u64 t44 = (u64)(v91 - l13);
                                        u64 t45 = (u64)((l12 < t44) ? l12 : t44);
                                        if (t45 == 0) {
                                            u64 v92 = At<u64>(a1, 0x0);
                                            u64 v93 = At<u64>((void*)v92, 0x20);
                                            u64 r20 = ((u64 (*)(void*, u64))v93)(a1, l12);
                                            if ((((u32)r20 >> 0) & 1) != 0) {
                                                u64 v94 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l13;
                                                u64 t46 = (u64)(v94 + (u64)m12);
                                                At<u64>(a1, 0x30) = t46;
                                                m67 = r20;
                                                break;
                                            } else {
                                                m67 = r20;
                                                break;
                                            }
                                        } else {
                                            u64 t47 = (u64)(t45 + l13);
                                            u64 t48 = (u64)(l12 - t45);
                                            if ((u8*)l12 != (u8*)t45) {
                                                u64 nl12 = t48;
                                                u64 nl13 = t47;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                u64 v95 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t47;
                                                u64 t49 = (u64)(v95 + (u64)m12);
                                                At<u64>(a1, 0x30) = t49;
                                                m67 = m11;
                                                break;
                                            }
                                        }
                                    }
                                    m70 = m67;
                                }
                                m72 = m70;
                            } else {
                                u64 v96 = At<u64>(frame, 0x10);
                                u64 v97 = At<u64>(frame, 0x40);
                                u64 r21 = Fn_710094500C(v96, a1, v97);
                                m72 = r21;
                            }
                            m74 = m72;
                        }
                        m76 = m74;
                    }
                    m100 = m76;
                } else {
                    u64 m98;
                    if ((s32)m8 <= (s32)0x7740F82u) {
                        u64 m85;
                        if (m8 == 0xFEAF13EDu) {
                            u64 r22 = Fn_7100144F8C((frame + 0x48), a1);
                            u64 v98 = At<u64>(frame, 0x48);
                            u64 v99 = At<u64>(frame, 0x50);
                            At<u64>(self, 0x1BC) = v98;
                            At<u64>(self, 0x1C4) = v99;
                            m85 = r22;
                        } else {
                            u64 m83;
                            if (m8 != 0x28B4A1Bu) {
                                u64 v100 = At<u64>(a1, 0x8);
                                u64 m81;
                                if (m12 == 0) {
                                    u64 v101 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v100;
                                    u64 t50 = (u64)(v101 + (u64)m12);
                                    At<u64>(a1, 0x30) = t50;
                                    m81 = m11;
                                } else {
                                    u64 v102 = At<u64>(a1, 0x10);
                                    u64 m78;
                                    u64 l14 = (u64)m12;
                                    u64 l15 = v100;
                                    for (;;) {
                                        u64 t51 = (u64)(v102 - l15);
                                        u64 t52 = (u64)((l14 < t51) ? l14 : t51);
                                        if (t52 == 0) {
                                            u64 v103 = At<u64>(a1, 0x0);
                                            u64 v104 = At<u64>((void*)v103, 0x20);
                                            u64 r23 = ((u64 (*)(void*, u64))v104)(a1, l14);
                                            if ((((u32)r23 >> 0) & 1) != 0) {
                                                u64 v105 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l15;
                                                u64 t53 = (u64)(v105 + (u64)m12);
                                                At<u64>(a1, 0x30) = t53;
                                                m78 = r23;
                                                break;
                                            } else {
                                                m78 = r23;
                                                break;
                                            }
                                        } else {
                                            u64 t54 = (u64)(t52 + l15);
                                            u64 t55 = (u64)(l14 - t52);
                                            if ((u8*)l14 != (u8*)t52) {
                                                u64 nl14 = t55;
                                                u64 nl15 = t54;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                u64 v106 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t54;
                                                u64 t56 = (u64)(v106 + (u64)m12);
                                                At<u64>(a1, 0x30) = t56;
                                                m78 = m11;
                                                break;
                                            }
                                        }
                                    }
                                    m81 = m78;
                                }
                                m83 = m81;
                            } else {
                                u64 r24 = Fn_7100144F8C((frame + 0x48), a1);
                                u64 v107 = At<u64>(frame, 0x48);
                                u64 v108 = At<u64>(frame, 0x50);
                                At<u64>(self, 0x15C) = v107;
                                At<u64>(self, 0x164) = v108;
                                m83 = r24;
                            }
                            m85 = m83;
                        }
                        m98 = m85;
                    } else {
                        u64 m96;
                        if (m8 == 0x7740F83u) {
                            u64 r25 = Fn_7100144F8C((frame + 0x48), a1);
                            u64 v109 = At<u64>(frame, 0x48);
                            u64 v110 = At<u64>(frame, 0x50);
                            At<u64>(self, 0x1CC) = v109;
                            At<u64>(self, 0x1D4) = v110;
                            m96 = r25;
                        } else {
                            u64 m94;
                            if (m8 == 0x2F057B45u) {
                                u64 r26 = Fn_7100144F8C((frame + 0x48), a1);
                                u64 v111 = At<u64>(frame, 0x48);
                                u64 v112 = At<u64>(frame, 0x50);
                                At<u64>(self, 0x17C) = v111;
                                At<u64>(self, 0x184) = v112;
                                m94 = r26;
                            } else {
                                u64 m92;
                                if (m8 != 0x368C76BDu) {
                                    u64 v113 = At<u64>(a1, 0x8);
                                    u64 m90;
                                    if (m12 == 0) {
                                        u64 v114 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v113;
                                        u64 t57 = (u64)(v114 + (u64)m12);
                                        At<u64>(a1, 0x30) = t57;
                                        m90 = m11;
                                    } else {
                                        u64 v115 = At<u64>(a1, 0x10);
                                        u64 m87;
                                        u64 l16 = (u64)m12;
                                        u64 l17 = v113;
                                        for (;;) {
                                            u64 t58 = (u64)(v115 - l17);
                                            u64 t59 = (u64)((l16 < t58) ? l16 : t58);
                                            if (t59 == 0) {
                                                u64 v116 = At<u64>(a1, 0x0);
                                                u64 v117 = At<u64>((void*)v116, 0x20);
                                                u64 r27 = ((u64 (*)(void*, u64))v117)(a1, l16);
                                                if ((((u32)r27 >> 0) & 1) != 0) {
                                                    u64 v118 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l17;
                                                    u64 t60 = (u64)(v118 + (u64)m12);
                                                    At<u64>(a1, 0x30) = t60;
                                                    m87 = r27;
                                                    break;
                                                } else {
                                                    m87 = r27;
                                                    break;
                                                }
                                            } else {
                                                u64 t61 = (u64)(t59 + l17);
                                                u64 t62 = (u64)(l16 - t59);
                                                if ((u8*)l16 != (u8*)t59) {
                                                    u64 nl16 = t62;
                                                    u64 nl17 = t61;
                                                    l16 = nl16;
                                                    l17 = nl17;
                                                    continue;
                                                } else {
                                                    u64 v119 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t61;
                                                    u64 t63 = (u64)(v119 + (u64)m12);
                                                    At<u64>(a1, 0x30) = t63;
                                                    m87 = m11;
                                                    break;
                                                }
                                            }
                                        }
                                        m90 = m87;
                                    }
                                    m92 = m90;
                                } else {
                                    u64 r28 = Fn_7100144F8C((frame + 0x48), a1);
                                    u64 v120 = At<u64>(frame, 0x48);
                                    u64 v121 = At<u64>(frame, 0x50);
                                    At<u64>(self, 0x13C) = v120;
                                    At<u64>(self, 0x144) = v121;
                                    m92 = r28;
                                }
                                m94 = m92;
                            }
                            m96 = m94;
                        }
                        m98 = m96;
                    }
                    m100 = m98;
                }
                m102 = m100;
            }
            u32 t64 = (u32)((u32)l1 + 0x1u);
            if (t64 != t2) {
                u64 nl0 = m102;
                u64 nl1 = (u64)t64;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m104 = m102;
                break;
            }
        }
        m107 = m104;
    }
    return m107;
}
